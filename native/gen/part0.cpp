#include "game.hpp"
// out10 9837
double f76(double u_7534, double foot8_7523, double soft9_7522, double ray_7528) { 
return (foot8_7523 + ((soft9_7522 * ray_7528) * u_7534));
}
// half5 9877
Value f83(Value l_7569) { 
Value r_7570 = Value(array());
for (Walk t757(l_7569); t757.next();) { Value q2_7571 = t757.now();
{
while ((less(lengthOf(r_7570, SITE(595)), Value(1.0), 1) && (({ Value t758 = element(r_7570, (num(lengthOf(r_7570, SITE(596))) - 2.0)); f82(t758, element(r_7570, (num(lengthOf(r_7570, SITE(597))) - 1.0)), q2_7571); }) <= 0.0))) {
(void)({ const Value t759 = r_7570; invoke(t759, NM(202), SITE(598), nullptr, uint32_t(0)); });
}
(void)({ const Value t760 = r_7570; ({ const Value t761[] = {q2_7571}; invoke(t760, NM(2), SITE(599), t761, uint32_t(1)); }); });
}
}
(void)({ const Value t762 = r_7570; invoke(t762, NM(202), SITE(600), nullptr, uint32_t(0)); });
return r_7570;
}
// h4 9991
Value f91(Value i_7619, double k_7620, double s2_7596) { Globals& G = *now_; 
return ({ const Value t923[] = {add(Value((s2_7596 * 131.0)), i_7619), Value(k_7620)}; call(G.hash_224, undefined, t923, uint32_t(2)); });
}
// function 10081
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_7694 = num(c.fn->held_()[0]); Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7602 = c.fn->held_()[2];  Value p_7702 = c[0]; 
return (truthy(({ Value t956 = element(p_7702, 0.0); f89(t956, element(p_7702, 1.0), y02_7606, leafy_7602); })) ? p_7702 : listed({({ const Value t954[] = {element(p_7702, 0.0), Value(mid5_7694), Value(0.12)}; call(G.mix3_221, undefined, t954, uint32_t(3)); }), Value(({ Value t955 = y02_7606->v; Jmax(num(t955), num(element(p_7702, 1.0))); }))}));
}
// run9 19072
double f308(Value h4_9563, Value V3_9559, Value R3_9489) { 
return Jmax(900.0, ({ double t4764 = (1.5 * std::fabs((num(h4_9563) - num(V3_9559)))); (t4764 / ((num(get(R3_9489, NM(288), SITE(2998))) / 100.0) * 0.7)); }));
}
// function 19036
Value w387(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9868 = c[0]; 
return f362(c2_9868, TX(175), REG_9423);
}
// function 25293
Value w550(const Call& c) { (void)c;   const Value kit5_10842 = c.fn->held_()[0]; const Value o_10812 = c.fn->held_()[1]; const Value Rh_10857 = c.fn->held_()[2]; const Value L3_10848 = c.fn->held_()[3];   
return f554(kit5_10842, get(o_10812, NM(57), SITE(5050)), Rh_10857, false, L3_10848);
}
// torch 25805
Value w614(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ Value t8003 = listed({listed({x_10984, y_10985}), listed({add(x_10984, Value(0.13)), add(y_10985, Value(0.01))})}); f556(t8003, 0.045, ({ const Value t8002[] = {TX(400)}; call(tint4_10976, undefined, t8002, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8004 = c2_10973; invoke(t8004, NM(31), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const double t8005 = 0.13; set(c2_10973, NM(45), Value(t8005), SITE(5348)); t8005; });
(void)({ const Value t8006[] = {listed({listed({add(x_10984, Value(0.14)), add(y_10985, Value(0.03))}), listed({add(x_10984, Value(1.6)), add(y_10985, Value(0.3))}), listed({add(x_10984, Value(1.6)), Value((num(y_10985) - 0.5))}), listed({add(x_10984, Value(0.14)), Value((num(y_10985) - 0.02))})}), ({ const Value t8007[] = {TX(401)}; call(tint4_10976, undefined, t8007, uint32_t(1)); }), Value(false)}; call(area5_10979, undefined, t8006, uint32_t(3)); });
(void)({ const Value t8008 = c2_10973; invoke(t8008, NM(38), SITE(5349), nullptr, uint32_t(0)); });
return undefined;
}
// function 26726
Value w683(const Call& c) { (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11333 = c.fn->held_()[1];  Value g2_11334 = c[0]; 
Value k2_11335 = c2_11065->v;
(void)(c2_11065->v = g2_11334);
(void)call(f3_11333, undefined, nullptr, uint32_t(0));
(void)(c2_11065->v = k2_11335);
return undefined;
}
// eye 27940
Value w712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11609 = num(c.fn->held_()[0]); Box* c2_11604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11619 = truthy(c.fn->held_()[2]);  Value X_11630 = c[0]; Value Y_11631 = c[1]; Value r_11632 = c[2]; Value iris_11633 = c[3]; 
if (((num(r_11632) * m3_11609) < 0.2)) {
return undefined;
}
Value R3_11634 = ({ const Value t10568[] = {Value((num(r_11632) * 1.5)), ({ const Value t10569[] = {r_11632, Value((0.5 / m3_11609))}; call(G.max4_920, undefined, t10569, uint32_t(2)); })}; call(G.min4_921, undefined, t10568, uint32_t(2)); });
(void)({ const Value t10570 = c2_11604->v; invoke(t10570, NM(159), SITE(6811), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(833), SITE(6812)))) {
{
(void)({ const Value t10571 = c2_11604->v; ({ const Value t10572[] = {Value((num(X_11630) - num(R3_11634))), Y_11631}; invoke(t10571, NM(166), SITE(6813), t10572, uint32_t(2)); }); });
(void)({ const Value t10573 = c2_11604->v; ({ const Value t10574[] = {X_11630, Value((num(Y_11631) - (num(R3_11634) * 0.7))), add(X_11630, R3_11634), Y_11631}; invoke(t10573, NM(212), SITE(6814), t10574, uint32_t(4)); }); });
(void)({ const Value t10575 = self; ({ const Value t10576[] = {TX(568), Value((num(R3_11634) * 0.5))}; invoke(t10575, NM(307), SITE(6815), t10576, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10577 = c2_11604->v; ({ const Value t10578[] = {X_11630, Y_11631, R3_11634, Value(0.0), Value(G.TAU17_917)}; invoke(t10577, NM(175), SITE(6816), t10578, uint32_t(5)); }); });
if (truthy(({ const Value t10579 = iris_11633; !truthy(t10579) ? t10579 : Value(close3_11619); }))) {
{
(void)({ const Value t10580 = self; ({ const Value t10581[] = {iris_11633}; invoke(t10580, NM(161), SITE(6817), t10581, uint32_t(1)); }); });
(void)({ const Value t10582 = c2_11604->v; invoke(t10582, NM(159), SITE(6818), nullptr, uint32_t(0)); });
(void)({ const Value t10583 = c2_11604->v; ({ const Value t10584[] = {add(X_11630, Value((num(r_11632) * 0.12))), Y_11631, Value((num(r_11632) * 0.62)), Value(0.0), Value(G.TAU17_917)}; invoke(t10583, NM(175), SITE(6819), t10584, uint32_t(5)); }); });
}
}
(void)({ const Value t10585 = self; ({ const Value t10586[] = {TX(568)}; invoke(t10585, NM(161), SITE(6820), t10586, uint32_t(1)); }); });
if (((num(r_11632) * m3_11609) > 1.1)) {
{
(void)({ const Value t10587 = c2_11604->v; invoke(t10587, NM(159), SITE(6821), nullptr, uint32_t(0)); });
(void)({ const Value t10588 = c2_11604->v; ({ const Value t10589[] = {add(X_11630, Value((num(r_11632) * 0.3))), add(Y_11631, Value((num(r_11632) * 0.36))), Value((num(r_11632) * 0.28)), Value(0.0), Value(G.TAU17_917)}; invoke(t10588, NM(175), SITE(6822), t10589, uint32_t(5)); }); });
(void)({ const Value t10590 = self; ({ const Value t10591[] = {TX(569)}; invoke(t10590, NM(161), SITE(6823), t10591, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30284
Value w831(const Call& c) { (void)c;   const Value look7_12495 = c.fn->held_()[0]; const Value own8_12496 = c.fn->held_()[1]; const Value K_12480 = c.fn->held_()[2]; const Value i_12481 = c.fn->held_()[3]; const Value B12_12510 = c.fn->held_()[4]; const Value T4_12498 = c.fn->held_()[5]; const Value box10_12494 = c.fn->held_()[6];   
return ({ const Value t12954 = ({ const Value t12953 = get(look7_12495, NM(249), SITE(8298)); truthy(t12953) ? t12953 : get(own8_12496, NM(249), SITE(8299)); }); ({ const Value t12955[] = {K_12480, i_12481, B12_12510, T4_12498, box10_12494}; call(t12954, undefined, t12955, uint32_t(5)); }); });
}
// function 32372
Value w1062(const Call& c) { (void)c;     Value a2_13191 = c[0]; 
return ({ const Value t15997 = a2_13191; ({ const Value t15998[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t15997, NM(920), SITE(10260), t15998, uint32_t(3)); }); });
}
// function 32446
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12847 = c.fn->held_()[0]; Value S37_13214 = c[0]; 
Value a2_13215 = ({ const Value t16136 = S37_13214; ({ const Value t16137[] = {({ const Value t16138 = S37_13214; ({ const Value t16139[] = {TX(679), ({ Obj* t16140 = object(2); copyInto(t16140, CREW_12847); t16140->put(NM(650), ({ 0.0; undefined; })); Value{t16140}; })}; invoke(t16138, NM(907), SITE(10350), t16139, uint32_t(2)); }); }), TX(12)}; invoke(t16136, NM(918), SITE(10351), t16137, uint32_t(2)); }); }); Value b_13216 = ({ const Value t16141 = S37_13214; ({ const Value t16142[] = {({ const Value t16143 = S37_13214; ({ const Value t16144[] = {TX(679), ({ Obj* t16145 = object(3); copyInto(t16145, CREW_12847); t16145->put(NM(650), ({ 0.0; undefined; })); t16145->put(NM(143), Value(0.0)); Value{t16145}; })}; invoke(t16143, NM(907), SITE(10352), t16144, uint32_t(2)); }); }), TX(12)}; invoke(t16141, NM(918), SITE(10353), t16142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16146 = S37_13214; ({ const Value t16147[] = {({ const Value t16148 = a2_13215; ({ const Value t16149[] = {add(get(S37_13214, NM(7), SITE(10354)), Value(0.6)), get(S37_13214, NM(108), SITE(10355)), made(SHAPE(191), {Value(true)})}; invoke(t16148, NM(916), SITE(10356), t16149, uint32_t(3)); }); }), ({ const Value t16150 = b_13216; ({ const Value t16151[] = {Value((num(get(S37_13214, NM(7), SITE(10357))) - 0.6)), get(S37_13214, NM(108), SITE(10358)), made(SHAPE(191), {Value(true)})}; invoke(t16150, NM(916), SITE(10359), t16151, uint32_t(3)); }); })}; invoke(t16146, NM(270), SITE(10360), t16147, uint32_t(2)); }); })});
(void)({ const double t16153 = ({ const double t16152 = 1.0; set(b_13216, NM(114), Value(t16152), SITE(10361)); t16152; }); set(a2_13215, NM(114), Value(t16153), SITE(10362)); t16153; });
(void)(co_await Each{({ const Value t16154 = S37_13214; ({ const Value t16155[] = {({ const Value t16156 = a2_13215; ({ const Value t16157[] = {TX(959), Value(3.0)}; invoke(t16156, NM(920), SITE(10363), t16157, uint32_t(2)); }); }), ({ const Value t16158 = b_13216; ({ const Value t16159[] = {TX(908), Value(3.4)}; invoke(t16158, NM(920), SITE(10364), t16159, uint32_t(2)); }); })}; invoke(t16154, NM(270), SITE(10365), t16155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16160 = S37_13214; ({ const Value t16161[] = {({ const Value t16162 = a2_13215; ({ const Value t16163[] = {TX(908), Value(3.4)}; invoke(t16162, NM(920), SITE(10366), t16163, uint32_t(2)); }); }), ({ const Value t16164 = b_13216; ({ const Value t16165[] = {TX(908), Value(3.4)}; invoke(t16164, NM(920), SITE(10367), t16165, uint32_t(2)); }); })}; invoke(t16160, NM(270), SITE(10368), t16161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16166 = a2_13215; ({ const Value t16167[] = {TX(60), Value(1.5)}; invoke(t16166, NM(920), SITE(10369), t16167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16168 = S37_13214; ({ const Value t16169[] = {({ const Value t16170 = a2_13215; ({ const Value t16171[] = {TX(687)}; invoke(t16170, NM(922), SITE(10370), t16171, uint32_t(1)); }); }), ({ const Value t16172 = b_13216; ({ const Value t16173[] = {TX(687)}; invoke(t16172, NM(922), SITE(10371), t16173, uint32_t(1)); }); })}; invoke(t16168, NM(270), SITE(10372), t16169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32663
Value w1105(const Call& c) { (void)c;   const Value S37_13284 = c.fn->held_()[0];  Value a2_13289 = c[0]; Value i_13290 = c[1]; 
return ({ const Value t16686 = a2_13289; ({ const Value t16687[] = {Value(({ double t16688 = (num(get(S37_13284, NM(7), SITE(10670))) - 1.5); (t16688 - (num(i_13290) * 0.75)); })), get(S37_13284, NM(108), SITE(10671))}; invoke(t16686, NM(916), SITE(10672), t16687, uint32_t(2)); }); });
}
// function 33512
static Sleeper g1197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13506 = c.fn->held_()[0]; const Value S37_13494 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18496 = b_13506; ({ const Value t18497[] = {Value((num(element(get(S37_13494, NM(322), SITE(11936)), 0.0)) - 3.0)), get(b_13506, NM(108), SITE(11937)), made(SHAPE(181), {Value(4.0)})}; invoke(t18496, NM(916), SITE(11938), t18497, uint32_t(3)); }); })});
(void)({ const bool t18498 = true; set(b_13506, NM(926), Value(t18498), SITE(11939)); t18498; });
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33765
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13560 = c.fn->held_()[0]; const Value k_13562 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18990 = S37_13560; ({ const Value t18991[] = {Value(1.6)}; invoke(t18990, NM(854), SITE(12304), t18991, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18992 = k_13562; ({ const Value t18993[] = {Value(1.0), made(SHAPE(181), {Value(1.2)})}; invoke(t18992, NM(922), SITE(12305), t18993, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36353
static Sleeper g1393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14094 = c[0]; 
const Value t22211 = listOf(({ const Value t22210[] = {S37_14094, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22210, uint32_t(3)); })); Value a2_14095 = element(t22211, 0.0); Value b_14096 = element(t22211, 1.0);
(void)(co_await Each{({ const Value t22212 = S37_14094; ({ const Value t22213[] = {({ const Value t22214 = a2_14095; ({ const Value t22215[] = {add(get(S37_14094, NM(7), SITE(14336)), Value(0.5)), get(S37_14094, NM(108), SITE(14337)), G.slow3_1135}; invoke(t22214, NM(916), SITE(14338), t22215, uint32_t(3)); }); }), ({ const Value t22216 = b_14096; ({ const Value t22217[] = {Value((num(get(S37_14094, NM(7), SITE(14339))) - 0.5)), get(S37_14094, NM(108), SITE(14340)), G.slow3_1135}; invoke(t22216, NM(916), SITE(14341), t22217, uint32_t(3)); }); })}; invoke(t22212, NM(270), SITE(14342), t22213, uint32_t(2)); }); })});
(void)({ const double t22218 = 1.0; set(a2_14095, NM(114), Value(t22218), SITE(14343)); t22218; });
(void)({ const double t22219 = 1.0; set(b_14096, NM(114), Value(t22219), SITE(14344)); t22219; });
(void)(co_await Each{({ const Value t22220 = S37_14094; ({ const Value t22221[] = {({ const Value t22222 = b_14096; ({ const Value t22223[] = {TX(627), ({ const Value t22224 = S37_14094; ({ const Value t22225[] = {Value(6.0), Value(9.0)}; invoke(t22224, NM(115), SITE(14345), t22225, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t22222, NM(920), SITE(14346), t22223, uint32_t(3)); }); }), ({ const Value t22226 = a2_14095; ({ const Value t22227[] = {TX(60), Value(6.0)}; invoke(t22226, NM(920), SITE(14347), t22227, uint32_t(2)); }); })}; invoke(t22220, NM(270), SITE(14348), t22221, uint32_t(2)); }); })});
(void)({ const double t22228 = (-1.0); set(a2_14095, NM(114), Value(t22228), SITE(14349)); t22228; });
(void)({ const double t22229 = (-1.0); set(b_14096, NM(114), Value(t22229), SITE(14350)); t22229; });
(void)(co_await Each{({ const Value t22230 = S37_14094; ({ const Value t22231[] = {({ const Value t22232 = a2_14095; ({ const Value t22233[] = {TX(692), ({ const Value t22234 = S37_14094; ({ const Value t22235[] = {Value(5.0), Value(8.0)}; invoke(t22234, NM(115), SITE(14351), t22235, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t22232, NM(920), SITE(14352), t22233, uint32_t(3)); }); }), ({ const Value t22236 = b_14096; ({ const Value t22237[] = {TX(790), Value(5.0)}; invoke(t22236, NM(920), SITE(14353), t22237, uint32_t(2)); }); })}; invoke(t22230, NM(270), SITE(14354), t22231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22238 = S37_14094; ({ const Value t22239[] = {({ const Value t22240 = a2_14095; ({ const Value t22241[] = {TX(816), Value(1.6)}; invoke(t22240, NM(920), SITE(14355), t22241, uint32_t(2)); }); }), ({ const Value t22242 = b_14096; ({ const Value t22243[] = {TX(816), Value(1.6)}; invoke(t22242, NM(920), SITE(14356), t22243, uint32_t(2)); }); })}; invoke(t22238, NM(270), SITE(14357), t22239, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22244 = S37_14094; ({ const Value t22245[] = {({ const Value t22246 = a2_14095; ({ const Value t22247[] = {G.slow3_1135}; invoke(t22246, NM(447), SITE(14358), t22247, uint32_t(1)); }); }), ({ const Value t22248 = b_14096; ({ const Value t22249[] = {G.slow3_1135}; invoke(t22248, NM(447), SITE(14359), t22249, uint32_t(1)); }); })}; invoke(t22244, NM(270), SITE(14360), t22245, uint32_t(2)); }); })});
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36651
Value w1442(const Call& c) { (void)c;     Value a2_14208 = c[0]; Value i_14209 = c[1]; 
return ({ const Value t22969 = a2_14208; ({ const Value t22970[] = {(truthy(double(i32(num(i_14209)) & i32(1.0))) ? TX(620) : TX(60)), Value(7.0), made(SHAPE(104), {(truthy(double(i32(num(i_14209)) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t22969, NM(920), SITE(14847), t22970, uint32_t(3)); }); });
}
// function 36684
Value w1448(const Call& c) { (void)c;     Value a2_14229 = c[0]; 
return ({ const Value t23059 = a2_14229; ({ const Value t23060[] = {TX(789), Value(3.0)}; invoke(t23059, NM(920), SITE(14905), t23060, uint32_t(2)); }); });
}
// r 36799
Value f1465(Value n3_14268, Value P14_14253) { Globals& G = *now_; 
return ({ const Value t23192[] = {({ const Value t23193 = get(P14_14253, NM(106), SITE(15000)); truthy(t23193) ? t23193 : Value(1.0); }), n3_14268}; call(G.hash_224, undefined, t23192, uint32_t(2)); });
}
// function 44667
Value w1627(const Call& c) { (void)c;   const Value k_15540 = c.fn->held_()[0];  Value f3_15541 = c[0]; 
return Value(equal(get(f3_15541, NM(56), SITE(16949)), k_15540));
}
// level2 48241
double f1727(double q2_16653) { 
return ((q2_16653 < 0.86) ? 0.0 : ((q2_16653 < 1.2) ? 1.2 : ((q2_16653 < 1.7) ? 1.7 : 2.4)));
}
// function 53216
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17827 = c[0]; 
return ({ Value t30801 = ({ const Value t30799[] = {q2_17827}; call(G.base_234, undefined, t30799, uint32_t(1)); }); add(t30801, Value(({ double t30800 = G.LANE_227; (t30800 * (num(l_17826->v) - 0.5)); }))); });
}
// curb 53313
Value f1919(Value K_17893, Value R3_17894) { Globals& G = *now_; 
const Value t30840 = K_17893; needObject(t30840); Value c2_17895 = get(t30840, NM(128), SITE(20052)); Value css12_17896 = get(t30840, NM(233), SITE(20053)); Value mixc16_17897 = get(t30840, NM(234), SITE(20054)); Value L3_17898 = get(t30840, NM(171), SITE(20055)); Value WHITE32_17899 = get(t30840, NM(1021), SITE(20056)); Value on13_17900 = Value(function(w1920, "on13", 1, {R3_17894}, 2));
for (Walk t30841(listed({listed({Value(function(w1921, "", 1, {R3_17894}, 2)), Value(0.7)}), listed({Value(function(w1922, "", 1, {R3_17894}, 2)), Value(0.95)})})); t30841.next();) { const Value t30842 = listOf(t30841.now()); Value z_17904 = element(t30842, 0.0); Value a2_17905 = element(t30842, 1.0);
{
(void)({ const Value t30843 = c2_17895; invoke(t30843, NM(159), SITE(20057), nullptr, uint32_t(0)); });
(void)({ const Value t30844[] = {K_17893, R3_17894, z_17904, on13_17900, Value(0.06)}; call(G.path2_1607, undefined, t30844, uint32_t(5)); });
(void)({ const Value t30849 = ({ const Value t30845[] = {({ const Value t30846[] = {({ const Value t30847 = L3_17898; ({ const Value t30848[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30847, NM(267), SITE(20058), t30848, uint32_t(1)); }); }), WHITE32_17899, Value(0.1)}; call(mixc16_17897, undefined, t30846, uint32_t(3)); }), a2_17905}; call(css12_17896, undefined, t30845, uint32_t(2)); }); set(c2_17895, NM(158), t30849, SITE(20059)); t30849; });
(void)({ const double t30850 = 1.7; set(c2_17895, NM(162), Value(t30850), SITE(20060)); t30850; });
(void)({ const Value t30851 = c2_17895; invoke(t30851, NM(163), SITE(20061), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drawRoad 54996
Value f1974(Value c2_18566_p, Value box10_18567, Value world_18568, Value st4_18569) { Globals& G = *now_; Box* c2_18566 = box(c2_18566_p); Box* rests_18570 = box();
Box* w_18571 = box();
Box* mo_18573 = box();
Box* own8_18574 = box();
Box* vel_18575 = box();
Box* v_18576 = box();
Box* dz_18579 = box();
Box* RG_18580 = box();
Box* time_18581 = box();
Box* gone__18582 = box();
Box* turn5_18583 = box();
Box* land_18584 = box();
Box* len2_18585 = box();
Box* k_18586 = box();
Box* f3_18587 = box();
Box* s2_18589 = box();
Box* bored_18591 = box();
Box* here3_18594 = box();
Box* eye4_18595 = box();
Box* H0_18596 = box();
Box* carX_18597 = box();
Box* yh_18599 = box();
Box* bot_18600 = box();
Box* right_18601 = box();
Box* PX_18602 = box();
Box* PY_18603 = box();
Box* view10_18604 = box();
Box* sky2_18605 = box();
Box* sunEl_18606 = box();
Box* sunD_18607 = box();
Box* sunX_18608 = box();
Box* facing_18610 = box();
Box* doy_18612 = box();
Box* autumn2_18613 = box();
Box* bare6_18614 = box();
Box* snow2_18615 = box();
Box* white2_18617 = box();
Box* ra_18618 = box();
Box* rb_18619 = box();
Box* rt_18620 = box();
Box* here__18621 = box();
Box* L3_18623 = box();
Box* WX_18624 = box();
Box* SUN2_18625 = box();
Box* SOFT8_18626 = box();
Box* CASTS_18627 = box();
Box* ROW6_18628 = box();
Box* onGround_18629 = box();
Box* bore2_18630 = box();
Box* need3_18631 = box();
Box* lampK_18633 = box();
Box* highK_18634 = box();
Box* stopK_18635 = box();
Box* lamps3_18636 = box();
Box* glare_18640 = box();
Box* hour_18641 = box();
Box* thick_18642 = box();
Box* win3_18645 = box();
Box* now4_18647 = box();
Box* LEAFS2_18650 = box();
Box* GOLDS_18651 = box();
Box* snowy7_18654 = box();
Box* frost_18655 = box();
Box* dry6_18656 = box();
Box* ground5_18658 = box();
Box* rock3_18659 = box();
Box* pale2_18660 = box();
Box* line8_18661 = box();
Box* airy2_18663 = box();
Box* tone3_18665 = box();
Box* smear_18666 = box();
Box* SP_18667 = box();
Box* dew_18668 = box();
Box* big3_18669 = box();
Box* note2_18670 = box();
Box* kit__18672 = box();
Box* keep4_18676 = box();
Box* water5_18681 = box();
Box* inTunnel_18682 = box();
Box* seaNow_18690 = box();
Box* FARS2_18695 = box();
Box* motor_18696 = box();
Box* X02_18700 = box();
Box* X12_18701 = box();
Box* near13_18708 = box();
Box* tunnels_18710 = box();
Box* stations_18711 = box();
Box* stop2_18712 = box();
Box* blocked_18714 = box();
Box* clearOf_18715 = box();
Box* Y_18724 = box();
Box* B12_18725 = box();
Box* hot3_18797 = box();
Box* T4_18807 = box();
Box* out10_18808 = box();
Box* zMe_18809 = box();
Box* me_18810 = box();
Box* carY_18821 = box();
Box* myX_18822 = box();
Box* pitch_18823 = box();
Box* mine5_18826 = box();
Box* across2_18736 = box();
Box* lives_18766 = box();
Box* looks_18769 = box();
Box* folk3_18770 = box();
Box* stroll2_18771 = box();
Box* animal_18772 = box();
Box* herd_18774 = box();
Box* dust2_18775 = box();
Box* blinkOn_18776 = box();
Box* along3_18777 = box();
Box* board9_18801 = box();
Box* ride5_18814 = box();
Box* veh_18816 = box();
Box* headlamp_18818 = box();
across2_18736->v = Value(function(w1994, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 0));
Value forest_18743 = Value(function(w2007, "forest", 6, {world_18568, Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(Y_18724), 0), Value(reinterpret_cast<uint64_t>(B12_18725), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(SP_18667), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(snowy7_18654), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 0));
Value fronts14_18753 = Value(function(w2028, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), world_18568, Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
Value trees3_18755 = Value(function(w2033, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), world_18568, Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(blocked_18714), 0), st4_18569, Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(GOLDS_18651), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(SUN2_18625), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(onGround_18629), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(CASTS_18627), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18650), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(sunD_18607), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(ROW6_18628), 0), Value(reinterpret_cast<uint64_t>(snowy7_18654), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(tunnels_18710), 0), Value(reinterpret_cast<uint64_t>(stations_18711), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0)}, 0));
Value rested_18764 = Value(function(w2081, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0)}, 0));
lives_18766->v = Value(function(w2086, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(rests_18570), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18650), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), st4_18569, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(gone__18582), 0), Value(reinterpret_cast<uint64_t>(snowy7_18654), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0)}, 0));
looks_18769->v = Value(function(w2095, "looks", 1, {world_18568}, 0));
folk3_18770->v = Value(function(w2097, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
stroll2_18771->v = Value(function(w2099, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
animal_18772->v = Value(function(w2100, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
herd_18774->v = Value(function(w2104, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(note2_18670), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
dust2_18775->v = Value(function(w2106, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569}, 0));
blinkOn_18776->v = Value(function(w2107, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_18581), 0)}, 0));
along3_18777->v = Value(function(w2108, "along3", 3, {}, 0));
Value rail3_18793 = Value(function(w2138, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 0));
Value posts3_18799 = Value(function(w2157, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), world_18568, Value(reinterpret_cast<uint64_t>(blocked_18714), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(stop2_18712), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(hot3_18797), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(tunnels_18710), 0), Value(reinterpret_cast<uint64_t>(stations_18711), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(highK_18634), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
board9_18801->v = Value(function(w2161, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 0));
Value laneTxt_18802 = Value(function(w2162, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 0));
Value sign4_18803 = Value(function(w2163, "sign4", 2, {world_18568, Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(board9_18801), 0), st4_18569, Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 0));
ride5_18814->v = Value(function(w2176, "ride5", 2, {world_18568, Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(bore2_18630), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(onGround_18629), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), Value(reinterpret_cast<uint64_t>(eye4_18595), 0), Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(rests_18570), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0)}, 0));
veh_18816->v = Value(function(w2178, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(rests_18570), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), world_18568, Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 0));
headlamp_18818->v = Value(function(w2191, "headlamp", 8, {world_18568, Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 0));
Value self2_18827 = Value(function(w2193, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(highK_18634), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(zMe_18809), 0), world_18568, Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(me_18810), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(myX_18822), 0), Value(reinterpret_cast<uint64_t>(carY_18821), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(stopK_18635), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(bored_18591), 0), st4_18569, Value(reinterpret_cast<uint64_t>(T4_18807), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(pitch_18823), 0), Value(reinterpret_cast<uint64_t>(mine5_18826), 0), Value(reinterpret_cast<uint64_t>(out10_18808), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(bore2_18630), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(onGround_18629), 0), Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), Value(reinterpret_cast<uint64_t>(eye4_18595), 0)}, 0));
const Value t32079 = box10_18567; needObject(t32079); w_18571->v = get(t32079, NM(4), SITE(20639)); Value h4_18572 = get(t32079, NM(182), SITE(20640)); mo_18573->v = (truthy(({ Value t32081; t32081 = ({ const Value t32082 = get(st4_18569, NM(1337), SITE(20642)); if (t32082.none()) goto L32080; get(t32082, NM(101), SITE(20643)); }); L32080: t32081; })) ? get(st4_18569, NM(1337), SITE(20641)) : null); own8_18574->v = get(st4_18569, NM(77), SITE(20644)); vel_18575->v = ({ const Value t32083 = get(st4_18569, NM(167), SITE(20645)); truthy(t32083) ? t32083 : Value(0.0); }); v_18576->v = Value(std::fabs(num(vel_18575->v))); Value off3_18577 = ({ const Value t32084 = get(st4_18569, NM(852), SITE(20646)); truthy(t32084) ? t32084 : Value(0.0); }); Value nearer_18578 = ({ const Value t32085 = get(st4_18569, NM(197), SITE(20647)); truthy(t32085) ? t32085 : Value(0.0); }); dz_18579->v = Value((num(add(off3_18577, (truthy(mo_18573->v) ? get(mo_18573->v, NM(533), SITE(20648)) : Value(0.0)))) - num(nearer_18578))); RG_18580->v = get(get(world_18568, NM(78), SITE(20649)), NM(392), SITE(20650)); time_18581->v = ({ const Value t32086 = get(st4_18569, NM(123), SITE(20651)); truthy(t32086) ? t32086 : Value(0.0); }); gone__18582->v = ({ const Value t32089 = ({ const Value t32088 = world_18568; Value t32087 = get(t32088, NM(926), SITE(20652)); if (!truthy(t32087)) { t32087 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t32088, NM(926), t32087, SITE(20653)); } t32087; }); ({ const Value t32090[] = {({ const Value t32091 = get(st4_18569, NM(123), SITE(20654)); truthy(t32091) ? t32091 : Value(0.0); })}; invoke(t32089, NM(504), SITE(20655), t32090, uint32_t(1)); }); }); turn5_18583->v = Value(function(w2215, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__18582), 0)}, 2)); land_18584->v = ({ const Value t32092 = global(NM(50), SITE(20656)); ({ const Value t32093[] = {({ const Value t32094[] = {world_18568}; call(G.landOf_1735, undefined, t32094, uint32_t(1)); }), made(SHAPE(348), {({ const Value t32095 = get(st4_18569, NM(123), SITE(20657)); truthy(t32095) ? t32095 : Value(0.0); })})}; invoke(t32092, NM(427), SITE(20658), t32093, uint32_t(2)); }); }); len2_18585->v = ({ const Value t32096 = get(st4_18569, NM(58), SITE(20659)); truthy(t32096) ? t32096 : Value(4.5); }); k_18586->v = Value(({ Value t32102 = ({ const Value t32100 = get(st4_18569, NM(155), SITE(20660)); truthy(t32100) ? t32100 : Value(({ Value t32098 = ({ const Value t32097[] = {Value((num(w_18571->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_220, undefined, t32097, uint32_t(3)); }); double t32099 = (num(h4_18572) / 11.5); Jmin(Jmin(num(t32098), t32099), ((num(w_18571->v) * 0.5) / num(len2_18585->v))); })); }); (num(t32102) * num(({ const Value t32101 = get(st4_18569, NM(1338), SITE(20661)); truthy(t32101) ? t32101 : Value(1.0); }))); })); f3_18587->v = Value((num(k_18586->v) * num(G.D4_1692))); double aim2_18588 = (num(({ Value t32103 = G.D4_1692; add(t32103, (truthy(mo_18573->v) ? get(mo_18573->v, NM(533), SITE(20662)) : Value(0.0))); })) - num(nearer_18578)); s2_18589->v = ({ double t32110 = ({ double t32108 = (num(own8_18574->v) - num((truthy(mo_18573->v) ? ({ Value t32106 = ({ const Value t32104 = mo_18573->v; ({ const Value t32105[] = {w_18571->v, Value((num(f3_18587->v) / aim2_18588))}; invoke(t32104, NM(1339), SITE(20663), t32105, uint32_t(2)); }); }); add(t32106, Value((num(get(mo_18573->v, NM(237), SITE(20664))) / num(k_18586->v)))); }) : Value(0.0)))); (t32108 + ((((0.5 - num(({ const Value t32107 = get(st4_18569, NM(53), SITE(20665)); truthy(t32107) ? t32107 : Value(0.34); }))) * num(w_18571->v)) * aim2_18588) / num(f3_18587->v))); }); add(Value(t32110), ({ const Value t32109 = get(st4_18569, NM(91), SITE(20666)); truthy(t32109) ? t32109 : Value(0.0); })); });
Value place9_18590 = ({ const Value t32111 = world_18568; ({ const Value t32112[] = {own8_18574->v, get(st4_18569, NM(122), SITE(20667))}; invoke(t32111, NM(53), SITE(20668), t32112, uint32_t(2)); }); }); bored_18591->v = get(place9_18590, NM(453), SITE(20669)); Value beside5_18592 = ({ const Value t32114 = bored_18591->v; !truthy(t32114) ? t32114 : (({ double t32113 = (num(own8_18574->v) - num(get(bored_18591->v, NM(77), SITE(20672)))); (t32113 < (num(get(bored_18591->v, NM(75), SITE(20673))) - num(own8_18574->v))); }) ? Value((num(get(bored_18591->v, NM(77), SITE(20670))) - 1.0)) : add(get(bored_18591->v, NM(75), SITE(20671)), Value(1.0))); }); Value deep4_18593 = ({ const Value t32118 = ({ const Value t32116 = bored_18591->v; !truthy(t32116) ? t32116 : Value((({ Value t32115 = get(st4_18569, NM(77), SITE(20674)); (num(t32115) - num(get(bored_18591->v, NM(77), SITE(20675)))); }) > 40.0)); }); !truthy(t32118) ? t32118 : Value((({ Value t32117 = get(bored_18591->v, NM(75), SITE(20676)); (num(t32117) - num(get(st4_18569, NM(77), SITE(20677)))); }) > 50.0)); }); here3_18594->v = (truthy(({ const Value t32124 = ({ const Value t32123 = ({ const Value t32122 = bored_18591->v; !truthy(t32122) ? t32122 : Value(!truthy(deep4_18593)); }); !truthy(t32123) ? t32123 : Value(!truthy(get(st4_18569, NM(1340), SITE(20680)))); }); !truthy(t32124) ? t32124 : Value(!truthy(get(bored_18591->v, NM(76), SITE(20681)))); })) ? ({ const Value t32119[] = {place9_18590, ({ const Value t32120 = world_18568; ({ const Value t32121[] = {beside5_18592, get(st4_18569, NM(122), SITE(20678))}; invoke(t32120, NM(53), SITE(20679), t32121, uint32_t(2)); }); })}; call(G.airOf_1756, undefined, t32119, uint32_t(2)); }) : place9_18590); eye4_18595->v = ({ const Value t32128 = ({ Value t32126; t32126 = ({ const Value t32127 = get(get(world_18568, NM(78), SITE(20682)), NM(1341), SITE(20683)); if (t32127.none()) goto L32125; get(t32127, NM(802), SITE(20684)); }); L32125: t32126; }); truthy(t32128) ? t32128 : get(G.CAM_1690, NM(802), SITE(20685)); }); H0_18596->v = ({ Value t32129 = add(get(here3_18594->v, NM(40), SITE(20686)), eye4_18595->v); add(t32129, Value((truthy(mo_18573->v) ? (num(get(mo_18573->v, NM(238), SITE(20687))) / num(k_18586->v)) : 0.0))); }); carX_18597->v = ({ Value t32132 = ({ Value t32130 = get(box10_18567, NM(7), SITE(20688)); add(t32130, Value((num(w_18571->v) / 2.0))); }); add(t32132, ({ const Value t32131 = get(st4_18569, NM(738), SITE(20689)); truthy(t32131) ? t32131 : Value(0.0); })); }); Value roadY_18598 = ({ Value t32138 = get(box10_18567, NM(8), SITE(20690)); add(t32138, Value((num(h4_18572) * num(({ const Value t32137 = ({ const Value t32136 = get(st4_18569, NM(450), SITE(20691)); truthy(t32136) ? t32136 : ({ Value t32134; t32134 = ({ const Value t32135 = get(get(world_18568, NM(78), SITE(20692)), NM(1341), SITE(20693)); if (t32135.none()) goto L32133; get(t32135, NM(450), SITE(20694)); }); L32133: t32134; }); }); truthy(t32137) ? t32137 : Value(0.8); }))))); }); yh_18599->v = Value((num(roadY_18598) - (num(k_18586->v) * num(eye4_18595->v)))); bot_18600->v = add(get(box10_18567, NM(8), SITE(20695)), h4_18572); right_18601->v = add(get(box10_18567, NM(7), SITE(20696)), w_18571->v);
PX_18602->v = Value(function(w2216, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0)}, 2)); PY_18603->v = Value(function(w2217, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0)}, 2)); view10_18604->v = ({ const Value t32141 = get(st4_18569, NM(322), SITE(20697)); !t32141.none() ? t32141 : Value((num(({ const Value t32139 = world_18568; ({ const Value t32140[] = {s2_18589->v}; invoke(t32139, NM(411), SITE(20698), t32140, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_18605->v = ({ const Value t32143 = (({ Value t32142 = get(st4_18569, NM(322), SITE(20699)); equal(t32142, ({ 0.0; undefined; })); }) ? G.swing_1676 : G.real_1677); ({ const Value t32144[] = {({ const Value t32145 = world_18568; ({ const Value t32146[] = {get(st4_18569, NM(122), SITE(20700))}; invoke(t32145, NM(321), SITE(20701), t32146, uint32_t(1)); }); }), view10_18604->v}; call(t32143, undefined, t32144, uint32_t(2)); }); }); sunEl_18606->v = Value(({ Value t32147 = get(get(sky2_18605->v, NM(262), SITE(20702)), NM(324), SITE(20703)); (num(t32147) / G.RAD7_1689); }));
sunD_18607->v = ({ const Value t32148 = Value(function(w2218, "", 1, {}, 2)); ({ const Value t32149[] = {Value((num(get(get(sky2_18605->v, NM(262), SITE(20704)), NM(327), SITE(20705))) - num(view10_18604->v)))}; call(t32148, undefined, t32149, uint32_t(1)); }); }); sunX_18608->v = ({ Value t32152 = ({ Value t32150 = get(box10_18567, NM(7), SITE(20706)); add(t32150, Value((num(w_18571->v) / 2.0))); }); add(t32152, Value((num(f3_18587->v) * num((truthy(get(st4_18569, NM(15), SITE(20707))) ? sunD_18607->v : Value(std::tan(num(({ const Value t32151[] = {sunD_18607->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_220, undefined, t32151, uint32_t(3)); }))))))))); }); facing_18610->v = Value((1.0 - num(({ const Value t32153[] = {Value(std::fabs(num(sunD_18607->v))), Value(0.9), Value(1.35)}; call(G.ease_223, undefined, t32153, uint32_t(3)); }))));
doy_18612->v = Value(Jmod(num(({ Value t32154 = get(world_18568, NM(351), SITE(20708)); add(t32154, Value((num(get(st4_18569, NM(122), SITE(20709))) / 24.0))); })), 365.0)); autumn2_18613->v = Value((truthy(get(get(world_18568, NM(78), SITE(20710)), NM(1342), SITE(20711))) ? 0.0 : ({ Value t32157 = ({ const Value t32155[] = {doy_18612->v, Value(262.0), Value(290.0)}; call(G.ease_223, undefined, t32155, uint32_t(3)); }); (num(t32157) * (1.0 - num(({ const Value t32156[] = {doy_18612->v, Value(318.0), Value(335.0)}; call(G.ease_223, undefined, t32156, uint32_t(3)); })))); }))); bare6_18614->v = Value((truthy(get(get(world_18568, NM(78), SITE(20712)), NM(1342), SITE(20713))) ? 0.0 : ({ Value t32160 = ({ const Value t32158[] = {doy_18612->v, Value(318.0), Value(338.0)}; call(G.ease_223, undefined, t32158, uint32_t(3)); }); Jmax(num(t32160), (1.0 - num(({ const Value t32159[] = {doy_18612->v, Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t32159, uint32_t(3)); })))); })));
snow2_18615->v = ({ const Value t32161[] = {get(world_18568, NM(78), SITE(20714)), doy_18612->v}; call(G.snowAt_669, undefined, t32161, uint32_t(2)); }); double cap4_18616 = Jmin(num(snow2_18615->v), num(({ const Value t32162 = get(get(world_18568, NM(78), SITE(20715)), NM(611), SITE(20716)); truthy(t32162) ? t32162 : Value(9000000000.0); }))); white2_18617->v = Value(({ double t32170 = ({ Value t32165 = ({ const Value t32163[] = {get(here3_18594->v, NM(40), SITE(20717)), Value((num(snow2_18615->v) - 160.0)), add(snow2_18615->v, Value(120.0))}; call(G.ease_223, undefined, t32163, uint32_t(3)); }); (num(t32165) * (1.0 - num(({ const Value t32164[] = {get(here3_18594->v, NM(104), SITE(20718)), Value(6.5), Value(12.0)}; call(G.ease_223, undefined, t32164, uint32_t(3)); })))); }); Jmax(t32170, num(({ const Value t32169 = get(here3_18594->v, NM(845), SITE(20719)); !t32169.none() ? t32169 : Value(({ Value t32168 = ({ const Value t32166[] = {get(here3_18594->v, NM(103), SITE(20720)), Value(0.03), Value(0.4)}; call(G.ease_223, undefined, t32166, uint32_t(3)); }); (num(t32168) * num(({ const Value t32167[] = {Value((1.6 - num(get(here3_18594->v, NM(104), SITE(20721))))), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t32167, uint32_t(3)); }))); })); }))); }));
const Value t32173 = listOf(({ const Value t32171 = world_18568; ({ const Value t32172[] = {s2_18589->v}; invoke(t32171, NM(400), SITE(20722), t32172, uint32_t(1)); }); })); ra_18618->v = element(t32173, 0.0); rb_18619->v = element(t32173, 1.0); rt_18620->v = element(t32173, 2.0); here__18621->v = (truthy(bored_18591->v) ? ({ const Value t32174 = world_18568; ({ const Value t32175[] = {beside5_18592, get(st4_18569, NM(122), SITE(20723))}; invoke(t32174, NM(53), SITE(20724), t32175, uint32_t(2)); }); }) : here3_18594->v);
L3_18623->v = ({ const Value t32176 = get(land_18584->v, NM(257), SITE(20725)); ({ const Value t32177[] = {made(SHAPE(349), {get(st4_18569, NM(15), SITE(20726)), sunEl_18606->v, ({ const Value t32178 = Value(function(w2222, "", 1, {}, 2)); ({ const Value t32179[] = {Value((num(get(get(sky2_18605->v, NM(262), SITE(20727)), NM(327), SITE(20728))) - num(view10_18604->v)))}; call(t32178, undefined, t32179, uint32_t(1)); }); }), ({ const Value t32180[] = {sky2_18605->v}; call(G.halfOf2_1678, undefined, t32180, uint32_t(1)); }), Value((less(get(get(sky2_18605->v, NM(325), SITE(20733)), NM(324), SITE(20734)), Value(0.0), 1) ? ({ Value t32182 = get(get(sky2_18605->v, NM(325), SITE(20729)), NM(204), SITE(20730)); (num(t32182) * num(({ const Value t32181[] = {get(get(sky2_18605->v, NM(325), SITE(20731)), NM(324), SITE(20732)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t32181, uint32_t(3)); }))); }) : 0.0)), get(st4_18569, NM(122), SITE(20735)), get(world_18568, NM(106), SITE(20736)), Value(({ Value t32188 = get(here__18621->v, NM(186), SITE(20737)); (num(t32188) * (1.0 - (0.5 * num(({ const Value t32183[] = {({ Value t32185; t32185 = ({ const Value t32187 = get(({ const Value t32186[] = {world_18568}; call(G.heavenOf_1438, undefined, t32186, uint32_t(1)); }), NM(90), SITE(20738)); if (t32187.none()) goto L32184; get(t32187, NM(95), SITE(20739)); }); L32184: t32185; })}; call(G.openOf_1409, undefined, t32183, uint32_t(1)); }))))); })), get(here__18621->v, NM(365), SITE(20740)), get(here__18621->v, NM(103), SITE(20741)), get(here__18621->v, NM(189), SITE(20742)), get(here__18621->v, NM(488), SITE(20743)), get(here__18621->v, NM(184), SITE(20744)), get(here__18621->v, NM(185), SITE(20745)), get(here__18621->v, NM(303), SITE(20746)), ({ const Value t32189[] = {here__18621->v}; call(G.heavyOf_1483, undefined, t32189, uint32_t(1)); }), (({ Value t32192 = get(here__18621->v, NM(1253), SITE(20749)); equal(t32192, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t32190[] = {Value(({ double t32191 = (num(get(here__18621->v, NM(1253), SITE(20747))) * 0.8); (t32191 + (num(get(here__18621->v, NM(1343), SITE(20748))) * 0.6)); }))}; call(G.clamp4_220, undefined, t32190, uint32_t(1)); })), get(here__18621->v, NM(887), SITE(20750)), ({ const Value t32193[] = {world_18568, s2_18589->v, get(st4_18569, NM(122), SITE(20751)), Value((num(get(get(sky2_18605->v, NM(262), SITE(20752)), NM(327), SITE(20753))) - num(view10_18604->v))), sunEl_18606->v, here__18621->v}; call(G.spotOf_1733, undefined, t32193, uint32_t(6)); }), white2_18617->v, f2221(TX(52), RG_18580, ra_18618, rt_18620, rb_18619), f2221(TX(1594), RG_18580, ra_18618, rt_18620, rb_18619), Value(((num(w_18571->v) / 2.0) / num(f3_18587->v))), Value(((num(yh_18599->v) - num(get(box10_18567, NM(8), SITE(20754)))) / num(f3_18587->v))), (truthy(get(get(world_18568, NM(78), SITE(20760)), NM(438), SITE(20761))) ? ({ const Value t32194 = get(world_18568, NM(78), SITE(20755)); ({ const Value t32195[] = {ra_18618->v, rb_18619->v, rt_18620->v, s2_18589->v, world_18568, get(st4_18569, NM(122), SITE(20756))}; invoke(t32194, NM(438), SITE(20757), t32195, uint32_t(6)); }); }) : get(get(world_18568, NM(78), SITE(20758)), NM(271), SITE(20759)))})}; invoke(t32176, NM(176), SITE(20762), t32177, uint32_t(1)); }); }); WX_18624->v = f1766(world_18568, here3_18594->v, L3_18623->v, time_18581->v, s2_18589->v);
SUN2_18625->v = ({ Value t32197 = get(L3_18623->v, NM(1033), SITE(20763)); f74(t32197, ({ const Value t32196[] = {Value(4.5), Value(7.5), get(L3_18623->v, NM(1324), SITE(20764))}; call(G.mix3_221, undefined, t32196, uint32_t(3)); })); }); SOFT8_18626->v = f69(here__18621->v, Value((truthy(get(get(world_18568, NM(78), SITE(20765)), NM(846), SITE(20766))) ? 1.0 : 0.0))); CASTS_18627->v = Value(array()); ROW6_18628->v = Value(object()); onGround_18629->v = Value(function(w2223, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_18584), 0), world_18568}, 2));
bore2_18630->v = ({ const Value t32200 = ({ const Value t32198 = world_18568; ({ const Value t32199[] = {Value((num(own8_18574->v) - 40.0)), add(own8_18574->v, Value(4.0)), TX(47)}; invoke(t32198, NM(74), SITE(20767), t32199, uint32_t(3)); }); }); ({ const Value t32201[] = {Value(function(w2224, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18574), 0)}, 2)), Value(0.0)}; invoke(t32200, NM(498), SITE(20768), t32201, uint32_t(2)); }); }); need3_18631->v = Value(({ Value t32206 = ({ const Value t32202[] = {get(here3_18594->v, NM(103), SITE(20769)), Value(0.2), Value(0.38)}; call(G.ease_223, undefined, t32202, uint32_t(3)); }); Value t32207 = ({ const Value t32203[] = {get(L3_18623->v, NM(1145), SITE(20770)), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t32203, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t32206), num(t32207)), num(({ const Value t32204[] = {({ const Value t32205 = get(here3_18594->v, NM(189), SITE(20771)); truthy(t32205) ? t32205 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_223, undefined, t32204, uint32_t(3)); }))), num(bore2_18630->v)); })); double auto3_18632 = Jmax(num(({ const Value t32208[] = {get(L3_18623->v, NM(352), SITE(20772)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1661, undefined, t32208, uint32_t(5)); })), num(need3_18631->v)); lampK_18633->v = (truthy(({ const Value t32212 = get(st4_18569, NM(258), SITE(20777)); !truthy(t32212) ? t32212 : Value(({ Value t32211 = get(get(st4_18569, NM(258), SITE(20778)), NM(450), SITE(20779)); !equal(t32211, ({ 0.0; undefined; })); })); })) ? ({ const Value t32209[] = {get(get(st4_18569, NM(258), SITE(20773)), NM(450), SITE(20774))}; call(G.clamp4_220, undefined, t32209, uint32_t(1)); }) : Value((({ Value t32210 = get(st4_18569, NM(72), SITE(20776)); equal(t32210, ({ 0.0; undefined; })); }) ? auto3_18632 : num(get(st4_18569, NM(72), SITE(20775)))))); highK_18634->v = ({ const Value t32213[] = {({ const Value t32217 = ({ Value t32215; t32215 = ({ const Value t32216 = get(st4_18569, NM(258), SITE(20780)); if (t32216.none()) goto L32214; get(t32216, NM(428), SITE(20781)); }); L32214: t32215; }); truthy(t32217) ? t32217 : Value(0.0); })}; call(G.clamp4_220, undefined, t32213, uint32_t(1)); }); stopK_18635->v = ({ const Value t32218[] = {({ const Value t32222 = ({ Value t32220; t32220 = ({ const Value t32221 = get(st4_18569, NM(258), SITE(20782)); if (t32221.none()) goto L32219; get(t32221, NM(535), SITE(20783)); }); L32219: t32220; }); truthy(t32222) ? t32222 : Value(0.0); })}; call(G.clamp4_220, undefined, t32218, uint32_t(1)); }); lamps3_18636->v = Value((less(lampK_18633->v, Value(0.02), 1) || less(highK_18634->v, Value(0.02), 1))); Value dim__18637 = ({ const Value t32225 = ({ const Value t32223 = world_18568; ({ const Value t32224[] = {Value((num(own8_18574->v) - 40.0)), add(own8_18574->v, Value(4.0)), TX(47)}; invoke(t32223, NM(74), SITE(20784), t32224, uint32_t(3)); }); }); ({ const Value t32226[] = {Value(function(w2225, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18574), 0)}, 2)), Value(0.0)}; invoke(t32225, NM(498), SITE(20785), t32226, uint32_t(2)); }); }); Value ground__18638 = ({ const Value t32227 = L3_18623->v; ({ const Value t32228[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t32227, NM(267), SITE(20786), t32228, uint32_t(1)); }); }); double beam__18639 = ({ Value t32232 = get(L3_18623->v, NM(247), SITE(20787)); Jmax(num(t32232), (0.72 * (1.0 - num(({ const Value t32229[] = {Value((num(({ Value t32231 = ({ Value t32230 = element(ground__18638, 0.0); add(t32230, element(ground__18638, 1.0)); }); add(t32231, element(ground__18638, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_223, undefined, t32229, uint32_t(3)); }))))); }); glare_18640->v = ({ const Value t32233[] = {Value(beam__18639), Value(Jmax(beam__18639, 0.4)), Value((num(bore2_18630->v) * num(dim__18637)))}; call(G.mix3_221, undefined, t32233, uint32_t(3)); }); hour_18641->v = Value(Jmod((Jmod(num(get(st4_18569, NM(122), SITE(20788))), 24.0) + 24.0), 24.0)); thick_18642->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_18594->v, NM(184), SITE(20789))))) * 55.0)))); win3_18645->v = get(L3_18623->v, NM(269), SITE(20790));
(void)({ const Value t32234 = hour_18641->v; set(L3_18623->v, NM(102), t32234, SITE(20791)); t32234; });
Value rill_18646 = ({ const Value t32239 = ({ Value t32236; t32236 = ({ const Value t32238 = ({ const Value t32237 = get(element(RG_18580->v, ra_18618->v), NM(421), SITE(20792)); truthy(t32237) ? t32237 : get(element(RG_18580->v, rb_18619->v), NM(421), SITE(20793)); }); if (t32238.none()) goto L32235; get(t32238, NM(422), SITE(20794)); }); L32235: t32236; }); truthy(t32239) ? t32239 : Value(0.0); }); now4_18647->v = Value(function(w2228, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_18612), 0)}, 2)); LEAFS2_18650->v = (truthy(get(get(world_18568, NM(78), SITE(20799)), NM(1344), SITE(20800))) ? ({ const Value t32240 = get(world_18568, NM(78), SITE(20795)); ({ const Value t32241[] = {get(land_18584->v, NM(849), SITE(20796)), doy_18612->v}; invoke(t32240, NM(1344), SITE(20797), t32241, uint32_t(2)); }); }) : get(land_18584->v, NM(849), SITE(20798))); GOLDS_18651->v = get(land_18584->v, NM(894), SITE(20801)); Value MATS_18652 = get(land_18584->v, NM(240), SITE(20802)); Value SNOW_18653 = ({ const Value t32242 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t32243[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2))}; invoke(t32242, NM(16), SITE(20803), t32243, uint32_t(1)); }); }); snowy7_18654->v = (less(white2_18617->v, Value(0.01), 1) ? ({ const Value t32244[] = {({ const Value t32245[] = {get(L3_18623->v, NM(78), SITE(20804)), SNOW_18653, Value(({ double t32246 = (0.22 + (0.16 * num(get(L3_18623->v, NM(325), SITE(20805))))); (t32246 + (0.62 * num(get(L3_18623->v, NM(263), SITE(20806))))); }))}; call(G.mixc2_1626, undefined, t32245, uint32_t(3)); }), ({ const Value t32247[] = {get(L3_18623->v, NM(13), SITE(20807)), get(L3_18623->v, NM(274), SITE(20808)), Value(0.6)}; call(G.mixc2_1626, undefined, t32247, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_18623->v, NM(263), SITE(20809))))))}; call(G.mixc2_1626, undefined, t32244, uint32_t(3)); }) : null); frost_18655->v = Value(function(w2232, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_18654), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0)}, 2)); dry6_18656->v = Value(function(w2233, "dry6", 1, {world_18568, Value(reinterpret_cast<uint64_t>(bare6_18614), 0)}, 2));
Value hill2_18657 = (truthy(({ const Value t32253 = get(element(RG_18580->v, ra_18618->v), NM(1345), SITE(20815)); truthy(t32253) ? t32253 : get(element(RG_18580->v, rb_18619->v), NM(1345), SITE(20816)); })) ? f2232(({ const Value t32248 = L3_18623->v; ({ const Value t32249[] = {({ const Value t32250[] = {f2228(({ const Value t32251 = get(element(RG_18580->v, ra_18618->v), NM(1345), SITE(20810)); truthy(t32251) ? t32251 : get(element(RG_18580->v, ra_18618->v), NM(364), SITE(20811)); }), doy_18612), f2228(({ const Value t32252 = get(element(RG_18580->v, rb_18619->v), NM(1345), SITE(20812)); truthy(t32252) ? t32252 : get(element(RG_18580->v, rb_18619->v), NM(364), SITE(20813)); }), doy_18612), rt_18620->v}; call(G.mixc2_1626, undefined, t32250, uint32_t(3)); })}; invoke(t32248, NM(267), SITE(20814), t32249, uint32_t(1)); }); }), Value(0.7), snowy7_18654, white2_18617) : null); ground5_18658->v = f2232(({ const Value t32254 = L3_18623->v; ({ const Value t32255[] = {f2233(f2229(TX(629), now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612), world_18568, bare6_18614)}; invoke(t32254, NM(267), SITE(20817), t32255, uint32_t(1)); }); }), Value(1.08), snowy7_18654, white2_18617); rock3_18659->v = f2232(({ const Value t32256 = L3_18623->v; ({ const Value t32257[] = {f2229(TX(1761), now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612)}; invoke(t32256, NM(267), SITE(20818), t32257, uint32_t(1)); }); }), Value(0.35), snowy7_18654, white2_18617); pale2_18660->v = ({ const Value t32258[] = {get(L3_18623->v, NM(48), SITE(20819)), G.WHITE8_1699, Value((0.12 * num(get(L3_18623->v, NM(263), SITE(20820)))))}; call(G.mixc2_1626, undefined, t32258, uint32_t(3)); }); line8_18661->v = ({ const Value t32259[] = {({ const Value t32260[] = {ground5_18658->v, ({ const Value t32261 = L3_18623->v; ({ const Value t32262[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t32261, NM(267), SITE(20821), t32262, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1626, undefined, t32260, uint32_t(3)); }), G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t32259, uint32_t(3)); }); Value line__18662 = (truthy(get(get(world_18568, NM(78), SITE(20822)), NM(846), SITE(20823))) ? ({ const Value t32263[] = {line8_18661->v, pale2_18660->v, Value(0.42)}; call(G.mixc2_1626, undefined, t32263, uint32_t(3)); }) : line8_18661->v);
airy2_18663->v = Value(function(w2234, "airy2", 1, {st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); tone3_18665->v = Value(function(w2236, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); smear_18666->v = Value((num(v_18576->v) * 0.03));
SP_18667->v = Value(G.STEP7_1694);
dew_18668->v = Value((truthy(get(here3_18594->v, NM(453), SITE(20825))) ? 0.0 : ({ double t32267 = (1.0 - num(f2221(TX(1762), RG_18580, ra_18618, rt_18620, rb_18619))); (t32267 * num(({ const Value t32264[] = {({ Value t32266 = f1960(made(SHAPE(350), {L3_18623->v, here3_18594->v, world_18568, st4_18569, RG_18580->v})); add(t32266, Value((0.8 * num(({ const Value t32265 = get(here3_18594->v, NM(1178), SITE(20824)); truthy(t32265) ? t32265 : Value(0.0); }))))); })}; call(G.clamp4_220, undefined, t32264, uint32_t(1)); }))); })));
if (!truthy(get(st4_18569, NM(1340), SITE(20826)))) {
(void)({ const Value t32268 = land_18584->v; ({ const Value t32269[] = {f3_18587->v}; invoke(t32268, NM(155), SITE(20827), t32269, uint32_t(1)); }); });
}
(void)({ const Value t32270 = c2_18566->v; invoke(t32270, NM(31), SITE(20828), nullptr, uint32_t(0)); });
(void)({ const Value t32271 = c2_18566->v; invoke(t32271, NM(159), SITE(20829), nullptr, uint32_t(0)); });
(void)({ const Value t32272 = c2_18566->v; ({ const Value t32273[] = {get(box10_18567, NM(7), SITE(20830)), get(box10_18567, NM(8), SITE(20831)), w_18571->v, h4_18572}; invoke(t32272, NM(214), SITE(20832), t32273, uint32_t(4)); }); });
(void)({ const Value t32274 = c2_18566->v; invoke(t32274, NM(290), SITE(20833), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = TX(82); set(c2_18566->v, NM(156), t32275, SITE(20834)); t32275; });
(void)({ const Value t32276 = TX(666); set(c2_18566->v, NM(157), t32276, SITE(20835)); t32276; });
big3_18669->v = Value(function(w2237, "big3", 3, {st4_18569, Value(reinterpret_cast<uint64_t>(f3_18587), 0)}, 2));
note2_18670->v = null; Value CLOD2_18671 = null; kit__18672->v = null;

Value STILL_18674 = (((!truthy(get(st4_18569, NM(1340), SITE(20838))) && (!truthy(get(st4_18569, NM(295), SITE(20839))) || equal(get(st4_18569, NM(295), SITE(20840)), TX(1763)))) && !truthy(get(st4_18569, NM(1271), SITE(20841)))) ? ({ const Value t32278 = land_18584->v; Value t32277 = get(t32278, NM(1346), SITE(20836)); if (!truthy(t32277)) { t32277 = construct(G.Stills_1684, nullptr, uint32_t(0)); set(t32278, NM(1346), t32277, SITE(20837)); } t32277; }) : null);
if (truthy(STILL_18674)) {
{
Value q2_20743 = ({ const Value t32279 = c2_18566->v; invoke(t32279, NM(215), SITE(20842), nullptr, uint32_t(0)); }); Value p_20744 = ({ const Value t32280 = L3_18623->v; ({ const Value t32281[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t32280, NM(267), SITE(20843), t32281, uint32_t(1)); }); });
(void)({ const Value t32282 = STILL_18674; ({ const Value t32283[] = {(less(({ Value t32290; t32290 = ({ const Value t32291 = q2_20743; if (t32291.none()) goto L32289; get(t32291, NM(95), SITE(20847)); }); L32289: t32290; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t32284 = get(global(NM(1109), SITE(20844)), NM(1110), SITE(20845)); truthy(t32284) ? t32284 : Value(1.0); })))) : ({ const Value t32288 = ({ Value t32286; t32286 = ({ const Value t32287 = q2_20743; if (t32287.none()) goto L32285; get(t32287, NM(95), SITE(20846)); }); L32285: t32286; }); truthy(t32288) ? t32288 : Value(1.0); })), ({ Arr* t32292 = array(12); spread(t32292, p_20744); spread(t32292, get(L3_18623->v, NM(78), SITE(20848))); spread(t32292, get(L3_18623->v, NM(274), SITE(20849))); spread(t32292, get(L3_18623->v, NM(337), SITE(20850))); t32292->push(Value((num(get(L3_18623->v, NM(203), SITE(20851))) * 200.0))); t32292->push(Value((num(get(L3_18623->v, NM(1324), SITE(20852))) * 120.0))); t32292->push(Value((num(({ const Value t32293 = get(L3_18623->v, NM(84), SITE(20853)); truthy(t32293) ? t32293 : Value(0.0); })) * 50.0))); t32292->push(Value((num(white2_18617->v) * 200.0))); t32292->push(Value((num(hour_18641->v) * 100.0))); t32292->push(Value((num(get(L3_18623->v, NM(247), SITE(20854))) * 60.0))); t32292->push(Value((num(({ const Value t32294 = get(L3_18623->v, NM(1347), SITE(20855)); truthy(t32294) ? t32294 : Value(0.0); })) * 100.0))); t32292->push(Value((({ double t32295 = (num(sunX_18608->v) - num(carX_18597->v)); (t32295 * num(get(L3_18623->v, NM(1324), SITE(20856)))); }) * 0.1))); Value{t32292}; })}; invoke(t32282, NM(1186), SITE(20857), t32283, uint32_t(2)); }); });
}
}
Value still__18675 = Value(function(w2239, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2));
keep4_18676->v = Value(function(w2249, "keep4", 7, {STILL_18674, Value(reinterpret_cast<uint64_t>(c2_18566), 0), still__18675, box10_18567, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2));
Value seaAt_18678 = Value(function(w2254, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_18584), 0), world_18568, Value(reinterpret_cast<uint64_t>(RG_18580), 0)}, 2));
Box* coasts_18679 = box(get(land_18584->v, NM(1348), SITE(20858)));
if ((!truthy(coasts_18679->v) || (std::fabs((num(get(coasts_18679->v, NM(77), SITE(20859))) - num(s2_18589->v))) > 6000.0))) {
{
double S03_20791 = (std::floor((num(s2_18589->v) / 150.0)) * 150.0); Value l_20792 = Value(array()); Value gaps_20793 = Value(array()); bool first3_20794 = f2253(Value((S03_20791 - 42000.0)), world_18568, RG_18580);
bool was_20795 = first3_20794;
{ double q2_20796 = (S03_20791 - 41850.0);
for (; (q2_20796 <= (S03_20791 + 42000.0)); (void)(q2_20796 = (q2_20796 + 150.0))) {
{
bool on13_20797 = f2253(Value(q2_20796), world_18568, RG_18580);
if (!(on13_20797 == was_20795)) {
{
double a2_20798 = (q2_20796 - 150.0); double b_20799 = q2_20796;
{ double i_20800 = 0.0;
for (; (i_20800 < 8.0); (i_20800 = (i_20800 + 1.0))) {
{
double m3_20801 = (({ double t32298 = a2_20798; (t32298 + b_20799); }) / 2.0);
if (({ bool t32299 = f2253(Value(m3_20801), world_18568, RG_18580); (t32299 == was_20795); })) { (void)(a2_20798 = m3_20801);
 } else { (void)(b_20799 = m3_20801);
 }
}
} }
if (truthy(({ const Value t32302 = ({ const bool t32300 = on13_20797; !t32300 ? Value(t32300) : lengthOf(l_20792, SITE(20860)); }); !truthy(t32302) ? t32302 : Value((({ double t32301 = b_20799; (t32301 - num(element(l_20792, (num(lengthOf(l_20792, SITE(20861))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t32303 = gaps_20793; ({ const Value t32304[] = {listed({Value((num(({ const Value t32305 = l_20792; invoke(t32305, NM(202), SITE(20862), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20799 + 2.0))})}; invoke(t32303, NM(2), SITE(20863), t32304, uint32_t(1)); }); });
} else {
(void)({ const Value t32306 = l_20792; ({ const Value t32307[] = {Value(b_20799)}; invoke(t32306, NM(2), SITE(20864), t32307, uint32_t(1)); }); });
}
(void)(was_20795 = on13_20797);
}
}
}
} }
(void)(coasts_18679->v = ({ const Value t32308 = made(SHAPE(351), {s2_18589->v, l_20792, gaps_20793}); set(land_18584->v, NM(1348), t32308, SITE(20865)); t32308; }));
}
}

water5_18681->v = Value(false);
inTunnel_18682->v = ({ const bool t32309 = !equal(get(st4_18569, NM(295), SITE(20866)), TX(1268)); !t32309 ? Value(t32309) : deep4_18593; });
bool rowsOnly_18683 = equal(get(st4_18569, NM(295), SITE(20867)), TX(1764));
if (((!truthy(inTunnel_18682->v) && !truthy(get(st4_18569, NM(1340), SITE(20868)))) && !rowsOnly_18683)) {
{
Value g_20805 = undefined;
(void)({ Value t32312 = c2_18566->v; ({ const Value t32311 = ({ const Value t32310[] = {get(L3_18623->v, NM(274), SITE(20869))}; call(G.css2_1625, undefined, t32310, uint32_t(1)); }); set(t32312, NM(25), t32311, SITE(20870)); t32311; }); });
(void)({ const Value t32313 = c2_18566->v; ({ const Value t32314[] = {get(box10_18567, NM(7), SITE(20871)), Value((num(yh_18599->v) - 1.0)), w_18571->v, Value(((num(bot_18600->v) - num(yh_18599->v)) + 1.0))}; invoke(t32313, NM(44), SITE(20872), t32314, uint32_t(4)); }); });
(void)({ Value t32315 = c2_18566->v; Value t32316 = get(box10_18567, NM(7), SITE(20873)); Value t32317 = get(box10_18567, NM(8), SITE(20874)); double t32318 = (num(yh_18599->v) - num(get(box10_18567, NM(8), SITE(20875)))); f1959(t32315, L3_18623->v, t32316, t32317, w_18571->v, t32318, Value(equal(get(st4_18569, NM(295), SITE(20876)), TX(1268)))); });
Value cx_20806 = ({ Value t32319 = get(box10_18567, NM(7), SITE(20877)); add(t32319, Value((num(w_18571->v) * 0.5))); }); Value turn6_20807 = Value(function(w2256, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_18604), 0), st4_18569, Value(reinterpret_cast<uint64_t>(w_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), cx_20806, Value(reinterpret_cast<uint64_t>(yh_18599), 0)}, 2));
Value space2_20808 = ({ const Value t32320 = get(L3_18623->v, NM(1347), SITE(20878)); truthy(t32320) ? t32320 : Value(0.0); }); Value faint_20809 = ({ const Value t32321[] = {({ const Value t32322[] = {L3_18623->v}; call(G.limitMag_1668, undefined, t32322, uint32_t(1)); }), Value(7.0), space2_20808}; call(G.mix3_221, undefined, t32321, uint32_t(3)); }); double clear2_20810 = ({ double t32330 = (num(space2_20808) * num(({ const Value t32323[] = {Value(1.5), Value(0.42), get(L3_18623->v, NM(263), SITE(20879))}; call(G.mix3_221, undefined, t32323, uint32_t(3)); }))); Jmax(t32330, ({ double t32329 = ({ double t32327 = ({ double t32326 = ({ Value t32325 = get(L3_18623->v, NM(326), SITE(20880)); (num(t32325) * (1.0 - num(({ const Value t32324[] = {get(here3_18594->v, NM(186), SITE(20881)), Value(0.1), Value(0.95)}; call(G.ease_223, undefined, t32324, uint32_t(3)); })))); }); (t32326 * (1.0 - (0.6 * num(get(here3_18594->v, NM(365), SITE(20882)))))); }); (t32327 * (1.0 - (0.45 * num(get(L3_18623->v, NM(325), SITE(20883)))))); }); (t32329 * (1.0 - num(({ const Value t32328[] = {get(L3_18623->v, NM(1145), SITE(20884)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t32328, uint32_t(3)); })))); })); });
if ((clear2_20810 > 0.01)) {
{
Value q2_20816 = ({ const Value t32332 = G.drawRoad_6183; Value t32331 = get(t32332, NM(321), SITE(20885)); if (!truthy(t32331)) { t32331 = made(SHAPE(352), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t32332, NM(321), t32331, SITE(20886)); } t32331; }); Value at14_20817 = listed({get(sky2_18605->v, NM(514), SITE(20887)), view10_18604->v, w_18571->v, ({ Value t32333 = get(box10_18567, NM(7), SITE(20888)); add(t32333, Value((num(yh_18599->v) * 10000.0))); })});
if (truthy(({ const Value t32334 = at14_20817; ({ const Value t32335[] = {Value(function(w2257, "", 2, {q2_20816}, 2))}; invoke(t32334, NM(55), SITE(20889), t32335, uint32_t(1)); }); }))) {
{
(void)({ const Value t32336 = at14_20817; set(q2_20816, NM(53), t32336, SITE(20890)); t32336; });
(void)({ const double t32337 = 0.0; set(get(q2_20816, NM(183), SITE(20891)), NM(54), Value(t32337), SITE(20892)); t32337; });
for (Walk t32338(G.STARS_1708); t32338.next();) { const Value t32339 = listOf(t32338.now()); Value ra2_20820 = element(t32339, 0.0); Value de_20821 = element(t32339, 1.0); Value mag_20822 = element(t32339, 2.0);
{
Value a2_20823 = ({ const Value t32340[] = {Value(({ Value t32342 = get(sky2_18605->v, NM(514), SITE(20893)); (num(t32342) - ({ double t32341 = (num(ra2_20820) * 15.0); (t32341 * G.RAD7_1689); })); })), Value((num(de_20821) * G.RAD7_1689)), get(world_18568, NM(394), SITE(20894))}; call(G.altaz_670, undefined, t32340, uint32_t(3)); });
if (less(get(a2_20823, NM(324), SITE(20895)), Value(0.02), 0)) {
continue;
}
Value p_20824 = ({ Value t32343 = get(a2_20823, NM(327), SITE(20896)); f2256(t32343, get(a2_20823, NM(324), SITE(20897)), view10_18604, st4_18569, w_18571, f3_18587, cx_20806, yh_18599); });
if (truthy(({ const Value t32348 = ({ const Value t32346 = ({ const Value t32345 = p_20824; !truthy(t32345) ? t32345 : Value(({ Value t32344 = element(p_20824, 0.0); less(t32344, get(box10_18567, NM(7), SITE(20898)), 1); })); }); !truthy(t32346) ? t32346 : Value(less(element(p_20824, 0.0), right_18601->v, 0)); }); !truthy(t32348) ? t32348 : Value(({ Value t32347 = element(p_20824, 1.0); less(t32347, get(box10_18567, NM(8), SITE(20899)), 1); })); }))) {
(void)({ const Value t32349 = get(q2_20816, NM(183), SITE(20900)); ({ const Value t32350[] = {listed({element(p_20824, 0.0), element(p_20824, 1.0), Value(({ Value t32353 = ({ const Value t32351[] = {Value((1.06 - (num(mag_20822) * 0.155)))}; call(G.clamp4_220, undefined, t32351, uint32_t(1)); }); (num(t32353) * num(({ const Value t32352[] = {get(a2_20823, NM(324), SITE(20901)), Value(0.01), Value(0.16)}; call(G.ease_223, undefined, t32352, uint32_t(3)); }))); })), Value((less(mag_20822, Value(1.0), 0) ? 1.9 : (less(mag_20822, Value(2.3), 0) ? 1.5 : (less(mag_20822, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20822})}; invoke(t32349, NM(2), SITE(20902), t32350, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t32354 = TX(1765); set(c2_18566->v, NM(25), t32354, SITE(20903)); t32354; });
for (Walk t32355(get(q2_20816, NM(183), SITE(20904))); t32355.next();) { const Value t32356 = listOf(t32355.now()); Value X_20825 = element(t32356, 0.0); Value Y2_20826 = element(t32356, 1.0); Value b_20827 = element(t32356, 2.0); Value r_20828 = element(t32356, 3.0); Value mag_20829 = element(t32356, 4.0);
{
double a2_20830 = ({ double t32358 = (num(b_20827) * clear2_20810); (t32358 * num(({ const Value t32357[] = {Value(((num(faint_20809) - num(mag_20829)) / 1.6))}; call(G.clamp4_220, undefined, t32357, uint32_t(1)); }))); });
if ((a2_20830 < 0.02)) {
continue;
}
(void)({ const double t32359 = a2_20830; set(c2_18566->v, NM(45), Value(t32359), SITE(20905)); t32359; });
Value e_20831 = (truthy(space2_20808) ? Value((num(r_20828) * 1.25)) : r_20828);
(void)({ const Value t32360 = c2_18566->v; ({ const Value t32361[] = {Value((num(X_20825) - (num(e_20831) / 2.0))), Value((num(Y2_20826) - (num(e_20831) / 2.0))), e_20831, e_20831}; invoke(t32360, NM(44), SITE(20906), t32361, uint32_t(4)); }); });
}
}
(void)({ const double t32362 = 1.0; set(c2_18566->v, NM(45), Value(t32362), SITE(20907)); t32362; });
}
}

if (truthy(({ const bool t32363 = !truthy(get(get(world_18568, NM(78), SITE(20908)), NM(846), SITE(20909))); !t32363 ? Value(t32363) : get(sky2_18605->v, NM(513), SITE(20910)); }))) {
for (Walk t32364(get(sky2_18605->v, NM(513), SITE(20911))); t32364.next();) { Value o_20851 = t32364.now();
{
if (less(get(o_20851, NM(324), SITE(20912)), Value(0.015), 0)) {
continue;
}
double a2_20852 = ({ double t32376 = ({ double t32374 = ({ double t32373 = ({ double t32371 = ({ double t32369 = (1.0 - (0.75 * num(({ const Value t32365[] = {sunEl_18606->v, Value((-4.0)), Value(6.0)}; call(G.ease_223, undefined, t32365, uint32_t(3)); })))); (t32369 * num(({ const Value t32366[] = {Value((({ Value t32368 = ({ const Value t32367[] = {L3_18623->v}; call(G.limitMag_1668, undefined, t32367, uint32_t(1)); }); (num(t32368) - num(get(o_20851, NM(516), SITE(20913)))); }) / 2.2))}; call(G.clamp4_220, undefined, t32366, uint32_t(1)); }))); }); (t32371 * (1.0 - num(({ const Value t32370[] = {get(here3_18594->v, NM(186), SITE(20914)), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t32370, uint32_t(3)); })))); }); (t32373 * (1.0 - num(({ const Value t32372[] = {get(L3_18623->v, NM(1145), SITE(20915)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t32372, uint32_t(3)); })))); }); (t32374 * (1.0 - (0.5 * num(get(here3_18594->v, NM(365), SITE(20916)))))); }); (t32376 * num(({ const Value t32375[] = {get(o_20851, NM(324), SITE(20917)), Value(0.015), Value(0.09)}; call(G.ease_223, undefined, t32375, uint32_t(3)); }))); });
if ((a2_20852 < 0.03)) {
continue;
}
Value p_20853 = ({ Value t32377 = get(o_20851, NM(327), SITE(20918)); f2256(t32377, get(o_20851, NM(324), SITE(20919)), view10_18604, st4_18569, w_18571, f3_18587, cx_20806, yh_18599); });
if ((((!truthy(p_20853) || ({ Value t32378 = element(p_20853, 0.0); less(t32378, get(box10_18567, NM(7), SITE(20920)), 0); })) || less(element(p_20853, 0.0), right_18601->v, 1)) || ({ Value t32379 = element(p_20853, 1.0); less(t32379, get(box10_18567, NM(8), SITE(20921)), 0); }))) {
continue;
}
Value r_20854 = ({ const Value t32380[] = {Value((1.5 - (0.22 * num(get(o_20851, NM(516), SITE(20922)))))), Value(0.9), Value(2.3)}; call(G.clamp4_220, undefined, t32380, uint32_t(3)); });
if (less(get(o_20851, NM(516), SITE(20923)), Value((-1.5)), 0)) {
{
Value g2_20855 = ({ const Value t32381 = c2_18566->v; ({ const Value t32382[] = {element(p_20853, 0.0), element(p_20853, 1.0), Value(0.0), element(p_20853, 0.0), element(p_20853, 1.0), Value((num(r_20854) * 5.0))}; invoke(t32381, NM(42), SITE(20924), t32382, uint32_t(6)); }); });
(void)({ const Value t32383 = g2_20855; ({ const Value t32384[] = {Value(0.0), ({ const Value t32385[] = {get(o_20851, NM(173), SITE(20925)), Value((0.34 * a2_20852))}; call(G.css2_1625, undefined, t32385, uint32_t(2)); })}; invoke(t32383, NM(43), SITE(20926), t32384, uint32_t(2)); }); });
(void)({ const Value t32386 = g2_20855; ({ const Value t32387[] = {Value(0.35), ({ const Value t32388[] = {get(o_20851, NM(173), SITE(20927)), Value((0.08 * a2_20852))}; call(G.css2_1625, undefined, t32388, uint32_t(2)); })}; invoke(t32386, NM(43), SITE(20928), t32387, uint32_t(2)); }); });
(void)({ const Value t32389 = g2_20855; ({ const Value t32390[] = {Value(1.0), ({ const Value t32391[] = {get(o_20851, NM(173), SITE(20929)), Value(0.0)}; call(G.css2_1625, undefined, t32391, uint32_t(2)); })}; invoke(t32389, NM(43), SITE(20930), t32390, uint32_t(2)); }); });
(void)({ const Value t32392 = g2_20855; set(c2_18566->v, NM(25), t32392, SITE(20931)); t32392; });
(void)({ const Value t32393 = c2_18566->v; ({ const Value t32394[] = {Value(({ Value t32395 = element(p_20853, 0.0); (num(t32395) - (num(r_20854) * 5.0)); })), Value(({ Value t32396 = element(p_20853, 1.0); (num(t32396) - (num(r_20854) * 5.0)); })), Value((num(r_20854) * 10.0)), Value((num(r_20854) * 10.0))}; invoke(t32393, NM(44), SITE(20932), t32394, uint32_t(4)); }); });
}
}
(void)({ Value t32399 = c2_18566->v; ({ const Value t32398 = ({ const Value t32397[] = {get(o_20851, NM(173), SITE(20933)), Value(a2_20852)}; call(G.css2_1625, undefined, t32397, uint32_t(2)); }); set(t32399, NM(25), t32398, SITE(20934)); t32398; }); });
(void)({ const Value t32400 = c2_18566->v; invoke(t32400, NM(159), SITE(20935), nullptr, uint32_t(0)); });
(void)({ const Value t32401 = c2_18566->v; ({ const Value t32402[] = {element(p_20853, 0.0), element(p_20853, 1.0), Value((num(r_20854) * 0.62)), Value(0.0), Value(G.TAU33_1688)}; invoke(t32401, NM(175), SITE(20936), t32402, uint32_t(5)); }); });
(void)({ const Value t32403 = c2_18566->v; invoke(t32403, NM(161), SITE(20937), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_18606->v, Value((-3.4)), 1)) {
(void)({ Value t32407 = get(sky2_18605->v, NM(262), SITE(20938)); f2258(t32407, ({ Value t32406 = ({ const Value t32404[] = {Value(5.5), Value(8.5), get(L3_18623->v, NM(616), SITE(20939))}; call(G.mix3_221, undefined, t32404, uint32_t(3)); }); (num(t32406) * num(({ const Value t32405[] = {Value(1.0), Value((num(k_18586->v) / 11.0)), Value(0.6)}; call(G.mix3_221, undefined, t32405, uint32_t(3)); }))); }), undefined, turn6_20807, box10_18567, k_18586, here3_18594, L3_18623, world_18568, sunEl_18606, c2_18566, view10_18604, st4_18569, w_18571, f3_18587, cx_20806, yh_18599, RG_18580, ra_18618, rt_18620, rb_18619); });
}
if (!truthy(get(get(world_18568, NM(78), SITE(20940)), NM(846), SITE(20941)))) {
(void)f2258(get(sky2_18605->v, NM(325), SITE(20942)), 5.2, Value(true), turn6_20807, box10_18567, k_18586, here3_18594, L3_18623, world_18568, sunEl_18606, c2_18566, view10_18604, st4_18569, w_18571, f3_18587, cx_20806, yh_18599, RG_18580, ra_18618, rt_18620, rb_18619);
}
(void)f1975(world_18568, view10_18604, c2_18566, L3_18623, box10_18567, right_18601, w_18571, yh_18599, f3_18587, dz_18579, s2_18589, st4_18569, time_18581, here__18621, sky2_18605, sunX_18608, sunEl_18606, carX_18597, here3_18594, k_18586, PX_18602, PY_18603, H0_18596);
(void)({ Value t32409 = made(SHAPE(353), {c2_18566->v, G.css2_1625, G.mixc2_1626, L3_18623->v, box10_18567, right_18601->v, yh_18599->v, f3_18587->v, here3_18594->v, world_18568, st4_18569, time_18581->v, s2_18589->v, sky2_18605->v, view10_18604->v}); f1717(t32409, ({ const Value t32408[] = {world_18568}; call(G.heavenOf_1438, undefined, t32408, uint32_t(1)); })); });
(void)({ Value t32411; t32411 = ({ const Value t32412 = WX_18624->v; if (t32412.none()) goto L32410; ({ const Value t32413[] = {made(SHAPE(354), {c2_18566->v, box10_18567, right_18601->v, f3_18587->v, s2_18589->v, st4_18569, G.css2_1625, G.mixc2_1626, L3_18623->v, yh_18599->v, here3_18594->v, PX_18602->v, line8_18661->v, G.WHITE8_1699})}; invoke(t32412, NM(321), SITE(20943), t32413, uint32_t(1)); }); }); L32410: t32411; });
(void)f1983(turn6_20807, clear2_20810, time_18581, world_18568, view10_18604, here3_18594, box10_18567, w_18571, f3_18587, st4_18569, yh_18599, L3_18623, c2_18566, h4_18572);
(void)({ Value t32415; t32415 = ({ const Value t32416 = get(world_18568, NM(78), SITE(20944)); const Value t32417 = get(t32416, NM(1349), SITE(20945)); if (t32417.none()) goto L32414; ({ const Value t32418[] = {made(SHAPE(355), {c2_18566->v, G.css2_1625, G.mixc2_1626, L3_18623->v, box10_18567, right_18601->v, yh_18599->v, turn6_20807, sky2_18605->v, Value(clear2_20810), time_18581->v, here3_18594->v, world_18568, s2_18589->v, f3_18587->v, PX_18602->v, PY_18603->v, st4_18569})}; call(t32417, t32416, t32418, uint32_t(1)); }); }); L32414: t32415; });
(void)(water5_18681->v = Value(f1987(w_18571, f3_18587, seaAt_18678, s2_18589, world_18568, L3_18623, here3_18594, c2_18566, yh_18599, bot_18600, box10_18567, sunEl_18606, right_18601, k_18586, pale2_18660, view10_18604, st4_18569, sky2_18605, PX_18602, PY_18603, dz_18579, time_18581, WX_18624, H0_18596, carX_18597)));
(void)f1985(turn6_20807, sky2_18605, here3_18594, L3_18623, sunEl_18606, world_18568, s2_18589, st4_18569, f3_18587, c2_18566);
Value bolt2_20812 = f1972(world_18568, land_18584->v, time_18581->v, here3_18594->v);
if (truthy(bolt2_20812)) {
{
double lum2_20856 = ({ Value t32419 = get(bolt2_20812, NM(135), SITE(20946)); (num(t32419) * (1.0 - (num(get(bolt2_20812, NM(1335), SITE(20947))) / 11000.0))); });
(void)({ Value t32422 = c2_18566->v; ({ const Value t32421 = ({ const Value t32420[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20856))}; call(G.css2_1625, undefined, t32420, uint32_t(2)); }); set(t32422, NM(25), t32421, SITE(20948)); t32421; }); });
(void)({ const Value t32423 = c2_18566->v; ({ const Value t32424[] = {get(box10_18567, NM(7), SITE(20949)), get(box10_18567, NM(8), SITE(20950)), w_18571->v, h4_18572}; invoke(t32423, NM(44), SITE(20951), t32424, uint32_t(4)); }); });
if (less(get(bolt2_20812, NM(1335), SITE(20952)), Value(5200.0), 0)) {
{
Value X_20857 = ({ Value t32425 = get(box10_18567, NM(7), SITE(20953)); add(t32425, Value(((0.08 + (0.84 * num(get(bolt2_20812, NM(53), SITE(20954))))) * num(w_18571->v)))); }); Value Y2_20858 = get(box10_18567, NM(8), SITE(20955));
double foot8_20859 = (num(yh_18599->v) - 3.0);
(void)({ const Value t32426 = c2_18566->v; invoke(t32426, NM(159), SITE(20956), nullptr, uint32_t(0)); });
(void)({ const Value t32427 = c2_18566->v; ({ const Value t32428[] = {X_20857, Y2_20858}; invoke(t32427, NM(166), SITE(20957), t32428, uint32_t(2)); }); });
{ double i_20860 = 1.0;
for (; less(Y2_20858, Value(foot8_20859), 0); (i_20860 = (i_20860 + 1.0))) {
{
(void)(X_20857 = ({ Value t32431 = X_20857; add(t32431, Value(((num(({ const Value t32430[] = {get(world_18568, NM(106), SITE(20958)), Value(1310.0), get(bolt2_20812, NM(115), SITE(20959)), Value(i_20860)}; call(G.hash_224, undefined, t32430, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20858 = ({ Value t32433 = Y2_20858; add(t32433, Value((5.0 + (7.0 * num(({ const Value t32432[] = {get(world_18568, NM(106), SITE(20960)), Value(1311.0), get(bolt2_20812, NM(115), SITE(20961)), Value(i_20860)}; call(G.hash_224, undefined, t32432, uint32_t(4)); })))))); }));
(void)({ const Value t32434 = c2_18566->v; ({ const Value t32435[] = {X_20857, Value(Jmin(num(Y2_20858), foot8_20859))}; invoke(t32434, NM(165), SITE(20962), t32435, uint32_t(2)); }); });
if (less(({ const Value t32436[] = {get(world_18568, NM(106), SITE(20963)), Value(1312.0), get(bolt2_20812, NM(115), SITE(20964)), Value(i_20860)}; call(G.hash_224, undefined, t32436, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20861 = (less(({ const Value t32437[] = {get(world_18568, NM(106), SITE(20965)), Value(1313.0), get(bolt2_20812, NM(115), SITE(20966)), Value(i_20860)}; call(G.hash_224, undefined, t32437, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t32438 = c2_18566->v; ({ const Value t32439[] = {add(X_20857, Value((d_20861 * 9.0))), add(Y2_20858, Value(7.0))}; invoke(t32438, NM(165), SITE(20967), t32439, uint32_t(2)); }); });
(void)({ const Value t32440 = c2_18566->v; ({ const Value t32441[] = {add(X_20857, Value((d_20861 * 13.0))), add(Y2_20858, Value(15.0))}; invoke(t32440, NM(165), SITE(20968), t32441, uint32_t(2)); }); });
(void)({ const Value t32442 = c2_18566->v; ({ const Value t32443[] = {X_20857, Y2_20858}; invoke(t32442, NM(166), SITE(20969), t32443, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t32444 = TX(82); set(c2_18566->v, NM(156), t32444, SITE(20970)); t32444; });
(void)({ Value t32447 = c2_18566->v; ({ const Value t32446 = ({ const Value t32445[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20812, NM(135), SITE(20971)))))}; call(G.css2_1625, undefined, t32445, uint32_t(2)); }); set(t32447, NM(158), t32446, SITE(20972)); t32446; }); });
(void)({ const double t32448 = 4.0; set(c2_18566->v, NM(162), Value(t32448), SITE(20973)); t32448; });
(void)({ const Value t32449 = c2_18566->v; invoke(t32449, NM(163), SITE(20974), nullptr, uint32_t(0)); });
(void)({ Value t32452 = c2_18566->v; ({ const Value t32451 = ({ const Value t32450[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20812, NM(135), SITE(20975)))))}; call(G.css2_1625, undefined, t32450, uint32_t(2)); }); set(t32452, NM(158), t32451, SITE(20976)); t32451; }); });
(void)({ const double t32453 = 1.2; set(c2_18566->v, NM(162), Value(t32453), SITE(20977)); t32453; });
(void)({ const Value t32454 = c2_18566->v; invoke(t32454, NM(163), SITE(20978), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_18569, NM(1340), SITE(20979))) && !rowsOnly_18683)) {
{
(void)({ Value t32457 = c2_18566->v; ({ const Value t32456 = ({ const Value t32455[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1625, undefined, t32455, uint32_t(1)); }); set(t32457, NM(25), t32456, SITE(20980)); t32456; }); });
(void)({ const Value t32458 = c2_18566->v; ({ const Value t32459[] = {get(box10_18567, NM(7), SITE(20981)), get(box10_18567, NM(8), SITE(20982)), w_18571->v, h4_18572}; invoke(t32458, NM(44), SITE(20983), t32459, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_18569, NM(295), SITE(20984)), TX(1268))) {
{
(void)({ const Value t32460 = c2_18566->v; invoke(t32460, NM(38), SITE(20985), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18623->v, here3_18594->v, view10_18604->v, f3_18587->v, yh_18599->v});
}
}
seaNow_18690->v = Value((f2230(ra_18618->v, RG_18580) || (f2230(rb_18619->v, RG_18580) && less(rt_18620->v, Value(0.0), 1)))); Value lane3_18691 = ({ const Value t32461 = world_18568; ({ const Value t32462[] = {s2_18589->v}; invoke(t32461, NM(401), SITE(20986), t32462, uint32_t(1)); }); }); FARS2_18695->v = f2259(s2_18589->v, world_18568); motor_18696->v = Value(less(FARS2_18695->v, Value(41.0), 1));
Value DIRTY_18697 = ({ const Value t32464 = G.drawRoad_6183; Value t32463 = get(t32464, NM(1350), SITE(20987)); if (!truthy(t32463)) { t32463 = ({ const Value t32465[] = {Value(400.0)}; construct(global(NM(1135), SITE(20989)), t32465, uint32_t(1)); }); set(t32464, NM(1350), t32463, SITE(20988)); } t32463; }); Value BLIND_18698 = ({ const Value t32467 = G.drawRoad_6183; Value t32466 = get(t32467, NM(1351), SITE(20990)); if (!truthy(t32466)) { t32466 = ({ const Value t32468[] = {Value(400.0)}; construct(global(NM(1135), SITE(20992)), t32468, uint32_t(1)); }); set(t32467, NM(1351), t32466, SITE(20991)); } t32466; }); double dX_18699 = 1.6; X02_18700->v = Value((std::floor(((num(s2_18589->v) - (({ double t32469 = ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(20993)))) + 6.0); (t32469 * num(add(Value(G.MOST9_1697), dz_18579->v))); }) / num(f3_18587->v))) / dX_18699)) * dX_18699)); X12_18701->v = add(s2_18589->v, Value((({ double t32470 = ((num(right_18601->v) - num(carX_18597->v)) + 6.0); (t32470 * num(add(Value(G.MOST9_1697), dz_18579->v))); }) / num(f3_18587->v)))); double M7_18702 = Jmin(398.0, std::ceil(((num(X12_18701->v) - num(X02_18700->v)) / dX_18699))); Value P14_18703 = ({ const Value t32472 = G.drawRoad_6183; Value t32471 = get(t32472, NM(221), SITE(20994)); if (!truthy(t32471)) { t32471 = ({ const Value t32473[] = {Value(400.0)}; construct(global(NM(510), SITE(20996)), t32473, uint32_t(1)); }); set(t32472, NM(221), t32471, SITE(20995)); } t32471; }); Value V3_18704 = ({ const Value t32475 = G.drawRoad_6183; Value t32474 = get(t32475, NM(167), SITE(20997)); if (!truthy(t32474)) { t32474 = ({ const Value t32476[] = {Value(400.0)}; construct(global(NM(510), SITE(20999)), t32476, uint32_t(1)); }); set(t32475, NM(167), t32474, SITE(20998)); } t32474; }); Value A3_18705 = ({ const Value t32478 = G.drawRoad_6183; Value t32477 = get(t32478, NM(1292), SITE(21000)); if (!truthy(t32477)) { t32477 = ({ const Value t32479[] = {Value(400.0)}; construct(global(NM(510), SITE(21002)), t32479, uint32_t(1)); }); set(t32478, NM(1292), t32477, SITE(21001)); } t32477; }); Value N__18706 = ({ const Value t32481 = G.drawRoad_6183; Value t32480 = get(t32481, NM(1352), SITE(21003)); if (!truthy(t32480)) { t32480 = ({ const Value t32482[] = {Value(400.0)}; construct(global(NM(510), SITE(21005)), t32482, uint32_t(1)); }); set(t32481, NM(1352), t32480, SITE(21004)); } t32480; });
Value Q__18707 = ({ const Value t32484 = G.drawRoad_6183; Value t32483 = get(t32484, NM(1353), SITE(21006)); if (!truthy(t32483)) { t32483 = Value(array()); set(t32484, NM(1353), t32483, SITE(21007)); } t32483; });
{ double i_20866 = 0.0;
for (; (i_20866 <= M7_18702); (i_20866 = (i_20866 + 1.0))) {
{
double X_20867 = num(add(X02_18700->v, Value((i_20866 * dX_18699)))); Value q2_20868 = ({ double t32489 = i_20866; ({ const Value t32488 = ({ const Value t32486 = world_18568; ({ const Value t32487[] = {Value(X_20867)}; invoke(t32486, NM(116), SITE(21008), t32487, uint32_t(1)); }); }); put(Q__18707, Value(t32489), t32488); t32488; }); });
(void)({ double t32493 = i_20866; ({ const Value t32492 = ({ const Value t32490 = world_18568; ({ const Value t32491[] = {Value(X_20867)}; invoke(t32490, NM(40), SITE(21009), t32491, uint32_t(1)); }); }); put(P14_18703, Value(t32493), t32492); t32492; }); });
(void)({ double t32497 = i_20866; ({ const Value t32496 = ({ const Value t32494 = land_18584->v; ({ const Value t32495[] = {Value(X_20867), Value(30.0)}; invoke(t32494, NM(306), SITE(21010), t32495, uint32_t(2)); }); }); put(V3_18704, Value(t32497), t32496); t32496; }); });
(void)({ double t32500 = i_20866; ({ const Value t32499 = ({ const Value t32498[] = {q2_20868}; call(G.farOf_238, undefined, t32498, uint32_t(1)); }); put(A3_18705, Value(t32500), t32499); t32499; }); });
(void)({ double t32503 = i_20866; ({ const Value t32502 = ({ const Value t32501[] = {q2_20868}; call(G.nearOf_237, undefined, t32501, uint32_t(1)); }); put(N__18706, Value(t32503), t32502); t32502; }); });
}
} }
(void)({ const double t32504 = (M7_18702 + 1.0); set(Q__18707, NM(54), Value(t32504), SITE(21011)); t32504; });
{
Value t_20869 = (truthy(inTunnel_18682->v) ? Value(0.0) : get(L3_18623->v, NM(1324), SITE(21012))); Value day17_20870 = (truthy(inTunnel_18682->v) ? Value(0.0) : get(L3_18623->v, NM(263), SITE(21013)));
(void)({ Value t32510 = c2_18566->v; f167(t32510, made(SHAPE(357), {Value((truthy(inTunnel_18682->v) ? 0.0 : ({ Value t32506 = ({ const Value t32505 = get(L3_18623->v, NM(84), SITE(21014)); truthy(t32505) ? t32505 : Value(0.0); }); (num(t32506) * (0.45 + (0.9 * num(t_20869)))); }))), Value((1.0 - (0.45 * num(t_20869)))), ({ const Value t32507[] = {({ const Value t32508[] = {G.WHITE8_1699, get(L3_18623->v, NM(274), SITE(21015)), Value(0.35)}; call(G.mixc2_1626, undefined, t32508, uint32_t(3)); }), get(L3_18623->v, NM(231), SITE(21016)), Value((0.8 * num(t_20869)))}; call(G.mixc2_1626, undefined, t32507, uint32_t(3)); }), Value(({ double t32509 = (0.015 + (0.15 * num(day17_20870))); (t32509 + (0.22 * num(t_20869))); })), Value((0.1 + (0.13 * num(day17_20870)))), Value((num(w_18571->v) * 0.45)), get(L3_18623->v, NM(203), SITE(21017))})); });
}
near13_18708->v = ({ const Value t32511 = world_18568; ({ const Value t32512[] = {Value((num(X02_18700->v) - 2300.0)), add(X12_18701->v, Value(2300.0))}; invoke(t32511, NM(74), SITE(21018), t32512, uint32_t(2)); }); }); Value bridges_18709 = ({ const Value t32513 = near13_18708->v; ({ const Value t32514[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0)}, 2))}; invoke(t32513, NM(52), SITE(21019), t32514, uint32_t(1)); }); }); tunnels_18710->v = ({ const Value t32515 = near13_18708->v; ({ const Value t32516[] = {Value(function(w2263, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0)}, 2))}; invoke(t32515, NM(52), SITE(21020), t32516, uint32_t(1)); }); }); stations_18711->v = ({ const Value t32517 = near13_18708->v; ({ const Value t32518[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t32517, NM(52), SITE(21021), t32518, uint32_t(1)); }); }); stop2_18712->v = ({ const Value t32521 = ({ const Value t32519 = stations_18711->v; ({ const Value t32520[] = {Value(function(w2265, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0)}, 2))}; invoke(t32519, NM(355), SITE(21022), t32520, uint32_t(1)); }); }); truthy(t32521) ? t32521 : null; });
blocked_18714->v = Value(function(w2267, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18710), 0), Value(reinterpret_cast<uint64_t>(stations_18711), 0)}, 2)); clearOf_18715->v = Value(function(w2268, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18708), 0)}, 2));
Value cuts2_18716 = (truthy(inTunnel_18682->v) ? Value(array()) : ({ const Value t32522 = land_18584->v; ({ const Value t32523[] = {Value((num(X02_18700->v) - 20.0)), add(X12_18701->v, Value(20.0))}; invoke(t32522, NM(1354), SITE(21023), t32523, uint32_t(2)); }); }));
{
Value list5_20884 = get(land_18584->v, NM(1355), SITE(21024));
for (Walk t32524(({ const Value t32525 = get(land_18584->v, NM(1131), SITE(21025)); truthy(t32525) ? t32525 : Value(array()); })); t32524.next();) { Value q2_20885 = t32524.now();
{
Value what_20886 = ({ const Value t32530 = ({ Value t32526 = G.VOICE2_1742; element(t32526, get(q2_20885, NM(64), SITE(21026))); }); truthy(t32530) ? t32530 : ({ Value t32528; t32528 = ({ const Value t32529 = get(get(world_18568, NM(78), SITE(21027)), NM(1356), SITE(21028)); if (t32529.none()) goto L32527; element(t32529, get(q2_20885, NM(64), SITE(21029))); }); L32527: t32528; }); });
if (((!truthy(what_20886) || (std::fabs((num(get(q2_20885, NM(77), SITE(21030))) - num(s2_18589->v))) > 85.0)) || less(get(L3_18623->v, NM(203), SITE(21031)), Value(0.6), 1))) {
continue;
}
Value t_20887 = ({ const Value t32531 = list5_20884; ({ const Value t32532[] = {get(q2_20885, NM(110), SITE(21032))}; invoke(t32531, NM(176), SITE(21033), t32532, uint32_t(1)); }); });
if (equal(t_20887, ({ 0.0; undefined; }))) {
{
if (less(get(list5_20884, NM(177), SITE(21034)), Value(60.0), 1)) {
(void)({ const Value t32533 = list5_20884; invoke(t32533, NM(178), SITE(21035), nullptr, uint32_t(0)); });
}
(void)({ const Value t32534 = list5_20884; ({ const Value t32535[] = {get(q2_20885, NM(110), SITE(21036)), add(time_18581->v, Value((6.0 * num(({ const Value t32536[] = {get(q2_20885, NM(110), SITE(21037)), Value((num(time_18581->v) * 10.0))}; call(G.hash_224, undefined, t32536, uint32_t(2)); })))))}; invoke(t32534, NM(179), SITE(21038), t32535, uint32_t(2)); }); });
}
} else {
if (less(time_18581->v, t_20887, 1)) {
{
(void)({ const Value t32537 = list5_20884; ({ const Value t32538[] = {get(q2_20885, NM(110), SITE(21039)), ({ Value t32540 = add(time_18581->v, Value(3.0)); add(t32540, Value((14.0 * num(({ const Value t32539[] = {get(q2_20885, NM(110), SITE(21040)), Value((num(time_18581->v) * 10.0))}; call(G.hash_224, undefined, t32539, uint32_t(2)); }))))); })}; invoke(t32537, NM(179), SITE(21041), t32538, uint32_t(2)); }); });
if (less(lengthOf(get(land_18584->v, NM(1334), SITE(21042)), SITE(21043)), Value(12.0), 0)) {
(void)({ const Value t32541 = get(land_18584->v, NM(1334), SITE(21044)); ({ const Value t32542[] = {made(SHAPE(346), {what_20886, get(q2_20885, NM(108), SITE(21045)), ({ const Value t32543[] = {Value(((num(get(q2_20885, NM(77), SITE(21046))) - num(s2_18589->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t32543, uint32_t(3)); })})}; invoke(t32541, NM(2), SITE(21047), t32542, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18718 = (truthy(({ const Value t32554 = inTunnel_18682->v; truthy(t32554) ? t32554 : get(get(world_18568, NM(78), SITE(21055)), NM(846), SITE(21056)); })) ? Value(array()) : ({ const Value t32552 = ({ const Value t32546 = ({ const Value t32544 = get(land_18584->v, NM(334), SITE(21048)); ({ const Value t32545[] = {Value((num(X02_18700->v) - 200.0)), add(X12_18701->v, Value(200.0))}; invoke(t32544, NM(74), SITE(21049), t32545, uint32_t(2)); }); }); ({ const Value t32547[] = {({ const Value t32550 = ({ const Value t32548 = get(land_18584->v, NM(334), SITE(21050)); ({ const Value t32549[] = {Value((num(s2_18589->v) - 14000.0)), add(s2_18589->v, Value(14000.0))}; invoke(t32548, NM(74), SITE(21051), t32549, uint32_t(2)); }); }); ({ const Value t32551[] = {Value(function(w2270, "", 1, {}, 2))}; invoke(t32550, NM(52), SITE(21052), t32551, uint32_t(1)); }); })}; invoke(t32546, NM(386), SITE(21053), t32547, uint32_t(1)); }); }); ({ const Value t32553[] = {Value(function(w2271, "", 3, {Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), box10_18567, Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(right_18601), 0)}, 2))}; invoke(t32552, NM(52), SITE(21054), t32553, uint32_t(1)); }); }));
(void)({ const double t32555 = 0.0; set(get(land_18584->v, NM(329), SITE(21057)), NM(54), Value(t32555), SITE(21058)); t32555; });
Value held5_18719 = ({ const Value t32559 = ({ const bool t32556 = !truthy(inTunnel_18682->v); !t32556 ? Value(t32556) : water5_18681->v; }); !truthy(t32559) ? t32559 : ({ const Value t32557 = listed({ra_18618->v, rb_18619->v}); ({ const Value t32558[] = {Value(function(w2272, "", 1, {Value(reinterpret_cast<uint64_t>(RG_18580), 0)}, 2))}; invoke(t32557, NM(355), SITE(21059), t32558, uint32_t(1)); }); }); });
Value small11_18720 = ({ const Value t32560 = (truthy(inTunnel_18682->v) ? Value(array()) : f2082(s2_18589, world_18568, RG_18580, land_18584, motor_18696, PX_18602, box10_18567, f3_18587, dz_18579, right_18601, clearOf_18715, L3_18623, white2_18617, here3_18594, bare6_18614, autumn2_18613, sunEl_18606, doy_18612, rested_18764, carX_18597, near13_18708, cuts2_18716, rill_18646, seaNow_18690)); set(land_18584->v, NM(1131), t32560, SITE(21060)); t32560; }); Value air_18721 = ({ const Value t32561 = get(land_18584->v, NM(490), SITE(21061)); ({ const Value t32562[] = {made(SHAPE(358), {s2_18589->v, vel_18575->v, time_18581->v, get(L3_18623->v, NM(203), SITE(21062)), get(here3_18594->v, NM(103), SITE(21063)), get(here3_18594->v, NM(273), SITE(21064)), H0_18596->v, Value(((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(21065)))) / num(f3_18587->v))), Value(((num(right_18601->v) - num(carX_18597->v)) / num(f3_18587->v))), Value((1.0 - num(bare6_18614->v))), autumn2_18613->v})}; invoke(t32561, NM(397), SITE(21066), t32562, uint32_t(1)); }); }); Value things20_18722 = (truthy(({ const Value t32581 = inTunnel_18682->v; truthy(t32581) ? t32581 : Value(rowsOnly_18683); })) ? Value(array()) : ({ const Value t32579 = ({ const Value t32569 = ({ const Value t32567 = ({ const Value t32565 = ({ const Value t32563 = world_18568; ({ const Value t32564[] = {Value((num(s2_18589->v) - 9000.0)), add(s2_18589->v, Value(16000.0)), TX(172)}; invoke(t32563, NM(74), SITE(21067), t32564, uint32_t(3)); }); }); ({ const Value t32566[] = {Value(function(w2273, "", 1, {Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(eye4_18595), 0)}, 2))}; invoke(t32565, NM(16), SITE(21068), t32566, uint32_t(1)); }); }); ({ const Value t32568[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18602), 0), world_18568, Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0)}, 2))}; invoke(t32567, NM(52), SITE(21069), t32568, uint32_t(1)); }); }); ({ const Value t32570[] = {({ const Value t32571 = small11_18720; ({ const Value t32572[] = {Value(function(w2275, "", 1, {}, 2))}; invoke(t32571, NM(52), SITE(21070), t32572, uint32_t(1)); }); }), ({ const Value t32573 = air_18721; ({ const Value t32574[] = {made(SHAPE(359), {c2_18566->v, G.css2_1625, G.mixc2_1626, L3_18623->v, PX_18602->v, PY_18603->v, f3_18587->v, dz_18579->v, time_18581->v, here3_18594->v, line8_18661->v})}; invoke(t32573, NM(1358), SITE(21071), t32574, uint32_t(1)); }); }), (truthy(WX_18624->v) ? ({ const Value t32575 = WX_18624->v; ({ const Value t32576[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t32575, NM(1359), SITE(21072), t32576, uint32_t(1)); }); }) : Value(array())), ({ const Value t32577 = lakes2_18718; ({ const Value t32578[] = {Value(function(w2276, "", 1, {st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))}; invoke(t32577, NM(16), SITE(21073), t32578, uint32_t(1)); }); }), (truthy(held5_18719) ? listed({made(SHAPE(360), {Value(1490.0), Value(function(w2278, "draw", 0, {rill_18646, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))})}) : Value(array()))}; invoke(t32569, NM(386), SITE(21074), t32570, uint32_t(5)); }); }); ({ const Value t32580[] = {Value(function(w2279, "", 2, {}, 2))}; invoke(t32579, NM(67), SITE(21075), t32580, uint32_t(1)); }); }));
double nx_18723 = 0.0;
Y_18724->v = ({ const Value t32583 = G.drawRoad_6183; Value t32582 = get(t32583, NM(8), SITE(21076)); if (!truthy(t32582)) { t32582 = ({ const Value t32584[] = {Value(600.0)}; construct(global(NM(510), SITE(21078)), t32584, uint32_t(1)); }); set(t32583, NM(8), t32582, SITE(21077)); } t32582; }); B12_18725->v = ({ const Value t32586 = G.drawRoad_6183; Value t32585 = get(t32586, NM(96), SITE(21079)); if (!truthy(t32585)) { t32585 = ({ const Value t32587[] = {Value(600.0)}; construct(global(NM(510), SITE(21081)), t32587, uint32_t(1)); }); set(t32586, NM(96), t32585, SITE(21080)); } t32585; });
Value J4_18726 = ({ const Value t32589 = G.drawRoad_6183; Value t32588 = get(t32589, NM(356), SITE(21082)); if (!truthy(t32588)) { t32588 = ({ const Value t32590[] = {Value(600.0)}; construct(global(NM(1135), SITE(21084)), t32590, uint32_t(1)); }); set(t32589, NM(356), t32588, SITE(21083)); } t32588; }); Value FAR14_18727 = ({ const Value t32592 = G.drawRoad_6183; Value t32591 = get(t32592, NM(337), SITE(21085)); if (!truthy(t32591)) { t32591 = ({ const Value t32593[] = {Value(600.0)}; construct(global(NM(510), SITE(21087)), t32593, uint32_t(1)); }); set(t32592, NM(337), t32591, SITE(21086)); } t32591; }); Value RIM3_18728 = ({ const Value t32595 = G.drawRoad_6183; Value t32594 = get(t32595, NM(206), SITE(21088)); if (!truthy(t32594)) { t32594 = ({ const Value t32596[] = {Value(600.0)}; construct(global(NM(510), SITE(21090)), t32596, uint32_t(1)); }); set(t32595, NM(206), t32594, SITE(21089)); } t32594; });


Value gone2_18731 = (truthy(get(get(world_18568, NM(78), SITE(21091)), NM(127), SITE(21092))) ? ({ const Value t32597[] = {f2221(TX(1766), RG_18580, ra_18618, rt_18620, rb_18619), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t32597, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_18569, NM(1340), SITE(21093)))) {
{
Value r_20923 = ({ const Value t32598 = st4_18569; ({ const Value t32599[] = {({ Obj* t32600 = object(32); copyInto(t32600, f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); t32600->put(NM(78), land_18584->v); t32600->put(NM(1359), things20_18722); t32600->put(NM(1131), small11_18720); t32600->put(NM(1360), rested_18764); t32600->put(NM(1361), tunnels_18710->v); t32600->put(NM(452), bridges_18709); t32600->put(NM(1362), stations_18711->v); t32600->put(NM(934), Value(function(w2282, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), MATS_18652, line__18662, Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), st4_18569, Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(gone__18582), 0), Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))); t32600->put(NM(1363), Value(function(w2283, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_18570), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18650), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), st4_18569, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(gone__18582), 0), Value(reinterpret_cast<uint64_t>(snowy7_18654), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0)}, 2))); t32600->put(NM(379), sign4_18803); t32600->put(NM(1364), Value(function(w2284, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18801), 0), laneTxt_18802, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))); t32600->put(NM(219), trees3_18755); t32600->put(NM(1365), fronts14_18753); t32600->put(NM(879), posts3_18799); t32600->put(NM(1366), G.SLOT_1732); t32600->put(NM(620), G.Z3_1693); t32600->put(NM(1367), land_18584->v); t32600->put(NM(1368), CASTS_18627->v); t32600->put(NM(171), L3_18623->v); t32600->put(NM(284), tone3_18665->v); t32600->put(NM(1369), need3_18631->v); t32600->put(NM(1370), Value(auto3_18632)); t32600->put(NM(1371), highK_18634->v); t32600->put(NM(1372), LEAFS2_18650->v); t32600->put(NM(1373), GOLDS_18651->v); t32600->put(NM(1345), hill2_18657); t32600->put(NM(339), rock3_18659->v); t32600->put(NM(1281), seaNow_18690->v); t32600->put(NM(1282), rill_18646); t32600->put(NM(887), snowy7_18654->v); t32600->put(NM(1374), Value(function(w2285, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(snowy7_18654), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0)}, 2))); Value{t32600}; })}; invoke(t32598, NM(1340), SITE(21094), t32599, uint32_t(1)); }); });
(void)f169();
(void)({ const Value t32601 = c2_18566->v; invoke(t32601, NM(38), SITE(21095), nullptr, uint32_t(0)); });
return r_20923;
}
}

if ((!truthy(inTunnel_18682->v) || rowsOnly_18683)) {
{ Box* n3_20933 = box(Value(0.0));
for (bool t32602 = false;; t32602 = true) { if (t32602) { n3_20933 = box(n3_20933->v); (n3_20933->v = Value((num(n3_20933->v) + 1.0)));
 } if (!({ Value t32603 = n3_20933->v; less(t32603, lengthOf(G.Z3_1693, SITE(21096)), 0); })) break;
{
Value z_20934 = ({ Value t32604 = G.Z3_1693; element(t32604, n3_20933->v); }); double dx_20935 = ((G.STEP7_1694 * num(z_20934)) / num(f3_18587->v));
if ((rowsOnly_18683 && less(z_20934, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32605 = WX_18624->v; !truthy(t32605) ? t32605 : n3_20933->v; }))) {
(void)({ const Value t32606 = WX_18624->v; ({ const Value t32607[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), ({ Value t32608 = G.Z3_1693; element(t32608, (num(n3_20933->v) - 1.0)); }), z_20934}; invoke(t32606, NM(1375), SITE(21097), t32607, uint32_t(3)); }); });
}
(void)(SP_18667->v = Value(({ double t32609 = (G.STEP7_1694 * num(z_20934)); (t32609 / num(add(z_20934, dz_18579->v))); })));
double i0_20936 = (std::floor(((num(s2_18589->v) - ({ double t32610 = ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(21098)))) / num(f3_18587->v)); (t32610 * num(add(z_20934, dz_18579->v))); })) / dx_20935)) - 1.0); double N8_20937 = (std::ceil((num(w_18571->v) / num(SP_18667->v))) + 4.0); Value col_20938 = (truthy(({ const Value t32616 = hill2_18657; !truthy(t32616) ? t32616 : ({ const Value t32615 = ({ const bool t32612 = less(z_20934, Value(3000.0), 1); t32612 ? Value(t32612) : ({ const Value t32611 = get(element(RG_18580->v, ra_18618->v), NM(1376), SITE(21099)); !truthy(t32611) ? t32611 : Value(less(z_20934, Value(800.0), 1)); }); }); truthy(t32615) ? t32615 : ({ const Value t32614 = ({ const Value t32613 = get(element(RG_18580->v, ra_18618->v), NM(1290), SITE(21100)); truthy(t32613) ? t32613 : get(element(RG_18580->v, rb_18619->v), NM(1290), SITE(21101)); }); !truthy(t32614) ? t32614 : Value(less(z_20934, Value(200.0), 1)); }); }); })) ? f2236(z_20934, hill2_18657, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594) : f2236(z_20934, undefined, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594)); Value R3_20939 = ({ Value t32617 = get(land_18584->v, NM(608), SITE(21102)); element(t32617, n3_20933->v); });
double wet7_20940 = 0.0; bool seen2_20941 = false; bool capped_20942 = false;
if (truthy(({ const Value t32618[] = {get(world_18568, NM(78), SITE(21103)), z_20934}; call(G.isMassif_837, undefined, t32618, uint32_t(2)); }))) {
{
Value x03_20947 = f2216(Value((i0_20936 * dx_20935)), z_20934, carX_18597, s2_18589, f3_18587, dz_18579); Value r_20948 = ({ Value t32619 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f510(t32619, num(n3_20933->v), z_20934, dx_20935, i0_20936, N8_20937, Y_18724->v); });
while ((({ double t32620 = nx_18723; less(Value(t32620), lengthOf(things20_18722, SITE(21104)), 0); }) && less(get(element(things20_18722, nx_18723), NM(108), SITE(21105)), z_20934, 3))) {
(void)f1991(element(things20_18722, ({ const double t32621 = nx_18723; nx_18723 = (t32621 + 1.0); t32621; })), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, airy2_18663, tone3_18665, L3_18623, MATS_18652, line__18662, win3_18645, c2_18566, time_18581, bot_18600, big3_18669, here3_18594, land_18584, turn5_18583, box10_18567, right_18601, hour_18641, k_18586, rests_18570, carX_18597, s2_18589, st4_18569, yh_18599, H0_18596, ground5_18658, gone__18582, keep4_18676, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672, SOFT8_18626, LEAFS2_18650, WX_18624, note2_18670, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
(void)({ Value t32622 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t32623 = n3_20933->v; Value t32624 = SP_18667->v; f511(t32622, num(t32623), z_20934, r_20948, i0_20936, N8_20937, x03_20947, num(t32624), Y_18724->v, add(bot_18600->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18718, SITE(21106)))) {
{
Value o_20949 = ({ const Value t32626 = ({ const Value t32629 = land_18584->v; Value t32628 = get(t32629, NM(1377), SITE(21107)); if (!truthy(t32628)) { t32628 = Value(array()); set(t32629, NM(1377), t32628, SITE(21108)); } t32628; }); const Value t32627 = n3_20933->v; Value t32625 = element(t32626, t32627); if (!truthy(t32625)) { t32625 = made(SHAPE(361), {({ const Value t32630[] = {Value(600.0)}; construct(global(NM(510), SITE(21109)), t32630, uint32_t(1)); })}); put(t32626, t32627, t32625); } t32625; });
(void)({ const Value t32631 = z_20934; set(o_20949, NM(108), t32631, SITE(21110)); t32631; });
(void)({ const Value t32632 = x03_20947; set(o_20949, NM(222), t32632, SITE(21111)); t32632; });
(void)({ const Value t32633 = SP_18667->v; set(o_20949, NM(330), t32633, SITE(21112)); t32633; });
(void)({ const double t32634 = N8_20937; set(o_20949, NM(172), Value(t32634), SITE(21113)); t32634; });
(void)({ const double t32635 = i0_20936; set(o_20949, NM(331), Value(t32635), SITE(21114)); t32635; });
(void)({ const Value t32638 = f2236(z_20934, ({ const Value t32636 = L3_18623->v; ({ const Value t32637[] = {(less(z_20934, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32636, NM(267), SITE(21115), t32637, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594); set(o_20949, NM(173), t32638, SITE(21116)); t32638; });
(void)({ const double t32639 = 0.0; set(o_20949, NM(261), Value(t32639), SITE(21117)); t32639; });
(void)({ const Value t32640 = get(o_20949, NM(241), SITE(21118)); ({ const Value t32641[] = {({ const Value t32642 = Y_18724->v; ({ const Value t32643[] = {Value(0.0), Value(N8_20937)}; invoke(t32642, NM(286), SITE(21119), t32643, uint32_t(2)); }); })}; invoke(t32640, NM(179), SITE(21120), t32641, uint32_t(1)); }); });
(void)({ const Value t32644 = get(land_18584->v, NM(329), SITE(21121)); ({ const Value t32645[] = {o_20949}; invoke(t32644, NM(2), SITE(21122), t32645, uint32_t(1)); }); });
}
}
if (equal(n3_20933->v, Value(3.0))) {
{
(void)({ const Value t32646 = B12_18725->v; ({ const Value t32647[] = {add(bot_18600->v, Value(2.0)), Value(0.0), Value(N8_20937)}; invoke(t32646, NM(161), SITE(21123), t32647, uint32_t(3)); }); });
(void)f2020(num(n3_20933->v), z_20934, dx_20935, i0_20936, N8_20937, x03_20947, f3_18587, dz_18579, world_18568, B12_18725, Y_18724, land_18584, PY_18603, water5_18681, seaAt_18678, rill_18646, win3_18645, airy2_18663, PX_18602, keep4_18676, c2_18566, tone3_18665, L3_18623, white2_18617, line8_18661, yh_18599, H0_18596, st4_18569, here3_18594, carX_18597, s2_18589, STILL_18674, still__18675, box10_18567, ground5_18658, RG_18580, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, right_18601, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
}
continue;
}
}
double under12_20943 = (truthy(rill_18646) ? (1.0 - num(({ const Value t32648[] = {Value((num(({ const Value t32649 = world_18568; ({ const Value t32650[] = {s2_18589->v}; invoke(t32649, NM(40), SITE(21124), t32650, uint32_t(1)); }); })) - num(rill_18646))), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t32648, uint32_t(3)); }))) : 0.0);
{ double i_20950 = 0.0;
for (; (i_20950 < N8_20937); (i_20950 = (i_20950 + 1.0))) {
{
Value q2_20951 = ({ const Value t32652 = land_18584->v; ({ const Value t32653[] = {n3_20933->v, f3_18587->v, Value((i0_20936 + i_20950))}; invoke(t32652, NM(1378), SITE(21125), t32653, uint32_t(3)); }); }); Value H6_20952 = element(get(R3_20939, NM(182), SITE(21126)), q2_20951);
(void)({ double t32655 = i_20950; ({ const double t32654 = f2217(H6_20952, z_20934, yh_18599, H0_18596, f3_18587, dz_18579); put(Y_18724->v, Value(t32655), Value(t32654)); t32654; }); });
(void)({ double t32657 = i_20950; ({ const Value t32656 = add(bot_18600->v, Value(2.0)); put(B12_18725->v, Value(t32657), t32656); t32656; }); });
if (truthy(({ const Value t32660 = ({ const Value t32659 = ({ const Value t32658 = water5_18681->v; !truthy(t32658) ? t32658 : Value(less(z_20934, Value(200.0), 1)); }); !truthy(t32659) ? t32659 : lengthOf(get(coasts_18679->v, NM(183), SITE(21127)), SITE(21128)); }); !truthy(t32660) ? t32660 : Value(!f2254(Value(((i0_20936 + i_20950) * dx_20935)), land_18584, world_18568, RG_18580)); }))) {
{
double o_20953 = ((i0_20936 + i_20950) * dx_20935); Value e_20954 = f2255(o_20953, s2_18589, coasts_18679);
if (!equal(e_20954, null)) {
(void)({ double t32667 = i_20950; ({ const double t32666 = ({ Value t32665 = element(Y_18724->v, i_20950); Jmax(num(t32665), ({ Value t32664 = add(bot_18600->v, Value(2.0)); Jmin(num(t32664), ({ Value t32663 = ({ const Value t32661 = rill_18646; truthy(t32661) ? t32661 : Value(0.0); }); f2217(t32663, Value(({ double t32662 = (num(z_20934) * (num(e_20954) - num(s2_18589->v))); (t32662 / (o_20953 - num(s2_18589->v))); })), yh_18599, H0_18596, f3_18587, dz_18579); })); })); }); put(B12_18725->v, Value(t32667), Value(t32666)); t32666; }); });
}
}
}
if (truthy(({ const Value t32670 = ({ const Value t32668 = water5_18681->v; !truthy(t32668) ? t32668 : Value(less(z_20934, Value(100.0), 1)); }); !truthy(t32670) ? t32670 : ({ const bool t32669 = (less(z_20934, Value(200.0), 1) && f2254(Value(((i0_20936 + i_20950) * dx_20935)), land_18584, world_18568, RG_18580)); t32669 ? Value(t32669) : element(get(R3_20939, NM(459), SITE(21129)), q2_20951); }); }))) {
{
(void)({ double t32674 = i_20950; ({ const double t32673 = ({ Value t32672 = add(bot_18600->v, Value(2.0)); Jmin(num(t32672), ({ double t32671 = f2217((truthy(rill_18646) ? add(rill_18646, (truthy(WX_18624->v) ? get(WX_18624->v, NM(380), SITE(21130)) : Value(0.0))) : Value(0.0)), z_20934, yh_18599, H0_18596, f3_18587, dz_18579); Jmax(t32671, num(element(Y_18724->v, i_20950))); })); }); put(B12_18725->v, Value(t32674), Value(t32673)); t32673; }); });
(wet7_20940 = (wet7_20940 + 1.0));
}
}
if (truthy(element(get(R3_20939, NM(459), SITE(21131)), q2_20951))) {
{
(void)({ double t32677 = i_20950; ({ const double t32676 = ({ Value t32675 = add(bot_18600->v, Value(2.0)); Jmin(num(t32675), f2217((less(element(get(R3_20939, NM(459), SITE(21133)), q2_20951), Value(1.0), 1) ? add(rill_18646, (truthy(WX_18624->v) ? get(WX_18624->v, NM(380), SITE(21132)) : Value(0.0))) : Value(0.0)), z_20934, yh_18599, H0_18596, f3_18587, dz_18579)); }); put(B12_18725->v, Value(t32677), Value(t32676)); t32676; }); });
Value own9_20955 = element(Y_18724->v, i_20950);
if (({ Value t32678 = element(Y_18724->v, i_20950); less(t32678, element(B12_18725->v, i_20950), 1); })) {
(void)({ double t32680 = i_20950; ({ const Value t32679 = element(B12_18725->v, i_20950); put(Y_18724->v, Value(t32680), t32679); t32679; }); });
}
if (((under12_20943 > 0.0) && less(element(get(R3_20939, NM(459), SITE(21134)), q2_20951), Value(1.0), 1))) {
{
(void)({ double t32683 = i_20950; ({ const Value t32682 = ({ const Value t32681[] = {element(Y_18724->v, i_20950), own9_20955, Value(under12_20943)}; call(G.mix3_221, undefined, t32681, uint32_t(3)); }); put(Y_18724->v, Value(t32683), t32682); t32682; }); });
(void)({ double t32686 = i_20950; ({ const Value t32685 = ({ const Value t32684[] = {element(B12_18725->v, i_20950), add(bot_18600->v, Value(2.0)), Value(under12_20943)}; call(G.mix3_221, undefined, t32684, uint32_t(3)); }); put(B12_18725->v, Value(t32686), t32685); t32685; }); });
}
}
(wet7_20940 = (wet7_20940 + 1.0));
}
}
if (less(element(Y_18724->v, i_20950), bot_18600->v, 0)) {
(void)(seen2_20941 = true);
}
if (less(H6_20952, Value(cap4_18616), 1)) {
(void)(capped_20942 = true);
}
}
} }
(void)({ const Value t32687 = J4_18726; ({ const Value t32688[] = {Value(0.0), Value(0.0), Value(N8_20937)}; invoke(t32687, NM(161), SITE(21135), t32688, uint32_t(3)); }); });
(void)({ const Value t32689 = RIM3_18728; ({ const Value t32690[] = {Value(1000.0), Value(0.0), Value(N8_20937)}; invoke(t32689, NM(161), SITE(21136), t32690, uint32_t(3)); }); });
double close3_20944 = wet7_20940;
if ((!truthy(close3_20944) && less(z_20934, Value(8000.0), 0))) {
{
{ double q2_20956 = 3.0;
for (; ((q2_20956 <= 66.0) && !truthy(close3_20944)); (void)(q2_20956 = (q2_20956 + 7.0))) {
if (truthy(({ const Value t32698 = ({ Value t32694 = get(R3_20939, NM(459), SITE(21137)); element(t32694, ({ const Value t32692 = land_18584->v; ({ const Value t32693[] = {n3_20933->v, f3_18587->v, Value((i0_20936 - q2_20956))}; invoke(t32692, NM(1378), SITE(21138), t32693, uint32_t(3)); }); })); }); truthy(t32698) ? t32698 : ({ Value t32697 = get(R3_20939, NM(459), SITE(21139)); element(t32697, ({ const Value t32695 = land_18584->v; ({ const Value t32696[] = {n3_20933->v, f3_18587->v, Value(((i0_20936 + N8_20937) + q2_20956))}; invoke(t32695, NM(1378), SITE(21140), t32696, uint32_t(3)); }); })); }); }))) {
(void)(close3_20944 = 1.0);
}
} }
}
}
if (truthy(close3_20944)) {
{
Value lv_20957 = ({ const Value t32699 = rill_18646; truthy(t32699) ? t32699 : Value(0.0); }); double wl_20958 = f2217(lv_20957, z_20934, yh_18599, H0_18596, f3_18587, dz_18579); Value open11_20959 = Value(function(w2288, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(n3_20933), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(i0_20936), R3_20939, lv_20957}, 2));
(void)f2281(open11_20959, N8_20937, undefined, undefined, FAR14_18727);
{ double i_20962 = 0.0;
for (; (i_20962 < N8_20937); (i_20962 = (i_20962 + 1.0))) {
{
double hi_20963 = (wl_20958 - num(element(Y_18724->v, i_20962)));
if (((hi_20963 < 2.5) || less(element(FAR14_18727, i_20962), Value(1.0), 0))) {
continue;
}
double u_20964 = ({ double t32704 = ({ Value t32701 = element(FAR14_18727, i_20962); (num(t32701) * num(SP_18667->v)); }); (t32704 / ({ double t32703 = (58.0 * num(SP_18667->v)); Jmin(t32703, ((hi_20963 * (1.3 + (0.5 * num(({ const Value t32702[] = {get(world_18568, NM(106), SITE(21141)), add(Value(1713.0), n3_20933->v), Value(((i0_20936 + i_20962) / 9.0))}; call(G.noise_225, undefined, t32702, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20964 < 1.0)) {
(void)({ const double t32705 = (wl_20958 - (hi_20963 * std::sqrt((1.0 - ((1.0 - u_20964) * (1.0 - u_20964)))))); put(Y_18724->v, Value(i_20962), Value(t32705)); t32705; });
}
}
} }
}
}
if (truthy(({ const double t32707 = close3_20944; !truthy(t32707) ? Value(t32707) : Value(less(z_20934, Value((truthy(({ const Value t32706 = water5_18681->v; !truthy(t32706) ? t32706 : Value(!truthy(rill_18646)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20965 = f2217(({ const Value t32708 = rill_18646; truthy(t32708) ? t32708 : Value(0.0); }), z_20934, yh_18599, H0_18596, f3_18587, dz_18579);
(void)f2281(Value(function(w2289, "", 1, {R3_20939, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(n3_20933), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(i0_20936)}, 2)), N8_20937, undefined, undefined, FAR14_18727);
{ double i_20967 = 0.0;
for (; (i_20967 < N8_20937); (i_20967 = (i_20967 + 1.0))) {
if ((less(element(FAR14_18727, i_20967), Value(0.0), 1) && less(element(FAR14_18727, i_20967), Value(100000000.0), 0))) {
(void)({ double t32720 = i_20967; ({ const double t32719 = ({ Value t32718 = element(Y_18724->v, i_20967); Jmax(num(t32718), ({ Value t32717 = element(B12_18725->v, i_20967); Jmin(num(t32717), ({ double t32716 = (sea0_20965 + ({ double t32713 = ({ double t32711 = ({ Value t32710 = element(FAR14_18727, i_20967); (num(t32710) * num(SP_18667->v)); }); (t32711 * (less(z_20934, Value(80.0), 0) ? 1.2 : (less(z_20934, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32713 * (1.0 + (0.4 * num(({ const Value t32712[] = {get(world_18568, NM(106), SITE(21142)), add(Value(1711.0), n3_20933->v), Value(((i0_20936 + i_20967) / 5.0))}; call(G.noise_225, undefined, t32712, uint32_t(3)); }))))); })); (t32716 + ({ double t32715 = (num(bot_18600->v) - sea0_20965); (t32715 * Jmax(under12_20943, num(({ const Value t32714[] = {element(FAR14_18727, i_20967), Value(40.0), Value(62.0)}; call(G.ease_223, undefined, t32714, uint32_t(3)); })))); })); })); })); }); put(B12_18725->v, Value(t32720), Value(t32719)); t32719; }); });
}
} }
}
}
if (truthy(({ const Value t32723 = ({ const Value t32722 = ({ const Value t32721 = water5_18681->v; !truthy(t32721) ? t32721 : Value(!truthy(rill_18646)); }); !truthy(t32722) ? t32722 : Value(less(z_20934, Value(200.0), 1)); }); !truthy(t32723) ? t32723 : Value(close3_20944); }))) {
{
Value z2_20968 = ({ Value t32724 = G.Z3_1693; element(t32724, add(n3_20933->v, Value(1.0))); }); Value R22_20969 = ({ Value t32725 = get(land_18584->v, NM(608), SITE(21143)); element(t32725, add(n3_20933->v, Value(1.0))); }); double X2_20970 = ((G.STEP7_1694 * num(z2_20968)) / num(f3_18587->v)); double foot8_20971 = f2217(Value(0.0), z2_20968, yh_18599, H0_18596, f3_18587, dz_18579);
double e2_20972 = ((1000.0 / ({ Value t32726 = f2216(Value(1000.0), z2_20968, carX_18597, s2_18589, f3_18587, dz_18579); (num(t32726) - num(f2216(Value(0.0), z2_20968, carX_18597, s2_18589, f3_18587, dz_18579))); })) / X2_20970); double u2_20973 = (({ Value t32727 = f2216(Value((i0_20936 * dx_20935)), z_20934, carX_18597, s2_18589, f3_18587, dz_18579); (num(t32727) - num(f2216(Value(0.0), z2_20968, carX_18597, s2_18589, f3_18587, dz_18579))); }) * e2_20972); double q2_20974 = (num(SP_18667->v) * e2_20972); Value wetter_20977 = Value(function(w2292, "wetter", 1, {R3_20939, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(n3_20933), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(i0_20936), R22_20969, Value(u2_20973), Value(q2_20974)}, 2));

(void)f2281(wetter_20977, N8_20937, FAR14_18727, Value(function(w2294, "", 2, {R22_20969, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(n3_20933), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(u2_20973), Value(q2_20974)}, 2)), FAR14_18727);
(void)f2280(wetter_20977, N8_20937, Value(function(w2295, "", 2, {R3_20939, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(n3_20933), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(i0_20936), Value(u2_20973), Value(q2_20974)}, 2)), RIM3_18728);
{ double i_20990 = 0.0;
for (; (i_20990 < N8_20937); (i_20990 = (i_20990 + 1.0))) {
if ((!truthy(({ Value t32731 = get(R3_20939, NM(459), SITE(21144)); element(t32731, ({ const Value t32729 = land_18584->v; ({ const Value t32730[] = {n3_20933->v, f3_18587->v, Value((i0_20936 + i_20990))}; invoke(t32729, NM(1378), SITE(21145), t32730, uint32_t(3)); }); })); })) && less(element(FAR14_18727, i_20990), Value(0.0), 1))) {
{
Value own10_20991 = element(B12_18725->v, i_20990); double to_20992 = Jmin(foot8_20971, num(({ Value t32737 = add(own10_20991, Value(({ double t32734 = ({ Value t32732 = element(FAR14_18727, i_20990); (num(t32732) * num(SP_18667->v)); }); (t32734 * (0.2 + (0.08 * num(({ const Value t32733[] = {get(world_18568, NM(106), SITE(21146)), add(Value(1712.0), n3_20933->v), Value(((i0_20936 + i_20990) / 5.0))}; call(G.noise_225, undefined, t32733, uint32_t(3)); }))))); }))); add(t32737, Value(({ double t32736 = Jmax(0.0, (foot8_20971 - num(own10_20991))); (t32736 * num(({ const Value t32735[] = {element(FAR14_18727, i_20990), Value(40.0), Value(62.0)}; call(G.ease_223, undefined, t32735, uint32_t(3)); }))); }))); })));
if (less(Value(to_20992), add(own10_20991, Value((less(element(FAR14_18727, i_20990), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32738 = to_20992; put(B12_18725->v, Value(i_20990), Value(t32738)); t32738; });
(void)({ const double t32739 = 1.0; put(J4_18726, Value(i_20990), Value(t32739)); t32739; });
}
}
}
}
} }
}
}
Value x02_20945 = f2216(Value((i0_20936 * dx_20935)), z_20934, carX_18597, s2_18589, f3_18587, dz_18579);
while ((({ double t32740 = nx_18723; less(Value(t32740), lengthOf(things20_18722, SITE(21147)), 0); }) && ({ Value t32743 = get(element(things20_18722, nx_18723), NM(108), SITE(21148)); less(t32743, (truthy(({ const bool t32742 = equal(z_20934, Value(53.0)); !t32742 ? Value(t32742) : ({ const Value t32741 = get(element(RG_18580->v, ra_18618->v), NM(99), SITE(21149)); truthy(t32741) ? t32741 : get(element(RG_18580->v, rb_18619->v), NM(99), SITE(21150)); }); })) ? Value(60.5) : z_20934), 3); }))) {
(void)f1991(element(things20_18722, ({ const double t32744 = nx_18723; nx_18723 = (t32744 + 1.0); t32744; })), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, airy2_18663, tone3_18665, L3_18623, MATS_18652, line__18662, win3_18645, c2_18566, time_18581, bot_18600, big3_18669, here3_18594, land_18584, turn5_18583, box10_18567, right_18601, hour_18641, k_18586, rests_18570, carX_18597, s2_18589, st4_18569, yh_18599, H0_18596, ground5_18658, gone__18582, keep4_18676, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672, SOFT8_18626, LEAFS2_18650, WX_18624, note2_18670, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
if (truthy(({ const Value t32746 = ({ const Value t32745 = lengthOf(lakes2_18718, SITE(21151)); truthy(t32745) ? t32745 : held5_18719; }); !truthy(t32746) ? t32746 : Value(less(z_20934, Value(160.0), 1)); }))) {
{
Value o_20993 = ({ const Value t32748 = ({ const Value t32751 = land_18584->v; Value t32750 = get(t32751, NM(1377), SITE(21152)); if (!truthy(t32750)) { t32750 = Value(array()); set(t32751, NM(1377), t32750, SITE(21153)); } t32750; }); const Value t32749 = n3_20933->v; Value t32747 = element(t32748, t32749); if (!truthy(t32747)) { t32747 = made(SHAPE(361), {({ const Value t32752[] = {Value(600.0)}; construct(global(NM(510), SITE(21154)), t32752, uint32_t(1)); })}); put(t32748, t32749, t32747); } t32747; });
(void)({ const Value t32753 = z_20934; set(o_20993, NM(108), t32753, SITE(21155)); t32753; });
(void)({ const Value t32754 = x02_20945; set(o_20993, NM(222), t32754, SITE(21156)); t32754; });
(void)({ const Value t32755 = SP_18667->v; set(o_20993, NM(330), t32755, SITE(21157)); t32755; });
(void)({ const double t32756 = N8_20937; set(o_20993, NM(172), Value(t32756), SITE(21158)); t32756; });
(void)({ const double t32757 = i0_20936; set(o_20993, NM(331), Value(t32757), SITE(21159)); t32757; });
(void)({ const Value t32758 = f2236(z_20934, ground5_18658->v, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594); set(o_20993, NM(173), t32758, SITE(21160)); t32758; });
(void)({ const double t32763 = (less(z_20934, Value(1900.0), 0) ? (9.0 * num(({ const Value t32759[] = {Value(((num(({ const Value t32760[] = {({ const Value t32761 = get(element(RG_18580->v, ra_18618->v), NM(219), SITE(21161)); truthy(t32761) ? t32761 : Value(0.0); }), ({ const Value t32762 = get(element(RG_18580->v, rb_18619->v), NM(219), SITE(21162)); truthy(t32762) ? t32762 : Value(0.0); }), rt_18620->v}; call(G.mix3_221, undefined, t32760, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_220, undefined, t32759, uint32_t(1)); }))) : 0.0); set(o_20993, NM(261), Value(t32763), SITE(21163)); t32763; });
(void)({ const Value t32764 = get(o_20993, NM(241), SITE(21164)); ({ const Value t32765[] = {({ const Value t32766 = Y_18724->v; ({ const Value t32767[] = {Value(0.0), Value(N8_20937)}; invoke(t32766, NM(286), SITE(21165), t32767, uint32_t(2)); }); })}; invoke(t32764, NM(179), SITE(21166), t32765, uint32_t(1)); }); });
(void)({ const Value t32768 = get(land_18584->v, NM(329), SITE(21167)); ({ const Value t32769[] = {o_20993}; invoke(t32768, NM(2), SITE(21168), t32769, uint32_t(1)); }); });
}
}
if (!seen2_20941) {
{
double low9_20994 = 1000000000.0;
{ double i_20995 = 0.0;
for (; (i_20995 < N8_20937); (i_20995 = (i_20995 + 1.0))) {
(void)(low9_20994 = ({ double t32771 = low9_20994; Jmin(t32771, num(element(Y_18724->v, i_20995))); }));
} }
if ((less(z_20934, Value(900.0), 2) && !rowsOnly_18683)) {
{
bool tall2_20996 = less(Value(({ double t32773 = low9_20994; (t32773 - ({ double t32772 = (34.0 * num(f3_18587->v)); (t32772 / num(add(z_20934, dz_18579->v))); })); })), bot_18600->v, 0);
if ((tall2_20996 && less(n3_20933->v, Value(8.0), 0))) {
(void)f2020(num(n3_20933->v), z_20934, dx_20935, i0_20936, N8_20937, x02_20945, f3_18587, dz_18579, world_18568, B12_18725, Y_18724, land_18584, PY_18603, water5_18681, seaAt_18678, rill_18646, win3_18645, airy2_18663, PX_18602, keep4_18676, c2_18566, tone3_18665, L3_18623, white2_18617, line8_18661, yh_18599, H0_18596, st4_18569, here3_18594, carX_18597, s2_18589, STILL_18674, still__18675, box10_18567, ground5_18658, RG_18580, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, right_18601, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
(void)f2286(num(n3_20933->v), z_20934, x02_20945, N8_20937, Value(!tall2_20996), c2_18566, Y_18724, SP_18667, bot_18600, ROW6_18628, st4_18569, trees3_18755, RG_18580, ra_18618, rb_18619, world_18568, fronts14_18753, f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, smear_18666, WX_18624, land_18584, blocked_18714, PX_18602, PY_18603, bare6_18614, GOLDS_18651, L3_18623, SUN2_18625, SOFT8_18626, onGround_18629, seaNow_18690, CASTS_18627, LEAFS2_18650, autumn2_18613, tone3_18665, frost_18655, ground5_18658, mo_18573, airy2_18663, sunD_18607, white2_18617, line8_18661, yh_18599, H0_18596, snowy7_18654, here3_18594, tunnels_18710, stations_18711, sunX_18608, w_18571, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, X02_18700, X12_18701, pale2_18660, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, snow2_18615, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, FARS2_18695, motor_18696, across2_18736, dry6_18656, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
}
continue;
}
}
if ((less(z_20934, Value(1500.0), 1) && less(gone2_18731, Value(0.0), 1))) {
{
if (less(gone2_18731, Value(0.99), 1)) {
continue;
}
(void)({ Value t32775 = c2_18566->v; ({ const double t32774 = (1.0 - num(gone2_18731)); set(t32775, NM(45), Value(t32774), SITE(21169)); t32774; }); });
}
}
(void)({ const Value t32776 = c2_18566->v; invoke(t32776, NM(159), SITE(21170), nullptr, uint32_t(0)); });
(void)({ const Value t32777 = c2_18566->v; ({ const Value t32778[] = {x02_20945, element(Y_18724->v, 0.0)}; invoke(t32777, NM(166), SITE(21171), t32778, uint32_t(2)); }); });
{ double i_20997 = 1.0;
for (; (i_20997 < N8_20937); (i_20997 = (i_20997 + 1.0))) {
(void)({ const Value t32780 = c2_18566->v; ({ const Value t32781[] = {add(x02_20945, Value(({ double t32782 = i_20997; (t32782 * num(SP_18667->v)); }))), element(Y_18724->v, i_20997)}; invoke(t32780, NM(165), SITE(21172), t32781, uint32_t(2)); }); });
} }
if (truthy(close3_20944)) {
{ double i_20998 = (N8_20937 - 1.0);
for (; (i_20998 >= 0.0); (i_20998 = (i_20998 - 1.0))) {
(void)({ const Value t32784 = c2_18566->v; ({ const Value t32785[] = {add(x02_20945, Value(({ double t32786 = i_20998; (t32786 * num(SP_18667->v)); }))), element(B12_18725->v, i_20998)}; invoke(t32784, NM(165), SITE(21173), t32785, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32787 = c2_18566->v; ({ const Value t32788[] = {add(x02_20945, Value((N8_20937 * num(SP_18667->v)))), add(bot_18600->v, Value(2.0))}; invoke(t32787, NM(165), SITE(21174), t32788, uint32_t(2)); }); });
(void)({ const Value t32789 = c2_18566->v; ({ const Value t32790[] = {x02_20945, add(bot_18600->v, Value(2.0))}; invoke(t32789, NM(165), SITE(21175), t32790, uint32_t(2)); }); });
}
}
(void)({ const Value t32791 = c2_18566->v; invoke(t32791, NM(164), SITE(21176), nullptr, uint32_t(0)); });
(void)({ Value t32797 = c2_18566->v; ({ const Value t32796 = ((less(z_20934, Value(400.0), 1) && (f2235(z_20934, airy2_18663, L3_18623, st4_18569, here3_18594) > 0.04)) ? f1994(z_20934, undefined, undefined, undefined, ground5_18658, c2_18566, box10_18567, right_18601, L3_18623, w_18571, sunX_18608, airy2_18663, st4_18569, here3_18594) : (less(get(L3_18623->v, NM(616), SITE(21178)), Value(0.002), 1) ? f1994(z_20934, (truthy(({ const Value t32794 = hill2_18657; !truthy(t32794) ? t32794 : ({ const bool t32793 = less(z_20934, Value(3000.0), 1); t32793 ? Value(t32793) : ({ const Value t32792 = get(element(RG_18580->v, ra_18618->v), NM(1376), SITE(21177)); !truthy(t32792) ? t32792 : Value(less(z_20934, Value(800.0), 1)); }); }); })) ? hill2_18657 : ground5_18658->v), Value(true), undefined, ground5_18658, c2_18566, box10_18567, right_18601, L3_18623, w_18571, sunX_18608, airy2_18663, st4_18569, here3_18594) : ({ const Value t32795[] = {col_20938}; call(G.css2_1625, undefined, t32795, uint32_t(1)); }))); set(t32797, NM(25), t32796, SITE(21179)); t32796; }); });
(void)({ const Value t32798 = c2_18566->v; invoke(t32798, NM(161), SITE(21180), nullptr, uint32_t(0)); });
if ((capped_20942 && less(z_20934, Value(700.0), 1))) {
{
(void)({ const Value t32799 = c2_18566->v; invoke(t32799, NM(159), SITE(21181), nullptr, uint32_t(0)); });
(void)({ const Value t32800 = c2_18566->v; ({ const Value t32801[] = {x02_20945, element(Y_18724->v, 0.0)}; invoke(t32800, NM(166), SITE(21182), t32801, uint32_t(2)); }); });
{ double i_20999 = 1.0;
for (; (i_20999 < N8_20937); (i_20999 = (i_20999 + 1.0))) {
(void)({ const Value t32803 = c2_18566->v; ({ const Value t32804[] = {add(x02_20945, Value(({ double t32805 = i_20999; (t32805 * num(SP_18667->v)); }))), element(Y_18724->v, i_20999)}; invoke(t32803, NM(165), SITE(21183), t32804, uint32_t(2)); }); });
} }
{ double i_21000 = (N8_20937 - 1.0);
for (; (i_21000 >= 0.0); (i_21000 = (i_21000 - 1.0))) {
{
double j_21001 = (i0_20936 + i_21000); double ln_21002 = ({ double t32810 = f2217(Value((cap4_18616 + ({ double t32808 = (60.0 + ((12.0 * num(add(z_20934, dz_18579->v))) / num(f3_18587->v))); (t32808 * num(({ const Value t32807[] = {get(world_18568, NM(106), SITE(21184)), add(Value(730.0), n3_20933->v), Value((j_21001 / 9.0))}; call(G.noise_225, undefined, t32807, uint32_t(3)); }))); }))), z_20934, yh_18599, H0_18596, f3_18587, dz_18579); (t32810 + ((13.0 * (num(({ const Value t32809[] = {get(world_18568, NM(106), SITE(21185)), Value(731.0), Value(j_21001), n3_20933->v}; call(G.hash_224, undefined, t32809, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_21001) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32811 = c2_18566->v; ({ const Value t32812[] = {add(x02_20945, Value(({ double t32813 = i_21000; (t32813 * num(SP_18667->v)); }))), Value(({ Value t32814 = element(Y_18724->v, i_21000); Jmax(num(t32814), Jmin(ln_21002, num(element(B12_18725->v, i_21000)))); }))}; invoke(t32811, NM(165), SITE(21186), t32812, uint32_t(2)); }); });
}
} }
(void)({ Value t32820 = c2_18566->v; ({ const Value t32819 = ({ const Value t32815[] = {({ const Value t32816[] = {col_20938, ({ const Value t32817[] = {get(L3_18623->v, NM(48), SITE(21187)), G.WHITE8_1699, Value((0.25 + (0.5 * num(get(L3_18623->v, NM(263), SITE(21188))))))}; call(G.mixc2_1626, undefined, t32817, uint32_t(3)); }), Value(({ double t32818 = (0.26 + (0.34 * num(get(L3_18623->v, NM(263), SITE(21189))))); (t32818 * (1.0 - (f2234(z_20934, st4_18569, here3_18594) * 0.7))); }))}; call(G.mixc2_1626, undefined, t32816, uint32_t(3)); })}; call(G.css2_1625, undefined, t32815, uint32_t(1)); }); set(t32820, NM(25), t32819, SITE(21190)); t32819; }); });
(void)({ const Value t32821 = c2_18566->v; invoke(t32821, NM(161), SITE(21191), nullptr, uint32_t(0)); });
}
}
{
Value F_2_21003 = ({ const Value t32822 = get(element(RG_18580->v, ra_18618->v), NM(652), SITE(21192)); truthy(t32822) ? t32822 : get(element(RG_18580->v, rb_18619->v), NM(652), SITE(21193)); });
if (truthy(({ const Value t32823 = F_2_21003; !truthy(t32823) ? t32823 : Value(less(z_20934, Value(460.0), 1)); }))) {
(void)({ const Value t32824[] = {n3_20933->v, z_20934, Value(i0_20936), Value(N8_20937), x02_20945, (equal(Value(kindOf(element(F_2_21003, 2.0))), TX(111)) ? listed({element(F_2_21003, 0.0), element(F_2_21003, 1.0), f2228(element(F_2_21003, 2.0), doy_18612)}) : F_2_21003)}; call(forest_18743, undefined, t32824, uint32_t(6)); });
}
}
if (truthy(({ const Value t32826 = ({ const Value t32825 = get(element(RG_18580->v, ra_18618->v), NM(1379), SITE(21194)); truthy(t32825) ? t32825 : get(element(RG_18580->v, rb_18619->v), NM(1379), SITE(21195)); }); !truthy(t32826) ? t32826 : Value(less(z_20934, Value(700.0), 1)); }))) {
{
Value lim9_21004 = ({ const Value t32827 = get(element(RG_18580->v, ra_18618->v), NM(1379), SITE(21196)); truthy(t32827) ? t32827 : get(element(RG_18580->v, rb_18619->v), NM(1379), SITE(21197)); });
bool any2_21005 = false;
(void)({ const Value t32828 = c2_18566->v; invoke(t32828, NM(159), SITE(21198), nullptr, uint32_t(0)); });
(void)({ const Value t32829 = c2_18566->v; ({ const Value t32830[] = {x02_20945, element(Y_18724->v, 0.0)}; invoke(t32829, NM(166), SITE(21199), t32830, uint32_t(2)); }); });
{ double i_21006 = 1.0;
for (; (i_21006 < N8_20937); (i_21006 = (i_21006 + 1.0))) {
(void)({ const Value t32832 = c2_18566->v; ({ const Value t32833[] = {add(x02_20945, Value(({ double t32834 = i_21006; (t32834 * num(SP_18667->v)); }))), element(Y_18724->v, i_21006)}; invoke(t32832, NM(165), SITE(21200), t32833, uint32_t(2)); }); });
} }
{ double i_21007 = (N8_20937 - 1.0);
for (; (i_21007 >= 0.0); (i_21007 = (i_21007 - 1.0))) {
{
double j_21008 = (i0_20936 + i_21007); double y_21009 = f2217(({ Value t32838 = add(lim9_21004, Value((260.0 * num(({ const Value t32836[] = {get(world_18568, NM(106), SITE(21201)), add(Value(735.0), n3_20933->v), Value((j_21008 / 7.0))}; call(G.noise_225, undefined, t32836, uint32_t(3)); }))))); add(t32838, Value((60.0 * num(({ const Value t32837[] = {get(world_18568, NM(106), SITE(21202)), Value(736.0), Value(j_21008), n3_20933->v}; call(G.hash_224, undefined, t32837, uint32_t(4)); }))))); }), z_20934, yh_18599, H0_18596, f3_18587, dz_18579); double e_21010 = ({ Value t32839 = element(Y_18724->v, i_21007); Jmax(num(t32839), Jmin(y_21009, num(element(B12_18725->v, i_21007)))); });
if (less(Value(e_21010), add(element(Y_18724->v, i_21007), Value(1.0)), 1)) {
(void)(any2_21005 = true);
}
(void)({ const Value t32840 = c2_18566->v; ({ const Value t32841[] = {add(x02_20945, Value(({ double t32842 = i_21007; (t32842 * num(SP_18667->v)); }))), Value(e_21010)}; invoke(t32840, NM(165), SITE(21203), t32841, uint32_t(2)); }); });
}
} }
if (any2_21005) {
{
(void)({ Value t32847 = c2_18566->v; ({ const Value t32846 = ({ const Value t32843[] = {f2236(z_20934, ({ const Value t32844 = L3_18623->v; ({ const Value t32845[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32844, NM(267), SITE(21204), t32845, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), Value(0.8)}; call(G.css2_1625, undefined, t32843, uint32_t(2)); }); set(t32847, NM(25), t32846, SITE(21205)); t32846; }); });
(void)({ const Value t32848 = c2_18566->v; invoke(t32848, NM(161), SITE(21206), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20934, Value(700.0), 1) && less(z_20934, Value(20000.0), 0))) {
{
Value k2_21011 = ({ const Value t32849[] = {f2221(TX(646), RG_18580, ra_18618, rt_18620, rb_18619), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t32849, uint32_t(3)); });
if (less(k2_21011, Value(0.01), 1)) {
(void)f2009(num(n3_20933->v), z_20934, dx_20935, i0_20936, N8_20937, x02_20945, col_20938, k2_21011, c2_18566, Y_18724, SP_18667, B12_18725, world_18568, airy2_18663, L3_18623, st4_18569, here3_18594);
}
}
}
if (truthy(({ const Value t32853 = ({ const Value t32851 = ({ const double t32850 = wet7_20940; !truthy(t32850) ? Value(t32850) : Value(!truthy(rill_18646)); }); !truthy(t32851) ? t32851 : Value(less(z_20934, Value(7600.0), 0)); }); !truthy(t32853) ? t32853 : Value(!truthy(({ const Value t32852 = get(element(RG_18580->v, ra_18618->v), NM(63), SITE(21207)); truthy(t32852) ? t32852 : get(element(RG_18580->v, rb_18619->v), NM(63), SITE(21208)); }))); }))) {
(void)f2011(num(n3_20933->v), z_20934, dx_20935, i0_20936, N8_20937, x02_20945, B12_18725, Y_18724, RIM3_18728, RG_18580, ra_18618, rb_18619, world_18568, c2_18566, SP_18667, airy2_18663, time_18581, L3_18623, f3_18587, dz_18579, tone3_18665, rock3_18659, J4_18726, ground5_18658, st4_18569, here3_18594);
}
if ((less(z_20934, Value(1000.0), 0) && less(get(L3_18623->v, NM(263), SITE(21209)), Value(0.001), 1))) {
(void)f2003(num(n3_20933->v), z_20934, i0_20936, N8_20937, x02_20945, dx_20935, FARS2_18695, world_18568, f3_18587, Y_18724, land_18584, RG_18580, PX_18602, box10_18567, right_18601, seaNow_18690, rill_18646, PY_18603, c2_18566, frost_18655, L3_18623, dry6_18656, now4_18647, across2_18736, tone3_18665, carX_18597, s2_18589, dz_18579, yh_18599, H0_18596, doy_18612, bare6_18614, snowy7_18654, white2_18617, ground5_18658, w_18571, sunX_18608, airy2_18663, st4_18569, here3_18594);
}
if (((less(z_20934, Value(300.0), 0) && !truthy(get(get(world_18568, NM(78), SITE(21210)), NM(846), SITE(21211)))) && !truthy(inTunnel_18682->v))) {
(void)({ Value t32857 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t32858 = n3_20933->v; Value t32859 = ({ const Value t32855 = ({ Value t32854 = G.Z3_1693; element(t32854, add(n3_20933->v, Value(1.0))); }); !t32855.none() ? t32855 : add(FARS2_18695->v, Value(1.2)); }); f1820(t32857, num(t32858), z_20934, t32859, ({ Value t32856 = CLOD2_18671; if (!truthy(t32856)) { t32856 = f1995(RG_18580, rt_18620, ra_18618, rb_18619, world_18568, frost_18655, L3_18623, dry6_18656, now4_18647, bare6_18614, carX_18597, rill_18646, ground5_18658, rock3_18659, here3_18594, autumn2_18613, doy_18612, snowy7_18654, white2_18617); CLOD2_18671 = t32856; } t32856; })); });
}
if ((((less(white2_18617->v, Value(0.6), 1) && less(z_20934, Value(500.0), 0)) && less(z_20934, Value(60.0), 1)) && less(get(L3_18623->v, NM(263), SITE(21212)), Value(0.1), 1))) {
(void)f1996(num(n3_20933->v), z_20934, f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, c2_18566, world_18568, PY_18603, land_18584, PX_18602, L3_18623, white2_18617, yh_18599, H0_18596);
}
if (truthy(get(get(world_18568, NM(78), SITE(21213)), NM(479), SITE(21214)))) {
{
if ((under12_20943 > 0.0)) {
{
double hi_21012 = (-1000000000.0);
double j0_21013 = Jround((num(s2_18589->v) / dx_20935));
{ double q2_21015 = (-140.0);
for (; (q2_21015 <= 140.0); (q2_21015 = (q2_21015 + 1.0))) {
(void)(hi_21012 = ({ double t32864 = hi_21012; Jmax(t32864, num(({ Value t32863 = get(R3_20939, NM(182), SITE(21215)); element(t32863, ({ const Value t32861 = land_18584->v; ({ const Value t32862[] = {n3_20933->v, f3_18587->v, Value((j0_21013 + q2_21015))}; invoke(t32861, NM(1378), SITE(21216), t32862, uint32_t(3)); }); })); }))); }));
} }
double top2_21014 = ({ double t32865 = f2217(Value(hi_21012), z_20934, yh_18599, H0_18596, f3_18587, dz_18579); Jmin(t32865, f2217(rill_18646, z_20934, yh_18599, H0_18596, f3_18587, dz_18579)); });
(void)({ const Value t32866 = c2_18566->v; invoke(t32866, NM(31), SITE(21217), nullptr, uint32_t(0)); });
(void)({ const Value t32867 = c2_18566->v; invoke(t32867, NM(159), SITE(21218), nullptr, uint32_t(0)); });
(void)({ const Value t32868 = c2_18566->v; ({ const Value t32869[] = {get(box10_18567, NM(7), SITE(21219)), Value(top2_21014), w_18571->v, Value((num(add(bot_18600->v, Value(2.0))) - top2_21014))}; invoke(t32868, NM(214), SITE(21220), t32869, uint32_t(4)); }); });
(void)({ const Value t32870 = c2_18566->v; invoke(t32870, NM(290), SITE(21221), nullptr, uint32_t(0)); });
(void)({ const Value t32871 = c2_18566->v; const Value t32873 = get(t32871, NM(45), SITE(21222)); const double t32874 = (num(t32873) * (1.0 - under12_20943)); set(t32871, NM(45), Value(t32874), SITE(21223)); t32874; });
}
}
(void)({ const Value t32875 = get(world_18568, NM(78), SITE(21224)); ({ const Value t32876[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), n3_20933->v, z_20934, Value(i0_20936), Value(N8_20937), x02_20945, Value(dx_20935), SP_18667->v, Y_18724->v}; invoke(t32875, NM(479), SITE(21225), t32876, uint32_t(9)); }); });
if ((under12_20943 > 0.0)) {
(void)({ const Value t32877 = c2_18566->v; invoke(t32877, NM(38), SITE(21226), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32878 = c2_18566->v; invoke(t32878, NM(159), SITE(21227), nullptr, uint32_t(0)); });
bool pen7_20946 = false;
{ double i_21016 = 0.0;
for (; (i_21016 < N8_20937); (i_21016 = (i_21016 + 1.0))) {
{
if ((({ Value t32880 = element(Y_18724->v, i_21016); less(t32880, Value((num(element(B12_18725->v, i_21016)) - 0.3)), 0); }) && (less(z_20934, Value(500.0), 1) || less(({ const Value t32881[] = {get(world_18568, NM(106), SITE(21228)), add(Value(740.0), n3_20933->v), Value(((i0_20936 + i_21016) / 16.0))}; call(G.noise_225, undefined, t32881, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20946) {
(void)({ const Value t32882 = c2_18566->v; ({ const Value t32883[] = {add(x02_20945, Value(({ double t32884 = i_21016; (t32884 * num(SP_18667->v)); }))), element(Y_18724->v, i_21016)}; invoke(t32882, NM(165), SITE(21229), t32883, uint32_t(2)); }); });
} else {
(void)({ const Value t32885 = c2_18566->v; ({ const Value t32886[] = {add(x02_20945, Value(({ double t32887 = i_21016; (t32887 * num(SP_18667->v)); }))), element(Y_18724->v, i_21016)}; invoke(t32885, NM(166), SITE(21230), t32886, uint32_t(2)); }); });
}
(void)(pen7_20946 = true);
}
} else {
(void)(pen7_20946 = false);
}
}
} }
(void)({ Value t32895 = c2_18566->v; ({ const Value t32894 = ({ Value t32892 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t32893 = ({ const Value t32888[] = {line8_18661->v, get(L3_18623->v, NM(274), SITE(21231)), Value((f2234(z_20934, st4_18569, here3_18594) * 0.8))}; call(G.mixc2_1626, undefined, t32888, uint32_t(3)); }); f1969(t32892, t32893, ({ const Value t32889[] = {Value(({ double t32891 = (less(z_20934, Value(100.0), 0) ? 0.14 : 0.2); (t32891 * (1.0 - num(({ const Value t32890[] = {z_20934, Value(260.0), Value(1500.0)}; call(G.ease_223, undefined, t32890, uint32_t(3)); })))); })), Value(0.5), get(L3_18623->v, NM(206), SITE(21232))}; call(G.mix3_221, undefined, t32889, uint32_t(3)); })); }); set(t32895, NM(158), t32894, SITE(21233)); t32894; }); });
(void)({ Value t32897 = c2_18566->v; ({ const double t32896 = (less(z_20934, Value(300.0), 0) ? 0.8 : 0.9); set(t32897, NM(162), Value(t32896), SITE(21234)); t32896; }); });
(void)({ const Value t32898 = c2_18566->v; invoke(t32898, NM(163), SITE(21235), nullptr, uint32_t(0)); });
if (less(gone2_18731, Value(0.0), 1)) {
(void)({ const double t32899 = 1.0; set(c2_18566->v, NM(45), Value(t32899), SITE(21236)); t32899; });
}
if (((rowsOnly_18683 && less(z_20934, Value(9000.0), 1)) && !truthy(get(get(world_18568, NM(78), SITE(21237)), NM(846), SITE(21238))))) {
{
(void)({ const Value t32900 = c2_18566->v; invoke(t32900, NM(31), SITE(21239), nullptr, uint32_t(0)); });
(void)({ const Value t32901 = c2_18566->v; invoke(t32901, NM(159), SITE(21240), nullptr, uint32_t(0)); });
(void)({ const Value t32902 = c2_18566->v; ({ const Value t32903[] = {x02_20945, element(Y_18724->v, 0.0)}; invoke(t32902, NM(166), SITE(21241), t32903, uint32_t(2)); }); });
{ double i_21018 = 1.0;
for (; (i_21018 < N8_20937); (i_21018 = (i_21018 + 1.0))) {
(void)({ const Value t32905 = c2_18566->v; ({ const Value t32906[] = {add(x02_20945, Value(({ double t32907 = i_21018; (t32907 * num(SP_18667->v)); }))), element(Y_18724->v, i_21018)}; invoke(t32905, NM(165), SITE(21242), t32906, uint32_t(2)); }); });
} }
(void)({ const Value t32908 = c2_18566->v; ({ const Value t32909[] = {add(x02_20945, Value((N8_20937 * num(SP_18667->v)))), add(bot_18600->v, Value(2.0))}; invoke(t32908, NM(165), SITE(21243), t32909, uint32_t(2)); }); });
(void)({ const Value t32910 = c2_18566->v; ({ const Value t32911[] = {x02_20945, add(bot_18600->v, Value(2.0))}; invoke(t32910, NM(165), SITE(21244), t32911, uint32_t(2)); }); });
(void)({ const Value t32912 = c2_18566->v; invoke(t32912, NM(164), SITE(21245), nullptr, uint32_t(0)); });
(void)({ const Value t32913 = c2_18566->v; invoke(t32913, NM(290), SITE(21246), nullptr, uint32_t(0)); });
Value g_21017 = ({ const Value t32914 = c2_18566->v; ({ const Value t32915[] = {Value(0.0), Value((num(yh_18599->v) - (0.05 * num(f3_18587->v)))), Value(0.0), yh_18599->v}; invoke(t32914, NM(265), SITE(21247), t32915, uint32_t(4)); }); });
for (Walk t32916(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32916.next();) { const Value t32917 = listOf(t32916.now()); Value u_21019 = element(t32917, 0.0); Value a2_21020 = element(t32917, 1.0);
(void)({ const Value t32918 = g_21017; ({ const Value t32919[] = {u_21019, ({ const Value t32920[] = {get(L3_18623->v, NM(337), SITE(21248)), a2_21020}; call(G.css2_1625, undefined, t32920, uint32_t(2)); })}; invoke(t32918, NM(43), SITE(21249), t32919, uint32_t(2)); }); });
}
(void)({ const Value t32921 = g_21017; set(c2_18566->v, NM(25), t32921, SITE(21250)); t32921; });
(void)({ const Value t32922 = c2_18566->v; ({ const Value t32923[] = {get(box10_18567, NM(7), SITE(21251)), Value((num(yh_18599->v) - (0.05 * num(f3_18587->v)))), w_18571->v, Value(({ double t32924 = (num(add(bot_18600->v, Value(2.0))) - num(yh_18599->v)); (t32924 + (0.05 * num(f3_18587->v))); }))}; invoke(t32922, NM(44), SITE(21252), t32923, uint32_t(4)); }); });
(void)({ const Value t32925 = c2_18566->v; invoke(t32925, NM(38), SITE(21253), nullptr, uint32_t(0)); });
}
}
if (((less(z_20934, Value(150.0), 2) && less(z_20934, Value(60.0), 1)) && !truthy(inTunnel_18682->v))) {
(void)({ Value t32927 = ({ Value t32926 = G.Z3_1693; element(t32926, add(n3_20933->v, Value(1.0))); }); Value t32928 = Value(function(w2296, "", 1, {Value(reinterpret_cast<uint64_t>(land_18584), 0), z_20934}, 2)); f2001(z_20934, t32927, t32928, Value(function(w2297, "", 1, {z_20934, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(n3_20933), 0), world_18568}, 2)), near13_18708, box10_18567, right_18601, c2_18566, tone3_18665, line8_18661, L3_18623, airy2_18663, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, frost_18655, snowy7_18654, white2_18617, ground5_18658, st4_18569, here3_18594); });
}
if (truthy(({ const Value t32930 = ({ const Value t32929 = get(element(RG_18580->v, ra_18618->v), NM(478), SITE(21254)); !truthy(t32929) ? t32929 : Value(less(z_20934, Value(1000.0), 1)); }); !truthy(t32930) ? t32930 : Value(less(z_20934, Value(4000.0), 0)); }))) {
(void)f2016(num(n3_20933->v), z_20934, N8_20937, x02_20945, here3_18594, sunEl_18606, L3_18623, c2_18566, s2_18589, world_18568, PX_18602, SP_18667, Y_18724, time_18581, yh_18599, carX_18597, f3_18587, dz_18579);
}
if ((less(n3_20933->v, Value(3.0), 3) && less(n3_20933->v, Value(8.0), 0))) {
(void)f2020(num(n3_20933->v), z_20934, dx_20935, i0_20936, N8_20937, x02_20945, f3_18587, dz_18579, world_18568, B12_18725, Y_18724, land_18584, PY_18603, water5_18681, seaAt_18678, rill_18646, win3_18645, airy2_18663, PX_18602, keep4_18676, c2_18566, tone3_18665, L3_18623, white2_18617, line8_18661, yh_18599, H0_18596, st4_18569, here3_18594, carX_18597, s2_18589, STILL_18674, still__18675, box10_18567, ground5_18658, RG_18580, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, right_18601, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
if ((less(n3_20933->v, Value(4.0), 3) && less(n3_20933->v, Value(10.0), 2))) {
(void)f2017(num(n3_20933->v), world_18568, land_18584, PX_18602, PY_18603, WX_18624, f3_18587, dz_18579, RG_18580, ra_18618, rb_18619, box10_18567, right_18601, water5_18681, seaAt_18678, c2_18566, L3_18623, carX_18597, s2_18589, yh_18599, H0_18596);
}
(void)({ Value t32931 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t32932 = n3_20933->v; f1961(t32931, num(t32932), z_20934, (num(dew_18668->v) * (1.0 - (wet7_20940 / N8_20937))), Y_18724->v, N8_20937); });
if (equal(z_20934, Value(260.0))) {
(void)f1992(1.0, inTunnel_18682, L3_18623, w_18571, yh_18599, here3_18594, sunX_18608, box10_18567, c2_18566, bot_18600);
}
if (equal(z_20934, Value(68.0))) {
(void)({ Value t32940 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f1963(t32940, ({ double t32939 = ({ double t32938 = ({ double t32935 = (1.0 - (0.6 * num(f2221(TX(52), RG_18580, ra_18618, rt_18620, rb_18619)))); (t32935 * num(({ const Value t32933[] = {Value(((1.5 * num(({ const Value t32934[] = {get(element(RG_18580->v, ra_18618->v), NM(219), SITE(21255)), get(element(RG_18580->v, rb_18619->v), NM(219), SITE(21256)), rt_18620->v}; call(G.mix3_221, undefined, t32934, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_220, undefined, t32933, uint32_t(1)); }))); }); (t32938 * (1.0 - num(({ const Value t32936[] = {({ const Value t32937 = get(here3_18594->v, NM(189), SITE(21257)); truthy(t32937) ? t32937 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t32936, uint32_t(3)); })))); }); (t32939 * (1.0 - num(f2221(TX(1594), RG_18580, ra_18618, rt_18620, rb_18619)))); })); });
}
(void)f2286(num(n3_20933->v), z_20934, x02_20945, N8_20937, undefined, c2_18566, Y_18724, SP_18667, bot_18600, ROW6_18628, st4_18569, trees3_18755, RG_18580, ra_18618, rb_18619, world_18568, fronts14_18753, f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, smear_18666, WX_18624, land_18584, blocked_18714, PX_18602, PY_18603, bare6_18614, GOLDS_18651, L3_18623, SUN2_18625, SOFT8_18626, onGround_18629, seaNow_18690, CASTS_18627, LEAFS2_18650, autumn2_18613, tone3_18665, frost_18655, ground5_18658, mo_18573, airy2_18663, sunD_18607, white2_18617, line8_18661, yh_18599, H0_18596, snowy7_18654, here3_18594, tunnels_18710, stations_18711, sunX_18608, w_18571, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, X02_18700, X12_18701, pale2_18660, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, snow2_18615, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, FARS2_18695, motor_18696, across2_18736, dry6_18656, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
} }
}
if (((rowsOnly_18683 && !truthy(get(get(world_18568, NM(78), SITE(21258)), NM(607), SITE(21259)))) && !truthy(get(get(world_18568, NM(78), SITE(21260)), NM(846), SITE(21261))))) {
{
Value g_21023 = ({ const Value t32941 = c2_18566->v; ({ const Value t32942[] = {Value(0.0), add(yh_18599->v, Value((0.004 * num(f3_18587->v)))), Value(0.0), add(yh_18599->v, Value((0.02 * num(f3_18587->v))))}; invoke(t32941, NM(265), SITE(21262), t32942, uint32_t(4)); }); }); Value q2_21024 = ({ const Value t32943[] = {f2236(Value(7500.0), undefined, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(337), SITE(21263)), Value(0.35)}; call(G.mixc2_1626, undefined, t32943, uint32_t(3)); });
(void)({ const Value t32944 = g_21023; ({ const Value t32945[] = {Value(0.0), ({ const Value t32946[] = {q2_21024, Value(0.0)}; call(G.css2_1625, undefined, t32946, uint32_t(2)); })}; invoke(t32944, NM(43), SITE(21264), t32945, uint32_t(2)); }); });
(void)({ const Value t32947 = g_21023; ({ const Value t32948[] = {Value(1.0), ({ const Value t32949[] = {q2_21024}; call(G.css2_1625, undefined, t32949, uint32_t(1)); })}; invoke(t32947, NM(43), SITE(21265), t32948, uint32_t(2)); }); });
(void)({ const Value t32950 = g_21023; set(c2_18566->v, NM(25), t32950, SITE(21266)); t32950; });
(void)({ const Value t32951 = c2_18566->v; ({ const Value t32952[] = {get(box10_18567, NM(7), SITE(21267)), add(yh_18599->v, Value((0.004 * num(f3_18587->v)))), w_18571->v, Value((num(add(bot_18600->v, Value(2.0))) - num(yh_18599->v)))}; invoke(t32951, NM(44), SITE(21268), t32952, uint32_t(4)); }); });
}
}
if (rowsOnly_18683) {
{
(void)f169();
(void)({ const Value t32953 = c2_18566->v; invoke(t32953, NM(38), SITE(21269), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18623->v, here3_18594->v, view10_18604->v, f3_18587->v, yh_18599->v});
}
}
(void)f1992(0.3, inTunnel_18682, L3_18623, w_18571, yh_18599, here3_18594, sunX_18608, box10_18567, c2_18566, bot_18600);
if (truthy(({ const Value t32954 = get(element(RG_18580->v, ra_18618->v), NM(99), SITE(21270)); truthy(t32954) ? t32954 : get(element(RG_18580->v, rb_18619->v), NM(99), SITE(21271)); }))) {
(void)f2025(near13_18708, X12_18701, X02_18700, FARS2_18695, world_18568, along3_18777, frost_18655, L3_18623, c2_18566, PX_18602, PY_18603, smear_18666, line8_18661, box10_18567, right_18601, tone3_18665, airy2_18663, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, snowy7_18654, white2_18617, ground5_18658, st4_18569, here3_18594);
}
while (({ double t32955 = nx_18723; less(Value(t32955), lengthOf(things20_18722, SITE(21272)), 0); })) {
(void)f1991(element(things20_18722, ({ const double t32956 = nx_18723; nx_18723 = (t32956 + 1.0); t32956; })), f3_18587, dz_18579, PX_18602, PY_18603, world_18568, airy2_18663, tone3_18665, L3_18623, MATS_18652, line__18662, win3_18645, c2_18566, time_18581, bot_18600, big3_18669, here3_18594, land_18584, turn5_18583, box10_18567, right_18601, hour_18641, k_18586, rests_18570, carX_18597, s2_18589, st4_18569, yh_18599, H0_18596, ground5_18658, gone__18582, keep4_18676, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672, SOFT8_18626, LEAFS2_18650, WX_18624, note2_18670, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}

if (equal(get(st4_18569, NM(295), SITE(21273)), TX(1763))) {
{
(void)f169();
(void)({ const Value t32957 = c2_18566->v; invoke(t32957, NM(38), SITE(21274), nullptr, uint32_t(0)); });
return made(SHAPE(362), {L3_18623->v, here3_18594->v, view10_18604->v, f3_18587->v, yh_18599->v, f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)});
}
}
Value asphalt_18779 = f1998(frost_18655, L3_18623, snowy7_18654, white2_18617); Value edge5_18781 = Value(function(w2299, "edge5", 1, {Value(M7_18702), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(dX_18699), Value(reinterpret_cast<uint64_t>(PY_18603), 0), P14_18703, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2)); Value back5_18782 = Value(function(w2300, "back5", 1, {Value(M7_18702), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(dX_18699), Value(reinterpret_cast<uint64_t>(PY_18603), 0), P14_18703, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2));
Value solid__18783 = Value(array());
{
Value l_21037 = null;

{ double i_21040 = 0.0;
for (; (i_21040 <= M7_18702); (i_21040 = (i_21040 + 1.0))) {
if (f2301(i_21040, P14_18703, V3_18704)) {
{
if (!truthy(l_21037)) {
(void)({ const Value t32959 = solid__18783; ({ const Value t32960[] = {(l_21037 = Value(array()))}; invoke(t32959, NM(2), SITE(21275), t32960, uint32_t(1)); }); });
}
(void)({ const Value t32961 = l_21037; ({ const Value t32962[] = {Value(i_21040)}; invoke(t32961, NM(2), SITE(21276), t32962, uint32_t(1)); }); });
}
} else {
(void)(l_21037 = null);
}
} }
}
if (!truthy(inTunnel_18682->v)) {
for (Walk t32963(solid__18783); t32963.next();) { Value l_21041 = t32963.now();
{

(void)({ const Value t32964 = c2_18566->v; invoke(t32964, NM(159), SITE(21277), nullptr, uint32_t(0)); });
(void)({ const Value t32965 = l_21041; ({ const Value t32966[] = {Value(function(w2304, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(dX_18699), A3_18705, Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), world_18568, Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), P14_18703, V3_18704, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t32965, NM(21), SITE(21278), t32966, uint32_t(1)); }); });
{ double k2_21051 = (num(lengthOf(l_21041, SITE(21279))) - 1.0);
for (; (k2_21051 >= 0.0); (k2_21051 = (k2_21051 - 1.0))) {
(void)({ const Value t32968 = c2_18566->v; ({ Arr* t32969 = array(1); spread(t32969, f2303(element(l_21041, k2_21051), V3_18704, N__18706, A3_18705, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); const Value t32969r = invoke(t32968, NM(165), SITE(21280), t32969->a, uint32_t(t32969->n)); keep(t32969); t32969r; }); });
} }
(void)({ const Value t32970 = c2_18566->v; invoke(t32970, NM(164), SITE(21281), nullptr, uint32_t(0)); });
(void)({ Value t32973 = c2_18566->v; ({ const Value t32972 = (less(get(L3_18623->v, NM(616), SITE(21282)), Value(0.002), 1) ? f1994(Value(53.0), ground5_18658->v, Value(true), undefined, ground5_18658, c2_18566, box10_18567, right_18601, L3_18623, w_18571, sunX_18608, airy2_18663, st4_18569, here3_18594) : ({ const Value t32971[] = {ground5_18658->v}; call(G.css2_1625, undefined, t32971, uint32_t(1)); })); set(t32973, NM(25), t32972, SITE(21283)); t32972; }); });
(void)({ const Value t32974 = c2_18566->v; invoke(t32974, NM(161), SITE(21284), nullptr, uint32_t(0)); });
if (truthy(seaNow_18690->v)) {
{
(void)({ const Value t32975 = c2_18566->v; invoke(t32975, NM(159), SITE(21285), nullptr, uint32_t(0)); });
(void)({ const Value t32976 = l_21041; ({ const Value t32977[] = {Value(function(w2305, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(dX_18699), A3_18705, Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), world_18568, Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), P14_18703, V3_18704, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t32976, NM(21), SITE(21286), t32977, uint32_t(1)); }); });
(void)({ Value t32981 = c2_18566->v; ({ const Value t32980 = ({ const Value t32978[] = {({ const Value t32979[] = {ground5_18658->v, G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t32979, uint32_t(3)); }), Value(0.45)}; call(G.css2_1625, undefined, t32978, uint32_t(2)); }); set(t32981, NM(158), t32980, SITE(21287)); t32980; }); });
(void)({ const double t32982 = 0.9; set(c2_18566->v, NM(162), Value(t32982), SITE(21288)); t32982; });
(void)({ const Value t32983 = c2_18566->v; invoke(t32983, NM(163), SITE(21289), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32984(cuts2_18716); t32984.next();) { Value q2_21054 = t32984.now();
(void)f2109(q2_21054, f3_18587, dz_18579, X02_18700, X12_18701, along3_18777, smear_18666, L3_18623, world_18568, RG_18580, frost_18655, PX_18602, PY_18603, c2_18566, LEAFS2_18650, ground5_18658, box10_18567, h4_18572, line8_18661, white2_18617, snowy7_18654, carX_18597, s2_18589, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, inTunnel_18682, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, pale2_18660, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, dry6_18656, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
if (!truthy(inTunnel_18682->v)) {
(void)({ Value t32986; t32986 = ({ const Value t32987 = mo_18573->v; if (t32987.none()) goto L32985; ({ const Value t32988[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t32987, NM(848), SITE(21290), t32988, uint32_t(1)); }); }); L32985: t32986; });
}
for (Walk t32989(tunnels_18710->v); t32989.next();) { Value t_21055 = t32989.now();
if (truthy(get(t_21055, NM(76), SITE(21291)))) {
{
if (!truthy(({ const Value t32990 = get(world_18568, NM(78), SITE(21292)); ({ const Value t32991[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), t_21055}; invoke(t32990, NM(371), SITE(21293), t32991, uint32_t(2)); }); }))) {
(void)f2146(t_21055, world_18568, X02_18700, X12_18701, L3_18623, c2_18566, PX_18602, bot_18600, ground5_18658, PY_18603, s2_18589, pale2_18660, v_18576, smear_18666, k_18586, carX_18597, f3_18587, dz_18579, yh_18599, H0_18596, now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612);
}
(void)({ const Value t32992 = get(world_18568, NM(78), SITE(21294)); ({ const Value t32993[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), t_21055}; invoke(t32992, NM(1380), SITE(21295), t32993, uint32_t(2)); }); });
}
} else {
(void)f2146(t_21055, world_18568, X02_18700, X12_18701, L3_18623, c2_18566, PX_18602, bot_18600, ground5_18658, PY_18603, s2_18589, pale2_18660, v_18576, smear_18666, k_18586, carX_18597, f3_18587, dz_18579, yh_18599, H0_18596, now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612);
}
}
for (Walk t32994(near13_18708->v); t32994.next();) { Value g_21056 = t32994.now();
if (((equal(get(g_21056, NM(56), SITE(21296)), TX(48)) && less(Value((num(get(g_21056, NM(77), SITE(21297))) - 260.0)), X12_18701->v, 0)) && less(add(get(g_21056, NM(75), SITE(21298)), Value(260.0)), X02_18700->v, 1))) {
(void)({ Value t32996; t32996 = ({ const Value t32997 = get(world_18568, NM(78), SITE(21299)); const Value t32998 = get(t32997, NM(1381), SITE(21300)); if (t32998.none()) goto L32995; ({ const Value t32999[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), g_21056, Value(false)}; call(t32998, t32997, t32999, uint32_t(3)); }); }); L32995: t32996; });
}
}
(void)({ Value t33001; t33001 = ({ const Value t33002 = get(world_18568, NM(78), SITE(21301)); const Value t33003 = get(t33002, NM(542), SITE(21302)); if (t33003.none()) goto L33000; ({ const Value t33004[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; call(t33003, t33002, t33004, uint32_t(1)); }); }); L33000: t33001; });
for (Walk t33005(small11_18720); t33005.next();) { Value q2_21057 = t33005.now();
if (truthy(({ const bool t33008 = !truthy(get(q2_21057, NM(1382), SITE(21303))); !t33008 ? Value(t33008) : ({ const bool t33007 = less(get(q2_21057, NM(108), SITE(21304)), Value(45.0), 2); t33007 ? Value(t33007) : ({ const Value t33006 = motor_18696->v; !truthy(t33006) ? t33006 : Value(less(get(q2_21057, NM(108), SITE(21305)), Value(56.0), 0)); }); }); }))) {
(void)f2087(q2_21057, rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
}
for (Walk t33009(stations_18711->v); t33009.next();) { Value i_21058 = t33009.now();
if ((less(({ Value t33010 = get(i_21058, NM(77), SITE(21306)); add(t33010, get(G.STOP_672, NM(100), SITE(21307))); }), X02_18700->v, 1) && less(Value(({ Value t33011 = get(i_21058, NM(77), SITE(21308)); (num(t33011) - num(get(G.STOP_672, NM(100), SITE(21309)))); })), X12_18701->v, 0))) {
(void)({ const bool t33012 = true; set(i_21058, NM(120), Value(t33012), SITE(21310)); t33012; });
} else {
(void)({ const bool t33013 = false; set(i_21058, NM(120), Value(t33013), SITE(21311)); t33013; });
}
}
(void)({ const Value t33014 = c2_18566->v; invoke(t33014, NM(159), SITE(21312), nullptr, uint32_t(0)); });
{
double zb_21059 = (Jmax(3.0, ({ double t33015 = (num(eye4_18595->v) * num(f3_18587->v)); (t33015 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); })) - num(dz_18579->v));
for (Walk t33016(solid__18783); t33016.next();) { Value l_21060 = t33016.now();
{
(void)({ const Value t33017 = l_21060; ({ const Value t33018[] = {Value(function(w2306, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(dX_18699), N__18706, Value(reinterpret_cast<uint64_t>(PY_18603), 0), P14_18703, V3_18704, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t33017, NM(21), SITE(21313), t33018, uint32_t(1)); }); });
Value a2_21061 = element(l_21060, 0.0); Value b_21062 = element(l_21060, (num(lengthOf(l_21060, SITE(21314))) - 1.0));
(void)({ const Value t33019 = c2_18566->v; ({ const Value t33020[] = {(equal(b_21062, Value(M7_18702)) ? add(right_18601->v, Value(20.0)) : f2216(add(X02_18700->v, Value((num(b_21062) * dX_18699))), Value(zb_21059), carX_18597, s2_18589, f3_18587, dz_18579)), add(bot_18600->v, Value(2.0))}; invoke(t33019, NM(165), SITE(21315), t33020, uint32_t(2)); }); });
(void)({ const Value t33021 = c2_18566->v; ({ const Value t33022[] = {(truthy(a2_21061) ? f2216(add(X02_18700->v, Value((num(a2_21061) * dX_18699))), Value(zb_21059), carX_18597, s2_18589, f3_18587, dz_18579) : Value((num(get(box10_18567, NM(7), SITE(21316))) - 20.0))), add(bot_18600->v, Value(2.0))}; invoke(t33021, NM(165), SITE(21317), t33022, uint32_t(2)); }); });
(void)({ const Value t33023 = c2_18566->v; invoke(t33023, NM(164), SITE(21318), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33029 = c2_18566->v; ({ const Value t33028 = ({ const Value t33024[] = {(truthy(inTunnel_18682->v) ? ({ const Value t33025[] = {({ const Value t33026 = L3_18623->v; ({ const Value t33027[] = {f2229(TX(1761), now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612)}; invoke(t33026, NM(267), SITE(21319), t33027, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t33025, uint32_t(3)); }) : ground5_18658->v)}; call(G.css2_1625, undefined, t33024, uint32_t(1)); }); set(t33029, NM(25), t33028, SITE(21320)); t33028; }); });
(void)({ const Value t33030 = c2_18566->v; invoke(t33030, NM(161), SITE(21321), nullptr, uint32_t(0)); });
if ((less(get(L3_18623->v, NM(616), SITE(21322)), Value(0.02), 1) && !truthy(inTunnel_18682->v))) {
{
(void)({ Value t33033 = c2_18566->v; ({ const Value t33032 = ({ double t33031 = (0.15 - (0.01 * num(white2_18617->v))); f1993(t33031, (0.13 - (0.05 * num(white2_18617->v))), c2_18566, box10_18567, right_18601, w_18571, sunX_18608, L3_18623); }); set(t33033, NM(25), t33032, SITE(21323)); t33032; }); });
(void)({ const Value t33034 = c2_18566->v; invoke(t33034, NM(161), SITE(21324), nullptr, uint32_t(0)); });
}
}
for (Walk t33035(tunnels_18710->v); t33035.next();) { Value t_21067 = t33035.now();
{
double a2_21068 = Jmax(0.0, std::ceil((((num(get(t_21067, NM(77), SITE(21325))) - 4.0) - num(X02_18700->v)) / dX_18699))); double b_21069 = Jmin(M7_18702, std::floor(((num(add(get(t_21067, NM(75), SITE(21326)), Value(4.0))) - num(X02_18700->v)) / dX_18699)));
if ((b_21069 <= a2_21068)) {
continue;
}
double zb_21070 = (Jmax(4.0, ({ double t33036 = (num(eye4_18595->v) * num(f3_18587->v)); (t33036 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); })) - num(dz_18579->v)); double Xa_21071 = num(add(X02_18700->v, Value((a2_21068 * dX_18699)))); double Xb_21072 = num(add(X02_18700->v, Value((b_21069 * dX_18699)))); Value dark5_21073 = ({ const Value t33037[] = {({ const Value t33038 = L3_18623->v; ({ const Value t33039[] = {f2229(TX(1761), now4_18647, RG_18580, ra_18618, rb_18619, rt_18620, doy_18612)}; invoke(t33038, NM(267), SITE(21327), t33039, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t33037, uint32_t(3)); });
(void)({ const Value t33040 = c2_18566->v; invoke(t33040, NM(31), SITE(21328), nullptr, uint32_t(0)); });
(void)({ const Value t33041 = c2_18566->v; invoke(t33041, NM(159), SITE(21329), nullptr, uint32_t(0)); });
{ double i_21074 = a2_21068;
for (; (i_21074 <= b_21069); (i_21074 = (i_21074 + 1.0))) {
{
Value x_21075 = ({ Value t33043 = add(X02_18700->v, Value((i_21074 * dX_18699))); f2216(t33043, element(N__18706, i_21074), carX_18597, s2_18589, f3_18587, dz_18579); }); double y_21076 = ({ Value t33044 = add(element(P14_18703, i_21074), Value(0.02)); f2217(t33044, element(N__18706, i_21074), yh_18599, H0_18596, f3_18587, dz_18579); });
if ((i_21074 > a2_21068)) { (void)({ const Value t33045 = c2_18566->v; ({ const Value t33046[] = {x_21075, Value(y_21076)}; invoke(t33045, NM(165), SITE(21330), t33046, uint32_t(2)); }); });
 } else { (void)({ const Value t33047 = c2_18566->v; ({ const Value t33048[] = {x_21075, Value(y_21076)}; invoke(t33047, NM(166), SITE(21331), t33048, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33049 = c2_18566->v; ({ const Value t33050[] = {f2216(Value(Xb_21072), Value(zb_21070), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t33049, NM(165), SITE(21332), t33050, uint32_t(2)); }); });
(void)({ const Value t33051 = c2_18566->v; ({ const Value t33052[] = {f2216(Value(Xa_21071), Value(zb_21070), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t33051, NM(165), SITE(21333), t33052, uint32_t(2)); }); });
(void)({ const Value t33053 = c2_18566->v; invoke(t33053, NM(164), SITE(21334), nullptr, uint32_t(0)); });
(void)({ Value t33056 = c2_18566->v; ({ const Value t33055 = ({ const Value t33054[] = {dark5_21073}; call(G.css2_1625, undefined, t33054, uint32_t(1)); }); set(t33056, NM(25), t33055, SITE(21335)); t33055; }); });
(void)({ const Value t33057 = c2_18566->v; invoke(t33057, NM(161), SITE(21336), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18682->v)) {
{
(void)({ Value t33060 = c2_18566->v; ({ const Value t33059 = ({ const Value t33058[] = {line8_18661->v, Value(0.5)}; call(G.css2_1625, undefined, t33058, uint32_t(2)); }); set(t33060, NM(158), t33059, SITE(21337)); t33059; }); });
(void)({ const double t33061 = 1.0; set(c2_18566->v, NM(162), Value(t33061), SITE(21338)); t33061; });
(void)({ const Value t33062 = c2_18566->v; invoke(t33062, NM(163), SITE(21339), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33063 = c2_18566->v; invoke(t33063, NM(290), SITE(21340), nullptr, uint32_t(0)); });
(void)({ const Value t33064 = c2_18566->v; invoke(t33064, NM(159), SITE(21341), nullptr, uint32_t(0)); });
{ double j_21077 = 0.0;
for (; (j_21077 < 4.0); (j_21077 = (j_21077 + 1.0))) {
for (Walk t33066(listed({Value(0.0), Value(1.0)})); t33066.next();) { Value back__21078 = t33066.now();
{ double i_21079 = 0.0;
for (; (i_21079 <= 24.0); (i_21079 = (i_21079 + 1.0))) {
{
double u_21080 = (truthy(back__21078) ? (24.0 - i_21079) : i_21079); Value X_21081 = add(s2_18589->v, Value(({ double t33069 = (num(({ Value t33068 = get(box10_18567, NM(7), SITE(21342)); add(t33068, Value(((num(w_18571->v) * u_21080) / 24.0))); })) - num(carX_18597->v)); (t33069 / (num(f3_18587->v) / 26.0)); }))); double y_21082 = ({ double t33076 = ({ double t33074 = ({ double t33072 = (f2217(({ const Value t33070 = world_18568; ({ const Value t33071[] = {s2_18589->v}; invoke(t33070, NM(40), SITE(21343), t33071, uint32_t(1)); }); }), Value(26.0), yh_18599, H0_18596, f3_18587, dz_18579) + 26.0); (t33072 + (j_21077 * 52.0)); }); (t33074 + (22.0 * num(({ const Value t33073[] = {get(world_18568, NM(106), SITE(21344)), Value((655.0 + j_21077)), Value((num(X_21081) / 60.0))}; call(G.noise_225, undefined, t33073, uint32_t(3)); })))); }); (t33076 + (truthy(back__21078) ? (9.0 + (7.0 * num(({ const Value t33075[] = {get(world_18568, NM(106), SITE(21345)), Value((659.0 + j_21077)), Value((num(X_21081) / 34.0))}; call(G.noise_225, undefined, t33075, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t33077 = c2_18566->v; const Value t33078 = element(t33077, (truthy(({ const double t33079 = i_21079; truthy(t33079) ? Value(t33079) : back__21078; })) ? TX(102) : TX(103))); ({ const Value t33080[] = {({ Value t33081 = get(box10_18567, NM(7), SITE(21346)); add(t33081, Value(((num(w_18571->v) * u_21080) / 24.0))); }), Value(y_21082)}; call(t33078, t33077, t33080, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t33085 = c2_18566->v; ({ const Value t33084 = ({ const Value t33082[] = {({ const Value t33083[] = {dark5_21073, pale2_18660->v, Value(0.1)}; call(G.mixc2_1626, undefined, t33083, uint32_t(3)); })}; call(G.css2_1625, undefined, t33082, uint32_t(1)); }); set(t33085, NM(25), t33084, SITE(21347)); t33084; }); });
(void)({ const Value t33086 = c2_18566->v; invoke(t33086, NM(161), SITE(21348), nullptr, uint32_t(0)); });
(void)({ const Value t33087 = c2_18566->v; invoke(t33087, NM(38), SITE(21349), nullptr, uint32_t(0)); });
if (truthy(get(t_21067, NM(76), SITE(21350)))) {
(void)({ const Value t33088 = get(world_18568, NM(78), SITE(21351)); ({ const Value t33089[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), t_21067}; invoke(t33088, NM(651), SITE(21352), t33089, uint32_t(2)); }); });
}
}
}
for (Walk t33090(bridges_18709); t33090.next();) { Value b_21083 = t33090.now();
{
double n3_21084 = Jmax(1.0, Jround((num(get(b_21083, NM(58), SITE(21353))) / 42.0))); Value a2_21085 = ({ const Value t33091[] = {({ const Value t33092[] = {line8_18661->v, get(L3_18623->v, NM(78), SITE(21354)), Value(0.35)}; call(G.mixc2_1626, undefined, t33092, uint32_t(3)); })}; call(G.css2_1625, undefined, t33091, uint32_t(1)); });
(void)({ const Value t33093 = a2_21085; set(c2_18566->v, NM(158), t33093, SITE(21355)); t33093; });
(void)({ Value t33100 = c2_18566->v; ({ const Value t33099 = ({ const Value t33094[] = {({ const Value t33095[] = {({ const Value t33096 = L3_18623->v; ({ const Value t33097[] = {({ const Value t33098[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_18623->v, NM(616), SITE(21356))}; call(G.mixc2_1626, undefined, t33098, uint32_t(3)); })}; invoke(t33096, NM(267), SITE(21357), t33097, uint32_t(1)); }); }), get(L3_18623->v, NM(78), SITE(21358)), Value(0.3)}; call(G.mixc2_1626, undefined, t33095, uint32_t(3)); })}; call(G.css2_1625, undefined, t33094, uint32_t(1)); }); set(t33100, NM(25), t33099, SITE(21359)); t33099; }); });
{ double i_21086 = 1.0;
for (; (i_21086 < n3_21084); (i_21086 = (i_21086 + 1.0))) {
{
Value X_21087 = ({ Value t33103 = get(b_21083, NM(77), SITE(21360)); add(t33103, Value((({ Value t33102 = get(b_21083, NM(58), SITE(21361)); (num(t33102) * i_21086); }) / n3_21084))); }); Value x_21088 = f2216(X_21087, Value(31.0), carX_18597, s2_18589, f3_18587, dz_18579); double W8_21089 = ({ double t33104 = (1.3 * num(f3_18587->v)); (t33104 / num(add(Value(31.0), dz_18579->v))); });
if ((less(x_21088, Value((num(get(box10_18567, NM(7), SITE(21362))) - 20.0)), 0) || less(x_21088, add(right_18601->v, Value(20.0)), 1))) {
continue;
}
double y_21090 = f2217(Value((num(({ const Value t33105 = world_18568; ({ const Value t33106[] = {X_21087}; invoke(t33105, NM(40), SITE(21363), t33106, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ const Value t33107 = c2_18566->v; invoke(t33107, NM(159), SITE(21364), nullptr, uint32_t(0)); });
(void)({ const Value t33108 = c2_18566->v; ({ const Value t33109[] = {Value((num(x_21088) - (W8_21089 / 2.0))), Value(y_21090), Value(W8_21089), Value(((num(bot_18600->v) - y_21090) + 4.0))}; invoke(t33108, NM(214), SITE(21365), t33109, uint32_t(4)); }); });
(void)({ const Value t33110 = c2_18566->v; invoke(t33110, NM(161), SITE(21366), nullptr, uint32_t(0)); });
(void)({ const double t33111 = 0.8; set(c2_18566->v, NM(162), Value(t33111), SITE(21367)); t33111; });
(void)({ const Value t33112 = c2_18566->v; invoke(t33112, NM(163), SITE(21368), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t33113(stations_18711->v); t33113.next();) { Value i_21091 = t33113.now();
if (truthy(get(i_21091, NM(120), SITE(21369)))) {
(void)({ const Value t33114 = (equal(get(i_21091, NM(56), SITE(21370)), TX(41)) ? G.restBack_6045 : G.shopBack_6037); ({ const Value t33115[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), i_21091}; call(t33114, undefined, t33115, uint32_t(2)); }); });
}
}
Value tar__18784 = ({ const Value t33116[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), X02_18700->v, X12_18701->v}; call(G.baseOf_1612, undefined, t33116, uint32_t(3)); });
(void)({ const Value t33117 = c2_18566->v; invoke(t33117, NM(159), SITE(21371), nullptr, uint32_t(0)); });
(void)f2299(A3_18705, undefined, M7_18702, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)f2300(N__18706, undefined, M7_18702, c2_18566, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)({ const Value t33118 = c2_18566->v; invoke(t33118, NM(164), SITE(21372), nullptr, uint32_t(0)); });
(void)({ Value t33121 = c2_18566->v; ({ const Value t33120 = ({ const Value t33119[] = {tar__18784}; call(G.css2_1625, undefined, t33119, uint32_t(1)); }); set(t33121, NM(25), t33120, SITE(21373)); t33120; }); });
(void)({ const Value t33122 = c2_18566->v; invoke(t33122, NM(161), SITE(21374), nullptr, uint32_t(0)); });
Value RR__18785 = made(SHAPE(363), {A3_18705, N__18706, P14_18703, Q__18707, Value(M7_18702), Value(dX_18699), X02_18700->v, X12_18701->v, asphalt_18779, rail3_18793, inTunnel_18682->v, DIRTY_18697, BLIND_18698});
{
Value tops2_21092 = ({ const Value t33123 = world_18568; ({ const Value t33124[] = {X02_18700->v, X12_18701->v}; invoke(t33123, NM(404), SITE(21375), t33124, uint32_t(2)); }); });
{ double i_21093 = 0.0;
for (; (i_21093 <= M7_18702); (i_21093 = (i_21093 + 1.0))) {
{
double X_21094 = num(add(X02_18700->v, Value((i_21093 * dX_18699))));
(void)({ double t33129 = i_21093; ({ const double t33128 = (truthy(({ const Value t33126 = tops2_21092; ({ const Value t33127[] = {Value(function(w2307, "", 1, {Value(X_21094)}, 2))}; invoke(t33126, NM(55), SITE(21376), t33127, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18697, Value(t33129), Value(t33128)); t33128; }); });
(void)({ double t33133 = i_21093; ({ const double t33132 = (truthy(({ const Value t33130 = world_18568; ({ const Value t33131[] = {Value(X_21094)}; invoke(t33130, NM(403), SITE(21377), t33131, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18698, Value(t33133), Value(t33132)); t33132; }); });
}
} }
}
(void)({ const Value t33134[] = {Value(function(w2308, "", 0, {RR__18785, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))}; call(G.plain_438, undefined, t33134, uint32_t(1)); });
(void)({ const Value t33135 = c2_18566->v; invoke(t33135, NM(159), SITE(21378), nullptr, uint32_t(0)); });
(void)f2299(A3_18705, undefined, M7_18702, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)f2300(N__18706, undefined, M7_18702, c2_18566, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)({ const Value t33136 = c2_18566->v; invoke(t33136, NM(164), SITE(21379), nullptr, uint32_t(0)); });
if ((less(get(L3_18623->v, NM(616), SITE(21380)), Value(0.02), 1) && !truthy(inTunnel_18682->v))) {
{
(void)({ Value t33138 = c2_18566->v; ({ const Value t33137 = f1993(0.17, 0.11, c2_18566, box10_18567, right_18601, w_18571, sunX_18608, L3_18623); set(t33138, NM(25), t33137, SITE(21381)); t33137; }); });
(void)({ const Value t33139 = c2_18566->v; invoke(t33139, NM(161), SITE(21382), nullptr, uint32_t(0)); });
}
}
double soiled_18786 = (1.0 - ((0.85 * num(({ const Value t33140 = DIRTY_18697; ({ const Value t33141[] = {Value(function(w2309, "", 2, {}, 2)), Value(0.0)}; invoke(t33140, NM(498), SITE(21383), t33141, uint32_t(2)); }); }))) / (M7_18702 + 1.0)));
if (less(get(here3_18594->v, NM(488), SITE(21384)), Value(0.05), 1)) {
{
{
Value g_21098 = ({ const Value t33142 = c2_18566->v; ({ const Value t33143[] = {get(box10_18567, NM(7), SITE(21385)), Value(0.0), right_18601->v, Value(0.0)}; invoke(t33142, NM(265), SITE(21386), t33143, uint32_t(4)); }); });
{ double i_21099 = 0.0;
for (; (i_21099 <= 4.0); (i_21099 = (i_21099 + 1.0))) {
(void)({ const Value t33145 = g_21098; ({ const Value t33146[] = {Value((i_21099 / 4.0)), ({ const Value t33147[] = {({ const Value t33148[] = {({ const Value t33149 = L3_18623->v; ({ const Value t33150[] = {Value((i_21099 / 4.0))}; invoke(t33149, NM(348), SITE(21387), t33150, uint32_t(1)); }); }), G.WHITE8_1699, Value(0.1)}; call(G.mixc2_1626, undefined, t33148, uint32_t(3)); }), Value(((0.28 * num(get(here3_18594->v, NM(488), SITE(21388)))) * soiled_18786))}; call(G.css2_1625, undefined, t33147, uint32_t(2)); })}; invoke(t33145, NM(43), SITE(21389), t33146, uint32_t(2)); }); });
} }
(void)({ const Value t33151 = g_21098; set(c2_18566->v, NM(25), t33151, SITE(21390)); t33151; });
}
(void)({ const Value t33152 = c2_18566->v; invoke(t33152, NM(161), SITE(21391), nullptr, uint32_t(0)); });
}
}
Value mark_18787 = ({ const Value t33153[] = {get(L3_18623->v, NM(48), SITE(21392)), G.WHITE8_1699, Value((0.45 + (0.3 * num(get(L3_18623->v, NM(263), SITE(21393))))))}; call(G.mixc2_1626, undefined, t33153, uint32_t(3)); });
(void)({ const Value t33154[] = {Value(function(w2310, "", 0, {RR__18785, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))}; call(G.plain_438, undefined, t33154, uint32_t(1)); });
(void)({ Value t33156; t33156 = ({ const Value t33157 = get(world_18568, NM(78), SITE(21394)); const Value t33158 = get(t33157, NM(412), SITE(21395)); if (t33158.none()) goto L33155; ({ const Value t33159[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), made(SHAPE(364), {A3_18705, N__18706, Value(M7_18702), X02_18700->v, Value(dX_18699), P14_18703})}; call(t33158, t33157, t33159, uint32_t(2)); }); }); L33155: t33156; });
for (Walk t33160(bridges_18709); t33160.next();) { Value b_21100 = t33160.now();
{
Value a2_21101 = ({ const Value t33161[] = {Value(std::floor(((num(get(b_21100, NM(77), SITE(21396))) - num(X02_18700->v)) / dX_18699))), Value(0.0), Value(M7_18702)}; call(G.clamp4_220, undefined, t33161, uint32_t(3)); }); Value e_21102 = ({ const Value t33162[] = {Value(std::ceil(((num(get(b_21100, NM(75), SITE(21397))) - num(X02_18700->v)) / dX_18699))), Value(0.0), Value(M7_18702)}; call(G.clamp4_220, undefined, t33162, uint32_t(3)); });
(void)({ const Value t33163 = c2_18566->v; invoke(t33163, NM(159), SITE(21398), nullptr, uint32_t(0)); });
{ Value i_21103 = a2_21101;
for (; less(i_21103, e_21102, 2); (i_21103 = Value((num(i_21103) + 1.0)))) {
(void)({ const Value t33165 = c2_18566->v; ({ const Value t33166[] = {({ Value t33167 = add(X02_18700->v, Value((num(i_21103) * dX_18699))); f2216(t33167, element(N__18706, i_21103), carX_18597, s2_18589, f3_18587, dz_18579); }), Value(({ Value t33168 = element(P14_18703, i_21103); f2217(t33168, element(N__18706, i_21103), yh_18599, H0_18596, f3_18587, dz_18579); }))}; invoke(t33165, NM(165), SITE(21399), t33166, uint32_t(2)); }); });
} }
{ Value i_21104 = e_21102;
for (; less(i_21104, a2_21101, 3); (i_21104 = Value((num(i_21104) - 1.0)))) {
(void)({ const Value t33170 = c2_18566->v; ({ const Value t33171[] = {({ Value t33172 = add(X02_18700->v, Value((num(i_21104) * dX_18699))); f2216(t33172, element(N__18706, i_21104), carX_18597, s2_18589, f3_18587, dz_18579); }), Value(({ double t33173 = (num(element(P14_18703, i_21104)) - 1.5); f2217(Value(t33173), element(N__18706, i_21104), yh_18599, H0_18596, f3_18587, dz_18579); }))}; invoke(t33170, NM(165), SITE(21400), t33171, uint32_t(2)); }); });
} }
(void)({ const Value t33174 = c2_18566->v; invoke(t33174, NM(164), SITE(21401), nullptr, uint32_t(0)); });
(void)({ Value t33181 = c2_18566->v; ({ const Value t33180 = ({ const Value t33175[] = {({ const Value t33176[] = {({ const Value t33177 = L3_18623->v; ({ const Value t33178[] = {({ const Value t33179[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_18623->v, NM(616), SITE(21402))}; call(G.mixc2_1626, undefined, t33179, uint32_t(3)); })}; invoke(t33177, NM(267), SITE(21403), t33178, uint32_t(1)); }); }), get(L3_18623->v, NM(78), SITE(21404)), Value(0.25)}; call(G.mixc2_1626, undefined, t33176, uint32_t(3)); })}; call(G.css2_1625, undefined, t33175, uint32_t(1)); }); set(t33181, NM(25), t33180, SITE(21405)); t33180; }); });
(void)({ const Value t33182 = c2_18566->v; invoke(t33182, NM(161), SITE(21406), nullptr, uint32_t(0)); });
(void)({ Value t33185 = c2_18566->v; ({ const Value t33184 = ({ const Value t33183[] = {line8_18661->v, Value(0.8)}; call(G.css2_1625, undefined, t33183, uint32_t(2)); }); set(t33185, NM(158), t33184, SITE(21407)); t33184; }); });
(void)({ const double t33186 = 0.9; set(c2_18566->v, NM(162), Value(t33186), SITE(21408)); t33186; });
(void)({ const Value t33187 = c2_18566->v; invoke(t33187, NM(163), SITE(21409), nullptr, uint32_t(0)); });
(void)({ Value t33188 = get(b_21100, NM(77), SITE(21410)); f2138(t33188, get(b_21100, NM(75), SITE(21411)), FARS2_18695->v, Value(1.1), Value(1.0), undefined, X02_18700, X12_18701, f3_18587, dz_18579, c2_18566, along3_18777, PX_18602, PY_18603, world_18568, L3_18623, pale2_18660, smear_18666, carX_18597, s2_18589, yh_18599, H0_18596); });
}
}
(void)({ Value t33190; t33190 = ({ const Value t33191 = mo_18573->v; if (t33191.none()) goto L33189; ({ const Value t33192[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33191, NM(412), SITE(21412), t33192, uint32_t(1)); }); }); L33189: t33190; });
if (!truthy(inTunnel_18682->v)) {
(void)({ Value t33194; t33194 = ({ const Value t33195 = get(world_18568, NM(78), SITE(21413)); const Value t33196 = get(t33195, NM(1385), SITE(21414)); if (t33196.none()) goto L33193; ({ const Value t33197[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; call(t33196, t33195, t33197, uint32_t(1)); }); }); L33193: t33194; });
}
if (truthy(({ const bool t33198 = (less(white2_18617->v, Value(0.35), 1) && !truthy(inTunnel_18682->v)); !t33198 ? Value(t33198) : get(get(world_18568, NM(78), SITE(21415)), NM(1386), SITE(21416)); }))) {
(void)f2115(FARS2_18695, f3_18587, dz_18579, world_18568, white2_18617, near13_18708, blocked_18714, bridges_18709, stop2_18712, L3_18623, c2_18566, PX_18602, PY_18603, X02_18700, X12_18701, tunnels_18710, stations_18711, carX_18597, s2_18589, yh_18599, H0_18596);
}
if (truthy(({ const bool t33199 = !truthy(inTunnel_18682->v); !t33199 ? Value(t33199) : lengthOf(CASTS_18627->v, SITE(21417)); }))) {
{
(void)({ const Value t33200 = Value(function(w2311, "", 0, {Value(M7_18702), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(dX_18699), A3_18705, Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), P14_18703, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), box10_18567, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2)); set(ROW6_18628->v, NM(13), t33200, SITE(21418)); t33200; });
(void)f2030(lengthOf(G.Z3_1693, SITE(21419)), Value(40.0), CASTS_18627, c2_18566, ROW6_18628, L3_18623, SUN2_18625, SOFT8_18626, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
}
(void)f2134(inTunnel_18682, land_18584, X02_18700, X12_18701, along3_18777, c2_18566, PX_18602, PY_18603, world_18568, frost_18655, asphalt_18779, L3_18623, ground5_18658, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, snowy7_18654, white2_18617);
for (Walk t33201(small11_18720); t33201.next();) { Value q2_21110 = t33201.now();
if (truthy(get(q2_21110, NM(1382), SITE(21420)))) {
(void)f2087(q2_21110, rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
} else {
if (truthy(({ const bool t33204 = less(get(q2_21110, NM(108), SITE(21421)), Value(45.0), 1); !t33204 ? Value(t33204) : ({ const Value t33202 = get(land_18584->v, NM(84), SITE(21422)); ({ const Value t33203[] = {get(q2_21110, NM(64), SITE(21423))}; invoke(t33202, NM(1387), SITE(21424), t33203, uint32_t(1)); }); }); }))) {
(void)f2131(q2_21110, world_18568, land_18584, PX_18602, PY_18603, L3_18623, ground5_18658, c2_18566, frost_18655, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, snowy7_18654, white2_18617);
}
}
}
(void)f2124(world_18568, land_18584, X02_18700, X12_18701, rail3_18793, f3_18587, dz_18579, smear_18666, PX_18602, PY_18603, c2_18566, along3_18777, L3_18623, pale2_18660, carX_18597, s2_18589, yh_18599, H0_18596);
if (truthy(WX_18624->v)) {
(void)f2141(Value(function(w2312, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18624), 0), Q__18707, Value(M7_18702), edge5_18781, back5_18782, A3_18705, N__18706, P14_18703, Value(dX_18699), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), lane3_18691, asphalt_18779, Value(reinterpret_cast<uint64_t>(stop2_18712), 0), Value(reinterpret_cast<uint64_t>(blocked_18714), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), DIRTY_18697, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2)), inTunnel_18682, tunnels_18710, c2_18566, box10_18567, right_18601, bot_18600, X02_18700, X12_18701, PX_18602, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
hot3_18797->v = Value(function(w2314, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(highK_18634), 0)}, 2));
(void)f2157(Value(true), X02_18700, X12_18701, RG_18580, world_18568, blocked_18714, land_18584, stop2_18712, near13_18708, f3_18587, dz_18579, smear_18666, mo_18573, PX_18602, PY_18603, hot3_18797, L3_18623, c2_18566, tunnels_18710, stations_18711, carX_18597, s2_18589, yh_18599, H0_18596, lamps3_18636, lampK_18633, glare_18640, own8_18574, highK_18634, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, v_18576, vel_18575, k_18586, bot_18600, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
for (Walk t33205(near13_18708->v); t33205.next();) { Value i_21119 = t33205.now();
if ((equal(get(i_21119, NM(56), SITE(21425)), TX(52)) && !truthy(get(i_21119, NM(94), SITE(21426))))) {
(void)f2159(i_21119, near13_18708, X02_18700, X12_18701, f3_18587, dz_18579, smear_18666, PX_18602, PY_18603, world_18568, L3_18623, glare_18640, c2_18566, thick_18642, line8_18661, mo_18573, carX_18597, s2_18589, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
}
}
for (Walk t33206(near13_18708->v); t33206.next();) { Value i_21120 = t33206.now();
(void)f2163(i_21120, hot3_18797->v, world_18568, f3_18587, dz_18579, PX_18602, box10_18567, right_18601, L3_18623, c2_18566, near13_18708, board9_18801, st4_18569, PY_18603, line8_18661, pale2_18660, smear_18666, RG_18580, land_18584, carX_18597, s2_18589, yh_18599, H0_18596);
}
for (Walk t33207(({ const Value t33208 = world_18568; ({ const Value t33209[] = {Value((num(X02_18700->v) - 30.0)), add(X12_18701->v, Value(440.0))}; invoke(t33208, NM(405), SITE(21427), t33209, uint32_t(2)); }); })); t33207.next();) { Value e_21121 = t33207.now();
if (less(get(e_21121, NM(114), SITE(21428)), Value(0.0), 1)) {
(void)({ Value t33210 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f1932(t33210, e_21121, board9_18801->v, laneTxt_18802, f2261(get(e_21121, NM(77), SITE(21429)), world_18568, land_18584)); });
}
}
(void)({ const Value t33211 = get(world_18568, NM(1388), SITE(21430)); ({ const Value t33212[] = {made(SHAPE(365), {Value((less(get(get(land_18584->v, NM(583), SITE(21431)), NM(922), SITE(21432)), Value(0.5), 1) && less(get(get(land_18584->v, NM(583), SITE(21433)), NM(1390), SITE(21434)), Value(2.0), 0))), own8_18574->v, vel_18575->v, time_18581->v, len2_18585->v, get(L3_18623->v, NM(203), SITE(21435)), here3_18594->v, doy_18612->v, get(get(land_18584->v, NM(583), SITE(21436)), NM(183), SITE(21437)), get(land_18584->v, NM(1332), SITE(21438))})}; invoke(t33211, NM(397), SITE(21439), t33212, uint32_t(1)); }); });
Value fuel2_18806 = get(st4_18569, NM(441), SITE(21440)); T4_18807->v = ({ const Value t33213 = get(land_18584->v, NM(583), SITE(21441)); ({ const Value t33214[] = {made(SHAPE(366), {get(st4_18569, NM(56), SITE(21442)), own8_18574->v, vel_18575->v, time_18581->v, get(L3_18623->v, NM(203), SITE(21443)), ({ const Value t33215 = get(st4_18569, NM(583), SITE(21444)); !t33215.none() ? t33215 : Value(1.0); }), get(st4_18569, NM(422), SITE(21445)), made(SHAPE(367), {G.ART_1313}), Value(less(off3_18577, Value(0.4), 1)), get(st4_18569, NM(1286), SITE(21446)), off3_18577, ({ const Value t33216 = get(st4_18569, NM(258), SITE(21447)); !truthy(t33216) ? t33216 : made(SHAPE(368), {lampK_18633->v, highK_18634->v}); }), get(st4_18569, NM(1392), SITE(21448)), len2_18585->v, get(st4_18569, NM(122), SITE(21449)), get(st4_18569, NM(1393), SITE(21450)), made(SHAPE(369), {white2_18617->v, Value((less(doy_18612->v, Value(332.0), 1) && less(doy_18612->v, Value(359.0), 0)))}), get(st4_18569, NM(549), SITE(21451)), get(st4_18569, NM(1394), SITE(21452)), get(st4_18569, NM(337), SITE(21453))})}; invoke(t33213, NM(397), SITE(21454), t33214, uint32_t(1)); }); }); out10_18808->v = get(T4_18807->v, NM(922), SITE(21455)); zMe_18809->v = Value((num(({ Value t33222 = G.D4_1692; add(t33222, Value(({ Value t33221 = ({ const Value t33217[] = {({ const Value t33218 = world_18568; ({ const Value t33219[] = {own8_18574->v}; invoke(t33218, NM(116), SITE(21456), t33219, uint32_t(1)); }); }), out10_18808->v}; call(G.oursAt_236, undefined, t33217, uint32_t(2)); }); (num(t33221) * (1.0 - num(({ const Value t33220[] = {off3_18577, Value(0.5), Value(7.0)}; call(G.ease_223, undefined, t33220, uint32_t(3)); })))); }))); })) - num(off3_18577))); me_18810->v = Value((num(f3_18587->v) / num(add(zMe_18809->v, dz_18579->v)))); Value laneZ3_18811 = Value(function(w2317, "laneZ3", 1, {world_18568}, 2));
Value stage2_18820 = ({ const Value t33223 = get(T4_18807->v, NM(183), SITE(21457)); ({ const Value t33224[] = {Value(function(w2318, "", 1, {laneZ3_18811, Value(reinterpret_cast<uint64_t>(ride5_18814), 0), world_18568, Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(mo_18573), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(need3_18631), 0), Value(reinterpret_cast<uint64_t>(bore2_18630), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(onGround_18629), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0), Value(reinterpret_cast<uint64_t>(eye4_18595), 0), Value(reinterpret_cast<uint64_t>(note2_18670), 0), Value(reinterpret_cast<uint64_t>(rests_18570), 0), Value(reinterpret_cast<uint64_t>(facing_18610), 0), Value(reinterpret_cast<uint64_t>(w_18571), 0)}, 2))}; invoke(t33223, NM(16), SITE(21458), t33224, uint32_t(1)); }); });
(void)({ const Value t33225 = stage2_18820; ({ const Value t33226[] = {listed({Value((num(zMe_18809->v) - 0.01)), self2_18827})}; invoke(t33225, NM(2), SITE(21459), t33226, uint32_t(1)); }); });
{
Value i_21124 = ({ Value t33228; t33228 = ({ const Value t33229 = fuel2_18806; if (t33229.none()) goto L33227; get(t33229, NM(522), SITE(21460)); }); L33227: t33228; }); Value at14_21125 = (truthy(({ const Value t33230 = i_21124; !truthy(t33230) ? t33230 : Value((std::fabs((num(get(i_21124, NM(77), SITE(21461))) - num(own8_18574->v))) < 300.0)); })) ? i_21124 : null); bool here_2_21126 = ((!!truthy(at14_21125) && less(v_18576->v, Value(0.3), 0)) && less(off3_18577, Value(9.0), 1)); Value id_21128 = get(get(world_18568, NM(78), SITE(21462)), NM(49), SITE(21463));
(void)({ const Value t33231 = get(land_18584->v, NM(1397), SITE(21464)); ({ const Value t33232[] = {made(SHAPE(370), {own8_18574->v, vel_18575->v, get(st4_18569, NM(599), SITE(21465)), time_18581->v, fuel2_18806, len2_18585->v, off3_18577, Value(here_2_21126), made(SHAPE(369), {white2_18617->v, Value((less(doy_18612->v, Value(332.0), 1) && less(doy_18612->v, Value(359.0), 0)))})})}; invoke(t33231, NM(397), SITE(21466), t33232, uint32_t(1)); }); });
(void)({ const Value t33233 = get(land_18584->v, NM(871), SITE(21467)); ({ const Value t33234[] = {made(SHAPE(371), {Value((num(s2_18589->v) - num(({ const Value t33238 = ({ Value t33236; t33236 = ({ const Value t33237 = at14_21125; if (t33237.none()) goto L33235; get(t33237, NM(77), SITE(21468)); }); L33235: t33236; }); truthy(t33238) ? t33238 : Value(0.0); })))), dz_18579->v, time_18581->v, v_18576->v, Value(here_2_21126), listed({Value(f2320(get(box10_18567, NM(7), SITE(21469)), s2_18589, carX_18597, dz_18579, f3_18587, at14_21125)), Value(f2320(right_18601->v, s2_18589, carX_18597, dz_18579, f3_18587, at14_21125))}), ({ const Value t33247 = at14_21125; !truthy(t33247) ? t33247 : (({ Value t33246 = ({ Value t33244; t33244 = ({ const Value t33245 = get(land_18584->v, NM(824), SITE(21478)); if (t33245.none()) goto L33243; get(t33245, NM(77), SITE(21479)); }); L33243: t33244; }); equal(t33246, get(at14_21125, NM(77), SITE(21480))); }) ? get(land_18584->v, NM(824), SITE(21470)) : ({ const Value t33242 = made(SHAPE(372), {get(at14_21125, NM(77), SITE(21471)), (equal(get(at14_21125, NM(56), SITE(21472)), TX(41)) ? TX(41) : TX(40)), get(at14_21125, NM(106), SITE(21473)), (equal(get(at14_21125, NM(56), SITE(21475)), TX(41)) ? get(G.WC_1083, NM(859), SITE(21474)) : ({ const Value t33239[] = {world_18568, at14_21125}; call(G.doorOf_1070, undefined, t33239, uint32_t(2)); })), (equal(get(at14_21125, NM(56), SITE(21476)), TX(41)) ? null : ({ const Value t33240[] = {world_18568, at14_21125}; call(G.roomOf_1064, undefined, t33240, uint32_t(2)); })), ({ const Value t33241[] = {id_21128, at14_21125}; call(G.roofTop_1069, undefined, t33241, uint32_t(2)); })}); set(land_18584->v, NM(824), t33242, SITE(21477)); t33242; })); }), (truthy(({ const Value t33248 = at14_21125; !truthy(t33248) ? t33248 : Value(less(off3_18577, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(own8_18574->v) - num(get(at14_21125, NM(77), SITE(21481))))), zMe_18809->v, len2_18585->v}) : null), made(SHAPE(374), {id_21128, Value((!!truthy(at14_21125) && !!truthy(({ Value t33250; t33250 = ({ const Value t33251 = get(world_18568, NM(78), SITE(21482)); const Value t33252 = get(t33251, NM(884), SITE(21483)); if (t33252.none()) goto L33249; ({ const Value t33253[] = {world_18568, get(at14_21125, NM(77), SITE(21484))}; call(t33252, t33251, t33253, uint32_t(2)); }); }); L33249: t33250; })))), (truthy(({ const Value t33257 = ({ const Value t33254 = get(get(world_18568, NM(78), SITE(21486)), NM(884), SITE(21487)); !truthy(t33254) ? t33254 : at14_21125; }); !truthy(t33257) ? t33257 : ({ const Value t33255 = get(world_18568, NM(78), SITE(21488)); ({ const Value t33256[] = {world_18568, get(at14_21125, NM(77), SITE(21489))}; invoke(t33255, NM(884), SITE(21490), t33256, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_18594->v, NM(104), SITE(21485))), (less(get(here3_18594->v, NM(243), SITE(21492)), Value(0.1), 1) ? Value(0.0) : get(here3_18594->v, NM(103), SITE(21491))), Value((less(get(here3_18594->v, NM(243), SITE(21493)), Value(0.15), 1) ? 1.0 : 0.0)), white2_18617->v, get(L3_18623->v, NM(203), SITE(21494)), Value(Jmod(num(get(st4_18569, NM(122), SITE(21495))), 24.0)), ({ const Value t33262 = ({ const Value t33261 = ({ Value t33259; t33259 = ({ const Value t33260 = get(here3_18594->v, NM(273), SITE(21496)); if (t33260.none()) goto L33258; get(t33260, NM(897), SITE(21497)); }); L33258: t33259; }); !t33261.none() ? t33261 : get(here3_18594->v, NM(273), SITE(21498)); }); !t33262.none() ? t33262 : Value(3.0); }), ({ const Value t33263 = get(here3_18594->v, NM(1162), SITE(21499)); truthy(t33263) ? t33263 : Value(0.0); }), doy_18612->v, ({ const Value t33264 = get(st4_18569, NM(945), SITE(21500)); truthy(t33264) ? t33264 : Value(0.0); }), Value(!!truthy(get(st4_18569, NM(784), SITE(21501)))), get(L3_18623->v, NM(262), SITE(21502))})})}; invoke(t33233, NM(397), SITE(21503), t33234, uint32_t(1)); }); });
}
for (Walk t33265(stations_18711->v); t33265.next();) { Value i_21130 = t33265.now();
if (truthy(get(i_21130, NM(120), SITE(21504)))) {
{
Value q2_21131 = (truthy(({ const Value t33268 = ({ const Value t33266 = fuel2_18806; !truthy(t33266) ? t33266 : get(fuel2_18806, NM(522), SITE(21505)); }); !truthy(t33268) ? t33268 : Value((std::fabs(({ Value t33267 = get(get(fuel2_18806, NM(522), SITE(21506)), NM(77), SITE(21507)); (num(t33267) - num(get(i_21130, NM(77), SITE(21508)))); })) < 1.0)); })) ? fuel2_18806 : null);
(void)({ const Value t33269 = stage2_18820; ({ Arr* t33270 = array(3); spread(t33270, (equal(get(i_21130, NM(56), SITE(21514)), TX(41)) ? f849(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), i_21130) : ({ Value t33275 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f823(t33275, i_21130, q2_21131, (({ Value t33274 = ({ Value t33272; t33272 = ({ const Value t33273 = get(get(land_18584->v, NM(871), SITE(21510)), NM(927), SITE(21511)); if (t33273.none()) goto L33271; get(t33273, NM(77), SITE(21512)); }); L33271: t33272; }); equal(t33274, get(i_21130, NM(77), SITE(21513))); }) ? get(land_18584->v, NM(871), SITE(21509)) : null)); }))); spread(t33270, ({ const Value t33276 = get(land_18584->v, NM(1397), SITE(21515)); ({ const Value t33277[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), i_21130}; invoke(t33276, NM(1358), SITE(21516), t33277, uint32_t(2)); }); })); spread(t33270, (({ Value t33283 = ({ Value t33281; t33281 = ({ const Value t33282 = get(get(land_18584->v, NM(871), SITE(21519)), NM(927), SITE(21520)); if (t33282.none()) goto L33280; get(t33282, NM(77), SITE(21521)); }); L33280: t33281; }); equal(t33283, get(i_21130, NM(77), SITE(21522))); }) ? ({ const Value t33278 = get(land_18584->v, NM(871), SITE(21517)); ({ const Value t33279[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33278, NM(1358), SITE(21518), t33279, uint32_t(1)); }); }) : Value(array()))); const Value t33270r = invoke(t33269, NM(2), SITE(21523), t33270->a, uint32_t(t33270->n)); keep(t33270); t33270r; }); });
if (truthy(q2_21131)) {
{
Value p_21132 = f835(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), i_21130, q2_21131, own8_18574->v, len2_18585->v, undefined);
if (truthy(p_21132)) {
(void)({ const Value t33284 = stage2_18820; ({ const Value t33285[] = {p_21132}; invoke(t33284, NM(2), SITE(21524), t33285, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t33286(near13_18708->v); t33286.next();) { Value g_21133 = t33286.now();
if (((equal(get(g_21133, NM(56), SITE(21525)), TX(48)) && less(get(g_21133, NM(77), SITE(21526)), X12_18701->v, 0)) && less(get(g_21133, NM(75), SITE(21527)), X02_18700->v, 1))) {
(void)({ const Value t33287 = stage2_18820; ({ const Value t33288[] = {listed({Value(27.4), Value(function(w2321, "", 0, {world_18568, g_21133, st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2))})}; invoke(t33287, NM(2), SITE(21528), t33288, uint32_t(1)); }); });
}
}
(void)({ const Value t33289 = stage2_18820; ({ Arr* t33290 = array(2); spread(t33290, ({ const Value t33291 = get(world_18568, NM(1388), SITE(21529)); ({ const Value t33292[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33291, NM(1358), SITE(21530), t33292, uint32_t(1)); }); })); spread(t33290, f39(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672))); const Value t33290r = invoke(t33289, NM(2), SITE(21531), t33290->a, uint32_t(t33290->n)); keep(t33290); t33290r; }); });
if (truthy(get(get(world_18568, NM(78), SITE(21532)), NM(1358), SITE(21533)))) {
(void)({ const Value t33293 = stage2_18820; ({ Arr* t33294 = array(1); spread(t33294, ({ const Value t33295 = get(world_18568, NM(78), SITE(21534)); ({ const Value t33296[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33295, NM(1358), SITE(21535), t33296, uint32_t(1)); }); })); const Value t33294r = invoke(t33293, NM(2), SITE(21536), t33294->a, uint32_t(t33294->n)); keep(t33294); t33294r; }); });
}
if (truthy(WX_18624->v)) {
(void)({ const Value t33297 = stage2_18820; ({ Arr* t33298 = array(1); spread(t33298, ({ const Value t33299 = WX_18624->v; ({ const Value t33300[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), made(SHAPE(375), {get(T4_18807->v, NM(183), SITE(21537)), laneZ3_18811, f2216(own8_18574->v, zMe_18809->v, carX_18597, s2_18589, f3_18587, dz_18579), me_18810->v, zMe_18809->v, len2_18585->v, lamps3_18636->v})}; invoke(t33299, NM(1358), SITE(21538), t33300, uint32_t(2)); }); })); const Value t33298r = invoke(t33297, NM(2), SITE(21539), t33298->a, uint32_t(t33298->n)); keep(t33298); t33298r; }); });
}
(void)({ const Value t33301 = stage2_18820; ({ Arr* t33302 = array(1); spread(t33302, f1927(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), time_18581->v)); const Value t33302r = invoke(t33301, NM(2), SITE(21540), t33302->a, uint32_t(t33302->n)); keep(t33302); t33302r; }); });
{
Value d_21134 = ({ const Value t33303[] = {world_18568}; call(G.dustOf_1600, undefined, t33303, uint32_t(1)); });
(void)({ const Value t33304 = d_21134; ({ const Value t33305[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), T4_18807->v, made(SHAPE(376), {own8_18574->v, vel_18575->v, zMe_18809->v, len2_18585->v, Value(less(off3_18577, Value(0.4), 1)), white2_18617->v, ({ const Value t33306 = get(st4_18569, NM(116), SITE(21541)); truthy(t33306) ? t33306 : Value(0.0); })})}; invoke(t33304, NM(397), SITE(21542), t33305, uint32_t(3)); }); });
(void)({ const Value t33307 = stage2_18820; ({ Arr* t33308 = array(1); spread(t33308, ({ const Value t33309 = d_21134; ({ const Value t33310[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33309, NM(1358), SITE(21543), t33310, uint32_t(1)); }); })); const Value t33308r = invoke(t33307, NM(2), SITE(21544), t33308->a, uint32_t(t33308->n)); keep(t33308); t33308r; }); });
}
(void)({ const Value t33311 = stage2_18820; ({ const Value t33312[] = {Value(function(w2322, "", 2, {}, 2))}; invoke(t33311, NM(67), SITE(21545), t33312, uint32_t(1)); }); });
carY_18821->v = Value(f2217(get(here3_18594->v, NM(40), SITE(21546)), zMe_18809->v, yh_18599, H0_18596, f3_18587, dz_18579)); myX_18822->v = f2216(own8_18574->v, zMe_18809->v, carX_18597, s2_18589, f3_18587, dz_18579); pitch_18823->v = Value(std::atan((({ Value t33317 = ({ const Value t33313 = world_18568; ({ const Value t33314[] = {add(own8_18574->v, Value(1.3))}; invoke(t33313, NM(40), SITE(21547), t33314, uint32_t(1)); }); }); (num(t33317) - num(({ const Value t33315 = world_18568; ({ const Value t33316[] = {Value((num(own8_18574->v) - 1.3))}; invoke(t33315, NM(40), SITE(21548), t33316, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_18568, own8_18574->v);
Value tones_18824 = Value(object()); double kin3_18825 = f25(world_18568, own8_18574->v); mine5_18826->v = made(SHAPE(377), {Value(function(w2323, "tone", 1, {Value(kin3_18825), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), tones_18824, Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)), f2177(own8_18574->v, myX_18822->v, off3_18577, world_18568, L3_18623, facing_18610, sunX_18608, w_18571, near13_18708), ({ const Value t33318[] = {({ const Value t33319[] = {({ const Value t33320[] = {({ const Value t33321[] = {get(G.C_30, NM(37), SITE(21549))}; call(G.hex3_1624, undefined, t33321, uint32_t(1)); }), get(L3_18623->v, NM(231), SITE(21550)), Value((0.38 * num(get(L3_18623->v, NM(206), SITE(21551)))))}; call(G.mixc2_1626, undefined, t33320, uint32_t(3)); }), ({ const Value t33322[] = {get(L3_18623->v, NM(78), SITE(21552)), G.BLACK7_1702, Value(0.2)}; call(G.mixc2_1626, undefined, t33322, uint32_t(3)); }), Value((0.6 * num(get(L3_18623->v, NM(203), SITE(21553)))))}; call(G.mixc2_1626, undefined, t33319, uint32_t(3)); })}; call(G.hexOf2_1687, undefined, t33318, uint32_t(1)); })});
for (Walk t33323(stage2_18820); t33323.next();) { Value p_21138 = t33323.now();
(void)({ const Value t33324 = p_21138; const Value t33325 = element(t33324, Value(1.0)); call(t33325, t33324, nullptr, uint32_t(0)); });
}
for (Walk t33326(get(T4_18807->v, NM(183), SITE(21554))); t33326.next();) { Value o_21139 = t33326.now();
if (truthy(({ const Value t33330 = ({ const Value t33329 = ({ const Value t33328 = ({ const bool t33327 = less(get(o_21139, NM(114), SITE(21555)), Value(0.0), 0); !t33327 ? Value(t33327) : get(o_21139, NM(571), SITE(21556)); }); !truthy(t33328) ? t33328 : get(o_21139, NM(1401), SITE(21557)); }); !truthy(t33329) ? t33329 : Value(less(get(o_21139, NM(77), SITE(21558)), own8_18574->v, 1)); }); !truthy(t33330) ? t33330 : Value((Jmod((num(time_18581->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_21140 = f2317(o_21139, world_18568); Value x_21141 = f2216(get(o_21139, NM(77), SITE(21559)), z_21140, carX_18597, s2_18589, f3_18587, dz_18579); double d_21142 = (num(get(o_21139, NM(77), SITE(21560))) - num(own8_18574->v));
if ((less(x_21141, Value((num(right_18601->v) - 6.0)), 0) || (d_21142 > 240.0))) {
continue;
}
(void)({ Value t33336 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); double t33337 = (num(right_18601->v) - 3.0); double t33338 = (f2217(({ const Value t33331 = world_18568; ({ const Value t33332[] = {get(o_21139, NM(77), SITE(21561))}; invoke(t33331, NM(40), SITE(21562), t33332, uint32_t(1)); }); }), z_21140, yh_18599, H0_18596, f3_18587, dz_18579) - 6.0); double t33339 = (34.0 - (10.0 * num(({ const Value t33333[] = {Value((d_21142 / 240.0))}; call(G.clamp4_220, undefined, t33333, uint32_t(1)); })))); Value t33340 = G.LAMP2_1701; f1964(t33336, Value(t33337), t33338, t33339, t33340, ({ double t33335 = (0.75 - (0.4 * num(({ const Value t33334[] = {Value((d_21142 / 240.0))}; call(G.clamp4_220, undefined, t33334, uint32_t(1)); })))); (t33335 * (0.55 + (0.45 * num(get(L3_18623->v, NM(203), SITE(21563)))))); })); });
}
}
}
if (!truthy(inTunnel_18682->v)) {
{
Value l_21143 = Value(array());
{ Value X_21144 = X02_18700->v;
for (; less(lengthOf(l_21143, SITE(21564)), Value(4.0), 0); ) {
{
Value q2_21145 = ({ const Value t33342 = world_18568; ({ const Value t33343[] = {X_21144}; invoke(t33342, NM(87), SITE(21565), t33343, uint32_t(1)); }); });
(void)({ const Value t33344 = l_21143; ({ const Value t33345[] = {q2_21145}; invoke(t33344, NM(2), SITE(21566), t33345, uint32_t(1)); }); });
if ((less(get(q2_21145, NM(75), SITE(21567)), X12_18701->v, 3) || ({ Value t33346 = get(q2_21145, NM(75), SITE(21568)); less(t33346, X_21144, 2); }))) {
break;
}
(void)(X_21144 = add(get(q2_21145, NM(75), SITE(21569)), Value(0.01)));
}
} }
if (less(lengthOf(l_21143, SITE(21570)), Value(2.0), 0)) {
(void)f2199(get(({ const Value t33347 = world_18568; ({ const Value t33348[] = {s2_18589->v, Value(12.0)}; invoke(t33347, NM(53), SITE(21571), t33348, uint32_t(2)); }); }), NM(376), SITE(21572)), world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, near13_18708, smear_18666, RG_18580, stop2_18712, s2_18589, off3_18577, bare6_18614, frost_18655, L3_18623, dry6_18656, now4_18647, ground5_18658, carX_18597, box10_18567, dz_18579, f3_18587, right_18601, bot_18600, yh_18599, PY_18603, c2_18566, PX_18602, N__18706, edge5_18781, back5_18782, P14_18703, line8_18661, eye4_18595, time_18581, here3_18594, pale2_18660, white2_18617, autumn2_18613, rock3_18659, LEAFS2_18650, stations_18711, doy_18612, snowy7_18654, H0_18596, tone3_18665, airy2_18663, st4_18569, rested_18764, X12_18701, glare_18640, land_18584, sunEl_18606, rests_18570, SOFT8_18626, herd_18774, dust2_18775, veh_18816, turn5_18583, blinkOn_18776, folk3_18770, looks_18769, v_18576, stroll2_18771, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, vel_18575, k_18586, here__18621, sky2_18605, lamps3_18636, lampK_18633, thick_18642, win3_18645, hour_18641, dew_18668, snow2_18615, ra_18618, rb_18619, rt_18620, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, ride5_18814, lives_18766, animal_18772, headlamp_18818, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, mo_18573, need3_18631, facing_18610, w_18571);
} else {
for (Walk t33349(l_21143); t33349.next();) { Value q2_21146 = t33349.now();
{
double zb_21147 = (Jmax(3.0, ({ double t33350 = (4.6 * num(f3_18587->v)); (t33350 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); })) - num(dz_18579->v)); Value zt_21148 = add(f2260(s2_18589->v, world_18568), Value(1.0)); Value a2_21150 = (equal(q2_21146, element(l_21143, 0.0)) ? Value((num(X02_18700->v) - 99.0)) : get(q2_21146, NM(98), SITE(21573))); Value b_21151 = (equal(q2_21146, element(l_21143, (num(lengthOf(l_21143, SITE(21575))) - 1.0))) ? add(X12_18701->v, Value(99.0)) : get(q2_21146, NM(75), SITE(21574)));
if (((({ Value t33351 = f2324(b_21151, zt_21148, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579); less(t33351, get(box10_18567, NM(7), SITE(21576)), 2); }) && ({ Value t33352 = f2324(b_21151, Value(zb_21147), PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579); less(t33352, get(box10_18567, NM(7), SITE(21577)), 2); })) || (less(f2324(a2_21150, zt_21148, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), right_18601->v, 3) && less(f2324(a2_21150, Value(zb_21147), PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), right_18601->v, 3)))) {
continue;
}
(void)({ const Value t33353 = c2_18566->v; invoke(t33353, NM(31), SITE(21578), nullptr, uint32_t(0)); });
(void)({ const Value t33354 = c2_18566->v; invoke(t33354, NM(159), SITE(21579), nullptr, uint32_t(0)); });
(void)({ const Value t33355 = c2_18566->v; ({ const Value t33356[] = {f2324(a2_21150, zt_21148, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), get(box10_18567, NM(8), SITE(21580))}; invoke(t33355, NM(166), SITE(21581), t33356, uint32_t(2)); }); });
(void)({ const Value t33357 = c2_18566->v; ({ const Value t33358[] = {f2324(b_21151, zt_21148, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), get(box10_18567, NM(8), SITE(21582))}; invoke(t33357, NM(165), SITE(21583), t33358, uint32_t(2)); }); });
(void)({ const Value t33359 = c2_18566->v; ({ const Value t33360[] = {f2324(b_21151, zt_21148, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), Value((f2217(({ const Value t33361 = world_18568; ({ const Value t33362[] = {s2_18589->v}; invoke(t33361, NM(40), SITE(21584), t33362, uint32_t(1)); }); }), zt_21148, yh_18599, H0_18596, f3_18587, dz_18579) - 14.0))}; invoke(t33359, NM(165), SITE(21585), t33360, uint32_t(2)); }); });
(void)({ const Value t33363 = c2_18566->v; ({ const Value t33364[] = {f2324(b_21151, Value(zb_21147), PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t33363, NM(165), SITE(21586), t33364, uint32_t(2)); }); });
(void)({ const Value t33365 = c2_18566->v; ({ const Value t33366[] = {f2324(a2_21150, Value(zb_21147), PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(2.0))}; invoke(t33365, NM(165), SITE(21587), t33366, uint32_t(2)); }); });
(void)({ const Value t33367 = c2_18566->v; ({ const Value t33368[] = {f2324(a2_21150, zt_21148, PX_18602, box10_18567, right_18601, carX_18597, s2_18589, f3_18587, dz_18579), Value((f2217(({ const Value t33369 = world_18568; ({ const Value t33370[] = {s2_18589->v}; invoke(t33369, NM(40), SITE(21588), t33370, uint32_t(1)); }); }), zt_21148, yh_18599, H0_18596, f3_18587, dz_18579) - 14.0))}; invoke(t33367, NM(165), SITE(21589), t33368, uint32_t(2)); }); });
(void)({ const Value t33371 = c2_18566->v; invoke(t33371, NM(164), SITE(21590), nullptr, uint32_t(0)); });
(void)({ const Value t33372 = c2_18566->v; invoke(t33372, NM(290), SITE(21591), nullptr, uint32_t(0)); });
(void)f2199(get(q2_21146, NM(89), SITE(21592)), world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, near13_18708, smear_18666, RG_18580, stop2_18712, s2_18589, off3_18577, bare6_18614, frost_18655, L3_18623, dry6_18656, now4_18647, ground5_18658, carX_18597, box10_18567, dz_18579, f3_18587, right_18601, bot_18600, yh_18599, PY_18603, c2_18566, PX_18602, N__18706, edge5_18781, back5_18782, P14_18703, line8_18661, eye4_18595, time_18581, here3_18594, pale2_18660, white2_18617, autumn2_18613, rock3_18659, LEAFS2_18650, stations_18711, doy_18612, snowy7_18654, H0_18596, tone3_18665, airy2_18663, st4_18569, rested_18764, X12_18701, glare_18640, land_18584, sunEl_18606, rests_18570, SOFT8_18626, herd_18774, dust2_18775, veh_18816, turn5_18583, blinkOn_18776, folk3_18770, looks_18769, v_18576, stroll2_18771, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, vel_18575, k_18586, here__18621, sky2_18605, lamps3_18636, lampK_18633, thick_18642, win3_18645, hour_18641, dew_18668, snow2_18615, ra_18618, rb_18619, rt_18620, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, ride5_18814, lives_18766, animal_18772, headlamp_18818, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, mo_18573, need3_18631, facing_18610, w_18571);
(void)({ const Value t33373 = c2_18566->v; invoke(t33373, NM(38), SITE(21593), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2157(Value(false), X02_18700, X12_18701, RG_18580, world_18568, blocked_18714, land_18584, stop2_18712, near13_18708, f3_18587, dz_18579, smear_18666, mo_18573, PX_18602, PY_18603, hot3_18797, L3_18623, c2_18566, tunnels_18710, stations_18711, carX_18597, s2_18589, yh_18599, H0_18596, lamps3_18636, lampK_18633, glare_18640, own8_18574, highK_18634, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, v_18576, vel_18575, k_18586, bot_18600, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
if (truthy(mo_18573->v)) {
{
(void)({ const Value t33374 = mo_18573->v; ({ const Value t33375[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33374, NM(197), SITE(21594), t33375, uint32_t(1)); }); });
(void)({ const Value t33376 = mo_18573->v; ({ const Value t33377[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33376, NM(622), SITE(21595), t33377, uint32_t(1)); }); });
}
}
Value pools4_18830 = Value(array());
if (less(glare_18640->v, Value(0.015), 1)) {
{
double far__21199 = ({ double t33378 = (1.0 - (0.75 * num(get(L3_18623->v, NM(1145), SITE(21596))))); (t33378 * (1.0 - (0.5 * num(white2_18617->v)))); });
if (truthy(lamps3_18636->v)) {
(void)({ Value t33382 = add(own8_18574->v, Value((num(len2_18585->v) * 0.47))); double t33383 = (((({ double t33380 = (less(off3_18577, Value(2.0), 1) ? 0.4 : 1.0); (t33380 * num(({ const Value t33379[] = {Value(4.4), Value(2.6), f2221(TX(52), RG_18580, ra_18618, rt_18620, rb_18619)}; call(G.mix3_221, undefined, t33379, uint32_t(3)); }))); }) * num(glare_18640->v)) * Jmax(num(lampK_18633->v), num(highK_18634->v))) * far__21199); Value t33384 = ({ const Value t33381[] = {Value(80.0), Value(150.0), highK_18634->v}; call(G.mix3_221, undefined, t33381, uint32_t(3)); }); f2325(t33382, zMe_18809->v, Value(1.0), t33383, t33384, highK_18634->v, (less(len2_18585->v, Value(2.6), 0) ? 0.0 : 0.55), dz_18579, f3_18587, PX_18602, PY_18603, world_18568, right_18601, box10_18567, pools4_18830, c2_18566, yh_18599, white2_18617, L3_18623, carX_18597, RG_18580, here3_18594, edge5_18781, A3_18705, back5_18782, N__18706, bot_18600, s2_18589, H0_18596, ra_18618, rt_18620, rb_18619, M7_18702, X02_18700, dX_18699, P14_18703); });
}
double n3_21200 = 0.0;
for (Walk t33385(get(T4_18807->v, NM(183), SITE(21597))); t33385.next();) { Value o_21201 = t33385.now();
if ((((n3_21200 < 5.0) && (std::fabs((num(get(o_21201, NM(77), SITE(21598))) - num(s2_18589->v))) < 200.0)) && !(f2226(o_21201) || (less(get(o_21201, NM(122), SITE(21599)), Value(2.0), 1) && !truthy(get(o_21201, NM(926), SITE(21600))))))) {
{
(n3_21200 = (n3_21200 + 1.0));
double b_21202 = ({ Value t33391 = f2227(o_21201, L3_18623, world_18568, need3_18631); (num(t33391) * num((equal(({ Value t33389; t33389 = ({ const Value t33390 = stop2_18712->v; if (t33390.none()) goto L33388; get(t33390, NM(56), SITE(21603)); }); L33388: t33389; }), TX(40)) ? ({ const Value t33386[] = {Value(std::fabs(({ double t33387 = (num(get(o_21201, NM(77), SITE(21601))) - 10.0); (t33387 - num(get(stop2_18712->v, NM(77), SITE(21602)))); }))), Value(18.0), Value(34.0)}; call(G.ease_223, undefined, t33386, uint32_t(3)); }) : Value(1.0)))); });
if ((b_21202 > 0.02)) {
(void)({ Value t33394 = ({ Value t33393 = get(o_21201, NM(77), SITE(21604)); add(t33393, Value((({ Value t33392 = get(o_21201, NM(114), SITE(21605)); (num(t33392) * num(get(o_21201, NM(58), SITE(21606)))); }) * 0.47))); }); Value t33395 = f2317(o_21201, world_18568); Value t33396 = get(o_21201, NM(114), SITE(21607)); double t33397 = (((3.6 * num(glare_18640->v)) * b_21202) * far__21199); f2325(t33394, t33395, t33396, t33397, Value(80.0), Value(0.0), (less(get(o_21201, NM(58), SITE(21608)), Value(2.6), 0) ? 0.0 : 0.55), dz_18579, f3_18587, PX_18602, PY_18603, world_18568, right_18601, box10_18567, pools4_18830, c2_18566, yh_18599, white2_18617, L3_18623, carX_18597, RG_18580, here3_18594, edge5_18781, A3_18705, back5_18782, N__18706, bot_18600, s2_18589, H0_18596, ra_18618, rt_18620, rb_18619, M7_18702, X02_18700, dX_18699, P14_18703); });
}
}
}
}
}
}
if (truthy(WX_18624->v)) {
(void)f2141(Value(function(w2332, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(myX_18822), 0), Value(reinterpret_cast<uint64_t>(carY_18821), 0), Value(reinterpret_cast<uint64_t>(me_18810), 0), Value(reinterpret_cast<uint64_t>(zMe_18809), 0), Value(reinterpret_cast<uint64_t>(len2_18585), 0), laneZ3_18811, Value(reinterpret_cast<uint64_t>(T4_18807), 0), Value(reinterpret_cast<uint64_t>(lampK_18633), 0), Value(reinterpret_cast<uint64_t>(highK_18634), 0), st4_18569, Value(reinterpret_cast<uint64_t>(keep4_18676), 0), Value(reinterpret_cast<uint64_t>(big3_18669), 0), Value(reinterpret_cast<uint64_t>(turn5_18583), 0), Value(reinterpret_cast<uint64_t>(sunX_18608), 0), Value(reinterpret_cast<uint64_t>(view10_18604), 0), Value(reinterpret_cast<uint64_t>(along3_18777), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18682), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), box10_18567, Value(reinterpret_cast<uint64_t>(right_18601), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(v_18576), 0), Value(reinterpret_cast<uint64_t>(vel_18575), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(k_18586), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0), Value(reinterpret_cast<uint64_t>(X02_18700), 0), Value(reinterpret_cast<uint64_t>(X12_18701), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(line8_18661), 0), Value(reinterpret_cast<uint64_t>(pale2_18660), 0), Value(reinterpret_cast<uint64_t>(white2_18617), 0), Value(reinterpret_cast<uint64_t>(here3_18594), 0), Value(reinterpret_cast<uint64_t>(here__18621), 0), Value(reinterpret_cast<uint64_t>(time_18581), 0), Value(reinterpret_cast<uint64_t>(sky2_18605), 0), Value(reinterpret_cast<uint64_t>(lamps3_18636), 0), Value(reinterpret_cast<uint64_t>(glare_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(reinterpret_cast<uint64_t>(hour_18641), 0), Value(reinterpret_cast<uint64_t>(dew_18668), 0), Value(reinterpret_cast<uint64_t>(doy_18612), 0), Value(reinterpret_cast<uint64_t>(sunEl_18606), 0), Value(reinterpret_cast<uint64_t>(bare6_18614), 0), Value(reinterpret_cast<uint64_t>(autumn2_18613), 0), Value(reinterpret_cast<uint64_t>(snow2_18615), 0), Value(reinterpret_cast<uint64_t>(ra_18618), 0), Value(reinterpret_cast<uint64_t>(rb_18619), 0), Value(reinterpret_cast<uint64_t>(rt_18620), 0), Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(reinterpret_cast<uint64_t>(now4_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18574), 0), Value(reinterpret_cast<uint64_t>(water5_18681), 0), Value(reinterpret_cast<uint64_t>(seaNow_18690), 0), Value(reinterpret_cast<uint64_t>(FARS2_18695), 0), Value(reinterpret_cast<uint64_t>(motor_18696), 0), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), Value(reinterpret_cast<uint64_t>(across2_18736), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), Value(reinterpret_cast<uint64_t>(frost_18655), 0), Value(reinterpret_cast<uint64_t>(dry6_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(rock3_18659), 0), Value(reinterpret_cast<uint64_t>(smear_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18814), 0), Value(reinterpret_cast<uint64_t>(veh_18816), 0), Value(reinterpret_cast<uint64_t>(folk3_18770), 0), Value(reinterpret_cast<uint64_t>(lives_18766), 0), Value(reinterpret_cast<uint64_t>(herd_18774), 0), Value(reinterpret_cast<uint64_t>(animal_18772), 0), Value(reinterpret_cast<uint64_t>(stroll2_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18769), 0), Value(reinterpret_cast<uint64_t>(dust2_18775), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18776), 0), Value(reinterpret_cast<uint64_t>(headlamp_18818), 0), Value(reinterpret_cast<uint64_t>(near13_18708), 0), Value(reinterpret_cast<uint64_t>(clearOf_18715), 0), Value(reinterpret_cast<uint64_t>(kit__18672), 0)}, 2)), inTunnel_18682, tunnels_18710, c2_18566, box10_18567, right_18601, bot_18600, X02_18700, X12_18701, PX_18602, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
} else {
if (less(get(here3_18594->v, NM(103), SITE(21609)), Value(0.02), 1)) {
{
double n3_21203 = Jround((((70.0 * num(get(here3_18594->v, NM(103), SITE(21610)))) * num(w_18571->v)) / 440.0)); double fall3_21204 = (truthy(get(here3_18594->v, NM(243), SITE(21611))) ? 1.4 : 6.5); Value rel_21205 = add(vel_18575->v, get(here3_18594->v, NM(273), SITE(21612))); double a2_21206 = (truthy(get(here3_18594->v, NM(243), SITE(21613))) ? 0.5 : 0.3);
(void)({ Value t33403 = c2_18566->v; ({ const Value t33402 = ({ Value t33401 = c2_18566->v; ({ const Value t33400 = ({ const Value t33398[] = {({ const Value t33399[] = {get(L3_18623->v, NM(48), SITE(21614)), G.WHITE8_1699, Value((truthy(get(here3_18594->v, NM(243), SITE(21615))) ? 0.7 : 0.35))}; call(G.mixc2_1626, undefined, t33399, uint32_t(3)); }), Value(a2_21206)}; call(G.css2_1625, undefined, t33398, uint32_t(2)); }); set(t33401, NM(158), t33400, SITE(21616)); t33400; }); }); set(t33403, NM(25), t33402, SITE(21617)); t33402; }); });
(void)({ Value t33405 = c2_18566->v; ({ const double t33404 = (truthy(get(here3_18594->v, NM(243), SITE(21618))) ? 1.3 : 0.8); set(t33405, NM(162), Value(t33404), SITE(21619)); t33404; }); });
(void)({ const Value t33406 = c2_18566->v; invoke(t33406, NM(159), SITE(21620), nullptr, uint32_t(0)); });
double expo_21207 = (truthy(get(here3_18594->v, NM(243), SITE(21621))) ? 0.012 : 0.028);
{ double i_21208 = 0.0;
for (; (i_21208 < n3_21203); (i_21208 = (i_21208 + 1.0))) {
{
double z_21209 = (14.0 + (70.0 * num(({ const Value t33408[] = {Value(12.0), Value(i_21208)}; call(G.hash_224, undefined, t33408, uint32_t(2)); })))); double m3_21210 = (num(f3_18587->v) / num(add(Value(z_21209), dz_18579->v))); double W8_21211 = ((num(w_18571->v) / m3_21210) + 6.0); double HH2_21212 = ((num(h4_18572) / m3_21210) + 4.0); double px3_21213 = Jmod((Jmod(({ double t33410 = (num(({ const Value t33409[] = {Value(13.0), Value(i_21208)}; call(G.hash_224, undefined, t33409, uint32_t(2)); })) * W8_21211); (t33410 - num(add(s2_18589->v, f2215(TX(1005), get(here3_18594->v, NM(273), SITE(21622)), gone__18582)))); }), W8_21211) + W8_21211), W8_21211); double py2_21214 = Jmod((Jmod(({ double t33414 = ({ double t33412 = (num(({ const Value t33411[] = {Value(14.0), Value(i_21208)}; call(G.hash_224, undefined, t33411, uint32_t(2)); })) * HH2_21212); (t33412 + (num(time_18581->v) * fall3_21204)); }); (t33414 + (truthy(get(here3_18594->v, NM(243), SITE(21623))) ? (std::sin(({ double t33413 = (num(time_18581->v) * 0.9); (t33413 + i_21208); })) * 0.4) : 0.0)); }), HH2_21212) + HH2_21212), HH2_21212); double x_21215 = (num(add(get(box10_18567, NM(7), SITE(21624)), Value((px3_21213 * m3_21210)))) - (3.0 * m3_21210)); double y_21216 = (num(add(get(box10_18567, NM(8), SITE(21625)), Value((py2_21214 * m3_21210)))) - (2.0 * m3_21210)); Value lx2_21217 = ({ const Value t33415[] = {Value(((num(rel_21205) * expo_21207) * m3_21210)), Value((-60.0)), Value(60.0)}; call(G.clamp4_220, undefined, t33415, uint32_t(3)); }); double ly2_21218 = Jmax(1.0, ((fall3_21204 * expo_21207) * m3_21210));
(void)({ const Value t33416 = c2_18566->v; ({ const Value t33417[] = {Value(x_21215), Value(y_21216)}; invoke(t33416, NM(166), SITE(21626), t33417, uint32_t(2)); }); });
(void)({ const Value t33418 = c2_18566->v; ({ const Value t33419[] = {add(Value(x_21215), lx2_21217), Value((y_21216 - ly2_21218))}; invoke(t33418, NM(165), SITE(21627), t33419, uint32_t(2)); }); });
}
} }
(void)({ const Value t33420 = c2_18566->v; invoke(t33420, NM(163), SITE(21628), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_18568, NM(78), SITE(21629)), NM(834), SITE(21630)))) {
(void)({ const Value t33421 = get(world_18568, NM(78), SITE(21631)); ({ const Value t33422[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t33421, NM(834), SITE(21632), t33422, uint32_t(1)); }); });
}
(void)({ Value t33427 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f1968(t33427, (({ double t33426 = ({ Value t33425 = ({ const Value t33423 = get(land_18584->v, NM(802), SITE(21633)); ({ const Value t33424[] = {Value(f25(world_18568, own8_18574->v)), own8_18574->v, time_18581->v}; invoke(t33423, NM(397), SITE(21634), t33424, uint32_t(3)); }); }); (num(t33425) * num(get(L3_18623->v, NM(263), SITE(21635)))); }); (t33426 * (1.0 - (0.3 * num(get(here3_18594->v, NM(186), SITE(21636)))))); }) * 0.6)); });
(void)f169();
(void)({ const Value t33428 = c2_18566->v; invoke(t33428, NM(38), SITE(21637), nullptr, uint32_t(0)); });
return made(SHAPE(378), {place9_18590, white2_18617->v, myX_18822->v, carY_18821->v, me_18810->v, out10_18808->v, get(mine5_18826->v, NM(204), SITE(21638)), L3_18623->v, Value(Jmax(num(lampK_18633->v), num(highK_18634->v))), Value(auto3_18632), get(mine5_18826->v, NM(284), SITE(21639)), get(mine5_18826->v, NM(239), SITE(21640))});
}
Value w1974(const Call& c) { (void)c;  return Value(f1974(c[0], c[1], c[2], c[3])); }
// r 56262
Value f2029(double n3_19303, Value world_18568, Box* i_19287) { Globals& G = *now_; 
return ({ const Value t34619[] = {get(world_18568, NM(106), SITE(22276)), Value((940.0 + n3_19303)), i_19287->v}; call(G.hash_224, undefined, t34619, uint32_t(3)); });
}
// all6 56496
Value f2043(double most_19422, Box* c2_18566, Value l_19418, Value draw4_19419) { 
(void)({ const Value t34953 = c2_18566->v; invoke(t34953, NM(159), SITE(22499), nullptr, uint32_t(0)); });
{ double i_19423 = 0.0;
for (; ({ double t34955 = i_19423; less(Value(t34955), lengthOf(l_19418, SITE(22500)), 0); }); (void)(i_19423 = (i_19423 + 5.0))) {
if (less(element(l_19418, (i_19423 + 3.0)), Value(most_19422), 2)) {
(void)({ const Value t34956[] = {Value(i_19423)}; call(draw4_19419, undefined, t34956, uint32_t(1)); });
}
} }
return undefined;
}
// zf 57817
Value f2125(Value X_20030, Value world_18568) { Globals& G = *now_; 
Value q2_20031 = ({ const Value t36734 = world_18568; ({ const Value t36735[] = {X_20030}; invoke(t36734, NM(116), SITE(23532), t36735, uint32_t(1)); }); });
return ({ Value t36738 = ({ const Value t36736[] = {q2_20031}; call(G.farOf_238, undefined, t36736, uint32_t(1)); }); add(t36738, ({ const Value t36737[] = {q2_20031, Value((-1.0))}; call(G.railOff_981, undefined, t36737, uint32_t(2)); })); });
}
Value w2125(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; return Value(f2125(c[0], world_18568)); }
// lobe2 58508
Value f2192(Value x_20455, double y_20456, Value dir_20457, double R3_20458, double h5_20459, double turn6_20460, double a2_20461, Value own9_20462, Box* c2_18566) { Globals& G = *now_; 
if ((a2_20461 < 0.004)) {
return undefined;
}
(void)({ const Value t37893 = c2_18566->v; invoke(t37893, NM(31), SITE(24246), nullptr, uint32_t(0)); });
(void)({ const Value t37894 = c2_18566->v; ({ const Value t37895[] = {x_20455, Value(y_20456)}; invoke(t37894, NM(180), SITE(24247), t37895, uint32_t(2)); }); });
(void)({ const Value t37896 = c2_18566->v; ({ const Value t37897[] = {dir_20457, Value(1.0)}; invoke(t37896, NM(155), SITE(24248), t37897, uint32_t(2)); }); });
(void)({ const Value t37898 = c2_18566->v; ({ const Value t37899[] = {Value(turn6_20460)}; invoke(t37898, NM(553), SITE(24249), t37899, uint32_t(1)); }); });
(void)({ const Value t37900 = c2_18566->v; ({ const Value t37901[] = {Value((R3_20458 / 2.0)), Value(h5_20459)}; invoke(t37900, NM(155), SITE(24250), t37901, uint32_t(2)); }); });
Value g_20463 = ({ const Value t37902 = c2_18566->v; ({ const Value t37903[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37902, NM(42), SITE(24251), t37903, uint32_t(6)); }); });
for (Walk t37904(G.BEAM_1691); t37904.next();) { const Value t37905 = listOf(t37904.now()); Value t_20464 = element(t37905, 0.0); Value q2_20465 = element(t37905, 1.0);
(void)({ const Value t37906 = g_20463; ({ const Value t37907[] = {t_20464, ({ const Value t37908[] = {G.LAMP2_1701, Value((a2_20461 * num(q2_20465)))}; call(G.css2_1625, undefined, t37908, uint32_t(2)); })}; invoke(t37906, NM(43), SITE(24252), t37907, uint32_t(2)); }); });
}
(void)({ const Value t37909 = g_20463; set(c2_18566->v, NM(25), t37909, SITE(24253)); t37909; });
if (!truthy(own9_20462)) {
{
(void)({ const Value t37910 = c2_18566->v; invoke(t37910, NM(159), SITE(24254), nullptr, uint32_t(0)); });
(void)({ const Value t37911 = c2_18566->v; ({ const Value t37912[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37911, NM(214), SITE(24255), t37912, uint32_t(4)); }); });
}
}
(void)({ const Value t37913 = c2_18566->v; invoke(t37913, NM(161), SITE(24256), nullptr, uint32_t(0)); });
(void)({ const Value t37914 = c2_18566->v; invoke(t37914, NM(38), SITE(24257), nullptr, uint32_t(0)); });
return undefined;
}
// airy2 55010
double f2234(Value z_20736, Value st4_18569, Box* here3_18594) { 
return (truthy(get(st4_18569, NM(1340), SITE(24579))) ? 0.0 : (1.0 - std::exp(({ double t38537 = ((-3.912) * num(z_20736)); (t38537 / num(get(here3_18594->v, NM(184), SITE(24578)))); }))));
}
Value w2234(const Call& c) { (void)c; const Value st4_18569 = c.fn->held_()[0]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2234(c[0], st4_18569, here3_18594)); }
// function 57600
Value w2304(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18699 = num(c.fn->held_()[2]); const Value A3_18705 = c.fn->held_()[3]; Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18568 = c.fn->held_()[5]; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18703 = c.fn->held_()[8]; const Value V3_18704 = c.fn->held_()[9]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21049 = c[0]; Value k2_21050 = c[1]; 
return ({ const Value t38897 = c2_18566->v; const Value t38898 = element(t38897, (truthy(k2_21050) ? TX(102) : TX(103))); ({ Arr* t38899 = array(1); spread(t38899, f2302(i_21049, X02_18700, dX_18699, A3_18705, seaNow_18690, world_18568, PX_18602, PY_18603, P14_18703, V3_18704, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); const Value t38899r = call(t38898, t38897, t38899->a, uint32_t(t38899->n)); keep(t38899); t38899r; }); });
}
// function 62483
Value w2412(const Call& c) { (void)c;     Value q2_21716 = c[0]; 
return Value((truthy(get(q2_21716, NM(1376), SITE(25778))) ? 1.0 : 0.0));
}
// function 64563
Value w2520(const Call& c) { (void)c;   const double w_22436 = num(c.fn->held_()[0]); const double h4_22435 = num(c.fn->held_()[1]); const Value K3_22439 = c.fn->held_()[2];  Value e_22441 = c[0]; 
return listed({Value((((10.0 - (w_22436 / 2.0)) + 0.5) + (num(e_22441) * 1.07))), Value((h4_22435 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_22439, NM(123), SITE(26639))) * 2.0) - num(e_22441))))))});
}
// digger 69174
Value f2567(Value K_22760, Value P14_22761, double a2_22762, double b_22763, Value C5_22764) { Globals& G = *now_; 
double u_22765 = (0.5 + (0.5 * std::sin((num(get(K_22760, NM(123), SITE(27043))) * 1.2)))); double h4_22766 = 11.0; Value q2_22767 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t42435 = P14_22761; ({ const Value t42436[] = {listed({listed({Value((a2_22762 - 1.6)), Value(b_22763)}), listed({Value((a2_22762 - 1.4)), Value((b_22763 + 4.4))}), listed({Value((a2_22762 - 2.0)), Value((b_22763 + 7.4))}), listed({Value((a2_22762 + 2.0)), Value((b_22763 + 7.4))}), listed({Value((a2_22762 + 1.4)), Value((b_22763 + 4.4))}), listed({Value((a2_22762 + 1.6)), Value(b_22763)})}), q2_22767}; invoke(t42435, NM(245), SITE(27044), t42436, uint32_t(2)); }); });
(void)({ const Value t42437 = P14_22761; ({ const Value t42438[] = {Value(a2_22762), Value((b_22763 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t42437, NM(231), SITE(27045), t42438, uint32_t(4)); }); });
(void)({ const Value t42439 = P14_22761; ({ const Value t42440[] = {listed({listed({Value((a2_22762 - 2.4)), Value((b_22763 + 9.2))}), listed({Value((a2_22762 - 1.2)), Value((b_22763 + 9.6))}), listed({Value((a2_22762 - 1.0)), Value((b_22763 + 10.9))}), listed({Value((a2_22762 + 1.0)), Value((b_22763 + 10.9))}), listed({Value((a2_22762 + 1.2)), Value((b_22763 + 9.6))}), listed({Value((a2_22762 + 2.4)), Value((b_22763 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t42439, NM(245), SITE(27046), t42440, uint32_t(2)); }); });
double hx7_22768 = (a2_22762 + 4.4); double hy2_22769 = ((b_22763 + 5.0) + (3.0 * u_22765));
(void)({ const Value t42441[] = {K_22760, P14_22761, listed({listed({listed({Value((a2_22762 + 1.8)), Value((b_22763 + 7.0))}), listed({Value((a2_22762 + 3.4)), Value(((b_22763 + 6.0) + (1.4 * u_22765)))}), listed({Value(hx7_22768), Value(hy2_22769)})}), listed({listed({Value((a2_22762 - 1.8)), Value((b_22763 + 7.0))}), listed({Value((a2_22762 - 3.0)), Value((b_22763 + 5.0))}), listed({Value((a2_22762 - 1.4)), Value((b_22763 + 4.6))})})}), get(G.NEON2_1886, NM(894), SITE(27047)), Value(2.4)}; call(G.tube3_1891, undefined, t42441, uint32_t(5)); });
(void)({ const Value t42442 = P14_22761; ({ const Value t42443[] = {listed({listed({Value((hx7_22768 - 1.0)), Value(hy2_22769)}), listed({Value((hx7_22768 - 0.7)), Value((hy2_22769 - 0.5))}), listed({Value((hx7_22768 + 1.1)), Value((hy2_22769 - 0.5))}), listed({Value((hx7_22768 + 1.4)), Value(hy2_22769)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t42442, NM(245), SITE(27048), t42443, uint32_t(2)); }); });
{ double e_22770 = 0.0;
for (; (e_22770 < 4.0); (e_22770 = (e_22770 + 1.0))) {
(void)({ const Value t42445 = P14_22761; ({ const Value t42446[] = {Value(((hx7_22768 - 0.6) + (e_22770 * 0.5))), Value((hy2_22769 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t42447 = (num(get(K_22760, NM(123), SITE(27049))) * 3.0); (t42447 + e_22770); })))))}; invoke(t42445, NM(257), SITE(27050), t42446, uint32_t(5)); }); });
} }
(void)({ const Value t42448[] = {K_22760, P14_22761, listed({listed({listed({Value((a2_22762 - 1.6)), Value(b_22763)}), listed({Value((a2_22762 - 1.4)), Value((b_22763 + 4.4))}), listed({Value((a2_22762 - 2.0)), Value((b_22763 + 7.4))}), listed({Value((a2_22762 + 2.0)), Value((b_22763 + 7.4))}), listed({Value((a2_22762 + 1.4)), Value((b_22763 + 4.4))}), listed({Value((a2_22762 + 1.6)), Value(b_22763)})}), ({ const Value t42449[] = {Value(12.0), Value(function(w2568, "", 1, {Value(a2_22762), Value(b_22763)}, 2))}; call(G.ring_2090, undefined, t42449, uint32_t(2)); })}), C5_22764, Value(1.5)}; call(G.tube3_1891, undefined, t42448, uint32_t(5)); });
(void)({ h4_22766; undefined; });
return undefined;
}
// X 71648
Value w2631(const Call& c) { (void)c;   const Value P14_23124 = c.fn->held_()[0];  Value a2_23158 = c[0]; 
return ({ const Value t43335 = P14_23124; ({ const Value t43336[] = {a2_23158}; invoke(t43335, NM(83), SITE(27615), t43336, uint32_t(1)); }); });
}
// town2 75845
Value f2812(double X_24715, Value K_24693) { Globals& G = *now_; 
return ({ const Value t46594[] = {K_24693, Value(X_24715)}; call(G.homeAt_308, undefined, t46594, uint32_t(2)); });
}
// down5 87321
bool f3011(Value k_26578, Box* S37_26495) { 
return ((equal(element(get(S37_26495->v, NM(112), SITE(31929)), k_26578), Value(0.0)) && equal(element(get(S37_26495->v, NM(167), SITE(31930)), k_26578), Value(0.0))) && !truthy(element(get(S37_26495->v, NM(301), SITE(31931)), k_26578)));
}
// person3 89187
Value f3068(Value K_27012, Value X_27013, Value z_27014, Value o_27015, double up__27016) { Globals& G = *now_; if (missing(up__27016)) up__27016 = 0.0; 
if (truthy(get(K_27012, NM(1592), SITE(32489)))) {
return undefined;
}
Value x_27017 = ({ const Value t51620 = K_27012; ({ const Value t51621[] = {X_27013, z_27014}; invoke(t51620, NM(296), SITE(32490), t51621, uint32_t(2)); }); });
if ((less(x_27017, Value((num(get(get(K_27012, NM(82), SITE(32491)), NM(7), SITE(32492))) - 20.0)), 0) || less(x_27017, add(get(K_27012, NM(300), SITE(32493)), Value(20.0)), 1))) {
return undefined;
}
double m3_27018 = ({ Value t51622 = get(K_27012, NM(181), SITE(32494)); (num(t51622) / num(add(z_27014, get(K_27012, NM(285), SITE(32495))))); }); Value y_27019 = ({ const Value t51623 = K_27012; ({ const Value t51624[] = {add(({ const Value t51625 = get(K_27012, NM(119), SITE(32496)); ({ const Value t51626[] = {X_27013}; invoke(t51625, NM(40), SITE(32497), t51626, uint32_t(1)); }); }), Value(up__27016)), z_27014}; invoke(t51623, NM(297), SITE(32498), t51624, uint32_t(2)); }); }); Value n3_27020 = ({ const Value t51627 = get(o_27015, NM(1053), SITE(32499)); !t51627.none() ? t51627 : Value((0.74 * num(get(get(K_27012, NM(171), SITE(32500)), NM(203), SITE(32501))))); }); Value t_27021 = Value(function(w3069, "t", 1, {K_27012, n3_27020}, 2));
if ((less(get(get(K_27012, NM(171), SITE(32502)), NM(262), SITE(32503)), Value(0.05), 1) && !truthy(up__27016))) {
{
(void)({ Value t51631 = get(K_27012, NM(128), SITE(32507)); ({ const Value t51630 = ({ const Value t51628 = K_27012; ({ const Value t51629[] = {G.BLACK16_2735, Value((0.34 * num(get(get(K_27012, NM(171), SITE(32504)), NM(262), SITE(32505)))))}; invoke(t51628, NM(233), SITE(32506), t51629, uint32_t(2)); }); }); set(t51631, NM(25), t51630, SITE(32508)); t51630; }); });
(void)({ const Value t51632 = get(K_27012, NM(128), SITE(32509)); invoke(t51632, NM(159), SITE(32510), nullptr, uint32_t(0)); });
(void)({ const Value t51633 = get(K_27012, NM(128), SITE(32511)); ({ const Value t51634[] = {x_27017, y_27019, Value((0.4 * m3_27018)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t51633, NM(160), SITE(32512), t51634, uint32_t(7)); }); });
(void)({ const Value t51635 = get(K_27012, NM(128), SITE(32513)); invoke(t51635, NM(161), SITE(32514), nullptr, uint32_t(0)); });
}
}
(void)({ Value t51645 = get(K_27012, NM(128), SITE(32515)); f523(t51645, x_27017, y_27019, Value(m3_27018), ({ Obj* t51636 = object(5); copyInto(t51636, o_27015); t51636->put(NM(291), t_27021); t51636->put(NM(48), ({ const Value t51637 = K_27012; ({ const Value t51638[] = {({ const Value t51639 = K_27012; ({ const Value t51640[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27012, NM(171), SITE(32516)), NM(203), SITE(32517))}; invoke(t51639, NM(234), SITE(32518), t51640, uint32_t(3)); }); }), Value(0.62)}; invoke(t51637, NM(233), SITE(32519), t51638, uint32_t(2)); }); })); t51636->put(NM(123), ({ Value t51642 = get(K_27012, NM(123), SITE(32520)); add(t51642, ({ const Value t51641 = get(o_27015, NM(49), SITE(32521)); truthy(t51641) ? t51641 : Value(0.0); })); })); t51636->put(NM(122), ({ Value t51644 = get(K_27012, NM(123), SITE(32522)); add(t51644, ({ const Value t51643 = get(o_27015, NM(49), SITE(32523)); truthy(t51643) ? t51643 : Value(0.0); })); })); Value{t51636}; })); });
return undefined;
}
// function 89398
Value w3091(const Call& c) { (void)c;   const Value q2_27158 = c.fn->held_()[0];  Value e_27163 = c[0]; 
return listed({listed({e_27163, Value((num(element(q2_27158, 2.0)) - 0.13))}), listed({e_27163, add(element(q2_27158, 2.0), Value(0.65))})});
}
// function 91697
Value w3301(const Call& c) { (void)c;     Value v_28577 = c[0]; 
return Value((num(v_28577) * 0.8));
}
// at14 93007
Value f3352(double p_28967, Value q2_28968, double x_28957, double u_28963, double v_28964, Value y_28958) { 
return listed({Value(((x_28957 + (p_28967 * u_28963)) - (num(q2_28968) * v_28964))), ({ Value t56124 = add(y_28958, Value((p_28967 * v_28964))); add(t56124, Value((num(q2_28968) * u_28963))); })});
}
// function 93594
Value w3373(const Call& c) { (void)c;   const double h4_29081 = num(c.fn->held_()[0]);  Value __29082 = c[0]; Value e_29083 = c[1]; 
return listed({listed({Value((0.8 + (num(e_29083) * 0.12))), Value(((h4_29081 * num(add(e_29083, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_29083) * 0.12))), Value(((h4_29081 * num(add(e_29083, Value(1.0)))) / 9.0))})});
}
// lo 94490
Value f3384(double X_29190, Value PY_29174, Value land_29172, Value n3_29159, Value K_29158, double dx2_29180, Value z2_29177) { 
return ({ const Value t56631[] = {({ Value t56635 = get(({ Value t56632 = get(land_29172, NM(608), SITE(35569)); element(t56632, add(n3_29159, Value(1.0))); }), NM(182), SITE(35570)); element(t56635, ({ const Value t56633 = land_29172; ({ const Value t56634[] = {add(n3_29159, Value(1.0)), get(K_29158, NM(181), SITE(35571)), Value(Jround((X_29190 / dx2_29180)))}; invoke(t56633, NM(1378), SITE(35572), t56634, uint32_t(3)); }); })); }), z2_29177}; call(PY_29174, undefined, t56631, uint32_t(2)); });
}
// function 95285
Value w3455(const Call& c) { (void)c;     Value v_29800 = c[0]; 
return Value((num(v_29800) * 0.72));
}
// r 96193
Value f3558(double n3_30440, double s2_30430) { Globals& G = *now_; 
return ({ const Value t59570[] = {Value(s2_30430), Value(n3_30440), Value(63.0)}; call(G.hash_224, undefined, t59570, uint32_t(3)); });
}
// ring6 108273
Value f4103(double more7_34396, double y_34397, double n3_34384, double cx_34385, Value at14_34381, Value f3_34380, double cb_34386) { 
return ({ const Value t66843 = global(NM(154), SITE(41374)); ({ const Value t66844[] = {made(SHAPE(11), {Value(n3_34384)}), Value(function(w4104, "", 2, {Value(n3_34384), Value(more7_34396), Value(cx_34385), at14_34381, f3_34380, Value(y_34397), Value(cb_34386)}, 2))}; invoke(t66843, NM(100), SITE(41375), t66844, uint32_t(2)); }); });
}
// plate5 108419
Value f4116(double i_34480, double n3_34481, Value wide4_34482, Value x_34453, double X_34454, double s2_34459, Value Y_34455) { 
(void)({ const Value t67009 = TX(2435); set(x_34453, NM(25), t67009, SITE(41507)); t67009; });
(void)({ const Value t67010 = x_34453; invoke(t67010, NM(159), SITE(41508), nullptr, uint32_t(0)); });
(void)({ const Value t67011 = x_34453; ({ const Value t67012[] = {Value(((X_34454 - num(wide4_34482)) - 13.0)), Value((num(f4114(Value(i_34480), Y_34455, s2_34459)) - 10.0)), add(wide4_34482, Value(11.0)), Value(((s2_34459 * (n3_34481 - 1.0)) + 20.0)), Value(5.0)}; invoke(t67011, NM(1505), SITE(41509), t67012, uint32_t(5)); }); });
(void)({ const Value t67013 = x_34453; invoke(t67013, NM(161), SITE(41510), nullptr, uint32_t(0)); });
return undefined;
}
// function 108703
Value w4127(const Call& c) { Globals& G = *now_; (void)c;   const double j_34572 = num(c.fn->held_()[0]); const double m3_34573 = num(c.fn->held_()[1]);  Value e_34577 = c[0]; 
return Value(double(i32(num(({ Value t67236 = element(element(G.HEAT_3482, j_34572), e_34577); add(t67236, Value((({ Value t67235 = element(element(G.HEAT_3482, (j_34572 + 1.0)), e_34577); (num(t67235) - num(element(element(G.HEAT_3482, j_34572), e_34577))); }) * m3_34573))); }))) | i32(0.0)));
}
// function 109047
Value w4141(const Call& c) { (void)c;     Value a2_34660 = c[0]; Value b_34661 = c[1]; 
return Value(({ const double t67458 = ({ Value t67456 = get(b_34661, NM(217), SITE(41815)); (num(t67456) - num(get(a2_34660, NM(217), SITE(41816)))); }); truthy(t67458) ? t67458 : ({ Value t67457 = get(a2_34660, NM(110), SITE(41817)); (num(t67457) - num(get(b_34661, NM(110), SITE(41818)))); }); }));
}
// thin2 113259
double f4414(double z_36279, Value E2_36089) { 
return (truthy(({ const Value t70618 = get(E2_36089, NM(869), SITE(43683)); !truthy(t70618) ? t70618 : Value(less(Value(z_36279), get(E2_36089, NM(869), SITE(43684)), 1)); })) ? 0.5 : 1.0);
}
// function 113449
Value w4462(const Call& c) { (void)c;   const Value skin3_36357 = c.fn->held_()[0];  Value p_36515 = c[0]; 
return Value(({ Value t70885 = element(p_36515, 2.0); (num(t70885) - num(({ const Value t70883 = skin3_36357; ({ const Value t70884[] = {element(p_36515, 1.0)}; invoke(t70883, NM(552), SITE(43808), t70884, uint32_t(1)); }); }))); }));
}
// stack2 116344
Value f4594(Value P14_37232, double o_37233) { Globals& G = *now_; if (missing(o_37233)) o_37233 = 0.0; 
(void)({ const Value t71733 = P14_37232; ({ const Value t71734[] = {({ const Value t71735[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3625, undefined, t71735, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t71733, NM(181), SITE(44186), t71734, uint32_t(2)); }); });
Value R3_37234 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t71736 = R3_37234; ({ const Value t71737[] = {Value(function(w4595, "", 2, {Value(o_37233), P14_37232}, 2))}; invoke(t71736, NM(21), SITE(44187), t71737, uint32_t(1)); }); });
return undefined;
}
// ok 151247
Value w4910(const Call& c) { (void)c;      
return Value(true);
}
// function 152508
Value w4944(const Call& c) { (void)c;   const Value q2_39046 = c.fn->held_()[0];  Value k2_39055 = c[0]; 
return Value(!truthy(({ const Value t75697 = q2_39046; ({ const Value t75698[] = {k2_39055}; invoke(t75697, NM(277), SITE(47086), t75698, uint32_t(1)); }); })));
}
// run9 152361
Value w4953(const Call& c) { (void)c;     Value v_39076 = c[0]; Value a2_39077 = restArgs(c, 1); 
return (equal(Value(kindOf(v_39076)), TX(111)) ? ({ Arr* t75739 = array(1); spread(t75739, a2_39077); const Value t75739r = call(v_39076, undefined, t75739->a, uint32_t(t75739->n)); keep(t75739); t75739r; }) : v_39076);
}
// phorn 153172
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39275 = c.fn->held_()[0];   
return (truthy(get(({ const Value t76362[] = {get(car3_39275, NM(784), SITE(47661))}; call(G.hornAt_4726, undefined, t76362, uint32_t(1)); }), NM(2063), SITE(47662))) ? glue({TX(3084)}) : glue({TX(3085)}));
}
// situation 153526
Value f5061(Value s2_39449) { Globals& G = *now_; 
Value seen2_39450 = ({ const Value t76906 = get(s2_39449, NM(1920), SITE(48143)); Value t76905 = get(t76906, NM(1016), SITE(48141)); if (!truthy(t76905)) { t76905 = Value(array()); set(t76906, NM(1016), t76905, SITE(48142)); } t76905; }); Value free__39451 = ({ const Value t76909 = ({ const Value t76907 = global(NM(50), SITE(48144)); ({ const Value t76908[] = {G.SITS2_4779}; invoke(t76907, NM(442), SITE(48145), t76908, uint32_t(1)); }); }); ({ const Value t76910[] = {Value(function(w5062, "", 1, {seen2_39450, s2_39449}, 2))}; invoke(t76909, NM(52), SITE(48146), t76910, uint32_t(1)); }); });
if (less(lengthOf(seen2_39450, SITE(48147)), Value(13.0), 1)) {
(void)({ const Value t76911 = seen2_39450; ({ const Value t76912[] = {Value(0.0), Value(8.0)}; invoke(t76911, NM(318), SITE(48148), t76912, uint32_t(2)); }); });
}
Value k_39452 = ({ const Value t76913[] = {s2_39449, free__39451}; call(G.pick4_4604, undefined, t76913, uint32_t(2)); });
if (!truthy(k_39452)) {
return null;
}
(void)({ const Value t76914 = seen2_39450; ({ const Value t76915[] = {k_39452}; invoke(t76914, NM(2), SITE(48149), t76915, uint32_t(1)); }); });
Value q2_39453 = element(G.SITS2_4779, k_39452); Value id_39454 = ({ const Value t76921 = get(q2_39453, NM(49), SITE(48150)); truthy(t76921) ? t76921 : (truthy(get(q2_39453, NM(907), SITE(48154))) ? ({ const Value t76916[] = {s2_39449, ({ const Value t76919 = ({ const Value t76917 = global(NM(50), SITE(48151)); ({ const Value t76918[] = {G.RIVALS_4663}; invoke(t76917, NM(442), SITE(48152), t76918, uint32_t(1)); }); }); ({ const Value t76920[] = {Value(function(w5063, "", 1, {s2_39449}, 2))}; invoke(t76919, NM(52), SITE(48153), t76920, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76916, uint32_t(2)); }) : null); }); Value r_39455 = ({ const Value t76922 = element(G.RIVALS_4663, id_39454); truthy(t76922) ? t76922 : s2_39449; });
return made(SHAPE(779), {k_39452, id_39454, ({ const Value t76923 = q2_39453; ({ const Value t76924[] = {r_39455}; invoke(t76923, NM(1933), SITE(48155), t76924, uint32_t(1)); }); }), ({ const Value t76925 = q2_39453; ({ const Value t76926[] = {r_39455}; invoke(t76925, NM(37), SITE(48156), t76926, uint32_t(1)); }); }), get(q2_39453, NM(95), SITE(48157)), (equal(Value(kindOf(get(q2_39453, NM(96), SITE(48160)))), TX(111)) ? ({ const Value t76927 = q2_39453; ({ const Value t76928[] = {r_39455}; invoke(t76927, NM(96), SITE(48158), t76928, uint32_t(1)); }); }) : get(q2_39453, NM(96), SITE(48159)))});
}
// callBefore 154765
Value f5116(Value s2_39637) { Globals& G = *now_; 
Value e_39638 = get(s2_39637, NM(2030), SITE(48847));
if ((!truthy(e_39638) || !equal(get(e_39638, NM(1753), SITE(48848)), TX(512)))) {
return null;
}
Value race_39639 = ({ const bool t77624 = equal(get(e_39638, NM(1017), SITE(48849)), TX(3018)); !t77624 ? Value(t77624) : get(e_39638, NM(2095), SITE(48850)); });
if (!truthy(get(get(s2_39637, NM(1907), SITE(48851)), NM(1447), SITE(48852)))) {
return TX(3318);
}
if (!truthy(race_39639)) {
return null;
}
if ((less(get(e_39638, NM(960), SITE(48853)), Value(1.0), 1) && ({ Value t77625 = get(e_39638, NM(15), SITE(48854)); equal(t77625, get(e_39638, NM(960), SITE(48855))); }))) {
return TX(3319);
}
Value m3_39640 = ({ Value t77626 = get(s2_39637, NM(1945), SITE(48856)); element(t77626, get(e_39638, NM(2095), SITE(48857))); });
if (truthy(({ const bool t77629 = equal(get(e_39638, NM(56), SITE(48858)), TX(3222)); t77629 ? Value(t77629) : ({ const Value t77628 = m3_39640; !truthy(t77628) ? t77628 : Value(less(({ Value t77627 = get(m3_39640, NM(4), SITE(48859)); add(t77627, get(m3_39640, NM(183), SITE(48860))); }), Value(1.0), 1)); }); }))) {
return TX(3320);
}
if (((equal(get(e_39638, NM(56), SITE(48861)), TX(528)) && equal(get(e_39638, NM(15), SITE(48862)), Value(1.0))) && !truthy(get(e_39638, NM(2115), SITE(48863))))) {
{
Value l_39641 = ({ const Value t77630 = global(NM(50), SITE(48864)); ({ const Value t77631[] = {G.CLASSES_4646}; invoke(t77630, NM(442), SITE(48865), t77631, uint32_t(1)); }); }); Value k_39642 = ({ const Value t77632 = l_39641; ({ const Value t77633[] = {get(e_39638, NM(2053), SITE(48866))}; invoke(t77632, NM(357), SITE(48867), t77633, uint32_t(1)); }); }); Value was_39643 = ({ const Value t77634 = l_39641; ({ const Value t77635[] = {({ const Value t77636 = get(get(s2_39637, NM(1920), SITE(48868)), NM(2116), SITE(48869)); !t77636.none() ? t77636 : get(e_39638, NM(2053), SITE(48870)); })}; invoke(t77634, NM(357), SITE(48871), t77635, uint32_t(1)); }); });
if (less(k_39642, ({ const Value t77637 = get(get(s2_39637, NM(1920), SITE(48872)), NM(2117), SITE(48873)); !t77637.none() ? t77637 : k_39642; }), 1)) {
return TX(623);
}
if (less(k_39642, was_39643, 0)) {
return TX(3321);
}
}
}
return null;
}
// function 155189
Value w5138(const Call& c) { (void)c;     Value x_39766 = c[0]; 
return ({ const Value t78363 = regex(TX(3495), ""); ({ const Value t78364[] = {x_39766}; invoke(t78363, NM(210), SITE(49678), t78364, uint32_t(1)); }); });
}
// function 156595
Value w5267(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40186 = c[0]; 
return ({ const Value t79632[] = {p2_40186}; call(G.bench_1525, undefined, t79632, uint32_t(1)); });
}
// function 157162
Value w5313(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40342 = c[0]; 
return ({ const Value t79965[] = {p3_40342, Value(0.14), TX(3907)}; call(G.spanner_1527, undefined, t79965, uint32_t(3)); });
}
// pipe3 157519
Value f5341(Value c2_40444) { Globals& G = *now_; 
const Value t80148 = c2_40444; needObject(t80148); Value G16_40445 = get(t80148, NM(425), SITE(51045)); Value up6_40446 = ({ const Value t80149[] = {G16_40445}; call(G.heightFor_4935, undefined, t80149, uint32_t(1)); }); double X_40447 = ({ Value t80151 = add(get(G16_40445, NM(534), SITE(51046)), Value(0.5)); Jmax(num(t80151), (({ Value t80150 = get(get(G16_40445, NM(533), SITE(51047)), NM(7), SITE(51048)); (num(t80150) - num(get(get(G16_40445, NM(533), SITE(51049)), NM(126), SITE(51050)))); }) - 0.02)); }); double y02_40448 = (num(add(up6_40446, get(G16_40445, NM(528), SITE(51051)))) - 0.08); double d_40449 = 1.0; double x_40450 = (X_40447 + 0.86); double fl_40451 = (num(get(G16_40445, NM(534), SITE(51052))) - 0.5); Value HITS_40452 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(844), {TX(3924), listed({Value((X_40447 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t80152 = get(c2_40444, NM(1355), SITE(51053)); truthy(t80152) ? t80152 : get(c2_40444, NM(907), SITE(51054)); }), TX(3924)})}), ({ Arr* t80153 = array(3); spread(t80153, ({ const Value t80154[] = {HITS_40452, TX(3929)}; call(G.cue_4923, undefined, t80154, uint32_t(2)); })); t80153->push(listed({Value(1.08), TX(3930)})); spread(t80153, ({ const Value t80155[] = {({ const Value t80156[] = {Value(2.95), Value(4.8)}; call(G.backs2_4919, undefined, t80156, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t80155, uint32_t(2)); })); Value{t80153}; }), Value(function(w5342, "at", 1, {c2_40444, Value(x_40450), Value(d_40449), Value(y02_40448), Value(X_40447), HITS_40452, up6_40446, Value(fl_40451)}, 0))});
}
// function 157543
Value w5350(const Call& c) { (void)c;   const Value x_40485 = c.fn->held_()[0]; const Value y_40483 = c.fn->held_()[1]; const bool old3_40482 = truthy(c.fn->held_()[2]); const Value i1_40468 = c.fn->held_()[3]; const Value i2_40469 = c.fn->held_()[4];  Value p_40489 = c[0]; 
(void)({ const Value t80219 = p_40489; ({ const Value t80220[] = {x_40485, Value(0.0), Value(function(w5351, "", 1, {y_40483}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80219, NM(431), SITE(51080), t80220, uint32_t(6)); }); });
(void)({ const Value t80221 = p_40489; ({ const Value t80222[] = {x_40485, y_40483, Value(function(w5352, "", 1, {Value(old3_40482), i1_40468, i2_40469}, 2))}; invoke(t80221, NM(431), SITE(51081), t80222, uint32_t(3)); }); });
return undefined;
}
// function 158352
Value w5410(const Call& c) { (void)c;     Value p2_40688 = c[0]; 
(void)({ const Value t80752 = p2_40688; ({ const Value t80753[] = {Value(0.06), Value(0.02), Value(function(w5411, "", 1, {}, 2)), Value((-0.5))}; invoke(t80752, NM(431), SITE(51363), t80753, uint32_t(4)); }); });
return undefined;
}
// function 159492
Value w5488(const Call& c) { (void)c;   const Value w_40962 = c.fn->held_()[0]; const Value k_40959 = c.fn->held_()[1]; const Value X_40960 = c.fn->held_()[2]; const Value P14_40956 = c.fn->held_()[3];  Value p2_40997 = c[0]; 
double L3_40998 = (num(w_40962) / num(k_40959));
(void)({ const Value t81779 = p2_40997; ({ const Value t81780[] = {Value(0.0), Value(0.0), Value(L3_40998), Value(0.13), TX(3813)}; invoke(t81779, NM(126), SITE(51891), t81780, uint32_t(5)); }); });
(void)({ const Value t81781 = p2_40997; ({ const Value t81782[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_40998), Value(0.015)})}), TX(4224), Value(0.01)}; invoke(t81781, NM(183), SITE(51892), t81782, uint32_t(3)); }); });
{ double a2_40999 = (Jmod((num(({ const Value t81784[] = {get(P14_40956, NM(128), SITE(51893))}; call(X_40960, undefined, t81784, uint32_t(1)); })) / num(k_40959)), 1.2) - 1.2);
for (; (a2_40999 < L3_40998); (void)(a2_40999 = (a2_40999 + 1.2))) {
(void)({ const Value t81785 = p2_40997; ({ const Value t81786[] = {Value(a2_40999), Value((-0.02)), Value(0.07), Value(0.15), TX(4225)}; invoke(t81785, NM(126), SITE(51894), t81786, uint32_t(5)); }); });
} }
return undefined;
}
// function 159692
Value w5528(const Call& c) { (void)c;     Value p3_41063 = c[0]; 
(void)({ const Value t82008 = p3_41063; ({ const Value t82009[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4068), Value(0.005)}; invoke(t82008, NM(183), SITE(52007), t82009, uint32_t(3)); }); });
(void)({ const Value t82010 = p3_41063; ({ const Value t82011[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3991)}; invoke(t82010, NM(126), SITE(52008), t82011, uint32_t(5)); }); });
(void)({ const Value t82012 = p3_41063; ({ const Value t82013[] = {TX(4291), Value(0.005), Value(0.01), Value(0.035), TX(4292)}; invoke(t82012, NM(122), SITE(52009), t82013, uint32_t(5)); }); });
(void)({ const Value t82014 = p3_41063; ({ const Value t82015[] = {TX(4293), Value(0.005), Value((-0.032)), Value(0.035), TX(4061)}; invoke(t82014, NM(122), SITE(52010), t82015, uint32_t(5)); }); });
return undefined;
}
// function 160827
Value w5604(const Call& c) { (void)c;     Value p2_41268 = c[0]; 
(void)({ const Value t82619 = p2_41268; ({ const Value t82620[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4162)}; invoke(t82619, NM(221), SITE(52323), t82620, uint32_t(2)); }); });
return undefined;
}
// at 161043
Value w5662(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41456 = c.fn->held_()[0]; const Value P14_41455 = c.fn->held_()[1]; const double t0_41458 = num(c.fn->held_()[2]); const Value d_41454 = c.fn->held_()[3]; const double x02_41459 = num(c.fn->held_()[4]);  Value t_41466 = c[0]; 
double dx_41467 = f5659(t_41466); Value m3_41468 = ({ Value t82871 = listed({listed({Value(0.0), get(G16_41456, NM(128), SITE(52510)), TX(61), made(SHAPE(899), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G16_41456, NM(128), SITE(52511))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G16_41456, NM(534), SITE(52512))) - 0.3)), TX(926), made(SHAPE(913), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G16_41456, NM(534), SITE(52513))) - 0.3)), TX(988), made(SHAPE(913), {Value(1.0), Value((-1.0))})})}); f5320(t_41466, TX(2873), t82871, Value(object())); }); Value h4_41469 = ({ Value t82872 = listed({listed({Value(0.0), add(get(P14_41455, NM(300), SITE(52514)), Value(0.5)), TX(61)}), listed({Value(4.6), add(get(P14_41455, NM(300), SITE(52515)), Value(0.5)), TX(61)}), listed({Value(7.6), add(get(G16_41456, NM(532), SITE(52516)), Value(0.5)), TX(762)})}); f5320(t_41466, TX(4332), t82872, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(914), {made(SHAPE(915), {Value(dx_41467), Value(less(t_41466, Value(5.0), 0)), Value((dx_41467 / num(get(get(G16_41456, NM(359), SITE(52517)), NM(126), SITE(52518))))), Value((dx_41467 / num(get(get(G16_41456, NM(359), SITE(52519)), NM(126), SITE(52520))))), Value(0.0), Value(true), ({ const Value t82873[] = {Value(0.035), Value(G.UP_5107), ({ const Value t82874[] = {t_41466, Value(t0_41458), Value((t0_41458 + 0.25))}; call(G.S19_5083, undefined, t82874, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82873, uint32_t(3)); }), Value((less(t_41466, Value(t0_41458), 0) ? (0.012 * std::sin((num(t_41466) * 40.0))) : 0.0))}), ({ const Value t82875 = listed({(truthy(get(m3_41468, NM(926), SITE(52521))) ? null : m3_41468), h4_41469}); ({ const Value t82876[] = {global(NM(501), SITE(52522))}; invoke(t82875, NM(52), SITE(52523), t82876, uint32_t(1)); }); }), (less(t_41466, Value(t0_41458), 0) ? listed({({ const Value t82877[] = {d_41454, G16_41456, Value(0.035), Value(dx_41467), Value(0.0), made(SHAPE(911), {Value(1.0), t_41466})}; call(G.ghost_5108, undefined, t82877, uint32_t(6)); })}) : listed({({ const Value t82878[] = {d_41454, G16_41456, Value(G.UP_5107), Value(dx_41467), Value(0.0), made(SHAPE(899), {Value(1.0)})}; call(G.ghost_5108, undefined, t82878, uint32_t(6)); })})), (less(t_41466, Value(t0_41458), 0) ? Value(array()) : listed({Value(function(w5663, "", 1, {t_41466, Value(t0_41458), Value(x02_41459), G16_41456}, 2))})), Value(function(w5665, "fx", 2, {t_41466, Value(t0_41458), Value(x02_41459), G16_41456}, 2))});
}
// function 161082
Value w5676(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41507 = c[0]; 
return ({ const Value t82966[] = {p2_41507, Value(1.0)}; call(G.shadesOn_5090, undefined, t82966, uint32_t(2)); });
}
// at 161226
Value w5722(const Call& c) { (void)c;   const Value v_41630 = c.fn->held_()[0]; const Value z_41637 = c.fn->held_()[1]; const Value y_41638 = c.fn->held_()[2]; const Value d_41627 = c.fn->held_()[3]; const double c22_41635 = num(c.fn->held_()[4]); const Value G16_41629 = c.fn->held_()[5]; const Value m3_41632 = c.fn->held_()[6]; const Value X_41633 = c.fn->held_()[7];  Value t_41640 = c[0]; 
Value run9_41641 = ({ const Value t83204 = v_41630; !truthy(t83204) ? t83204 : Value(less(t_41640, Value(9.1), 1)); }); Value a2_41642 = ({ const Value t83205 = z_41637; ({ const Value t83206[] = {t_41640}; invoke(t83205, NM(53), SITE(52751), t83206, uint32_t(1)); }); }); Value b_41643 = ({ const Value t83207 = y_41638; ({ const Value t83208[] = {t_41640}; invoke(t83207, NM(53), SITE(52752), t83208, uint32_t(1)); }); });
if ((equal(get(d_41627, NM(135), SITE(52753)), TX(1285)) && less(t_41640, Value(c22_41635), 1))) {
(void)({ const Value t83209 = TX(675); set(a2_41642, NM(113), t83209, SITE(52754)); t83209; });
(void)({ const Value t83210 = made(SHAPE(85), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_41642, NM(630), t83210, SITE(52755)); t83210; });
}
return made(SHAPE(931), {made(SHAPE(932), {Value((truthy(run9_41641) ? (0.013 * std::sin((num(t_41640) * 41.0))) : 0.0)), run9_41641, Value(0.0), Value((truthy(v_41630) ? 0.0 : (-0.012)))}), listed({a2_41642, b_41643}), listed({Value(function(w5723, "", 1, {d_41627, G16_41629, v_41630, m3_41632, t_41640, run9_41641, Value(c22_41635), X_41633}, 2))}), Value(function(w5729, "fx", 2, {run9_41641, G16_41629, t_41640}, 2))});
}
// function 164403
Value w5916(const Call& c) { (void)c;   const Value l2_42485 = c.fn->held_()[0];  Value q2_42486 = c[0]; 
return Value(({ Value t84776 = get(q2_42486, NM(49), SITE(53787)); equal(t84776, get(l2_42485, NM(49), SITE(53788))); }));
}
// crease 168974
Value f5994(double x_42815, Value y_42816, Value p_42798) { 
return ({ const Value t85392 = p_42798; ({ const Value t85393[] = {listed({listed({Value(x_42815), Value((num(y_42816) - 0.006))}), listed({Value((x_42815 + 0.004)), add(y_42816, Value(0.006))})}), TX(4704), Value(0.0022)}; invoke(t85392, NM(183), SITE(54297), t85393, uint32_t(3)); }); });
}
// pos 740
double f6209(Value q2_43467, Value low9_43455, Value top2_43452, Value cw_43424) { Globals& G = *now_; 
return (num(({ const Value t88127[] = {Value(({ double t88128 = (num(q2_43467) - num(low9_43455)); (t88128 / (num(top2_43452) - num(low9_43455))); }))}; call(G.clamp_34, undefined, t88127, uint32_t(1)); })) * num(cw_43424));
}
// max 1968
Value w6327(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2102
Value w6338(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44254 = c.fn->held_()[1]; const Value W8_44257 = c.fn->held_()[2]; const Value l_44263 = c.fn->held_()[3]; const Value q2_44265 = c.fn->held_()[4]; const Value m3_44264 = c.fn->held_()[5]; const Value G16_44258 = c.fn->held_()[6];  const Value t90086 = listOf(c[0]); Value n3_44269 = element(t90086, 0.0); Value lo_44270 = element(t90086, 1.0); Value hi_44271 = element(t90086, 2.0); Value s2_44272 = element(t90086, 3.0); Value len2_44273 = element(t90086, 4.0); Value i_44274 = c[1]; 
{ double k_44276 = 0.0;
for (; (k_44276 <= 4.0); (k_44276 = (k_44276 + 1.0))) {
{
Value w2_44277 = ({ const Value t90088[] = {add(s2_44272, Value(((num(len2_44273) * k_44276) / 4.0)))}; call(clk2_43682, undefined, t90088, uint32_t(1)); }); double c2_44278 = std::cos(num(w2_44277)); double t_44279 = std::sin(num(w2_44277)); bool hot3_44280 = (equal(i_44274, Value(0.0)) ? (k_44276 == 4.0) : (k_44276 == 0.0));
(void)({ const Value t90089 = p_44254; ({ const Value t90090[] = {(hot3_44280 ? TX(5502) : W8_44257), Value((truthy(Jmod(k_44276, 2.0)) ? 1.1 : 2.2)), add(l_44263, Value((c2_44278 * (num(q2_44265) - 2.0)))), add(m3_44264, Value((t_44279 * (num(q2_44265) - 2.0)))), add(l_44263, Value((c2_44278 * (num(q2_44265) - (truthy(Jmod(k_44276, 2.0)) ? 7.0 : 10.0))))), add(m3_44264, Value((t_44279 * (num(q2_44265) - (truthy(Jmod(k_44276, 2.0)) ? 7.0 : 10.0)))))}; invoke(t90089, NM(48), SITE(58512), t90090, uint32_t(6)); }); });
}
} }
Value w_44275 = ({ const Value t90091[] = {add(s2_44272, Value((num(len2_44273) / 2.0)))}; call(clk2_43682, undefined, t90091, uint32_t(1)); });
(void)({ const Value t90092 = p_44254; ({ const Value t90093[] = {n3_44269, add(l_44263, Value(((std::cos(num(w_44275)) * num(q2_44265)) * 0.56))), add(m3_44264, Value(((std::sin(num(w_44275)) * num(q2_44265)) * 0.56))), Value(5.8), G16_44258, made(SHAPE(1111), {Value(24.0)})}; invoke(t90092, NM(593), SITE(58513), t90093, uint32_t(6)); }); });
return undefined;
}
// max 2283
Value w6353(const Call& c) { (void)c;      
return Value(10000.0);
}
// has9 4042
double f6468(Value k_45194, Value ch2_45185) { Globals& G = *now_; 
return (truthy(({ Value t92095; t92095 = ({ const Value t92096 = element(G.STAR_103, ch2_45185); if (t92096.none()) goto L92094; ({ const Value t92097[] = {k_45194}; invoke(t92096, NM(277), SITE(59689), t92097, uint32_t(1)); }); }); L92094: t92095; })) ? 1.0 : 0.0);
}
// weave 4227
Value w6492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45324 = c[0]; Value t_45325 = c[1]; Value w_45326 = c[2]; Value h4_45327 = c[3]; Value t92280 = c[4]; if (t92280.undef()) t92280 = Value(4.0); Value k_45328 = t92280; 
Value x_45329 = get(self, NM(7), SITE(59816));
(void)({ const Value t92281 = x_45329; invoke(t92281, NM(31), SITE(59817), nullptr, uint32_t(0)); });
(void)({ const Value t92282 = x_45329; invoke(t92282, NM(290), SITE(59818), nullptr, uint32_t(0)); });
(void)({ const Value t92283 = self; ({ const Value t92284[] = {l_45324, t_45325, w_45326, h4_45327, TX(245)}; invoke(t92283, NM(214), SITE(59819), t92284, uint32_t(5)); }); });
{ double j_45330 = 0.0;
for (; less(Value((j_45330 * num(k_45328))), h4_45327, 0); (j_45330 = (j_45330 + 1.0))) {
{ double i_45331 = double(i32(j_45330) & i32(1.0));
for (; less(Value((i_45331 * num(k_45328))), w_45326, 0); (void)(i_45331 = (i_45331 + 2.0))) {
(void)({ const Value t92287 = self; ({ const Value t92288[] = {add(l_45324, Value((i_45331 * num(k_45328)))), add(t_45325, Value((j_45330 * num(k_45328)))), k_45328, k_45328, (truthy(double(i32(j_45330) & i32(2.0))) ? TX(5729) : TX(5768))}; invoke(t92287, NM(214), SITE(59820), t92288, uint32_t(5)); }); });
} }
} }
(void)({ const Value t92289 = x_45329; invoke(t92289, NM(38), SITE(59821), nullptr, uint32_t(0)); });
return undefined;
}
// back 4826
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value p_45670 = c[0]; Value S37_45671 = c[1]; Value D9_45672 = c[2]; 
(void)({ const Value t93194 = p_45670; ({ const Value t93195[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5202), TX(5887), Value(1.4)}; invoke(t93194, NM(278), SITE(60417), t93195, uint32_t(5)); }); });
for (Walk t93196(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t93196.next();) { const Value t93197 = listOf(t93196.now()); Value px3_45673 = element(t93197, 0.0); Value py2_45674 = element(t93197, 1.0); Value r_45675 = element(t93197, 2.0);
(void)({ const Value t93198 = p_45670; ({ const Value t93199[] = {px3_45673, py2_45674, r_45675, TX(4541)}; invoke(t93198, NM(231), SITE(60418), t93199, uint32_t(4)); }); });
}
(void)({ const Value t93200 = p_45670; ({ const Value t93201[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5888)}; invoke(t93200, NM(47), SITE(60419), t93201, uint32_t(5)); }); });
(void)({ const Value t93202 = p_45670; ({ const Value t93203[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(245), TX(5332)}; invoke(t93202, NM(680), SITE(60420), t93203, uint32_t(5)); }); });
(void)({ const Value t93204 = p_45670; ({ const Value t93205[] = {S37_45671, get(S37_45671, NM(1095), SITE(60421)), get(S37_45671, NM(288), SITE(60422)), Value(88.0), Value(7.0), TX(5889)}; invoke(t93204, NM(899), SITE(60423), t93205, uint32_t(6)); }); });
(void)({ const Value t93206 = p_45670; ({ const Value t93207[] = {S37_45671, Value(92.0), made(SHAPE(1110), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5890), TX(5890), TX(5891)})})}; invoke(t93206, NM(2504), SITE(60424), t93207, uint32_t(3)); }); });
(void)({ const Value t93208 = p_45670; ({ const Value t93209[] = {S37_45671, Value(65.0), Value(15.0), TX(5890), made(SHAPE(1108), {({ Obj* t93210 = object(2); copyInto(t93210, G.SANS_126); t93210->put(NM(2480), Value(0.14)); Value{t93210}; }), TX(5808)})}; invoke(t93208, NM(2505), SITE(60425), t93209, uint32_t(5)); }); });
(void)({ const Value t93211 = p_45670; ({ const Value t93212[] = {add(add(TX(5892), get(S37_45671, NM(2506), SITE(60426))), TX(5077)), Value((-44.0)), Value(28.0), Value(8.5), TX(5893), made(SHAPE(1058), {Value(1.0)})}; invoke(t93211, NM(593), SITE(60427), t93212, uint32_t(6)); }); });
(void)({ const Value t93213 = p_45670; ({ const Value t93214[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5185), TX(5186)}; invoke(t93213, NM(269), SITE(60428), t93214, uint32_t(7)); }); });
for (Walk t93215(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t93217[] = {D9_45672}; call(G.two_120, undefined, t93217, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5128)}), listed({Value(94.0), Value(55.0), TX(3830)})})); t93215.next();) { const Value t93216 = listOf(t93215.now()); Value x_45676 = element(t93216, 0.0); Value y_45677 = element(t93216, 1.0); Value n3_45678 = element(t93216, 2.0);
(void)({ const Value t93218 = p_45670; ({ const Value t93219[] = {x_45676, y_45677, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1157), {Value(4.0), n3_45678, (equal(n3_45678, TX(3830)) ? null : TX(5894)), TX(5887), Value(8.0), Value(0.56)})}; invoke(t93218, NM(1131), SITE(60429), t93219, uint32_t(6)); }); });
}
return undefined;
}
// live 5599
Value w6617(const Call& c) { Globals& G = *now_; (void)c;     Value p_46000 = c[0]; Value S37_46001 = c[1]; Value D9_46002 = c[2]; Value v_46003 = c[3]; 
Value s2_46004 = ({ const Value t94378 = Value(toStr(get(v_46003, NM(897), SITE(61137)))); ({ const Value t94379[] = {Value(3.0), TX(10)}; invoke(t94378, NM(985), SITE(61138), t94379, uint32_t(2)); }); });
if (truthy(get(p_46000, NM(326), SITE(61139)))) {
(void)({ const Value t94380 = p_46000; ({ const Value t94381[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6018)}; invoke(t94380, NM(214), SITE(61140), t94381, uint32_t(5)); }); });
}
(void)({ const Value t94382 = p_46000; ({ const Value t94383[] = {get(v_46003, NM(35), SITE(61141)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_46000, NM(326), SITE(61144))) ? ({ const Value t94384 = v_46003; ({ const Value t94385[] = {TX(6108), TX(6117)}; invoke(t94384, NM(239), SITE(61142), t94385, uint32_t(2)); }); }) : ({ const Value t94386 = v_46003; ({ const Value t94387[] = {TX(6118), TX(6119)}; invoke(t94386, NM(239), SITE(61143), t94387, uint32_t(2)); }); })), ({ Obj* t94388 = object(2); copyInto(t94388, G.SANS_126); t94388->put(NM(2458), Value(14.0)); Value{t94388}; })}; invoke(t94382, NM(2503), SITE(61145), t94383, uint32_t(6)); }); });
(void)({ const Value t94389 = p_46000; ({ const Value t94390[] = {(truthy(get(p_46000, NM(2098), SITE(61146))) ? TX(2) : s2_46004), Value(11.5), Value(23.5), Value(13.0), TX(6108), ({ Obj* t94391 = object(3); copyInto(t94391, G.SANS_126); t94391->put(NM(303), Value(0.42)); t94391->put(NM(2458), Value(39.0)); Value{t94391}; })}; invoke(t94389, NM(2503), SITE(61147), t94390, uint32_t(6)); }); });
(void)({ const Value t94392 = p_46000; ({ const Value t94393[] = {get(v_46003, NM(2512), SITE(61148)), Value(9.0), Value(39.0), Value(6.4), TX(6113), made(SHAPE(1113), {Value(1.0), Value(40.0)})}; invoke(t94392, NM(37), SITE(61149), t94393, uint32_t(6)); }); });
(void)({ const Value t94394 = p_46000; ({ const Value t94395[] = {Value(0.0), Value(0.0), ({ const Value t94396 = p_46000; ({ const Value t94397[] = {S37_46001, get(v_46003, NM(0), SITE(61150))}; invoke(t94396, NM(1383), SITE(61151), t94397, uint32_t(2)); }); }), TX(934), Value(78.0), Value(3.8), TX(6120), Value(12.0)}; invoke(t94394, NM(549), SITE(61152), t94395, uint32_t(8)); }); });
(void)({ const Value t94398 = p_46000; ({ const Value t94399[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t94400 = p_46000; ({ const Value t94401[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t94400, NM(1045), SITE(61153), t94401, uint32_t(3)); }); })}; invoke(t94398, NM(231), SITE(61154), t94399, uint32_t(4)); }); });
return undefined;
}
// function 5724
Value w6634(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46060 = c.fn->held_()[0]; const Value S37_46058 = c.fn->held_()[1]; const Value p_46057 = c.fn->held_()[2];  Value i_46062 = c[0]; Value f3_46063 = c[1]; 
if (truthy(({ const Value t94559 = v_46060; ({ const Value t94560[] = {Value((num(f3_46063) * num(get(S37_46058, NM(288), SITE(61270)))))}; invoke(t94559, NM(204), SITE(61271), t94560, uint32_t(1)); }); }))) {
(void)({ const Value t94561 = self; ({ const Value t94562[] = {p_46057, f3_46063, (({ double t94563 = (num(f3_46063) * num(get(S37_46058, NM(288), SITE(61272)))); less(Value(t94563), get(S37_46058, NM(1095), SITE(61273)), 3); }) ? TX(5839) : TX(5895))}; invoke(t94561, NM(1599), SITE(61274), t94562, uint32_t(3)); }); });
}
return undefined;
}
// cell 5942
Value w6659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46155 = c[0]; Value m3_46156 = c[1]; Value f3_46157 = c[2]; Value c2_46158 = c[3]; Value t94871 = c[4]; if (t94871.undef()) t94871 = Value(26.0); Value n3_46159 = t94871; 
const Value t94874 = listOf(({ const Value t94872 = self; ({ const Value t94873[] = {m3_46156, f3_46157}; invoke(t94872, NM(630), SITE(61466), t94873, uint32_t(2)); }); })); Value x_46160 = element(t94874, 0.0); Value y_46161 = element(t94874, 1.0); Value w_46162 = ({ const Value t94875[] = {Value(20.0), Value(9.0), f3_46157}; call(G.mix_98, undefined, t94875, uint32_t(3)); }); double h4_46163 = ((100.0 / num(n3_46159)) * 0.74);
(void)({ const Value t94876 = p_46155; ({ const Value t94877[] = {listed({Value((num(x_46160) - ({ double t94878 = (num(w_46162) / 2.0); (t94878 * (less(m3_46156, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_46161, Value((h4_46163 / 2.0))), add(x_46160, Value((num(w_46162) / 2.0))), add(y_46161, Value((h4_46163 / 2.0))), Value(({ Value t94879 = add(x_46160, Value((num(w_46162) / 2.0))); (num(t94879) - ((num(m3_46156) * h4_46163) * 0.6)); })), Value((num(y_46161) - (h4_46163 / 2.0))), Value(({ double t94880 = (num(x_46160) - (num(w_46162) / 2.0)); (t94880 - ((num(m3_46156) * h4_46163) * 0.6)); })), Value((num(y_46161) - (h4_46163 / 2.0)))})}; invoke(t94876, NM(244), SITE(61467), t94877, uint32_t(1)); }); });
(void)({ const Value t94881 = c2_46158; set(get(p_46155, NM(7), SITE(61468)), NM(25), t94881, SITE(61469)); t94881; });
(void)({ const Value t94882 = get(p_46155, NM(7), SITE(61470)); invoke(t94882, NM(161), SITE(61471), nullptr, uint32_t(0)); });
return undefined;
}
// T 6057
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46218 = c[0]; 
double q2_46219 = Jmin(1.0, num(f3_46218));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_94 * Jpow(((q2_46219 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_46219 - 0.8)))));
}
// X 6197
Value w6690(const Call& c) { (void)c;     Value f3_46281 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_46281))));
}
// function 8201
Value w6922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t97816 = listOf(c[0]); Value k_47332 = element(t97816, 0.0); Value v_47333 = element(t97816, 1.0); 
return listed({k_47332, listed({({ const Value t97817[] = {Value(({ Value t97818 = element(v_47333, 0.0); (num(t97818) / Jmax(1.0, num(lengthOf(get(self, NM(94), SITE(64193)), SITE(64194))))); }))}; call(G.r1_200, undefined, t97817, uint32_t(1)); }), Value(Jround(num(element(v_47333, 1.0))))})});
}
// zOf 8467
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47453 = c[0]; Value at14_47454 = c[1]; Value dir_47455 = c[2]; 
return (less(dir_47455, Value(0.0), 1) ? Value(({ double t98104 = G.OURS_228; (t98104 + (G.LANE_227 * num(at14_47454))); })) : ({ Value t98107 = ({ const Value t98105[] = {q2_47453}; call(G.base_234, undefined, t98105, uint32_t(1)); }); add(t98107, Value(({ double t98106 = G.LANE_227; (t98106 * ((-num(at14_47454)) - 1.0)); }))); }));
}
// sightOf 9698
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value land_48007 = c[0]; Value what_48008 = c[1]; 
return ({ const Value t99119 = ({ Value t99117; t99117 = ({ const Value t99118 = element(G.OWN_348, land_48007); if (t99118.none()) goto L99116; element(t99118, what_48008); }); L99116: t99117; }); truthy(t99119) ? t99119 : element(G.SIGHTS_350, what_48008); });
}
// once 9927
Value w7060(const Call& c) { (void)c;     Value world_48034 = c[0]; Value t_48035 = c[1]; Value G16_48036 = c[2]; Value n3_48037 = c[3]; Value key7_48038 = c[4]; 
Value m3_48039 = ({ const Value t99137 = t_48035; Value t99136 = get(t99137, NM(1111), SITE(65255)); if (!truthy(t99136)) { t99136 = Value(object()); set(t99137, NM(1111), t99136, SITE(65256)); } t99136; });
return ({ const Value t99139 = m3_48039; const Value t99140 = key7_48038; Value t99138 = element(t99139, t99140); if (!truthy(t99138)) { t99138 = ({ const Value t99141 = global(NM(154), SITE(65257)); ({ const Value t99142[] = {made(SHAPE(11), {n3_48037}), Value(function(w7061, "", 2, {t_48035, G16_48036, world_48034, key7_48038, n3_48037}, 2))}; invoke(t99141, NM(100), SITE(65258), t99142, uint32_t(2)); }); }); put(t99139, t99140, t99138); } t99138; });
}
// arc 10955
Value w7093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48171 = c[0]; Value y_48172 = c[1]; Value r_48173 = c[2]; Value a2_48174 = c[3]; Value b_48175 = c[4]; Value q2_48176 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99326[] = {Value((num(x_48171) - num(r_48173))), Value((num(y_48172) - num(r_48173)))}; call(G.see_417, undefined, t99326, uint32_t(2)); });
(void)({ const Value t99327[] = {add(x_48171, r_48173), add(y_48172, r_48173)}; call(G.see_417, undefined, t99327, uint32_t(2)); });
(void)({ const Value t99328 = get(G.P2_404, NM(175), SITE(65364)); ({ const Value t99329[] = {self, x_48171, y_48172, r_48173, a2_48174, b_48175, q2_48176}; invoke(t99328, NM(226), SITE(65365), t99329, uint32_t(7)); }); });
return undefined;
}
// function 11353
Value w7136(const Call& c) { (void)c;     Value q2_48348 = c[0]; 
return Value(less(get(q2_48348, NM(197), SITE(65659)), Value(1200.0), 0));
}
// sun 11603
Value w7142(const Call& c) { (void)c;   const Value K_48355 = c.fn->held_()[0];  Value q2_48357 = c[0]; 
return ({ const Value t99655 = K_48355; ({ const Value t99656[] = {({ const Value t99657 = K_48355; ({ const Value t99658[] = {({ const Value t99659 = get(K_48355, NM(171), SITE(65676)); ({ const Value t99660[] = {q2_48357}; invoke(t99659, NM(377), SITE(65677), t99660, uint32_t(1)); }); }), get(get(K_48355, NM(171), SITE(65678)), NM(78), SITE(65679)), Value(0.14)}; invoke(t99657, NM(234), SITE(65680), t99658, uint32_t(3)); }); })}; invoke(t99655, NM(233), SITE(65681), t99656, uint32_t(1)); }); });
}
// dykewalk 12220
Value w7195(const Call& c) { (void)c;     Value K_48743 = c[0]; Value q2_48744 = c[1]; Value T4_48745 = c[2]; 
if ((less(get(get(K_48743, NM(171), SITE(66327)), NM(352), SITE(66328)), Value((-4.0)), 1) && less(get(get(K_48743, NM(120), SITE(66329)), NM(103), SITE(66330)), Value(0.4), 0))) {
(void)({ const Value t100611 = K_48743; ({ const Value t100612[] = {q2_48744, Value(90.0), Value(1.3), ({ const Value t100613 = K_48743; ({ const Value t100614[] = {get(q2_48744, NM(110), SITE(66331))}; invoke(t100613, NM(353), SITE(66332), t100614, uint32_t(1)); }); }), (less(({ const Value t100615 = T4_48745; ({ const Value t100616[] = {Value(2.0)}; invoke(t100615, NM(126), SITE(66333), t100616, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t100619 = T4_48745; ({ const Value t100620[] = {Value(3.0)}; invoke(t100619, NM(126), SITE(66336), t100620, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t100617 = K_48743; ({ const Value t100618[] = {add(get(q2_48744, NM(110), SITE(66334)), Value(5.0))}; invoke(t100617, NM(353), SITE(66335), t100618, uint32_t(1)); }); }) : null)}; invoke(t100611, NM(1475), SITE(66337), t100612, uint32_t(6)); }); });
}
return undefined;
}
// function 12520
Value w7228(const Call& c) { (void)c;   const Value K_48896 = c.fn->held_()[0]; const Value mat5_48902 = c.fn->held_()[1]; const Value css12_48898 = c.fn->held_()[2]; const Value mixc16_48899 = c.fn->held_()[3]; const Value z_48897 = c.fn->held_()[4]; const Value L3_48900 = c.fn->held_()[5]; const double dark5_48901 = num(c.fn->held_()[6]);  Value q2_48905 = c[0]; 
return (less(get(K_48896, NM(332), SITE(66536)), Value(0.3), 1) ? f7227(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_48898, mixc16_48899, K_48896, z_48897, L3_48900, dark5_48901) : ({ const Value t101051[] = {({ const Value t101052[] = {({ const Value t101053 = K_48896; ({ const Value t101054[] = {z_48897, ({ const Value t101055 = L3_48900; ({ const Value t101056[] = {q2_48905}; invoke(t101055, NM(377), SITE(66533), t101056, uint32_t(1)); }); })}; invoke(t101053, NM(284), SITE(66534), t101054, uint32_t(2)); }); }), get(L3_48900, NM(78), SITE(66535)), Value(dark5_48901)}; call(mixc16_48899, undefined, t101052, uint32_t(3)); })}; call(css12_48898, undefined, t101051, uint32_t(1)); }));
}
// loop 13207
Value w7287(const Call& c) { (void)c;     Value K_49256 = c[0]; Value i_49257 = c[1]; Value reach7_49258 = c[2]; Value speed_49259 = c[3]; Value t101976 = c[4]; if (t101976.undef()) t101976 = Value(0.0); Value ph_49260 = t101976; 
double T4_49261 = ((num(reach7_49258) * 2.0) / num(speed_49259)); double u_49262 = Jmod(num(add(Value((num(get(K_49256, NM(123), SITE(67135))) / T4_49261)), ph_49260)), 2.0); double go4_49263 = ((u_49262 < 1.0) ? u_49262 : (2.0 - u_49262));
return made(SHAPE(1224), {Value((((go4_49263 - 0.5) * 2.0) * num(reach7_49258))), Value(((u_49262 < 1.0) ? 1.0 : (-1.0))), Value(((go4_49263 * num(reach7_49258)) * 2.0))});
}
// function 13669
Value w7314(const Call& c) { (void)c;   const double peak3_49430 = num(c.fn->held_()[0]);  Value q2_49449 = c[0]; 
return Value(less(element(q2_49449, 0.0), Value(peak3_49430), 1));
}
// soil 13771
double f7331(Value a2_49548, Value K_49522, Value i_49523, double w_49533) { 
return ({ Value t102754 = ({ const Value t102749 = get(K_49522, NM(78), SITE(67691)); ({ const Value t102750[] = {({ Value t102751 = get(i_49523, NM(77), SITE(67692)); add(t102751, Value((num(a2_49548) * w_49533))); }), get(i_49523, NM(108), SITE(67693))}; invoke(t102749, NM(53), SITE(67694), t102750, uint32_t(2)); }); }); (num(t102754) - num(({ const Value t102752 = get(K_49522, NM(78), SITE(67695)); ({ const Value t102753[] = {get(i_49523, NM(77), SITE(67696)), get(i_49523, NM(108), SITE(67697))}; invoke(t102752, NM(53), SITE(67698), t102753, uint32_t(2)); }); }))); });
}
// function 15838
Value w7439(const Call& c) { (void)c;     const Value t105590 = listOf(c[0]); Value a2_50449 = element(t105590, 0.0); Value b_50450 = element(t105590, 1.0); 
return listed({a2_50449, Value((num(b_50450) - 7.0))});
}
// rhine 16435
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50794 = c[0]; Value X_50795 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t106746[] = {sd_50794, Value(1425.0), Value((num(X_50795) / 2400.0))}; call(G.noise_225, undefined, t106746, uint32_t(3)); })))));
}
// warm 17308
Value w7568(const Call& c) { (void)c;     Value e_51255 = c[0]; 
return Value(((less(get(e_51255, NM(332), SITE(70925)), Value(0.3), 0) && less(get(e_51255, NM(333), SITE(70926)), Value(84.0), 1)) && less(get(e_51255, NM(333), SITE(70927)), Value(304.0), 0)));
}
// borderstone 18531
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value K_51740 = c[0]; Value q2_51741 = c[1]; Value T4_51742 = c[2]; 
Value P14_51743 = f126(K_51740, T4_51742, undefined);
(void)({ const Value t108967 = T4_51742; ({ const Value t108968[] = {get(T4_51742, NM(7), SITE(71770)), get(T4_51742, NM(8), SITE(71771)), Value(0.8)}; invoke(t108967, NM(315), SITE(71772), t108968, uint32_t(3)); }); });
(void)({ const Value t108969 = P14_51743; ({ const Value t108970[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t108969, NM(82), SITE(71773), t108970, uint32_t(5)); }); });
(void)({ const Value t108971 = P14_51743; ({ const Value t108972[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t108971, NM(245), SITE(71774), t108972, uint32_t(2)); }); });
(void)({ const Value t108973 = P14_51743; ({ const Value t108974[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1274), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t108973, NM(254), SITE(71775), t108974, uint32_t(10)); }); });
if (truthy(({ const bool t108978 = less(({ const Value t108975 = T4_51742; ({ const Value t108976[] = {Value(1.0)}; invoke(t108975, NM(126), SITE(71776), t108976, uint32_t(1)); }); }), Value(0.5), 0); !t108978 ? Value(t108978) : ({ const Value t108977[] = {K_51740}; call(G.out_640, undefined, t108977, uint32_t(1)); }); }))) {
(void)({ const Value t108979[] = {K_51740, q2_51741, Value(1.8), made(SHAPE(1300), {Value((-1.0)), TX(934), Value(2.0), TX(6634)})}; call(G.one2_642, undefined, t108979, uint32_t(4)); });
}
return undefined;
}
// from 19697
Value w7695(const Call& c) { (void)c;     Value dx_51844 = c[0]; Value dy_51845 = c[1]; Value k_51846 = c[2]; Value c2_51847 = c[3]; 
double l_51848 = ({ const double t109108 = Jhypot(num(dx_51844), num(dy_51845)); truthy(t109108) ? t109108 : 1.0; });
return made(SHAPE(405), {Value((num(dx_51844) / l_51848)), Value((num(dy_51845) / l_51848)), k_51846, c2_51847});
}
// function 21956
Value w7850(const Call& c) { (void)c;   const Value o_52472 = c.fn->held_()[0]; const Value v_52467 = c.fn->held_()[1];  Value q2_52477 = c[0]; 
return Value((((((!equal(q2_52477, o_52472) && less(get(q2_52477, NM(114), SITE(73519)), Value(0.0), 1)) && !truthy(get(q2_52477, NM(523), SITE(73520)))) && ({ Value t110796 = get(q2_52477, NM(167), SITE(73521)); less(t110796, Value((num(v_52467) - 2.5)), 0); })) && (std::fabs(({ Value t110797 = get(q2_52477, NM(77), SITE(73522)); (num(t110797) - num(get(o_52472, NM(77), SITE(73523)))); })) < 14.0)) && (std::fabs(({ Value t110798 = get(q2_52477, NM(53), SITE(73524)); (num(t110798) - num(get(o_52472, NM(53), SITE(73525)))); })) > 0.6)));
}
// pay 22040
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_52503 = c[0]; 
double i_52504 = (truthy(ahead3_52503) ? 0.0 : 1.0);
if (less(element(get(self, NM(2742), SITE(73596)), i_52504), Value(1.0), 0)) {
return Value(false);
}
({ const Value t110858 = get(self, NM(2742), SITE(73597)); const Value t110859 = Value(i_52504); const Value t110860 = element(t110858, t110859); const double t110861 = (num(t110860) - 1.0); put(t110858, t110859, Value(t110861)); t110861; });
return Value(true);
}
// fresh 23251
Value w7960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112494 = null; set(self, NM(907), t112494, SITE(75263)); t112494; });
(void)({ const bool t112495 = false; set(self, NM(1642), Value(t112495), SITE(75264)); t112495; });
(void)({ const Value t112496 = made(SHAPE(1347), {Value(0.0), Value(0.0)}); set(self, NM(2273), t112496, SITE(75265)); t112496; });
return undefined;
}
// function 23472
Value w7985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53227 = c.fn->held_()[0];  Value o_53228 = c[0]; 
return ({ const Value t112836 = ({ const Value t112834 = ({ const Value t112832 = ({ const Value t112831 = get(o_53228, NM(523), SITE(75616)); truthy(t112831) ? t112831 : get(o_53228, NM(575), SITE(75617)); }); truthy(t112832) ? t112832 : get(o_53228, NM(1192), SITE(75618)); }); truthy(t112834) ? t112834 : Value((std::fabs(({ Value t112833 = get(o_53228, NM(77), SITE(75619)); (num(t112833) - num(get(self, NM(77), SITE(75620)))); })) < 90.0)); }); truthy(t112836) ? t112836 : Value(less(({ const Value t112835 = self; invoke(t112835, NM(1267), SITE(75621), nullptr, uint32_t(0)); }), k_53227, 0)); });
}
// kneel 24877
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value t_53733 = c[0]; 
return made(SHAPE(1370), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t114548[] = {Value((num(t_53733) * 6.0))}; call(G.sin2_844, undefined, t114548, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t114549[] = {Value((num(t_53733) * 6.0))}; call(G.cos2_845, undefined, t114549, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// low 24965
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value t_53790 = c[0]; 
return made(SHAPE(1386), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t114650[] = {Value((num(t_53790) * 4.0))}; call(G.sin2_844, undefined, t114650, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// kind 26058
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value b_53904 = c[0]; Value h4_53905 = c[1]; Value o_53906 = c[2]; 
return ({ Obj* t114858 = object(5); t114858->put(NM(6), element(G.BODY_887, b_53904)); copyInto(t114858, ({ Value t114859 = G.LEGS3_888; element(t114859, (truthy(get(element(G.HEAD_889, h4_53905), NM(763), SITE(77697))) ? TX(6681) : TX(6682))); })); copyInto(t114858, element(G.HEAD_889, h4_53905)); t114858->put(NM(397), Value(0.24)); copyInto(t114858, o_53906); Value{t114858}; });
}
// foot_ 26142
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value ph_53930 = c[0]; Value S37_53931 = c[1]; Value duty_53932 = c[2]; Value up6_53933 = c[3]; 
double p_53934 = (num(ph_53930) - num(({ const Value t114894[] = {ph_53930}; call(G.floor_874, undefined, t114894, uint32_t(1)); })));
if (less(Value(p_53934), duty_53932, 0)) {
return listed({Value((num(S37_53931) * (1.0 - ((2.0 * p_53934) / num(duty_53932))))), Value(0.0)});
}
double q2_53935 = ({ double t114895 = (p_53934 - num(duty_53932)); (t114895 / (1.0 - num(duty_53932))); }); double e_53936 = ((q2_53935 * q2_53935) * (3.0 - (2.0 * q2_53935)));
return listed({Value((num(S37_53931) * ((-1.0) + (2.0 * e_53936)))), Value((num(up6_53933) * Jpow(num(({ const Value t114896[] = {Value((q2_53935 * num(G.PI4_875)))}; call(G.sin3_866, undefined, t114896, uint32_t(1)); })), 1.2)))});
}
// low2 31005
Value w8412(const Call& c) { (void)c;     Value g_54814 = c[0]; 
double y_54815 = 1.0;
for (Walk t117291((truthy(get(g_54814, NM(208), SITE(79683))) ? ({ const Value t117293 = get(g_54814, NM(208), SITE(79681)); invoke(t117293, NM(634), SITE(79682), nullptr, uint32_t(0)); }) : g_54814)); t117291.next();) { const Value t117292 = listOf(t117291.now()); Value a2_54816 = element(t117292, 0.0); Value b_54817 = element(t117292, 1.0);
if ((std::fabs(num(a2_54816)) > 0.035)) {
(void)(y_54815 = Jmin(y_54815, num(b_54817)));
}
}
return Value(y_54815);
}
// function 31296
Value w8432(const Call& c) { (void)c;     Value q2_54902 = c[0]; 
return Value(!truthy(get(q2_54902, NM(858), SITE(79956))));
}
// function 31389
Value w8446(const Call& c) { (void)c;     Value q2_54936 = c[0]; 
return Value(({ const bool t117856 = true; set(q2_54936, NM(926), Value(t117856), SITE(80089)); t117856; }));
}
// function 34552
Value w8472(const Call& c) { (void)c;   const Value S37_54991 = c.fn->held_()[0]; const Value who4_54992 = c.fn->held_()[1]; const Value from3_54994 = c.fn->held_()[2]; const Value gap3_54995 = c.fn->held_()[3];  Value __54996 = c[0]; Value i_54997 = c[1]; 
Value a2_54998 = ({ const Value t118051 = S37_54991; ({ const Value t118052[] = {(truthy(({ const Value t118055 = global(NM(154), SITE(80240)); ({ const Value t118056[] = {who4_54992}; invoke(t118055, NM(1464), SITE(80241), t118056, uint32_t(1)); }); })) ? ({ const Value t118053 = S37_54991; ({ const Value t118054[] = {who4_54992}; invoke(t118053, NM(917), SITE(80239), t118054, uint32_t(1)); }); }) : who4_54992), from3_54994}; invoke(t118051, NM(918), SITE(80242), t118052, uint32_t(2)); }); });
(void)({ const Value t118057 = ({ 0.0; undefined; }); set(a2_54998, NM(57), t118057, SITE(80243)); t118057; });
(void)({ const Value t118058 = a2_54998; const Value t118060 = get(t118058, NM(7), SITE(80244)); const double t118061 = (num(t118060) - ((num(get(a2_54998, NM(114), SITE(80245))) * num(i_54997)) * num(gap3_54995))); set(t118058, NM(7), Value(t118061), SITE(80246)); t118061; });
return a2_54998;
}
// function 35836
static Sleeper g8517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55136 = c[0]; 
Value a2_55137 = ({ const Value t119095 = S37_55136; ({ const Value t119096[] = {TX(684), ({ const Value t119097 = S37_55136; ({ const Value t119098[] = {TX(12), TX(9)}; invoke(t119097, NM(917), SITE(80987), t119098, uint32_t(2)); }); })}; invoke(t119095, NM(918), SITE(80988), t119096, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119099 = a2_55137; ({ const Value t119100[] = {get(S37_55136, NM(7), SITE(80989)), get(S37_55136, NM(108), SITE(80990))}; invoke(t119099, NM(916), SITE(80991), t119100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119101 = a2_55137; ({ const Value t119102[] = {TX(1115), ({ const Value t119103 = S37_55136; ({ const Value t119104[] = {Value(3.0), Value(5.0)}; invoke(t119103, NM(115), SITE(80992), t119104, uint32_t(2)); }); })}; invoke(t119101, NM(920), SITE(80993), t119102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119105 = a2_55137; ({ const Value t119106[] = {TX(686), Value(1.4)}; invoke(t119105, NM(920), SITE(80994), t119106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119107 = a2_55137; ({ const Value t119108[] = {Value((equal(get(a2_55137, NM(100), SITE(80995)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t119107, NM(922), SITE(80996), t119108, uint32_t(1)); }); })});
co_return undefined;
}
Value w8517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 35892
Value w8522(const Call& c) { (void)c;     Value N8_55148 = c[0]; Value P14_55149 = c[1]; 
return Value(true);
}
// skateboard 38391
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_56253 = c[0]; Value a2_56254 = c[1]; Value x_56255 = c[2]; Value y_56256 = c[3]; Value m3_56257 = c[4]; Value t_56258 = c[5]; 
Value P14_56259 = ({ const Value t122348[] = {K_56253, a2_56254, x_56255, y_56256, m3_56257}; call(G.pen2_1184, undefined, t122348, uint32_t(5)); });
(void)({ const Value t122349 = P14_56259; ({ const Value t122350[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t122351[] = {TX(430)}; call(t_56258, undefined, t122351, uint32_t(1)); }), Value(0.035)}; invoke(t122349, NM(48), SITE(83504), t122350, uint32_t(3)); }); });
(void)({ const Value t122352 = P14_56259; ({ const Value t122353[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t122354[] = {TX(80)}; call(t_56258, undefined, t122354, uint32_t(1)); }), Value(false)}; invoke(t122352, NM(231), SITE(83505), t122353, uint32_t(5)); }); });
(void)({ const Value t122355 = P14_56259; ({ const Value t122356[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t122357[] = {TX(80)}; call(t_56258, undefined, t122357, uint32_t(1)); }), Value(false)}; invoke(t122355, NM(231), SITE(83506), t122356, uint32_t(5)); }); });
return undefined;
}
// cost 39840
double f8863(Value z_56680, Value q2_56667, Value a2_56672, Value b_56673, Value K_56651, double T4_56678) { Globals& G = *now_; 
return ({ double t123539 = ({ double t123537 = ({ double t123534 = ({ double t123531 = std::fabs((num(z_56680) - num(get(q2_56667, NM(108), SITE(84433))))); (t123531 + (equal(z_56680, Value(G.MID_1214)) ? 1.2 : 0.0)); }); (t123534 + ((less(a2_56672, Value(2.4), 0) && (({ double t123533 = (num(z_56680) - G.OURS2_1210); (t123533 * ({ Value t123532 = get(q2_56667, NM(108), SITE(84434)); (num(t123532) - G.OURS2_1210); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123537 + ((less(b_56673, Value(2.4), 0) && (({ double t123536 = (num(z_56680) - G.THEIRS_1211); (t123536 * ({ Value t123535 = get(q2_56667, NM(108), SITE(84435)); (num(t123535) - G.THEIRS_1211); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123539 + (({ double t123538 = std::fabs((num(z_56680) - num(get(q2_56667, NM(108), SITE(84436))))); (t123538 > (num(get(K_56651, NM(336), SITE(84437))) * (T4_56678 - 0.15))); }) ? 9.0 : 0.0)); });
}
// lumOf 44760
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57163 = c[0]; 
return ({ const Value t124487 = G.lums_1327; const Value t124488 = h4_57163; Value t124486 = element(t124487, t124488); if (t124486.none()) { t124486 = Value((({ double t124499 = ({ double t124495 = (num(({ const Value t124489[] = {({ const Value t124490 = h4_57163; ({ const Value t124491[] = {Value(1.0), Value(3.0)}; invoke(t124490, NM(211), SITE(84986), t124491, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(84985)), undefined, t124489, uint32_t(2)); })) * 0.3); (t124495 + (num(({ const Value t124492[] = {({ const Value t124493 = h4_57163; ({ const Value t124494[] = {Value(3.0), Value(5.0)}; invoke(t124493, NM(211), SITE(84988), t124494, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(84987)), undefined, t124492, uint32_t(2)); })) * 0.59)); }); (t124499 + (num(({ const Value t124496[] = {({ const Value t124497 = h4_57163; ({ const Value t124498[] = {Value(5.0), Value(7.0)}; invoke(t124497, NM(211), SITE(84990), t124498, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(84989)), undefined, t124496, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t124487, t124488, t124486); } t124486; });
}
// fires 46149
Value w9054(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1512;
}
// med 46959
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57817 = c[0]; Value seed2_57818 = c[1]; Value r_57819 = c[2]; 
Value l_57820 = Value(array()); double foot8_57821 = 0.07; double n3_57822 = (2.0 + double(i32((num(call(r_57819, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_57823 = double(i32((num(call(r_57819, undefined, nullptr, uint32_t(0))) * n3_57822)) | i32(0.0));
(void)({ const Value t125631[] = {l_57820, r_57819, Value((num(W8_57817) * 0.08)), Value((num(W8_57817) * 0.92)), Value(foot8_57821), ({ const Value t125632[] = {Value(0.12), Value(0.2)}; call(r_57819, undefined, t125632, uint32_t(2)); }), Value((std::ceil((num(W8_57817) * 6.0)) + 3.0))}; call(G.bank2_1386, undefined, t125631, uint32_t(7)); });
{ double i_57824 = 0.0;
for (; (i_57824 < n3_57822); (i_57824 = (i_57824 + 1.0))) {
{
double at14_57825 = (num(W8_57817) * (0.17 + ((0.66 * num(({ double t125635 = i_57824; add(Value(t125635), ({ const Value t125634[] = {Value(0.15), Value(0.85)}; call(r_57819, undefined, t125634, uint32_t(2)); })); }))) / n3_57822))); Value t_57826 = ((i_57824 == top2_57823) ? ({ const Value t125636[] = {Value(0.54), Value(0.69)}; call(r_57819, undefined, t125636, uint32_t(2)); }) : ({ const Value t125637[] = {Value(0.25), Value(0.5)}; call(r_57819, undefined, t125637, uint32_t(2)); })); double wa_57827 = ({ double t125639 = ((num(W8_57817) * num(({ const Value t125638[] = {Value(0.13), Value(0.24)}; call(r_57819, undefined, t125638, uint32_t(2)); }))) * std::sqrt((2.6 / n3_57822))); double t125640 = (num(W8_57817) * 0.28); Jmin(Jmin(t125639, t125640), (num(t_57826) * 2.2)); });
(void)({ Value t125645 = ({ const Value t125641[] = {W8_57817, Value(at14_57825), Value(wa_57827)}; call(G.within2_1385, undefined, t125641, uint32_t(3)); }); Value t125646 = ({ const Value t125642[] = {Value(1.4), Value(2.3)}; call(r_57819, undefined, t125642, uint32_t(2)); }); Value t125647 = ({ const Value t125643[] = {Value((-0.25)), Value(0.04)}; call(r_57819, undefined, t125643, uint32_t(2)); }); f1705(l_57820, r_57819, t125645, Value(foot8_57821), t_57826, wa_57827, t125646, t125647, ({ const Value t125644[] = {Value((-0.05)), Value(0.08)}; call(r_57819, undefined, t125644, uint32_t(2)); })); });
}
} }
return listed({l_57820, made(SHAPE(1521), {Value(3.0), Value(6.0), Value(foot8_57821), Value(1.15)}), made(SHAPE(1520), {Value(foot8_57821), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// cc 47203
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58108 = c[0]; Value ph_58109 = c[1]; Value r_58110 = c[2]; 
Value a2_58111 = ({ const Value t126018[] = {Value((-0.6)), Value(0.6)}; call(r_58110, undefined, t126018, uint32_t(2)); }); double ca_58112 = std::cos(num(a2_58111)); double sa_58113 = std::sin(num(a2_58111)); Value k_58114 = ({ const Value t126019[] = {Value(9.0), Value(12.0)}; call(r_58110, undefined, t126019, uint32_t(2)); }); Value s0_58115 = ({ const Value t126020[] = {s2_58108, Value(7.0)}; call(G.hash_224, undefined, t126020, uint32_t(2)); }); Value s1_58116 = ({ const Value t126021[] = {s2_58108, Value(8.0)}; call(G.hash_224, undefined, t126021, uint32_t(2)); });
return Value(function(w9234, "", 3, {s0_58115, s1_58116, ph_58109, Value(ca_58112), Value(sa_58113), k_58114}, 2));
}
// function 47254
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58193 = c.fn->held_()[0]; const Value s1_58194 = c.fn->held_()[1]; const Value ph_58192 = c.fn->held_()[2];  Value U2_58195 = c[0]; Value Z6_58196 = c[1]; Value lod_58197 = c[2]; 
Value m3_58198 = ({ const Value t126099[] = {add(Value((num(U2_58195) * 0.034)), s0_58193), ({ Value t126100 = add(Value((num(Z6_58196) * 0.05)), s1_58194); add(t126100, Value((num(ph_58192) * 0.004))); })}; call(G.fb_1376, undefined, t126099, uint32_t(2)); }); Value n3_58199 = ({ const Value t126101[] = {({ Value t126102 = add(Value((num(U2_58195) * 0.1)), s1_58194); add(t126102, Value((0.1 * num(m3_58198)))); }), Value((num(Z6_58196) * 0.15))}; call(G.fb_1376, undefined, t126101, uint32_t(2)); }); Value f3_58200 = ({ const Value t126103[] = {Value(({ double t126104 = (num(U2_58195) * 0.27); (t126104 + (0.1 * num(n3_58199))); })), add(Value((num(Z6_58196) * 0.4)), s0_58193)}; call(G.fb_1376, undefined, t126103, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126105[] = {Value((0.95 + (0.25 * num(m3_58198))))}; call(G.clamp4_220, undefined, t126105, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t126106[] = {Value(({ double t126108 = (0.52 + (0.75 * num(m3_58198))); (t126108 + (({ double t126107 = (0.42 * num(n3_58199)); (t126107 + (0.26 * num(f3_58200))); }) * num(lod_58197))); }))}; call(G.clamp4_220, undefined, t126106, uint32_t(1)); }));
return undefined;
}
// kind 48591
Value w9294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t126826 = ({ Value t126823; t126823 = ({ const Value t126825 = ({ Value t126824 = G.KINDS__1445; element(t126824, get(get(self, NM(94), SITE(86098)), NM(321), SITE(86099))); }); if (t126825.none()) goto L126822; element(t126825, 0.0); }); L126822: t126823; }); truthy(t126826) ? t126826 : TX(2); });
}
// herd 49856
Value w9389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58949 = c[0]; 
Value q2_58950 = ({ const Value t128699 = get(self, NM(551), SITE(87631)); truthy(t128699) ? t128699 : ({ const Value t128697 = self; ({ const Value t128698[] = {o_58949}; invoke(t128697, NM(520), SITE(87632), t128698, uint32_t(1)); }); }); });
return made(SHAPE(1554), {({ const Value t128700[] = {Value(({ Value t128704 = ({ const Value t128701[] = {get(q2_58950, NM(121), SITE(87633)), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t128701, uint32_t(3)); }); Jmax(num(t128704), (0.9 * num(({ const Value t128702[] = {({ Value t128703 = get(q2_58950, NM(103), SITE(87634)); add(t128703, get(q2_58950, NM(243), SITE(87635))); }), Value(0.35), Value(0.75)}; call(G.ease_223, undefined, t128702, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t128700, uint32_t(1)); }), Value((less(get(o_58949, NM(273), SITE(87636)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// seen 50728
Value w9465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_59627 = c[0]; 
return add(own8_59627, ({ const Value t130066 = get(self, NM(924), SITE(88835)); truthy(t130066) ? t130066 : Value(0.0); }));
}
// lying 51239
Value w9509(const Call& c) { (void)c;     Value p_60122 = c[0]; Value n3_60123 = c[1]; Value t130781 = c[2]; if (t130781.undef()) t130781 = Value(object()); Value s2_60124 = t130781; 
{ double i_60125 = 0.0;
for (; less(Value(i_60125), n3_60123, 0); (i_60125 = (i_60125 + 1.0))) {
{
double o_60126 = ((Jmod((i_60125 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t130783 = p_60122; ({ const Value t130784[] = {Value(((-0.315) + o_60126)), Value((i_60125 * 0.205)), Value(0.63), Value(0.2), ({ const Value t130785 = p_60122; ({ const Value t130786[] = {Value(0.0), Value((i_60125 * 0.205)), Value(0.0), Value(((i_60125 * 0.205) + 0.2)), listed({Value(0.0), TX(1637)}), listed({Value(0.55), TX(217)}), listed({Value(1.0), TX(6963)})}; invoke(t130785, NM(236), SITE(89406), t130786, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t130783, NM(126), SITE(89407), t130784, uint32_t(7)); }); });
{ double q2_60127 = (-4.0);
for (; (q2_60127 < 5.0); (q2_60127 = (q2_60127 + 1.0))) {
(void)({ const Value t130788 = p_60122; ({ const Value t130789[] = {listed({listed({Value(((q2_60127 * 0.066) + o_60126)), Value(((i_60125 * 0.205) + 0.035))}), listed({Value(({ double t130790 = ((q2_60127 * 0.066) + o_60126); (t130790 + (truthy(double(i32(q2_60127) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_60125 * 0.205) + 0.165))})}), TX(6964), Value(0.008)}; invoke(t130788, NM(183), SITE(89408), t130789, uint32_t(3)); }); });
} }
(void)({ const Value t130791 = p_60122; ({ const Value t130792[] = {listed({listed({Value(((-0.27) + o_60126)), Value(((i_60125 * 0.205) + 0.18))}), listed({Value((0.27 + o_60126)), Value(((i_60125 * 0.205) + 0.18))})}), TX(6965), Value(0.01)}; invoke(t130791, NM(183), SITE(89409), t130792, uint32_t(3)); }); });
}
} }
return undefined;
}
// basket 51739
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value p_60312 = c[0]; Value t131454 = c[1]; if (t131454.undef()) t131454 = Value(object()); Value s2_60313 = t131454; 
(void)({ const Value t131455 = p_60312; ({ const Value t131456[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t131455, NM(315), SITE(89761), t131456, uint32_t(3)); }); });
(void)({ const Value t131457 = p_60312; ({ const Value t131458[] = {TX(7075), ({ const Value t131459 = p_60312; ({ const Value t131460[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7076)}), listed({Value(1.0), TX(7077)})}; invoke(t131459, NM(236), SITE(89762), t131460, uint32_t(6)); }); })}; invoke(t131457, NM(217), SITE(89763), t131458, uint32_t(2)); }); });
{ double n3_60314 = 0.0;
for (; (n3_60314 < 9.0); (n3_60314 = (n3_60314 + 1.0))) {
(void)({ const Value t131462 = p_60312; ({ const Value t131463[] = {listed({listed({Value((0.06 + (n3_60314 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_60314 * 0.078))), Value(0.15)})}), TX(7078), Value(0.01)}; invoke(t131462, NM(183), SITE(89764), t131463, uint32_t(3)); }); });
} }
(void)({ const Value t131464 = p_60312; ({ const Value t131465[] = {TX(7079), TX(7080), Value(0.0)}; invoke(t131464, NM(217), SITE(89765), t131465, uint32_t(3)); }); });
if (truthy(get(s2_60313, NM(82), SITE(89766)))) {
{
(void)({ const Value t131466 = p_60312; ({ const Value t131467[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1496, Value(0.025)}; invoke(t131466, NM(183), SITE(89767), t131467, uint32_t(3)); }); });
(void)({ const Value t131468 = p_60312; ({ const Value t131469[] = {Value(0.68), Value(0.66), Value(function(w9563, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t131468, NM(431), SITE(89768), t131469, uint32_t(4)); }); });
(void)({ const Value t131470 = p_60312; ({ const Value t131471[] = {TX(7081), Value(0.68), Value(0.665), Value(0.085), TX(7082)}; invoke(t131470, NM(122), SITE(89769), t131471, uint32_t(5)); }); });
(void)({ const Value t131472 = p_60312; ({ const Value t131473[] = {TX(3846), Value(0.68), Value(0.575), Value(0.085), TX(7082)}; invoke(t131472, NM(122), SITE(89770), t131473, uint32_t(5)); }); });
}
}
if (truthy(get(s2_60313, NM(379), SITE(89771)))) {
{
(void)({ const Value t131474 = p_60312; ({ const Value t131475[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1496, Value(0.025)}; invoke(t131474, NM(183), SITE(89772), t131475, uint32_t(3)); }); });
(void)({ const Value t131476 = p_60312; ({ const Value t131477[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7022)}; invoke(t131476, NM(126), SITE(89773), t131477, uint32_t(5)); }); });
(void)({ const Value t131478 = p_60312; ({ const Value t131479[] = {element(get(s2_60313, NM(379), SITE(89774)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3677)}; invoke(t131478, NM(122), SITE(89775), t131479, uint32_t(5)); }); });
(void)({ const Value t131480 = p_60312; ({ const Value t131481[] = {element(get(s2_60313, NM(379), SITE(89776)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3993)}; invoke(t131480, NM(122), SITE(89777), t131481, uint32_t(5)); }); });
}
}
return undefined;
}
// hump 52040
Value w9601(const Call& c) { (void)c;     Value p_60397 = c[0]; Value G16_60398 = c[1]; Value t131703 = c[2]; if (t131703.undef()) t131703 = Value(0.0); Value pitch_60399 = t131703; Value t131704 = c[3]; if (t131704.undef()) t131704 = Value(0.0); Value j_60400 = t131704; Value t131705 = c[4]; if (t131705.undef()) t131705 = Value(object()); Value o_60401 = t131705; 
if (truthy(get(o_60401, NM(276), SITE(89898)))) {
return undefined;
}
const Value t131706 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_60402 = element(t131706, 0.0); Value hy2_60403 = element(t131706, 1.0); double a2_60404 = (((num(({ const Value t131707 = get(o_60401, NM(1277), SITE(89899)); truthy(t131707) ? t131707 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t131708 = p_60397; ({ const Value t131709[] = {Value(0.0), get(G16_60398, NM(126), SITE(89900)), Value(function(w9604, "", 1, {G16_60398, p_60397, hx7_60402, hy2_60403, Value(a2_60404)}, 2)), pitch_60399}; invoke(t131708, NM(431), SITE(89901), t131709, uint32_t(4)); }); });
return undefined;
}
// function 52074
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60431 = c.fn->held_()[0];  Value p3_60434 = c[0]; 
(void)({ const Value t131765 = p3_60434; ({ const Value t131766[] = {TX(7165), ({ const Value t131767 = get(o_60431, NM(1019), SITE(89934)); truthy(t131767) ? t131767 : TX(7166); }), G.INK4_1558, Value(0.012)}; invoke(t131765, NM(217), SITE(89935), t131766, uint32_t(4)); }); });
for (Walk t131768(listed({Value((-0.3)), Value(0.3)})); t131768.next();) { Value a2_60435 = t131768.now();
(void)({ const Value t131769 = p3_60434; ({ const Value t131770[] = {listed({listed({a2_60435, Value((-0.02))}), listed({a2_60435, Value(0.085)})}), TX(1674), Value(0.012)}; invoke(t131769, NM(183), SITE(89936), t131770, uint32_t(3)); }); });
}
return undefined;
}
// ease1 52700
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value x_60544 = c[0]; Value a2_60545 = c[1]; Value b_60546 = c[2]; 
Value t_60547 = ({ const Value t132012[] = {Value(({ double t132013 = (num(x_60544) - num(a2_60545)); (t132013 / (num(b_60546) - num(a2_60545))); }))}; call(G.clamp4_220, undefined, t132012, uint32_t(1)); });
return Value(({ double t132014 = (num(t_60547) * num(t_60547)); (t132014 * (3.0 - (2.0 * num(t_60547)))); }));
}
// begin 54108
Value w9726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60935 = c[0]; Value sig_60936 = c[1]; 
if (!equal(d_60935, get(self, NM(217), SITE(90517)))) {
(void)({ const Value t132713 = self; invoke(t132713, NM(178), SITE(90518), nullptr, uint32_t(0)); });
}
(void)({ const Value t132714 = d_60935; set(self, NM(217), t132714, SITE(90519)); t132714; });
(void)({ const Value t132715 = sig_60936; set(self, NM(2952), t132715, SITE(90520)); t132715; });
({ const Value t132716 = self; const Value t132718 = get(t132716, NM(115), SITE(90521)); const double t132719 = (num(t132718) + 1.0); set(t132716, NM(115), Value(t132719), SITE(90522)); t132719; });
(void)({ const double t132720 = 320000.0; set(self, NM(12), Value(t132720), SITE(90523)); t132720; });
(void)({ const double t132722 = ({ const double t132721 = 0.0; set(self, NM(329), Value(t132721), SITE(90524)); t132721; }); set(self, NM(66), Value(t132722), SITE(90525)); t132722; });
if ((Jmod(num(get(self, NM(115), SITE(90526))), 40.0) == 0.0)) {
{
for (Walk t132723(get(self, NM(235), SITE(90527))); t132723.next();) { const Value t132724 = listOf(t132723.now()); Value k_60937 = element(t132724, 0.0); Value e_60938 = element(t132724, 1.0);
if (({ double t132727 = ({ Value t132725 = get(self, NM(115), SITE(90528)); (num(t132725) - num(get(e_60938, NM(2872), SITE(90529)))); }); (t132727 > (({ Value t132726 = get(self, NM(2951), SITE(90530)); less(t132726, Value((G.MOST8_1682 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t132728 = self; ({ const Value t132729[] = {k_60937, e_60938}; invoke(t132728, NM(911), SITE(90531), t132729, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2042), SITE(90532)), NM(177), SITE(90533)), Value(4000.0), 1)) {
(void)({ const Value t132730 = get(self, NM(2042), SITE(90534)); invoke(t132730, NM(178), SITE(90535), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// branches 54795
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61247 = c[0]; Value wide4_61248 = c[1]; 
Value l_61249 = Value(array());
Box* n3_61250 = box(Value(0.0));

(void)f9773(0.0, 0.0, ((num(({ const Value t133338[] = {s2_61247, Value(1.0)}; call(G.hash_224, undefined, t133338, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_61249, wide4_61248, s2_61247, n3_61250);
double top2_61252 = num(({ const Value t133339 = global(NM(14), SITE(90978)); ({ Arr* t133340 = array(1); spread(t133340, ({ const Value t133341 = l_61249; ({ const Value t133342[] = {Value(function(w9774, "", 1, {}, 2))}; invoke(t133341, NM(16), SITE(90979), t133342, uint32_t(1)); }); })); const Value t133340r = invoke(t133339, NM(288), SITE(90980), t133340->a, uint32_t(t133340->n)); keep(t133340); t133340r; }); }));
return ({ const Value t133343 = l_61249; ({ const Value t133344[] = {Value(function(w9775, "", 1, {Value(top2_61252)}, 2))}; invoke(t133343, NM(16), SITE(90981), t133344, uint32_t(1)); }); });
}
// function 54806
Value w9774(const Call& c) { (void)c;     Value q2_61262 = c[0]; 
return element(q2_61262, 3.0);
}
// liveOf 54915
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value w_61319 = c[0]; 
return ({ const Value t133508[] = {w_61319}; call(G.landOf_1735, undefined, t133508, uint32_t(1)); });
}
// r 59447
Value w9819(const Call& c) { (void)c;   const Value T4_61525 = c.fn->held_()[0]; const Value e_61526 = c.fn->held_()[1];  Value n3_61528 = c[0]; 
return (equal(n3_61528, Value(3.0)) ? ({ Value t133987 = ({ const Value t133985 = T4_61525; ({ const Value t133986[] = {Value(3.0)}; invoke(t133985, NM(126), SITE(91319), t133986, uint32_t(1)); }); }); add(t133987, Value((num(e_61526) * 0.5))); }) : ({ const Value t133988 = T4_61525; ({ const Value t133989[] = {n3_61528}; invoke(t133988, NM(126), SITE(91320), t133989, uint32_t(1)); }); }));
}
// hex4 60240
Value w9895(const Call& c) { (void)c;     Value s2_62049 = c[0]; 
return ({ const Value t135439 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t135440[] = {Value(function(w9896, "", 1, {s2_62049}, 2))}; invoke(t135439, NM(16), SITE(92240), t135440, uint32_t(1)); }); });
}
// on13 60640
bool f9953(double i_62327, Value N8_62256, Value d_62310, Box* e_62323) { 
return (less(Value(i_62327), N8_62256, 0) && ({ Value t136071 = element(d_62310, i_62327); less(t136071, Value((0.03 + (0.05 * num(e_62323->v)))), 1); }));
}
// function 61798
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value e_62769 = c[0]; 
return ({ const Value t136931 = ({ const Value t136930[] = {e_62769}; call(G.open4_1867, undefined, t136930, uint32_t(1)); }); !truthy(t136931) ? t136931 : Value(less(get(get(e_62769, NM(120), SITE(93166)), NM(40), SITE(93167)), Value(2150.0), 0)); });
}
// function 61798
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value e_62771 = c[0]; 
return ({ const Value t136935 = ({ const Value t136934[] = {e_62771}; call(G.day3_1866, undefined, t136934, uint32_t(1)); }); !truthy(t136935) ? t136935 : Value(less(get(get(e_62771, NM(120), SITE(93170)), NM(40), SITE(93171)), Value(1300.0), 1)); });
}
// loads 61911
Value w10074(const Call& c) { (void)c;     Value k_62795 = c[0]; Value e_62796 = c[1]; 
return element((less(get(e_62796, NM(332), SITE(93185)), Value(0.3), 1) ? made(SHAPE(1608), {listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(4.0)}), listed({TX(7386), Value(1.0)}), listed({TX(256), Value((truthy(get(e_62796, NM(1396), SITE(93183))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(51), Value(4.0)}), listed({TX(7386), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(1.0)}), listed({TX(7386), Value(0.6)}), listed({TX(256), Value((truthy(get(e_62796, NM(1396), SITE(93184))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7386), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7386), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(3.0)}), listed({TX(51), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(1.0)}), listed({TX(51), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1609), {listed({listed({listed({TX(2571), Value(4.0)}), listed({TX(51), Value(3.0)}), listed({TX(7387), Value(0.6)}), listed({TX(7388), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2571), Value(3.0)}), listed({TX(51), Value(3.0)}), listed({TX(7387), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2571), Value(3.0)}), listed({TX(51), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2571), Value(1.0)}), listed({TX(7388), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7388), Value(1.0)}), listed({TX(2571), Value(1.0)}), listed({TX(7387), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2571), Value(1.0)}), listed({TX(7388), Value(1.0)}), listed({TX(7387), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2571), Value(1.0)})}), Value(0.12)})})), k_62795);
}
// function 62040
Value w10085(const Call& c) { (void)c;   const Value h4_62837 = c.fn->held_()[0];  Value i_62838 = c[0]; 
return ({ const Value t137133[] = {({ const Value t137134 = h4_62837; ({ const Value t137135[] = {i_62838, add(i_62838, Value(2.0))}; invoke(t137134, NM(211), SITE(93289), t137135, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(93288)), undefined, t137133, uint32_t(2)); });
}
// share 64217
Value w10287(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63901 = c.fn->held_()[0]; const Value sd_63910 = c.fn->held_()[1]; const Value n3_63902 = c.fn->held_()[2]; const Value z_63903 = c.fn->held_()[3];  Value X_63919 = c[0]; 
return Value(({ Value t139971 = ({ const Value t139967 = ({ const Value t139966[] = {K_63901, TX(6387)}; call(G.share_1953, undefined, t139966, uint32_t(2)); }); ({ const Value t139968[] = {X_63919}; call(t139967, undefined, t139968, uint32_t(1)); }); }); (num(t139971) * num(({ const Value t139969[] = {({ const Value t139970[] = {sd_63910, add(Value(1757.0), n3_63902), Value((num(X_63919) / (num(z_63903) * 0.5)))}; call(G.noise_225, undefined, t139970, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_223, undefined, t139969, uint32_t(3)); }))); }));
}
// function 64495
Value w10302(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63992 = c.fn->held_()[0]; const Value T4_63991 = c.fn->held_()[1]; const Value town2_63988 = c.fn->held_()[2];  Value K2_63993 = c[0]; Value P14_63994 = c[1]; 
if (truthy(({ const bool t140092 = (Jmod(num(({ Value t140089 = get(p_63992, NM(110), SITE(95082)); add(t140089, get(T4_63991, NM(236), SITE(95083))); })), 3.0) == 2.0); t140092 ? Value(t140092) : ({ const Value t140091 = town2_63988; !truthy(t140091) ? t140091 : ({ const Value t140090[] = {K2_63993, get(p_63992, NM(83), SITE(95084))}; call(G.atSign_1992, undefined, t140090, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t140093 = P14_63994; ({ const Value t140094[] = {Value(0.0), Value(0.0), Value(1.6), TX(88), get(p_63992, NM(110), SITE(95085))}; invoke(t140093, NM(261), SITE(95086), t140094, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t140095[] = {P14_63994, Value(0.0), Value((-0.1)), Value(({ double t140096 = (truthy(town2_63988) ? 10.0 : 8.0); (t140096 + (3.0 * num(get(p_63992, NM(182), SITE(95087))))); })), Value(double(i32(num(({ Value t140097 = get(p_63992, NM(110), SITE(95088)); add(t140097, get(T4_63991, NM(236), SITE(95089))); }))) & i32(15.0)))}; call(G.palm_1770, undefined, t140095, uint32_t(5)); });
if (truthy(({ const Value t140099 = ({ const Value t140098 = town2_63988; !truthy(t140098) ? t140098 : Value(less(get(get(K2_63993, NM(171), SITE(95090)), NM(203), SITE(95091)), Value(0.02), 1)); }); !truthy(t140099) ? t140099 : Value(!truthy(get(get(K2_63993, NM(121), SITE(95092)), NM(1340), SITE(95093)))); }))) {
(void)({ const Value t140100[] = {K2_63993, P14_63994, Value(function(w10303, "", 2, {p_63992, T4_63991}, 2))}; call(G.alive_1679, undefined, t140100, uint32_t(3)); });
}
return undefined;
}
// signName 64526
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value n3_64026 = c[0]; 
(void)(n3_64026 = Value(Jmod((Jmod(num(n3_64026), 144.0) + 144.0), 144.0)));
return ({ Value t140146 = add(({ Value t140143 = G.FIRST2_1987; element(t140143, Jmod(num(n3_64026), 12.0)); }), TX(197)); add(t140146, ({ Value t140145 = G.SECOND_1988; element(t140145, Jmod(({ double t140144 = (num(n3_64026) * 5.0); (t140144 + double(i32((num(n3_64026) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// dusk2 64719
Value w10320(const Call& c) { (void)c;     Value e_64042 = c[0]; 
return Value(less(get(e_64042, NM(203), SITE(95162)), Value(0.45), 1));
}
// function 66647
Value w10468(const Call& c) { (void)c;     Value __64792 = c[0]; Value e_64793 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_64793) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_64793) * 3.0))), Value(1.4)})});
}
// bale 67020
Value f10503(double a2_65037, double b_65038, double w_65039, double H6_65040, Value P14_65034) { 
(void)({ const Value t142742 = P14_65034; ({ const Value t142743[] = {Value(a2_65037), Value(b_65038), Value(w_65039), Value(H6_65040), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t142742, NM(82), SITE(96671), t142743, uint32_t(5)); }); });
Value l_65041 = Value(array());
{ double y_65042 = (b_65038 + 1.2);
for (; (y_65042 < (b_65038 + H6_65040)); (void)(y_65042 = (y_65042 + 1.2))) {
(void)({ const Value t142745 = l_65041; ({ const Value t142746[] = {listed({listed({Value(a2_65037), Value(y_65042)}), listed({Value((a2_65037 + w_65039)), Value(y_65042)})})}; invoke(t142745, NM(2), SITE(96672), t142746, uint32_t(1)); }); });
} }
{ double x_65043 = (a2_65037 + 2.4);
for (; (x_65043 < (a2_65037 + w_65039)); (void)(x_65043 = (x_65043 + 2.4))) {
(void)({ const Value t142748 = l_65041; ({ const Value t142749[] = {listed({listed({Value(x_65043), Value(b_65038)}), listed({Value(x_65043), Value((b_65038 + H6_65040))})})}; invoke(t142748, NM(2), SITE(96673), t142749, uint32_t(1)); }); });
} }
(void)({ const Value t142750 = P14_65034; ({ const Value t142751[] = {l_65041, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t142750, NM(246), SITE(96674), t142751, uint32_t(3)); }); });
return undefined;
}
// condor 67501
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65373 = c[0]; Value q2_65374 = c[1]; Value T4_65375 = c[2]; 
Value P14_65376 = f126(K_65373, T4_65375, undefined); Value t_65377 = ({ double t143526 = (num(get(K_65373, NM(123), SITE(97210))) * 0.16); add(Value(t143526), get(q2_65374, NM(110), SITE(97211))); }); double x_65378 = (13.0 * std::cos(num(t_65377))); double b_65379 = (15.0 + (2.5 * std::sin((num(t_65377) * 0.7)))); double d_65380 = (((-std::sin(num(t_65377))) > 0.0) ? 1.0 : (-1.0)); double w_65381 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_65377))))));
(void)({ const Value t143527 = P14_65376; ({ const Value t143528[] = {listed({listed({Value((x_65378 - w_65381)), Value((b_65379 + 0.32))}), listed({Value((x_65378 - (w_65381 * 0.5))), Value((b_65379 + 0.4))}), listed({Value(x_65378), Value((b_65379 + 0.1))}), listed({Value((x_65378 + (w_65381 * 0.5))), Value((b_65379 + 0.4))}), listed({Value((x_65378 + w_65381)), Value((b_65379 + 0.32))}), listed({Value((x_65378 + (w_65381 * 0.5))), Value((b_65379 + 0.08))}), listed({Value(x_65378), Value((b_65379 - 0.16))}), listed({Value((x_65378 - (w_65381 * 0.5))), Value((b_65379 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t143527, NM(245), SITE(97212), t143528, uint32_t(2)); }); });
(void)({ const Value t143529 = P14_65376; ({ const Value t143530[] = {listed({listed({listed({Value((x_65378 - (w_65381 * 0.75))), Value((b_65379 + 0.27))}), listed({Value((x_65378 - (w_65381 * 0.2))), Value((b_65379 + 0.16))})}), listed({listed({Value((x_65378 + (w_65381 * 0.2))), Value((b_65379 + 0.16))}), listed({Value((x_65378 + (w_65381 * 0.75))), Value((b_65379 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65375, NM(235), SITE(97213))))))}; invoke(t143529, NM(246), SITE(97214), t143530, uint32_t(3)); }); });
(void)({ const Value t143531 = P14_65376; ({ const Value t143532[] = {Value((x_65378 + (0.22 * d_65380))), Value((b_65379 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t143531, NM(231), SITE(97215), t143532, uint32_t(5)); }); });
if (truthy(({ const Value t143533[] = {K_65373}; call(G.out5_2062, undefined, t143533, uint32_t(1)); }))) {
{
(void)({ const Value t143534[] = {K_65373, q2_65374, Value((-1.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143534, uint32_t(4)); });
(void)({ const Value t143535[] = {K_65373, q2_65374, Value(0.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143535, uint32_t(5)); });
}
}
return undefined;
}
// hoops 67698
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65488 = c[0]; Value q2_65489 = c[1]; Value T4_65490 = c[2]; 
Value P14_65491 = f126(K_65488, T4_65490, undefined); double u_65492 = Jmod((num(get(K_65488, NM(123), SITE(97382))) * 0.5), 1.0); Value a2_65493 = ({ const Value t143790[] = {Value((-1.6)), Value(2.3), ({ const Value t143791[] = {Value(u_65492), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143791, uint32_t(3)); })}; call(G.mix3_221, undefined, t143790, uint32_t(3)); }); double b_65494 = ((u_65492 < 0.5) ? (1.6 + ({ double t143794 = (7.4 * num(({ const Value t143792[] = {Value(u_65492), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143792, uint32_t(3)); }))); (t143794 * (1.0 - (0.62 * num(({ const Value t143793[] = {Value(u_65492), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143793, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_65492 - 0.5) * 9.0))) * 2.7) * (1.4 - u_65492)));
(void)({ const Value t143795 = P14_65491; ({ const Value t143796[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_65491, NM(239), SITE(97383)), Value(1.6)}; invoke(t143795, NM(246), SITE(97384), t143796, uint32_t(3)); }); });
(void)({ const Value t143797 = P14_65491; ({ const Value t143798[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143797, NM(82), SITE(97385), t143798, uint32_t(5)); }); });
(void)({ const Value t143799 = P14_65491; ({ const Value t143800[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t143799, NM(246), SITE(97386), t143800, uint32_t(3)); }); });
(void)({ const Value t143801 = P14_65491; ({ const Value t143802[] = {a2_65493, Value(b_65494), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t143801, NM(231), SITE(97387), t143802, uint32_t(5)); }); });
(void)({ const Value t143803[] = {K_65488, q2_65489, Value((-2.0)), made(SHAPE(1676), {Value(1.0), ((u_65492 < 0.3) ? TX(959) : TX(61)), Value(0.9)})}; call(G.one4_2065, undefined, t143803, uint32_t(4)); });
(void)({ const Value t143804[] = {K_65488, q2_65489, Value(0.6), made(SHAPE(1674), {Value((-1.0)), Value(0.86), TX(625)}), Value(1.0)}; call(G.one4_2065, undefined, t143804, uint32_t(5)); });
return undefined;
}
// word 68450
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65976 = c[0]; Value P14_65977 = c[1]; Value t_65978 = c[2]; Value a2_65979 = c[3]; Value b_65980 = c[4]; Value h4_65981 = c[5]; Value col_65982 = c[6]; Value t145005 = c[7]; if (t145005.undef()) t145005 = Value(1.0); Value on13_65983 = t145005; 
return ({ const Value t145006[] = {K_65976, P14_65977, t_65978, a2_65979, b_65980, h4_65981, col_65982, on13_65983}; call(G.neonText_1892, undefined, t145006, uint32_t(8)); });
}
// dryDay 69312
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value e_66375 = c[0]; 
return ({ const Value t146155 = ({ const Value t146154[] = {e_66375}; call(G.day9_2101, undefined, t146154, uint32_t(1)); }); !truthy(t146155) ? t146155 : Value(less(get(get(e_66375, NM(120), SITE(98839)), NM(103), SITE(98840)), Value(0.1), 0)); });
}
// species 69520
Value w10746(const Call& c) { (void)c;     Value r_66408 = c[0]; 
return (less(r_66408, Value(0.3), 0) ? listed({TX(7897), Value(4.0), Value(11.0)}) : (less(r_66408, Value(0.46), 0) ? listed({TX(7898), Value(2.4), Value(4.6)}) : (less(r_66408, Value(0.66), 0) ? listed({TX(7713), Value(3.0), Value(6.5)}) : (less(r_66408, Value(0.82), 0) ? listed({TX(7533), Value(0.7), Value(1.6)}) : listed({TX(7531), Value(1.0), Value(2.2)})))));
}
// panes3 70125
Value w10824(const Call& c) { (void)c;     Value a2_66705 = c[0]; Value b_66706 = c[1]; Value n3_66707 = c[2]; Value y02_66708 = c[3]; Value y12_66709 = c[4]; Value t146562 = c[5]; if (t146562.undef()) t146562 = Value(0.08); Value gap3_66710 = t146562; 
Value t_66711 = TX(2);
double w_66712 = (({ double t146563 = (num(b_66706) - num(a2_66705)); (t146563 - (num(gap3_66710) * (num(n3_66707) - 1.0))); }) / num(n3_66707));
{ double i_66713 = 0.0;
for (; less(Value(i_66713), n3_66707, 0); (i_66713 = (i_66713 + 1.0))) {
{
Value x_66714 = add(a2_66705, Value(({ double t146565 = i_66713; (t146565 * num(add(Value(w_66712), gap3_66710))); })));
(void)(t_66711 = ({ Value t146570 = t_66711; add(t146570, glue({TX(1643), ({ const Value t146566 = x_66714; ({ const Value t146567[] = {Value(2.0)}; invoke(t146566, NM(174), SITE(98946), t146567, uint32_t(1)); }); }), TX(197), y02_66708, TX(1622), y12_66709, TX(1891), ({ const Value t146568 = add(x_66714, Value(w_66712)); ({ const Value t146569[] = {Value(2.0)}; invoke(t146568, NM(174), SITE(98947), t146569, uint32_t(1)); }); }), TX(1622), y02_66708, TX(3689)})); }));
}
} }
return t_66711;
}
// warthogs 70297
Value w10850(const Call& c) { (void)c;     Value K_66830 = c[0]; Value q2_66831 = c[1]; Value T4_66832 = c[2]; 
double t_66833 = Jmod(num(({ double t146726 = (num(get(K_66830, NM(123), SITE(99030))) * 0.06); add(Value(t146726), ({ const Value t146724 = T4_66832; ({ const Value t146725[] = {Value(1.0)}; invoke(t146724, NM(126), SITE(99031), t146725, uint32_t(1)); }); })); })), 1.0);
if ((t_66833 < 0.42)) {
(void)({ Value t146728 = ({ Obj* t146727 = object(2); copyInto(t146727, q2_66831); t146727->put(NM(77), get(q2_66831, NM(77), SITE(99032))); Value{t146727}; }); Value t146729 = made(SHAPE(1715), {Value(function(w10851, "r", 1, {T4_66832}, 2))}); f2609(K_66830, t146728, t146729, TX(873), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1716), {Value(1.0), Value(function(w10852, "each", 1, {}, 2))})); });
} else {
(void)f2607(K_66830, q2_66831, T4_66832, TX(873), Value(3.0), 5.0, made(SHAPE(1717), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// each 70376
Value w10872(const Call& c) { (void)c;     Value j_66912 = c[0]; 
return made(SHAPE(1727), {Value(equal(j_66912, Value(0.0)))});
}
// function 72132
Value w11054(const Call& c) { (void)c;   const Value X_67883 = c.fn->held_()[0]; const Value z_67884 = c.fn->held_()[1]; const Value n3_67882 = c.fn->held_()[2]; const Value o_67885 = c.fn->held_()[3];  Value K2_67886 = c[0]; 
return f11049(K2_67886, X_67883, z_67884, Value(function(w11055, "", 0, {K2_67886, n3_67882, X_67883, z_67884, o_67885}, 2)));
}
// foot4 73728
Value w11188(const Call& c) { (void)c;     Value K_68393 = c[0]; Value X_68394 = c[1]; Value z_68395 = c[2]; 
return listed({({ const Value t151125 = K_68393; ({ const Value t151126[] = {X_68394, z_68395}; invoke(t151125, NM(296), SITE(101820), t151126, uint32_t(2)); }); }), ({ Value t151133 = ({ const Value t151127 = K_68393; ({ const Value t151128[] = {(less(z_68395, Value(52.0), 0) ? ({ const Value t151129 = get(K_68393, NM(119), SITE(101821)); ({ const Value t151130[] = {X_68394}; invoke(t151129, NM(40), SITE(101822), t151130, uint32_t(1)); }); }) : ({ const Value t151131 = get(K_68393, NM(78), SITE(101823)); ({ const Value t151132[] = {X_68394, z_68395}; invoke(t151131, NM(53), SITE(101824), t151132, uint32_t(2)); }); })), z_68395}; invoke(t151127, NM(297), SITE(101825), t151128, uint32_t(2)); }); }); add(t151133, Value((less(z_68395, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t151134 = get(K_68393, NM(181), SITE(101826)); (num(t151134) / num(add(z_68395, get(K_68393, NM(285), SITE(101827))))); }))});
}
// griot 78537
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_71088 = c[0]; Value q2_71089 = c[1]; Value T4_71090 = c[2]; 
Value P14_71091 = ({ const Value t158985[] = {K_71088, get(T4_71090, NM(7), SITE(106745)), get(T4_71090, NM(8), SITE(106746)), get(T4_71090, NM(235), SITE(106747)), get(T4_71090, NM(239), SITE(106748))}; call(G.pen5_2238, undefined, t158985, uint32_t(5)); }); Value f3_71092 = get(T4_71090, NM(161), SITE(106749));
(void)({ const Value t158986 = K_71088; ({ const Value t158987[] = {get(q2_71089, NM(77), SITE(106750)), get(q2_71089, NM(108), SITE(106751)), ({ Obj* t158988 = object(4); copyInto(t158988, ({ const Value t158989 = K_71088; ({ const Value t158990[] = {get(q2_71089, NM(110), SITE(106752))}; invoke(t158989, NM(353), SITE(106753), t158990, uint32_t(1)); }); })); t158988->put(NM(113), TX(866)); t158988->put(NM(538), TX(1044)); t158988->put(NM(114), Value(1.0)); Value{t158988}; })}; invoke(t158986, NM(125), SITE(106754), t158987, uint32_t(3)); }); });
(void)({ const Value t158991 = P14_71091; ({ const Value t158992[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t158993[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_71092, undefined, t158993, uint32_t(1)); })}; invoke(t158991, NM(231), SITE(106755), t158992, uint32_t(4)); }); });
(void)({ const Value t158994 = P14_71091; ({ const Value t158995[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t158996[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_71092, undefined, t158996, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_71090, NM(235), SITE(106756))))))}; invoke(t158994, NM(246), SITE(106757), t158995, uint32_t(3)); }); });
if (less(get(T4_71090, NM(235), SITE(106758)), Value(5.0), 1)) {
(void)({ const Value t158997 = P14_71091; ({ const Value t158998[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t158999 = K_71088; ({ const Value t159000[] = {G.WHITE14_2342, Value(0.7)}; invoke(t158999, NM(233), SITE(106759), t159000, uint32_t(2)); }); }), Value(0.6)}; invoke(t158997, NM(246), SITE(106760), t158998, uint32_t(3)); }); });
}
{ double j_71093 = 0.0;
for (; (j_71093 < 4.0); (j_71093 = (j_71093 + 1.0))) {
(void)({ const Value t159002 = K_71088; ({ const Value t159003[] = {({ Value t159004 = add(get(q2_71089, NM(77), SITE(106761)), Value(1.8)); add(t159004, Value((j_71093 * 0.7))); }), ({ Value t159005 = get(q2_71089, NM(108), SITE(106762)); add(t159005, Value((double(i32(j_71093) & i32(1.0)) * 0.5))); }), ({ Obj* t159006 = object(4); copyInto(t159006, ({ const Value t159007 = K_71088; ({ const Value t159008[] = {({ Value t159009 = add(get(q2_71089, NM(110), SITE(106763)), Value(3.0)); add(t159009, Value(j_71093)); })}; invoke(t159007, NM(353), SITE(106764), t159008, uint32_t(1)); }); })); t159006->put(NM(135), Value((0.62 + (0.1 * Jmod(j_71093, 3.0))))); t159006->put(NM(114), Value((-1.0))); t159006->put(NM(113), ((std::sin(({ double t159010 = (num(get(K_71088, NM(123), SITE(106765))) * 3.0); (t159010 + j_71093); })) > 0.2) ? TX(959) : TX(61))); Value{t159006}; })}; invoke(t159002, NM(125), SITE(106766), t159003, uint32_t(3)); }); });
} }
return undefined;
}
// dry 79319
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value d_71305 = c[0]; 
return Value(((0.22 * num(({ const Value t159323[] = {d_71305}; call(G.capeGreen_2401, undefined, t159323, uint32_t(1)); }))) - 0.06));
}
// isTown 80176
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_71442 = c[0]; Value X_71443 = c[1]; Value t159741 = c[2]; if (t159741.undef()) t159741 = Value(45.0); Value e_71444 = t159741; 
return ({ const Value t159742[] = {K_71442, Value((num(X_71443) - Jmax(0.0, (num(e_71444) - 61.0)))), add(X_71443, Value(Jmax(0.0, (num(e_71444) - 86.0))))}; call(G.homeAt_308, undefined, t159742, uint32_t(3)); });
}
// P27 81305
Value w11729(const Call& c) { (void)c;     Value t_71721 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_71721 : ({ const Value t160277[] = {t_71721}; construct(global(NM(369), SITE(107448)), t160277, uint32_t(1)); }));
}
// function 81792
Value w11768(const Call& c) { (void)c;     Value __71875 = c[0]; Value s2_71876 = c[1]; 
return ({ const Value t160515 = global(NM(154), SITE(107557)); ({ const Value t160516[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w11769, "", 2, {s2_71876}, 2))}; invoke(t160515, NM(100), SITE(107558), t160516, uint32_t(2)); }); });
}
// parrothead 82952
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value K_72676 = c[0]; Value q2_72677 = c[1]; Value T4_72678 = c[2]; 
Value P14_72679 = ({ const Value t163077[] = {K_72676, T4_72678}; call(G.small6_2477, undefined, t163077, uint32_t(2)); }); Value s2_72680 = get(q2_72677, NM(110), SITE(109090)); const Value t163078 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72681 = element(t163078, 0.0); Value y_72682 = element(t163078, 1.0);
(void)({ x_72681; undefined; });
(void)({ y_72682; undefined; });
(void)({ const Value t163079[] = {K_72676, P14_72679, Value(1.4), Value(2.4), ({ const Value t163080 = T4_72678; ({ const Value t163081[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163080, NM(161), SITE(109091), t163081, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2513, undefined, t163079, uint32_t(6)); });
(void)({ const Value t163082 = K_72676; ({ const Value t163083[] = {get(q2_72677, NM(77), SITE(109092)), get(q2_72677, NM(108), SITE(109093)), ({ Obj* t163084 = object(6); copyInto(t163084, ({ const Value t163085 = K_72676; ({ const Value t163086[] = {s2_72680}; invoke(t163085, NM(353), SITE(109094), t163086, uint32_t(1)); }); })); t163084->put(NM(113), TX(866)); t163084->put(NM(57), TX(623)); t163084->put(NM(130), TX(8285)); t163084->put(NM(143), Value(2.0)); t163084->put(NM(144), TX(8109)); Value{t163084}; })}; invoke(t163082, NM(125), SITE(109095), t163083, uint32_t(3)); }); });
(void)({ const Value t163087 = P14_72679; ({ const Value t163088[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163089 = T4_72678; ({ const Value t163090[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163089, NM(161), SITE(109096), t163090, uint32_t(1)); }); })}; invoke(t163087, NM(82), SITE(109097), t163088, uint32_t(5)); }); });
double a2_72683 = (-0.3); double h4_72684 = 1.2;
(void)({ const Value t163091 = P14_72679; ({ const Value t163092[] = {listed({listed({Value((a2_72683 - 0.1)), Value(h4_72684)}), listed({Value((a2_72683 - 0.34)), Value((h4_72684 - 0.34))}), listed({Value(a2_72683), Value((h4_72684 + 0.06))}), listed({Value((a2_72683 + 0.06)), Value((h4_72684 + 0.26))}), listed({Value((a2_72683 + 0.16)), Value((h4_72684 + 0.16))}), listed({Value((a2_72683 + 0.08)), Value((h4_72684 - 0.02))})}), ({ const Value t163093 = T4_72678; ({ const Value t163094[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163093, NM(161), SITE(109098), t163094, uint32_t(1)); }); })}; invoke(t163091, NM(245), SITE(109099), t163092, uint32_t(2)); }); });
(void)({ const Value t163095 = P14_72679; ({ const Value t163096[] = {listed({listed({Value((a2_72683 - 0.14)), Value((h4_72684 - 0.02))}), listed({Value((a2_72683 - 0.4)), Value((h4_72684 - 0.4))}), listed({Value((a2_72683 - 0.02)), Value(h4_72684)})}), ({ const Value t163097 = T4_72678; ({ const Value t163098[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163097, NM(161), SITE(109100), t163098, uint32_t(1)); }); }), Value(false)}; invoke(t163095, NM(245), SITE(109101), t163096, uint32_t(3)); }); });
return undefined;
}
// swamp 83803
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value X_73143 = c[0]; Value z_73144 = c[1]; Value base10_73145 = c[2]; Value k_73146 = c[3]; Value sd_73147 = c[4]; 
double up6_73148 = Jmax(0.0, (num(base10_73145) - 5.5)); Value q2_73149 = ({ const Value t164359[] = {sd_73147, add(Value(1440.0), k_73146), Value((num(X_73143) / ((num(z_73144) * 0.3) + 60.0)))}; call(G.noise_225, undefined, t164359, uint32_t(3)); });
return Value((less(z_73144, Value(57.0), 0) ? ((G.SWAMP_2561 + up6_73148) + 0.65) : ((less(z_73144, Value(70.0), 0) && less(({ const Value t164363[] = {sd_73147, X_73143}; call(G.slough_2565, undefined, t164363, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2561 + up6_73148) - 0.5) : ({ double t164362 = (({ double t164361 = G.SWAMP_2561; (t164361 + (up6_73148 * num(({ const Value t164360[] = {z_73144, Value(700.0), Value(90.0)}; call(G.ease_223, undefined, t164360, uint32_t(3)); })))); }) + 0.74); (t164362 + (0.4 * num(q2_73149))); }))));
}
// function 85401
Value w12056(const Call& c) { (void)c;     const Value t166943 = listOf(c[0]); Value x_73942 = element(t166943, 0.0); Value y_73943 = element(t166943, 1.0); 
return f12054(x_73942, y_73943);
}
// function 85459
Value w12061(const Call& c) { (void)c;     Value x_73975 = c[0]; 
return listed({listed({x_73975, Value((-0.5))}), listed({x_73975, Value(2.2)})});
}
// blackbear 85778
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74209 = c[0]; Value q2_74210 = c[1]; Value T4_74211 = c[2]; 
double dir_74212 = (less(({ const Value t167740 = T4_74211; ({ const Value t167741[] = {Value(1.0)}; invoke(t167740, NM(126), SITE(111759), t167741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167743 = listOf(({ const Value t167742[] = {K_74209, T4_74211, Value(0.7), Value(26.0)}; call(G.pace3_2583, undefined, t167742, uint32_t(4)); })); Value u_74213 = element(t167743, 0.0); Value a2_74214 = element(t167743, 1.0); Value f3_74215 = get(T4_74211, NM(161), SITE(111760));
(void)({ const Value t167744[] = {K_74209, a2_74214, Value(function(w12097, "", 0, {K_74209, q2_74210, Value(dir_74212), u_74213, T4_74211, f3_74215}, 2))}; call(G.faded2_2584, undefined, t167744, uint32_t(3)); });
return undefined;
}
// feels 87505
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value w_74622 = c[0]; Value s2_74623 = c[1]; Value hour_74624 = c[2]; 
double h4_74625 = Jmod((Jmod(num(hour_74624), 24.0) + 24.0), 24.0); double day17_74626 = (Jpow(Jmax(0.0, std::sin((((h4_74625 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_74625 > 6.2) && (h4_74625 < 17.8)) ? 1.0 : 0.0)); Value cool_74627 = ({ const Value t168471[] = {Value((((h4_74625 > 12.0) ? (h4_74625 - 17.8) : (h4_74625 + 6.2)) / 12.0))}; call(G.clamp4_220, undefined, t168471, uint32_t(1)); }); const Value t168474 = listOf(({ const Value t168472 = w_74622; ({ const Value t168473[] = {s2_74623}; invoke(t168472, NM(400), SITE(112267), t168473, uint32_t(1)); }); })); Value a2_74629 = element(t168474, 0.0); Value b_74630 = element(t168474, 1.0); Value t_74631 = element(t168474, 2.0); Value dome3_74632 = get(({ const Value t168475[] = {w_74622, s2_74623}; call(G.chapter_2661, undefined, t168475, uint32_t(2)); }), NM(842), SITE(112268)); Value L3_74633 = ({ Value t168477; t168477 = ({ const Value t168478 = dome3_74632; if (t168478.none()) goto L168476; get(t168478, NM(3035), SITE(112269)); }); L168476: t168477; }); double air_74634 = ({ Value t168491 = ({ const Value t168479[] = {w_74622, s2_74623}; call(G.depthAt_2671, undefined, t168479, uint32_t(2)); }); Jmax(num(t168491), (truthy(L3_74633) ? ({ Value t168490 = ({ const Value t168480[] = {s2_74623, element(get(element(L3_74633, 0.0), NM(1582), SITE(112270)), 0.0), Value((num(({ const Value t168481 = get(element(L3_74633, 0.0), NM(1582), SITE(112271)); ({ const Value t168482[] = {Value((-1.0))}; invoke(t168481, NM(53), SITE(112272), t168482, uint32_t(1)); }); })) - 30.0))}; call(G.ease_223, undefined, t168480, uint32_t(3)); }); (num(t168490) * (1.0 - num(({ const Value t168483[] = {s2_74623, add(element(get(({ const Value t168484 = L3_74633; ({ const Value t168485[] = {Value((-1.0))}; invoke(t168484, NM(53), SITE(112273), t168485, uint32_t(1)); }); }), NM(1582), SITE(112274)), 0.0), Value(30.0)), ({ const Value t168488 = get(({ const Value t168486 = L3_74633; ({ const Value t168487[] = {Value((-1.0))}; invoke(t168486, NM(53), SITE(112275), t168487, uint32_t(1)); }); }), NM(1582), SITE(112276)); ({ const Value t168489[] = {Value((-1.0))}; invoke(t168488, NM(53), SITE(112277), t168489, uint32_t(1)); }); })}; call(G.ease_223, undefined, t168483, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t168492[] = {({ const Value t168493[] = {f12240(a2_74629, cool_74627, day17_74626), f12240(b_74630, cool_74627, day17_74626), t_74631}; call(G.mix3_221, undefined, t168493, uint32_t(3)); }), Value(21.0), Value(air_74634)}; call(G.mix3_221, undefined, t168492, uint32_t(3)); }))));
}
// function 88036
Value w12298(const Call& c) { (void)c;     Value a2_74974 = c[0]; Value b_74975 = c[1]; 
return Value(({ Value t169112 = element(a2_74974, 0.0); (num(t169112) - num(element(b_74975, 0.0))); }));
}
// hives 88454
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75249 = c[0]; 
(void)({ const Value t169739 = E2_75249; ({ const Value t169740[] = {TX(8474), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t169739, NM(448), SITE(112836), t169740, uint32_t(5)); }); });
(void)({ const Value t169741 = E2_75249; ({ const Value t169742[] = {Value(1.0), Value(2.7), made(SHAPE(1837), {TX(180), Value((-1.0)), Value(2.0), TX(8475), TX(8475), TX(8475), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169741, NM(907), SITE(112837), t169742, uint32_t(3)); }); });
(void)({ Value t169746 = get(get(E2_75249, NM(986), SITE(112839)), NM(128), SITE(112840)); ({ const Value t169745 = ({ const Value t169743 = E2_75249; ({ const Value t169744[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t169743, NM(173), SITE(112838), t169744, uint32_t(1)); }); }); set(t169746, NM(25), t169745, SITE(112841)); t169745; }); });
{ double i_75250 = 0.0;
for (; (i_75250 < 9.0); (i_75250 = (i_75250 + 1.0))) {
{
double a2_75251 = ({ double t169750 = ({ Value t169749 = get(E2_75249, NM(122), SITE(112842)); (num(t169749) * num(add(Value(1.2), ({ const Value t169748[] = {Value(i_75250), Value(3.0)}; call(G.hash_224, undefined, t169748, uint32_t(2)); })))); }); (t169750 + (i_75250 * 2.0)); });
(void)({ const Value t169751 = get(get(E2_75249, NM(986), SITE(112843)), NM(128), SITE(112844)); ({ const Value t169752[] = {({ const Value t169753 = get(E2_75249, NM(630), SITE(112845)); ({ const Value t169754[] = {Value((std::sin(a2_75251) * num(add(Value(1.0), ({ const Value t169755[] = {Value(i_75250), Value(4.0)}; call(G.hash_224, undefined, t169755, uint32_t(2)); })))))}; invoke(t169753, NM(83), SITE(112846), t169754, uint32_t(1)); }); }), ({ const Value t169756 = get(E2_75249, NM(630), SITE(112847)); ({ const Value t169757[] = {Value((1.1 + (0.7 * std::sin(((a2_75251 * 1.7) + i_75250)))))}; invoke(t169756, NM(241), SITE(112848), t169757, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169751, NM(44), SITE(112849), t169752, uint32_t(4)); }); });
}
} }
return undefined;
}
// sun 88692
Value w12381(const Call& c) { (void)c;     Value E2_75361 = c[0]; 
(void)({ const Value t170069 = E2_75361; ({ const Value t170070[] = {TX(1046), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_75361, NM(110), SITE(113087)))), 3.0))}; invoke(t170069, NM(448), SITE(113088), t170070, uint32_t(6)); }); });
if ((!truthy(get(E2_75361, NM(263), SITE(113089))) || less(get(E2_75361, NM(921), SITE(113090)), Value(0.3), 0))) {
return undefined;
}
for (Walk t170071(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t170071.next();) { const Value t170072 = listOf(t170071.now()); Value k_75362 = element(t170072, 0.0); Value x_75363 = element(t170072, 1.0);
{
(void)({ const Value t170073 = get(E2_75361, NM(630), SITE(113091)); ({ const Value t170074[] = {Value((num(x_75363) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t170075 = E2_75361; ({ const Value t170076[] = {({ Value t170077 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t170077, ((Jmod(num(add(k_75362, get(E2_75361, NM(110), SITE(113093)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_75362, get(E2_75361, NM(110), SITE(113092)))), 3.0))); })}; invoke(t170075, NM(173), SITE(113094), t170076, uint32_t(1)); }); }), Value(false)}; invoke(t170073, NM(82), SITE(113095), t170074, uint32_t(6)); }); });
(void)({ const Value t170078 = E2_75361; ({ const Value t170079[] = {k_75362, x_75363, made(SHAPE(1858), {(truthy(double(i32(num(k_75362)) & i32(1.0))) ? TX(942) : TX(925)), Value(1.0), Value(1.0), Value(1.0), ({ Value t170080 = listed({TX(2131), TX(8492), TX(6782)}); element(t170080, Jmod(std::fabs(num(get(E2_75361, NM(110), SITE(113096)))), 3.0)); }), ({ Value t170081 = listed({TX(2131), TX(8492), TX(6782)}); element(t170081, Jmod(std::fabs(num(add(get(E2_75361, NM(110), SITE(113097)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_75362)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t170078, NM(907), SITE(113098), t170079, uint32_t(3)); }); });
}
}
return undefined;
}
// paint 89608
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75518 = c.fn->held_()[0]; const Value z_75520 = c.fn->held_()[1]; const double v_75524 = num(c.fn->held_()[2]); const Value name_75517 = c.fn->held_()[3];  Value B12_75525 = c[0]; 
const Value t170364 = B12_75525; needObject(t170364); Value c2_75526 = get(t170364, NM(128), SITE(113305)); double S37_75527 = 20.0; Value P14_75528 = Value(function(w12437, "P14", 1, {B12_75525}, 2));
(void)({ const Value t170365 = c2_75526; invoke(t170365, NM(31), SITE(113306), nullptr, uint32_t(0)); });
(void)({ const Value t170366 = c2_75526; ({ const Value t170367[] = {Value((1.0 / S37_75527)), Value(((-1.0) / S37_75527))}; invoke(t170366, NM(155), SITE(113307), t170367, uint32_t(2)); }); });
(void)({ const Value t170368[] = {made(SHAPE(1865), {c2_75526, Value((S37_75527 * num(z_75520))), Value(0.0), Value(0.0), Value((3.0 + (v_75524 * 2.3))), Value(function(w12438, "PX", 1, {Value(S37_75527)}, 2)), Value(function(w12439, "PY", 1, {Value(S37_75527)}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12440, "span", 0, {}, 2)), Value(function(w12441, "css", 1, {}, 2)), G.mixc4_2732, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1866), {Value(function(w12442, "height", 0, {}, 2))}), made(SHAPE(1867), {P14_75528, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_75525, NM(115), SITE(113308)), Value((1.0 - num(get(B12_75525, NM(115), SITE(113309))))), Value(0.0)})}), made(SHAPE(1868), {Value(function(w12443, "ground", 0, {}, 2)), Value(function(w12444, "a", 0, {}, 2)), Value(function(w12445, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(879), {P14_75528}), Value(0.0), Value((equal(name_75517, TX(2142)) ? (v_75524 * 0.9) : v_75524))}; call(f3_75518, undefined, t170368, uint32_t(5)); });
(void)({ const Value t170369 = c2_75526; invoke(t170369, NM(38), SITE(113310), nullptr, uint32_t(0)); });
return undefined;
}
// FAKE 91660
Value w12508(const Call& c) { (void)c;     Value c2_75765 = c[0]; Value w_75766 = c[1]; Value t170887 = c[2]; if (t170887.undef()) t170887 = Value(3.0); Value time_75767 = t170887; Value t170888 = c[3]; if (t170888.undef()) t170888 = Value(20.0); Value S37_75768 = t170888; Value t170889 = c[4]; if (t170889.undef()) t170889 = Value(0.0); Value X_75769 = t170889; Value t170890 = c[5]; if (t170890.undef()) t170890 = Value(1.0); Value z_75770 = t170890; 
return made(SHAPE(1872), {c2_75765, Value((num(S37_75768) * num(z_75770))), Value(0.0), Value(0.0), time_75767, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w12509, "PX", 1, {X_75769, S37_75768}, 2)), Value(function(w12510, "PY", 1, {S37_75768}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w12511, "F", 1, {}, 2)), Value(function(w12512, "css", 1, {}, 2)), Value(function(w12513, "mixc", 3, {}, 2)), ({ const Value t170891 = w_75766; truthy(t170891) ? t170891 : made(SHAPE(1866), {Value(function(w12514, "height", 0, {}, 2))}); }), made(SHAPE(1867), {Value(function(w12515, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// surveyor 92029
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value K_75984 = c[0]; Value q2_75985 = c[1]; Value T4_75986 = c[2]; 
Value P14_75987 = ({ const Value t171508[] = {K_75984, T4_75986}; call(G.small8_2898, undefined, t171508, uint32_t(2)); });
(void)({ const Value t171509 = P14_75987; ({ const Value t171510[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t171509, NM(246), SITE(113971), t171510, uint32_t(3)); }); });
(void)({ const Value t171511 = P14_75987; ({ const Value t171512[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t171513 = T4_75986; ({ const Value t171514[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t171513, NM(161), SITE(113972), t171514, uint32_t(1)); }); })}; invoke(t171511, NM(82), SITE(113973), t171512, uint32_t(5)); }); });
(void)({ const Value t171515[] = {K_75984, Value((num(get(q2_75985, NM(77), SITE(113974))) - 0.9)), get(q2_75985, NM(108), SITE(113975)), made(SHAPE(1873), {Value(1.0), TX(625), ({ Value t171516 = G.HUE2_2906; element(t171516, double(i32(num(get(q2_75985, NM(110), SITE(113976)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171515, uint32_t(4)); });
(void)({ const Value t171517[] = {K_75984, add(get(q2_75985, NM(77), SITE(113977)), Value(13.0)), get(q2_75985, NM(108), SITE(113978)), made(SHAPE(1874), {Value((-1.0)), ({ Value t171518 = G.HUE2_2906; element(t171518, double(i32(num(add(get(q2_75985, NM(110), SITE(113979)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171517, uint32_t(4)); });
(void)({ const Value t171519 = P14_75987; ({ const Value t171520[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t171521 = T4_75986; ({ const Value t171522[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t171521, NM(161), SITE(113980), t171522, uint32_t(1)); }); }), Value(1.6)}; invoke(t171519, NM(246), SITE(113981), t171520, uint32_t(3)); }); });
return undefined;
}
// function 92513
Value w12584(const Call& c) { Globals& G = *now_; (void)c;   const Value l_76239 = c.fn->held_()[0];  Value x_76240 = c[0]; 
double o_76241 = 0.0; bool busy3_76242 = false;
for (Walk t172312(l_76239); t172312.next();) { Value a2_76243 = t172312.now();
{
if (truthy(({ const Value t172315 = ({ const Value t172314 = ({ const Value t172313 = get(a2_76243, NM(934), SITE(114399)); truthy(t172313) ? t172313 : get(a2_76243, NM(944), SITE(114400)); }); truthy(t172314) ? t172314 : get(a2_76243, NM(926), SITE(114401)); }); truthy(t172315) ? t172315 : Value(less(get(a2_76243, NM(108), SITE(114402)), Value(22.0), 0)); }))) {
continue;
}
double d_76244 = std::fabs((num(get(a2_76243, NM(7), SITE(114403))) - num(x_76240)));
if (truthy(({ const Value t172316 = get(a2_76243, NM(950), SITE(114404)); !truthy(t172316) ? t172316 : Value((d_76244 < 1.2)); }))) {
(void)(busy3_76242 = true);
} else {
if (!truthy(get(a2_76243, NM(950), SITE(114405)))) {
(void)(o_76241 = ({ double t172318 = o_76241; Jmax(t172318, num(({ const Value t172317[] = {Value(((1.7 - d_76244) - (Jmax(0.0, (24.6 - num(get(a2_76243, NM(108), SITE(114406))))) * 0.8)))}; call(G.clamp4_220, undefined, t172317, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t172319[] = {Value(o_76241), Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t172319, uint32_t(3)); }), Value(busy3_76242)});
}
// lot2 96315
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K_77500 = c[0]; Value i_77501 = c[1]; Value x02_77502 = c[2]; Value x12_77503 = c[3]; Value z0_77504 = c[4]; Value z1_77505 = c[5]; Value q2_77506 = c[6]; 
const Value t174758 = K_77500; needObject(t174758); Value c2_77507 = get(t174758, NM(128), SITE(115709)); double n3_77508 = 10.0;
(void)({ const Value t174759 = c2_77507; invoke(t174759, NM(159), SITE(115710), nullptr, uint32_t(0)); });
{ double e_77513 = 0.0;
for (; (e_77513 <= n3_77508); (e_77513 = (e_77513 + 1.0))) {
(void)({ const Value t174761 = c2_77507; const Value t174762 = element(t174761, (truthy(e_77513) ? TX(102) : TX(103))); ({ Arr* t174763 = array(1); spread(t174763, f12831(e_77513, z0_77504, i_77501, x02_77502, x12_77503, n3_77508, K_77500)); const Value t174763r = call(t174762, t174761, t174763->a, uint32_t(t174763->n)); keep(t174763); t174763r; }); });
} }
{ double e_77514 = n3_77508;
for (; (e_77514 >= 0.0); (e_77514 = (e_77514 - 1.0))) {
(void)({ const Value t174765 = c2_77507; ({ Arr* t174766 = array(1); spread(t174766, f12831(e_77514, z1_77505, i_77501, x02_77502, x12_77503, n3_77508, K_77500)); const Value t174766r = invoke(t174765, NM(165), SITE(115711), t174766->a, uint32_t(t174766->n)); keep(t174766); t174766r; }); });
} }
(void)({ const Value t174767 = c2_77507; invoke(t174767, NM(164), SITE(115712), nullptr, uint32_t(0)); });
(void)({ const Value t174771 = ({ const Value t174769 = ({ const Value t174768[] = {K_77500}; call(G.near6_2235, undefined, t174768, uint32_t(1)); }); ({ const Value t174770[] = {q2_77506}; call(t174769, undefined, t174770, uint32_t(1)); }); }); set(c2_77507, NM(25), t174771, SITE(115713)); t174771; });
(void)({ const Value t174772 = c2_77507; invoke(t174772, NM(161), SITE(115714), nullptr, uint32_t(0)); });
return undefined;
}
// yy 97203
double f12860(double u_77747, Box* q2_77745) { 
return ((16.6 - (num(q2_77745->v) * 3.4)) - (5.0 * std::sin((u_77747 * M_PI))));
}
// function 97634
Value w12899(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_78059 = c.fn->held_()[0]; const double R3_78060 = num(c.fn->held_()[1]);  Value __78061 = c[0]; Value e_78062 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_78059, Value(((num(e_78062) * G.TAU53_2941) / 10.0))))) * R3_78060) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_78059, Value(((num(e_78062) * G.TAU53_2941) / 10.0))))) * R3_78060) * 1.08)))})});
}
// neon 98204
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value t_78422 = c[0]; 
return Value(Jmin(1.0, ({ double t177240 = (0.1 + (0.5 * num(({ const Value t177238[] = {t_78422, Value(13.0), Value(3.0)}; call(G.bump_3125, undefined, t177238, uint32_t(3)); })))); (t177240 + (0.95 * num(({ const Value t177239[] = {t_78422, Value(20.5), Value(2.6)}; call(G.bump_3125, undefined, t177239, uint32_t(3)); })))); })));
}
// dry4 99604
Value w13096(const Call& c) { (void)c;     Value e_79254 = c[0]; 
return Value(less(get(get(e_79254, NM(120), SITE(118400)), NM(103), SITE(118401)), Value(0.15), 0));
}
// species 99750
Value w13121(const Call& c) { (void)c;     Value r_79372 = c[0]; 
return (less(r_79372, Value(0.3), 0) ? listed({TX(2330), Value(9.0), Value(17.0)}) : (less(r_79372, Value(0.5), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : (less(r_79372, Value(0.66), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : (less(r_79372, Value(0.84), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(8538), Value(7.0), Value(11.0)})))));
}
// function 100214
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value e_79385 = c[0]; 
return ({ const Value t179807 = ({ const Value t179805[] = {e_79385}; call(G.fair4_3151, undefined, t179805, uint32_t(1)); }); !truthy(t179807) ? t179807 : Value(!truthy(({ const Value t179806[] = {e_79385}; call(G.white_3153, undefined, t179806, uint32_t(1)); }))); });
}
// function 101603
Value w13251(const Call& c) { (void)c;   const double len2_79952 = num(c.fn->held_()[0]);  Value v_79975 = c[0]; 
return Value((num(v_79975) / len2_79952));
}
// write 103048
Value w13321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80350 = c[0]; Value X_80351 = c[1]; Value y_80352 = c[2]; Value d_80353 = c[3]; Value h4_80354 = c[4]; Value c2_80355 = c[5]; Value t181366 = c[6]; if (t181366.undef()) t181366 = Value(object()); const Value t181367 = t181366; needObject(t181367); Value t181368 = get(t181367, NM(116), SITE(119510)); if (t181368.undef()) t181368 = Value(0.0); Value across2_80356 = t181368; Value t181369 = get(t181367, NM(998), SITE(119511)); if (t181369.undef()) t181369 = Value(0.13); Value thick_80357 = t181369; Value t181370 = get(t181367, NM(135), SITE(119512)); if (t181370.undef()) t181370 = Value(3.0); Value k_80358 = t181370; 
Value S37_80359 = get(self, NM(77), SITE(119513)); double e_80360 = (num(h4_80354) / 6.0); Value W8_80361 = ({ const Value t181371[] = {t_80350, h4_80354}; call(G.lettersWide_3312, undefined, t181371, uint32_t(2)); }); double w_80362 = ((num(h4_80354) * num(thick_80357)) / 2.0);
double u0_80363 = ((-num(W8_80361)) / 2.0);

for (Walk t181372(t_80350); t181372.next();) { Value q2_80367 = t181372.now();
{
Value n3_80368 = ({ const Value t181373 = element(G.NARROW_3311, q2_80367); !t181373.none() ? t181373 : Value(4.0); }); double off3_80369 = ((4.0 - num(n3_80368)) / 2.0);
for (Walk t181374(({ const Value t181375 = element(G.STROKES2_3310, q2_80367); truthy(t181375) ? t181375 : Value(array()); })); t181374.next();) { Value l_80370 = t181374.now();
{ double i_80371 = 1.0;
for (; ({ double t181377 = i_80371; less(Value(t181377), lengthOf(l_80370, SITE(119514)), 0); }); (i_80371 = (i_80371 + 1.0))) {
{
const Value t181378 = listOf(element(l_80370, (i_80371 - 1.0))); Value x02_80372 = element(t181378, 0.0); Value y02_80373 = element(t181378, 1.0); const Value t181379 = listOf(element(l_80370, i_80371)); Value x12_80374 = element(t181379, 0.0); Value y12_80375 = element(t181379, 1.0); double L3_80376 = ({ double t181380 = (num(x12_80374) - num(x02_80372)); Jhypot(t181380, (num(y12_80375) - num(y02_80373))); }); double tx_80377 = (((num(x12_80374) - num(x02_80372)) / L3_80376) * w_80362); double ty_80378 = (((num(y12_80375) - num(y02_80373)) / L3_80376) * w_80362); Value a2_80379 = listed({Value(({ double t181381 = u0_80363; (t181381 + ((num(x02_80372) - off3_80369) * e_80360)); })), Value((num(y02_80373) * e_80360))}); Value b_80380 = listed({Value(({ double t181382 = u0_80363; (t181382 + ((num(x12_80374) - off3_80369) * e_80360)); })), Value((num(y12_80375) * e_80360))});
(void)({ const Value t181383 = self; ({ const Value t181384[] = {listed({({ double t181385 = ((num(element(a2_80379, 0.0)) - tx_80377) - ty_80378); f13322(Value(t181385), Value(((num(element(a2_80379, 1.0)) - ty_80378) + tx_80377)), across2_80356, X_80351, y_80352, d_80353, S37_80359); }), ({ double t181386 = (num(add(element(b_80380, 0.0), Value(tx_80377))) - ty_80378); f13322(Value(t181386), add(add(element(b_80380, 1.0), Value(ty_80378)), Value(tx_80377)), across2_80356, X_80351, y_80352, d_80353, S37_80359); }), ({ Value t181387 = add(add(element(b_80380, 0.0), Value(tx_80377)), Value(ty_80378)); f13322(t181387, Value((num(add(element(b_80380, 1.0), Value(ty_80378))) - tx_80377)), across2_80356, X_80351, y_80352, d_80353, S37_80359); }), ({ double t181388 = ((num(element(a2_80379, 0.0)) - tx_80377) + ty_80378); f13322(Value(t181388), Value(((num(element(a2_80379, 1.0)) - ty_80378) - tx_80377)), across2_80356, X_80351, y_80352, d_80353, S37_80359); })}), c2_80355, k_80358}; invoke(t181383, NM(641), SITE(119515), t181384, uint32_t(3)); }); });
}
} }
}
(void)(u0_80363 = ({ double t181389 = u0_80363; (t181389 + (num(add(n3_80368, Value(1.4))) * e_80360)); }));
}
}
return undefined;
}
// curb 103679
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_80881 = c[0]; Value a2_80882 = c[1]; Value b_80883 = c[2]; 
(void)({ const Value t182348 = K_80881; ({ const Value t182349[] = {a2_80882, b_80883, Value(0.0), Value(0.14), Value(0.1), ({ const Value t182350[] = {get(G.C2_3305, NM(3099), SITE(119914)), Value(0.8)}; call(G.dim6_3304, undefined, t182350, uint32_t(2)); })}; invoke(t182348, NM(341), SITE(119915), t182349, uint32_t(6)); }); });
(void)({ const Value t182351 = K_80881; ({ const Value t182352[] = {a2_80882, b_80883, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3305, NM(3099), SITE(119916))}; invoke(t182351, NM(418), SITE(119917), t182352, uint32_t(7)); }); });
return undefined;
}
// function 105792
Value w13519(const Call& c) { (void)c;   const Value a2_81525 = c.fn->held_()[0]; const Value b_81526 = c.fn->held_()[1];  Value d_81535 = c[0]; 
return Value((({ Value t184285 = ({ Value t184284 = get(d_81535, NM(1056), SITE(121074)); add(t184284, get(d_81535, NM(90), SITE(121075))); }); less(t184285, Value((num(a2_81525) - 60.0)), 1); }) && ({ double t184287 = ({ Value t184286 = get(d_81535, NM(1056), SITE(121076)); (num(t184286) - num(get(d_81535, NM(90), SITE(121077)))); }); less(Value(t184287), add(b_81526, Value(60.0)), 0); })));
}
// closed 105798
Value w13521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81537 = c[0]; Value b_81538 = c[1]; 
return ({ const Value t184291 = ({ const Value t184290[] = {get(self, NM(4), SITE(121080)), a2_81537, b_81538}; call(G.locksNear_2646, undefined, t184290, uint32_t(3)); }); ({ const Value t184292[] = {Value(function(w13522, "", 1, {}, 2))}; invoke(t184291, NM(16), SITE(121081), t184292, uint32_t(1)); }); });
}
// function 105998
Value w13575(const Call& c) { (void)c;     Value f3_81766 = c[0]; 
return add(get(f3_81766, NM(1675), SITE(121345)), Value(0.8));
}
// function 106055
Value w13582(const Call& c) { (void)c;     Value v_81817 = c[0]; 
return Value((num(v_81817) / 255.0));
}
// function 106394
Value w13661(const Call& c) { (void)c;     Value v_82300 = c[0]; 
return Value(less(v_82300, Value(0.4), 1));
}
// function 106454
Value w13694(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0];  Value f3_82421 = c[0]; 
return Value((num(({ const Value t185559[] = {f3_82421}; call(o_82415, undefined, t185559, uint32_t(1)); })) - 0.9));
}
// look 106665
Value w13744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_82655 = (truthy(get(get(self, NM(551), SITE(122071)), NM(1582), SITE(122072))) ? (less(get(get(self, NM(551), SITE(122061)), NM(84), SITE(122062)), Value(0.0), 1) ? Value((num(get(get(self, NM(551), SITE(122057)), NM(95), SITE(122058))) - 20.0)) : add(get(get(self, NM(551), SITE(122059)), NM(96), SITE(122060)), Value(20.0))) : (({ Value t185843 = get(get(self, NM(551), SITE(122069)), NM(95), SITE(122070)); !equal(t185843, ({ 0.0; undefined; })); }) ? Value((num(({ Value t185842 = get(get(self, NM(551), SITE(122063)), NM(95), SITE(122064)); add(t185842, get(get(self, NM(551), SITE(122065)), NM(96), SITE(122066))); })) / 2.0)) : get(get(self, NM(551), SITE(122067)), NM(1056), SITE(122068)))); Value n3_82656 = ({ const Value t185844 = get(self, NM(1300), SITE(122073)); ({ const Value t185845[] = {s2_82655}; invoke(t185844, NM(3142), SITE(122074), t185845, uint32_t(1)); }); });
if ((std::fabs((num(n3_82656) - num(get(self, NM(115), SITE(122075))))) > 0.04)) {
{
(void)({ const Value t185846 = n3_82656; set(self, NM(115), t185846, SITE(122076)); t185846; });
if (truthy(get(self, NM(1873), SITE(122077)))) {
(void)({ const Value t185849 = ({ const Value t185847 = get(self, NM(74), SITE(122078)); ({ const Value t185848[] = {Value(function(w13745, "", 1, {}, 2))}; invoke(t185847, NM(52), SITE(122079), t185848, uint32_t(1)); }); }); set(self, NM(1634), t185849, SITE(122080)); t185849; });
}
}
}
return undefined;
}
// put6 106923
Value w13780(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_82842 = c.fn->held_()[0]; const Value V3_82838 = c.fn->held_()[1];  Value key7_82852 = c[0]; Value A3_82853 = c[1]; Value B12_82854 = c[2]; Value C5_82855 = c[3]; Value E2_82856 = c[4]; Value t186209 = c[5]; if (t186209.undef()) t186209 = Value(1.0); Value sh3_82857 = t186209; Value t186210 = c[6]; if (t186210.undef()) t186210 = Value((-1.0)); Value m0_82858 = t186210; Value t186211 = c[7]; if (t186211.undef()) t186211 = Value(1.0); Value m1_82859 = t186211; 
Value d_82860 = ({ const Value t186212 = D9_82842; ({ const Value t186213[] = {key7_82852}; invoke(t186212, NM(176), SITE(122449), t186213, uint32_t(1)); }); });
if (({ Value t186217 = ({ Value t186215; t186215 = ({ const Value t186216 = d_82860; if (t186216.none()) goto L186214; get(t186216, NM(7), SITE(122450)); }); L186214: t186215; }); equal(t186217, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_82861 = ({ Value t186218 = add(get(d_82860, NM(7), SITE(122451)), Value(0.5)); (num(t186218) / num(get(self, NM(3143), SITE(122452)))); }); double u1_82862 = ({ double t186220 = (num(({ Value t186219 = get(d_82860, NM(7), SITE(122453)); add(t186219, get(d_82860, NM(767), SITE(122454))); })) - 0.5); (t186220 / num(get(self, NM(3143), SITE(122455)))); }); double v0_82863 = ({ double t186222 = (num(({ Value t186221 = get(d_82860, NM(8), SITE(122456)); add(t186221, get(d_82860, NM(200), SITE(122457))); })) - 0.5); (t186222 / num(get(self, NM(3144), SITE(122458)))); }); double v1_82864 = ({ Value t186223 = add(get(d_82860, NM(8), SITE(122459)), Value(0.5)); (num(t186223) / num(get(self, NM(3144), SITE(122460)))); });
for (Walk t186224(listed({listed({A3_82853, m0_82858, Value(v0_82863)}), listed({B12_82854, m1_82859, Value(v0_82863)}), listed({C5_82855, m1_82859, Value(v1_82864)}), listed({A3_82853, m0_82858, Value(v0_82863)}), listed({C5_82855, m1_82859, Value(v1_82864)}), listed({E2_82856, m0_82858, Value(v1_82864)})})); t186224.next();) { const Value t186225 = listOf(t186224.now()); Value p_82867 = element(t186225, 0.0); Value u_82868 = element(t186225, 1.0); Value v_82869 = element(t186225, 2.0);
(void)({ const Value t186226 = V3_82838; ({ const Value t186227[] = {element(p_82867, 0.0), element(p_82867, 1.0), element(p_82867, 2.0), Value(f13781(u_82868, u0_82861, u1_82862)), v_82869, Value(0.0), sh3_82857}; invoke(t186226, NM(2), SITE(122461), t186227, uint32_t(7)); }); });
}
return undefined;
}
// function 110012
Value w13912(const Call& c) { (void)c;   const Value k_83317 = c.fn->held_()[0];  Value v_83318 = c[0]; 
return Value((num(v_83318) * num(k_83317)));
}
// freeOf 110720
double f13998(Value X2_83681, Value z_83682, Value seen2_83649) { Globals& G = *now_; 
double k2_83683 = 1.0;
for (Walk t188189(seen2_83649); t188189.next();) { Value g_83684 = t188189.now();
(void)(k2_83683 = ({ double t188195 = k2_83683; Jmin(t188195, ({ Value t188193 = ({ const Value t188190[] = {Value((num(get(g_83684, NM(77), SITE(124035))) - num(X2_83681))), Value(150.0), Value(230.0)}; call(G.ease_223, undefined, t188190, uint32_t(3)); }); Value t188194 = ({ const Value t188191[] = {Value((num(X2_83681) - num(get(g_83684, NM(77), SITE(124036))))), Value(14.0), Value(50.0)}; call(G.ease_223, undefined, t188191, uint32_t(3)); }); Jmax(Jmax(num(t188193), num(t188194)), num(({ const Value t188192[] = {z_83682, add(get(g_83684, NM(108), SITE(124037)), Value(36.0)), add(get(g_83684, NM(108), SITE(124038)), Value(70.0))}; call(G.ease_223, undefined, t188192, uint32_t(3)); }))); })); }));
}
return k2_83683;
}
// up6 111219
Value f14100(Value X_84147, Box* gb_84136, Value g_84134, Box* ga_84135) { 
return (((({ Value t188942 = gb_84136->v; less(t188942, get(g_84134, NM(96), SITE(124696)), 1); }) && less(X_84147, Value((num(get(g_84134, NM(96), SITE(124697))) - 12.0)), 1)) || (({ Value t188943 = ga_84135->v; less(t188943, get(g_84134, NM(95), SITE(124698)), 0); }) && less(X_84147, add(get(g_84134, NM(95), SITE(124699)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t188940 = g_84134; ({ const Value t188941[] = {X_84147}; invoke(t188940, NM(632), SITE(124695), t188941, uint32_t(1)); }); }));
}
// lift6 111223
double f14102(Value X_84151, Value g_84134, Value to_84137) { 
double u_84152 = 0.0;
if (!truthy(get(g_84134, NM(56), SITE(124715)))) {
for (Walk t188958(to_84137); t188958.next();) { Value i_84153 = t188958.now();
(void)(u_84152 = ({ double t188959 = u_84152; Jmax(t188959, (1.0 - ((less(X_84151, add(get(i_84153, NM(77), SITE(124719)), Value(0.1)), 2) ? (num(get(i_84153, NM(77), SITE(124716))) - num(X_84151)) : (less(X_84151, Value((num(get(i_84153, NM(75), SITE(124718))) - 0.1)), 3) ? (num(X_84151) - num(get(i_84153, NM(75), SITE(124717)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_84152);
}
// S37 111239
Value f14106(double h0_84167, double h1_84168, Value col_84169, double off3_84170, double off1_84171, Value L3_84099, Value A3_84164, Value B12_84165, Value C5_84108, Value at14_84100, Value o_84141, Value side7_84120, Box* gb_84136, Value g_84134, Box* ga_84135, Value to_84137) { if (missing(off3_84170)) off3_84170 = 0.0; if (missing(off1_84171)) off1_84171 = off3_84170; 
return ({ const Value t188972 = L3_84099; ({ const Value t188973[] = {f14103(A3_84164, off3_84170, Value(h0_84167), C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14103(B12_84165, off3_84170, Value(h0_84167), C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14103(B12_84165, off1_84171, Value(h1_84168), C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), f14103(A3_84164, off1_84171, Value(h1_84168), C5_84108, at14_84100, o_84141, side7_84120, gb_84136, g_84134, ga_84135, to_84137), col_84169, Value(3.0)}; invoke(t188972, NM(1623), SITE(124726), t188973, uint32_t(6)); }); });
}
// X 111424
double f14138(Value q2_84432, Value ch2_84397) { 
return ({ Value t189408 = ({ Value t189407 = get(ch2_84397, NM(98), SITE(125130)); add(t189407, get(ch2_84397, NM(75), SITE(125131))); }); (num(t189408) - num(get(q2_84432, NM(77), SITE(125132)))); });
}
// function 111596
Value w14166(const Call& c) { (void)c;   const Value w_84497 = c.fn->held_()[0]; const Value X2_84543 = c.fn->held_()[1]; const Value H7_84546 = c.fn->held_()[2];  Value x_84551 = c[0]; 
return Value((num(({ const Value t189908 = w_84497; ({ const Value t189909[] = {add(X2_84543, x_84551)}; invoke(t189908, NM(40), SITE(125796), t189909, uint32_t(1)); }); })) - num(H7_84546)));
}
// place 112051
Value w14221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85025 = c[0]; 
Value g_85026 = ({ const Value t190547 = get(self, NM(3091), SITE(126448)); ({ const Value t190548[] = {i_85025, Value(4.6)}; invoke(t190547, NM(1490), SITE(126449), t190548, uint32_t(2)); }); }); Value d_85027 = ({ Value t190549 = G.OVER_3583; element(t190549, get(g_85026, NM(85), SITE(126450))); });
if (equal(d_85027, ({ 0.0; undefined; }))) {
return g_85026;
}
Value w_85028 = get(get(self, NM(121), SITE(126451)), NM(4), SITE(126452)); const Value t190552 = listOf(({ const Value t190550 = w_85028; ({ const Value t190551[] = {get(g_85026, NM(77), SITE(126453))}; invoke(t190550, NM(400), SITE(126454), t190551, uint32_t(1)); }); })); Value a2_85029 = element(t190552, 0.0); Value b_85030 = element(t190552, 1.0); Value R3_85031 = get(get(w_85028, NM(78), SITE(126455)), NM(392), SITE(126456));
if (!truthy(({ const Value t190553 = get(element(R3_85031, a2_85029), NM(421), SITE(126457)); truthy(t190553) ? t190553 : get(element(R3_85031, b_85030), NM(421), SITE(126458)); }))) {
return g_85026;
}
Value B12_85032 = ({ const Value t190554[] = {w_85028, get(g_85026, NM(77), SITE(126459))}; call(G.far2_475, undefined, t190554, uint32_t(2)); }); Value r_85033 = ({ const Value t190555[] = {get(g_85026, NM(106), SITE(126460)), Value(6.0), Value(0.0)}; call(G.hash_224, undefined, t190555, uint32_t(3)); }); Value z_85034 = (equal(get(g_85026, NM(85), SITE(126463)), TX(7256)) ? Value(Jmin(470.0, (num(B12_85032) * (0.5 + (0.14 * num(r_85033)))))) : (equal(get(g_85026, NM(85), SITE(126462)), TX(7276)) ? ({ const Value t190556[] = {Value((150.0 + (230.0 * num(r_85033)))), Value(150.0), Value(Jmax(150.0, (num(B12_85032) - 60.0)))}; call(G.clamp4_220, undefined, t190556, uint32_t(3)); }) : (equal(get(g_85026, NM(85), SITE(126461)), TX(7259)) ? Value(Jmax(300.0, num(add(B12_85032, Value(26.0))))) : add(B12_85032, d_85027))));
return (truthy(({ const bool t190559 = less(z_85034, Value(128.0), 0); t190559 ? Value(t190559) : ({ const Value t190558 = d_85027; !truthy(t190558) ? t190558 : Value(less(z_85034, Value(210.0), 0)); }); })) ? g_85026 : ({ Obj* t190557 = object(3); copyInto(t190557, g_85026); t190557->put(NM(108), z_85034); t190557->put(NM(1620), Value(1.0)); Value{t190557}; }));
}
// blur2 112688
Value w14289(const Call& c) { (void)c;     Box* l_85348 = box(c[0]); Value r_85349 = c[1]; 
{ double k_85350 = 0.0;
for (; (k_85350 < 2.0); (k_85350 = (k_85350 + 1.0))) {
{
Value s2_85351 = listed({Value(0.0)});
for (Walk t191518(l_85348->v); t191518.next();) { Value v_85352 = t191518.now();
(void)({ const Value t191519 = s2_85351; ({ const Value t191520[] = {add(({ const Value t191521 = s2_85351; ({ const Value t191522[] = {Value((-1.0))}; invoke(t191521, NM(53), SITE(127414), t191522, uint32_t(1)); }); }), v_85352)}; invoke(t191519, NM(2), SITE(127415), t191520, uint32_t(1)); }); });
}
(void)(l_85348->v = ({ const Value t191523 = l_85348->v; ({ const Value t191524[] = {Value(function(w14290, "", 2, {r_85349, Value(reinterpret_cast<uint64_t>(l_85348), 0), s2_85351}, 2))}; invoke(t191523, NM(16), SITE(127416), t191524, uint32_t(1)); }); }));
}
} }
return l_85348->v;
}
// nose 114487
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85569 = c[0]; 
(void)({ Value t192080 = ({ const Value t192079[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3624, undefined, t192079, uint32_t(4)); }); f4563(P14_85569, t192080, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192081 = P14_85569; ({ const Value t192082[] = {({ const Value t192083[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3626, undefined, t192083, uint32_t(3)); }), Value(0.6), TX(2542), Value(0.7)}; invoke(t192081, NM(1799), SITE(127592), t192082, uint32_t(4)); }); });
(void)({ const Value t192084 = P14_85569; ({ const Value t192085[] = {TX(1857), ({ const Value t192086[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3624, undefined, t192086, uint32_t(4)); })}; invoke(t192084, NM(257), SITE(127593), t192085, uint32_t(2)); }); });
Value d_85570 = ({ const Value t192087[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192087, uint32_t(7)); });
(void)({ const Value t192088[] = {P14_85569, d_85570, Value(52.0), Value(73.0)}; call(G.hole2_3650, undefined, t192088, uint32_t(4)); });
{ double x_85571 = 4.0;
for (; (x_85571 < 36.0); (void)(x_85571 = (x_85571 + 5.0))) {
(void)({ const Value t192090 = P14_85569; ({ const Value t192091[] = {glue({TX(1643), Value(x_85571), TX(8860), Value((x_85571 + 1.6)), TX(8861)}), Value(0.7), TX(2542), Value(0.55)}; invoke(t192090, NM(1799), SITE(127594), t192091, uint32_t(4)); }); });
} }
(void)({ const Value t192092 = P14_85569; ({ const Value t192093[] = {d_85570, Value(1.3), TX(2542), Value(0.9)}; invoke(t192092, NM(183), SITE(127595), t192093, uint32_t(4)); }); });
(void)({ const Value t192094 = P14_85569; ({ const Value t192095[] = {({ const Value t192096[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3625, undefined, t192096, uint32_t(4)); }), TX(2542), Value(0.8)}; invoke(t192094, NM(181), SITE(127596), t192095, uint32_t(3)); }); });
(void)({ const Value t192097[] = {P14_85569, ({ const Value t192098[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3627, undefined, t192098, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3650, undefined, t192097, uint32_t(4)); });
(void)({ const Value t192099 = P14_85569; ({ const Value t192100[] = {({ const Value t192101[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3624, undefined, t192101, uint32_t(4)); }), TX(1424)}; invoke(t192099, NM(96), SITE(127597), t192100, uint32_t(2)); }); });
(void)f4575(P14_85569, 72.0, 34.0, 3.8);
return undefined;
}
// back 115761
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85795 = c[0]; 
Value g_85796 = ({ const Value t193555[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t193555, uint32_t(7)); });
(void)({ const Value t193556[] = {P14_85795, g_85796, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3668, undefined, t193556, uint32_t(5)); });
(void)({ const Value t193557[] = {P14_85795, g_85796, Value(function(w14454, "", 0, {P14_85795}, 2))}; call(G.inside9_3632, undefined, t193557, uint32_t(3)); });
(void)({ const Value t193558 = P14_85795; ({ const Value t193559[] = {TX(46), ({ const Value t193560[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t193560, uint32_t(5)); })}; invoke(t193558, NM(257), SITE(128005), t193559, uint32_t(2)); }); });
(void)({ const Value t193561 = P14_85795; ({ const Value t193562[] = {TX(1857), ({ const Value t193563[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3625, undefined, t193563, uint32_t(5)); })}; invoke(t193561, NM(257), SITE(128006), t193562, uint32_t(2)); }); });
(void)({ const Value t193564 = P14_85795; ({ const Value t193565[] = {TX(2517), ({ const Value t193566[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3625, undefined, t193566, uint32_t(5)); })}; invoke(t193564, NM(257), SITE(128007), t193565, uint32_t(2)); }); });
(void)({ const Value t193567 = P14_85795; ({ const Value t193568[] = {TX(1421), ({ const Value t193569[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3625, undefined, t193569, uint32_t(5)); })}; invoke(t193567, NM(257), SITE(128008), t193568, uint32_t(2)); }); });
(void)({ const Value t193570 = P14_85795; ({ const Value t193571[] = {TX(8943), Value(0.6), TX(2498), Value(0.5)}; invoke(t193570, NM(183), SITE(128009), t193571, uint32_t(4)); }); });
(void)({ const Value t193572[] = {P14_85795, ({ const Value t193573[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t193573, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3650, undefined, t193572, uint32_t(4)); });
return undefined;
}
// stacks 116917
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85999 = c[0]; Value x_86000 = c[1]; Value y02_86001 = c[2]; Value y12_86002 = c[3]; 
Value d_86003 = ({ const Value t194631[] = {Value((num(x_86000) - 6.4)), y02_86001, add(x_86000, Value(6.4)), y12_86002, Value(2.0)}; call(G.bx_3625, undefined, t194631, uint32_t(5)); });
(void)({ const Value t194632 = P14_85999; ({ const Value t194633[] = {d_86003, TX(1423)}; invoke(t194632, NM(96), SITE(128324), t194633, uint32_t(2)); }); });
(void)({ const Value t194634 = P14_85999; ({ const Value t194635[] = {({ const Value t194636[] = {Value((num(x_86000) - 6.4)), y02_86001, Value((num(x_86000) - 2.6)), y12_86002, Value(1.0)}; call(G.bx_3625, undefined, t194636, uint32_t(5)); }), TX(1424), Value(0.4)}; invoke(t194634, NM(96), SITE(128325), t194635, uint32_t(3)); }); });
(void)({ const Value t194637 = P14_85999; ({ const Value t194638[] = {({ const Value t194639[] = {add(x_86000, Value(3.4)), y02_86001, add(x_86000, Value(6.4)), y12_86002, Value(1.0)}; call(G.bx_3625, undefined, t194639, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t194637, NM(96), SITE(128326), t194638, uint32_t(3)); }); });
(void)({ const Value t194640 = P14_85999; ({ const Value t194641[] = {d_86003, Value(0.5), TX(1424), Value(0.7)}; invoke(t194640, NM(1799), SITE(128327), t194641, uint32_t(4)); }); });
{ Value y_86004 = add(y02_86001, Value(30.0));
for (; ({ Value t194643 = y_86004; less(t194643, add(y02_86001, Value(90.0)), 0); }); (void)(y_86004 = add(y_86004, Value(9.0)))) {
(void)({ const Value t194644 = P14_85999; ({ const Value t194645[] = {glue({TX(1643), Value((num(x_86000) - 4.6)), TX(1), y_86004, TX(2495), add(x_86000, Value(4.6)), TX(1), y_86004}), Value(2.2), TX(1424), Value(0.55)}; invoke(t194644, NM(1799), SITE(128328), t194645, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 119063
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86442 = c[0]; 
Value d_86443 = ({ const Value t197248[] = {TX(9221)}; call(G.s_3754, undefined, t197248, uint32_t(1)); });
(void)({ const Value t197249 = P14_86442; ({ const Value t197250[] = {d_86443}; invoke(t197249, NM(181), SITE(129171), t197250, uint32_t(1)); }); });
(void)({ const Value t197251 = P14_86442; ({ const Value t197252[] = {d_86443, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197251, NM(236), SITE(129172), t197252, uint32_t(4)); }); });
(void)({ const Value t197253 = P14_86442; ({ const Value t197254[] = {({ const Value t197255[] = {TX(9222)}; call(G.s_3754, undefined, t197255, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197253, NM(183), SITE(129173), t197254, uint32_t(4)); }); });
(void)({ const Value t197256 = P14_86442; ({ const Value t197257[] = {({ const Value t197258[] = {TX(9223)}; call(G.s_3754, undefined, t197258, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t197256, NM(183), SITE(129174), t197257, uint32_t(4)); }); });
return undefined;
}
// X 127831
Value f15076(double y_88664, double f3_88665) { 
Value o_88666 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_88667 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_88668 = (truthy(f3_88665) ? o_88666 : i_88667);
double k_88669 = 0.0;
while ((({ double t213711 = k_88669; (t213711 < (num(lengthOf(t_88668, SITE(135164))) - 2.0)); }) && less(Value(y_88664), element(element(t_88668, (k_88669 + 1.0)), 0.0), 1))) {
(k_88669 = (k_88669 + 1.0));
}
const Value t213712 = listOf(listed({element(t_88668, k_88669), element(t_88668, (k_88669 + 1.0))})); Value a2_88670 = element(t213712, 0.0); Value b_88671 = element(t213712, 1.0);
return ({ Value t213717 = element(a2_88670, 1.0); add(t213717, Value(({ double t213716 = ({ double t213714 = ({ Value t213713 = element(b_88671, 1.0); (num(t213713) - num(element(a2_88670, 1.0))); }); (t213714 * (y_88664 - num(element(a2_88670, 0.0)))); }); (t213716 / ({ Value t213715 = element(b_88671, 0.0); (num(t213715) - num(element(a2_88670, 0.0))); })); }))); });
}
// draw 130696
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89548 = c[0]; Value L3_89549 = c[1]; Value X_89550 = c[2]; 
const Value t219049 = listOf(({ const Value t219048[] = {P14_89548, L3_89549, X_89550, made(SHAPE(2082), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219048, uint32_t(4)); })); Value x_89551 = element(t219049, 0.0); Value y_89552 = element(t219049, 1.0);
(void)({ const Value t219050[] = {P14_89548, ({ const Value t219051[] = {Value((num(x_89551) * 0.72)), Value(0.0), Value((num(x_89551) * 0.34)), Value((num(y_89552) - 5.0)), Value(6.0)}; call(G.between4_3964, undefined, t219051, uint32_t(5)); }), Value(0.0), y_89552, Value(0.12)}; call(G.raise_3956, undefined, t219050, uint32_t(5)); });
(void)({ const Value t219052[] = {P14_89548, ({ const Value t219053[] = {Value((num(x_89551) * 0.72)), Value(0.0), Value((num(x_89551) * 0.34)), Value((num(y_89552) - 5.0)), Value(6.0)}; call(G.two5_3962, undefined, t219053, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3955, undefined, t219052, uint32_t(4)); });
return undefined;
}
// function 131102
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_89856 = c.fn->held_()[0];  Value x_89860 = c[0]; 
return ({ const Value t219657[] = {x_89860, tail3_89856}; call(G.at9_3979, undefined, t219657, uint32_t(2)); });
}
// P14 132062
Value f15405(Value u_90312, Value T4_90283, Value side7_90291, Value z_90297, Value w_90276, Value off3_90302, Value E2_90284, Value H6_90298) { Globals& G = *now_; 
Value p_90313 = ({ const Value t220771 = T4_90283; ({ const Value t220772[] = {u_90312, Value(object())}; invoke(t220771, NM(53), SITE(138221), t220772, uint32_t(2)); }); }); Value o_90314 = ({ const Value t220773[] = {({ Obj* t220774 = object(2); copyInto(t220774, p_90313); copyInto(t220774, ({ const Value t220775 = T4_90283; ({ const Value t220776[] = {u_90312, Value(object())}; invoke(t220775, NM(979), SITE(138222), t220776, uint32_t(2)); }); })); Value{t220774}; }), add(Value((less(side7_90291, Value(0.0), 0) ? (30.0 - num(z_90297)) : (num(add(Value((30.0 - num(({ const Value t220777[] = {({ const Value t220778 = w_90276; ({ const Value t220779[] = {u_90312}; invoke(t220778, NM(116), SITE(138223), t220779, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t220777, uint32_t(1)); })))), z_90297)) - 35.6))), off3_90302)}; call(G.bow2_3190, undefined, t220773, uint32_t(2)); });
return listed({Value(({ Value t220781 = ({ Value t220780 = get(p_90313, NM(7), SITE(138224)); add(t220780, Value((std::cos(num(get(p_90313, NM(95), SITE(138225)))) * num(o_90314)))); }); (num(t220781) - num(element(E2_90284, 0.0))); })), Value(({ Value t220784 = add(({ const Value t220782 = w_90276; ({ const Value t220783[] = {u_90312}; invoke(t220782, NM(40), SITE(138226), t220783, uint32_t(1)); }); }), H6_90298); (num(t220784) - num(element(E2_90284, 1.0))); })), Value(({ Value t220786 = ({ Value t220785 = get(p_90313, NM(108), SITE(138227)); add(t220785, Value((std::sin(num(get(p_90313, NM(95), SITE(138228)))) * num(o_90314)))); }); (num(t220786) - num(element(E2_90284, 2.0))); }))});
}
// side7 132084
Value f15410(double a2_90364, double b_90365, Value y03_90366, Value y13_90367, Value c2_90368, Value q2_90369, double o_90370, Value k_90350, Value L3_90335, double near13_90343, Value W8_90346, Value C5_90340, Value U2_90338, Value V3_90339) { if (missing(q2_90369)) q2_90369 = k_90350; if (missing(o_90370)) o_90370 = 0.0; 
return ({ const Value t220847 = L3_90335; ({ const Value t220848[] = {f15409(a2_90364, y03_90366, Value((near13_90343 * num(add(W8_90346, Value(o_90370))))), C5_90340, U2_90338, V3_90339), f15409(b_90365, y03_90366, Value((near13_90343 * num(add(W8_90346, Value(o_90370))))), C5_90340, U2_90338, V3_90339), f15409(b_90365, y13_90367, Value((near13_90343 * num(add(W8_90346, Value(o_90370))))), C5_90340, U2_90338, V3_90339), f15409(a2_90364, y13_90367, Value((near13_90343 * num(add(W8_90346, Value(o_90370))))), C5_90340, U2_90338, V3_90339), c2_90368, q2_90369}; invoke(t220847, NM(1623), SITE(138261), t220848, uint32_t(6)); }); });
}
// tone 134458
Value w15610(const Call& c) { (void)c;     Value q2_91601 = c[0]; 
return q2_91601;
}
// function 134776
Value w15642(const Call& c) { (void)c;   const Value po_91830 = c.fn->held_()[0]; const double k_91841 = num(c.fn->held_()[1]); const Value c2_91838 = c.fn->held_()[2];  const Value t224897 = listOf(c[0]); Value l_91861 = element(t224897, 1.0); Value w_91862 = element(t224897, 2.0); Value e_91863 = element(t224897, 3.0); Value i_91864 = c[1]; 
(void)({ const Value t224898 = po_91830; ({ const Value t224899[] = {listed({element(l_91861, 0.0), element(l_91861, 1.0), element(l_91861, 2.0), Value((num(w_91862) * k_91841))}), Value((4.0 + (num(i_91864) * 4.0)))}; invoke(t224898, NM(179), SITE(141811), t224899, uint32_t(2)); }); });
(void)({ double t224900 = (num(e_91863) * k_91841); f15641(t224900, element(l_91861, 4.0), c2_91838); });
return undefined;
}
// felt 134956
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225188 = c[0]; if (t225188.undef()) t225188 = Value(0.9); Value w_92032 = t225188; Value t225189 = c[1]; if (t225189.undef()) t225189 = TX(1424); Value col_92033 = t225189; 
Value e_92034 = Value(array());
{ Value u_92035 = ({ Value t225192 = element(get(get(self, NM(551), SITE(141966)), NM(188), SITE(141967)), 0.0); add(t225192, Value((num(element(({ const Value t225191 = get(get(self, NM(551), SITE(141968)), NM(299), SITE(141969)); truthy(t225191) ? t225191 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_92035, Value(104.0), 2); (void)(u_92035 = add(u_92035, Value(6.0)))) {
(void)({ const Value t225193 = e_92034; ({ const Value t225194[] = {listed({u_92035, ({ Value t225197 = ({ const Value t225195 = self; ({ const Value t225196[] = {u_92035}; invoke(t225195, NM(13), SITE(141970), t225196, uint32_t(1)); }); }); add(t225197, Value((num(w_92032) * 0.3))); })})}; invoke(t225193, NM(2), SITE(141971), t225194, uint32_t(1)); }); });
} }
(void)({ const Value t225198 = get(self, NM(630), SITE(141972)); ({ const Value t225199[] = {({ const Value t225200 = self; ({ const Value t225201[] = {e_92034, Value(false)}; invoke(t225200, NM(221), SITE(141973), t225201, uint32_t(2)); }); }), w_92032, col_92033, Value(0.95)}; invoke(t225198, NM(183), SITE(141974), t225199, uint32_t(4)); }); });
return undefined;
}
// S37 135029
Value w15692(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_92129 = c.fn->held_()[0]; const Value u_92122 = c.fn->held_()[1]; const Value v_92123 = c.fn->held_()[2];  Value m3_92139 = c[0]; 
return ({ const Value t225454 = self; ({ const Value t225455[] = {({ const Value t225456 = f4681(a2_92129, m3_92139); ({ const Value t225457[] = {Value(function(w15693, "", 1, {u_92122, v_92123}, 2))}; invoke(t225456, NM(16), SITE(142137), t225457, uint32_t(1)); }); })}; invoke(t225454, NM(221), SITE(142138), t225455, uint32_t(1)); }); });
}
// function 135798
Value w15742(const Call& c) { (void)c;   const Value u_92296 = c.fn->held_()[0]; const Value v_92297 = c.fn->held_()[1];  const Value t226374 = listOf(c[0]); Value a2_92298 = element(t226374, 0.0); Value b_92299 = element(t226374, 1.0); 
return listed({add(u_92296, a2_92298), add(v_92297, b_92299)});
}
// crank4 136089
Value w15761(const Call& c) { (void)c;     Value D9_92355 = c[0]; Value b_92356 = c[1]; Value h4_92357 = c[2]; Value x_92358 = c[3]; Value y_92359 = c[4]; Value t226711 = c[5]; if (t226711.undef()) t226711 = TX(2542); Value col_92360 = t226711; Value t226712 = c[6]; if (t226712.undef()) t226712 = TX(1424); Value tip2_92361 = t226712; 
(void)({ const Value t226713 = D9_92355; ({ const Value t226714[] = {({ const Value t226715 = D9_92355; ({ const Value t226716[] = {b_92356, h4_92357, Value(2.4)}; invoke(t226715, NM(15), SITE(142731), t226716, uint32_t(3)); }); }), TX(2503), Value(1.0), Value(1.0)}; invoke(t226713, NM(181), SITE(142732), t226714, uint32_t(4)); }); });
(void)({ const Value t226717 = D9_92355; ({ const Value t226718[] = {({ const Value t226719 = D9_92355; ({ const Value t226720[] = {b_92356, h4_92357, Value(2.4)}; invoke(t226719, NM(15), SITE(142733), t226720, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.8), Value(1.0)}; invoke(t226717, NM(47), SITE(142734), t226718, uint32_t(5)); }); });
(void)({ const Value t226721 = D9_92355; ({ const Value t226722[] = {listed({listed({b_92356, h4_92357}), listed({add(b_92356, x_92358), add(h4_92357, y_92359)})}), Value(1.7), col_92360, Value(1.0), Value(3.0)}; invoke(t226721, NM(183), SITE(142735), t226722, uint32_t(5)); }); });
(void)({ const Value t226723 = D9_92355; ({ const Value t226724[] = {listed({listed({Value((num(b_92356) - 0.3)), h4_92357}), listed({Value((num(add(b_92356, x_92358)) - 0.3)), add(h4_92357, y_92359)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226723, NM(183), SITE(142736), t226724, uint32_t(5)); }); });
(void)({ const Value t226725 = D9_92355; ({ const Value t226726[] = {({ const Value t226727 = D9_92355; ({ const Value t226728[] = {add(b_92356, x_92358), add(h4_92357, y_92359), Value(2.0)}; invoke(t226727, NM(15), SITE(142737), t226728, uint32_t(3)); }); }), tip2_92361, Value(1.0), Value(6.0)}; invoke(t226725, NM(181), SITE(142738), t226726, uint32_t(4)); }); });
(void)({ const Value t226729 = D9_92355; ({ const Value t226730[] = {({ const Value t226731 = D9_92355; ({ const Value t226732[] = {add(b_92356, x_92358), add(h4_92357, y_92359), Value(2.0)}; invoke(t226731, NM(15), SITE(142739), t226732, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.7), Value(6.0)}; invoke(t226729, NM(47), SITE(142740), t226730, uint32_t(5)); }); });
return undefined;
}
// function 138763
Value w15982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93307 = c[0]; 
return ({ const Value t229651 = self; ({ const Value t229652[] = {s2_93307}; invoke(t229651, NM(3459), SITE(144827), t229652, uint32_t(1)); }); });
}
// swapped 139447
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93595 = c[0]; Value ox_93596 = c[1]; Value y_93597 = c[2]; Value k_93598 = c[3]; Value o_93599 = c[4]; Value look7_93600 = c[5]; 
Value room8_93601 = ({ const Value t230815 = look7_93600; !truthy(t230815) ? t230815 : Value(isIn(TX(13735), look7_93600)); });
if (truthy(({ const Value t230819 = room8_93601; !truthy(t230819) ? t230819 : ({ const Value t230818 = ({ const Value t230816 = get(look7_93600, NM(1114), SITE(145922)); truthy(t230816) ? t230816 : get(self, NM(540), SITE(145923)); }); truthy(t230818) ? t230818 : ({ const Value t230817[] = {get(self, NM(907), SITE(145924))}; call(G.doomed_1589, undefined, t230817, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t230823 = get(self, NM(907), SITE(145925)); f1787(x_93595, t230823, ox_93596, y_93597, k_93598, made(SHAPE(2207), {get(o_93599, NM(169), SITE(145926)), Value(less(({ const Value t230820 = get(get(self, NM(937), SITE(145927)), NM(0), SITE(145928)); truthy(t230820) ? t230820 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t230821 = global(NM(1026), SITE(145929)); invoke(t230821, NM(937), SITE(145930), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1019), SITE(145931)), (truthy(room8_93601) ? ({ const Value t230822 = get(self, NM(1277), SITE(145932)); truthy(t230822) ? t230822 : Value(0.0); }) : Value(0.0)), get(self, NM(3478), SITE(145933))})); });
return undefined;
}
// warm13 140877
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value worker_94429 = c[0]; 
(void)({ const Value t232803 = G.GL2_4052; invoke(t232803, NM(508), SITE(147664), nullptr, uint32_t(0)); });
if (truthy(worker_94429)) {
(void)call(G.warm12_3995, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// set7 140947
Value w16119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_94443 = c.fn->held_()[0];  Value k_94448 = c[0]; Value v_94449 = c[1]; 
if (!equal(element(get(self, NM(3024), SITE(147761)), k_94448), v_94449)) {
(void)({ const Value t232884 = ({ const Value t232883 = v_94449; put(get(self, NM(3024), SITE(147762)), k_94448, t232883); t232883; }); put(S37_94443, k_94448, t232884); t232884; });
}
return undefined;
}
// function 141037
Value w16136(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94505 = c.fn->held_()[0]; const Value b_94507 = c.fn->held_()[1]; const Value r_94506 = c.fn->held_()[2];  Value v_94509 = c[0]; const Value t232975 = listOf(c[1]); Value x_94510 = element(t232975, 0.0); Value y_94511 = element(t232975, 1.0); Value q2_94512 = element(t232975, 2.0); 
return ((((less(add(y_94511, Value((num(q2_94512) * 0.97))), t_94505, 1) && less(Value((num(y_94511) - num(q2_94512))), b_94507, 0)) && less(add(x_94510, q2_94512), v_94509, 1)) && less(Value((num(x_94510) - num(q2_94512))), r_94506, 0)) ? Value(Jmax(num(v_94509), num(add(add(x_94510, Value(std::sqrt(Jmax(0.0, ({ double t232977 = (num(q2_94512) * num(q2_94512)); (t232977 - Jpow(Jmax(0.0, (num(({ const Value t232976[] = {y_94511, t_94505, b_94507}; call(G.clamp20_4294, undefined, t232976, uint32_t(3)); })) - num(y_94511))), 2.0)); }))))), Value(6.0))))) : v_94509);
}
// worry 142621
Value w16305(const Call& c) { (void)c;     Value c2_95106 = c[0]; 
return ({ const Value t235012 = get(get(c2_95106, NM(937), SITE(149946)), NM(856), SITE(149947)); !truthy(t235012) ? t235012 : Value(less(get(c2_95106, NM(2133), SITE(149948)), Value(0.0), 1)); });
}
// stir 143217
Value w16345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95218 = c[0]; 
(void)({ const Value t235770 = ({ const Value t235769[] = {add(get(self, NM(3576), SITE(150653)), x_95218)}; call(G.lim2_4380, undefined, t235769, uint32_t(1)); }); set(self, NM(3576), t235770, SITE(150654)); t235770; });
return undefined;
}
// may 143274
Value w16357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95258 = c[0]; Value t235898 = c[1]; if (t235898.undef()) t235898 = Value(0.0); Value pri_95259 = t235898; 
Value k_95260 = element(G.KIND12_4372, g_95258);
return ({ const Value t235904 = ({ const Value t235901 = ({ const Value t235899 = k_95260; !truthy(t235899) ? t235899 : element(get(self, NM(1503), SITE(150737)), g_95258); }); !truthy(t235901) ? t235901 : Value(({ Value t235900 = get(self, NM(1039), SITE(150738)); less(t235900, element(k_95260, 2.0), 3); })); }); !truthy(t235904) ? t235904 : Value((less(pri_95259, Value(1.0), 1) || ({ Value t235903 = get(self, NM(122), SITE(150739)); less(t235903, ({ const Value t235902 = element(get(self, NM(458), SITE(150740)), g_95258); !t235902.none() ? t235902 : Value((-1.0)); }), 3); }))); });
}
// function 143715
Value w16469(const Call& c) { Globals& G = *now_; (void)c;     Value e_95497 = c[0]; 
return Value((({ Value t236995 = ({ const Value t236992[] = {e_95497, TX(7705), TX(14008), TX(6706), TX(14011), TX(8420)}; call(G.at12_4388, undefined, t236992, uint32_t(6)); }); (num(t236995) * num(({ Value t236994 = ({ Value t236993 = get(e_95497, NM(3657), SITE(151636)); add(t236993, Value((0.6 * num(get(e_95497, NM(263), SITE(151637)))))); }); add(t236994, Value((0.7 * num(get(e_95497, NM(3658), SITE(151638)))))); }))); }) * 0.8));
}
// function 143794
Value w16542(const Call& c) { Globals& G = *now_; (void)c;     Value e_95570 = c[0]; 
return Value((({ Value t237476 = ({ Value t237474 = ({ const Value t237472[] = {e_95570, TX(14035), TX(1985), TX(14031), TX(14036)}; call(G.at12_4388, undefined, t237472, uint32_t(5)); }); add(t237474, Value((equal(get(e_95570, NM(78), SITE(151860)), TX(2403)) ? (0.5 * num(({ const Value t237473[] = {e_95570, TX(8146), TX(8197), TX(1985), TX(14024)}; call(G.at12_4388, undefined, t237473, uint32_t(5)); }))) : 0.0))); }); (num(t237476) * num(({ const Value t237475[] = {e_95570, Value(1.6), Value(3.5)}; call(G.airy_4393, undefined, t237475, uint32_t(3)); }))); }) * 0.8));
}
// function 143827
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value e_95602 = c[0]; 
return Value((({ Value t237770 = ({ const Value t237767[] = {e_95602, TX(8419), TX(7347)}; call(G.at12_4388, undefined, t237767, uint32_t(3)); }); (num(t237770) * num(({ const Value t237768 = e_95602; ({ const Value t237769[] = {Value(6.0), Value(14.0)}; invoke(t237768, NM(377), SITE(151979), t237769, uint32_t(2)); }); }))); }) * 0.4));
}
// function 143852
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value e_95626 = c[0]; 
return Value(({ double t237909 = ({ double t237906 = ({ double t237905 = ({ double t237902 = ({ Value t237900 = ({ const Value t237896 = e_95626; ({ const Value t237897[] = {Value(195.0), Value(272.0)}; invoke(t237896, NM(395), SITE(152052), t237897, uint32_t(2)); }); }); (num(t237900) * num(({ const Value t237898 = e_95626; ({ const Value t237899[] = {Value(16.0), Value(30.0)}; invoke(t237898, NM(377), SITE(152053), t237899, uint32_t(2)); }); }))); }); (t237902 * num(({ const Value t237901[] = {get(e_95626, NM(104), SITE(152054)), Value(14.0), Value(19.0)}; call(G.up3_4386, undefined, t237901, uint32_t(3)); }))); }); (t237905 * num(({ const Value t237903 = e_95626; ({ const Value t237904[] = {TX(1799), TX(13999)}; invoke(t237903, NM(53), SITE(152055), t237904, uint32_t(2)); }); }))); }); (t237906 * double(less(get(e_95626, NM(182), SITE(152056)), Value(2200.0), 0))); }); (t237909 * (0.4 + (0.6 * num(({ const Value t237907 = e_95626; ({ const Value t237908[] = {Value(37.0)}; invoke(t237907, NM(70), SITE(152057), t237908, uint32_t(1)); }); }))))); }));
}
// function 143995
Value w16681(const Call& c) { (void)c;     Value e_95717 = c[0]; 
return Value((({ double t238350 = ({ Value t238347 = ({ const Value t238343 = e_95717; ({ const Value t238344[] = {TX(1829)}; invoke(t238343, NM(53), SITE(152273), t238344, uint32_t(1)); }); }); (num(t238347) * num(({ const Value t238345 = e_95717; ({ const Value t238346[] = {Value((-3.0)), Value(2.0)}; invoke(t238345, NM(377), SITE(152274), t238346, uint32_t(2)); }); }))); }); (t238350 * num(add(Value(0.25), ({ const Value t238348 = e_95717; ({ const Value t238349[] = {Value(55.0), Value(210.0)}; invoke(t238348, NM(395), SITE(152275), t238349, uint32_t(2)); }); })))); }) * 1.6));
}
// function 144389
Value w16821(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_95944 = c.fn->held_()[0];  Value k2_95955 = c[0]; 
return listed({({ Value t239658 = ({ const Value t239656[] = {k2_95955}; call(old3_95944, undefined, t239656, uint32_t(1)); }); add(t239658, Value((20.0 * num(({ const Value t239657 = self; invoke(t239657, NM(1267), SITE(153249), nullptr, uint32_t(0)); }))))); }), k2_95955});
}
// dim12 145285
Value f16923(Value v2_96361) { 
return ({ Value t241082; t241082 = ({ const Value t241083 = get(v2_96361, NM(167), SITE(154597)); if (t241083.none()) goto L241081; ({ const Value t241084[] = {TX(1395)}; invoke(t241083, NM(1057), SITE(154598), t241084, uint32_t(1)); }); }); L241081: t241082; });
}
// stop 145713
Value w16958(const Call& c) { (void)c;   const Value S37_96519 = c.fn->held_()[0];  Value t_96527 = c[0]; 
return ({ const Value t241713 = S37_96519; ({ const Value t241714[] = {Value(function(w16959, "", 1, {t_96527}, 2))}; invoke(t241713, NM(21), SITE(155236), t241714, uint32_t(1)); }); });
}
// function 145714
Value w16960(const Call& c) { (void)c;   const Value g_96515 = c.fn->held_()[0]; const Value f3_96516 = c.fn->held_()[1]; const Value f22_96517 = c.fn->held_()[2]; const Value n3_96521 = c.fn->held_()[3]; Box* h4_96522 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t241717(listed({g_96515, f3_96516, f22_96517, n3_96521, h4_96522->v})); t241717.next();) { Value q2_96529 = t241717.now();
{ try {
(void)({ Value t241720; t241720 = ({ const Value t241721 = q2_96529; if (t241721.none()) goto L241719; invoke(t241721, NM(3556), SITE(155238), nullptr, uint32_t(0)); }); L241719: t241720; });
}
 catch (Thrown& t241718) { (void)t241718; 
} }
}
return undefined;
}
// function 146172
Value w17017(const Call& c) { (void)c;      
return Value(object());
}
// function 147846
Value w17203(const Call& c) { (void)c;     Value v_97532 = c[0]; 
return ({ const Value t244832 = ({ const Value t244830 = Value(num(v_97532)); ({ const Value t244831[] = {Value(16.0)}; invoke(t244830, NM(984), SITE(157847), t244831, uint32_t(1)); }); }); ({ const Value t244833[] = {Value(2.0), TX(10)}; invoke(t244832, NM(985), SITE(157848), t244833, uint32_t(2)); }); });
}
// lay 147894
Value w17217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97557 = c[0]; 
Value G16_97558 = get(self, NM(364), SITE(157896)); Value S37_97559 = ({ const Value t244890 = self; Value t244889 = get(t244890, NM(2034), SITE(157897)); if (!truthy(t244889)) { t244889 = Value(object()); set(t244890, NM(2034), t244889, SITE(157898)); } t244889; });
for (Walk t244891(listed({listed({Value(110.0), get(G16_97558, NM(1288), SITE(157899))}), listed({Value(111.0), get(G16_97558, NM(293), SITE(157900))}), listed({Value(118.0), get(G16_97558, NM(639), SITE(157901))}), listed({Value(119.0), get(G16_97558, NM(1854), SITE(157902))}), listed({Value(120.0), get(G16_97558, NM(1853), SITE(157903))}), listed({Value(121.0), get(G16_97558, NM(3569), SITE(157904))}), listed({Value(123.0), ({ const Value t244896 = ({ Value t244894; t244894 = ({ const Value t244895 = get(G16_97558, NM(1700), SITE(157905)); if (t244895.none()) goto L244893; element(t244895, 0.0); }); L244893: t244894; }); truthy(t244896) ? t244896 : Value(0.0); })}), listed({Value(124.0), ({ const Value t244900 = ({ Value t244898; t244898 = ({ const Value t244899 = get(G16_97558, NM(1700), SITE(157906)); if (t244899.none()) goto L244897; element(t244899, 1.0); }); L244897: t244898; }); truthy(t244900) ? t244900 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t244902; t244902 = ({ const Value t244903 = get(self, NM(1033), SITE(157907)); if (t244903.none()) goto L244901; get(t244903, NM(921), SITE(157908)); }); L244901: t244902; })) ? 1.0 : 0.0))})})); t244891.next();) { const Value t244892 = listOf(t244891.now()); Value k_97560 = element(t244892, 0.0); Value v_97561 = element(t244892, 1.0);
if (!equal(element(S37_97559, k_97560), v_97561)) {
{
(void)({ const Value t244904 = v_97561; put(S37_97559, k_97560, t244904); t244904; });
(void)({ const Value t244905[] = {k_97560, v_97561}; call(send2_97557, undefined, t244905, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t244907 = get(G16_97558, NM(293), SITE(157909)); !truthy(t244907) ? t244907 : Value((std::fabs(num(({ const Value t244906 = get(self, NM(897), SITE(157910)); truthy(t244906) ? t244906 : Value(0.0); }))) > 2.0)); }))) {
{
double x_97562 = (num(({ const Value t244908 = get(self, NM(53), SITE(157911)); truthy(t244908) ? t244908 : Value(0.0); })) - 0.9);
(void)({ const Value t244909[] = {Value(112.0), Value(({ Value t244912 = get(G16_97558, NM(293), SITE(157912)); (num(t244912) - ({ Value t244911 = ({ double t244910 = Jmod(x_97562, num(get(G16_97558, NM(293), SITE(157913)))); add(Value(t244910), get(G16_97558, NM(293), SITE(157914))); }); Jmod(num(t244911), num(get(G16_97558, NM(293), SITE(157915)))); })); }))}; call(send2_97557, undefined, t244909, uint32_t(2)); });
}
}
return undefined;
}
// function 148190
Value w17253(const Call& c) { (void)c;     Value a2_97802 = c[0]; Value b_97803 = c[1]; 
return Value(({ Value t245445 = element(b_97803, 1.0); (num(t245445) - num(element(a2_97802, 1.0))); }));
}
// guests 149575
Value w17397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(119), SITE(160258))) ? ({ const Value t247301 = ({ Value t247298; t247298 = ({ const Value t247300 = get(({ const Value t247299[] = {get(self, NM(119), SITE(160255))}; call(G.liveOf_1737, undefined, t247299, uint32_t(1)); }), NM(1397), SITE(160256)); if (t247300.none()) goto L247297; get(t247300, NM(183), SITE(160257)); }); L247297: t247298; }); truthy(t247301) ? t247301 : Value(array()); }) : Value(array()));
}
// on13 150740
Value f17524(double a2_98988, double b_98989, Box* s2_98982, Box* w_98983) { 
(void)(s2_98982->v = Value(Jmax(num(s2_98982->v), a2_98988)));
(void)(w_98983->v = Value(Jmax(num(w_98983->v), b_98989)));
return undefined;
}
// then 151883
Value w17681(const Call& c) { (void)c;     Value x_99155 = c[0]; Value k_99156 = c[1]; 
return (equal(k_99156, TX(14860)) ? listed({listed({TX(1392), TX(14864)}), listed({TX(2), TX(14865)}), listed({TX(2), TX(14866)}), listed({TX(2453), TX(14867), TX(14529)}), listed({TX(1392), TX(14868)}), listed({TX(2), TX(14869)}), listed({TX(2453), TX(14711), TX(14529)})}) : listed({listed({TX(2453), TX(14593), TX(162)}), listed({TX(1392), TX(14870)}), listed({TX(2), TX(14871)})}));
}
// set 152203
Value w17761(const Call& c) { (void)c;     Value x_99246 = c[0]; 
return (truthy(({ const Value t249310 = listed({TX(2956), TX(2397)}); ({ const Value t249311[] = {get(get(get(x_99246, NM(77), SITE(162525)), NM(1978), SITE(162526)), NM(75), SITE(162527))}; invoke(t249310, NM(277), SITE(162528), t249311, uint32_t(1)); }); })) ? TX(15231) : TX(13714));
}
// act 152215
Value w17767(const Call& c) { (void)c;     Value x_99255 = c[0]; Value k_99256 = c[1]; Value D9_99257 = c[2]; 
(void)({ Value t249315 = get(x_99255, NM(181), SITE(162561)); ({ const double t249314 = (truthy(({ const Value t249313 = get(get(x_99255, NM(181), SITE(162559)), NM(1996), SITE(162560)); truthy(t249313) ? t249313 : Value(!equal(k_99256, TX(2482))); })) ? 1.0 : 0.0); set(t249315, NM(1996), Value(t249314), SITE(162562)); t249314; }); });
if (!equal(k_99256, TX(2482))) {
(void)({ const Value t249316 = D9_99257; ({ const Value t249317[] = {get(x_99255, NM(77), SITE(162563))}; invoke(t249316, NM(2082), SITE(162564), t249317, uint32_t(1)); }); });
}
return undefined;
}
// function 152951
Value w17913(const Call& c) { (void)c;   const Value dist_99484 = c.fn->held_()[0];  Value l2_99490 = c[0]; 
return Value(equal(get(l2_99490, NM(217), SITE(162821)), dist_99484));
}
// function 153083
Value w17955(const Call& c) { (void)c;   const Value s2_99555 = c.fn->held_()[0]; const Value car3_99556 = c.fn->held_()[1]; const Value x_99557 = c.fn->held_()[2];  Value h4_99561 = c[0]; 
return f5064(s2_99555, car3_99556, get(x_99557, NM(181), SITE(162913)), h4_99561);
}
// ok 153513
Value w18048(const Call& c) { (void)c;     Value s2_99663 = c[0]; 
return ({ const Value t249981 = get(s2_99663, NM(1389), SITE(163063)); ({ const Value t249982[] = {Value(function(w18049, "", 1, {s2_99663}, 2))}; invoke(t249981, NM(55), SITE(163064), t249982, uint32_t(1)); }); });
}
// dyno 153877
Value w18126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99804 = c[0]; Value id_99805 = c[1]; 
(void)({ const Value t250454[] = {s2_99804}; call(G.free2_4787, undefined, t250454, uint32_t(1)); });
Value c2_99806 = ({ const Value t250455[] = {s2_99804, id_99805}; call(G.own7_4714, undefined, t250455, uint32_t(2)); });
(void)({ const Value t250456[] = {({ const Value t250458 = c2_99806; !truthy(t250458) ? t250458 : ({ const Value t250457[] = {s2_99804, c2_99806}; call(G.ready6_4711, undefined, t250457, uint32_t(2)); }); }), TX(3086)}; call(G.need2_4786, undefined, t250456, uint32_t(2)); });
(void)({ const Value t250459[] = {s2_99804, Value(200.0)}; call(G.cash_4789, undefined, t250459, uint32_t(2)); });
(void)({ const Value t250460[] = {s2_99804}; call(G.evening_4788, undefined, t250460, uint32_t(1)); });
(void)f4979(s2_99804, Value((-200.0)), TX(2924));
(void)({ const Value t250461[] = {s2_99804, TX(2726), get(c2_99806, NM(110), SITE(163424)), TX(2895), listed({TX(15479), TX(680)}), Value(6.0), Value(false)}; call(G.show3_4783, undefined, t250461, uint32_t(7)); });
if (truthy(get(c2_99806, NM(1923), SITE(163425)))) {
{
(void)({ const Value t250462 = G.W7_4865; ({ const Value t250463[] = {s2_99804, c2_99806, TX(2726)}; invoke(t250462, NM(1898), SITE(163426), t250463, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250464 = G.W7_4865; ({ const Value t250465[] = {s2_99804, c2_99806}; invoke(t250464, NM(1123), SITE(163427), t250465, uint32_t(2)); }); });
for (Walk t250466(get(c2_99806, NM(1906), SITE(163428))); t250466.next();) { Value x_99808 = t250466.now();
if (truthy(({ const Value t250467 = listed({TX(2744), TX(2745), TX(2901)}); ({ const Value t250468[] = {get(({ Value t250469 = G.FAULTS_4632; element(t250469, get(x_99808, NM(181), SITE(163429))); }), NM(1783), SITE(163430))}; invoke(t250467, NM(277), SITE(163431), t250468, uint32_t(1)); }); }))) {
(void)({ const bool t250471 = ({ const bool t250470 = true; set(x_99808, NM(1890), Value(t250470), SITE(163432)); t250470; }); set(x_99808, NM(1871), Value(t250471), SITE(163433)); t250471; });
}
}
(void)({ const Value t250473 = ({ const Value t250472[] = {s2_99804}; call(G.stamp2_4713, undefined, t250472, uint32_t(1)); }); set(c2_99806, NM(1917), t250473, SITE(163434)); t250473; });
if (truthy(get(c2_99806, NM(585), SITE(163435)))) {
(void)({ const bool t250474 = true; set(get(c2_99806, NM(585), SITE(163436)), NM(1213), Value(t250474), SITE(163437)); t250474; });
}
Value k_99807 = ({ Value t250475 = G.CARS4_4610; element(t250475, get(c2_99806, NM(110), SITE(163438))); });
(void)({ const Value t250476[] = {s2_99804, glue({TX(15480), ({ const Value t250477[] = {get(c2_99806, NM(110), SITE(163439))}; call(G.the_4620, undefined, t250477, uint32_t(1)); }), TX(2755), ((less(get(k_99807, NM(624), SITE(163443)), Value(0.02), 1) && ({ Value t250481 = get(c2_99806, NM(1916), SITE(163444)); !equal(t250481, get(k_99807, NM(1916), SITE(163445))); })) ? glue({TX(15481), ({ const Value t250478[] = {({ const Value t250479[] = {get(c2_99806, NM(110), SITE(163440)), get(k_99807, NM(1916), SITE(163441))}; call(G.finalName_4795, undefined, t250479, uint32_t(2)); })}; call(G.low6_4674, undefined, t250478, uint32_t(1)); }), TX(15482), ({ const Value t250480[] = {get(k_99807, NM(624), SITE(163442))}; call(G.sec5_4601, undefined, t250480, uint32_t(1)); }), TX(15483)}) : TX(15484))})}; call(G.note_4676, undefined, t250476, uint32_t(2)); });
return undefined;
}
// function 154084
Value w18149(const Call& c) { (void)c;   const Value k_99885 = c.fn->held_()[0];  Value c3_99888 = c[0]; 
return Value(equal(get(c3_99888, NM(135), SITE(163632)), k_99885));
}
// finalPrice 154434
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value i_99982 = c[0]; Value t251231 = c[1]; if (t251231.undef()) t251231 = TX(2873); Value who4_99983 = t251231; 
return ({ const Value t251232[] = {({ Value t251239 = ({ const Value t251233[] = {Value((num(({ Value t251235; t251235 = ({ const Value t251236 = element(G.CARS4_4610, i_99982); if (t251236.none()) goto L251234; get(t251236, NM(82), SITE(164018)); }); L251234: t251235; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4595, undefined, t251233, uint32_t(3)); }); add(t251239, Value((equal(who4_99983, TX(2873)) ? 0.0 : ({ double t251238 = (truthy(({ const Value t251237[] = {i_99982}; call(G.bikey_4624, undefined, t251237, uint32_t(1)); })) ? 1.0 : 3.0); (t251238 * num(get(element(G.HANDS_4644, who4_99983), NM(1587), SITE(164019)))); })))); })}; call(G.round52_4600, undefined, t251232, uint32_t(1)); });
}
// f3 155119
Value f18232(Value v_100077, Value s2_100073, Value e_100074) { Globals& G = *now_; 
return ({ const Value t251407[] = {Value(Jround(({ double t251412 = ({ Value t251411 = ({ const Value t251408[] = {s2_100073, ({ const Value t251409 = v_100077; truthy(t251409) ? t251409 : Value(0.0); })}; call(G.pays_4846, undefined, t251408, uint32_t(2)); }); (num(t251411) * num(({ const Value t251410 = get(e_100074, NM(60), SITE(164169)); truthy(t251410) ? t251410 : Value(1.0); }))); }); (t251412 * (truthy(get(e_100074, NM(1913), SITE(164170))) ? G.CLUTCHPAY_4652 : 1.0)); })))}; call(G.money_4599, undefined, t251407, uint32_t(1)); });
}
// function 155659
Value w18300(const Call& c) { (void)c;     Value x_100234 = c[0]; Value y_100235 = c[1]; 
return Value(({ Value t252119 = ({ const Value t252117 = get(y_100235, NM(1967), SITE(164922)); truthy(t252117) ? t252117 : Value(0.0); }); (num(t252119) - num(({ const Value t252118 = get(x_100234, NM(1967), SITE(164923)); truthy(t252118) ? t252118 : Value(0.0); }))); }));
}
// function 155727
Value w18363(const Call& c) { (void)c;     Value x_100336 = c[0]; 
return ({ const Value t252612 = ({ const Value t252608 = ({ const Value t252607 = get(x_100336, NM(551), SITE(165397)); !truthy(t252607) ? t252607 : Value(!truthy(get(get(x_100336, NM(551), SITE(165398)), NM(908), SITE(165399)))); }); !truthy(t252608) ? t252608 : Value(!truthy(get(get(x_100336, NM(551), SITE(165400)), NM(236), SITE(165401)))); }); !truthy(t252612) ? t252612 : ({ const bool t252611 = !truthy(get(get(x_100336, NM(235), SITE(165402)), NM(852), SITE(165403))); t252611 ? Value(t252611) : ({ const Value t252609 = regex(TX(15731), ""); ({ const Value t252610[] = {get(get(x_100336, NM(235), SITE(165404)), NM(852), SITE(165405))}; invoke(t252609, NM(210), SITE(165406), t252610, uint32_t(1)); }); }); }); });
}
// pass 155930
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100490 = c[0]; Value res_100491 = c[1]; 
(void)({ const bool t253103 = true; set(r_100490, NM(2337), Value(t253103), SITE(165946)); t253103; });
(void)({ const Value t253106 = ({ const Value t253104 = r_100490; ({ const Value t253105[] = {res_100491}; invoke(t253104, NM(858), SITE(165947), t253105, uint32_t(1)); }); }); set(r_100490, NM(1216), t253106, SITE(165948)); t253106; });
return undefined;
}
// still 156188
Value w18485(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6833;
}
// function 156738
Value w18504(const Call& c) { (void)c;     Value c2_100646 = c[0]; 
return ({ const Value t253556 = c2_100646; ({ const Value t253557[] = {TX(3784), Value(function(w18505, "", 1, {c2_100646}, 2))}; invoke(t253556, NM(2207), SITE(166542), t253557, uint32_t(2)); }); });
}
// things 157424
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4993;
}
// hauled 158411
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101267 = c[0]; Value b_101268 = c[1]; 
return ({ const Value t255057 = ({ const Value t255056[] = {a2_101267, b_101268}; call(G.tugs_4921, undefined, t255056, uint32_t(2)); }); ({ const Value t255058[] = {Value(function(w18753, "", 1, {}, 2))}; invoke(t255057, NM(16), SITE(167796), t255058, uint32_t(1)); }); });
}
// function 158505
Value w18771(const Call& c) { (void)c;     Value p2_101304 = c[0]; 
(void)({ const Value t255170 = p2_101304; ({ const Value t255171[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4221)}; invoke(t255170, NM(126), SITE(167870), t255171, uint32_t(5)); }); });
(void)({ const Value t255172 = p2_101304; ({ const Value t255173[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16247), Value(0.014)}; invoke(t255172, NM(175), SITE(167871), t255173, uint32_t(7)); }); });
(void)({ const Value t255174 = p2_101304; ({ const Value t255175[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16247)}; invoke(t255174, NM(126), SITE(167872), t255175, uint32_t(5)); }); });
return undefined;
}
// function 158549
Value w18785(const Call& c) { (void)c;     Value p2_101337 = c[0]; 
(void)({ const Value t255265 = p2_101337; ({ const Value t255266[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3994)}; invoke(t255265, NM(126), SITE(167942), t255266, uint32_t(5)); }); });
(void)({ const Value t255267 = p2_101337; ({ const Value t255268[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3995), Value(0.0)}; invoke(t255267, NM(221), SITE(167943), t255268, uint32_t(3)); }); });
return undefined;
}
// at 158558
Value w18788(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101340 = c.fn->held_()[0]; const Value P14_101339 = c.fn->held_()[1];  Value t_101342 = c[0]; 
return made(SHAPE(2584), {({ const Value t255282[] = {({ const Value t255283 = w_101340; ({ const Value t255284[] = {t_101342}; invoke(t255283, NM(53), SITE(167953), t255284, uint32_t(1)); }); }), t_101342}; call(G.rings2_5003, undefined, t255282, uint32_t(2)); }), (less(t_101342, Value(5.8), 0) ? listed({Value(function(w18789, "", 1, {P14_101339, t_101342}, 2))}) : Value(array()))});
}
// function 159094
Value w18873(const Call& c) { (void)c;     Value c2_101438 = c[0]; 
if (truthy(({ const bool t255562 = !equal(get(get(c2_101438, NM(77), SITE(168179)), NM(488), SITE(168180)), Value(1.0)); t255562 ? Value(t255562) : ({ const Value t255560 = listed({TX(1799), TX(1966), TX(3309)}); ({ const Value t255561[] = {get(get(c2_101438, NM(630), SITE(168181)), NM(927), SITE(168182))}; invoke(t255560, NM(277), SITE(168183), t255561, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_101439 = ({ const Value t255563 = c2_101438; ({ const Value t255564[] = {Value((num(element(get(get(c2_101438, NM(630), SITE(168184)), NM(444), SITE(168185)), 1.0)) - 0.1))}; invoke(t255563, NM(83), SITE(168186), t255564, uint32_t(1)); }); }); double y_101440 = ({ Value t255565 = get(get(c2_101438, NM(2201), SITE(168187)), NM(88), SITE(168188)); (num(t255565) - (0.03 * num(get(get(c2_101438, NM(2201), SITE(168189)), NM(135), SITE(168190))))); }); Value k_101441 = get(get(c2_101438, NM(2201), SITE(168191)), NM(135), SITE(168192));
{ double n3_101442 = 0.0;
for (; (n3_101442 < 5.0); (n3_101442 = (n3_101442 + 1.0))) {
{
Value u_101443 = ({ Value t255567 = get(c2_101438, NM(122), SITE(168193)); f58(t255567, 2.2, n3_101442, Value(5.0), undefined); });
(void)({ const Value t255568 = get(c2_101438, NM(221), SITE(168194)); ({ const Value t255569[] = {add(x_101439, Value(((num(u_101443) * 0.3) * num(k_101441)))), Value((y_101440 + ((num(u_101443) * 0.05) * num(k_101441)))), Value(function(w18874, "", 1, {}, 2))}; invoke(t255568, NM(53), SITE(168195), t255569, uint32_t(3)); }); });
}
} }
return undefined;
}
// close2 161274
Value w19159(const Call& c) { (void)c;     Value G16_102184 = c[0]; 
return Value(({ double t257625 = (Jmax(3.9, num(get(G16_102184, NM(58), SITE(169523)))) + 4.5); (t257625 / (({ Value t257624 = get(G16_102184, NM(58), SITE(169524)); Jmax(num(t257624), (num(get(G16_102184, NM(428), SITE(169525))) * 1.72)); }) + 1.75)); }));
}
// side6 161554
Value w19171(const Call& c) { (void)c;     Value G16_102232 = c[0]; 
return Value((truthy(get(G16_102232, NM(552), SITE(169573))) ? (-1.0) : 1.0));
}
// function 161848
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value t_102262 = c[0]; 
return Value((num(t_102262) - G.HALF8_5156));
}
// at 162244
Value w19214(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102333 = c.fn->held_()[0]; const Value w_102332 = c.fn->held_()[1]; const double a2_102330 = num(c.fn->held_()[2]); const Value t2_102336 = c.fn->held_()[3]; const Value t1_102335 = c.fn->held_()[4]; const Value t3_102337 = c.fn->held_()[5]; const Value b_102331 = c.fn->held_()[6]; const Value P14_102328 = c.fn->held_()[7];  Value t_102338 = c[0]; 
if (less(t_102338, t0_102333, 0)) {
return made(SHAPE(2584), {({ const Value t257861 = w_102332; ({ const Value t257862[] = {t_102338}; invoke(t257861, NM(53), SITE(169707), t257862, uint32_t(1)); }); }), listed({Value(function(w19215, "", 1, {Value(a2_102330)}, 2))})});
}
Value u_102339 = (less(t_102338, t2_102336, 0) ? ({ const Value t257863[] = {t_102338, t0_102333, t1_102335}; call(G.S23_5168, undefined, t257863, uint32_t(3)); }) : Value((1.0 - num(({ const Value t257864[] = {t_102338, t2_102336, t3_102337}; call(G.S23_5168, undefined, t257864, uint32_t(3)); }))))); Value x_102340 = ({ const Value t257865[] = {Value((a2_102330 - 0.2)), b_102331, u_102339}; call(G.mix28_5165, undefined, t257865, uint32_t(3)); }); bool up6_102341 = less(t_102338, add(t3_102337, Value(0.8)), 1);
if (up6_102341) {
return made(SHAPE(2584), {({ double t257866 = ((num(t_102338) - num(t3_102337)) - 0.8); f5320(Value(t257866), TX(2877), listed({listed({Value(0.0), Value((a2_102330 - 0.3)), TX(61), made(SHAPE(183), {Value((-1.0))})}), listed({Value((std::fabs(((a2_102330 - 0.3) - num(get(P14_102328, NM(447), SITE(169708))))) / 1.15)), get(P14_102328, NM(447), SITE(169709)), TX(61), made(SHAPE(183), {Value(1.0)})})}), undefined); }), listed({Value(function(w19217, "", 1, {Value(a2_102330)}, 2))})});
}
return made(SHAPE(2620), {made(SHAPE(2621), {TX(2877), Value((num(x_102340) - 0.15)), Value(0.0), TX(16237), t_102338, Value((-1.0)), Value(1.0), TX(6741)}), listed({Value(function(w19219, "", 1, {x_102340}, 2))})});
}
// at 162323
Value w19246(const Call& c) { (void)c;   const Value h4_102413 = c.fn->held_()[0]; const Value a2_102412 = c.fn->held_()[1]; const Value P14_102411 = c.fn->held_()[2];  Value t_102416 = c[0]; 
return made(SHAPE(2584), {({ const Value t258041 = h4_102413; ({ const Value t258042[] = {t_102416}; invoke(t258041, NM(53), SITE(169865), t258042, uint32_t(1)); }); }), listed({Value(function(w19247, "", 1, {t_102416, a2_102412, P14_102411}, 2))})});
}
// function 162484
Value w19291(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102555 = c.fn->held_()[0]; const Value t0_102553 = c.fn->held_()[1]; const bool shut3_102557 = truthy(c.fn->held_()[2]);  Value p2_102559 = c[0]; 
return ({ const Value t258435[] = {p2_102559, made(SHAPE(2641), {Value((less(t_102555, Value((num(t0_102553) - 0.5)), 1) && !shut3_102557)), Value((less(t_102555, add(t0_102553, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1548, undefined, t258435, uint32_t(2)); });
}
// function 162512
Value w19298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102574 = c[0]; 
const Value t258470 = c2_102574; needObject(t258470); Value P14_102575 = get(t258470, NM(630), SITE(170198)); Value G16_102576 = get(t258470, NM(425), SITE(170199)); double d_102577 = (truthy(get(G16_102576, NM(552), SITE(170200))) ? 1.0 : (-1.0)); Value x_102578 = add(get(G16_102576, NM(128), SITE(170201)), Value((d_102577 * 0.95))); double b_102579 = 1.0; double UP3_102580 = 3.62; double t1_102581 = (b_102579 + UP3_102580); Value w_102582 = ({ const Value t258471[] = {TX(2879), get(P14_102575, NM(447), SITE(170202))}; construct(G.Way2_4924, t258471, uint32_t(2)); });
(void)({ const Value t258478 = ({ const Value t258476 = ({ const Value t258474 = ({ const Value t258472 = w_102582; ({ const Value t258473[] = {Value((-1.0))}; invoke(t258472, NM(641), SITE(170203), t258473, uint32_t(1)); }); }); ({ const Value t258475[] = {TX(4075), Value((t1_102581 + 0.3)), made(SHAPE(104), {TX(93)})}; invoke(t258474, NM(920), SITE(170204), t258475, uint32_t(3)); }); }); ({ const Value t258477[] = {add(x_102578, Value(0.5)), Value(1.2)}; invoke(t258476, NM(916), SITE(170205), t258477, uint32_t(2)); }); }); ({ const Value t258479[] = {Value((-1.0))}; invoke(t258478, NM(641), SITE(170206), t258479, uint32_t(1)); }); });
(void)({ const Value t258486 = ({ const Value t258484 = ({ const Value t258482 = ({ const Value t258480 = w_102582; ({ const Value t258481[] = {TX(180), Value(2.8), made(SHAPE(104), {TX(6741)})}; invoke(t258480, NM(920), SITE(170207), t258481, uint32_t(3)); }); }); ({ const Value t258483[] = {TX(762), Value(0.6)}; invoke(t258482, NM(920), SITE(170208), t258483, uint32_t(2)); }); }); ({ const Value t258485[] = {get(P14_102575, NM(447), SITE(170209)), Value(1.2)}; invoke(t258484, NM(916), SITE(170210), t258485, uint32_t(2)); }); }); ({ const Value t258487[] = {Value((-1.0))}; invoke(t258486, NM(641), SITE(170211), t258487, uint32_t(1)); }); });
Value t3_102583 = add(get(w_102582, NM(122), SITE(170212)), Value(0.3)); double DOWN4_102584 = 2.4;
(void)({ const Value t258490 = ({ const Value t258488 = w_102582; ({ const Value t258489[] = {TX(4075), Value((DOWN4_102584 + 1.1)), made(SHAPE(104), {TX(93)})}; invoke(t258488, NM(920), SITE(170213), t258489, uint32_t(3)); }); }); invoke(t258490, NM(75), SITE(170214), nullptr, uint32_t(0)); });

return made(SHAPE(2574), {get(w_102582, NM(122), SITE(170215)), Value(array()), listed({listed({Value(b_102579), TX(4415), Value(0.0), Value(0.5)}), listed({add(t3_102583, Value(0.15)), TX(3926), Value(0.0), Value(0.5), Value((num(add(t3_102583, Value(DOWN4_102584))) - 0.08))})}), Value(function(w19300, "at", 1, {w_102582, Value(b_102579), Value(UP3_102580), t3_102583, Value(DOWN4_102584)}, 2))});
}
// function 162547
Value w19319(const Call& c) { (void)c;      
return Value(1.0);
}
// view 163401
Value w19418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(445), SITE(171178)), NM(447), SITE(171179)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 163630
Value w19461(const Call& c) { (void)c;     Value q3_102985 = c[0]; 
return Value(equal(get(q3_102985, NM(49), SITE(171697)), TX(16736)));
}
// cam 164930
Value w19691(const Call& c) { (void)c;      
return made(SHAPE(197), {Value(0.0), Value(1.0)});
}
// bale 165117
Value f19707(double a2_103732, double y_103733, Value p_103710, Value R3_103712) { 
(void)({ const Value t261942 = p_103710; ({ const Value t261943[] = {Value(a2_103732), Value(y_103733), Value(0.92), Value(0.46), ({ const Value t261944 = p_103710; ({ const Value t261945[] = {Value(0.0), Value((y_103733 + 0.46)), Value(0.0), Value(y_103733), listed({Value(0.0), TX(16921)}), listed({Value(1.0), TX(16922)})}; invoke(t261944, NM(236), SITE(173256), t261945, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t261942, NM(126), SITE(173257), t261943, uint32_t(7)); }); });
{ double i_103734 = 0.0;
for (; (i_103734 < 26.0); (i_103734 = (i_103734 + 1.0))) {
{
double u_103735 = ((a2_103732 + 0.05) + (num(call(R3_103712, undefined, nullptr, uint32_t(0))) * 0.74)); double v_103736 = ((y_103733 + 0.05) + (num(call(R3_103712, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t261947 = p_103710; ({ const Value t261948[] = {listed({listed({Value(u_103735), Value(v_103736)}), listed({Value((u_103735 + 0.1)), Value((v_103736 + (0.03 * (num(call(R3_103712, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16923), Value(0.008)}; invoke(t261947, NM(183), SITE(173258), t261948, uint32_t(3)); }); });
}
} }
for (Walk t261949(listed({Value(0.26), Value(0.66)})); t261949.next();) { Value q2_103737 = t261949.now();
(void)({ const Value t261950 = p_103710; ({ const Value t261951[] = {listed({listed({add(Value(a2_103732), q2_103737), Value(y_103733)}), listed({add(Value(a2_103732), q2_103737), Value((y_103733 + 0.46))})}), TX(4061), Value(0.012)}; invoke(t261950, NM(183), SITE(173259), t261951, uint32_t(3)); }); });
}
return undefined;
}
// function 165218
Value w19719(const Call& c) { (void)c;   const double g_103809 = num(c.fn->held_()[0]);  Value v_103810 = c[0]; 
return Value((num(v_103810) * g_103809));
}
// function 166367
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value p_104417 = c[0]; 
(void)({ const Value t263824 = p_104417; ({ const Value t263825[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5334, G.INK17_5335, Value(0.0052)}; invoke(t263824, NM(175), SITE(174802), t263825, uint32_t(7)); }); });
(void)({ const Value t263826 = p_104417; ({ const Value t263827[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5334, TX(2618), Value(0.003)}; invoke(t263826, NM(175), SITE(174803), t263827, uint32_t(7)); }); });
(void)({ const Value t263828 = p_104417; ({ const Value t263829[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(6992), Value(0.005)}; invoke(t263828, NM(183), SITE(174804), t263829, uint32_t(3)); }); });
return undefined;
}
// trailer 167574
Value w20030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105146 = c[0]; 
bool big3_105147 = less(({ const Value t265512[] = {get(q2_105146, NM(3248), SITE(175842))}; call(G.long3_5420, undefined, t265512, uint32_t(1)); }), Value(7.0), 1); double T4_105148 = (big3_105147 ? 1.1 : 3.3); double V3_105149 = (big3_105147 ? 3.5 : 6.95); double C5_105150 = (big3_105147 ? 0.0 : 1.0);
return made(SHAPE(2717), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_105147 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6947), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4719), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1760), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4719), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20031, "back", 3, {}, 2)), Value(function(w20032, "live", 2, {Value(T4_105148), Value(C5_105150), q2_105146, Value(big3_105147), Value(V3_105149)}, 2)), Value(function(w20035, "over", 2, {Value(V3_105149)}, 2))});
}
// live 168273
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p_105434 = c[0]; Value t_105435 = c[1]; 
bool kick_105436 = less(t_105435, Value(6.0), 0); double u_105437 = num(({ const Value t266322 = global(NM(14), SITE(176164)); ({ Arr* t266323 = array(2); t266323->push(Value(0.0)); spread(t266323, ({ const Value t266324 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t266325[] = {Value(function(w20142, "", 1, {t_105435}, 2))}; invoke(t266324, NM(16), SITE(176165), t266325, uint32_t(1)); }); })); const Value t266323r = invoke(t266322, NM(288), SITE(176166), t266323->a, uint32_t(t266323->n)); keep(t266323); t266323r; }); }));
(void)({ const Value t266326 = p_105434; ({ const Value t266327[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t266326, NM(315), SITE(176167), t266327, uint32_t(3)); }); });
(void)({ const Value t266328 = p_105434; ({ const Value t266329[] = {Value(3.5), Value(0.0), Value(function(w20143, "", 1, {}, 2))}; invoke(t266328, NM(431), SITE(176168), t266329, uint32_t(3)); }); });
(void)({ const Value t266330 = p_105434; ({ const Value t266331[] = {Value(0.0), Value(((-0.02) * u_105437)), Value(function(w20144, "", 1, {}, 2))}; invoke(t266330, NM(431), SITE(176169), t266331, uint32_t(3)); }); });
if ((less(t_105435, Value(4.7), 1) && less(t_105435, Value(6.4), 0))) {
(void)({ const Value t266332[] = {p_105434, t_105435, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t266333[] = {t_105435, Value(5.6), Value(6.4)}; call(G.st3_5365, undefined, t266333, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5425, undefined, t266332, uint32_t(11)); });
}
(void)({ const Value t266334 = p_105434; ({ const Value t266335[] = {Value(1.5), Value(0.0), Value(function(w20145, "", 1, {}, 2))}; invoke(t266334, NM(431), SITE(176170), t266335, uint32_t(3)); }); });
(void)({ const Value t266336 = p_105434; ({ const Value t266337[] = {Value(0.62), Value(0.0), Value(function(w20146, "", 1, {}, 2))}; invoke(t266336, NM(431), SITE(176171), t266337, uint32_t(3)); }); });
if (kick_105436) {
(void)({ const Value t266338[] = {p_105434, Value(2.72), TX(2953), made(SHAPE(2751), {t_105435, made(SHAPE(2752), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_105437))), Value((0.92 - (0.12 * u_105437))), Value((0.03 * (1.0 - u_105437))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_105437)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_105437)))})})}; call(G.man2_5418, undefined, t266338, uint32_t(4)); });
} else {
(void)({ const Value t266339[] = {p_105434, Value(2.2), TX(2953), made(SHAPE(2751), {t_105435, made(SHAPE(1370), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5418, undefined, t266339, uint32_t(4)); });
}
if (!kick_105436) {
(void)({ const Value t266340 = p_105434; ({ const Value t266341[] = {Value(2.0), Value(0.0), Value(function(w20147, "", 1, {}, 2))}; invoke(t266340, NM(431), SITE(176172), t266341, uint32_t(3)); }); });
}
return undefined;
}
// cousin 168419
Value w20168(const Call& c) { (void)c;     Value q2_105502 = c[0]; 
return made(SHAPE(2732), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4396), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4513), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4513), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4401), Value((-5.0)), Value(0.5)})}), Value(function(w20169, "back", 3, {}, 2)), Value(function(w20172, "live", 2, {}, 2))});
}
// function 168443
Value w20171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105512 = c[0]; 
(void)({ const Value t266582 = p2_105512; ({ const Value t266583[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17052), G.INK20_5408}; invoke(t266582, NM(126), SITE(176251), t266583, uint32_t(6)); }); });
(void)({ const Value t266584 = p2_105512; ({ const Value t266585[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4061), Value(0.0)}; invoke(t266584, NM(126), SITE(176252), t266585, uint32_t(6)); }); });
(void)({ const Value t266586[] = {p2_105512, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines3_5442, undefined, t266586, uint32_t(5)); });
{ double i_105513 = 0.0;
for (; (i_105513 < 12.0); (i_105513 = (i_105513 + 1.0))) {
(void)({ const Value t266588 = p2_105512; ({ const Value t266589[] = {Value((0.05 + (Jmod(i_105513, 4.0) * 0.085))), Value((0.06 + (double(i32((i_105513 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17460), Value(0.0)}; invoke(t266588, NM(126), SITE(176253), t266589, uint32_t(6)); }); });
} }
return undefined;
}
// clockface 169133
Value w20252(const Call& c) { Globals& G = *now_; (void)c;     Value p_105785 = c[0]; Value a2_105786 = c[1]; Value b_105787 = c[2]; Value r_105788 = c[3]; Value hr_105789 = c[4]; Value mn_105790 = c[5]; Value t267195 = c[6]; if (t267195.undef()) t267195 = Value(object()); Value o_105791 = t267195; 
(void)({ const Value t267196 = p_105785; ({ const Value t267197[] = {a2_105786, b_105787, r_105788, ({ const Value t267198 = get(o_105791, NM(206), SITE(176598)); truthy(t267198) ? t267198 : TX(5565); })}; invoke(t267196, NM(112), SITE(176599), t267197, uint32_t(4)); }); });
(void)({ const Value t267199 = p_105785; ({ const Value t267200[] = {a2_105786, b_105787, Value((num(r_105788) * 0.87)), TX(17553)}; invoke(t267199, NM(112), SITE(176600), t267200, uint32_t(4)); }); });
{ double i_105793 = 0.0;
for (; (i_105793 < 12.0); (i_105793 = (i_105793 + 1.0))) {
{
double q2_105794 = (({ double t267202 = i_105793; (t267202 * num(G.TAU86_5462)); }) / 12.0); double u_105795 = (truthy(Jmod(i_105793, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t267203 = p_105785; ({ const Value t267204[] = {listed({listed({add(a2_105786, Value(((num(({ const Value t267205[] = {Value(q2_105794)}; call(G.sin11_5466, undefined, t267205, uint32_t(1)); })) * num(r_105788)) * u_105795))), add(b_105787, Value(((num(({ const Value t267206[] = {Value(q2_105794)}; call(G.cos10_5467, undefined, t267206, uint32_t(1)); })) * num(r_105788)) * u_105795)))}), listed({add(a2_105786, Value(((num(({ const Value t267207[] = {Value(q2_105794)}; call(G.sin11_5466, undefined, t267207, uint32_t(1)); })) * num(r_105788)) * 0.8))), add(b_105787, Value(((num(({ const Value t267208[] = {Value(q2_105794)}; call(G.cos10_5467, undefined, t267208, uint32_t(1)); })) * num(r_105788)) * 0.8)))})}), TX(17298), Value((truthy(Jmod(i_105793, 3.0)) ? (num(r_105788) * 0.025) : (num(r_105788) * 0.05)))}; invoke(t267203, NM(183), SITE(176601), t267204, uint32_t(3)); }); });
}
} }

(void)({ double t267211 = (({ double t267210 = ({ double t267209 = Jmod(num(hr_105789), 12.0); (t267209 + (num(mn_105790) / 60.0)); }); (t267210 * num(G.TAU86_5462)); }) / 12.0); f20253(t267211, 0.44, (num(r_105788) * 0.085), undefined, p_105785, a2_105786, r_105788, b_105787); });
(void)({ double t267212 = ((num(mn_105790) * num(G.TAU86_5462)) / 60.0); f20253(t267212, 0.66, (num(r_105788) * 0.06), undefined, p_105785, a2_105786, r_105788, b_105787); });
if (({ Value t267213 = get(o_105791, NM(1785), SITE(176602)); !equal(t267213, ({ 0.0; undefined; })); })) {
(void)({ double t267215 = (({ double t267214 = std::floor(num(get(o_105791, NM(1785), SITE(176603)))); (t267214 * num(G.TAU86_5462)); }) / 60.0); f20253(t267215, 0.7, (num(r_105788) * 0.02), TX(16847), p_105785, a2_105786, r_105788, b_105787); });
}
(void)({ const Value t267216 = p_105785; ({ const Value t267217[] = {a2_105786, b_105787, Value((num(r_105788) * 0.05)), TX(16847), Value(0.0)}; invoke(t267216, NM(112), SITE(176604), t267217, uint32_t(5)); }); });
return undefined;
}
// chair2 169183
Value w20263(const Call& c) { (void)c;     Value p_105840 = c[0]; Value a2_105841 = c[1]; Value t267283 = c[2]; if (t267283.undef()) t267283 = Value(1.0); Value dir_105842 = t267283; Value t267284 = c[3]; if (t267284.undef()) t267284 = TX(17293); Value c2_105843 = t267284; 
(void)({ const Value t267285 = p_105840; ({ const Value t267286[] = {Value((num(a2_105841) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_105843}; invoke(t267285, NM(126), SITE(176630), t267286, uint32_t(5)); }); });
for (Walk t267287(listed({Value((-0.18)), Value(0.2)})); t267287.next();) { Value x_105844 = t267287.now();
(void)({ const Value t267288 = p_105840; ({ const Value t267289[] = {Value((num(add(a2_105841, x_105844)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_105843}; invoke(t267288, NM(126), SITE(176631), t267289, uint32_t(5)); }); });
}
(void)({ const Value t267290 = p_105840; ({ const Value t267291[] = {Value(((num(a2_105841) - (num(dir_105842) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_105843}; invoke(t267290, NM(126), SITE(176632), t267291, uint32_t(5)); }); });
return undefined;
}
// chalk 169733
Value w20362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268082[] = {Value(1.0)}; call(G.HALL4_5498, undefined, t268082, uint32_t(1)); });
}
// carlanear 170420
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106391 = c[0]; 
return ({ const Value t268958[] = {Value(2.0), Value(0.0), Value(function(w20471, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4720), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4719), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w20473, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268958, uint32_t(4)); });
}
// function 170975
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106773 = c[0]; 
return ({ const Value t269904 = p2_106773; ({ const Value t269905[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269904, NM(216), SITE(177840), t269905, uint32_t(7)); }); });
}
// function 171581
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value __107051 = c[0]; Value n3_107052 = c[1]; 
return glue({Value(Jround(({ Value t270776 = ({ const Value t270775[] = {n3_107052}; call(G.num4_5536, undefined, t270775, uint32_t(1)); }); (num(t270776) * num(element(get(get(G.U_21, NM(551), SITE(178586)), NM(897), SITE(178587)), 0.0))); }))), TX(18093)});
}
// perGal 171585
Value w20699(const Call& c) { Globals& G = *now_; (void)c;     Value t_107057 = c[0]; 
return (equal(element(get(get(G.U_21, NM(551), SITE(178591)), NM(2326), SITE(178592)), 1.0), TX(18097)) ? ({ const Value t270780 = t_107057; ({ const Value t270781[] = {regex(TX(18096), "g"), Value(function(w20700, "", 2, {}, 2))}; invoke(t270780, NM(1534), SITE(178590), t270781, uint32_t(2)); }); }) : t_107057);
}
// done 171674
Value w20717(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107079 = c[0]; Value k_107080 = c[1]; 
{ try {
(void)({ const Value t270884 = ({ const Value t270883[] = {get(self, NM(77), SITE(178677)), TX(6767), id_107079, k_107080}; call(G.act2_6789, undefined, t270883, uint32_t(4)); }); set(self, NM(77), t270884, SITE(178678)); t270884; });
(void)({ const Value t270885 = self; invoke(t270885, NM(31), SITE(178679), nullptr, uint32_t(0)); });
}
 catch (Thrown& t270882) { (void)t270882; Value e_107081 = t270882.v;
(void)({ const Value t270886 = get(e_107081, NM(2593), SITE(178680)); set(self, NM(1513), t270886, SITE(178681)); t270886; });
} }
return undefined;
}
// function 172486
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value o_107508 = c[0]; 
return get(({ Value t272534 = get(element(G.cars5_5557, o_107508), NM(1335), SITE(180408)); element(t272534, get(G.S36_5579, NM(1335), SITE(180409))); }), NM(1857), SITE(180410));
}
// creeps 173451
Value w21007(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5579, NM(1017), SITE(181066)), TX(2780)) && !G.shut2_5594) && less(get(G.S36_5579, NM(1860), SITE(181067)), Value(0.05), 0)) && ({ double t273200 = std::fabs(num(({ const Value t273197 = get(get(G.host3_5560, NM(937), SITE(181068)), NM(1824), SITE(181069)); truthy(t273197) ? t273197 : Value(0.0); }))); (t273200 < ((({ Value t273199 = ({ const Value t273198 = global(NM(1026), SITE(181070)); invoke(t273198, NM(937), SITE(181071), nullptr, uint32_t(0)); }); (num(t273199) - num(G.toldAt_5678)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// parkIt 173495
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_107634 = c[0]; 
if (truthy(({ const Value t273222 = ({ const bool t273220 = (!equal(get(G.S36_5579, NM(1017), SITE(181091)), TX(2780)) || G.shut2_5594); t273220 ? Value(t273220) : get(get(G.S36_5579, NM(928), SITE(181092)), NM(925), SITE(181093)); }); truthy(t273222) ? t273222 : Value(!truthy(({ const bool t273221 = equal(get(G.S36_5579, NM(322), SITE(181094)), TX(2780)); t273221 ? Value(t273221) : stop2_107634; }))); }))) {
return undefined;
}
if (truthy(({ const Value t273224 = stop2_107634; !truthy(t273224) ? t273224 : Value((less(get(get(G.host3_5560, NM(937), SITE(181095)), NM(2317), SITE(181096)), Value(0.0), 1) || (std::fabs(num(({ const Value t273223 = get(get(G.host3_5560, NM(937), SITE(181097)), NM(1824), SITE(181098)); truthy(t273223) ? t273223 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t273225 = G.host3_5560; ({ const Value t273226[] = {TX(4796)}; invoke(t273225, NM(2313), SITE(181099), t273226, uint32_t(1)); }); });
}
(void)(G.handSelf_5670 = true);
(void)(G.handOn_5667 = Value(true));
(void)(G.pulled_5672 = false);
(void)(G.heldIn_5687 = (truthy(stop2_107634) ? Value(0.0) : get(get(G.host3_5560, NM(937), SITE(181100)), NM(35), SITE(181101))));
(void)({ const Value t273227 = G.host3_5560; ({ const Value t273228[] = {TX(2725), made(SHAPE(1048), {Value(70.0), Value(1.0)})}; invoke(t273227, NM(2313), SITE(181102), t273228, uint32_t(2)); }); });
return undefined;
}
// atLine 173818
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value e_107678 = c[0]; 
Value r_107679 = (((equal(get(G.S36_5579, NM(322), SITE(181328)), TX(2780)) || equal(get(G.S36_5579, NM(322), SITE(181329)), TX(38))) && !truthy(({ const Value t273494 = e_107678; ({ const Value t273495[] = {TX(18478)}; invoke(t273494, NM(3543), SITE(181330), t273495, uint32_t(1)); }); }))) ? ({ const Value t273493 = ({ const Value t273492[] = {TX(4746)}; call(G.__5552, undefined, t273492, uint32_t(1)); }); invoke(t273493, NM(11), SITE(181327), nullptr, uint32_t(0)); }) : null);
(void)({ Value t273499 = get(e_107678, NM(22), SITE(181334)); ({ const Value t273498 = ({ const Value t273496 = get(get(e_107678, NM(22), SITE(181331)), NM(4049), SITE(181332)); ({ const Value t273497[] = {regex(TX(18479), "g"), TX(2)}; invoke(t273496, NM(1534), SITE(181333), t273497, uint32_t(2)); }); }); set(t273499, NM(4049), t273498, SITE(181335)); t273498; }); });
if (truthy(({ Value t273501; t273501 = ({ const Value t273502 = r_107679; if (t273502.none()) goto L273500; get(t273502, NM(27), SITE(181336)); }); L273500: t273501; }))) {
{
(void)({ Value t273505 = get(e_107678, NM(22), SITE(181339)); ({ const Value t273504 = add(Value(Jround(num(({ Value t273503 = get(r_107679, NM(12), SITE(181337)); add(t273503, Value((num(get(r_107679, NM(27), SITE(181338))) / 2.0))); })))), TX(8)); set(t273505, NM(12), t273504, SITE(181340)); t273504; }); });
(void)({ const Value t273506 = TX(1442); set(get(e_107678, NM(22), SITE(181341)), NM(13), t273506, SITE(181342)); t273506; });
(void)({ Value t273509 = get(e_107678, NM(22), SITE(181345)); ({ const Value t273508 = add(Value(Jround((({ Value t273507 = global(NM(10), SITE(181343)); (num(t273507) - num(get(r_107679, NM(1864), SITE(181344)))); }) + 1.0))), TX(8)); set(t273509, NM(1864), t273508, SITE(181346)); t273508; }); });
}
}
return undefined;
}
// tiltNow 174072
static Sleeper g21111(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_107705 = get(G.tilt_5772, NM(520), SITE(181480)); Value now4_107706 = (co_await Wait{({ const Value t273620 = G.tilt_5772; ({ const Value t273621[] = {Value(!!truthy(get(get(G.S36_5579, NM(2357), SITE(181481)), NM(3006), SITE(181482))))}; invoke(t273620, NM(179), SITE(181483), t273621, uint32_t(1)); }); })});
if (truthy(({ const Value t273623 = ({ const bool t273622 = !equal(now4_107706, was_107705); !t273622 ? Value(t273622) : element(G.TILTED_5771, now4_107706); }); !truthy(t273623) ? t273623 : G.sheet9_5774; }))) {
{
(void)({ const Value t273624 = G.shown2_5779; ({ const Value t273625[] = {TX(18496)}; invoke(t273624, NM(232), SITE(181484), t273625, uint32_t(1)); }); });
(void)({ const Value t273626[] = {(equal(now4_107706, TX(2776)) ? TX(18497) : TX(18498)), TX(4960), Value(4000.0)}; call(G.say3_6970, undefined, t273626, uint32_t(3)); });
}
}
if (equal(G.sheet9_5774, TX(18499))) {
(void)f6059(G.sheet9_5774, Value(true));
}
co_return undefined;
}
Value w21111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// controls 174140
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_5848, NM(101), SITE(181771))) ? add(({ Value t273892 = ({ const Value t273891[] = {TX(18539), TX(18540), (equal(get(G.S36_5579, NM(1017), SITE(181770)), TX(38)) ? listed({listed({Value(1.0), TX(4839)}), listed({Value(2.0), TX(4840)})}) : listed({TX(4842), TX(4839), TX(4840)})), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))}; call(G.ask_5786, undefined, t273891, uint32_t(4)); }); add(t273892, call(G.padPage_5805, undefined, nullptr, uint32_t(0))); }), TX(18712)) : TX(2)), ({ const Value t273893[] = {TX(18713), TX(18714), listed({listed({Value(1.0), TX(18715)}), listed({Value(0.0), TX(18716)})}), get(get(G.S36_5579, NM(2357), SITE(181772)), NM(1442), SITE(181773)), TX(18717)}; call(G.ask_5786, undefined, t273893, uint32_t(5)); }), ({ const Value t273894[] = {TX(18496), TX(18718), listed({TX(18620), TX(18666)}), get(get(G.S36_5579, NM(2357), SITE(181774)), NM(3006), SITE(181775)), ({ const Value t273896 = ({ Value t273895 = G.TILTED_5771; element(t273895, get(G.tilt_5772, NM(520), SITE(181776))); }); truthy(t273896) ? t273896 : TX(18719); })}; call(G.ask_5786, undefined, t273894, uint32_t(5)); }), ({ const Value t273897[] = {TX(18720), TX(18721), listed({listed({Value(1.0), TX(14334)}), listed({Value(0.0), TX(14335)})}), get(get(G.S36_5579, NM(2357), SITE(181777)), NM(12), SITE(181778))}; call(G.ask_5786, undefined, t273897, uint32_t(4)); }), ({ const Value t273898[] = {TX(18722), TX(18723), listed({TX(18724), TX(18544), TX(18725)}), get(get(G.S36_5579, NM(2357), SITE(181779)), NM(428), SITE(181780)), TX(18726)}; call(G.ask_5786, undefined, t273898, uint32_t(5)); }), ({ const Value t273899[] = {TX(18727), TX(18728), listed({TX(5101), TX(18729)}), get(get(G.S36_5579, NM(2357), SITE(181781)), NM(197), SITE(181782))}; call(G.ask_5786, undefined, t273899, uint32_t(4)); }), (truthy(get(G.pad2_5848, NM(101), SITE(181783))) ? TX(2) : call(G.rumbleAsk_5801, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_5848, NM(101), SITE(181784))) ? TX(2) : call(G.padPage_5805, undefined, nullptr, uint32_t(0)))});
}
// ask2 175636
Value f21364(Box* t0_107971, Box* every_107973, Box* id_107972, Box* ask2_107974) { Globals& G = *now_; 
Value n3_107975 = ({ const Value t274838 = global(NM(1026), SITE(182617)); invoke(t274838, NM(937), SITE(182618), nullptr, uint32_t(0)); }); double dt_107976 = Jmin(0.1, ((num(n3_107975) - num(t0_107971->v)) / 1000.0));
(void)(t0_107971->v = n3_107975);
if (truthy(({ const Value t274839 = get(G.S36_5579, NM(928), SITE(182619)); !truthy(t274839) ? t274839 : Value(!truthy(get(global(NM(5), SITE(182620)), NM(950), SITE(182621)))); }))) {
{
(void)({ const Value t274840 = G.pad2_5848; ({ const Value t274841[] = {Value(dt_107976)}; invoke(t274840, NM(4070), SITE(182622), t274841, uint32_t(1)); }); });
if (truthy(get(G.pad2_5848, NM(101), SITE(182623)))) {
{
(void)call(G.footwork_5808, undefined, nullptr, uint32_t(0));
(void)({ Value t274845 = G.rum_5847; ({ const Value t274844 = ({ const Value t274843 = ({ Value t274842 = G.POWER2_4558; element(t274842, get(get(G.S36_5579, NM(2357), SITE(182624)), NM(3302), SITE(182625))); }); !t274843.none() ? t274843 : Value(1.0); }); set(t274845, NM(1392), t274844, SITE(182626)); t274844; }); });
bool road6_107978 = equal(get(G.S36_5579, NM(1017), SITE(182627)), TX(2780));
(void)({ const Value t274846 = G.rum_5847; ({ const Value t274847[] = {get(G.host3_5560, NM(937), SITE(182628)), Value(dt_107976), made(SHAPE(2909), {({ const Value t274850 = get(G.S36_5579, NM(2333), SITE(182629)); !truthy(t274850) ? t274850 : ({ const Value t274848 = listed({TX(2780), TX(38), TX(2201)}); ({ const Value t274849[] = {get(G.S36_5579, NM(322), SITE(182630))}; invoke(t274848, NM(277), SITE(182631), t274849, uint32_t(1)); }); }); }), (road6_107978 ? get(G.tour_5823, NM(1967), SITE(182632)) : null)})}; invoke(t274846, NM(397), SITE(182633), t274847, uint32_t(3)); }); });
if (truthy(({ const bool t274851 = road6_107978; !t274851 ? Value(t274851) : get(G.tour_5823, NM(1967), SITE(182634)); }))) {
(void)({ const bool t274852 = false; set(get(G.tour_5823, NM(1967), SITE(182635)), NM(293), Value(t274852), SITE(182636)); t274852; });
}
}
}
}
}
double e_107977 = (truthy(({ const Value t274853 = get(G.pad2_5848, NM(101), SITE(182637)); !truthy(t274853) ? t274853 : Value(!truthy(get(global(NM(5), SITE(182638)), NM(950), SITE(182639)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_107977), every_107973->v)) {
{
(void)({ const Value t274854[] = {id_107972->v}; call(global(NM(2331), SITE(182640)), undefined, t274854, uint32_t(1)); });
(void)(id_107972->v = ({ const Value t274855[] = {ask2_107974->v, (every_107973->v = Value(e_107977))}; call(global(NM(2334), SITE(182641)), undefined, t274855, uint32_t(2)); }));
}
}
return undefined;
}
Value w21364(const Call& c) { (void)c; Box* t0_107971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_107973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_107972 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_107974 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f21364(t0_107971, every_107973, id_107972, ask2_107974)); }
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f76, "shadows.js:27 out10"},
{(const void*)f83, "shadows.js:40 half5"},
{(const void*)f91, "leafwork.js:18 h4"},
{(const void*)w97, "leafwork.js:31 function"},
{(const void*)f308, "road.js:65 run9"},
{(const void*)w387, "road.js:43 function"},
{(const void*)w550, "figure.js:175 function"},
{(const void*)w614, "figure.js:212 torch"},
{(const void*)w683, "fauna.js:196 function"},
{(const void*)w712, "wildkin.js:21 eye"},
{(const void*)w831, "roadstop.js:57 function"},
{(const void*)w1062, "stationlocal.js:147 function"},
{(const void*)g1071, "stationlocal.js:156 function"}, {(const void*)w1071, "stationlocal.js:156 function"},
{(const void*)w1105, "stationwild.js:17 function"},
{(const void*)g1197, "stationwild.js:55 function"}, {(const void*)w1197, "stationwild.js:55 function"},
{(const void*)g1230, "stationwild.js:63 function"}, {(const void*)w1230, "stationwild.js:63 function"},
{(const void*)g1393, "stationmoon.js:13 function"}, {(const void*)w1393, "stationmoon.js:13 function"},
{(const void*)w1442, "stationmoon.js:31 function"},
{(const void*)w1448, "stationmoon.js:33 function"},
{(const void*)f1465, "stationway.js:22 r"},
{(const void*)w1627, "carart.js:1301 function"},
{(const void*)f1727, "clouds.js:189 level2"},
{(const void*)w1892, "roadpaint.js:69 function"},
{(const void*)f1919, "roadpaint.js:90 curb"},
{(const void*)f1974, "roadview.js:157 drawRoad"}, {(const void*)w1974, "roadview.js:157 drawRoad"},
{(const void*)f2029, "roadview.js:380 r"},
{(const void*)f2043, "roadview.js:419 all6"},
{(const void*)f2125, "roadview.js:586 zf"}, {(const void*)w2125, "roadview.js:586 zf"},
{(const void*)f2192, "roadview.js:687 lobe2"},
{(const void*)f2234, "roadview.js:173 airy2"}, {(const void*)w2234, "roadview.js:173 airy2"},
{(const void*)w2304, "roadview.js:550 function"},
{(const void*)w2412, "nevadaview.js:110 function"},
{(const void*)w2520, "nevadaland.js:159 function"},
{(const void*)f2567, "nevadacity.js:141 digger"},
{(const void*)w2631, "africaview.js:91 X"},
{(const void*)f2812, "asiaplaces.js:103 town2"},
{(const void*)f3011, "moonlock.js:61 down5"},
{(const void*)f3068, "mooncity.js:63 person3"},
{(const void*)w3091, "mooncity.js:100 function"},
{(const void*)w3301, "moonlockview.js:127 function"},
{(const void*)f3352, "dreamview.js:97 at14"},
{(const void*)w3373, "dreamview.js:183 function"},
{(const void*)f3384, "japankit.js:141 lo"},
{(const void*)w3455, "japantokyo.js:119 function"},
{(const void*)f3558, "japantowns.js:32 r"},
{(const void*)f4103, "houses.js:47 ring6"},
{(const void*)f4116, "lineup.js:15 plate5"},
{(const void*)w4127, "loose.js:35 function"},
{(const void*)w4141, "storypeople.js:35 function"},
{(const void*)f4414, "solid.js:52 thin2"},
{(const void*)w4462, "solid.js:75 function"},
{(const void*)f4594, "traffic.js:376 stack2"},
{(const void*)w4910, "builder.js:69 ok"},
{(const void*)w4944, "story.js:573 function"},
{(const void*)w4953, "story.js:535 run9"},
{(const void*)w5019, "career.js:363 phorn"},
{(const void*)f5061, "career.js:505 situation"},
{(const void*)f5116, "career.js:750 callBefore"},
{(const void*)w5138, "career.js:837 function"},
{(const void*)w5267, "shoprudy.js:39 function"},
{(const void*)w5313, "shopmarta.js:21 function"},
{(const void*)f5341, "shopunder.js:35 pipe3"},
{(const void*)w5350, "shopunder.js:47 function"},
{(const void*)w5410, "shopollie.js:129 function"},
{(const void*)w5488, "shophome.js:49 function"},
{(const void*)w5528, "shophome.js:67 function"},
{(const void*)w5604, "shopshed.js:166 function"},
{(const void*)w5662, "shopshed.js:238 at"},
{(const void*)w5676, "shopshed.js:254 function"},
{(const void*)w5722, "shopshed.js:294 at"},
{(const void*)w5916, "shopdeal.js:112 function"},
{(const void*)f5994, "storynear.js:89 crease"},
{(const void*)f6209, "draw.js:191 pos"},
{(const void*)w6327, "dials2.js:186 max"},
{(const void*)w6338, "dials2.js:218 function"},
{(const void*)w6353, "dials2.js:257 max"},
{(const void*)f6468, "dials.js:68 has9"},
{(const void*)w6492, "dials.js:96 weave"},
{(const void*)w6565, "dials.js:224 back"},
{(const void*)w6617, "dials.js:360 live"},
{(const void*)w6634, "dials.js:383 function"},
{(const void*)w6659, "dials.js:413 cell"},
{(const void*)w6675, "dials.js:427 T"},
{(const void*)w6690, "dials.js:445 X"},
{(const void*)w6922, "report.js:42 function"},
{(const void*)w6962, "roadshape.js:18 zOf"},
{(const void*)w7050, "sightnames.js:46 sightOf"},
{(const void*)w7060, "many.js:26 once"},
{(const void*)w7093, "form.js:40 arc"},
{(const void*)w7136, "water.js:86 function"},
{(const void*)w7142, "germanyview.js:5 sun"},
{(const void*)w7195, "germanyview.js:130 dykewalk"},
{(const void*)w7228, "germanydom.js:6 function"},
{(const void*)w7287, "alpsview.js:8 loop"},
{(const void*)w7314, "alpsview.js:61 function"},
{(const void*)f7331, "alpsview.js:78 soil"},
{(const void*)w7439, "germanysights.js:97 function"},
{(const void*)w7485, "germanyland.js:6 rhine"},
{(const void*)w7568, "germanyregions.js:7 warm"},
{(const void*)w7658, "germanylittles.js:120 borderstone"},
{(const void*)w7695, "edgelight.js:7 from"},
{(const void*)w7850, "roadclose.js:85 function"},
{(const void*)w7858, "roadknown.js:11 pay"},
{(const void*)w7960, "roadround.js:8 fresh"},
{(const void*)w7985, "traffic.js:29 function"},
{(const void*)w8062, "figure.js:37 kneel"},
{(const void*)w8110, "figure.js:86 low"},
{(const void*)w8173, "fauna.js:49 kind"},
{(const void*)w8178, "fauna.js:111 foot_"},
{(const void*)w8412, "restplace.js:57 low2"},
{(const void*)w8432, "stationlocal.js:25 function"},
{(const void*)w8446, "stationlocal.js:37 function"},
{(const void*)w8472, "stationmoonrest.js:7 function"},
{(const void*)g8517, "stationplays.js:95 function"}, {(const void*)w8517, "stationplays.js:95 function"},
{(const void*)w8522, "stationplays.js:99 when"},
{(const void*)w8798, "stationlife.js:263 skateboard"},
{(const void*)f8863, "roadherd.js:47 cost"},
{(const void*)w8997, "carart.js:1337 lumOf"},
{(const void*)w9054, "shopthings.js:1 fires"},
{(const void*)w9208, "cloudpaint.js:89 med"},
{(const void*)w9233, "cloudpaint.js:163 cc"},
{(const void*)w9242, "cloudpaint.js:173 function"},
{(const void*)w9294, "weather.js:66 kind"},
{(const void*)w9389, "wild.js:115 herd"},
{(const void*)w9465, "weatherview.js:128 seen"},
{(const void*)w9509, "shopthings.js:47 lying"},
{(const void*)w9562, "shopthings.js:121 basket"},
{(const void*)w9601, "shopwrecks.js:67 hump"},
{(const void*)w9612, "shopwrecks.js:77 function"},
{(const void*)w9650, "groundwork.js:28 ease1"},
{(const void*)w9726, "stills.js:16 begin"},
{(const void*)w9772, "roadview.js:118 branches"},
{(const void*)w9774, "roadview.js:118 function"},
{(const void*)w9791, "roadview.js:142 liveOf"},
{(const void*)w9819, "alpssights.js:35 r"},
{(const void*)w9895, "alpsvillage.js:32 hex4"},
{(const void*)f9953, "alpsland.js:37 on13"},
{(const void*)w10063, "alps.js:45 function"},
{(const void*)w10065, "alps.js:45 function"},
{(const void*)w10074, "alps.js:69 loads"},
{(const void*)w10085, "tow.js:17 function"},
{(const void*)w10287, "nevadaland.js:78 share"},
{(const void*)w10302, "nevadaland.js:143 function"},
{(const void*)w10312, "nevadaland.js:151 signName"},
{(const void*)w10320, "nevadaregions.js:6 dusk2"},
{(const void*)w10468, "nevadasights.js:114 function"},
{(const void*)f10503, "nevadasights.js:155 bale"},
{(const void*)w10569, "nevadalittles.js:70 condor"},
{(const void*)w10588, "nevadalittles.js:96 hoops"},
{(const void*)w10680, "nevadacity.js:12 word"},
{(const void*)w10737, "nevada.js:4 dryDay"},
{(const void*)w10746, "nevada.js:42 species"},
{(const void*)w10824, "africahouses.js:40 panes3"},
{(const void*)w10850, "africalittles.js:36 warthogs"},
{(const void*)w10872, "africalittles.js:47 each"},
{(const void*)w11054, "stalls.js:22 function"},
{(const void*)w11188, "asiaview.js:184 foot4"},
{(const void*)w11531, "africaplaces.js:225 griot"},
{(const void*)w11587, "africa.js:111 dry"},
{(const void*)w11646, "asiabazaar.js:40 isTown"},
{(const void*)w11729, "floridaview.js:9 P27"},
{(const void*)w11768, "floridaview.js:114 function"},
{(const void*)w11860, "floridaview.js:245 parrothead"},
{(const void*)w11943, "floridaplaces.js:36 swamp"},
{(const void*)w12056, "floridaplaces.js:240 function"},
{(const void*)w12061, "floridaplaces.js:245 function"},
{(const void*)w12096, "floridaplaces.js:290 blackbear"},
{(const void*)w12239, "moonplace.js:42 feels"},
{(const void*)w12298, "moontown.js:9 function"},
{(const void*)w12354, "moontown.js:79 hives"},
{(const void*)w12381, "moontown.js:112 sun"},
{(const void*)w12436, "mooncity.js:127 paint"},
{(const void*)w12508, "moonlockview.js:118 FAKE"},
{(const void*)w12545, "moonsights.js:50 surveyor"},
{(const void*)w12584, "moonrest.js:11 function"},
{(const void*)w12830, "japansights.js:7 lot2"},
{(const void*)f12860, "japanplaces.js:33 yy"},
{(const void*)w12899, "japanplaces.js:69 function"},
{(const void*)w12956, "japanlittles.js:40 neon"},
{(const void*)w13096, "japan.js:4 dry4"},
{(const void*)w13121, "japan.js:47 species"},
{(const void*)w13134, "japan.js:91 function"},
{(const void*)w13251, "rails.js:74 function"},
{(const void*)w13321, "sites.js:67 write"},
{(const void*)w13394, "sites.js:153 curb"},
{(const void*)w13519, "moon.js:23 function"},
{(const void*)w13521, "moon.js:25 closed"},
{(const void*)w13575, "moon.js:74 function"},
{(const void*)w13582, "moon.js:83 function"},
{(const void*)w13661, "moon.js:150 function"},
{(const void*)w13694, "moon.js:158 function"},
{(const void*)w13744, "moon.js:190 look"},
{(const void*)w13780, "moon.js:238 put6"},
{(const void*)w13912, "tokyo.js:4 function"},
{(const void*)f13998, "scene.js:105 freeOf"},
{(const void*)f14100, "scene.js:181 up6"},
{(const void*)f14102, "scene.js:181 lift6"},
{(const void*)f14106, "scene.js:183 S37"},
{(const void*)f14138, "scene.js:228 X"},
{(const void*)w14166, "scene.js:252 function"},
{(const void*)w14221, "scene.js:342 place"},
{(const void*)w14289, "skin.js:6 blur2"},
{(const void*)w14357, "traffic.js:126 nose"},
{(const void*)w14453, "traffic.js:289 back"},
{(const void*)w14537, "traffic.js:445 stacks"},
{(const void*)w14711, "eight.js:79 bonnet"},
{(const void*)f15076, "cars3.js:291 X"},
{(const void*)w15214, "hoods.js:74 draw"},
{(const void*)w15287, "out.js:40 function"},
{(const void*)f15405, "moonview.js:11 P14"},
{(const void*)f15410, "moonview.js:19 side7"},
{(const void*)w15610, "view.js:82 tone"},
{(const void*)w15642, "view.js:146 function"},
{(const void*)w15675, "room.js:43 felt"},
{(const void*)w15692, "room.js:65 S37"},
{(const void*)w15742, "eight.js:85 function"},
{(const void*)w15761, "cars3.js:2 crank4"},
{(const void*)w15982, "scene.js:399 function"},
{(const void*)w16011, "scene.js:557 swapped"},
{(const void*)w16107, "ride.js:5 warm13"},
{(const void*)w16119, "ride.js:22 set7"},
{(const void*)w16136, "ride.js:54 function"},
{(const void*)w16305, "crowd.js:28 worry"},
{(const void*)w16345, "crowd.js:207 stir"},
{(const void*)w16357, "crowd.js:228 may"},
{(const void*)w16469, "surroundlife.js:67 function"},
{(const void*)w16542, "surroundlife.js:144 function"},
{(const void*)w16574, "surroundlife.js:177 function"},
{(const void*)w16598, "surroundlife.js:200 function"},
{(const void*)w16681, "surround.js:79 function"},
{(const void*)w16821, "surround.js:231 function"},
{(const void*)f16923, "station.js:145 dim12"},
{(const void*)w16958, "station.js:213 stop"},
{(const void*)w16960, "station.js:213 function"},
{(const void*)w17017, "announcer.js:39 function"},
{(const void*)w17203, "venue.js:43 function"},
{(const void*)w17217, "venue.js:61 lay"},
{(const void*)w17253, "venue.js:119 function"},
{(const void*)w17397, "tour.js:85 guests"},
{(const void*)f17524, "rumble.js:17 on13"},
{(const void*)w17681, "story.js:278 then"},
{(const void*)w17761, "story.js:418 set"},
{(const void*)w17767, "story.js:425 act"},
{(const void*)w17913, "career.js:245 function"},
{(const void*)w17955, "career.js:320 function"},
{(const void*)w18048, "career.js:497 ok"},
{(const void*)w18126, "career.js:571 dyno"},
{(const void*)w18149, "career.js:595 function"},
{(const void*)w18188, "career.js:639 finalPrice"},
{(const void*)f18232, "career.js:824 f3"},
{(const void*)w18300, "career.js:999 function"},
{(const void*)w18363, "career.js:1029 function"},
{(const void*)w18440, "careerrun.js:52 pass"},
{(const void*)w18485, "shoprudy.js:1 still"},
{(const void*)w18504, "shoprudy.js:65 function"},
{(const void*)w18639, "shopollie.js:1 things"},
{(const void*)w18752, "shopollie.js:150 hauled"},
{(const void*)w18771, "shopollie.js:180 function"},
{(const void*)w18785, "shopollie.js:183 function"},
{(const void*)w18788, "shopollie.js:184 at"},
{(const void*)w18873, "shopdrive.js:63 function"},
{(const void*)w19159, "shoppaint.js:6 close2"},
{(const void*)w19171, "shopacts.js:43 side6"},
{(const void*)w19178, "shopacts.js:169 function"},
{(const void*)w19214, "shoplife.js:23 at"},
{(const void*)w19246, "shoplife.js:31 at"},
{(const void*)w19291, "shoplife.js:45 function"},
{(const void*)w19298, "shoplife.js:48 function"},
{(const void*)w19319, "shoplife.js:57 function"},
{(const void*)w19418, "shop.js:33 view"},
{(const void*)w19461, "shop.js:74 function"},
{(const void*)w19691, "firstplaces.js:29 cam"},
{(const void*)f19707, "firstplaces.js:69 bale"},
{(const void*)w19719, "firstplaces.js:92 function"},
{(const void*)w19852, "firstevening.js:169 function"},
{(const void*)w20030, "weekcard.js:63 trailer"},
{(const void*)w20141, "weekcard.js:150 live"},
{(const void*)w20168, "weekcard.js:172 cousin"},
{(const void*)w20171, "weekcard.js:173 function"},
{(const void*)w20252, "storyart.js:34 clockface"},
{(const void*)w20263, "storyart.js:41 chair2"},
{(const void*)w20362, "storyart.js:111 chalk"},
{(const void*)w20470, "storyart.js:173 carlanear"},
{(const void*)w20591, "storyart.js:214 function"},
{(const void*)w20696, "careerview.js:12 function"},
{(const void*)w20699, "careerview.js:13 perGal"},
{(const void*)w20717, "careerview.js:71 done"},
{(const void*)w20924, "main.js:39 function"},
{(const void*)w21007, "main.js:260 creeps"},
{(const void*)w21012, "main.js:265 parkIt"},
{(const void*)w21084, "main.js:304 atLine"},
{(const void*)g21111, "main.js:345 tiltNow"}, {(const void*)w21111, "main.js:345 tiltNow"},
{(const void*)w21153, "main.js:375 controls"},
{(const void*)f21364, "main.js:656 ask2"}, {(const void*)w21364, "main.js:656 ask2"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
