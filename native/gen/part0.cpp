#include "game.hpp"
// function 8589
Value w21(const Call& c) { (void)c;   const double a2_7149 = num(c.fn->held_()[0]); const double b_7150 = num(c.fn->held_()[1]);  Value o_7159 = c[0]; 
return Value((less(get(o_7159, NM(7), SITE(142)), Value(a2_7149), 2) || less(get(o_7159, NM(7), SITE(143)), Value(b_7150), 1)));
}
// function 12134
Value w207(const Call& c) { (void)c;     Value v_8660 = c[0]; Value e_8661 = c[1]; 
return Value((num(v_8660) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8661))));
}
// function 19238
Value w326(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const Value a2_9675 = c.fn->held_()[1]; const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9677 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9675, u_9677), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// owner 19054
Value f400(Value j_9892, Value key7_9893, Box* owners_9447, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { 
return ({ Value t5135 = add(j_9892, key7_9893); f363(owners_9447->v, t5135, Value(function(w401, "", 0, {j_9892, key7_9893, Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2)), 900.0); });
}
// function 19525
Value w424(const Call& c) { (void)c;     Value R3_9979 = c[0]; 
return ({ const Value t5271 = get(R3_9979, NM(506), SITE(3379)); truthy(t5271) ? t5271 : Value(0.0); });
}
// q2 19638
double f449(Value a2_10081) { Globals& G = *now_; 
return ({ double t5342 = Jmod(num(a2_10081), 360.0); (t5342 * G.RAD2_658); });
}
// line8 20188
Value f476(Value Xa_10307, Value Ha_10308, Value Xb_10309, Value Hb_10310) { 
double g3_10311 = ({ double t5864 = (num(Hb_10310) - num(Ha_10308)); (t5864 / (num(Xb_10309) - num(Xa_10307))); });
return listed({Value(g3_10311), Value(function(w477, "", 1, {Ha_10308, Value(g3_10311), Xa_10307}, 2))});
}
// stick 25752
Value w600(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t7950 = listed({listed({Value((num(x_10985) - 0.02)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.1)), Value(0.02)})}); f556(t7950, 0.028, ({ const Value t7949[] = {TX(382)}; call(tint4_10977, undefined, t7949, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// bigball 25757
Value w603(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3];   
return ({ const Value t7956[] = {add(x_10985, Value(0.1)), add(y_10986, Value(0.02)), Value(0.2), it_10987}; call(disc_10981, undefined, t7956, uint32_t(4)); });
}
// eye 27940
Value w712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11610 = num(c.fn->held_()[0]); Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11620 = truthy(c.fn->held_()[2]);  Value X_11631 = c[0]; Value Y_11632 = c[1]; Value r_11633 = c[2]; Value iris_11634 = c[3]; 
if (((num(r_11633) * m3_11610) < 0.2)) {
return undefined;
}
Value R3_11635 = ({ const Value t10572[] = {Value((num(r_11633) * 1.5)), ({ const Value t10573[] = {r_11633, Value((0.5 / m3_11610))}; call(G.max4_920, undefined, t10573, uint32_t(2)); })}; call(G.min4_921, undefined, t10572, uint32_t(2)); });
(void)({ const Value t10574 = c2_11605->v; invoke(t10574, NM(159), SITE(6819), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(835), SITE(6820)))) {
{
(void)({ const Value t10575 = c2_11605->v; ({ const Value t10576[] = {Value((num(X_11631) - num(R3_11635))), Y_11632}; invoke(t10575, NM(166), SITE(6821), t10576, uint32_t(2)); }); });
(void)({ const Value t10577 = c2_11605->v; ({ const Value t10578[] = {X_11631, Value((num(Y_11632) - (num(R3_11635) * 0.7))), add(X_11631, R3_11635), Y_11632}; invoke(t10577, NM(212), SITE(6822), t10578, uint32_t(4)); }); });
(void)({ const Value t10579 = self; ({ const Value t10580[] = {TX(568), Value((num(R3_11635) * 0.5))}; invoke(t10579, NM(307), SITE(6823), t10580, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10581 = c2_11605->v; ({ const Value t10582[] = {X_11631, Y_11632, R3_11635, Value(0.0), Value(G.TAU17_917)}; invoke(t10581, NM(175), SITE(6824), t10582, uint32_t(5)); }); });
if (truthy(({ const Value t10583 = iris_11634; !truthy(t10583) ? t10583 : Value(close3_11620); }))) {
{
(void)({ const Value t10584 = self; ({ const Value t10585[] = {iris_11634}; invoke(t10584, NM(161), SITE(6825), t10585, uint32_t(1)); }); });
(void)({ const Value t10586 = c2_11605->v; invoke(t10586, NM(159), SITE(6826), nullptr, uint32_t(0)); });
(void)({ const Value t10587 = c2_11605->v; ({ const Value t10588[] = {add(X_11631, Value((num(r_11633) * 0.12))), Y_11632, Value((num(r_11633) * 0.62)), Value(0.0), Value(G.TAU17_917)}; invoke(t10587, NM(175), SITE(6827), t10588, uint32_t(5)); }); });
}
}
(void)({ const Value t10589 = self; ({ const Value t10590[] = {TX(568)}; invoke(t10589, NM(161), SITE(6828), t10590, uint32_t(1)); }); });
if (((num(r_11633) * m3_11610) > 1.1)) {
{
(void)({ const Value t10591 = c2_11605->v; invoke(t10591, NM(159), SITE(6829), nullptr, uint32_t(0)); });
(void)({ const Value t10592 = c2_11605->v; ({ const Value t10593[] = {add(X_11631, Value((num(r_11633) * 0.3))), add(Y_11632, Value((num(r_11633) * 0.36))), Value((num(r_11633) * 0.28)), Value(0.0), Value(G.TAU17_917)}; invoke(t10592, NM(175), SITE(6830), t10593, uint32_t(5)); }); });
(void)({ const Value t10594 = self; ({ const Value t10595[] = {TX(569)}; invoke(t10594, NM(161), SITE(6831), t10595, uint32_t(1)); }); });
}
}
return undefined;
}
// far7 30103
Value f798(Value X_12353, Value i_12329) { Globals& G = *now_; 
double d_12354 = std::fabs((num(X_12353) - num(get(i_12329, NM(77), SITE(8146)))));
return ({ const Value t12700[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12703 = ({ const Value t12701[] = {Value(d_12354), get(G.STOP_672, NM(854), SITE(8147))}; call(G.laneZ_1055, undefined, t12701, uint32_t(2)); }); add(t12703, ({ const Value t12702[] = {Value(d_12354)}; call(G.inner_1004, undefined, t12702, uint32_t(1)); })); })))), ({ const Value t12704[] = {Value(d_12354), Value(54.0), Value(74.0)}; call(G.ease_223, undefined, t12704, uint32_t(3)); })}; call(G.mix3_221, undefined, t12700, uint32_t(3)); });
}
Value w798(const Call& c) { (void)c; const Value i_12329 = c.fn->held_()[0]; return Value(f798(c[0], i_12329)); }
// function 31663
Value w939(const Call& c) { (void)c;     Value a2_12946 = c[0]; 
return ({ const Value t14478 = a2_12946; ({ const Value t14479[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t14478, NM(922), SITE(9199), t14479, uint32_t(3)); }); });
}
// function 32162
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13117 = c.fn->held_()[0]; const Value S37_13115 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15526 = m3_13117; ({ const Value t15527[] = {add(element(get(S37_13115, NM(322), SITE(9930)), 1.0), Value(1.0)), get(m3_13117, NM(108), SITE(9931)), made(SHAPE(181), {Value(3.0)})}; invoke(t15526, NM(918), SITE(9932), t15527, uint32_t(3)); }); })});
(void)({ const bool t15528 = true; set(m3_13117, NM(928), Value(t15528), SITE(9933)); t15528; });
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32179
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13128 = c.fn->held_()[0]; const Value s2_13119 = c.fn->held_()[1]; const Value S37_13118 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15569 = c2_13128; ({ const Value t15570[] = {(less(s2_13119, Value(0.0), 1) ? add(element(get(S37_13118, NM(322), SITE(9960)), 1.0), Value(2.0)) : Value((num(element(get(S37_13118, NM(322), SITE(9961)), 0.0)) - 2.0))), get(c2_13128, NM(108), SITE(9962)), made(SHAPE(181), {Value((less(get(get(S37_13118, NM(939), SITE(9963)), NM(947), SITE(9964)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15569, NM(918), SITE(9965), t15570, uint32_t(3)); }); })});
(void)({ const bool t15571 = true; set(c2_13128, NM(928), Value(t15571), SITE(9966)); t15571; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32446
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12848 = c.fn->held_()[0]; Value S37_13215 = c[0]; 
Value a2_13216 = ({ const Value t16140 = S37_13215; ({ const Value t16141[] = {({ const Value t16142 = S37_13215; ({ const Value t16143[] = {TX(679), ({ Obj* t16144 = object(2); copyInto(t16144, CREW_12848); t16144->put(NM(653), ({ 0.0; undefined; })); Value{t16144}; })}; invoke(t16142, NM(909), SITE(10358), t16143, uint32_t(2)); }); }), TX(12)}; invoke(t16140, NM(920), SITE(10359), t16141, uint32_t(2)); }); }); Value b_13217 = ({ const Value t16145 = S37_13215; ({ const Value t16146[] = {({ const Value t16147 = S37_13215; ({ const Value t16148[] = {TX(679), ({ Obj* t16149 = object(3); copyInto(t16149, CREW_12848); t16149->put(NM(653), ({ 0.0; undefined; })); t16149->put(NM(143), Value(0.0)); Value{t16149}; })}; invoke(t16147, NM(909), SITE(10360), t16148, uint32_t(2)); }); }), TX(12)}; invoke(t16145, NM(920), SITE(10361), t16146, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16150 = S37_13215; ({ const Value t16151[] = {({ const Value t16152 = a2_13216; ({ const Value t16153[] = {add(get(S37_13215, NM(7), SITE(10362)), Value(0.6)), get(S37_13215, NM(108), SITE(10363)), made(SHAPE(191), {Value(true)})}; invoke(t16152, NM(918), SITE(10364), t16153, uint32_t(3)); }); }), ({ const Value t16154 = b_13217; ({ const Value t16155[] = {Value((num(get(S37_13215, NM(7), SITE(10365))) - 0.6)), get(S37_13215, NM(108), SITE(10366)), made(SHAPE(191), {Value(true)})}; invoke(t16154, NM(918), SITE(10367), t16155, uint32_t(3)); }); })}; invoke(t16150, NM(270), SITE(10368), t16151, uint32_t(2)); }); })});
(void)({ const double t16157 = ({ const double t16156 = 1.0; set(b_13217, NM(114), Value(t16156), SITE(10369)); t16156; }); set(a2_13216, NM(114), Value(t16157), SITE(10370)); t16157; });
(void)(co_await Each{({ const Value t16158 = S37_13215; ({ const Value t16159[] = {({ const Value t16160 = a2_13216; ({ const Value t16161[] = {TX(959), Value(3.0)}; invoke(t16160, NM(922), SITE(10371), t16161, uint32_t(2)); }); }), ({ const Value t16162 = b_13217; ({ const Value t16163[] = {TX(908), Value(3.4)}; invoke(t16162, NM(922), SITE(10372), t16163, uint32_t(2)); }); })}; invoke(t16158, NM(270), SITE(10373), t16159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16164 = S37_13215; ({ const Value t16165[] = {({ const Value t16166 = a2_13216; ({ const Value t16167[] = {TX(908), Value(3.4)}; invoke(t16166, NM(922), SITE(10374), t16167, uint32_t(2)); }); }), ({ const Value t16168 = b_13217; ({ const Value t16169[] = {TX(908), Value(3.4)}; invoke(t16168, NM(922), SITE(10375), t16169, uint32_t(2)); }); })}; invoke(t16164, NM(270), SITE(10376), t16165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16170 = a2_13216; ({ const Value t16171[] = {TX(60), Value(1.5)}; invoke(t16170, NM(922), SITE(10377), t16171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16172 = S37_13215; ({ const Value t16173[] = {({ const Value t16174 = a2_13216; ({ const Value t16175[] = {TX(687)}; invoke(t16174, NM(924), SITE(10378), t16175, uint32_t(1)); }); }), ({ const Value t16176 = b_13217; ({ const Value t16177[] = {TX(687)}; invoke(t16176, NM(924), SITE(10379), t16177, uint32_t(1)); }); })}; invoke(t16172, NM(270), SITE(10380), t16173, uint32_t(2)); }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33765
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13561 = c.fn->held_()[0]; const Value k_13563 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18994 = S37_13561; ({ const Value t18995[] = {Value(1.6)}; invoke(t18994, NM(856), SITE(12312), t18995, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18996 = k_13563; ({ const Value t18997[] = {Value(1.0), made(SHAPE(181), {Value(1.2)})}; invoke(t18996, NM(924), SITE(12313), t18997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36353
static Sleeper g1393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14095 = c[0]; 
const Value t22215 = listOf(({ const Value t22214[] = {S37_14095, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22214, uint32_t(3)); })); Value a2_14096 = element(t22215, 0.0); Value b_14097 = element(t22215, 1.0);
(void)(co_await Each{({ const Value t22216 = S37_14095; ({ const Value t22217[] = {({ const Value t22218 = a2_14096; ({ const Value t22219[] = {add(get(S37_14095, NM(7), SITE(14344)), Value(0.5)), get(S37_14095, NM(108), SITE(14345)), G.slow3_1135}; invoke(t22218, NM(918), SITE(14346), t22219, uint32_t(3)); }); }), ({ const Value t22220 = b_14097; ({ const Value t22221[] = {Value((num(get(S37_14095, NM(7), SITE(14347))) - 0.5)), get(S37_14095, NM(108), SITE(14348)), G.slow3_1135}; invoke(t22220, NM(918), SITE(14349), t22221, uint32_t(3)); }); })}; invoke(t22216, NM(270), SITE(14350), t22217, uint32_t(2)); }); })});
(void)({ const double t22222 = 1.0; set(a2_14096, NM(114), Value(t22222), SITE(14351)); t22222; });
(void)({ const double t22223 = 1.0; set(b_14097, NM(114), Value(t22223), SITE(14352)); t22223; });
(void)(co_await Each{({ const Value t22224 = S37_14095; ({ const Value t22225[] = {({ const Value t22226 = b_14097; ({ const Value t22227[] = {TX(627), ({ const Value t22228 = S37_14095; ({ const Value t22229[] = {Value(6.0), Value(9.0)}; invoke(t22228, NM(115), SITE(14353), t22229, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t22226, NM(922), SITE(14354), t22227, uint32_t(3)); }); }), ({ const Value t22230 = a2_14096; ({ const Value t22231[] = {TX(60), Value(6.0)}; invoke(t22230, NM(922), SITE(14355), t22231, uint32_t(2)); }); })}; invoke(t22224, NM(270), SITE(14356), t22225, uint32_t(2)); }); })});
(void)({ const double t22232 = (-1.0); set(a2_14096, NM(114), Value(t22232), SITE(14357)); t22232; });
(void)({ const double t22233 = (-1.0); set(b_14097, NM(114), Value(t22233), SITE(14358)); t22233; });
(void)(co_await Each{({ const Value t22234 = S37_14095; ({ const Value t22235[] = {({ const Value t22236 = a2_14096; ({ const Value t22237[] = {TX(692), ({ const Value t22238 = S37_14095; ({ const Value t22239[] = {Value(5.0), Value(8.0)}; invoke(t22238, NM(115), SITE(14359), t22239, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t22236, NM(922), SITE(14360), t22237, uint32_t(3)); }); }), ({ const Value t22240 = b_14097; ({ const Value t22241[] = {TX(790), Value(5.0)}; invoke(t22240, NM(922), SITE(14361), t22241, uint32_t(2)); }); })}; invoke(t22234, NM(270), SITE(14362), t22235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22242 = S37_14095; ({ const Value t22243[] = {({ const Value t22244 = a2_14096; ({ const Value t22245[] = {TX(816), Value(1.6)}; invoke(t22244, NM(922), SITE(14363), t22245, uint32_t(2)); }); }), ({ const Value t22246 = b_14097; ({ const Value t22247[] = {TX(816), Value(1.6)}; invoke(t22246, NM(922), SITE(14364), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(270), SITE(14365), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22248 = S37_14095; ({ const Value t22249[] = {({ const Value t22250 = a2_14096; ({ const Value t22251[] = {G.slow3_1135}; invoke(t22250, NM(447), SITE(14366), t22251, uint32_t(1)); }); }), ({ const Value t22252 = b_14097; ({ const Value t22253[] = {G.slow3_1135}; invoke(t22252, NM(447), SITE(14367), t22253, uint32_t(1)); }); })}; invoke(t22248, NM(270), SITE(14368), t22249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36625
Value w1434(const Call& c) { (void)c;     Value a2_14196 = c[0]; 
return Value(({ const double t22920 = 1.0; set(a2_14196, NM(114), Value(t22920), SITE(14823)); t22920; }));
}
// function 36815
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14288 = c.fn->held_()[0];  Value t_14290 = c[0]; 
return Value(less(({ const Value t23242[] = {Value((num(x2_14288) - num(t_14290)))}; call(G.abs6_1142, undefined, t23242, uint32_t(1)); }), Value(1.6), 0));
}
// function 39369
Value w1501(const Call& c) { (void)c;   const Value c2_14489 = c.fn->held_()[0]; const Value q2_14495 = c.fn->held_()[1]; const double turn5_14514 = num(c.fn->held_()[2]); const Value f3_14546 = c.fn->held_()[3];   
(void)({ const Value t23834 = c2_14489; ({ Arr* t23835 = array(1); spread(t23835, get(q2_14495, NM(221), SITE(15567))); const Value t23835r = invoke(t23834, NM(180), SITE(15568), t23835->a, uint32_t(t23835->n)); keep(t23835); t23835r; }); });
(void)({ const Value t23836 = c2_14489; ({ const Value t23837[] = {Value(turn5_14514)}; invoke(t23836, NM(556), SITE(15569), t23837, uint32_t(1)); }); });
(void)call(f3_14546, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 46699
Value w1699(const Call& c) { Globals& G = *now_; (void)c;     Value p_15993 = c[0]; 
return ({ const Value t27551[] = {p_15993, Value(71.0)}; call(G.perlin_1370, undefined, t27551, uint32_t(2)); });
}
// function 53102
Value w1866(const Call& c) { (void)c;   const Value z_17691 = c.fn->held_()[0]; const Value w_17692 = c.fn->held_()[1]; const Value noise3_17664 = c.fn->held_()[2]; const Value sd_17668 = c.fn->held_()[3];  Value X_17695 = c[0]; 
return ({ Value t30614 = add(z_17691, w_17692); add(t30614, Value((0.16 * num(({ const Value t30613[] = {sd_17668, Value((1750.0 + double(i32(num(z_17691)) | i32(0.0)))), Value((num(X_17695) / 19.0))}; call(noise3_17664, undefined, t30613, uint32_t(3)); }))))); });
}
// function 53214
Value w1888(const Call& c) { (void)c;     Value q2_17823 = c[0]; 
return Value(less(get(q2_17823, NM(187), SITE(20031)), Value(0.3), 1));
}
// drawRoad 54996
Value f1974(Value c2_18567_p, Value box10_18568, Value world_18569, Value st4_18570) { Globals& G = *now_; Box* c2_18567 = box(c2_18567_p); Box* rests_18571 = box();
Box* w_18572 = box();
Box* mo_18574 = box();
Box* own8_18575 = box();
Box* vel_18576 = box();
Box* v_18577 = box();
Box* dz_18580 = box();
Box* RG_18581 = box();
Box* time_18582 = box();
Box* gone__18583 = box();
Box* turn5_18584 = box();
Box* land_18585 = box();
Box* len2_18586 = box();
Box* k_18587 = box();
Box* f3_18588 = box();
Box* s2_18590 = box();
Box* bored_18592 = box();
Box* here3_18595 = box();
Box* eye4_18596 = box();
Box* H0_18597 = box();
Box* carX_18598 = box();
Box* yh_18600 = box();
Box* bot_18601 = box();
Box* right_18602 = box();
Box* PX_18603 = box();
Box* PY_18604 = box();
Box* view10_18605 = box();
Box* sky2_18606 = box();
Box* sunEl_18607 = box();
Box* sunD_18608 = box();
Box* sunX_18609 = box();
Box* facing_18611 = box();
Box* doy_18613 = box();
Box* autumn2_18614 = box();
Box* bare6_18615 = box();
Box* snow2_18616 = box();
Box* white2_18618 = box();
Box* ra_18619 = box();
Box* rb_18620 = box();
Box* rt_18621 = box();
Box* here__18622 = box();
Box* L3_18624 = box();
Box* WX_18625 = box();
Box* SUN2_18626 = box();
Box* SOFT8_18627 = box();
Box* CASTS_18628 = box();
Box* ROW6_18629 = box();
Box* onGround_18630 = box();
Box* bore2_18631 = box();
Box* need3_18632 = box();
Box* lampK_18634 = box();
Box* highK_18635 = box();
Box* stopK_18636 = box();
Box* lamps3_18637 = box();
Box* glare_18641 = box();
Box* hour_18642 = box();
Box* thick_18643 = box();
Box* win3_18646 = box();
Box* now4_18648 = box();
Box* LEAFS2_18651 = box();
Box* GOLDS_18652 = box();
Box* snowy7_18655 = box();
Box* frost_18656 = box();
Box* dry6_18657 = box();
Box* ground5_18659 = box();
Box* rock3_18660 = box();
Box* pale2_18661 = box();
Box* line8_18662 = box();
Box* airy2_18664 = box();
Box* tone3_18666 = box();
Box* smear_18667 = box();
Box* SP_18668 = box();
Box* dew_18669 = box();
Box* big3_18670 = box();
Box* note2_18671 = box();
Box* kit__18673 = box();
Box* keep4_18677 = box();
Box* water5_18682 = box();
Box* inTunnel_18683 = box();
Box* seaNow_18691 = box();
Box* FARS2_18696 = box();
Box* motor_18697 = box();
Box* X02_18701 = box();
Box* X12_18702 = box();
Box* near13_18709 = box();
Box* tunnels_18711 = box();
Box* stations_18712 = box();
Box* stop2_18713 = box();
Box* blocked_18715 = box();
Box* clearOf_18716 = box();
Box* Y_18725 = box();
Box* B12_18726 = box();
Box* hot3_18798 = box();
Box* T4_18808 = box();
Box* out10_18809 = box();
Box* zMe_18810 = box();
Box* me_18811 = box();
Box* carY_18822 = box();
Box* myX_18823 = box();
Box* pitch_18824 = box();
Box* mine5_18827 = box();
Box* across2_18737 = box();
Box* lives_18767 = box();
Box* looks_18770 = box();
Box* folk3_18771 = box();
Box* stroll2_18772 = box();
Box* animal_18773 = box();
Box* herd_18775 = box();
Box* dust2_18776 = box();
Box* blinkOn_18777 = box();
Box* along3_18778 = box();
Box* board9_18802 = box();
Box* ride5_18815 = box();
Box* veh_18817 = box();
Box* headlamp_18819 = box();
across2_18737->v = Value(function(w1994, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 0));
Value forest_18744 = Value(function(w2007, "forest", 6, {world_18569, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(Y_18725), 0), Value(reinterpret_cast<uint64_t>(B12_18726), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(SP_18668), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 0));
Value fronts14_18754 = Value(function(w2028, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), world_18569, Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
Value trees3_18756 = Value(function(w2033, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), world_18569, Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(blocked_18715), 0), st4_18570, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(GOLDS_18652), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(SUN2_18626), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(CASTS_18628), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18651), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(sunD_18608), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(ROW6_18629), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 0));
Value rested_18765 = Value(function(w2081, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0)}, 0));
lives_18767->v = Value(function(w2086, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18651), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), st4_18570, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(gone__18583), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 0));
looks_18770->v = Value(function(w2095, "looks", 1, {world_18569}, 0));
folk3_18771->v = Value(function(w2097, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
stroll2_18772->v = Value(function(w2099, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
animal_18773->v = Value(function(w2100, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
herd_18775->v = Value(function(w2104, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
dust2_18776->v = Value(function(w2106, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570}, 0));
blinkOn_18777->v = Value(function(w2107, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_18582), 0)}, 0));
along3_18778->v = Value(function(w2108, "along3", 3, {}, 0));
Value rail3_18794 = Value(function(w2138, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 0));
Value posts3_18800 = Value(function(w2157, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), world_18569, Value(reinterpret_cast<uint64_t>(blocked_18715), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(stop2_18713), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(hot3_18798), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
board9_18802->v = Value(function(w2161, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 0));
Value laneTxt_18803 = Value(function(w2162, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 0));
Value sign4_18804 = Value(function(w2163, "sign4", 2, {world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(board9_18802), 0), st4_18570, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 0));
ride5_18815->v = Value(function(w2176, "ride5", 2, {world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 0));
veh_18817->v = Value(function(w2178, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), world_18569, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
headlamp_18819->v = Value(function(w2191, "headlamp", 8, {world_18569, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 0));
Value self2_18828 = Value(function(w2193, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(zMe_18810), 0), world_18569, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(me_18811), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(myX_18823), 0), Value(reinterpret_cast<uint64_t>(carY_18822), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(stopK_18636), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(bored_18592), 0), st4_18570, Value(reinterpret_cast<uint64_t>(T4_18808), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(pitch_18824), 0), Value(reinterpret_cast<uint64_t>(mine5_18827), 0), Value(reinterpret_cast<uint64_t>(out10_18809), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0)}, 0));
const Value t32083 = box10_18568; needObject(t32083); w_18572->v = get(t32083, NM(4), SITE(20647)); Value h4_18573 = get(t32083, NM(182), SITE(20648)); mo_18574->v = (truthy(({ Value t32085; t32085 = ({ const Value t32086 = get(st4_18570, NM(1339), SITE(20650)); if (t32086.none()) goto L32084; get(t32086, NM(101), SITE(20651)); }); L32084: t32085; })) ? get(st4_18570, NM(1339), SITE(20649)) : null); own8_18575->v = get(st4_18570, NM(77), SITE(20652)); vel_18576->v = ({ const Value t32087 = get(st4_18570, NM(167), SITE(20653)); truthy(t32087) ? t32087 : Value(0.0); }); v_18577->v = Value(std::fabs(num(vel_18576->v))); Value off3_18578 = ({ const Value t32088 = get(st4_18570, NM(854), SITE(20654)); truthy(t32088) ? t32088 : Value(0.0); }); Value nearer_18579 = ({ const Value t32089 = get(st4_18570, NM(197), SITE(20655)); truthy(t32089) ? t32089 : Value(0.0); }); dz_18580->v = Value((num(add(off3_18578, (truthy(mo_18574->v) ? get(mo_18574->v, NM(533), SITE(20656)) : Value(0.0)))) - num(nearer_18579))); RG_18581->v = get(get(world_18569, NM(78), SITE(20657)), NM(392), SITE(20658)); time_18582->v = ({ const Value t32090 = get(st4_18570, NM(123), SITE(20659)); truthy(t32090) ? t32090 : Value(0.0); }); gone__18583->v = ({ const Value t32093 = ({ const Value t32092 = world_18569; Value t32091 = get(t32092, NM(928), SITE(20660)); if (!truthy(t32091)) { t32091 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t32092, NM(928), t32091, SITE(20661)); } t32091; }); ({ const Value t32094[] = {({ const Value t32095 = get(st4_18570, NM(123), SITE(20662)); truthy(t32095) ? t32095 : Value(0.0); })}; invoke(t32093, NM(504), SITE(20663), t32094, uint32_t(1)); }); }); turn5_18584->v = Value(function(w2215, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__18583), 0)}, 2)); land_18585->v = ({ const Value t32096 = global(NM(50), SITE(20664)); ({ const Value t32097[] = {({ const Value t32098[] = {world_18569}; call(G.landOf_1735, undefined, t32098, uint32_t(1)); }), made(SHAPE(348), {({ const Value t32099 = get(st4_18570, NM(123), SITE(20665)); truthy(t32099) ? t32099 : Value(0.0); })})}; invoke(t32096, NM(427), SITE(20666), t32097, uint32_t(2)); }); }); len2_18586->v = ({ const Value t32100 = get(st4_18570, NM(58), SITE(20667)); truthy(t32100) ? t32100 : Value(4.5); }); k_18587->v = Value(({ Value t32106 = ({ const Value t32104 = get(st4_18570, NM(155), SITE(20668)); truthy(t32104) ? t32104 : Value(({ Value t32102 = ({ const Value t32101[] = {Value((num(w_18572->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_220, undefined, t32101, uint32_t(3)); }); double t32103 = (num(h4_18573) / 11.5); Jmin(Jmin(num(t32102), t32103), ((num(w_18572->v) * 0.5) / num(len2_18586->v))); })); }); (num(t32106) * num(({ const Value t32105 = get(st4_18570, NM(1340), SITE(20669)); truthy(t32105) ? t32105 : Value(1.0); }))); })); f3_18588->v = Value((num(k_18587->v) * num(G.D4_1692))); double aim2_18589 = (num(({ Value t32107 = G.D4_1692; add(t32107, (truthy(mo_18574->v) ? get(mo_18574->v, NM(533), SITE(20670)) : Value(0.0))); })) - num(nearer_18579)); s2_18590->v = ({ double t32114 = ({ double t32112 = (num(own8_18575->v) - num((truthy(mo_18574->v) ? ({ Value t32110 = ({ const Value t32108 = mo_18574->v; ({ const Value t32109[] = {w_18572->v, Value((num(f3_18588->v) / aim2_18589))}; invoke(t32108, NM(1341), SITE(20671), t32109, uint32_t(2)); }); }); add(t32110, Value((num(get(mo_18574->v, NM(237), SITE(20672))) / num(k_18587->v)))); }) : Value(0.0)))); (t32112 + ((((0.5 - num(({ const Value t32111 = get(st4_18570, NM(53), SITE(20673)); truthy(t32111) ? t32111 : Value(0.34); }))) * num(w_18572->v)) * aim2_18589) / num(f3_18588->v))); }); add(Value(t32114), ({ const Value t32113 = get(st4_18570, NM(91), SITE(20674)); truthy(t32113) ? t32113 : Value(0.0); })); });
Value place9_18591 = ({ const Value t32115 = world_18569; ({ const Value t32116[] = {own8_18575->v, get(st4_18570, NM(122), SITE(20675))}; invoke(t32115, NM(53), SITE(20676), t32116, uint32_t(2)); }); }); bored_18592->v = get(place9_18591, NM(453), SITE(20677)); Value beside5_18593 = ({ const Value t32118 = bored_18592->v; !truthy(t32118) ? t32118 : (({ double t32117 = (num(own8_18575->v) - num(get(bored_18592->v, NM(77), SITE(20680)))); (t32117 < (num(get(bored_18592->v, NM(75), SITE(20681))) - num(own8_18575->v))); }) ? Value((num(get(bored_18592->v, NM(77), SITE(20678))) - 1.0)) : add(get(bored_18592->v, NM(75), SITE(20679)), Value(1.0))); }); Value deep4_18594 = ({ const Value t32122 = ({ const Value t32120 = bored_18592->v; !truthy(t32120) ? t32120 : Value((({ Value t32119 = get(st4_18570, NM(77), SITE(20682)); (num(t32119) - num(get(bored_18592->v, NM(77), SITE(20683)))); }) > 40.0)); }); !truthy(t32122) ? t32122 : Value((({ Value t32121 = get(bored_18592->v, NM(75), SITE(20684)); (num(t32121) - num(get(st4_18570, NM(77), SITE(20685)))); }) > 50.0)); }); here3_18595->v = (truthy(({ const Value t32128 = ({ const Value t32127 = ({ const Value t32126 = bored_18592->v; !truthy(t32126) ? t32126 : Value(!truthy(deep4_18594)); }); !truthy(t32127) ? t32127 : Value(!truthy(get(st4_18570, NM(1342), SITE(20688)))); }); !truthy(t32128) ? t32128 : Value(!truthy(get(bored_18592->v, NM(76), SITE(20689)))); })) ? ({ const Value t32123[] = {place9_18591, ({ const Value t32124 = world_18569; ({ const Value t32125[] = {beside5_18593, get(st4_18570, NM(122), SITE(20686))}; invoke(t32124, NM(53), SITE(20687), t32125, uint32_t(2)); }); })}; call(G.airOf_1756, undefined, t32123, uint32_t(2)); }) : place9_18591); eye4_18596->v = ({ const Value t32132 = ({ Value t32130; t32130 = ({ const Value t32131 = get(get(world_18569, NM(78), SITE(20690)), NM(1343), SITE(20691)); if (t32131.none()) goto L32129; get(t32131, NM(805), SITE(20692)); }); L32129: t32130; }); truthy(t32132) ? t32132 : get(G.CAM_1690, NM(805), SITE(20693)); }); H0_18597->v = ({ Value t32133 = add(get(here3_18595->v, NM(40), SITE(20694)), eye4_18596->v); add(t32133, Value((truthy(mo_18574->v) ? (num(get(mo_18574->v, NM(238), SITE(20695))) / num(k_18587->v)) : 0.0))); }); carX_18598->v = ({ Value t32136 = ({ Value t32134 = get(box10_18568, NM(7), SITE(20696)); add(t32134, Value((num(w_18572->v) / 2.0))); }); add(t32136, ({ const Value t32135 = get(st4_18570, NM(741), SITE(20697)); truthy(t32135) ? t32135 : Value(0.0); })); }); Value roadY_18599 = ({ Value t32142 = get(box10_18568, NM(8), SITE(20698)); add(t32142, Value((num(h4_18573) * num(({ const Value t32141 = ({ const Value t32140 = get(st4_18570, NM(450), SITE(20699)); truthy(t32140) ? t32140 : ({ Value t32138; t32138 = ({ const Value t32139 = get(get(world_18569, NM(78), SITE(20700)), NM(1343), SITE(20701)); if (t32139.none()) goto L32137; get(t32139, NM(450), SITE(20702)); }); L32137: t32138; }); }); truthy(t32141) ? t32141 : Value(0.8); }))))); }); yh_18600->v = Value((num(roadY_18599) - (num(k_18587->v) * num(eye4_18596->v)))); bot_18601->v = add(get(box10_18568, NM(8), SITE(20703)), h4_18573); right_18602->v = add(get(box10_18568, NM(7), SITE(20704)), w_18572->v);
PX_18603->v = Value(function(w2216, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)); PY_18604->v = Value(function(w2217, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)); view10_18605->v = ({ const Value t32145 = get(st4_18570, NM(322), SITE(20705)); !t32145.none() ? t32145 : Value((num(({ const Value t32143 = world_18569; ({ const Value t32144[] = {s2_18590->v}; invoke(t32143, NM(411), SITE(20706), t32144, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_18606->v = ({ const Value t32147 = (({ Value t32146 = get(st4_18570, NM(322), SITE(20707)); equal(t32146, ({ 0.0; undefined; })); }) ? G.swing_1676 : G.real_1677); ({ const Value t32148[] = {({ const Value t32149 = world_18569; ({ const Value t32150[] = {get(st4_18570, NM(122), SITE(20708))}; invoke(t32149, NM(321), SITE(20709), t32150, uint32_t(1)); }); }), view10_18605->v}; call(t32147, undefined, t32148, uint32_t(2)); }); }); sunEl_18607->v = Value(({ Value t32151 = get(get(sky2_18606->v, NM(262), SITE(20710)), NM(324), SITE(20711)); (num(t32151) / G.RAD7_1689); }));
sunD_18608->v = ({ const Value t32152 = Value(function(w2218, "", 1, {}, 2)); ({ const Value t32153[] = {Value((num(get(get(sky2_18606->v, NM(262), SITE(20712)), NM(327), SITE(20713))) - num(view10_18605->v)))}; call(t32152, undefined, t32153, uint32_t(1)); }); }); sunX_18609->v = ({ Value t32156 = ({ Value t32154 = get(box10_18568, NM(7), SITE(20714)); add(t32154, Value((num(w_18572->v) / 2.0))); }); add(t32156, Value((num(f3_18588->v) * num((truthy(get(st4_18570, NM(15), SITE(20715))) ? sunD_18608->v : Value(std::tan(num(({ const Value t32155[] = {sunD_18608->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_220, undefined, t32155, uint32_t(3)); }))))))))); }); facing_18611->v = Value((1.0 - num(({ const Value t32157[] = {Value(std::fabs(num(sunD_18608->v))), Value(0.9), Value(1.35)}; call(G.ease_223, undefined, t32157, uint32_t(3)); }))));
doy_18613->v = Value(Jmod(num(({ Value t32158 = get(world_18569, NM(351), SITE(20716)); add(t32158, Value((num(get(st4_18570, NM(122), SITE(20717))) / 24.0))); })), 365.0)); autumn2_18614->v = Value((truthy(get(get(world_18569, NM(78), SITE(20718)), NM(1344), SITE(20719))) ? 0.0 : ({ Value t32161 = ({ const Value t32159[] = {doy_18613->v, Value(262.0), Value(290.0)}; call(G.ease_223, undefined, t32159, uint32_t(3)); }); (num(t32161) * (1.0 - num(({ const Value t32160[] = {doy_18613->v, Value(318.0), Value(335.0)}; call(G.ease_223, undefined, t32160, uint32_t(3)); })))); }))); bare6_18615->v = Value((truthy(get(get(world_18569, NM(78), SITE(20720)), NM(1344), SITE(20721))) ? 0.0 : ({ Value t32164 = ({ const Value t32162[] = {doy_18613->v, Value(318.0), Value(338.0)}; call(G.ease_223, undefined, t32162, uint32_t(3)); }); Jmax(num(t32164), (1.0 - num(({ const Value t32163[] = {doy_18613->v, Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t32163, uint32_t(3)); })))); })));
snow2_18616->v = ({ const Value t32165[] = {get(world_18569, NM(78), SITE(20722)), doy_18613->v}; call(G.snowAt_669, undefined, t32165, uint32_t(2)); }); double cap4_18617 = Jmin(num(snow2_18616->v), num(({ const Value t32166 = get(get(world_18569, NM(78), SITE(20723)), NM(614), SITE(20724)); truthy(t32166) ? t32166 : Value(9000000000.0); }))); white2_18618->v = Value(({ double t32174 = ({ Value t32169 = ({ const Value t32167[] = {get(here3_18595->v, NM(40), SITE(20725)), Value((num(snow2_18616->v) - 160.0)), add(snow2_18616->v, Value(120.0))}; call(G.ease_223, undefined, t32167, uint32_t(3)); }); (num(t32169) * (1.0 - num(({ const Value t32168[] = {get(here3_18595->v, NM(104), SITE(20726)), Value(6.5), Value(12.0)}; call(G.ease_223, undefined, t32168, uint32_t(3)); })))); }); Jmax(t32174, num(({ const Value t32173 = get(here3_18595->v, NM(847), SITE(20727)); !t32173.none() ? t32173 : Value(({ Value t32172 = ({ const Value t32170[] = {get(here3_18595->v, NM(103), SITE(20728)), Value(0.03), Value(0.4)}; call(G.ease_223, undefined, t32170, uint32_t(3)); }); (num(t32172) * num(({ const Value t32171[] = {Value((1.6 - num(get(here3_18595->v, NM(104), SITE(20729))))), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t32171, uint32_t(3)); }))); })); }))); }));
const Value t32177 = listOf(({ const Value t32175 = world_18569; ({ const Value t32176[] = {s2_18590->v}; invoke(t32175, NM(400), SITE(20730), t32176, uint32_t(1)); }); })); ra_18619->v = element(t32177, 0.0); rb_18620->v = element(t32177, 1.0); rt_18621->v = element(t32177, 2.0); here__18622->v = (truthy(bored_18592->v) ? ({ const Value t32178 = world_18569; ({ const Value t32179[] = {beside5_18593, get(st4_18570, NM(122), SITE(20731))}; invoke(t32178, NM(53), SITE(20732), t32179, uint32_t(2)); }); }) : here3_18595->v);
L3_18624->v = ({ const Value t32180 = get(land_18585->v, NM(257), SITE(20733)); ({ const Value t32181[] = {made(SHAPE(349), {get(st4_18570, NM(15), SITE(20734)), sunEl_18607->v, ({ const Value t32182 = Value(function(w2222, "", 1, {}, 2)); ({ const Value t32183[] = {Value((num(get(get(sky2_18606->v, NM(262), SITE(20735)), NM(327), SITE(20736))) - num(view10_18605->v)))}; call(t32182, undefined, t32183, uint32_t(1)); }); }), ({ const Value t32184[] = {sky2_18606->v}; call(G.halfOf2_1678, undefined, t32184, uint32_t(1)); }), Value((less(get(get(sky2_18606->v, NM(325), SITE(20741)), NM(324), SITE(20742)), Value(0.0), 1) ? ({ Value t32186 = get(get(sky2_18606->v, NM(325), SITE(20737)), NM(204), SITE(20738)); (num(t32186) * num(({ const Value t32185[] = {get(get(sky2_18606->v, NM(325), SITE(20739)), NM(324), SITE(20740)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t32185, uint32_t(3)); }))); }) : 0.0)), get(st4_18570, NM(122), SITE(20743)), get(world_18569, NM(106), SITE(20744)), Value(({ Value t32192 = get(here__18622->v, NM(186), SITE(20745)); (num(t32192) * (1.0 - (0.5 * num(({ const Value t32187[] = {({ Value t32189; t32189 = ({ const Value t32191 = get(({ const Value t32190[] = {world_18569}; call(G.heavenOf_1438, undefined, t32190, uint32_t(1)); }), NM(90), SITE(20746)); if (t32191.none()) goto L32188; get(t32191, NM(95), SITE(20747)); }); L32188: t32189; })}; call(G.openOf_1409, undefined, t32187, uint32_t(1)); }))))); })), get(here__18622->v, NM(365), SITE(20748)), get(here__18622->v, NM(103), SITE(20749)), get(here__18622->v, NM(189), SITE(20750)), get(here__18622->v, NM(488), SITE(20751)), get(here__18622->v, NM(184), SITE(20752)), get(here__18622->v, NM(185), SITE(20753)), get(here__18622->v, NM(303), SITE(20754)), ({ const Value t32193[] = {here__18622->v}; call(G.heavyOf_1483, undefined, t32193, uint32_t(1)); }), (({ Value t32196 = get(here__18622->v, NM(1255), SITE(20757)); equal(t32196, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t32194[] = {Value(({ double t32195 = (num(get(here__18622->v, NM(1255), SITE(20755))) * 0.8); (t32195 + (num(get(here__18622->v, NM(1345), SITE(20756))) * 0.6)); }))}; call(G.clamp4_220, undefined, t32194, uint32_t(1)); })), get(here__18622->v, NM(889), SITE(20758)), ({ const Value t32197[] = {world_18569, s2_18590->v, get(st4_18570, NM(122), SITE(20759)), Value((num(get(get(sky2_18606->v, NM(262), SITE(20760)), NM(327), SITE(20761))) - num(view10_18605->v))), sunEl_18607->v, here__18622->v}; call(G.spotOf_1733, undefined, t32197, uint32_t(6)); }), white2_18618->v, f2221(TX(52), RG_18581, ra_18619, rt_18621, rb_18620), f2221(TX(1594), RG_18581, ra_18619, rt_18621, rb_18620), Value(((num(w_18572->v) / 2.0) / num(f3_18588->v))), Value(((num(yh_18600->v) - num(get(box10_18568, NM(8), SITE(20762)))) / num(f3_18588->v))), (truthy(get(get(world_18569, NM(78), SITE(20768)), NM(438), SITE(20769))) ? ({ const Value t32198 = get(world_18569, NM(78), SITE(20763)); ({ const Value t32199[] = {ra_18619->v, rb_18620->v, rt_18621->v, s2_18590->v, world_18569, get(st4_18570, NM(122), SITE(20764))}; invoke(t32198, NM(438), SITE(20765), t32199, uint32_t(6)); }); }) : get(get(world_18569, NM(78), SITE(20766)), NM(271), SITE(20767)))})}; invoke(t32180, NM(176), SITE(20770), t32181, uint32_t(1)); }); }); WX_18625->v = f1766(world_18569, here3_18595->v, L3_18624->v, time_18582->v, s2_18590->v);
SUN2_18626->v = ({ Value t32201 = get(L3_18624->v, NM(1035), SITE(20771)); f74(t32201, ({ const Value t32200[] = {Value(4.5), Value(7.5), get(L3_18624->v, NM(1326), SITE(20772))}; call(G.mix3_221, undefined, t32200, uint32_t(3)); })); }); SOFT8_18627->v = f69(here__18622->v, Value((truthy(get(get(world_18569, NM(78), SITE(20773)), NM(848), SITE(20774))) ? 1.0 : 0.0))); CASTS_18628->v = Value(array()); ROW6_18629->v = Value(object()); onGround_18630->v = Value(function(w2223, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_18585), 0), world_18569}, 2));
bore2_18631->v = ({ const Value t32204 = ({ const Value t32202 = world_18569; ({ const Value t32203[] = {Value((num(own8_18575->v) - 40.0)), add(own8_18575->v, Value(4.0)), TX(47)}; invoke(t32202, NM(74), SITE(20775), t32203, uint32_t(3)); }); }); ({ const Value t32205[] = {Value(function(w2224, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18575), 0)}, 2)), Value(0.0)}; invoke(t32204, NM(498), SITE(20776), t32205, uint32_t(2)); }); }); need3_18632->v = Value(({ Value t32210 = ({ const Value t32206[] = {get(here3_18595->v, NM(103), SITE(20777)), Value(0.2), Value(0.38)}; call(G.ease_223, undefined, t32206, uint32_t(3)); }); Value t32211 = ({ const Value t32207[] = {get(L3_18624->v, NM(1147), SITE(20778)), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t32207, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t32210), num(t32211)), num(({ const Value t32208[] = {({ const Value t32209 = get(here3_18595->v, NM(189), SITE(20779)); truthy(t32209) ? t32209 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_223, undefined, t32208, uint32_t(3)); }))), num(bore2_18631->v)); })); double auto3_18633 = Jmax(num(({ const Value t32212[] = {get(L3_18624->v, NM(352), SITE(20780)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1661, undefined, t32212, uint32_t(5)); })), num(need3_18632->v)); lampK_18634->v = (truthy(({ const Value t32216 = get(st4_18570, NM(258), SITE(20785)); !truthy(t32216) ? t32216 : Value(({ Value t32215 = get(get(st4_18570, NM(258), SITE(20786)), NM(450), SITE(20787)); !equal(t32215, ({ 0.0; undefined; })); })); })) ? ({ const Value t32213[] = {get(get(st4_18570, NM(258), SITE(20781)), NM(450), SITE(20782))}; call(G.clamp4_220, undefined, t32213, uint32_t(1)); }) : Value((({ Value t32214 = get(st4_18570, NM(72), SITE(20784)); equal(t32214, ({ 0.0; undefined; })); }) ? auto3_18633 : num(get(st4_18570, NM(72), SITE(20783)))))); highK_18635->v = ({ const Value t32217[] = {({ const Value t32221 = ({ Value t32219; t32219 = ({ const Value t32220 = get(st4_18570, NM(258), SITE(20788)); if (t32220.none()) goto L32218; get(t32220, NM(428), SITE(20789)); }); L32218: t32219; }); truthy(t32221) ? t32221 : Value(0.0); })}; call(G.clamp4_220, undefined, t32217, uint32_t(1)); }); stopK_18636->v = ({ const Value t32222[] = {({ const Value t32226 = ({ Value t32224; t32224 = ({ const Value t32225 = get(st4_18570, NM(258), SITE(20790)); if (t32225.none()) goto L32223; get(t32225, NM(535), SITE(20791)); }); L32223: t32224; }); truthy(t32226) ? t32226 : Value(0.0); })}; call(G.clamp4_220, undefined, t32222, uint32_t(1)); }); lamps3_18637->v = Value((less(lampK_18634->v, Value(0.02), 1) || less(highK_18635->v, Value(0.02), 1))); Value dim__18638 = ({ const Value t32229 = ({ const Value t32227 = world_18569; ({ const Value t32228[] = {Value((num(own8_18575->v) - 40.0)), add(own8_18575->v, Value(4.0)), TX(47)}; invoke(t32227, NM(74), SITE(20792), t32228, uint32_t(3)); }); }); ({ const Value t32230[] = {Value(function(w2225, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18575), 0)}, 2)), Value(0.0)}; invoke(t32229, NM(498), SITE(20793), t32230, uint32_t(2)); }); }); Value ground__18639 = ({ const Value t32231 = L3_18624->v; ({ const Value t32232[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t32231, NM(267), SITE(20794), t32232, uint32_t(1)); }); }); double beam__18640 = ({ Value t32236 = get(L3_18624->v, NM(247), SITE(20795)); Jmax(num(t32236), (0.72 * (1.0 - num(({ const Value t32233[] = {Value((num(({ Value t32235 = ({ Value t32234 = element(ground__18639, 0.0); add(t32234, element(ground__18639, 1.0)); }); add(t32235, element(ground__18639, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_223, undefined, t32233, uint32_t(3)); }))))); }); glare_18641->v = ({ const Value t32237[] = {Value(beam__18640), Value(Jmax(beam__18640, 0.4)), Value((num(bore2_18631->v) * num(dim__18638)))}; call(G.mix3_221, undefined, t32237, uint32_t(3)); }); hour_18642->v = Value(Jmod((Jmod(num(get(st4_18570, NM(122), SITE(20796))), 24.0) + 24.0), 24.0)); thick_18643->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_18595->v, NM(184), SITE(20797))))) * 55.0)))); win3_18646->v = get(L3_18624->v, NM(269), SITE(20798));
(void)({ const Value t32238 = hour_18642->v; set(L3_18624->v, NM(102), t32238, SITE(20799)); t32238; });
Value rill_18647 = ({ const Value t32243 = ({ Value t32240; t32240 = ({ const Value t32242 = ({ const Value t32241 = get(element(RG_18581->v, ra_18619->v), NM(421), SITE(20800)); truthy(t32241) ? t32241 : get(element(RG_18581->v, rb_18620->v), NM(421), SITE(20801)); }); if (t32242.none()) goto L32239; get(t32242, NM(422), SITE(20802)); }); L32239: t32240; }); truthy(t32243) ? t32243 : Value(0.0); }); now4_18648->v = Value(function(w2228, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_18613), 0)}, 2)); LEAFS2_18651->v = (truthy(get(get(world_18569, NM(78), SITE(20807)), NM(1346), SITE(20808))) ? ({ const Value t32244 = get(world_18569, NM(78), SITE(20803)); ({ const Value t32245[] = {get(land_18585->v, NM(851), SITE(20804)), doy_18613->v}; invoke(t32244, NM(1346), SITE(20805), t32245, uint32_t(2)); }); }) : get(land_18585->v, NM(851), SITE(20806))); GOLDS_18652->v = get(land_18585->v, NM(896), SITE(20809)); Value MATS_18653 = get(land_18585->v, NM(240), SITE(20810)); Value SNOW_18654 = ({ const Value t32246 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t32247[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))}; invoke(t32246, NM(16), SITE(20811), t32247, uint32_t(1)); }); }); snowy7_18655->v = (less(white2_18618->v, Value(0.01), 1) ? ({ const Value t32248[] = {({ const Value t32249[] = {get(L3_18624->v, NM(78), SITE(20812)), SNOW_18654, Value(({ double t32250 = (0.22 + (0.16 * num(get(L3_18624->v, NM(325), SITE(20813))))); (t32250 + (0.62 * num(get(L3_18624->v, NM(263), SITE(20814))))); }))}; call(G.mixc2_1626, undefined, t32249, uint32_t(3)); }), ({ const Value t32251[] = {get(L3_18624->v, NM(13), SITE(20815)), get(L3_18624->v, NM(274), SITE(20816)), Value(0.6)}; call(G.mixc2_1626, undefined, t32251, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_18624->v, NM(263), SITE(20817))))))}; call(G.mixc2_1626, undefined, t32248, uint32_t(3)); }) : null); frost_18656->v = Value(function(w2232, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0)}, 2)); dry6_18657->v = Value(function(w2233, "dry6", 1, {world_18569, Value(reinterpret_cast<uint64_t>(bare6_18615), 0)}, 2));
Value hill2_18658 = (truthy(({ const Value t32257 = get(element(RG_18581->v, ra_18619->v), NM(1347), SITE(20823)); truthy(t32257) ? t32257 : get(element(RG_18581->v, rb_18620->v), NM(1347), SITE(20824)); })) ? f2232(({ const Value t32252 = L3_18624->v; ({ const Value t32253[] = {({ const Value t32254[] = {f2228(({ const Value t32255 = get(element(RG_18581->v, ra_18619->v), NM(1347), SITE(20818)); truthy(t32255) ? t32255 : get(element(RG_18581->v, ra_18619->v), NM(364), SITE(20819)); }), doy_18613), f2228(({ const Value t32256 = get(element(RG_18581->v, rb_18620->v), NM(1347), SITE(20820)); truthy(t32256) ? t32256 : get(element(RG_18581->v, rb_18620->v), NM(364), SITE(20821)); }), doy_18613), rt_18621->v}; call(G.mixc2_1626, undefined, t32254, uint32_t(3)); })}; invoke(t32252, NM(267), SITE(20822), t32253, uint32_t(1)); }); }), Value(0.7), snowy7_18655, white2_18618) : null); ground5_18659->v = f2232(({ const Value t32258 = L3_18624->v; ({ const Value t32259[] = {f2233(f2229(TX(629), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613), world_18569, bare6_18615)}; invoke(t32258, NM(267), SITE(20825), t32259, uint32_t(1)); }); }), Value(1.08), snowy7_18655, white2_18618); rock3_18660->v = f2232(({ const Value t32260 = L3_18624->v; ({ const Value t32261[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t32260, NM(267), SITE(20826), t32261, uint32_t(1)); }); }), Value(0.35), snowy7_18655, white2_18618); pale2_18661->v = ({ const Value t32262[] = {get(L3_18624->v, NM(48), SITE(20827)), G.WHITE8_1699, Value((0.12 * num(get(L3_18624->v, NM(263), SITE(20828)))))}; call(G.mixc2_1626, undefined, t32262, uint32_t(3)); }); line8_18662->v = ({ const Value t32263[] = {({ const Value t32264[] = {ground5_18659->v, ({ const Value t32265 = L3_18624->v; ({ const Value t32266[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t32265, NM(267), SITE(20829), t32266, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1626, undefined, t32264, uint32_t(3)); }), G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t32263, uint32_t(3)); }); Value line__18663 = (truthy(get(get(world_18569, NM(78), SITE(20830)), NM(848), SITE(20831))) ? ({ const Value t32267[] = {line8_18662->v, pale2_18661->v, Value(0.42)}; call(G.mixc2_1626, undefined, t32267, uint32_t(3)); }) : line8_18662->v);
airy2_18664->v = Value(function(w2234, "airy2", 1, {st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); tone3_18666->v = Value(function(w2236, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); smear_18667->v = Value((num(v_18577->v) * 0.03));
SP_18668->v = Value(G.STEP7_1694);
dew_18669->v = Value((truthy(get(here3_18595->v, NM(453), SITE(20833))) ? 0.0 : ({ double t32271 = (1.0 - num(f2221(TX(1762), RG_18581, ra_18619, rt_18621, rb_18620))); (t32271 * num(({ const Value t32268[] = {({ Value t32270 = f1960(made(SHAPE(350), {L3_18624->v, here3_18595->v, world_18569, st4_18570, RG_18581->v})); add(t32270, Value((0.8 * num(({ const Value t32269 = get(here3_18595->v, NM(1180), SITE(20832)); truthy(t32269) ? t32269 : Value(0.0); }))))); })}; call(G.clamp4_220, undefined, t32268, uint32_t(1)); }))); })));
if (!truthy(get(st4_18570, NM(1342), SITE(20834)))) {
(void)({ const Value t32272 = land_18585->v; ({ const Value t32273[] = {f3_18588->v}; invoke(t32272, NM(155), SITE(20835), t32273, uint32_t(1)); }); });
}
(void)({ const Value t32274 = c2_18567->v; invoke(t32274, NM(31), SITE(20836), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = c2_18567->v; invoke(t32275, NM(159), SITE(20837), nullptr, uint32_t(0)); });
(void)({ const Value t32276 = c2_18567->v; ({ const Value t32277[] = {get(box10_18568, NM(7), SITE(20838)), get(box10_18568, NM(8), SITE(20839)), w_18572->v, h4_18573}; invoke(t32276, NM(214), SITE(20840), t32277, uint32_t(4)); }); });
(void)({ const Value t32278 = c2_18567->v; invoke(t32278, NM(290), SITE(20841), nullptr, uint32_t(0)); });
(void)({ const Value t32279 = TX(82); set(c2_18567->v, NM(156), t32279, SITE(20842)); t32279; });
(void)({ const Value t32280 = TX(666); set(c2_18567->v, NM(157), t32280, SITE(20843)); t32280; });
big3_18670->v = Value(function(w2237, "big3", 3, {st4_18570, Value(reinterpret_cast<uint64_t>(f3_18588), 0)}, 2));
note2_18671->v = null; Value CLOD2_18672 = null; kit__18673->v = null;

Value STILL_18675 = (((!truthy(get(st4_18570, NM(1342), SITE(20846))) && (!truthy(get(st4_18570, NM(295), SITE(20847))) || equal(get(st4_18570, NM(295), SITE(20848)), TX(1763)))) && !truthy(get(st4_18570, NM(1273), SITE(20849)))) ? ({ const Value t32282 = land_18585->v; Value t32281 = get(t32282, NM(1348), SITE(20844)); if (!truthy(t32281)) { t32281 = construct(G.Stills_1684, nullptr, uint32_t(0)); set(t32282, NM(1348), t32281, SITE(20845)); } t32281; }) : null);
if (truthy(STILL_18675)) {
{
Value q2_20744 = ({ const Value t32283 = c2_18567->v; invoke(t32283, NM(215), SITE(20850), nullptr, uint32_t(0)); }); Value p_20745 = ({ const Value t32284 = L3_18624->v; ({ const Value t32285[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t32284, NM(267), SITE(20851), t32285, uint32_t(1)); }); });
(void)({ const Value t32286 = STILL_18675; ({ const Value t32287[] = {(less(({ Value t32294; t32294 = ({ const Value t32295 = q2_20744; if (t32295.none()) goto L32293; get(t32295, NM(95), SITE(20855)); }); L32293: t32294; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t32288 = get(global(NM(1111), SITE(20852)), NM(1112), SITE(20853)); truthy(t32288) ? t32288 : Value(1.0); })))) : ({ const Value t32292 = ({ Value t32290; t32290 = ({ const Value t32291 = q2_20744; if (t32291.none()) goto L32289; get(t32291, NM(95), SITE(20854)); }); L32289: t32290; }); truthy(t32292) ? t32292 : Value(1.0); })), ({ Arr* t32296 = array(12); spread(t32296, p_20745); spread(t32296, get(L3_18624->v, NM(78), SITE(20856))); spread(t32296, get(L3_18624->v, NM(274), SITE(20857))); spread(t32296, get(L3_18624->v, NM(337), SITE(20858))); t32296->push(Value((num(get(L3_18624->v, NM(203), SITE(20859))) * 200.0))); t32296->push(Value((num(get(L3_18624->v, NM(1326), SITE(20860))) * 120.0))); t32296->push(Value((num(({ const Value t32297 = get(L3_18624->v, NM(84), SITE(20861)); truthy(t32297) ? t32297 : Value(0.0); })) * 50.0))); t32296->push(Value((num(white2_18618->v) * 200.0))); t32296->push(Value((num(hour_18642->v) * 100.0))); t32296->push(Value((num(get(L3_18624->v, NM(247), SITE(20862))) * 60.0))); t32296->push(Value((num(({ const Value t32298 = get(L3_18624->v, NM(1349), SITE(20863)); truthy(t32298) ? t32298 : Value(0.0); })) * 100.0))); t32296->push(Value((({ double t32299 = (num(sunX_18609->v) - num(carX_18598->v)); (t32299 * num(get(L3_18624->v, NM(1326), SITE(20864)))); }) * 0.1))); Value{t32296}; })}; invoke(t32286, NM(1188), SITE(20865), t32287, uint32_t(2)); }); });
}
}
Value still__18676 = Value(function(w2239, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2));
keep4_18677->v = Value(function(w2249, "keep4", 7, {STILL_18675, Value(reinterpret_cast<uint64_t>(c2_18567), 0), still__18676, box10_18568, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2));
Value seaAt_18679 = Value(function(w2254, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), world_18569, Value(reinterpret_cast<uint64_t>(RG_18581), 0)}, 2));
Box* coasts_18680 = box(get(land_18585->v, NM(1350), SITE(20866)));
if ((!truthy(coasts_18680->v) || (std::fabs((num(get(coasts_18680->v, NM(77), SITE(20867))) - num(s2_18590->v))) > 6000.0))) {
{
double S03_20792 = (std::floor((num(s2_18590->v) / 150.0)) * 150.0); Value l_20793 = Value(array()); Value gaps_20794 = Value(array()); bool first3_20795 = f2253(Value((S03_20792 - 42000.0)), world_18569, RG_18581);
bool was_20796 = first3_20795;
{ double q2_20797 = (S03_20792 - 41850.0);
for (; (q2_20797 <= (S03_20792 + 42000.0)); (void)(q2_20797 = (q2_20797 + 150.0))) {
{
bool on13_20798 = f2253(Value(q2_20797), world_18569, RG_18581);
if (!(on13_20798 == was_20796)) {
{
double a2_20799 = (q2_20797 - 150.0); double b_20800 = q2_20797;
{ double i_20801 = 0.0;
for (; (i_20801 < 8.0); (i_20801 = (i_20801 + 1.0))) {
{
double m3_20802 = (({ double t32302 = a2_20799; (t32302 + b_20800); }) / 2.0);
if (({ bool t32303 = f2253(Value(m3_20802), world_18569, RG_18581); (t32303 == was_20796); })) { (void)(a2_20799 = m3_20802);
 } else { (void)(b_20800 = m3_20802);
 }
}
} }
if (truthy(({ const Value t32306 = ({ const bool t32304 = on13_20798; !t32304 ? Value(t32304) : lengthOf(l_20793, SITE(20868)); }); !truthy(t32306) ? t32306 : Value((({ double t32305 = b_20800; (t32305 - num(element(l_20793, (num(lengthOf(l_20793, SITE(20869))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t32307 = gaps_20794; ({ const Value t32308[] = {listed({Value((num(({ const Value t32309 = l_20793; invoke(t32309, NM(202), SITE(20870), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20800 + 2.0))})}; invoke(t32307, NM(2), SITE(20871), t32308, uint32_t(1)); }); });
} else {
(void)({ const Value t32310 = l_20793; ({ const Value t32311[] = {Value(b_20800)}; invoke(t32310, NM(2), SITE(20872), t32311, uint32_t(1)); }); });
}
(void)(was_20796 = on13_20798);
}
}
}
} }
(void)(coasts_18680->v = ({ const Value t32312 = made(SHAPE(351), {s2_18590->v, l_20793, gaps_20794}); set(land_18585->v, NM(1350), t32312, SITE(20873)); t32312; }));
}
}

water5_18682->v = Value(false);
inTunnel_18683->v = ({ const bool t32313 = !equal(get(st4_18570, NM(295), SITE(20874)), TX(1268)); !t32313 ? Value(t32313) : deep4_18594; });
bool rowsOnly_18684 = equal(get(st4_18570, NM(295), SITE(20875)), TX(1764));
if (((!truthy(inTunnel_18683->v) && !truthy(get(st4_18570, NM(1342), SITE(20876)))) && !rowsOnly_18684)) {
{
Value g_20806 = undefined;
(void)({ Value t32316 = c2_18567->v; ({ const Value t32315 = ({ const Value t32314[] = {get(L3_18624->v, NM(274), SITE(20877))}; call(G.css2_1625, undefined, t32314, uint32_t(1)); }); set(t32316, NM(25), t32315, SITE(20878)); t32315; }); });
(void)({ const Value t32317 = c2_18567->v; ({ const Value t32318[] = {get(box10_18568, NM(7), SITE(20879)), Value((num(yh_18600->v) - 1.0)), w_18572->v, Value(((num(bot_18601->v) - num(yh_18600->v)) + 1.0))}; invoke(t32317, NM(44), SITE(20880), t32318, uint32_t(4)); }); });
(void)({ Value t32319 = c2_18567->v; Value t32320 = get(box10_18568, NM(7), SITE(20881)); Value t32321 = get(box10_18568, NM(8), SITE(20882)); double t32322 = (num(yh_18600->v) - num(get(box10_18568, NM(8), SITE(20883)))); f1959(t32319, L3_18624->v, t32320, t32321, w_18572->v, t32322, Value(equal(get(st4_18570, NM(295), SITE(20884)), TX(1268)))); });
Value cx_20807 = ({ Value t32323 = get(box10_18568, NM(7), SITE(20885)); add(t32323, Value((num(w_18572->v) * 0.5))); }); Value turn6_20808 = Value(function(w2256, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_18605), 0), st4_18570, Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), cx_20807, Value(reinterpret_cast<uint64_t>(yh_18600), 0)}, 2));
Value space2_20809 = ({ const Value t32324 = get(L3_18624->v, NM(1349), SITE(20886)); truthy(t32324) ? t32324 : Value(0.0); }); Value faint_20810 = ({ const Value t32325[] = {({ const Value t32326[] = {L3_18624->v}; call(G.limitMag_1668, undefined, t32326, uint32_t(1)); }), Value(7.0), space2_20809}; call(G.mix3_221, undefined, t32325, uint32_t(3)); }); double clear2_20811 = ({ double t32334 = (num(space2_20809) * num(({ const Value t32327[] = {Value(1.5), Value(0.42), get(L3_18624->v, NM(263), SITE(20887))}; call(G.mix3_221, undefined, t32327, uint32_t(3)); }))); Jmax(t32334, ({ double t32333 = ({ double t32331 = ({ double t32330 = ({ Value t32329 = get(L3_18624->v, NM(326), SITE(20888)); (num(t32329) * (1.0 - num(({ const Value t32328[] = {get(here3_18595->v, NM(186), SITE(20889)), Value(0.1), Value(0.95)}; call(G.ease_223, undefined, t32328, uint32_t(3)); })))); }); (t32330 * (1.0 - (0.6 * num(get(here3_18595->v, NM(365), SITE(20890)))))); }); (t32331 * (1.0 - (0.45 * num(get(L3_18624->v, NM(325), SITE(20891)))))); }); (t32333 * (1.0 - num(({ const Value t32332[] = {get(L3_18624->v, NM(1147), SITE(20892)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t32332, uint32_t(3)); })))); })); });
if ((clear2_20811 > 0.01)) {
{
Value q2_20817 = ({ const Value t32336 = G.drawRoad_6183; Value t32335 = get(t32336, NM(321), SITE(20893)); if (!truthy(t32335)) { t32335 = made(SHAPE(352), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t32336, NM(321), t32335, SITE(20894)); } t32335; }); Value at14_20818 = listed({get(sky2_18606->v, NM(514), SITE(20895)), view10_18605->v, w_18572->v, ({ Value t32337 = get(box10_18568, NM(7), SITE(20896)); add(t32337, Value((num(yh_18600->v) * 10000.0))); })});
if (truthy(({ const Value t32338 = at14_20818; ({ const Value t32339[] = {Value(function(w2257, "", 2, {q2_20817}, 2))}; invoke(t32338, NM(55), SITE(20897), t32339, uint32_t(1)); }); }))) {
{
(void)({ const Value t32340 = at14_20818; set(q2_20817, NM(53), t32340, SITE(20898)); t32340; });
(void)({ const double t32341 = 0.0; set(get(q2_20817, NM(183), SITE(20899)), NM(54), Value(t32341), SITE(20900)); t32341; });
for (Walk t32342(G.STARS_1708); t32342.next();) { const Value t32343 = listOf(t32342.now()); Value ra2_20821 = element(t32343, 0.0); Value de_20822 = element(t32343, 1.0); Value mag_20823 = element(t32343, 2.0);
{
Value a2_20824 = ({ const Value t32344[] = {Value(({ Value t32346 = get(sky2_18606->v, NM(514), SITE(20901)); (num(t32346) - ({ double t32345 = (num(ra2_20821) * 15.0); (t32345 * G.RAD7_1689); })); })), Value((num(de_20822) * G.RAD7_1689)), get(world_18569, NM(394), SITE(20902))}; call(G.altaz_670, undefined, t32344, uint32_t(3)); });
if (less(get(a2_20824, NM(324), SITE(20903)), Value(0.02), 0)) {
continue;
}
Value p_20825 = ({ Value t32347 = get(a2_20824, NM(327), SITE(20904)); f2256(t32347, get(a2_20824, NM(324), SITE(20905)), view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600); });
if (truthy(({ const Value t32352 = ({ const Value t32350 = ({ const Value t32349 = p_20825; !truthy(t32349) ? t32349 : Value(({ Value t32348 = element(p_20825, 0.0); less(t32348, get(box10_18568, NM(7), SITE(20906)), 1); })); }); !truthy(t32350) ? t32350 : Value(less(element(p_20825, 0.0), right_18602->v, 0)); }); !truthy(t32352) ? t32352 : Value(({ Value t32351 = element(p_20825, 1.0); less(t32351, get(box10_18568, NM(8), SITE(20907)), 1); })); }))) {
(void)({ const Value t32353 = get(q2_20817, NM(183), SITE(20908)); ({ const Value t32354[] = {listed({element(p_20825, 0.0), element(p_20825, 1.0), Value(({ Value t32357 = ({ const Value t32355[] = {Value((1.06 - (num(mag_20823) * 0.155)))}; call(G.clamp4_220, undefined, t32355, uint32_t(1)); }); (num(t32357) * num(({ const Value t32356[] = {get(a2_20824, NM(324), SITE(20909)), Value(0.01), Value(0.16)}; call(G.ease_223, undefined, t32356, uint32_t(3)); }))); })), Value((less(mag_20823, Value(1.0), 0) ? 1.9 : (less(mag_20823, Value(2.3), 0) ? 1.5 : (less(mag_20823, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20823})}; invoke(t32353, NM(2), SITE(20910), t32354, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t32358 = TX(1765); set(c2_18567->v, NM(25), t32358, SITE(20911)); t32358; });
for (Walk t32359(get(q2_20817, NM(183), SITE(20912))); t32359.next();) { const Value t32360 = listOf(t32359.now()); Value X_20826 = element(t32360, 0.0); Value Y2_20827 = element(t32360, 1.0); Value b_20828 = element(t32360, 2.0); Value r_20829 = element(t32360, 3.0); Value mag_20830 = element(t32360, 4.0);
{
double a2_20831 = ({ double t32362 = (num(b_20828) * clear2_20811); (t32362 * num(({ const Value t32361[] = {Value(((num(faint_20810) - num(mag_20830)) / 1.6))}; call(G.clamp4_220, undefined, t32361, uint32_t(1)); }))); });
if ((a2_20831 < 0.02)) {
continue;
}
(void)({ const double t32363 = a2_20831; set(c2_18567->v, NM(45), Value(t32363), SITE(20913)); t32363; });
Value e_20832 = (truthy(space2_20809) ? Value((num(r_20829) * 1.25)) : r_20829);
(void)({ const Value t32364 = c2_18567->v; ({ const Value t32365[] = {Value((num(X_20826) - (num(e_20832) / 2.0))), Value((num(Y2_20827) - (num(e_20832) / 2.0))), e_20832, e_20832}; invoke(t32364, NM(44), SITE(20914), t32365, uint32_t(4)); }); });
}
}
(void)({ const double t32366 = 1.0; set(c2_18567->v, NM(45), Value(t32366), SITE(20915)); t32366; });
}
}

if (truthy(({ const bool t32367 = !truthy(get(get(world_18569, NM(78), SITE(20916)), NM(848), SITE(20917))); !t32367 ? Value(t32367) : get(sky2_18606->v, NM(513), SITE(20918)); }))) {
for (Walk t32368(get(sky2_18606->v, NM(513), SITE(20919))); t32368.next();) { Value o_20852 = t32368.now();
{
if (less(get(o_20852, NM(324), SITE(20920)), Value(0.015), 0)) {
continue;
}
double a2_20853 = ({ double t32380 = ({ double t32378 = ({ double t32377 = ({ double t32375 = ({ double t32373 = (1.0 - (0.75 * num(({ const Value t32369[] = {sunEl_18607->v, Value((-4.0)), Value(6.0)}; call(G.ease_223, undefined, t32369, uint32_t(3)); })))); (t32373 * num(({ const Value t32370[] = {Value((({ Value t32372 = ({ const Value t32371[] = {L3_18624->v}; call(G.limitMag_1668, undefined, t32371, uint32_t(1)); }); (num(t32372) - num(get(o_20852, NM(516), SITE(20921)))); }) / 2.2))}; call(G.clamp4_220, undefined, t32370, uint32_t(1)); }))); }); (t32375 * (1.0 - num(({ const Value t32374[] = {get(here3_18595->v, NM(186), SITE(20922)), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t32374, uint32_t(3)); })))); }); (t32377 * (1.0 - num(({ const Value t32376[] = {get(L3_18624->v, NM(1147), SITE(20923)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t32376, uint32_t(3)); })))); }); (t32378 * (1.0 - (0.5 * num(get(here3_18595->v, NM(365), SITE(20924)))))); }); (t32380 * num(({ const Value t32379[] = {get(o_20852, NM(324), SITE(20925)), Value(0.015), Value(0.09)}; call(G.ease_223, undefined, t32379, uint32_t(3)); }))); });
if ((a2_20853 < 0.03)) {
continue;
}
Value p_20854 = ({ Value t32381 = get(o_20852, NM(327), SITE(20926)); f2256(t32381, get(o_20852, NM(324), SITE(20927)), view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600); });
if ((((!truthy(p_20854) || ({ Value t32382 = element(p_20854, 0.0); less(t32382, get(box10_18568, NM(7), SITE(20928)), 0); })) || less(element(p_20854, 0.0), right_18602->v, 1)) || ({ Value t32383 = element(p_20854, 1.0); less(t32383, get(box10_18568, NM(8), SITE(20929)), 0); }))) {
continue;
}
Value r_20855 = ({ const Value t32384[] = {Value((1.5 - (0.22 * num(get(o_20852, NM(516), SITE(20930)))))), Value(0.9), Value(2.3)}; call(G.clamp4_220, undefined, t32384, uint32_t(3)); });
if (less(get(o_20852, NM(516), SITE(20931)), Value((-1.5)), 0)) {
{
Value g2_20856 = ({ const Value t32385 = c2_18567->v; ({ const Value t32386[] = {element(p_20854, 0.0), element(p_20854, 1.0), Value(0.0), element(p_20854, 0.0), element(p_20854, 1.0), Value((num(r_20855) * 5.0))}; invoke(t32385, NM(42), SITE(20932), t32386, uint32_t(6)); }); });
(void)({ const Value t32387 = g2_20856; ({ const Value t32388[] = {Value(0.0), ({ const Value t32389[] = {get(o_20852, NM(173), SITE(20933)), Value((0.34 * a2_20853))}; call(G.css2_1625, undefined, t32389, uint32_t(2)); })}; invoke(t32387, NM(43), SITE(20934), t32388, uint32_t(2)); }); });
(void)({ const Value t32390 = g2_20856; ({ const Value t32391[] = {Value(0.35), ({ const Value t32392[] = {get(o_20852, NM(173), SITE(20935)), Value((0.08 * a2_20853))}; call(G.css2_1625, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(43), SITE(20936), t32391, uint32_t(2)); }); });
(void)({ const Value t32393 = g2_20856; ({ const Value t32394[] = {Value(1.0), ({ const Value t32395[] = {get(o_20852, NM(173), SITE(20937)), Value(0.0)}; call(G.css2_1625, undefined, t32395, uint32_t(2)); })}; invoke(t32393, NM(43), SITE(20938), t32394, uint32_t(2)); }); });
(void)({ const Value t32396 = g2_20856; set(c2_18567->v, NM(25), t32396, SITE(20939)); t32396; });
(void)({ const Value t32397 = c2_18567->v; ({ const Value t32398[] = {Value(({ Value t32399 = element(p_20854, 0.0); (num(t32399) - (num(r_20855) * 5.0)); })), Value(({ Value t32400 = element(p_20854, 1.0); (num(t32400) - (num(r_20855) * 5.0)); })), Value((num(r_20855) * 10.0)), Value((num(r_20855) * 10.0))}; invoke(t32397, NM(44), SITE(20940), t32398, uint32_t(4)); }); });
}
}
(void)({ Value t32403 = c2_18567->v; ({ const Value t32402 = ({ const Value t32401[] = {get(o_20852, NM(173), SITE(20941)), Value(a2_20853)}; call(G.css2_1625, undefined, t32401, uint32_t(2)); }); set(t32403, NM(25), t32402, SITE(20942)); t32402; }); });
(void)({ const Value t32404 = c2_18567->v; invoke(t32404, NM(159), SITE(20943), nullptr, uint32_t(0)); });
(void)({ const Value t32405 = c2_18567->v; ({ const Value t32406[] = {element(p_20854, 0.0), element(p_20854, 1.0), Value((num(r_20855) * 0.62)), Value(0.0), Value(G.TAU33_1688)}; invoke(t32405, NM(175), SITE(20944), t32406, uint32_t(5)); }); });
(void)({ const Value t32407 = c2_18567->v; invoke(t32407, NM(161), SITE(20945), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_18607->v, Value((-3.4)), 1)) {
(void)({ Value t32411 = get(sky2_18606->v, NM(262), SITE(20946)); f2258(t32411, ({ Value t32410 = ({ const Value t32408[] = {Value(5.5), Value(8.5), get(L3_18624->v, NM(619), SITE(20947))}; call(G.mix3_221, undefined, t32408, uint32_t(3)); }); (num(t32410) * num(({ const Value t32409[] = {Value(1.0), Value((num(k_18587->v) / 11.0)), Value(0.6)}; call(G.mix3_221, undefined, t32409, uint32_t(3)); }))); }), undefined, turn6_20808, box10_18568, k_18587, here3_18595, L3_18624, world_18569, sunEl_18607, c2_18567, view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600, RG_18581, ra_18619, rt_18621, rb_18620); });
}
if (!truthy(get(get(world_18569, NM(78), SITE(20948)), NM(848), SITE(20949)))) {
(void)f2258(get(sky2_18606->v, NM(325), SITE(20950)), 5.2, Value(true), turn6_20808, box10_18568, k_18587, here3_18595, L3_18624, world_18569, sunEl_18607, c2_18567, view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600, RG_18581, ra_18619, rt_18621, rb_18620);
}
(void)f1975(world_18569, view10_18605, c2_18567, L3_18624, box10_18568, right_18602, w_18572, yh_18600, f3_18588, dz_18580, s2_18590, st4_18570, time_18582, here__18622, sky2_18606, sunX_18609, sunEl_18607, carX_18598, here3_18595, k_18587, PX_18603, PY_18604, H0_18597);
(void)({ Value t32413 = made(SHAPE(353), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, box10_18568, right_18602->v, yh_18600->v, f3_18588->v, here3_18595->v, world_18569, st4_18570, time_18582->v, s2_18590->v, sky2_18606->v, view10_18605->v}); f1717(t32413, ({ const Value t32412[] = {world_18569}; call(G.heavenOf_1438, undefined, t32412, uint32_t(1)); })); });
(void)({ Value t32415; t32415 = ({ const Value t32416 = WX_18625->v; if (t32416.none()) goto L32414; ({ const Value t32417[] = {made(SHAPE(354), {c2_18567->v, box10_18568, right_18602->v, f3_18588->v, s2_18590->v, st4_18570, G.css2_1625, G.mixc2_1626, L3_18624->v, yh_18600->v, here3_18595->v, PX_18603->v, line8_18662->v, G.WHITE8_1699})}; invoke(t32416, NM(321), SITE(20951), t32417, uint32_t(1)); }); }); L32414: t32415; });
(void)f1983(turn6_20808, clear2_20811, time_18582, world_18569, view10_18605, here3_18595, box10_18568, w_18572, f3_18588, st4_18570, yh_18600, L3_18624, c2_18567, h4_18573);
(void)({ Value t32419; t32419 = ({ const Value t32420 = get(world_18569, NM(78), SITE(20952)); const Value t32421 = get(t32420, NM(1351), SITE(20953)); if (t32421.none()) goto L32418; ({ const Value t32422[] = {made(SHAPE(355), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, box10_18568, right_18602->v, yh_18600->v, turn6_20808, sky2_18606->v, Value(clear2_20811), time_18582->v, here3_18595->v, world_18569, s2_18590->v, f3_18588->v, PX_18603->v, PY_18604->v, st4_18570})}; call(t32421, t32420, t32422, uint32_t(1)); }); }); L32418: t32419; });
(void)(water5_18682->v = Value(f1987(w_18572, f3_18588, seaAt_18679, s2_18590, world_18569, L3_18624, here3_18595, c2_18567, yh_18600, bot_18601, box10_18568, sunEl_18607, right_18602, k_18587, pale2_18661, view10_18605, st4_18570, sky2_18606, PX_18603, PY_18604, dz_18580, time_18582, WX_18625, H0_18597, carX_18598)));
(void)f1985(turn6_20808, sky2_18606, here3_18595, L3_18624, sunEl_18607, world_18569, s2_18590, st4_18570, f3_18588, c2_18567);
Value bolt2_20813 = f1972(world_18569, land_18585->v, time_18582->v, here3_18595->v);
if (truthy(bolt2_20813)) {
{
double lum2_20857 = ({ Value t32423 = get(bolt2_20813, NM(135), SITE(20954)); (num(t32423) * (1.0 - (num(get(bolt2_20813, NM(1337), SITE(20955))) / 11000.0))); });
(void)({ Value t32426 = c2_18567->v; ({ const Value t32425 = ({ const Value t32424[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20857))}; call(G.css2_1625, undefined, t32424, uint32_t(2)); }); set(t32426, NM(25), t32425, SITE(20956)); t32425; }); });
(void)({ const Value t32427 = c2_18567->v; ({ const Value t32428[] = {get(box10_18568, NM(7), SITE(20957)), get(box10_18568, NM(8), SITE(20958)), w_18572->v, h4_18573}; invoke(t32427, NM(44), SITE(20959), t32428, uint32_t(4)); }); });
if (less(get(bolt2_20813, NM(1337), SITE(20960)), Value(5200.0), 0)) {
{
Value X_20858 = ({ Value t32429 = get(box10_18568, NM(7), SITE(20961)); add(t32429, Value(((0.08 + (0.84 * num(get(bolt2_20813, NM(53), SITE(20962))))) * num(w_18572->v)))); }); Value Y2_20859 = get(box10_18568, NM(8), SITE(20963));
double foot8_20860 = (num(yh_18600->v) - 3.0);
(void)({ const Value t32430 = c2_18567->v; invoke(t32430, NM(159), SITE(20964), nullptr, uint32_t(0)); });
(void)({ const Value t32431 = c2_18567->v; ({ const Value t32432[] = {X_20858, Y2_20859}; invoke(t32431, NM(166), SITE(20965), t32432, uint32_t(2)); }); });
{ double i_20861 = 1.0;
for (; less(Y2_20859, Value(foot8_20860), 0); (i_20861 = (i_20861 + 1.0))) {
{
(void)(X_20858 = ({ Value t32435 = X_20858; add(t32435, Value(((num(({ const Value t32434[] = {get(world_18569, NM(106), SITE(20966)), Value(1310.0), get(bolt2_20813, NM(115), SITE(20967)), Value(i_20861)}; call(G.hash_224, undefined, t32434, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20859 = ({ Value t32437 = Y2_20859; add(t32437, Value((5.0 + (7.0 * num(({ const Value t32436[] = {get(world_18569, NM(106), SITE(20968)), Value(1311.0), get(bolt2_20813, NM(115), SITE(20969)), Value(i_20861)}; call(G.hash_224, undefined, t32436, uint32_t(4)); })))))); }));
(void)({ const Value t32438 = c2_18567->v; ({ const Value t32439[] = {X_20858, Value(Jmin(num(Y2_20859), foot8_20860))}; invoke(t32438, NM(165), SITE(20970), t32439, uint32_t(2)); }); });
if (less(({ const Value t32440[] = {get(world_18569, NM(106), SITE(20971)), Value(1312.0), get(bolt2_20813, NM(115), SITE(20972)), Value(i_20861)}; call(G.hash_224, undefined, t32440, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20862 = (less(({ const Value t32441[] = {get(world_18569, NM(106), SITE(20973)), Value(1313.0), get(bolt2_20813, NM(115), SITE(20974)), Value(i_20861)}; call(G.hash_224, undefined, t32441, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t32442 = c2_18567->v; ({ const Value t32443[] = {add(X_20858, Value((d_20862 * 9.0))), add(Y2_20859, Value(7.0))}; invoke(t32442, NM(165), SITE(20975), t32443, uint32_t(2)); }); });
(void)({ const Value t32444 = c2_18567->v; ({ const Value t32445[] = {add(X_20858, Value((d_20862 * 13.0))), add(Y2_20859, Value(15.0))}; invoke(t32444, NM(165), SITE(20976), t32445, uint32_t(2)); }); });
(void)({ const Value t32446 = c2_18567->v; ({ const Value t32447[] = {X_20858, Y2_20859}; invoke(t32446, NM(166), SITE(20977), t32447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t32448 = TX(82); set(c2_18567->v, NM(156), t32448, SITE(20978)); t32448; });
(void)({ Value t32451 = c2_18567->v; ({ const Value t32450 = ({ const Value t32449[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20813, NM(135), SITE(20979)))))}; call(G.css2_1625, undefined, t32449, uint32_t(2)); }); set(t32451, NM(158), t32450, SITE(20980)); t32450; }); });
(void)({ const double t32452 = 4.0; set(c2_18567->v, NM(162), Value(t32452), SITE(20981)); t32452; });
(void)({ const Value t32453 = c2_18567->v; invoke(t32453, NM(163), SITE(20982), nullptr, uint32_t(0)); });
(void)({ Value t32456 = c2_18567->v; ({ const Value t32455 = ({ const Value t32454[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20813, NM(135), SITE(20983)))))}; call(G.css2_1625, undefined, t32454, uint32_t(2)); }); set(t32456, NM(158), t32455, SITE(20984)); t32455; }); });
(void)({ const double t32457 = 1.2; set(c2_18567->v, NM(162), Value(t32457), SITE(20985)); t32457; });
(void)({ const Value t32458 = c2_18567->v; invoke(t32458, NM(163), SITE(20986), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_18570, NM(1342), SITE(20987))) && !rowsOnly_18684)) {
{
(void)({ Value t32461 = c2_18567->v; ({ const Value t32460 = ({ const Value t32459[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1625, undefined, t32459, uint32_t(1)); }); set(t32461, NM(25), t32460, SITE(20988)); t32460; }); });
(void)({ const Value t32462 = c2_18567->v; ({ const Value t32463[] = {get(box10_18568, NM(7), SITE(20989)), get(box10_18568, NM(8), SITE(20990)), w_18572->v, h4_18573}; invoke(t32462, NM(44), SITE(20991), t32463, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_18570, NM(295), SITE(20992)), TX(1268))) {
{
(void)({ const Value t32464 = c2_18567->v; invoke(t32464, NM(38), SITE(20993), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18624->v, here3_18595->v, view10_18605->v, f3_18588->v, yh_18600->v});
}
}
seaNow_18691->v = Value((f2230(ra_18619->v, RG_18581) || (f2230(rb_18620->v, RG_18581) && less(rt_18621->v, Value(0.0), 1)))); Value lane3_18692 = ({ const Value t32465 = world_18569; ({ const Value t32466[] = {s2_18590->v}; invoke(t32465, NM(401), SITE(20994), t32466, uint32_t(1)); }); }); FARS2_18696->v = f2259(s2_18590->v, world_18569); motor_18697->v = Value(less(FARS2_18696->v, Value(41.0), 1));
Value DIRTY_18698 = ({ const Value t32468 = G.drawRoad_6183; Value t32467 = get(t32468, NM(1352), SITE(20995)); if (!truthy(t32467)) { t32467 = ({ const Value t32469[] = {Value(400.0)}; construct(global(NM(1137), SITE(20997)), t32469, uint32_t(1)); }); set(t32468, NM(1352), t32467, SITE(20996)); } t32467; }); Value BLIND_18699 = ({ const Value t32471 = G.drawRoad_6183; Value t32470 = get(t32471, NM(1353), SITE(20998)); if (!truthy(t32470)) { t32470 = ({ const Value t32472[] = {Value(400.0)}; construct(global(NM(1137), SITE(21000)), t32472, uint32_t(1)); }); set(t32471, NM(1353), t32470, SITE(20999)); } t32470; }); double dX_18700 = 1.6; X02_18701->v = Value((std::floor(((num(s2_18590->v) - (({ double t32473 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21001)))) + 6.0); (t32473 * num(add(Value(G.MOST9_1697), dz_18580->v))); }) / num(f3_18588->v))) / dX_18700)) * dX_18700)); X12_18702->v = add(s2_18590->v, Value((({ double t32474 = ((num(right_18602->v) - num(carX_18598->v)) + 6.0); (t32474 * num(add(Value(G.MOST9_1697), dz_18580->v))); }) / num(f3_18588->v)))); double M7_18703 = Jmin(398.0, std::ceil(((num(X12_18702->v) - num(X02_18701->v)) / dX_18700))); Value P14_18704 = ({ const Value t32476 = G.drawRoad_6183; Value t32475 = get(t32476, NM(221), SITE(21002)); if (!truthy(t32475)) { t32475 = ({ const Value t32477[] = {Value(400.0)}; construct(global(NM(510), SITE(21004)), t32477, uint32_t(1)); }); set(t32476, NM(221), t32475, SITE(21003)); } t32475; }); Value V3_18705 = ({ const Value t32479 = G.drawRoad_6183; Value t32478 = get(t32479, NM(167), SITE(21005)); if (!truthy(t32478)) { t32478 = ({ const Value t32480[] = {Value(400.0)}; construct(global(NM(510), SITE(21007)), t32480, uint32_t(1)); }); set(t32479, NM(167), t32478, SITE(21006)); } t32478; }); Value A3_18706 = ({ const Value t32482 = G.drawRoad_6183; Value t32481 = get(t32482, NM(1294), SITE(21008)); if (!truthy(t32481)) { t32481 = ({ const Value t32483[] = {Value(400.0)}; construct(global(NM(510), SITE(21010)), t32483, uint32_t(1)); }); set(t32482, NM(1294), t32481, SITE(21009)); } t32481; }); Value N__18707 = ({ const Value t32485 = G.drawRoad_6183; Value t32484 = get(t32485, NM(1354), SITE(21011)); if (!truthy(t32484)) { t32484 = ({ const Value t32486[] = {Value(400.0)}; construct(global(NM(510), SITE(21013)), t32486, uint32_t(1)); }); set(t32485, NM(1354), t32484, SITE(21012)); } t32484; });
Value Q__18708 = ({ const Value t32488 = G.drawRoad_6183; Value t32487 = get(t32488, NM(1355), SITE(21014)); if (!truthy(t32487)) { t32487 = Value(array()); set(t32488, NM(1355), t32487, SITE(21015)); } t32487; });
{ double i_20867 = 0.0;
for (; (i_20867 <= M7_18703); (i_20867 = (i_20867 + 1.0))) {
{
double X_20868 = num(add(X02_18701->v, Value((i_20867 * dX_18700)))); Value q2_20869 = ({ double t32493 = i_20867; ({ const Value t32492 = ({ const Value t32490 = world_18569; ({ const Value t32491[] = {Value(X_20868)}; invoke(t32490, NM(116), SITE(21016), t32491, uint32_t(1)); }); }); put(Q__18708, Value(t32493), t32492); t32492; }); });
(void)({ double t32497 = i_20867; ({ const Value t32496 = ({ const Value t32494 = world_18569; ({ const Value t32495[] = {Value(X_20868)}; invoke(t32494, NM(40), SITE(21017), t32495, uint32_t(1)); }); }); put(P14_18704, Value(t32497), t32496); t32496; }); });
(void)({ double t32501 = i_20867; ({ const Value t32500 = ({ const Value t32498 = land_18585->v; ({ const Value t32499[] = {Value(X_20868), Value(30.0)}; invoke(t32498, NM(306), SITE(21018), t32499, uint32_t(2)); }); }); put(V3_18705, Value(t32501), t32500); t32500; }); });
(void)({ double t32504 = i_20867; ({ const Value t32503 = ({ const Value t32502[] = {q2_20869}; call(G.farOf_238, undefined, t32502, uint32_t(1)); }); put(A3_18706, Value(t32504), t32503); t32503; }); });
(void)({ double t32507 = i_20867; ({ const Value t32506 = ({ const Value t32505[] = {q2_20869}; call(G.nearOf_237, undefined, t32505, uint32_t(1)); }); put(N__18707, Value(t32507), t32506); t32506; }); });
}
} }
(void)({ const double t32508 = (M7_18703 + 1.0); set(Q__18708, NM(54), Value(t32508), SITE(21019)); t32508; });
{
Value t_20870 = (truthy(inTunnel_18683->v) ? Value(0.0) : get(L3_18624->v, NM(1326), SITE(21020))); Value day17_20871 = (truthy(inTunnel_18683->v) ? Value(0.0) : get(L3_18624->v, NM(263), SITE(21021)));
(void)({ Value t32514 = c2_18567->v; f167(t32514, made(SHAPE(357), {Value((truthy(inTunnel_18683->v) ? 0.0 : ({ Value t32510 = ({ const Value t32509 = get(L3_18624->v, NM(84), SITE(21022)); truthy(t32509) ? t32509 : Value(0.0); }); (num(t32510) * (0.45 + (0.9 * num(t_20870)))); }))), Value((1.0 - (0.45 * num(t_20870)))), ({ const Value t32511[] = {({ const Value t32512[] = {G.WHITE8_1699, get(L3_18624->v, NM(274), SITE(21023)), Value(0.35)}; call(G.mixc2_1626, undefined, t32512, uint32_t(3)); }), get(L3_18624->v, NM(231), SITE(21024)), Value((0.8 * num(t_20870)))}; call(G.mixc2_1626, undefined, t32511, uint32_t(3)); }), Value(({ double t32513 = (0.015 + (0.15 * num(day17_20871))); (t32513 + (0.22 * num(t_20870))); })), Value((0.1 + (0.13 * num(day17_20871)))), Value((num(w_18572->v) * 0.45)), get(L3_18624->v, NM(203), SITE(21025))})); });
}
near13_18709->v = ({ const Value t32515 = world_18569; ({ const Value t32516[] = {Value((num(X02_18701->v) - 2300.0)), add(X12_18702->v, Value(2300.0))}; invoke(t32515, NM(74), SITE(21026), t32516, uint32_t(2)); }); }); Value bridges_18710 = ({ const Value t32517 = near13_18709->v; ({ const Value t32518[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0)}, 2))}; invoke(t32517, NM(52), SITE(21027), t32518, uint32_t(1)); }); }); tunnels_18711->v = ({ const Value t32519 = near13_18709->v; ({ const Value t32520[] = {Value(function(w2263, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0)}, 2))}; invoke(t32519, NM(52), SITE(21028), t32520, uint32_t(1)); }); }); stations_18712->v = ({ const Value t32521 = near13_18709->v; ({ const Value t32522[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t32521, NM(52), SITE(21029), t32522, uint32_t(1)); }); }); stop2_18713->v = ({ const Value t32525 = ({ const Value t32523 = stations_18712->v; ({ const Value t32524[] = {Value(function(w2265, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0)}, 2))}; invoke(t32523, NM(355), SITE(21030), t32524, uint32_t(1)); }); }); truthy(t32525) ? t32525 : null; });
blocked_18715->v = Value(function(w2267, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0)}, 2)); clearOf_18716->v = Value(function(w2268, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18709), 0)}, 2));
Value cuts2_18717 = (truthy(inTunnel_18683->v) ? Value(array()) : ({ const Value t32526 = land_18585->v; ({ const Value t32527[] = {Value((num(X02_18701->v) - 20.0)), add(X12_18702->v, Value(20.0))}; invoke(t32526, NM(1356), SITE(21031), t32527, uint32_t(2)); }); }));
{
Value list5_20885 = get(land_18585->v, NM(1357), SITE(21032));
for (Walk t32528(({ const Value t32529 = get(land_18585->v, NM(1133), SITE(21033)); truthy(t32529) ? t32529 : Value(array()); })); t32528.next();) { Value q2_20886 = t32528.now();
{
Value what_20887 = ({ const Value t32534 = ({ Value t32530 = G.VOICE2_1742; element(t32530, get(q2_20886, NM(64), SITE(21034))); }); truthy(t32534) ? t32534 : ({ Value t32532; t32532 = ({ const Value t32533 = get(get(world_18569, NM(78), SITE(21035)), NM(1358), SITE(21036)); if (t32533.none()) goto L32531; element(t32533, get(q2_20886, NM(64), SITE(21037))); }); L32531: t32532; }); });
if (((!truthy(what_20887) || (std::fabs((num(get(q2_20886, NM(77), SITE(21038))) - num(s2_18590->v))) > 85.0)) || less(get(L3_18624->v, NM(203), SITE(21039)), Value(0.6), 1))) {
continue;
}
Value t_20888 = ({ const Value t32535 = list5_20885; ({ const Value t32536[] = {get(q2_20886, NM(110), SITE(21040))}; invoke(t32535, NM(176), SITE(21041), t32536, uint32_t(1)); }); });
if (equal(t_20888, ({ 0.0; undefined; }))) {
{
if (less(get(list5_20885, NM(177), SITE(21042)), Value(60.0), 1)) {
(void)({ const Value t32537 = list5_20885; invoke(t32537, NM(178), SITE(21043), nullptr, uint32_t(0)); });
}
(void)({ const Value t32538 = list5_20885; ({ const Value t32539[] = {get(q2_20886, NM(110), SITE(21044)), add(time_18582->v, Value((6.0 * num(({ const Value t32540[] = {get(q2_20886, NM(110), SITE(21045)), Value((num(time_18582->v) * 10.0))}; call(G.hash_224, undefined, t32540, uint32_t(2)); })))))}; invoke(t32538, NM(179), SITE(21046), t32539, uint32_t(2)); }); });
}
} else {
if (less(time_18582->v, t_20888, 1)) {
{
(void)({ const Value t32541 = list5_20885; ({ const Value t32542[] = {get(q2_20886, NM(110), SITE(21047)), ({ Value t32544 = add(time_18582->v, Value(3.0)); add(t32544, Value((14.0 * num(({ const Value t32543[] = {get(q2_20886, NM(110), SITE(21048)), Value((num(time_18582->v) * 10.0))}; call(G.hash_224, undefined, t32543, uint32_t(2)); }))))); })}; invoke(t32541, NM(179), SITE(21049), t32542, uint32_t(2)); }); });
if (less(lengthOf(get(land_18585->v, NM(1336), SITE(21050)), SITE(21051)), Value(12.0), 0)) {
(void)({ const Value t32545 = get(land_18585->v, NM(1336), SITE(21052)); ({ const Value t32546[] = {made(SHAPE(346), {what_20887, get(q2_20886, NM(108), SITE(21053)), ({ const Value t32547[] = {Value(((num(get(q2_20886, NM(77), SITE(21054))) - num(s2_18590->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t32547, uint32_t(3)); })})}; invoke(t32545, NM(2), SITE(21055), t32546, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18719 = (truthy(({ const Value t32558 = inTunnel_18683->v; truthy(t32558) ? t32558 : get(get(world_18569, NM(78), SITE(21063)), NM(848), SITE(21064)); })) ? Value(array()) : ({ const Value t32556 = ({ const Value t32550 = ({ const Value t32548 = get(land_18585->v, NM(334), SITE(21056)); ({ const Value t32549[] = {Value((num(X02_18701->v) - 200.0)), add(X12_18702->v, Value(200.0))}; invoke(t32548, NM(74), SITE(21057), t32549, uint32_t(2)); }); }); ({ const Value t32551[] = {({ const Value t32554 = ({ const Value t32552 = get(land_18585->v, NM(334), SITE(21058)); ({ const Value t32553[] = {Value((num(s2_18590->v) - 14000.0)), add(s2_18590->v, Value(14000.0))}; invoke(t32552, NM(74), SITE(21059), t32553, uint32_t(2)); }); }); ({ const Value t32555[] = {Value(function(w2270, "", 1, {}, 2))}; invoke(t32554, NM(52), SITE(21060), t32555, uint32_t(1)); }); })}; invoke(t32550, NM(386), SITE(21061), t32551, uint32_t(1)); }); }); ({ const Value t32557[] = {Value(function(w2271, "", 3, {Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), box10_18568, Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(right_18602), 0)}, 2))}; invoke(t32556, NM(52), SITE(21062), t32557, uint32_t(1)); }); }));
(void)({ const double t32559 = 0.0; set(get(land_18585->v, NM(329), SITE(21065)), NM(54), Value(t32559), SITE(21066)); t32559; });
Value held5_18720 = ({ const Value t32563 = ({ const bool t32560 = !truthy(inTunnel_18683->v); !t32560 ? Value(t32560) : water5_18682->v; }); !truthy(t32563) ? t32563 : ({ const Value t32561 = listed({ra_18619->v, rb_18620->v}); ({ const Value t32562[] = {Value(function(w2272, "", 1, {Value(reinterpret_cast<uint64_t>(RG_18581), 0)}, 2))}; invoke(t32561, NM(355), SITE(21067), t32562, uint32_t(1)); }); }); });
Value small11_18721 = ({ const Value t32564 = (truthy(inTunnel_18683->v) ? Value(array()) : f2082(s2_18590, world_18569, RG_18581, land_18585, motor_18697, PX_18603, box10_18568, f3_18588, dz_18580, right_18602, clearOf_18716, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613, rested_18765, carX_18598, near13_18709, cuts2_18717, rill_18647, seaNow_18691)); set(land_18585->v, NM(1133), t32564, SITE(21068)); t32564; }); Value air_18722 = ({ const Value t32565 = get(land_18585->v, NM(490), SITE(21069)); ({ const Value t32566[] = {made(SHAPE(358), {s2_18590->v, vel_18576->v, time_18582->v, get(L3_18624->v, NM(203), SITE(21070)), get(here3_18595->v, NM(103), SITE(21071)), get(here3_18595->v, NM(273), SITE(21072)), H0_18597->v, Value(((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21073)))) / num(f3_18588->v))), Value(((num(right_18602->v) - num(carX_18598->v)) / num(f3_18588->v))), Value((1.0 - num(bare6_18615->v))), autumn2_18614->v})}; invoke(t32565, NM(397), SITE(21074), t32566, uint32_t(1)); }); }); Value things20_18723 = (truthy(({ const Value t32585 = inTunnel_18683->v; truthy(t32585) ? t32585 : Value(rowsOnly_18684); })) ? Value(array()) : ({ const Value t32583 = ({ const Value t32573 = ({ const Value t32571 = ({ const Value t32569 = ({ const Value t32567 = world_18569; ({ const Value t32568[] = {Value((num(s2_18590->v) - 9000.0)), add(s2_18590->v, Value(16000.0)), TX(172)}; invoke(t32567, NM(74), SITE(21075), t32568, uint32_t(3)); }); }); ({ const Value t32570[] = {Value(function(w2273, "", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0)}, 2))}; invoke(t32569, NM(16), SITE(21076), t32570, uint32_t(1)); }); }); ({ const Value t32572[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0)}, 2))}; invoke(t32571, NM(52), SITE(21077), t32572, uint32_t(1)); }); }); ({ const Value t32574[] = {({ const Value t32575 = small11_18721; ({ const Value t32576[] = {Value(function(w2275, "", 1, {}, 2))}; invoke(t32575, NM(52), SITE(21078), t32576, uint32_t(1)); }); }), ({ const Value t32577 = air_18722; ({ const Value t32578[] = {made(SHAPE(359), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, PX_18603->v, PY_18604->v, f3_18588->v, dz_18580->v, time_18582->v, here3_18595->v, line8_18662->v})}; invoke(t32577, NM(1360), SITE(21079), t32578, uint32_t(1)); }); }), (truthy(WX_18625->v) ? ({ const Value t32579 = WX_18625->v; ({ const Value t32580[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t32579, NM(1361), SITE(21080), t32580, uint32_t(1)); }); }) : Value(array())), ({ const Value t32581 = lakes2_18719; ({ const Value t32582[] = {Value(function(w2276, "", 1, {st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; invoke(t32581, NM(16), SITE(21081), t32582, uint32_t(1)); }); }), (truthy(held5_18720) ? listed({made(SHAPE(360), {Value(1490.0), Value(function(w2278, "draw", 0, {rill_18647, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))})}) : Value(array()))}; invoke(t32573, NM(386), SITE(21082), t32574, uint32_t(5)); }); }); ({ const Value t32584[] = {Value(function(w2279, "", 2, {}, 2))}; invoke(t32583, NM(67), SITE(21083), t32584, uint32_t(1)); }); }));
double nx_18724 = 0.0;
Y_18725->v = ({ const Value t32587 = G.drawRoad_6183; Value t32586 = get(t32587, NM(8), SITE(21084)); if (!truthy(t32586)) { t32586 = ({ const Value t32588[] = {Value(600.0)}; construct(global(NM(510), SITE(21086)), t32588, uint32_t(1)); }); set(t32587, NM(8), t32586, SITE(21085)); } t32586; }); B12_18726->v = ({ const Value t32590 = G.drawRoad_6183; Value t32589 = get(t32590, NM(96), SITE(21087)); if (!truthy(t32589)) { t32589 = ({ const Value t32591[] = {Value(600.0)}; construct(global(NM(510), SITE(21089)), t32591, uint32_t(1)); }); set(t32590, NM(96), t32589, SITE(21088)); } t32589; });
Value J4_18727 = ({ const Value t32593 = G.drawRoad_6183; Value t32592 = get(t32593, NM(356), SITE(21090)); if (!truthy(t32592)) { t32592 = ({ const Value t32594[] = {Value(600.0)}; construct(global(NM(1137), SITE(21092)), t32594, uint32_t(1)); }); set(t32593, NM(356), t32592, SITE(21091)); } t32592; }); Value FAR14_18728 = ({ const Value t32596 = G.drawRoad_6183; Value t32595 = get(t32596, NM(337), SITE(21093)); if (!truthy(t32595)) { t32595 = ({ const Value t32597[] = {Value(600.0)}; construct(global(NM(510), SITE(21095)), t32597, uint32_t(1)); }); set(t32596, NM(337), t32595, SITE(21094)); } t32595; }); Value RIM3_18729 = ({ const Value t32599 = G.drawRoad_6183; Value t32598 = get(t32599, NM(206), SITE(21096)); if (!truthy(t32598)) { t32598 = ({ const Value t32600[] = {Value(600.0)}; construct(global(NM(510), SITE(21098)), t32600, uint32_t(1)); }); set(t32599, NM(206), t32598, SITE(21097)); } t32598; });


Value gone2_18732 = (truthy(get(get(world_18569, NM(78), SITE(21099)), NM(127), SITE(21100))) ? ({ const Value t32601[] = {f2221(TX(1766), RG_18581, ra_18619, rt_18621, rb_18620), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t32601, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_18570, NM(1342), SITE(21101)))) {
{
Value r_20924 = ({ const Value t32602 = st4_18570; ({ const Value t32603[] = {({ Obj* t32604 = object(32); copyInto(t32604, f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); t32604->put(NM(78), land_18585->v); t32604->put(NM(1361), things20_18723); t32604->put(NM(1133), small11_18721); t32604->put(NM(1362), rested_18765); t32604->put(NM(1363), tunnels_18711->v); t32604->put(NM(452), bridges_18710); t32604->put(NM(1364), stations_18712->v); t32604->put(NM(936), Value(function(w2282, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), MATS_18653, line__18663, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), st4_18570, Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(gone__18583), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))); t32604->put(NM(1365), Value(function(w2283, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18651), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), st4_18570, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(gone__18583), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 2))); t32604->put(NM(379), sign4_18804); t32604->put(NM(1366), Value(function(w2284, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18802), 0), laneTxt_18803, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))); t32604->put(NM(219), trees3_18756); t32604->put(NM(1367), fronts14_18754); t32604->put(NM(881), posts3_18800); t32604->put(NM(1368), G.SLOT_1732); t32604->put(NM(623), G.Z3_1693); t32604->put(NM(1369), land_18585->v); t32604->put(NM(1370), CASTS_18628->v); t32604->put(NM(171), L3_18624->v); t32604->put(NM(284), tone3_18666->v); t32604->put(NM(1371), need3_18632->v); t32604->put(NM(1372), Value(auto3_18633)); t32604->put(NM(1373), highK_18635->v); t32604->put(NM(1374), LEAFS2_18651->v); t32604->put(NM(1375), GOLDS_18652->v); t32604->put(NM(1347), hill2_18658); t32604->put(NM(339), rock3_18660->v); t32604->put(NM(1283), seaNow_18691->v); t32604->put(NM(1284), rill_18647); t32604->put(NM(889), snowy7_18655->v); t32604->put(NM(1376), Value(function(w2285, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0)}, 2))); Value{t32604}; })}; invoke(t32602, NM(1342), SITE(21102), t32603, uint32_t(1)); }); });
(void)f169();
(void)({ const Value t32605 = c2_18567->v; invoke(t32605, NM(38), SITE(21103), nullptr, uint32_t(0)); });
return r_20924;
}
}

if ((!truthy(inTunnel_18683->v) || rowsOnly_18684)) {
{ Box* n3_20934 = box(Value(0.0));
for (bool t32606 = false;; t32606 = true) { if (t32606) { n3_20934 = box(n3_20934->v); (n3_20934->v = Value((num(n3_20934->v) + 1.0)));
 } if (!({ Value t32607 = n3_20934->v; less(t32607, lengthOf(G.Z3_1693, SITE(21104)), 0); })) break;
{
Value z_20935 = ({ Value t32608 = G.Z3_1693; element(t32608, n3_20934->v); }); double dx_20936 = ((G.STEP7_1694 * num(z_20935)) / num(f3_18588->v));
if ((rowsOnly_18684 && less(z_20935, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32609 = WX_18625->v; !truthy(t32609) ? t32609 : n3_20934->v; }))) {
(void)({ const Value t32610 = WX_18625->v; ({ const Value t32611[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), ({ Value t32612 = G.Z3_1693; element(t32612, (num(n3_20934->v) - 1.0)); }), z_20935}; invoke(t32610, NM(1377), SITE(21105), t32611, uint32_t(3)); }); });
}
(void)(SP_18668->v = Value(({ double t32613 = (G.STEP7_1694 * num(z_20935)); (t32613 / num(add(z_20935, dz_18580->v))); })));
double i0_20937 = (std::floor(((num(s2_18590->v) - ({ double t32614 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21106)))) / num(f3_18588->v)); (t32614 * num(add(z_20935, dz_18580->v))); })) / dx_20936)) - 1.0); double N8_20938 = (std::ceil((num(w_18572->v) / num(SP_18668->v))) + 4.0); Value col_20939 = (truthy(({ const Value t32620 = hill2_18658; !truthy(t32620) ? t32620 : ({ const Value t32619 = ({ const bool t32616 = less(z_20935, Value(3000.0), 1); t32616 ? Value(t32616) : ({ const Value t32615 = get(element(RG_18581->v, ra_18619->v), NM(1378), SITE(21107)); !truthy(t32615) ? t32615 : Value(less(z_20935, Value(800.0), 1)); }); }); truthy(t32619) ? t32619 : ({ const Value t32618 = ({ const Value t32617 = get(element(RG_18581->v, ra_18619->v), NM(1292), SITE(21108)); truthy(t32617) ? t32617 : get(element(RG_18581->v, rb_18620->v), NM(1292), SITE(21109)); }); !truthy(t32618) ? t32618 : Value(less(z_20935, Value(200.0), 1)); }); }); })) ? f2236(z_20935, hill2_18658, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595) : f2236(z_20935, undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)); Value R3_20940 = ({ Value t32621 = get(land_18585->v, NM(611), SITE(21110)); element(t32621, n3_20934->v); });
double wet7_20941 = 0.0; bool seen2_20942 = false; bool capped_20943 = false;
if (truthy(({ const Value t32622[] = {get(world_18569, NM(78), SITE(21111)), z_20935}; call(G.isMassif_837, undefined, t32622, uint32_t(2)); }))) {
{
Value x03_20948 = f2216(Value((i0_20937 * dx_20936)), z_20935, carX_18598, s2_18590, f3_18588, dz_18580); Value r_20949 = ({ Value t32623 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f510(t32623, num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, Y_18725->v); });
while ((({ double t32624 = nx_18724; less(Value(t32624), lengthOf(things20_18723, SITE(21112)), 0); }) && less(get(element(things20_18723, nx_18724), NM(108), SITE(21113)), z_20935, 3))) {
(void)f1991(element(things20_18723, ({ const double t32625 = nx_18724; nx_18724 = (t32625 + 1.0); t32625; })), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, rests_18571, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, SOFT8_18627, LEAFS2_18651, WX_18625, note2_18671, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
(void)({ Value t32626 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32627 = n3_20934->v; Value t32628 = SP_18668->v; f511(t32626, num(t32627), z_20935, r_20949, i0_20937, N8_20938, x03_20948, num(t32628), Y_18725->v, add(bot_18601->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18719, SITE(21114)))) {
{
Value o_20950 = ({ const Value t32630 = ({ const Value t32633 = land_18585->v; Value t32632 = get(t32633, NM(1379), SITE(21115)); if (!truthy(t32632)) { t32632 = Value(array()); set(t32633, NM(1379), t32632, SITE(21116)); } t32632; }); const Value t32631 = n3_20934->v; Value t32629 = element(t32630, t32631); if (!truthy(t32629)) { t32629 = made(SHAPE(361), {({ const Value t32634[] = {Value(600.0)}; construct(global(NM(510), SITE(21117)), t32634, uint32_t(1)); })}); put(t32630, t32631, t32629); } t32629; });
(void)({ const Value t32635 = z_20935; set(o_20950, NM(108), t32635, SITE(21118)); t32635; });
(void)({ const Value t32636 = x03_20948; set(o_20950, NM(222), t32636, SITE(21119)); t32636; });
(void)({ const Value t32637 = SP_18668->v; set(o_20950, NM(330), t32637, SITE(21120)); t32637; });
(void)({ const double t32638 = N8_20938; set(o_20950, NM(172), Value(t32638), SITE(21121)); t32638; });
(void)({ const double t32639 = i0_20937; set(o_20950, NM(331), Value(t32639), SITE(21122)); t32639; });
(void)({ const Value t32642 = f2236(z_20935, ({ const Value t32640 = L3_18624->v; ({ const Value t32641[] = {(less(z_20935, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32640, NM(267), SITE(21123), t32641, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); set(o_20950, NM(173), t32642, SITE(21124)); t32642; });
(void)({ const double t32643 = 0.0; set(o_20950, NM(261), Value(t32643), SITE(21125)); t32643; });
(void)({ const Value t32644 = get(o_20950, NM(241), SITE(21126)); ({ const Value t32645[] = {({ const Value t32646 = Y_18725->v; ({ const Value t32647[] = {Value(0.0), Value(N8_20938)}; invoke(t32646, NM(286), SITE(21127), t32647, uint32_t(2)); }); })}; invoke(t32644, NM(179), SITE(21128), t32645, uint32_t(1)); }); });
(void)({ const Value t32648 = get(land_18585->v, NM(329), SITE(21129)); ({ const Value t32649[] = {o_20950}; invoke(t32648, NM(2), SITE(21130), t32649, uint32_t(1)); }); });
}
}
if (equal(n3_20934->v, Value(3.0))) {
{
(void)({ const Value t32650 = B12_18726->v; ({ const Value t32651[] = {add(bot_18601->v, Value(2.0)), Value(0.0), Value(N8_20938)}; invoke(t32650, NM(161), SITE(21131), t32651, uint32_t(3)); }); });
(void)f2020(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x03_20948, f3_18588, dz_18580, world_18569, B12_18726, Y_18725, land_18585, PY_18604, water5_18682, seaAt_18679, rill_18647, win3_18646, airy2_18664, PX_18603, keep4_18677, c2_18567, tone3_18666, L3_18624, white2_18618, line8_18662, yh_18600, H0_18597, st4_18570, here3_18595, carX_18598, s2_18590, STILL_18675, still__18676, box10_18568, ground5_18659, RG_18581, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
}
continue;
}
}
double under12_20944 = (truthy(rill_18647) ? (1.0 - num(({ const Value t32652[] = {Value((num(({ const Value t32653 = world_18569; ({ const Value t32654[] = {s2_18590->v}; invoke(t32653, NM(40), SITE(21132), t32654, uint32_t(1)); }); })) - num(rill_18647))), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t32652, uint32_t(3)); }))) : 0.0);
{ double i_20951 = 0.0;
for (; (i_20951 < N8_20938); (i_20951 = (i_20951 + 1.0))) {
{
Value q2_20952 = ({ const Value t32656 = land_18585->v; ({ const Value t32657[] = {n3_20934->v, f3_18588->v, Value((i0_20937 + i_20951))}; invoke(t32656, NM(1380), SITE(21133), t32657, uint32_t(3)); }); }); Value H6_20953 = element(get(R3_20940, NM(182), SITE(21134)), q2_20952);
(void)({ double t32659 = i_20951; ({ const double t32658 = f2217(H6_20953, z_20935, yh_18600, H0_18597, f3_18588, dz_18580); put(Y_18725->v, Value(t32659), Value(t32658)); t32658; }); });
(void)({ double t32661 = i_20951; ({ const Value t32660 = add(bot_18601->v, Value(2.0)); put(B12_18726->v, Value(t32661), t32660); t32660; }); });
if (truthy(({ const Value t32664 = ({ const Value t32663 = ({ const Value t32662 = water5_18682->v; !truthy(t32662) ? t32662 : Value(less(z_20935, Value(200.0), 1)); }); !truthy(t32663) ? t32663 : lengthOf(get(coasts_18680->v, NM(183), SITE(21135)), SITE(21136)); }); !truthy(t32664) ? t32664 : Value(!f2254(Value(((i0_20937 + i_20951) * dx_20936)), land_18585, world_18569, RG_18581)); }))) {
{
double o_20954 = ((i0_20937 + i_20951) * dx_20936); Value e_20955 = f2255(o_20954, s2_18590, coasts_18680);
if (!equal(e_20955, null)) {
(void)({ double t32671 = i_20951; ({ const double t32670 = ({ Value t32669 = element(Y_18725->v, i_20951); Jmax(num(t32669), ({ Value t32668 = add(bot_18601->v, Value(2.0)); Jmin(num(t32668), ({ Value t32667 = ({ const Value t32665 = rill_18647; truthy(t32665) ? t32665 : Value(0.0); }); f2217(t32667, Value(({ double t32666 = (num(z_20935) * (num(e_20955) - num(s2_18590->v))); (t32666 / (o_20954 - num(s2_18590->v))); })), yh_18600, H0_18597, f3_18588, dz_18580); })); })); }); put(B12_18726->v, Value(t32671), Value(t32670)); t32670; }); });
}
}
}
if (truthy(({ const Value t32674 = ({ const Value t32672 = water5_18682->v; !truthy(t32672) ? t32672 : Value(less(z_20935, Value(100.0), 1)); }); !truthy(t32674) ? t32674 : ({ const bool t32673 = (less(z_20935, Value(200.0), 1) && f2254(Value(((i0_20937 + i_20951) * dx_20936)), land_18585, world_18569, RG_18581)); t32673 ? Value(t32673) : element(get(R3_20940, NM(459), SITE(21137)), q2_20952); }); }))) {
{
(void)({ double t32678 = i_20951; ({ const double t32677 = ({ Value t32676 = add(bot_18601->v, Value(2.0)); Jmin(num(t32676), ({ double t32675 = f2217((truthy(rill_18647) ? add(rill_18647, (truthy(WX_18625->v) ? get(WX_18625->v, NM(380), SITE(21138)) : Value(0.0))) : Value(0.0)), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); Jmax(t32675, num(element(Y_18725->v, i_20951))); })); }); put(B12_18726->v, Value(t32678), Value(t32677)); t32677; }); });
(wet7_20941 = (wet7_20941 + 1.0));
}
}
if (truthy(element(get(R3_20940, NM(459), SITE(21139)), q2_20952))) {
{
(void)({ double t32681 = i_20951; ({ const double t32680 = ({ Value t32679 = add(bot_18601->v, Value(2.0)); Jmin(num(t32679), f2217((less(element(get(R3_20940, NM(459), SITE(21141)), q2_20952), Value(1.0), 1) ? add(rill_18647, (truthy(WX_18625->v) ? get(WX_18625->v, NM(380), SITE(21140)) : Value(0.0))) : Value(0.0)), z_20935, yh_18600, H0_18597, f3_18588, dz_18580)); }); put(B12_18726->v, Value(t32681), Value(t32680)); t32680; }); });
Value own9_20956 = element(Y_18725->v, i_20951);
if (({ Value t32682 = element(Y_18725->v, i_20951); less(t32682, element(B12_18726->v, i_20951), 1); })) {
(void)({ double t32684 = i_20951; ({ const Value t32683 = element(B12_18726->v, i_20951); put(Y_18725->v, Value(t32684), t32683); t32683; }); });
}
if (((under12_20944 > 0.0) && less(element(get(R3_20940, NM(459), SITE(21142)), q2_20952), Value(1.0), 1))) {
{
(void)({ double t32687 = i_20951; ({ const Value t32686 = ({ const Value t32685[] = {element(Y_18725->v, i_20951), own9_20956, Value(under12_20944)}; call(G.mix3_221, undefined, t32685, uint32_t(3)); }); put(Y_18725->v, Value(t32687), t32686); t32686; }); });
(void)({ double t32690 = i_20951; ({ const Value t32689 = ({ const Value t32688[] = {element(B12_18726->v, i_20951), add(bot_18601->v, Value(2.0)), Value(under12_20944)}; call(G.mix3_221, undefined, t32688, uint32_t(3)); }); put(B12_18726->v, Value(t32690), t32689); t32689; }); });
}
}
(wet7_20941 = (wet7_20941 + 1.0));
}
}
if (less(element(Y_18725->v, i_20951), bot_18601->v, 0)) {
(void)(seen2_20942 = true);
}
if (less(H6_20953, Value(cap4_18617), 1)) {
(void)(capped_20943 = true);
}
}
} }
(void)({ const Value t32691 = J4_18727; ({ const Value t32692[] = {Value(0.0), Value(0.0), Value(N8_20938)}; invoke(t32691, NM(161), SITE(21143), t32692, uint32_t(3)); }); });
(void)({ const Value t32693 = RIM3_18729; ({ const Value t32694[] = {Value(1000.0), Value(0.0), Value(N8_20938)}; invoke(t32693, NM(161), SITE(21144), t32694, uint32_t(3)); }); });
double close3_20945 = wet7_20941;
if ((!truthy(close3_20945) && less(z_20935, Value(8000.0), 0))) {
{
{ double q2_20957 = 3.0;
for (; ((q2_20957 <= 66.0) && !truthy(close3_20945)); (void)(q2_20957 = (q2_20957 + 7.0))) {
if (truthy(({ const Value t32702 = ({ Value t32698 = get(R3_20940, NM(459), SITE(21145)); element(t32698, ({ const Value t32696 = land_18585->v; ({ const Value t32697[] = {n3_20934->v, f3_18588->v, Value((i0_20937 - q2_20957))}; invoke(t32696, NM(1380), SITE(21146), t32697, uint32_t(3)); }); })); }); truthy(t32702) ? t32702 : ({ Value t32701 = get(R3_20940, NM(459), SITE(21147)); element(t32701, ({ const Value t32699 = land_18585->v; ({ const Value t32700[] = {n3_20934->v, f3_18588->v, Value(((i0_20937 + N8_20938) + q2_20957))}; invoke(t32699, NM(1380), SITE(21148), t32700, uint32_t(3)); }); })); }); }))) {
(void)(close3_20945 = 1.0);
}
} }
}
}
if (truthy(close3_20945)) {
{
Value lv_20958 = ({ const Value t32703 = rill_18647; truthy(t32703) ? t32703 : Value(0.0); }); double wl_20959 = f2217(lv_20958, z_20935, yh_18600, H0_18597, f3_18588, dz_18580); Value open11_20960 = Value(function(w2288, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937), R3_20940, lv_20958}, 2));
(void)f2281(open11_20960, N8_20938, undefined, undefined, FAR14_18728);
{ double i_20963 = 0.0;
for (; (i_20963 < N8_20938); (i_20963 = (i_20963 + 1.0))) {
{
double hi_20964 = (wl_20959 - num(element(Y_18725->v, i_20963)));
if (((hi_20964 < 2.5) || less(element(FAR14_18728, i_20963), Value(1.0), 0))) {
continue;
}
double u_20965 = ({ double t32708 = ({ Value t32705 = element(FAR14_18728, i_20963); (num(t32705) * num(SP_18668->v)); }); (t32708 / ({ double t32707 = (58.0 * num(SP_18668->v)); Jmin(t32707, ((hi_20964 * (1.3 + (0.5 * num(({ const Value t32706[] = {get(world_18569, NM(106), SITE(21149)), add(Value(1713.0), n3_20934->v), Value(((i0_20937 + i_20963) / 9.0))}; call(G.noise_225, undefined, t32706, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20965 < 1.0)) {
(void)({ const double t32709 = (wl_20959 - (hi_20964 * std::sqrt((1.0 - ((1.0 - u_20965) * (1.0 - u_20965)))))); put(Y_18725->v, Value(i_20963), Value(t32709)); t32709; });
}
}
} }
}
}
if (truthy(({ const double t32711 = close3_20945; !truthy(t32711) ? Value(t32711) : Value(less(z_20935, Value((truthy(({ const Value t32710 = water5_18682->v; !truthy(t32710) ? t32710 : Value(!truthy(rill_18647)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20966 = f2217(({ const Value t32712 = rill_18647; truthy(t32712) ? t32712 : Value(0.0); }), z_20935, yh_18600, H0_18597, f3_18588, dz_18580);
(void)f2281(Value(function(w2289, "", 1, {R3_20940, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937)}, 2)), N8_20938, undefined, undefined, FAR14_18728);
{ double i_20968 = 0.0;
for (; (i_20968 < N8_20938); (i_20968 = (i_20968 + 1.0))) {
if ((less(element(FAR14_18728, i_20968), Value(0.0), 1) && less(element(FAR14_18728, i_20968), Value(100000000.0), 0))) {
(void)({ double t32724 = i_20968; ({ const double t32723 = ({ Value t32722 = element(Y_18725->v, i_20968); Jmax(num(t32722), ({ Value t32721 = element(B12_18726->v, i_20968); Jmin(num(t32721), ({ double t32720 = (sea0_20966 + ({ double t32717 = ({ double t32715 = ({ Value t32714 = element(FAR14_18728, i_20968); (num(t32714) * num(SP_18668->v)); }); (t32715 * (less(z_20935, Value(80.0), 0) ? 1.2 : (less(z_20935, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32717 * (1.0 + (0.4 * num(({ const Value t32716[] = {get(world_18569, NM(106), SITE(21150)), add(Value(1711.0), n3_20934->v), Value(((i0_20937 + i_20968) / 5.0))}; call(G.noise_225, undefined, t32716, uint32_t(3)); }))))); })); (t32720 + ({ double t32719 = (num(bot_18601->v) - sea0_20966); (t32719 * Jmax(under12_20944, num(({ const Value t32718[] = {element(FAR14_18728, i_20968), Value(40.0), Value(62.0)}; call(G.ease_223, undefined, t32718, uint32_t(3)); })))); })); })); })); }); put(B12_18726->v, Value(t32724), Value(t32723)); t32723; }); });
}
} }
}
}
if (truthy(({ const Value t32727 = ({ const Value t32726 = ({ const Value t32725 = water5_18682->v; !truthy(t32725) ? t32725 : Value(!truthy(rill_18647)); }); !truthy(t32726) ? t32726 : Value(less(z_20935, Value(200.0), 1)); }); !truthy(t32727) ? t32727 : Value(close3_20945); }))) {
{
Value z2_20969 = ({ Value t32728 = G.Z3_1693; element(t32728, add(n3_20934->v, Value(1.0))); }); Value R22_20970 = ({ Value t32729 = get(land_18585->v, NM(611), SITE(21151)); element(t32729, add(n3_20934->v, Value(1.0))); }); double X2_20971 = ((G.STEP7_1694 * num(z2_20969)) / num(f3_18588->v)); double foot8_20972 = f2217(Value(0.0), z2_20969, yh_18600, H0_18597, f3_18588, dz_18580);
double e2_20973 = ((1000.0 / ({ Value t32730 = f2216(Value(1000.0), z2_20969, carX_18598, s2_18590, f3_18588, dz_18580); (num(t32730) - num(f2216(Value(0.0), z2_20969, carX_18598, s2_18590, f3_18588, dz_18580))); })) / X2_20971); double u2_20974 = (({ Value t32731 = f2216(Value((i0_20937 * dx_20936)), z_20935, carX_18598, s2_18590, f3_18588, dz_18580); (num(t32731) - num(f2216(Value(0.0), z2_20969, carX_18598, s2_18590, f3_18588, dz_18580))); }) * e2_20973); double q2_20975 = (num(SP_18668->v) * e2_20973); Value wetter_20978 = Value(function(w2292, "wetter", 1, {R3_20940, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937), R22_20970, Value(u2_20974), Value(q2_20975)}, 2));

(void)f2281(wetter_20978, N8_20938, FAR14_18728, Value(function(w2294, "", 2, {R22_20970, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(u2_20974), Value(q2_20975)}, 2)), FAR14_18728);
(void)f2280(wetter_20978, N8_20938, Value(function(w2295, "", 2, {R3_20940, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937), Value(u2_20974), Value(q2_20975)}, 2)), RIM3_18729);
{ double i_20991 = 0.0;
for (; (i_20991 < N8_20938); (i_20991 = (i_20991 + 1.0))) {
if ((!truthy(({ Value t32735 = get(R3_20940, NM(459), SITE(21152)); element(t32735, ({ const Value t32733 = land_18585->v; ({ const Value t32734[] = {n3_20934->v, f3_18588->v, Value((i0_20937 + i_20991))}; invoke(t32733, NM(1380), SITE(21153), t32734, uint32_t(3)); }); })); })) && less(element(FAR14_18728, i_20991), Value(0.0), 1))) {
{
Value own10_20992 = element(B12_18726->v, i_20991); double to_20993 = Jmin(foot8_20972, num(({ Value t32741 = add(own10_20992, Value(({ double t32738 = ({ Value t32736 = element(FAR14_18728, i_20991); (num(t32736) * num(SP_18668->v)); }); (t32738 * (0.2 + (0.08 * num(({ const Value t32737[] = {get(world_18569, NM(106), SITE(21154)), add(Value(1712.0), n3_20934->v), Value(((i0_20937 + i_20991) / 5.0))}; call(G.noise_225, undefined, t32737, uint32_t(3)); }))))); }))); add(t32741, Value(({ double t32740 = Jmax(0.0, (foot8_20972 - num(own10_20992))); (t32740 * num(({ const Value t32739[] = {element(FAR14_18728, i_20991), Value(40.0), Value(62.0)}; call(G.ease_223, undefined, t32739, uint32_t(3)); }))); }))); })));
if (less(Value(to_20993), add(own10_20992, Value((less(element(FAR14_18728, i_20991), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32742 = to_20993; put(B12_18726->v, Value(i_20991), Value(t32742)); t32742; });
(void)({ const double t32743 = 1.0; put(J4_18727, Value(i_20991), Value(t32743)); t32743; });
}
}
}
}
} }
}
}
Value x02_20946 = f2216(Value((i0_20937 * dx_20936)), z_20935, carX_18598, s2_18590, f3_18588, dz_18580);
while ((({ double t32744 = nx_18724; less(Value(t32744), lengthOf(things20_18723, SITE(21155)), 0); }) && ({ Value t32747 = get(element(things20_18723, nx_18724), NM(108), SITE(21156)); less(t32747, (truthy(({ const bool t32746 = equal(z_20935, Value(53.0)); !t32746 ? Value(t32746) : ({ const Value t32745 = get(element(RG_18581->v, ra_18619->v), NM(99), SITE(21157)); truthy(t32745) ? t32745 : get(element(RG_18581->v, rb_18620->v), NM(99), SITE(21158)); }); })) ? Value(60.5) : z_20935), 3); }))) {
(void)f1991(element(things20_18723, ({ const double t32748 = nx_18724; nx_18724 = (t32748 + 1.0); t32748; })), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, rests_18571, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, SOFT8_18627, LEAFS2_18651, WX_18625, note2_18671, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
if (truthy(({ const Value t32750 = ({ const Value t32749 = lengthOf(lakes2_18719, SITE(21159)); truthy(t32749) ? t32749 : held5_18720; }); !truthy(t32750) ? t32750 : Value(less(z_20935, Value(160.0), 1)); }))) {
{
Value o_20994 = ({ const Value t32752 = ({ const Value t32755 = land_18585->v; Value t32754 = get(t32755, NM(1379), SITE(21160)); if (!truthy(t32754)) { t32754 = Value(array()); set(t32755, NM(1379), t32754, SITE(21161)); } t32754; }); const Value t32753 = n3_20934->v; Value t32751 = element(t32752, t32753); if (!truthy(t32751)) { t32751 = made(SHAPE(361), {({ const Value t32756[] = {Value(600.0)}; construct(global(NM(510), SITE(21162)), t32756, uint32_t(1)); })}); put(t32752, t32753, t32751); } t32751; });
(void)({ const Value t32757 = z_20935; set(o_20994, NM(108), t32757, SITE(21163)); t32757; });
(void)({ const Value t32758 = x02_20946; set(o_20994, NM(222), t32758, SITE(21164)); t32758; });
(void)({ const Value t32759 = SP_18668->v; set(o_20994, NM(330), t32759, SITE(21165)); t32759; });
(void)({ const double t32760 = N8_20938; set(o_20994, NM(172), Value(t32760), SITE(21166)); t32760; });
(void)({ const double t32761 = i0_20937; set(o_20994, NM(331), Value(t32761), SITE(21167)); t32761; });
(void)({ const Value t32762 = f2236(z_20935, ground5_18659->v, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); set(o_20994, NM(173), t32762, SITE(21168)); t32762; });
(void)({ const double t32767 = (less(z_20935, Value(1900.0), 0) ? (9.0 * num(({ const Value t32763[] = {Value(((num(({ const Value t32764[] = {({ const Value t32765 = get(element(RG_18581->v, ra_18619->v), NM(219), SITE(21169)); truthy(t32765) ? t32765 : Value(0.0); }), ({ const Value t32766 = get(element(RG_18581->v, rb_18620->v), NM(219), SITE(21170)); truthy(t32766) ? t32766 : Value(0.0); }), rt_18621->v}; call(G.mix3_221, undefined, t32764, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_220, undefined, t32763, uint32_t(1)); }))) : 0.0); set(o_20994, NM(261), Value(t32767), SITE(21171)); t32767; });
(void)({ const Value t32768 = get(o_20994, NM(241), SITE(21172)); ({ const Value t32769[] = {({ const Value t32770 = Y_18725->v; ({ const Value t32771[] = {Value(0.0), Value(N8_20938)}; invoke(t32770, NM(286), SITE(21173), t32771, uint32_t(2)); }); })}; invoke(t32768, NM(179), SITE(21174), t32769, uint32_t(1)); }); });
(void)({ const Value t32772 = get(land_18585->v, NM(329), SITE(21175)); ({ const Value t32773[] = {o_20994}; invoke(t32772, NM(2), SITE(21176), t32773, uint32_t(1)); }); });
}
}
if (!seen2_20942) {
{
double low9_20995 = 1000000000.0;
{ double i_20996 = 0.0;
for (; (i_20996 < N8_20938); (i_20996 = (i_20996 + 1.0))) {
(void)(low9_20995 = ({ double t32775 = low9_20995; Jmin(t32775, num(element(Y_18725->v, i_20996))); }));
} }
if ((less(z_20935, Value(900.0), 2) && !rowsOnly_18684)) {
{
bool tall2_20997 = less(Value(({ double t32777 = low9_20995; (t32777 - ({ double t32776 = (34.0 * num(f3_18588->v)); (t32776 / num(add(z_20935, dz_18580->v))); })); })), bot_18601->v, 0);
if ((tall2_20997 && less(n3_20934->v, Value(8.0), 0))) {
(void)f2020(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, f3_18588, dz_18580, world_18569, B12_18726, Y_18725, land_18585, PY_18604, water5_18682, seaAt_18679, rill_18647, win3_18646, airy2_18664, PX_18603, keep4_18677, c2_18567, tone3_18666, L3_18624, white2_18618, line8_18662, yh_18600, H0_18597, st4_18570, here3_18595, carX_18598, s2_18590, STILL_18675, still__18676, box10_18568, ground5_18659, RG_18581, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
(void)f2286(num(n3_20934->v), z_20935, x02_20946, N8_20938, Value(!tall2_20997), c2_18567, Y_18725, SP_18668, bot_18601, ROW6_18629, st4_18570, trees3_18756, RG_18581, ra_18619, rb_18620, world_18569, fronts14_18754, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, blocked_18715, PX_18603, PY_18604, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, snow2_18616, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, FARS2_18696, motor_18697, across2_18737, dry6_18657, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
}
continue;
}
}
if ((less(z_20935, Value(1500.0), 1) && less(gone2_18732, Value(0.0), 1))) {
{
if (less(gone2_18732, Value(0.99), 1)) {
continue;
}
(void)({ Value t32779 = c2_18567->v; ({ const double t32778 = (1.0 - num(gone2_18732)); set(t32779, NM(45), Value(t32778), SITE(21177)); t32778; }); });
}
}
(void)({ const Value t32780 = c2_18567->v; invoke(t32780, NM(159), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32781 = c2_18567->v; ({ const Value t32782[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32781, NM(166), SITE(21179), t32782, uint32_t(2)); }); });
{ double i_20998 = 1.0;
for (; (i_20998 < N8_20938); (i_20998 = (i_20998 + 1.0))) {
(void)({ const Value t32784 = c2_18567->v; ({ const Value t32785[] = {add(x02_20946, Value(({ double t32786 = i_20998; (t32786 * num(SP_18668->v)); }))), element(Y_18725->v, i_20998)}; invoke(t32784, NM(165), SITE(21180), t32785, uint32_t(2)); }); });
} }
if (truthy(close3_20945)) {
{ double i_20999 = (N8_20938 - 1.0);
for (; (i_20999 >= 0.0); (i_20999 = (i_20999 - 1.0))) {
(void)({ const Value t32788 = c2_18567->v; ({ const Value t32789[] = {add(x02_20946, Value(({ double t32790 = i_20999; (t32790 * num(SP_18668->v)); }))), element(B12_18726->v, i_20999)}; invoke(t32788, NM(165), SITE(21181), t32789, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32791 = c2_18567->v; ({ const Value t32792[] = {add(x02_20946, Value((N8_20938 * num(SP_18668->v)))), add(bot_18601->v, Value(2.0))}; invoke(t32791, NM(165), SITE(21182), t32792, uint32_t(2)); }); });
(void)({ const Value t32793 = c2_18567->v; ({ const Value t32794[] = {x02_20946, add(bot_18601->v, Value(2.0))}; invoke(t32793, NM(165), SITE(21183), t32794, uint32_t(2)); }); });
}
}
(void)({ const Value t32795 = c2_18567->v; invoke(t32795, NM(164), SITE(21184), nullptr, uint32_t(0)); });
(void)({ Value t32801 = c2_18567->v; ({ const Value t32800 = ((less(z_20935, Value(400.0), 1) && (f2235(z_20935, airy2_18664, L3_18624, st4_18570, here3_18595) > 0.04)) ? f1994(z_20935, undefined, undefined, undefined, ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595) : (less(get(L3_18624->v, NM(619), SITE(21186)), Value(0.002), 1) ? f1994(z_20935, (truthy(({ const Value t32798 = hill2_18658; !truthy(t32798) ? t32798 : ({ const bool t32797 = less(z_20935, Value(3000.0), 1); t32797 ? Value(t32797) : ({ const Value t32796 = get(element(RG_18581->v, ra_18619->v), NM(1378), SITE(21185)); !truthy(t32796) ? t32796 : Value(less(z_20935, Value(800.0), 1)); }); }); })) ? hill2_18658 : ground5_18659->v), Value(true), undefined, ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595) : ({ const Value t32799[] = {col_20939}; call(G.css2_1625, undefined, t32799, uint32_t(1)); }))); set(t32801, NM(25), t32800, SITE(21187)); t32800; }); });
(void)({ const Value t32802 = c2_18567->v; invoke(t32802, NM(161), SITE(21188), nullptr, uint32_t(0)); });
if ((capped_20943 && less(z_20935, Value(700.0), 1))) {
{
(void)({ const Value t32803 = c2_18567->v; invoke(t32803, NM(159), SITE(21189), nullptr, uint32_t(0)); });
(void)({ const Value t32804 = c2_18567->v; ({ const Value t32805[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32804, NM(166), SITE(21190), t32805, uint32_t(2)); }); });
{ double i_21000 = 1.0;
for (; (i_21000 < N8_20938); (i_21000 = (i_21000 + 1.0))) {
(void)({ const Value t32807 = c2_18567->v; ({ const Value t32808[] = {add(x02_20946, Value(({ double t32809 = i_21000; (t32809 * num(SP_18668->v)); }))), element(Y_18725->v, i_21000)}; invoke(t32807, NM(165), SITE(21191), t32808, uint32_t(2)); }); });
} }
{ double i_21001 = (N8_20938 - 1.0);
for (; (i_21001 >= 0.0); (i_21001 = (i_21001 - 1.0))) {
{
double j_21002 = (i0_20937 + i_21001); double ln_21003 = ({ double t32814 = f2217(Value((cap4_18617 + ({ double t32812 = (60.0 + ((12.0 * num(add(z_20935, dz_18580->v))) / num(f3_18588->v))); (t32812 * num(({ const Value t32811[] = {get(world_18569, NM(106), SITE(21192)), add(Value(730.0), n3_20934->v), Value((j_21002 / 9.0))}; call(G.noise_225, undefined, t32811, uint32_t(3)); }))); }))), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); (t32814 + ((13.0 * (num(({ const Value t32813[] = {get(world_18569, NM(106), SITE(21193)), Value(731.0), Value(j_21002), n3_20934->v}; call(G.hash_224, undefined, t32813, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_21002) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32815 = c2_18567->v; ({ const Value t32816[] = {add(x02_20946, Value(({ double t32817 = i_21001; (t32817 * num(SP_18668->v)); }))), Value(({ Value t32818 = element(Y_18725->v, i_21001); Jmax(num(t32818), Jmin(ln_21003, num(element(B12_18726->v, i_21001)))); }))}; invoke(t32815, NM(165), SITE(21194), t32816, uint32_t(2)); }); });
}
} }
(void)({ Value t32824 = c2_18567->v; ({ const Value t32823 = ({ const Value t32819[] = {({ const Value t32820[] = {col_20939, ({ const Value t32821[] = {get(L3_18624->v, NM(48), SITE(21195)), G.WHITE8_1699, Value((0.25 + (0.5 * num(get(L3_18624->v, NM(263), SITE(21196))))))}; call(G.mixc2_1626, undefined, t32821, uint32_t(3)); }), Value(({ double t32822 = (0.26 + (0.34 * num(get(L3_18624->v, NM(263), SITE(21197))))); (t32822 * (1.0 - (f2234(z_20935, st4_18570, here3_18595) * 0.7))); }))}; call(G.mixc2_1626, undefined, t32820, uint32_t(3)); })}; call(G.css2_1625, undefined, t32819, uint32_t(1)); }); set(t32824, NM(25), t32823, SITE(21198)); t32823; }); });
(void)({ const Value t32825 = c2_18567->v; invoke(t32825, NM(161), SITE(21199), nullptr, uint32_t(0)); });
}
}
{
Value F_2_21004 = ({ const Value t32826 = get(element(RG_18581->v, ra_18619->v), NM(655), SITE(21200)); truthy(t32826) ? t32826 : get(element(RG_18581->v, rb_18620->v), NM(655), SITE(21201)); });
if (truthy(({ const Value t32827 = F_2_21004; !truthy(t32827) ? t32827 : Value(less(z_20935, Value(460.0), 1)); }))) {
(void)({ const Value t32828[] = {n3_20934->v, z_20935, Value(i0_20937), Value(N8_20938), x02_20946, (equal(Value(kindOf(element(F_2_21004, 2.0))), TX(111)) ? listed({element(F_2_21004, 0.0), element(F_2_21004, 1.0), f2228(element(F_2_21004, 2.0), doy_18613)}) : F_2_21004)}; call(forest_18744, undefined, t32828, uint32_t(6)); });
}
}
if (truthy(({ const Value t32830 = ({ const Value t32829 = get(element(RG_18581->v, ra_18619->v), NM(1381), SITE(21202)); truthy(t32829) ? t32829 : get(element(RG_18581->v, rb_18620->v), NM(1381), SITE(21203)); }); !truthy(t32830) ? t32830 : Value(less(z_20935, Value(700.0), 1)); }))) {
{
Value lim9_21005 = ({ const Value t32831 = get(element(RG_18581->v, ra_18619->v), NM(1381), SITE(21204)); truthy(t32831) ? t32831 : get(element(RG_18581->v, rb_18620->v), NM(1381), SITE(21205)); });
bool any2_21006 = false;
(void)({ const Value t32832 = c2_18567->v; invoke(t32832, NM(159), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32833 = c2_18567->v; ({ const Value t32834[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32833, NM(166), SITE(21207), t32834, uint32_t(2)); }); });
{ double i_21007 = 1.0;
for (; (i_21007 < N8_20938); (i_21007 = (i_21007 + 1.0))) {
(void)({ const Value t32836 = c2_18567->v; ({ const Value t32837[] = {add(x02_20946, Value(({ double t32838 = i_21007; (t32838 * num(SP_18668->v)); }))), element(Y_18725->v, i_21007)}; invoke(t32836, NM(165), SITE(21208), t32837, uint32_t(2)); }); });
} }
{ double i_21008 = (N8_20938 - 1.0);
for (; (i_21008 >= 0.0); (i_21008 = (i_21008 - 1.0))) {
{
double j_21009 = (i0_20937 + i_21008); double y_21010 = f2217(({ Value t32842 = add(lim9_21005, Value((260.0 * num(({ const Value t32840[] = {get(world_18569, NM(106), SITE(21209)), add(Value(735.0), n3_20934->v), Value((j_21009 / 7.0))}; call(G.noise_225, undefined, t32840, uint32_t(3)); }))))); add(t32842, Value((60.0 * num(({ const Value t32841[] = {get(world_18569, NM(106), SITE(21210)), Value(736.0), Value(j_21009), n3_20934->v}; call(G.hash_224, undefined, t32841, uint32_t(4)); }))))); }), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); double e_21011 = ({ Value t32843 = element(Y_18725->v, i_21008); Jmax(num(t32843), Jmin(y_21010, num(element(B12_18726->v, i_21008)))); });
if (less(Value(e_21011), add(element(Y_18725->v, i_21008), Value(1.0)), 1)) {
(void)(any2_21006 = true);
}
(void)({ const Value t32844 = c2_18567->v; ({ const Value t32845[] = {add(x02_20946, Value(({ double t32846 = i_21008; (t32846 * num(SP_18668->v)); }))), Value(e_21011)}; invoke(t32844, NM(165), SITE(21211), t32845, uint32_t(2)); }); });
}
} }
if (any2_21006) {
{
(void)({ Value t32851 = c2_18567->v; ({ const Value t32850 = ({ const Value t32847[] = {f2236(z_20935, ({ const Value t32848 = L3_18624->v; ({ const Value t32849[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32848, NM(267), SITE(21212), t32849, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), Value(0.8)}; call(G.css2_1625, undefined, t32847, uint32_t(2)); }); set(t32851, NM(25), t32850, SITE(21213)); t32850; }); });
(void)({ const Value t32852 = c2_18567->v; invoke(t32852, NM(161), SITE(21214), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20935, Value(700.0), 1) && less(z_20935, Value(20000.0), 0))) {
{
Value k2_21012 = ({ const Value t32853[] = {f2221(TX(646), RG_18581, ra_18619, rt_18621, rb_18620), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t32853, uint32_t(3)); });
if (less(k2_21012, Value(0.01), 1)) {
(void)f2009(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, col_20939, k2_21012, c2_18567, Y_18725, SP_18668, B12_18726, world_18569, airy2_18664, L3_18624, st4_18570, here3_18595);
}
}
}
if (truthy(({ const Value t32857 = ({ const Value t32855 = ({ const double t32854 = wet7_20941; !truthy(t32854) ? Value(t32854) : Value(!truthy(rill_18647)); }); !truthy(t32855) ? t32855 : Value(less(z_20935, Value(7600.0), 0)); }); !truthy(t32857) ? t32857 : Value(!truthy(({ const Value t32856 = get(element(RG_18581->v, ra_18619->v), NM(63), SITE(21215)); truthy(t32856) ? t32856 : get(element(RG_18581->v, rb_18620->v), NM(63), SITE(21216)); }))); }))) {
(void)f2011(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, B12_18726, Y_18725, RIM3_18729, RG_18581, ra_18619, rb_18620, world_18569, c2_18567, SP_18668, airy2_18664, time_18582, L3_18624, f3_18588, dz_18580, tone3_18666, rock3_18660, J4_18727, ground5_18659, st4_18570, here3_18595);
}
if ((less(z_20935, Value(1000.0), 0) && less(get(L3_18624->v, NM(263), SITE(21217)), Value(0.001), 1))) {
(void)f2003(num(n3_20934->v), z_20935, i0_20937, N8_20938, x02_20946, dx_20936, FARS2_18696, world_18569, f3_18588, Y_18725, land_18585, RG_18581, PX_18603, box10_18568, right_18602, seaNow_18691, rill_18647, PY_18604, c2_18567, frost_18656, L3_18624, dry6_18657, now4_18648, across2_18737, tone3_18666, carX_18598, s2_18590, dz_18580, yh_18600, H0_18597, doy_18613, bare6_18615, snowy7_18655, white2_18618, ground5_18659, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595);
}
if (((less(z_20935, Value(300.0), 0) && !truthy(get(get(world_18569, NM(78), SITE(21218)), NM(848), SITE(21219)))) && !truthy(inTunnel_18683->v))) {
(void)({ Value t32861 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32862 = n3_20934->v; Value t32863 = ({ const Value t32859 = ({ Value t32858 = G.Z3_1693; element(t32858, add(n3_20934->v, Value(1.0))); }); !t32859.none() ? t32859 : add(FARS2_18696->v, Value(1.2)); }); f1820(t32861, num(t32862), z_20935, t32863, ({ Value t32860 = CLOD2_18672; if (!truthy(t32860)) { t32860 = f1995(RG_18581, rt_18621, ra_18619, rb_18620, world_18569, frost_18656, L3_18624, dry6_18657, now4_18648, bare6_18615, carX_18598, rill_18647, ground5_18659, rock3_18660, here3_18595, autumn2_18614, doy_18613, snowy7_18655, white2_18618); CLOD2_18672 = t32860; } t32860; })); });
}
if ((((less(white2_18618->v, Value(0.6), 1) && less(z_20935, Value(500.0), 0)) && less(z_20935, Value(60.0), 1)) && less(get(L3_18624->v, NM(263), SITE(21220)), Value(0.1), 1))) {
(void)f1996(num(n3_20934->v), z_20935, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, c2_18567, world_18569, PY_18604, land_18585, PX_18603, L3_18624, white2_18618, yh_18600, H0_18597);
}
if (truthy(get(get(world_18569, NM(78), SITE(21221)), NM(479), SITE(21222)))) {
{
if ((under12_20944 > 0.0)) {
{
double hi_21013 = (-1000000000.0);
double j0_21014 = Jround((num(s2_18590->v) / dx_20936));
{ double q2_21016 = (-140.0);
for (; (q2_21016 <= 140.0); (q2_21016 = (q2_21016 + 1.0))) {
(void)(hi_21013 = ({ double t32868 = hi_21013; Jmax(t32868, num(({ Value t32867 = get(R3_20940, NM(182), SITE(21223)); element(t32867, ({ const Value t32865 = land_18585->v; ({ const Value t32866[] = {n3_20934->v, f3_18588->v, Value((j0_21014 + q2_21016))}; invoke(t32865, NM(1380), SITE(21224), t32866, uint32_t(3)); }); })); }))); }));
} }
double top2_21015 = ({ double t32869 = f2217(Value(hi_21013), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); Jmin(t32869, f2217(rill_18647, z_20935, yh_18600, H0_18597, f3_18588, dz_18580)); });
(void)({ const Value t32870 = c2_18567->v; invoke(t32870, NM(31), SITE(21225), nullptr, uint32_t(0)); });
(void)({ const Value t32871 = c2_18567->v; invoke(t32871, NM(159), SITE(21226), nullptr, uint32_t(0)); });
(void)({ const Value t32872 = c2_18567->v; ({ const Value t32873[] = {get(box10_18568, NM(7), SITE(21227)), Value(top2_21015), w_18572->v, Value((num(add(bot_18601->v, Value(2.0))) - top2_21015))}; invoke(t32872, NM(214), SITE(21228), t32873, uint32_t(4)); }); });
(void)({ const Value t32874 = c2_18567->v; invoke(t32874, NM(290), SITE(21229), nullptr, uint32_t(0)); });
(void)({ const Value t32875 = c2_18567->v; const Value t32877 = get(t32875, NM(45), SITE(21230)); const double t32878 = (num(t32877) * (1.0 - under12_20944)); set(t32875, NM(45), Value(t32878), SITE(21231)); t32878; });
}
}
(void)({ const Value t32879 = get(world_18569, NM(78), SITE(21232)); ({ const Value t32880[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), n3_20934->v, z_20935, Value(i0_20937), Value(N8_20938), x02_20946, Value(dx_20936), SP_18668->v, Y_18725->v}; invoke(t32879, NM(479), SITE(21233), t32880, uint32_t(9)); }); });
if ((under12_20944 > 0.0)) {
(void)({ const Value t32881 = c2_18567->v; invoke(t32881, NM(38), SITE(21234), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32882 = c2_18567->v; invoke(t32882, NM(159), SITE(21235), nullptr, uint32_t(0)); });
bool pen7_20947 = false;
{ double i_21017 = 0.0;
for (; (i_21017 < N8_20938); (i_21017 = (i_21017 + 1.0))) {
{
if ((({ Value t32884 = element(Y_18725->v, i_21017); less(t32884, Value((num(element(B12_18726->v, i_21017)) - 0.3)), 0); }) && (less(z_20935, Value(500.0), 1) || less(({ const Value t32885[] = {get(world_18569, NM(106), SITE(21236)), add(Value(740.0), n3_20934->v), Value(((i0_20937 + i_21017) / 16.0))}; call(G.noise_225, undefined, t32885, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20947) {
(void)({ const Value t32886 = c2_18567->v; ({ const Value t32887[] = {add(x02_20946, Value(({ double t32888 = i_21017; (t32888 * num(SP_18668->v)); }))), element(Y_18725->v, i_21017)}; invoke(t32886, NM(165), SITE(21237), t32887, uint32_t(2)); }); });
} else {
(void)({ const Value t32889 = c2_18567->v; ({ const Value t32890[] = {add(x02_20946, Value(({ double t32891 = i_21017; (t32891 * num(SP_18668->v)); }))), element(Y_18725->v, i_21017)}; invoke(t32889, NM(166), SITE(21238), t32890, uint32_t(2)); }); });
}
(void)(pen7_20947 = true);
}
} else {
(void)(pen7_20947 = false);
}
}
} }
(void)({ Value t32899 = c2_18567->v; ({ const Value t32898 = ({ Value t32896 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32897 = ({ const Value t32892[] = {line8_18662->v, get(L3_18624->v, NM(274), SITE(21239)), Value((f2234(z_20935, st4_18570, here3_18595) * 0.8))}; call(G.mixc2_1626, undefined, t32892, uint32_t(3)); }); f1969(t32896, t32897, ({ const Value t32893[] = {Value(({ double t32895 = (less(z_20935, Value(100.0), 0) ? 0.14 : 0.2); (t32895 * (1.0 - num(({ const Value t32894[] = {z_20935, Value(260.0), Value(1500.0)}; call(G.ease_223, undefined, t32894, uint32_t(3)); })))); })), Value(0.5), get(L3_18624->v, NM(206), SITE(21240))}; call(G.mix3_221, undefined, t32893, uint32_t(3)); })); }); set(t32899, NM(158), t32898, SITE(21241)); t32898; }); });
(void)({ Value t32901 = c2_18567->v; ({ const double t32900 = (less(z_20935, Value(300.0), 0) ? 0.8 : 0.9); set(t32901, NM(162), Value(t32900), SITE(21242)); t32900; }); });
(void)({ const Value t32902 = c2_18567->v; invoke(t32902, NM(163), SITE(21243), nullptr, uint32_t(0)); });
if (less(gone2_18732, Value(0.0), 1)) {
(void)({ const double t32903 = 1.0; set(c2_18567->v, NM(45), Value(t32903), SITE(21244)); t32903; });
}
if (((rowsOnly_18684 && less(z_20935, Value(9000.0), 1)) && !truthy(get(get(world_18569, NM(78), SITE(21245)), NM(848), SITE(21246))))) {
{
(void)({ const Value t32904 = c2_18567->v; invoke(t32904, NM(31), SITE(21247), nullptr, uint32_t(0)); });
(void)({ const Value t32905 = c2_18567->v; invoke(t32905, NM(159), SITE(21248), nullptr, uint32_t(0)); });
(void)({ const Value t32906 = c2_18567->v; ({ const Value t32907[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32906, NM(166), SITE(21249), t32907, uint32_t(2)); }); });
{ double i_21019 = 1.0;
for (; (i_21019 < N8_20938); (i_21019 = (i_21019 + 1.0))) {
(void)({ const Value t32909 = c2_18567->v; ({ const Value t32910[] = {add(x02_20946, Value(({ double t32911 = i_21019; (t32911 * num(SP_18668->v)); }))), element(Y_18725->v, i_21019)}; invoke(t32909, NM(165), SITE(21250), t32910, uint32_t(2)); }); });
} }
(void)({ const Value t32912 = c2_18567->v; ({ const Value t32913[] = {add(x02_20946, Value((N8_20938 * num(SP_18668->v)))), add(bot_18601->v, Value(2.0))}; invoke(t32912, NM(165), SITE(21251), t32913, uint32_t(2)); }); });
(void)({ const Value t32914 = c2_18567->v; ({ const Value t32915[] = {x02_20946, add(bot_18601->v, Value(2.0))}; invoke(t32914, NM(165), SITE(21252), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = c2_18567->v; invoke(t32916, NM(164), SITE(21253), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_18567->v; invoke(t32917, NM(290), SITE(21254), nullptr, uint32_t(0)); });
Value g_21018 = ({ const Value t32918 = c2_18567->v; ({ const Value t32919[] = {Value(0.0), Value((num(yh_18600->v) - (0.05 * num(f3_18588->v)))), Value(0.0), yh_18600->v}; invoke(t32918, NM(265), SITE(21255), t32919, uint32_t(4)); }); });
for (Walk t32920(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32920.next();) { const Value t32921 = listOf(t32920.now()); Value u_21020 = element(t32921, 0.0); Value a2_21021 = element(t32921, 1.0);
(void)({ const Value t32922 = g_21018; ({ const Value t32923[] = {u_21020, ({ const Value t32924[] = {get(L3_18624->v, NM(337), SITE(21256)), a2_21021}; call(G.css2_1625, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21257), t32923, uint32_t(2)); }); });
}
(void)({ const Value t32925 = g_21018; set(c2_18567->v, NM(25), t32925, SITE(21258)); t32925; });
(void)({ const Value t32926 = c2_18567->v; ({ const Value t32927[] = {get(box10_18568, NM(7), SITE(21259)), Value((num(yh_18600->v) - (0.05 * num(f3_18588->v)))), w_18572->v, Value(({ double t32928 = (num(add(bot_18601->v, Value(2.0))) - num(yh_18600->v)); (t32928 + (0.05 * num(f3_18588->v))); }))}; invoke(t32926, NM(44), SITE(21260), t32927, uint32_t(4)); }); });
(void)({ const Value t32929 = c2_18567->v; invoke(t32929, NM(38), SITE(21261), nullptr, uint32_t(0)); });
}
}
if (((less(z_20935, Value(150.0), 2) && less(z_20935, Value(60.0), 1)) && !truthy(inTunnel_18683->v))) {
(void)({ Value t32931 = ({ Value t32930 = G.Z3_1693; element(t32930, add(n3_20934->v, Value(1.0))); }); Value t32932 = Value(function(w2296, "", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), z_20935}, 2)); f2001(z_20935, t32931, t32932, Value(function(w2297, "", 1, {z_20935, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), world_18569}, 2)), near13_18709, box10_18568, right_18602, c2_18567, tone3_18666, line8_18662, L3_18624, airy2_18664, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, frost_18656, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595); });
}
if (truthy(({ const Value t32934 = ({ const Value t32933 = get(element(RG_18581->v, ra_18619->v), NM(478), SITE(21262)); !truthy(t32933) ? t32933 : Value(less(z_20935, Value(1000.0), 1)); }); !truthy(t32934) ? t32934 : Value(less(z_20935, Value(4000.0), 0)); }))) {
(void)f2016(num(n3_20934->v), z_20935, N8_20938, x02_20946, here3_18595, sunEl_18607, L3_18624, c2_18567, s2_18590, world_18569, PX_18603, SP_18668, Y_18725, time_18582, yh_18600, carX_18598, f3_18588, dz_18580);
}
if ((less(n3_20934->v, Value(3.0), 3) && less(n3_20934->v, Value(8.0), 0))) {
(void)f2020(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, f3_18588, dz_18580, world_18569, B12_18726, Y_18725, land_18585, PY_18604, water5_18682, seaAt_18679, rill_18647, win3_18646, airy2_18664, PX_18603, keep4_18677, c2_18567, tone3_18666, L3_18624, white2_18618, line8_18662, yh_18600, H0_18597, st4_18570, here3_18595, carX_18598, s2_18590, STILL_18675, still__18676, box10_18568, ground5_18659, RG_18581, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
if ((less(n3_20934->v, Value(4.0), 3) && less(n3_20934->v, Value(10.0), 2))) {
(void)f2017(num(n3_20934->v), world_18569, land_18585, PX_18603, PY_18604, WX_18625, f3_18588, dz_18580, RG_18581, ra_18619, rb_18620, box10_18568, right_18602, water5_18682, seaAt_18679, c2_18567, L3_18624, carX_18598, s2_18590, yh_18600, H0_18597);
}
(void)({ Value t32935 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32936 = n3_20934->v; f1961(t32935, num(t32936), z_20935, (num(dew_18669->v) * (1.0 - (wet7_20941 / N8_20938))), Y_18725->v, N8_20938); });
if (equal(z_20935, Value(260.0))) {
(void)f1992(1.0, inTunnel_18683, L3_18624, w_18572, yh_18600, here3_18595, sunX_18609, box10_18568, c2_18567, bot_18601);
}
if (equal(z_20935, Value(68.0))) {
(void)({ Value t32944 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1963(t32944, ({ double t32943 = ({ double t32942 = ({ double t32939 = (1.0 - (0.6 * num(f2221(TX(52), RG_18581, ra_18619, rt_18621, rb_18620)))); (t32939 * num(({ const Value t32937[] = {Value(((1.5 * num(({ const Value t32938[] = {get(element(RG_18581->v, ra_18619->v), NM(219), SITE(21263)), get(element(RG_18581->v, rb_18620->v), NM(219), SITE(21264)), rt_18621->v}; call(G.mix3_221, undefined, t32938, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_220, undefined, t32937, uint32_t(1)); }))); }); (t32942 * (1.0 - num(({ const Value t32940[] = {({ const Value t32941 = get(here3_18595->v, NM(189), SITE(21265)); truthy(t32941) ? t32941 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t32940, uint32_t(3)); })))); }); (t32943 * (1.0 - num(f2221(TX(1594), RG_18581, ra_18619, rt_18621, rb_18620)))); })); });
}
(void)f2286(num(n3_20934->v), z_20935, x02_20946, N8_20938, undefined, c2_18567, Y_18725, SP_18668, bot_18601, ROW6_18629, st4_18570, trees3_18756, RG_18581, ra_18619, rb_18620, world_18569, fronts14_18754, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, blocked_18715, PX_18603, PY_18604, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, snow2_18616, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, FARS2_18696, motor_18697, across2_18737, dry6_18657, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
} }
}
if (((rowsOnly_18684 && !truthy(get(get(world_18569, NM(78), SITE(21266)), NM(610), SITE(21267)))) && !truthy(get(get(world_18569, NM(78), SITE(21268)), NM(848), SITE(21269))))) {
{
Value g_21024 = ({ const Value t32945 = c2_18567->v; ({ const Value t32946[] = {Value(0.0), add(yh_18600->v, Value((0.004 * num(f3_18588->v)))), Value(0.0), add(yh_18600->v, Value((0.02 * num(f3_18588->v))))}; invoke(t32945, NM(265), SITE(21270), t32946, uint32_t(4)); }); }); Value q2_21025 = ({ const Value t32947[] = {f2236(Value(7500.0), undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(337), SITE(21271)), Value(0.35)}; call(G.mixc2_1626, undefined, t32947, uint32_t(3)); });
(void)({ const Value t32948 = g_21024; ({ const Value t32949[] = {Value(0.0), ({ const Value t32950[] = {q2_21025, Value(0.0)}; call(G.css2_1625, undefined, t32950, uint32_t(2)); })}; invoke(t32948, NM(43), SITE(21272), t32949, uint32_t(2)); }); });
(void)({ const Value t32951 = g_21024; ({ const Value t32952[] = {Value(1.0), ({ const Value t32953[] = {q2_21025}; call(G.css2_1625, undefined, t32953, uint32_t(1)); })}; invoke(t32951, NM(43), SITE(21273), t32952, uint32_t(2)); }); });
(void)({ const Value t32954 = g_21024; set(c2_18567->v, NM(25), t32954, SITE(21274)); t32954; });
(void)({ const Value t32955 = c2_18567->v; ({ const Value t32956[] = {get(box10_18568, NM(7), SITE(21275)), add(yh_18600->v, Value((0.004 * num(f3_18588->v)))), w_18572->v, Value((num(add(bot_18601->v, Value(2.0))) - num(yh_18600->v)))}; invoke(t32955, NM(44), SITE(21276), t32956, uint32_t(4)); }); });
}
}
if (rowsOnly_18684) {
{
(void)f169();
(void)({ const Value t32957 = c2_18567->v; invoke(t32957, NM(38), SITE(21277), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18624->v, here3_18595->v, view10_18605->v, f3_18588->v, yh_18600->v});
}
}
(void)f1992(0.3, inTunnel_18683, L3_18624, w_18572, yh_18600, here3_18595, sunX_18609, box10_18568, c2_18567, bot_18601);
if (truthy(({ const Value t32958 = get(element(RG_18581->v, ra_18619->v), NM(99), SITE(21278)); truthy(t32958) ? t32958 : get(element(RG_18581->v, rb_18620->v), NM(99), SITE(21279)); }))) {
(void)f2025(near13_18709, X12_18702, X02_18701, FARS2_18696, world_18569, along3_18778, frost_18656, L3_18624, c2_18567, PX_18603, PY_18604, smear_18667, line8_18662, box10_18568, right_18602, tone3_18666, airy2_18664, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595);
}
while (({ double t32959 = nx_18724; less(Value(t32959), lengthOf(things20_18723, SITE(21280)), 0); })) {
(void)f1991(element(things20_18723, ({ const double t32960 = nx_18724; nx_18724 = (t32960 + 1.0); t32960; })), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, rests_18571, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, SOFT8_18627, LEAFS2_18651, WX_18625, note2_18671, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}

if (equal(get(st4_18570, NM(295), SITE(21281)), TX(1763))) {
{
(void)f169();
(void)({ const Value t32961 = c2_18567->v; invoke(t32961, NM(38), SITE(21282), nullptr, uint32_t(0)); });
return made(SHAPE(362), {L3_18624->v, here3_18595->v, view10_18605->v, f3_18588->v, yh_18600->v, f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)});
}
}
Value asphalt_18780 = f1998(frost_18656, L3_18624, snowy7_18655, white2_18618); Value edge5_18782 = Value(function(w2299, "edge5", 1, {Value(M7_18703), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2)); Value back5_18783 = Value(function(w2300, "back5", 1, {Value(M7_18703), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2));
Value solid__18784 = Value(array());
{
Value l_21038 = null;

{ double i_21041 = 0.0;
for (; (i_21041 <= M7_18703); (i_21041 = (i_21041 + 1.0))) {
if (f2301(i_21041, P14_18704, V3_18705)) {
{
if (!truthy(l_21038)) {
(void)({ const Value t32963 = solid__18784; ({ const Value t32964[] = {(l_21038 = Value(array()))}; invoke(t32963, NM(2), SITE(21283), t32964, uint32_t(1)); }); });
}
(void)({ const Value t32965 = l_21038; ({ const Value t32966[] = {Value(i_21041)}; invoke(t32965, NM(2), SITE(21284), t32966, uint32_t(1)); }); });
}
} else {
(void)(l_21038 = null);
}
} }
}
if (!truthy(inTunnel_18683->v)) {
for (Walk t32967(solid__18784); t32967.next();) { Value l_21042 = t32967.now();
{

(void)({ const Value t32968 = c2_18567->v; invoke(t32968, NM(159), SITE(21285), nullptr, uint32_t(0)); });
(void)({ const Value t32969 = l_21042; ({ const Value t32970[] = {Value(function(w2304, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), A3_18706, Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), world_18569, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, V3_18705, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t32969, NM(21), SITE(21286), t32970, uint32_t(1)); }); });
{ double k2_21052 = (num(lengthOf(l_21042, SITE(21287))) - 1.0);
for (; (k2_21052 >= 0.0); (k2_21052 = (k2_21052 - 1.0))) {
(void)({ const Value t32972 = c2_18567->v; ({ Arr* t32973 = array(1); spread(t32973, f2303(element(l_21042, k2_21052), V3_18705, N__18707, A3_18706, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t32973r = invoke(t32972, NM(165), SITE(21288), t32973->a, uint32_t(t32973->n)); keep(t32973); t32973r; }); });
} }
(void)({ const Value t32974 = c2_18567->v; invoke(t32974, NM(164), SITE(21289), nullptr, uint32_t(0)); });
(void)({ Value t32977 = c2_18567->v; ({ const Value t32976 = (less(get(L3_18624->v, NM(619), SITE(21290)), Value(0.002), 1) ? f1994(Value(53.0), ground5_18659->v, Value(true), undefined, ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595) : ({ const Value t32975[] = {ground5_18659->v}; call(G.css2_1625, undefined, t32975, uint32_t(1)); })); set(t32977, NM(25), t32976, SITE(21291)); t32976; }); });
(void)({ const Value t32978 = c2_18567->v; invoke(t32978, NM(161), SITE(21292), nullptr, uint32_t(0)); });
if (truthy(seaNow_18691->v)) {
{
(void)({ const Value t32979 = c2_18567->v; invoke(t32979, NM(159), SITE(21293), nullptr, uint32_t(0)); });
(void)({ const Value t32980 = l_21042; ({ const Value t32981[] = {Value(function(w2305, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), A3_18706, Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), world_18569, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, V3_18705, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t32980, NM(21), SITE(21294), t32981, uint32_t(1)); }); });
(void)({ Value t32985 = c2_18567->v; ({ const Value t32984 = ({ const Value t32982[] = {({ const Value t32983[] = {ground5_18659->v, G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t32983, uint32_t(3)); }), Value(0.45)}; call(G.css2_1625, undefined, t32982, uint32_t(2)); }); set(t32985, NM(158), t32984, SITE(21295)); t32984; }); });
(void)({ const double t32986 = 0.9; set(c2_18567->v, NM(162), Value(t32986), SITE(21296)); t32986; });
(void)({ const Value t32987 = c2_18567->v; invoke(t32987, NM(163), SITE(21297), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32988(cuts2_18717); t32988.next();) { Value q2_21055 = t32988.now();
(void)f2109(q2_21055, f3_18588, dz_18580, X02_18701, X12_18702, along3_18778, smear_18667, L3_18624, world_18569, RG_18581, frost_18656, PX_18603, PY_18604, c2_18567, LEAFS2_18651, ground5_18659, box10_18568, h4_18573, line8_18662, white2_18618, snowy7_18655, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, inTunnel_18683, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, pale2_18661, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, dry6_18657, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
if (!truthy(inTunnel_18683->v)) {
(void)({ Value t32990; t32990 = ({ const Value t32991 = mo_18574->v; if (t32991.none()) goto L32989; ({ const Value t32992[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t32991, NM(850), SITE(21298), t32992, uint32_t(1)); }); }); L32989: t32990; });
}
for (Walk t32993(tunnels_18711->v); t32993.next();) { Value t_21056 = t32993.now();
if (truthy(get(t_21056, NM(76), SITE(21299)))) {
{
if (!truthy(({ const Value t32994 = get(world_18569, NM(78), SITE(21300)); ({ const Value t32995[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), t_21056}; invoke(t32994, NM(371), SITE(21301), t32995, uint32_t(2)); }); }))) {
(void)f2146(t_21056, world_18569, X02_18701, X12_18702, L3_18624, c2_18567, PX_18603, bot_18601, ground5_18659, PY_18604, s2_18590, pale2_18661, v_18577, smear_18667, k_18587, carX_18598, f3_18588, dz_18580, yh_18600, H0_18597, now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613);
}
(void)({ const Value t32996 = get(world_18569, NM(78), SITE(21302)); ({ const Value t32997[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), t_21056}; invoke(t32996, NM(1382), SITE(21303), t32997, uint32_t(2)); }); });
}
} else {
(void)f2146(t_21056, world_18569, X02_18701, X12_18702, L3_18624, c2_18567, PX_18603, bot_18601, ground5_18659, PY_18604, s2_18590, pale2_18661, v_18577, smear_18667, k_18587, carX_18598, f3_18588, dz_18580, yh_18600, H0_18597, now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613);
}
}
for (Walk t32998(near13_18709->v); t32998.next();) { Value g_21057 = t32998.now();
if (((equal(get(g_21057, NM(56), SITE(21304)), TX(48)) && less(Value((num(get(g_21057, NM(77), SITE(21305))) - 260.0)), X12_18702->v, 0)) && less(add(get(g_21057, NM(75), SITE(21306)), Value(260.0)), X02_18701->v, 1))) {
(void)({ Value t33000; t33000 = ({ const Value t33001 = get(world_18569, NM(78), SITE(21307)); const Value t33002 = get(t33001, NM(1383), SITE(21308)); if (t33002.none()) goto L32999; ({ const Value t33003[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), g_21057, Value(false)}; call(t33002, t33001, t33003, uint32_t(3)); }); }); L32999: t33000; });
}
}
(void)({ Value t33005; t33005 = ({ const Value t33006 = get(world_18569, NM(78), SITE(21309)); const Value t33007 = get(t33006, NM(542), SITE(21310)); if (t33007.none()) goto L33004; ({ const Value t33008[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; call(t33007, t33006, t33008, uint32_t(1)); }); }); L33004: t33005; });
for (Walk t33009(small11_18721); t33009.next();) { Value q2_21058 = t33009.now();
if (truthy(({ const bool t33012 = !truthy(get(q2_21058, NM(1384), SITE(21311))); !t33012 ? Value(t33012) : ({ const bool t33011 = less(get(q2_21058, NM(108), SITE(21312)), Value(45.0), 2); t33011 ? Value(t33011) : ({ const Value t33010 = motor_18697->v; !truthy(t33010) ? t33010 : Value(less(get(q2_21058, NM(108), SITE(21313)), Value(56.0), 0)); }); }); }))) {
(void)f2087(q2_21058, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
for (Walk t33013(stations_18712->v); t33013.next();) { Value i_21059 = t33013.now();
if ((less(({ Value t33014 = get(i_21059, NM(77), SITE(21314)); add(t33014, get(G.STOP_672, NM(100), SITE(21315))); }), X02_18701->v, 1) && less(Value(({ Value t33015 = get(i_21059, NM(77), SITE(21316)); (num(t33015) - num(get(G.STOP_672, NM(100), SITE(21317)))); })), X12_18702->v, 0))) {
(void)({ const bool t33016 = true; set(i_21059, NM(120), Value(t33016), SITE(21318)); t33016; });
} else {
(void)({ const bool t33017 = false; set(i_21059, NM(120), Value(t33017), SITE(21319)); t33017; });
}
}
(void)({ const Value t33018 = c2_18567->v; invoke(t33018, NM(159), SITE(21320), nullptr, uint32_t(0)); });
{
double zb_21060 = (Jmax(3.0, ({ double t33019 = (num(eye4_18596->v) * num(f3_18588->v)); (t33019 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v));
for (Walk t33020(solid__18784); t33020.next();) { Value l_21061 = t33020.now();
{
(void)({ const Value t33021 = l_21061; ({ const Value t33022[] = {Value(function(w2306, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), N__18707, Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, V3_18705, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t33021, NM(21), SITE(21321), t33022, uint32_t(1)); }); });
Value a2_21062 = element(l_21061, 0.0); Value b_21063 = element(l_21061, (num(lengthOf(l_21061, SITE(21322))) - 1.0));
(void)({ const Value t33023 = c2_18567->v; ({ const Value t33024[] = {(equal(b_21063, Value(M7_18703)) ? add(right_18602->v, Value(20.0)) : f2216(add(X02_18701->v, Value((num(b_21063) * dX_18700))), Value(zb_21060), carX_18598, s2_18590, f3_18588, dz_18580)), add(bot_18601->v, Value(2.0))}; invoke(t33023, NM(165), SITE(21323), t33024, uint32_t(2)); }); });
(void)({ const Value t33025 = c2_18567->v; ({ const Value t33026[] = {(truthy(a2_21062) ? f2216(add(X02_18701->v, Value((num(a2_21062) * dX_18700))), Value(zb_21060), carX_18598, s2_18590, f3_18588, dz_18580) : Value((num(get(box10_18568, NM(7), SITE(21324))) - 20.0))), add(bot_18601->v, Value(2.0))}; invoke(t33025, NM(165), SITE(21325), t33026, uint32_t(2)); }); });
(void)({ const Value t33027 = c2_18567->v; invoke(t33027, NM(164), SITE(21326), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33033 = c2_18567->v; ({ const Value t33032 = ({ const Value t33028[] = {(truthy(inTunnel_18683->v) ? ({ const Value t33029[] = {({ const Value t33030 = L3_18624->v; ({ const Value t33031[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t33030, NM(267), SITE(21327), t33031, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t33029, uint32_t(3)); }) : ground5_18659->v)}; call(G.css2_1625, undefined, t33028, uint32_t(1)); }); set(t33033, NM(25), t33032, SITE(21328)); t33032; }); });
(void)({ const Value t33034 = c2_18567->v; invoke(t33034, NM(161), SITE(21329), nullptr, uint32_t(0)); });
if ((less(get(L3_18624->v, NM(619), SITE(21330)), Value(0.02), 1) && !truthy(inTunnel_18683->v))) {
{
(void)({ Value t33037 = c2_18567->v; ({ const Value t33036 = ({ double t33035 = (0.15 - (0.01 * num(white2_18618->v))); f1993(t33035, (0.13 - (0.05 * num(white2_18618->v))), c2_18567, box10_18568, right_18602, w_18572, sunX_18609, L3_18624); }); set(t33037, NM(25), t33036, SITE(21331)); t33036; }); });
(void)({ const Value t33038 = c2_18567->v; invoke(t33038, NM(161), SITE(21332), nullptr, uint32_t(0)); });
}
}
for (Walk t33039(tunnels_18711->v); t33039.next();) { Value t_21068 = t33039.now();
{
double a2_21069 = Jmax(0.0, std::ceil((((num(get(t_21068, NM(77), SITE(21333))) - 4.0) - num(X02_18701->v)) / dX_18700))); double b_21070 = Jmin(M7_18703, std::floor(((num(add(get(t_21068, NM(75), SITE(21334)), Value(4.0))) - num(X02_18701->v)) / dX_18700)));
if ((b_21070 <= a2_21069)) {
continue;
}
double zb_21071 = (Jmax(4.0, ({ double t33040 = (num(eye4_18596->v) * num(f3_18588->v)); (t33040 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); double Xa_21072 = num(add(X02_18701->v, Value((a2_21069 * dX_18700)))); double Xb_21073 = num(add(X02_18701->v, Value((b_21070 * dX_18700)))); Value dark5_21074 = ({ const Value t33041[] = {({ const Value t33042 = L3_18624->v; ({ const Value t33043[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t33042, NM(267), SITE(21335), t33043, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t33041, uint32_t(3)); });
(void)({ const Value t33044 = c2_18567->v; invoke(t33044, NM(31), SITE(21336), nullptr, uint32_t(0)); });
(void)({ const Value t33045 = c2_18567->v; invoke(t33045, NM(159), SITE(21337), nullptr, uint32_t(0)); });
{ double i_21075 = a2_21069;
for (; (i_21075 <= b_21070); (i_21075 = (i_21075 + 1.0))) {
{
Value x_21076 = ({ Value t33047 = add(X02_18701->v, Value((i_21075 * dX_18700))); f2216(t33047, element(N__18707, i_21075), carX_18598, s2_18590, f3_18588, dz_18580); }); double y_21077 = ({ Value t33048 = add(element(P14_18704, i_21075), Value(0.02)); f2217(t33048, element(N__18707, i_21075), yh_18600, H0_18597, f3_18588, dz_18580); });
if ((i_21075 > a2_21069)) { (void)({ const Value t33049 = c2_18567->v; ({ const Value t33050[] = {x_21076, Value(y_21077)}; invoke(t33049, NM(165), SITE(21338), t33050, uint32_t(2)); }); });
 } else { (void)({ const Value t33051 = c2_18567->v; ({ const Value t33052[] = {x_21076, Value(y_21077)}; invoke(t33051, NM(166), SITE(21339), t33052, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33053 = c2_18567->v; ({ const Value t33054[] = {f2216(Value(Xb_21073), Value(zb_21071), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33053, NM(165), SITE(21340), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_18567->v; ({ const Value t33056[] = {f2216(Value(Xa_21072), Value(zb_21071), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33055, NM(165), SITE(21341), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_18567->v; invoke(t33057, NM(164), SITE(21342), nullptr, uint32_t(0)); });
(void)({ Value t33060 = c2_18567->v; ({ const Value t33059 = ({ const Value t33058[] = {dark5_21074}; call(G.css2_1625, undefined, t33058, uint32_t(1)); }); set(t33060, NM(25), t33059, SITE(21343)); t33059; }); });
(void)({ const Value t33061 = c2_18567->v; invoke(t33061, NM(161), SITE(21344), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18683->v)) {
{
(void)({ Value t33064 = c2_18567->v; ({ const Value t33063 = ({ const Value t33062[] = {line8_18662->v, Value(0.5)}; call(G.css2_1625, undefined, t33062, uint32_t(2)); }); set(t33064, NM(158), t33063, SITE(21345)); t33063; }); });
(void)({ const double t33065 = 1.0; set(c2_18567->v, NM(162), Value(t33065), SITE(21346)); t33065; });
(void)({ const Value t33066 = c2_18567->v; invoke(t33066, NM(163), SITE(21347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33067 = c2_18567->v; invoke(t33067, NM(290), SITE(21348), nullptr, uint32_t(0)); });
(void)({ const Value t33068 = c2_18567->v; invoke(t33068, NM(159), SITE(21349), nullptr, uint32_t(0)); });
{ double j_21078 = 0.0;
for (; (j_21078 < 4.0); (j_21078 = (j_21078 + 1.0))) {
for (Walk t33070(listed({Value(0.0), Value(1.0)})); t33070.next();) { Value back__21079 = t33070.now();
{ double i_21080 = 0.0;
for (; (i_21080 <= 24.0); (i_21080 = (i_21080 + 1.0))) {
{
double u_21081 = (truthy(back__21079) ? (24.0 - i_21080) : i_21080); Value X_21082 = add(s2_18590->v, Value(({ double t33073 = (num(({ Value t33072 = get(box10_18568, NM(7), SITE(21350)); add(t33072, Value(((num(w_18572->v) * u_21081) / 24.0))); })) - num(carX_18598->v)); (t33073 / (num(f3_18588->v) / 26.0)); }))); double y_21083 = ({ double t33080 = ({ double t33078 = ({ double t33076 = (f2217(({ const Value t33074 = world_18569; ({ const Value t33075[] = {s2_18590->v}; invoke(t33074, NM(40), SITE(21351), t33075, uint32_t(1)); }); }), Value(26.0), yh_18600, H0_18597, f3_18588, dz_18580) + 26.0); (t33076 + (j_21078 * 52.0)); }); (t33078 + (22.0 * num(({ const Value t33077[] = {get(world_18569, NM(106), SITE(21352)), Value((655.0 + j_21078)), Value((num(X_21082) / 60.0))}; call(G.noise_225, undefined, t33077, uint32_t(3)); })))); }); (t33080 + (truthy(back__21079) ? (9.0 + (7.0 * num(({ const Value t33079[] = {get(world_18569, NM(106), SITE(21353)), Value((659.0 + j_21078)), Value((num(X_21082) / 34.0))}; call(G.noise_225, undefined, t33079, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t33081 = c2_18567->v; const Value t33082 = element(t33081, (truthy(({ const double t33083 = i_21080; truthy(t33083) ? Value(t33083) : back__21079; })) ? TX(102) : TX(103))); ({ const Value t33084[] = {({ Value t33085 = get(box10_18568, NM(7), SITE(21354)); add(t33085, Value(((num(w_18572->v) * u_21081) / 24.0))); }), Value(y_21083)}; call(t33082, t33081, t33084, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t33089 = c2_18567->v; ({ const Value t33088 = ({ const Value t33086[] = {({ const Value t33087[] = {dark5_21074, pale2_18661->v, Value(0.1)}; call(G.mixc2_1626, undefined, t33087, uint32_t(3)); })}; call(G.css2_1625, undefined, t33086, uint32_t(1)); }); set(t33089, NM(25), t33088, SITE(21355)); t33088; }); });
(void)({ const Value t33090 = c2_18567->v; invoke(t33090, NM(161), SITE(21356), nullptr, uint32_t(0)); });
(void)({ const Value t33091 = c2_18567->v; invoke(t33091, NM(38), SITE(21357), nullptr, uint32_t(0)); });
if (truthy(get(t_21068, NM(76), SITE(21358)))) {
(void)({ const Value t33092 = get(world_18569, NM(78), SITE(21359)); ({ const Value t33093[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), t_21068}; invoke(t33092, NM(654), SITE(21360), t33093, uint32_t(2)); }); });
}
}
}
for (Walk t33094(bridges_18710); t33094.next();) { Value b_21084 = t33094.now();
{
double n3_21085 = Jmax(1.0, Jround((num(get(b_21084, NM(58), SITE(21361))) / 42.0))); Value a2_21086 = ({ const Value t33095[] = {({ const Value t33096[] = {line8_18662->v, get(L3_18624->v, NM(78), SITE(21362)), Value(0.35)}; call(G.mixc2_1626, undefined, t33096, uint32_t(3)); })}; call(G.css2_1625, undefined, t33095, uint32_t(1)); });
(void)({ const Value t33097 = a2_21086; set(c2_18567->v, NM(158), t33097, SITE(21363)); t33097; });
(void)({ Value t33104 = c2_18567->v; ({ const Value t33103 = ({ const Value t33098[] = {({ const Value t33099[] = {({ const Value t33100 = L3_18624->v; ({ const Value t33101[] = {({ const Value t33102[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_18624->v, NM(619), SITE(21364))}; call(G.mixc2_1626, undefined, t33102, uint32_t(3)); })}; invoke(t33100, NM(267), SITE(21365), t33101, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(21366)), Value(0.3)}; call(G.mixc2_1626, undefined, t33099, uint32_t(3)); })}; call(G.css2_1625, undefined, t33098, uint32_t(1)); }); set(t33104, NM(25), t33103, SITE(21367)); t33103; }); });
{ double i_21087 = 1.0;
for (; (i_21087 < n3_21085); (i_21087 = (i_21087 + 1.0))) {
{
Value X_21088 = ({ Value t33107 = get(b_21084, NM(77), SITE(21368)); add(t33107, Value((({ Value t33106 = get(b_21084, NM(58), SITE(21369)); (num(t33106) * i_21087); }) / n3_21085))); }); Value x_21089 = f2216(X_21088, Value(31.0), carX_18598, s2_18590, f3_18588, dz_18580); double W8_21090 = ({ double t33108 = (1.3 * num(f3_18588->v)); (t33108 / num(add(Value(31.0), dz_18580->v))); });
if ((less(x_21089, Value((num(get(box10_18568, NM(7), SITE(21370))) - 20.0)), 0) || less(x_21089, add(right_18602->v, Value(20.0)), 1))) {
continue;
}
double y_21091 = f2217(Value((num(({ const Value t33109 = world_18569; ({ const Value t33110[] = {X_21088}; invoke(t33109, NM(40), SITE(21371), t33110, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ const Value t33111 = c2_18567->v; invoke(t33111, NM(159), SITE(21372), nullptr, uint32_t(0)); });
(void)({ const Value t33112 = c2_18567->v; ({ const Value t33113[] = {Value((num(x_21089) - (W8_21090 / 2.0))), Value(y_21091), Value(W8_21090), Value(((num(bot_18601->v) - y_21091) + 4.0))}; invoke(t33112, NM(214), SITE(21373), t33113, uint32_t(4)); }); });
(void)({ const Value t33114 = c2_18567->v; invoke(t33114, NM(161), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const double t33115 = 0.8; set(c2_18567->v, NM(162), Value(t33115), SITE(21375)); t33115; });
(void)({ const Value t33116 = c2_18567->v; invoke(t33116, NM(163), SITE(21376), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t33117(stations_18712->v); t33117.next();) { Value i_21092 = t33117.now();
if (truthy(get(i_21092, NM(120), SITE(21377)))) {
(void)({ const Value t33118 = (equal(get(i_21092, NM(56), SITE(21378)), TX(41)) ? G.restBack_6045 : G.shopBack_6037); ({ const Value t33119[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21092}; call(t33118, undefined, t33119, uint32_t(2)); }); });
}
}
Value tar__18785 = ({ const Value t33120[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), X02_18701->v, X12_18702->v}; call(G.baseOf_1612, undefined, t33120, uint32_t(3)); });
(void)({ const Value t33121 = c2_18567->v; invoke(t33121, NM(159), SITE(21379), nullptr, uint32_t(0)); });
(void)f2299(A3_18706, undefined, M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(N__18707, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t33122 = c2_18567->v; invoke(t33122, NM(164), SITE(21380), nullptr, uint32_t(0)); });
(void)({ Value t33125 = c2_18567->v; ({ const Value t33124 = ({ const Value t33123[] = {tar__18785}; call(G.css2_1625, undefined, t33123, uint32_t(1)); }); set(t33125, NM(25), t33124, SITE(21381)); t33124; }); });
(void)({ const Value t33126 = c2_18567->v; invoke(t33126, NM(161), SITE(21382), nullptr, uint32_t(0)); });
Value RR__18786 = made(SHAPE(363), {A3_18706, N__18707, P14_18704, Q__18708, Value(M7_18703), Value(dX_18700), X02_18701->v, X12_18702->v, asphalt_18780, rail3_18794, inTunnel_18683->v, DIRTY_18698, BLIND_18699});
{
Value tops2_21093 = ({ const Value t33127 = world_18569; ({ const Value t33128[] = {X02_18701->v, X12_18702->v}; invoke(t33127, NM(404), SITE(21383), t33128, uint32_t(2)); }); });
{ double i_21094 = 0.0;
for (; (i_21094 <= M7_18703); (i_21094 = (i_21094 + 1.0))) {
{
double X_21095 = num(add(X02_18701->v, Value((i_21094 * dX_18700))));
(void)({ double t33133 = i_21094; ({ const double t33132 = (truthy(({ const Value t33130 = tops2_21093; ({ const Value t33131[] = {Value(function(w2307, "", 1, {Value(X_21095)}, 2))}; invoke(t33130, NM(55), SITE(21384), t33131, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18698, Value(t33133), Value(t33132)); t33132; }); });
(void)({ double t33137 = i_21094; ({ const double t33136 = (truthy(({ const Value t33134 = world_18569; ({ const Value t33135[] = {Value(X_21095)}; invoke(t33134, NM(403), SITE(21385), t33135, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18699, Value(t33137), Value(t33136)); t33136; }); });
}
} }
}
(void)({ const Value t33138[] = {Value(function(w2308, "", 0, {RR__18786, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; call(G.plain_438, undefined, t33138, uint32_t(1)); });
(void)({ const Value t33139 = c2_18567->v; invoke(t33139, NM(159), SITE(21386), nullptr, uint32_t(0)); });
(void)f2299(A3_18706, undefined, M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(N__18707, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t33140 = c2_18567->v; invoke(t33140, NM(164), SITE(21387), nullptr, uint32_t(0)); });
if ((less(get(L3_18624->v, NM(619), SITE(21388)), Value(0.02), 1) && !truthy(inTunnel_18683->v))) {
{
(void)({ Value t33142 = c2_18567->v; ({ const Value t33141 = f1993(0.17, 0.11, c2_18567, box10_18568, right_18602, w_18572, sunX_18609, L3_18624); set(t33142, NM(25), t33141, SITE(21389)); t33141; }); });
(void)({ const Value t33143 = c2_18567->v; invoke(t33143, NM(161), SITE(21390), nullptr, uint32_t(0)); });
}
}
double soiled_18787 = (1.0 - ((0.85 * num(({ const Value t33144 = DIRTY_18698; ({ const Value t33145[] = {Value(function(w2309, "", 2, {}, 2)), Value(0.0)}; invoke(t33144, NM(498), SITE(21391), t33145, uint32_t(2)); }); }))) / (M7_18703 + 1.0)));
if (less(get(here3_18595->v, NM(488), SITE(21392)), Value(0.05), 1)) {
{
{
Value g_21099 = ({ const Value t33146 = c2_18567->v; ({ const Value t33147[] = {get(box10_18568, NM(7), SITE(21393)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33146, NM(265), SITE(21394), t33147, uint32_t(4)); }); });
{ double i_21100 = 0.0;
for (; (i_21100 <= 4.0); (i_21100 = (i_21100 + 1.0))) {
(void)({ const Value t33149 = g_21099; ({ const Value t33150[] = {Value((i_21100 / 4.0)), ({ const Value t33151[] = {({ const Value t33152[] = {({ const Value t33153 = L3_18624->v; ({ const Value t33154[] = {Value((i_21100 / 4.0))}; invoke(t33153, NM(348), SITE(21395), t33154, uint32_t(1)); }); }), G.WHITE8_1699, Value(0.1)}; call(G.mixc2_1626, undefined, t33152, uint32_t(3)); }), Value(((0.28 * num(get(here3_18595->v, NM(488), SITE(21396)))) * soiled_18787))}; call(G.css2_1625, undefined, t33151, uint32_t(2)); })}; invoke(t33149, NM(43), SITE(21397), t33150, uint32_t(2)); }); });
} }
(void)({ const Value t33155 = g_21099; set(c2_18567->v, NM(25), t33155, SITE(21398)); t33155; });
}
(void)({ const Value t33156 = c2_18567->v; invoke(t33156, NM(161), SITE(21399), nullptr, uint32_t(0)); });
}
}
Value mark_18788 = ({ const Value t33157[] = {get(L3_18624->v, NM(48), SITE(21400)), G.WHITE8_1699, Value((0.45 + (0.3 * num(get(L3_18624->v, NM(263), SITE(21401))))))}; call(G.mixc2_1626, undefined, t33157, uint32_t(3)); });
(void)({ const Value t33158[] = {Value(function(w2310, "", 0, {RR__18786, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; call(G.plain_438, undefined, t33158, uint32_t(1)); });
(void)({ Value t33160; t33160 = ({ const Value t33161 = get(world_18569, NM(78), SITE(21402)); const Value t33162 = get(t33161, NM(412), SITE(21403)); if (t33162.none()) goto L33159; ({ const Value t33163[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(364), {A3_18706, N__18707, Value(M7_18703), X02_18701->v, Value(dX_18700), P14_18704})}; call(t33162, t33161, t33163, uint32_t(2)); }); }); L33159: t33160; });
for (Walk t33164(bridges_18710); t33164.next();) { Value b_21101 = t33164.now();
{
Value a2_21102 = ({ const Value t33165[] = {Value(std::floor(((num(get(b_21101, NM(77), SITE(21404))) - num(X02_18701->v)) / dX_18700))), Value(0.0), Value(M7_18703)}; call(G.clamp4_220, undefined, t33165, uint32_t(3)); }); Value e_21103 = ({ const Value t33166[] = {Value(std::ceil(((num(get(b_21101, NM(75), SITE(21405))) - num(X02_18701->v)) / dX_18700))), Value(0.0), Value(M7_18703)}; call(G.clamp4_220, undefined, t33166, uint32_t(3)); });
(void)({ const Value t33167 = c2_18567->v; invoke(t33167, NM(159), SITE(21406), nullptr, uint32_t(0)); });
{ Value i_21104 = a2_21102;
for (; less(i_21104, e_21103, 2); (i_21104 = Value((num(i_21104) + 1.0)))) {
(void)({ const Value t33169 = c2_18567->v; ({ const Value t33170[] = {({ Value t33171 = add(X02_18701->v, Value((num(i_21104) * dX_18700))); f2216(t33171, element(N__18707, i_21104), carX_18598, s2_18590, f3_18588, dz_18580); }), Value(({ Value t33172 = element(P14_18704, i_21104); f2217(t33172, element(N__18707, i_21104), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t33169, NM(165), SITE(21407), t33170, uint32_t(2)); }); });
} }
{ Value i_21105 = e_21103;
for (; less(i_21105, a2_21102, 3); (i_21105 = Value((num(i_21105) - 1.0)))) {
(void)({ const Value t33174 = c2_18567->v; ({ const Value t33175[] = {({ Value t33176 = add(X02_18701->v, Value((num(i_21105) * dX_18700))); f2216(t33176, element(N__18707, i_21105), carX_18598, s2_18590, f3_18588, dz_18580); }), Value(({ double t33177 = (num(element(P14_18704, i_21105)) - 1.5); f2217(Value(t33177), element(N__18707, i_21105), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t33174, NM(165), SITE(21408), t33175, uint32_t(2)); }); });
} }
(void)({ const Value t33178 = c2_18567->v; invoke(t33178, NM(164), SITE(21409), nullptr, uint32_t(0)); });
(void)({ Value t33185 = c2_18567->v; ({ const Value t33184 = ({ const Value t33179[] = {({ const Value t33180[] = {({ const Value t33181 = L3_18624->v; ({ const Value t33182[] = {({ const Value t33183[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_18624->v, NM(619), SITE(21410))}; call(G.mixc2_1626, undefined, t33183, uint32_t(3)); })}; invoke(t33181, NM(267), SITE(21411), t33182, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(21412)), Value(0.25)}; call(G.mixc2_1626, undefined, t33180, uint32_t(3)); })}; call(G.css2_1625, undefined, t33179, uint32_t(1)); }); set(t33185, NM(25), t33184, SITE(21413)); t33184; }); });
(void)({ const Value t33186 = c2_18567->v; invoke(t33186, NM(161), SITE(21414), nullptr, uint32_t(0)); });
(void)({ Value t33189 = c2_18567->v; ({ const Value t33188 = ({ const Value t33187[] = {line8_18662->v, Value(0.8)}; call(G.css2_1625, undefined, t33187, uint32_t(2)); }); set(t33189, NM(158), t33188, SITE(21415)); t33188; }); });
(void)({ const double t33190 = 0.9; set(c2_18567->v, NM(162), Value(t33190), SITE(21416)); t33190; });
(void)({ const Value t33191 = c2_18567->v; invoke(t33191, NM(163), SITE(21417), nullptr, uint32_t(0)); });
(void)({ Value t33192 = get(b_21101, NM(77), SITE(21418)); f2138(t33192, get(b_21101, NM(75), SITE(21419)), FARS2_18696->v, Value(1.1), Value(1.0), undefined, X02_18701, X12_18702, f3_18588, dz_18580, c2_18567, along3_18778, PX_18603, PY_18604, world_18569, L3_18624, pale2_18661, smear_18667, carX_18598, s2_18590, yh_18600, H0_18597); });
}
}
(void)({ Value t33194; t33194 = ({ const Value t33195 = mo_18574->v; if (t33195.none()) goto L33193; ({ const Value t33196[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33195, NM(412), SITE(21420), t33196, uint32_t(1)); }); }); L33193: t33194; });
if (!truthy(inTunnel_18683->v)) {
(void)({ Value t33198; t33198 = ({ const Value t33199 = get(world_18569, NM(78), SITE(21421)); const Value t33200 = get(t33199, NM(1387), SITE(21422)); if (t33200.none()) goto L33197; ({ const Value t33201[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; call(t33200, t33199, t33201, uint32_t(1)); }); }); L33197: t33198; });
}
if (truthy(({ const bool t33202 = (less(white2_18618->v, Value(0.35), 1) && !truthy(inTunnel_18683->v)); !t33202 ? Value(t33202) : get(get(world_18569, NM(78), SITE(21423)), NM(1388), SITE(21424)); }))) {
(void)f2115(FARS2_18696, f3_18588, dz_18580, world_18569, white2_18618, near13_18709, blocked_18715, bridges_18710, stop2_18713, L3_18624, c2_18567, PX_18603, PY_18604, X02_18701, X12_18702, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597);
}
if (truthy(({ const bool t33203 = !truthy(inTunnel_18683->v); !t33203 ? Value(t33203) : lengthOf(CASTS_18628->v, SITE(21425)); }))) {
{
(void)({ const Value t33204 = Value(function(w2311, "", 0, {Value(M7_18703), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), A3_18706, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), box10_18568, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2)); set(ROW6_18629->v, NM(13), t33204, SITE(21426)); t33204; });
(void)f2030(lengthOf(G.Z3_1693, SITE(21427)), Value(40.0), CASTS_18628, c2_18567, ROW6_18629, L3_18624, SUN2_18626, SOFT8_18627, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
(void)f2134(inTunnel_18683, land_18585, X02_18701, X12_18702, along3_18778, c2_18567, PX_18603, PY_18604, world_18569, frost_18656, asphalt_18780, L3_18624, ground5_18659, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
for (Walk t33205(small11_18721); t33205.next();) { Value q2_21111 = t33205.now();
if (truthy(get(q2_21111, NM(1384), SITE(21428)))) {
(void)f2087(q2_21111, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
} else {
if (truthy(({ const bool t33208 = less(get(q2_21111, NM(108), SITE(21429)), Value(45.0), 1); !t33208 ? Value(t33208) : ({ const Value t33206 = get(land_18585->v, NM(84), SITE(21430)); ({ const Value t33207[] = {get(q2_21111, NM(64), SITE(21431))}; invoke(t33206, NM(1389), SITE(21432), t33207, uint32_t(1)); }); }); }))) {
(void)f2131(q2_21111, world_18569, land_18585, PX_18603, PY_18604, L3_18624, ground5_18659, c2_18567, frost_18656, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
}
}
}
(void)f2124(world_18569, land_18585, X02_18701, X12_18702, rail3_18794, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, c2_18567, along3_18778, L3_18624, pale2_18661, carX_18598, s2_18590, yh_18600, H0_18597);
if (truthy(WX_18625->v)) {
(void)f2141(Value(function(w2312, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18625), 0), Q__18708, Value(M7_18703), edge5_18782, back5_18783, A3_18706, N__18707, P14_18704, Value(dX_18700), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), lane3_18692, asphalt_18780, Value(reinterpret_cast<uint64_t>(stop2_18713), 0), Value(reinterpret_cast<uint64_t>(blocked_18715), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), DIRTY_18698, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2)), inTunnel_18683, tunnels_18711, c2_18567, box10_18568, right_18602, bot_18601, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
hot3_18798->v = Value(function(w2314, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0)}, 2));
(void)f2157(Value(true), X02_18701, X12_18702, RG_18581, world_18569, blocked_18715, land_18585, stop2_18713, near13_18709, f3_18588, dz_18580, smear_18667, mo_18574, PX_18603, PY_18604, hot3_18798, L3_18624, c2_18567, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597, lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, v_18577, vel_18576, k_18587, bot_18601, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
for (Walk t33209(near13_18709->v); t33209.next();) { Value i_21120 = t33209.now();
if ((equal(get(i_21120, NM(56), SITE(21433)), TX(52)) && !truthy(get(i_21120, NM(94), SITE(21434))))) {
(void)f2159(i_21120, near13_18709, X02_18701, X12_18702, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, world_18569, L3_18624, glare_18641, c2_18567, thick_18643, line8_18662, mo_18574, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
}
for (Walk t33210(near13_18709->v); t33210.next();) { Value i_21121 = t33210.now();
(void)f2163(i_21121, hot3_18798->v, world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, L3_18624, c2_18567, near13_18709, board9_18802, st4_18570, PY_18604, line8_18662, pale2_18661, smear_18667, RG_18581, land_18585, carX_18598, s2_18590, yh_18600, H0_18597);
}
for (Walk t33211(({ const Value t33212 = world_18569; ({ const Value t33213[] = {Value((num(X02_18701->v) - 30.0)), add(X12_18702->v, Value(440.0))}; invoke(t33212, NM(405), SITE(21435), t33213, uint32_t(2)); }); })); t33211.next();) { Value e_21122 = t33211.now();
if (less(get(e_21122, NM(114), SITE(21436)), Value(0.0), 1)) {
(void)({ Value t33214 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1932(t33214, e_21122, board9_18802->v, laneTxt_18803, f2261(get(e_21122, NM(77), SITE(21437)), world_18569, land_18585)); });
}
}
(void)({ const Value t33215 = get(world_18569, NM(1390), SITE(21438)); ({ const Value t33216[] = {made(SHAPE(365), {Value((less(get(get(land_18585->v, NM(586), SITE(21439)), NM(924), SITE(21440)), Value(0.5), 1) && less(get(get(land_18585->v, NM(586), SITE(21441)), NM(1392), SITE(21442)), Value(2.0), 0))), own8_18575->v, vel_18576->v, time_18582->v, len2_18586->v, get(L3_18624->v, NM(203), SITE(21443)), here3_18595->v, doy_18613->v, get(get(land_18585->v, NM(586), SITE(21444)), NM(183), SITE(21445)), get(land_18585->v, NM(1334), SITE(21446))})}; invoke(t33215, NM(397), SITE(21447), t33216, uint32_t(1)); }); });
Value fuel2_18807 = get(st4_18570, NM(441), SITE(21448)); T4_18808->v = ({ const Value t33217 = get(land_18585->v, NM(586), SITE(21449)); ({ const Value t33218[] = {made(SHAPE(366), {get(st4_18570, NM(56), SITE(21450)), own8_18575->v, vel_18576->v, time_18582->v, get(L3_18624->v, NM(203), SITE(21451)), ({ const Value t33219 = get(st4_18570, NM(586), SITE(21452)); !t33219.none() ? t33219 : Value(1.0); }), get(st4_18570, NM(422), SITE(21453)), made(SHAPE(367), {G.ART_1313}), Value(less(off3_18578, Value(0.4), 1)), get(st4_18570, NM(1288), SITE(21454)), off3_18578, ({ const Value t33220 = get(st4_18570, NM(258), SITE(21455)); !truthy(t33220) ? t33220 : made(SHAPE(368), {lampK_18634->v, highK_18635->v}); }), get(st4_18570, NM(1394), SITE(21456)), len2_18586->v, get(st4_18570, NM(122), SITE(21457)), get(st4_18570, NM(1395), SITE(21458)), made(SHAPE(369), {white2_18618->v, Value((less(doy_18613->v, Value(332.0), 1) && less(doy_18613->v, Value(359.0), 0)))}), get(st4_18570, NM(552), SITE(21459)), get(st4_18570, NM(1396), SITE(21460)), get(st4_18570, NM(337), SITE(21461))})}; invoke(t33217, NM(397), SITE(21462), t33218, uint32_t(1)); }); }); out10_18809->v = get(T4_18808->v, NM(924), SITE(21463)); zMe_18810->v = Value((num(({ Value t33226 = G.D4_1692; add(t33226, Value(({ Value t33225 = ({ const Value t33221[] = {({ const Value t33222 = world_18569; ({ const Value t33223[] = {own8_18575->v}; invoke(t33222, NM(116), SITE(21464), t33223, uint32_t(1)); }); }), out10_18809->v}; call(G.oursAt_236, undefined, t33221, uint32_t(2)); }); (num(t33225) * (1.0 - num(({ const Value t33224[] = {off3_18578, Value(0.5), Value(7.0)}; call(G.ease_223, undefined, t33224, uint32_t(3)); })))); }))); })) - num(off3_18578))); me_18811->v = Value((num(f3_18588->v) / num(add(zMe_18810->v, dz_18580->v)))); Value laneZ3_18812 = Value(function(w2317, "laneZ3", 1, {world_18569}, 2));
Value stage2_18821 = ({ const Value t33227 = get(T4_18808->v, NM(183), SITE(21465)); ({ const Value t33228[] = {Value(function(w2318, "", 1, {laneZ3_18812, Value(reinterpret_cast<uint64_t>(ride5_18815), 0), world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 2))}; invoke(t33227, NM(16), SITE(21466), t33228, uint32_t(1)); }); });
(void)({ const Value t33229 = stage2_18821; ({ const Value t33230[] = {listed({Value((num(zMe_18810->v) - 0.01)), self2_18828})}; invoke(t33229, NM(2), SITE(21467), t33230, uint32_t(1)); }); });
{
Value i_21125 = ({ Value t33232; t33232 = ({ const Value t33233 = fuel2_18807; if (t33233.none()) goto L33231; get(t33233, NM(522), SITE(21468)); }); L33231: t33232; }); Value at14_21126 = (truthy(({ const Value t33234 = i_21125; !truthy(t33234) ? t33234 : Value((std::fabs((num(get(i_21125, NM(77), SITE(21469))) - num(own8_18575->v))) < 300.0)); })) ? i_21125 : null); bool here_2_21127 = ((!!truthy(at14_21126) && less(v_18577->v, Value(0.3), 0)) && less(off3_18578, Value(9.0), 1)); Value id_21129 = get(get(world_18569, NM(78), SITE(21470)), NM(49), SITE(21471));
(void)({ const Value t33235 = get(land_18585->v, NM(1399), SITE(21472)); ({ const Value t33236[] = {made(SHAPE(370), {own8_18575->v, vel_18576->v, get(st4_18570, NM(602), SITE(21473)), time_18582->v, fuel2_18807, len2_18586->v, off3_18578, Value(here_2_21127), made(SHAPE(369), {white2_18618->v, Value((less(doy_18613->v, Value(332.0), 1) && less(doy_18613->v, Value(359.0), 0)))})})}; invoke(t33235, NM(397), SITE(21474), t33236, uint32_t(1)); }); });
(void)({ const Value t33237 = get(land_18585->v, NM(873), SITE(21475)); ({ const Value t33238[] = {made(SHAPE(371), {Value((num(s2_18590->v) - num(({ const Value t33242 = ({ Value t33240; t33240 = ({ const Value t33241 = at14_21126; if (t33241.none()) goto L33239; get(t33241, NM(77), SITE(21476)); }); L33239: t33240; }); truthy(t33242) ? t33242 : Value(0.0); })))), dz_18580->v, time_18582->v, v_18577->v, Value(here_2_21127), listed({Value(f2320(get(box10_18568, NM(7), SITE(21477)), s2_18590, carX_18598, dz_18580, f3_18588, at14_21126)), Value(f2320(right_18602->v, s2_18590, carX_18598, dz_18580, f3_18588, at14_21126))}), ({ const Value t33251 = at14_21126; !truthy(t33251) ? t33251 : (({ Value t33250 = ({ Value t33248; t33248 = ({ const Value t33249 = get(land_18585->v, NM(826), SITE(21486)); if (t33249.none()) goto L33247; get(t33249, NM(77), SITE(21487)); }); L33247: t33248; }); equal(t33250, get(at14_21126, NM(77), SITE(21488))); }) ? get(land_18585->v, NM(826), SITE(21478)) : ({ const Value t33246 = made(SHAPE(372), {get(at14_21126, NM(77), SITE(21479)), (equal(get(at14_21126, NM(56), SITE(21480)), TX(41)) ? TX(41) : TX(40)), get(at14_21126, NM(106), SITE(21481)), (equal(get(at14_21126, NM(56), SITE(21483)), TX(41)) ? get(G.WC_1083, NM(861), SITE(21482)) : ({ const Value t33243[] = {world_18569, at14_21126}; call(G.doorOf_1070, undefined, t33243, uint32_t(2)); })), (equal(get(at14_21126, NM(56), SITE(21484)), TX(41)) ? null : ({ const Value t33244[] = {world_18569, at14_21126}; call(G.roomOf_1064, undefined, t33244, uint32_t(2)); })), ({ const Value t33245[] = {id_21129, at14_21126}; call(G.roofTop_1069, undefined, t33245, uint32_t(2)); })}); set(land_18585->v, NM(826), t33246, SITE(21485)); t33246; })); }), (truthy(({ const Value t33252 = at14_21126; !truthy(t33252) ? t33252 : Value(less(off3_18578, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(own8_18575->v) - num(get(at14_21126, NM(77), SITE(21489))))), zMe_18810->v, len2_18586->v}) : null), made(SHAPE(374), {id_21129, Value((!!truthy(at14_21126) && !!truthy(({ Value t33254; t33254 = ({ const Value t33255 = get(world_18569, NM(78), SITE(21490)); const Value t33256 = get(t33255, NM(886), SITE(21491)); if (t33256.none()) goto L33253; ({ const Value t33257[] = {world_18569, get(at14_21126, NM(77), SITE(21492))}; call(t33256, t33255, t33257, uint32_t(2)); }); }); L33253: t33254; })))), (truthy(({ const Value t33261 = ({ const Value t33258 = get(get(world_18569, NM(78), SITE(21494)), NM(886), SITE(21495)); !truthy(t33258) ? t33258 : at14_21126; }); !truthy(t33261) ? t33261 : ({ const Value t33259 = get(world_18569, NM(78), SITE(21496)); ({ const Value t33260[] = {world_18569, get(at14_21126, NM(77), SITE(21497))}; invoke(t33259, NM(886), SITE(21498), t33260, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_18595->v, NM(104), SITE(21493))), (less(get(here3_18595->v, NM(243), SITE(21500)), Value(0.1), 1) ? Value(0.0) : get(here3_18595->v, NM(103), SITE(21499))), Value((less(get(here3_18595->v, NM(243), SITE(21501)), Value(0.15), 1) ? 1.0 : 0.0)), white2_18618->v, get(L3_18624->v, NM(203), SITE(21502)), Value(Jmod(num(get(st4_18570, NM(122), SITE(21503))), 24.0)), ({ const Value t33266 = ({ const Value t33265 = ({ Value t33263; t33263 = ({ const Value t33264 = get(here3_18595->v, NM(273), SITE(21504)); if (t33264.none()) goto L33262; get(t33264, NM(899), SITE(21505)); }); L33262: t33263; }); !t33265.none() ? t33265 : get(here3_18595->v, NM(273), SITE(21506)); }); !t33266.none() ? t33266 : Value(3.0); }), ({ const Value t33267 = get(here3_18595->v, NM(1164), SITE(21507)); truthy(t33267) ? t33267 : Value(0.0); }), doy_18613->v, ({ const Value t33268 = get(st4_18570, NM(947), SITE(21508)); truthy(t33268) ? t33268 : Value(0.0); }), Value(!!truthy(get(st4_18570, NM(787), SITE(21509)))), get(L3_18624->v, NM(262), SITE(21510))})})}; invoke(t33237, NM(397), SITE(21511), t33238, uint32_t(1)); }); });
}
for (Walk t33269(stations_18712->v); t33269.next();) { Value i_21131 = t33269.now();
if (truthy(get(i_21131, NM(120), SITE(21512)))) {
{
Value q2_21132 = (truthy(({ const Value t33272 = ({ const Value t33270 = fuel2_18807; !truthy(t33270) ? t33270 : get(fuel2_18807, NM(522), SITE(21513)); }); !truthy(t33272) ? t33272 : Value((std::fabs(({ Value t33271 = get(get(fuel2_18807, NM(522), SITE(21514)), NM(77), SITE(21515)); (num(t33271) - num(get(i_21131, NM(77), SITE(21516)))); })) < 1.0)); })) ? fuel2_18807 : null);
(void)({ const Value t33273 = stage2_18821; ({ Arr* t33274 = array(3); spread(t33274, (equal(get(i_21131, NM(56), SITE(21522)), TX(41)) ? f849(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21131) : ({ Value t33279 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f823(t33279, i_21131, q2_21132, (({ Value t33278 = ({ Value t33276; t33276 = ({ const Value t33277 = get(get(land_18585->v, NM(873), SITE(21518)), NM(929), SITE(21519)); if (t33277.none()) goto L33275; get(t33277, NM(77), SITE(21520)); }); L33275: t33276; }); equal(t33278, get(i_21131, NM(77), SITE(21521))); }) ? get(land_18585->v, NM(873), SITE(21517)) : null)); }))); spread(t33274, ({ const Value t33280 = get(land_18585->v, NM(1399), SITE(21523)); ({ const Value t33281[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21131}; invoke(t33280, NM(1360), SITE(21524), t33281, uint32_t(2)); }); })); spread(t33274, (({ Value t33287 = ({ Value t33285; t33285 = ({ const Value t33286 = get(get(land_18585->v, NM(873), SITE(21527)), NM(929), SITE(21528)); if (t33286.none()) goto L33284; get(t33286, NM(77), SITE(21529)); }); L33284: t33285; }); equal(t33287, get(i_21131, NM(77), SITE(21530))); }) ? ({ const Value t33282 = get(land_18585->v, NM(873), SITE(21525)); ({ const Value t33283[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33282, NM(1360), SITE(21526), t33283, uint32_t(1)); }); }) : Value(array()))); const Value t33274r = invoke(t33273, NM(2), SITE(21531), t33274->a, uint32_t(t33274->n)); keep(t33274); t33274r; }); });
if (truthy(q2_21132)) {
{
Value p_21133 = f835(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21131, q2_21132, own8_18575->v, len2_18586->v, undefined);
if (truthy(p_21133)) {
(void)({ const Value t33288 = stage2_18821; ({ const Value t33289[] = {p_21133}; invoke(t33288, NM(2), SITE(21532), t33289, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t33290(near13_18709->v); t33290.next();) { Value g_21134 = t33290.now();
if (((equal(get(g_21134, NM(56), SITE(21533)), TX(48)) && less(get(g_21134, NM(77), SITE(21534)), X12_18702->v, 0)) && less(get(g_21134, NM(75), SITE(21535)), X02_18701->v, 1))) {
(void)({ const Value t33291 = stage2_18821; ({ const Value t33292[] = {listed({Value(27.4), Value(function(w2321, "", 0, {world_18569, g_21134, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))})}; invoke(t33291, NM(2), SITE(21536), t33292, uint32_t(1)); }); });
}
}
(void)({ const Value t33293 = stage2_18821; ({ Arr* t33294 = array(2); spread(t33294, ({ const Value t33295 = get(world_18569, NM(1390), SITE(21537)); ({ const Value t33296[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33295, NM(1360), SITE(21538), t33296, uint32_t(1)); }); })); spread(t33294, f39(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673))); const Value t33294r = invoke(t33293, NM(2), SITE(21539), t33294->a, uint32_t(t33294->n)); keep(t33294); t33294r; }); });
if (truthy(get(get(world_18569, NM(78), SITE(21540)), NM(1360), SITE(21541)))) {
(void)({ const Value t33297 = stage2_18821; ({ Arr* t33298 = array(1); spread(t33298, ({ const Value t33299 = get(world_18569, NM(78), SITE(21542)); ({ const Value t33300[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33299, NM(1360), SITE(21543), t33300, uint32_t(1)); }); })); const Value t33298r = invoke(t33297, NM(2), SITE(21544), t33298->a, uint32_t(t33298->n)); keep(t33298); t33298r; }); });
}
if (truthy(WX_18625->v)) {
(void)({ const Value t33301 = stage2_18821; ({ Arr* t33302 = array(1); spread(t33302, ({ const Value t33303 = WX_18625->v; ({ const Value t33304[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(375), {get(T4_18808->v, NM(183), SITE(21545)), laneZ3_18812, f2216(own8_18575->v, zMe_18810->v, carX_18598, s2_18590, f3_18588, dz_18580), me_18811->v, zMe_18810->v, len2_18586->v, lamps3_18637->v})}; invoke(t33303, NM(1360), SITE(21546), t33304, uint32_t(2)); }); })); const Value t33302r = invoke(t33301, NM(2), SITE(21547), t33302->a, uint32_t(t33302->n)); keep(t33302); t33302r; }); });
}
(void)({ const Value t33305 = stage2_18821; ({ Arr* t33306 = array(1); spread(t33306, f1927(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), time_18582->v)); const Value t33306r = invoke(t33305, NM(2), SITE(21548), t33306->a, uint32_t(t33306->n)); keep(t33306); t33306r; }); });
{
Value d_21135 = ({ const Value t33307[] = {world_18569}; call(G.dustOf_1600, undefined, t33307, uint32_t(1)); });
(void)({ const Value t33308 = d_21135; ({ const Value t33309[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), T4_18808->v, made(SHAPE(376), {own8_18575->v, vel_18576->v, zMe_18810->v, len2_18586->v, Value(less(off3_18578, Value(0.4), 1)), white2_18618->v, ({ const Value t33310 = get(st4_18570, NM(116), SITE(21549)); truthy(t33310) ? t33310 : Value(0.0); })})}; invoke(t33308, NM(397), SITE(21550), t33309, uint32_t(3)); }); });
(void)({ const Value t33311 = stage2_18821; ({ Arr* t33312 = array(1); spread(t33312, ({ const Value t33313 = d_21135; ({ const Value t33314[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33313, NM(1360), SITE(21551), t33314, uint32_t(1)); }); })); const Value t33312r = invoke(t33311, NM(2), SITE(21552), t33312->a, uint32_t(t33312->n)); keep(t33312); t33312r; }); });
}
(void)({ const Value t33315 = stage2_18821; ({ const Value t33316[] = {Value(function(w2322, "", 2, {}, 2))}; invoke(t33315, NM(67), SITE(21553), t33316, uint32_t(1)); }); });
carY_18822->v = Value(f2217(get(here3_18595->v, NM(40), SITE(21554)), zMe_18810->v, yh_18600, H0_18597, f3_18588, dz_18580)); myX_18823->v = f2216(own8_18575->v, zMe_18810->v, carX_18598, s2_18590, f3_18588, dz_18580); pitch_18824->v = Value(std::atan((({ Value t33321 = ({ const Value t33317 = world_18569; ({ const Value t33318[] = {add(own8_18575->v, Value(1.3))}; invoke(t33317, NM(40), SITE(21555), t33318, uint32_t(1)); }); }); (num(t33321) - num(({ const Value t33319 = world_18569; ({ const Value t33320[] = {Value((num(own8_18575->v) - 1.3))}; invoke(t33319, NM(40), SITE(21556), t33320, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_18569, own8_18575->v);
Value tones_18825 = Value(object()); double kin3_18826 = f25(world_18569, own8_18575->v); mine5_18827->v = made(SHAPE(377), {Value(function(w2323, "tone", 1, {Value(kin3_18826), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), tones_18825, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)), f2177(own8_18575->v, myX_18823->v, off3_18578, world_18569, L3_18624, facing_18611, sunX_18609, w_18572, near13_18709), ({ const Value t33322[] = {({ const Value t33323[] = {({ const Value t33324[] = {({ const Value t33325[] = {get(G.C_30, NM(37), SITE(21557))}; call(G.hex3_1624, undefined, t33325, uint32_t(1)); }), get(L3_18624->v, NM(231), SITE(21558)), Value((0.38 * num(get(L3_18624->v, NM(206), SITE(21559)))))}; call(G.mixc2_1626, undefined, t33324, uint32_t(3)); }), ({ const Value t33326[] = {get(L3_18624->v, NM(78), SITE(21560)), G.BLACK7_1702, Value(0.2)}; call(G.mixc2_1626, undefined, t33326, uint32_t(3)); }), Value((0.6 * num(get(L3_18624->v, NM(203), SITE(21561)))))}; call(G.mixc2_1626, undefined, t33323, uint32_t(3)); })}; call(G.hexOf2_1687, undefined, t33322, uint32_t(1)); })});
for (Walk t33327(stage2_18821); t33327.next();) { Value p_21139 = t33327.now();
(void)({ const Value t33328 = p_21139; const Value t33329 = element(t33328, Value(1.0)); call(t33329, t33328, nullptr, uint32_t(0)); });
}
for (Walk t33330(get(T4_18808->v, NM(183), SITE(21562))); t33330.next();) { Value o_21140 = t33330.now();
if (truthy(({ const Value t33334 = ({ const Value t33333 = ({ const Value t33332 = ({ const bool t33331 = less(get(o_21140, NM(114), SITE(21563)), Value(0.0), 0); !t33331 ? Value(t33331) : get(o_21140, NM(574), SITE(21564)); }); !truthy(t33332) ? t33332 : get(o_21140, NM(1403), SITE(21565)); }); !truthy(t33333) ? t33333 : Value(less(get(o_21140, NM(77), SITE(21566)), own8_18575->v, 1)); }); !truthy(t33334) ? t33334 : Value((Jmod((num(time_18582->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_21141 = f2317(o_21140, world_18569); Value x_21142 = f2216(get(o_21140, NM(77), SITE(21567)), z_21141, carX_18598, s2_18590, f3_18588, dz_18580); double d_21143 = (num(get(o_21140, NM(77), SITE(21568))) - num(own8_18575->v));
if ((less(x_21142, Value((num(right_18602->v) - 6.0)), 0) || (d_21143 > 240.0))) {
continue;
}
(void)({ Value t33340 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); double t33341 = (num(right_18602->v) - 3.0); double t33342 = (f2217(({ const Value t33335 = world_18569; ({ const Value t33336[] = {get(o_21140, NM(77), SITE(21569))}; invoke(t33335, NM(40), SITE(21570), t33336, uint32_t(1)); }); }), z_21141, yh_18600, H0_18597, f3_18588, dz_18580) - 6.0); double t33343 = (34.0 - (10.0 * num(({ const Value t33337[] = {Value((d_21143 / 240.0))}; call(G.clamp4_220, undefined, t33337, uint32_t(1)); })))); Value t33344 = G.LAMP2_1701; f1964(t33340, Value(t33341), t33342, t33343, t33344, ({ double t33339 = (0.75 - (0.4 * num(({ const Value t33338[] = {Value((d_21143 / 240.0))}; call(G.clamp4_220, undefined, t33338, uint32_t(1)); })))); (t33339 * (0.55 + (0.45 * num(get(L3_18624->v, NM(203), SITE(21571)))))); })); });
}
}
}
if (!truthy(inTunnel_18683->v)) {
{
Value l_21144 = Value(array());
{ Value X_21145 = X02_18701->v;
for (; less(lengthOf(l_21144, SITE(21572)), Value(4.0), 0); ) {
{
Value q2_21146 = ({ const Value t33346 = world_18569; ({ const Value t33347[] = {X_21145}; invoke(t33346, NM(87), SITE(21573), t33347, uint32_t(1)); }); });
(void)({ const Value t33348 = l_21144; ({ const Value t33349[] = {q2_21146}; invoke(t33348, NM(2), SITE(21574), t33349, uint32_t(1)); }); });
if ((less(get(q2_21146, NM(75), SITE(21575)), X12_18702->v, 3) || ({ Value t33350 = get(q2_21146, NM(75), SITE(21576)); less(t33350, X_21145, 2); }))) {
break;
}
(void)(X_21145 = add(get(q2_21146, NM(75), SITE(21577)), Value(0.01)));
}
} }
if (less(lengthOf(l_21144, SITE(21578)), Value(2.0), 0)) {
(void)f2199(get(({ const Value t33351 = world_18569; ({ const Value t33352[] = {s2_18590->v, Value(12.0)}; invoke(t33351, NM(53), SITE(21579), t33352, uint32_t(2)); }); }), NM(376), SITE(21580)), world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, near13_18709, smear_18667, RG_18581, stop2_18713, s2_18590, off3_18578, bare6_18615, frost_18656, L3_18624, dry6_18657, now4_18648, ground5_18659, carX_18598, box10_18568, dz_18580, f3_18588, right_18602, bot_18601, yh_18600, PY_18604, c2_18567, PX_18603, N__18707, edge5_18782, back5_18783, P14_18704, line8_18662, eye4_18596, time_18582, here3_18595, pale2_18661, white2_18618, autumn2_18614, rock3_18660, LEAFS2_18651, stations_18712, doy_18613, snowy7_18655, H0_18597, tone3_18666, airy2_18664, st4_18570, rested_18765, X12_18702, glare_18641, land_18585, sunEl_18607, rests_18571, SOFT8_18627, herd_18775, dust2_18776, veh_18817, turn5_18584, blinkOn_18777, folk3_18771, looks_18770, v_18577, stroll2_18772, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, here__18622, sky2_18606, lamps3_18637, lampK_18634, thick_18643, win3_18646, hour_18642, dew_18669, snow2_18616, ra_18619, rb_18620, rt_18621, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, ride5_18815, lives_18767, animal_18773, headlamp_18819, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, mo_18574, need3_18632, facing_18611, w_18572);
} else {
for (Walk t33353(l_21144); t33353.next();) { Value q2_21147 = t33353.now();
{
double zb_21148 = (Jmax(3.0, ({ double t33354 = (4.6 * num(f3_18588->v)); (t33354 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); Value zt_21149 = add(f2260(s2_18590->v, world_18569), Value(1.0)); Value a2_21151 = (equal(q2_21147, element(l_21144, 0.0)) ? Value((num(X02_18701->v) - 99.0)) : get(q2_21147, NM(98), SITE(21581))); Value b_21152 = (equal(q2_21147, element(l_21144, (num(lengthOf(l_21144, SITE(21583))) - 1.0))) ? add(X12_18702->v, Value(99.0)) : get(q2_21147, NM(75), SITE(21582)));
if (((({ Value t33355 = f2324(b_21152, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580); less(t33355, get(box10_18568, NM(7), SITE(21584)), 2); }) && ({ Value t33356 = f2324(b_21152, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580); less(t33356, get(box10_18568, NM(7), SITE(21585)), 2); })) || (less(f2324(a2_21151, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 3) && less(f2324(a2_21151, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 3)))) {
continue;
}
(void)({ const Value t33357 = c2_18567->v; invoke(t33357, NM(31), SITE(21586), nullptr, uint32_t(0)); });
(void)({ const Value t33358 = c2_18567->v; invoke(t33358, NM(159), SITE(21587), nullptr, uint32_t(0)); });
(void)({ const Value t33359 = c2_18567->v; ({ const Value t33360[] = {f2324(a2_21151, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), get(box10_18568, NM(8), SITE(21588))}; invoke(t33359, NM(166), SITE(21589), t33360, uint32_t(2)); }); });
(void)({ const Value t33361 = c2_18567->v; ({ const Value t33362[] = {f2324(b_21152, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), get(box10_18568, NM(8), SITE(21590))}; invoke(t33361, NM(165), SITE(21591), t33362, uint32_t(2)); }); });
(void)({ const Value t33363 = c2_18567->v; ({ const Value t33364[] = {f2324(b_21152, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t33365 = world_18569; ({ const Value t33366[] = {s2_18590->v}; invoke(t33365, NM(40), SITE(21592), t33366, uint32_t(1)); }); }), zt_21149, yh_18600, H0_18597, f3_18588, dz_18580) - 14.0))}; invoke(t33363, NM(165), SITE(21593), t33364, uint32_t(2)); }); });
(void)({ const Value t33367 = c2_18567->v; ({ const Value t33368[] = {f2324(b_21152, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33367, NM(165), SITE(21594), t33368, uint32_t(2)); }); });
(void)({ const Value t33369 = c2_18567->v; ({ const Value t33370[] = {f2324(a2_21151, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33369, NM(165), SITE(21595), t33370, uint32_t(2)); }); });
(void)({ const Value t33371 = c2_18567->v; ({ const Value t33372[] = {f2324(a2_21151, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t33373 = world_18569; ({ const Value t33374[] = {s2_18590->v}; invoke(t33373, NM(40), SITE(21596), t33374, uint32_t(1)); }); }), zt_21149, yh_18600, H0_18597, f3_18588, dz_18580) - 14.0))}; invoke(t33371, NM(165), SITE(21597), t33372, uint32_t(2)); }); });
(void)({ const Value t33375 = c2_18567->v; invoke(t33375, NM(164), SITE(21598), nullptr, uint32_t(0)); });
(void)({ const Value t33376 = c2_18567->v; invoke(t33376, NM(290), SITE(21599), nullptr, uint32_t(0)); });
(void)f2199(get(q2_21147, NM(89), SITE(21600)), world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, near13_18709, smear_18667, RG_18581, stop2_18713, s2_18590, off3_18578, bare6_18615, frost_18656, L3_18624, dry6_18657, now4_18648, ground5_18659, carX_18598, box10_18568, dz_18580, f3_18588, right_18602, bot_18601, yh_18600, PY_18604, c2_18567, PX_18603, N__18707, edge5_18782, back5_18783, P14_18704, line8_18662, eye4_18596, time_18582, here3_18595, pale2_18661, white2_18618, autumn2_18614, rock3_18660, LEAFS2_18651, stations_18712, doy_18613, snowy7_18655, H0_18597, tone3_18666, airy2_18664, st4_18570, rested_18765, X12_18702, glare_18641, land_18585, sunEl_18607, rests_18571, SOFT8_18627, herd_18775, dust2_18776, veh_18817, turn5_18584, blinkOn_18777, folk3_18771, looks_18770, v_18577, stroll2_18772, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, here__18622, sky2_18606, lamps3_18637, lampK_18634, thick_18643, win3_18646, hour_18642, dew_18669, snow2_18616, ra_18619, rb_18620, rt_18621, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, ride5_18815, lives_18767, animal_18773, headlamp_18819, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, mo_18574, need3_18632, facing_18611, w_18572);
(void)({ const Value t33377 = c2_18567->v; invoke(t33377, NM(38), SITE(21601), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2157(Value(false), X02_18701, X12_18702, RG_18581, world_18569, blocked_18715, land_18585, stop2_18713, near13_18709, f3_18588, dz_18580, smear_18667, mo_18574, PX_18603, PY_18604, hot3_18798, L3_18624, c2_18567, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597, lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, v_18577, vel_18576, k_18587, bot_18601, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
if (truthy(mo_18574->v)) {
{
(void)({ const Value t33378 = mo_18574->v; ({ const Value t33379[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33378, NM(197), SITE(21602), t33379, uint32_t(1)); }); });
(void)({ const Value t33380 = mo_18574->v; ({ const Value t33381[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33380, NM(625), SITE(21603), t33381, uint32_t(1)); }); });
}
}
Value pools4_18831 = Value(array());
if (less(glare_18641->v, Value(0.015), 1)) {
{
double far__21200 = ({ double t33382 = (1.0 - (0.75 * num(get(L3_18624->v, NM(1147), SITE(21604))))); (t33382 * (1.0 - (0.5 * num(white2_18618->v)))); });
if (truthy(lamps3_18637->v)) {
(void)({ Value t33386 = add(own8_18575->v, Value((num(len2_18586->v) * 0.47))); double t33387 = (((({ double t33384 = (less(off3_18578, Value(2.0), 1) ? 0.4 : 1.0); (t33384 * num(({ const Value t33383[] = {Value(4.4), Value(2.6), f2221(TX(52), RG_18581, ra_18619, rt_18621, rb_18620)}; call(G.mix3_221, undefined, t33383, uint32_t(3)); }))); }) * num(glare_18641->v)) * Jmax(num(lampK_18634->v), num(highK_18635->v))) * far__21200); Value t33388 = ({ const Value t33385[] = {Value(80.0), Value(150.0), highK_18635->v}; call(G.mix3_221, undefined, t33385, uint32_t(3)); }); f2325(t33386, zMe_18810->v, Value(1.0), t33387, t33388, highK_18635->v, (less(len2_18586->v, Value(2.6), 0) ? 0.0 : 0.55), dz_18580, f3_18588, PX_18603, PY_18604, world_18569, right_18602, box10_18568, pools4_18831, c2_18567, yh_18600, white2_18618, L3_18624, carX_18598, RG_18581, here3_18595, edge5_18782, A3_18706, back5_18783, N__18707, bot_18601, s2_18590, H0_18597, ra_18619, rt_18621, rb_18620, M7_18703, X02_18701, dX_18700, P14_18704); });
}
double n3_21201 = 0.0;
for (Walk t33389(get(T4_18808->v, NM(183), SITE(21605))); t33389.next();) { Value o_21202 = t33389.now();
if ((((n3_21201 < 5.0) && (std::fabs((num(get(o_21202, NM(77), SITE(21606))) - num(s2_18590->v))) < 200.0)) && !(f2226(o_21202) || (less(get(o_21202, NM(122), SITE(21607)), Value(2.0), 1) && !truthy(get(o_21202, NM(928), SITE(21608))))))) {
{
(n3_21201 = (n3_21201 + 1.0));
double b_21203 = ({ Value t33395 = f2227(o_21202, L3_18624, world_18569, need3_18632); (num(t33395) * num((equal(({ Value t33393; t33393 = ({ const Value t33394 = stop2_18713->v; if (t33394.none()) goto L33392; get(t33394, NM(56), SITE(21611)); }); L33392: t33393; }), TX(40)) ? ({ const Value t33390[] = {Value(std::fabs(({ double t33391 = (num(get(o_21202, NM(77), SITE(21609))) - 10.0); (t33391 - num(get(stop2_18713->v, NM(77), SITE(21610)))); }))), Value(18.0), Value(34.0)}; call(G.ease_223, undefined, t33390, uint32_t(3)); }) : Value(1.0)))); });
if ((b_21203 > 0.02)) {
(void)({ Value t33398 = ({ Value t33397 = get(o_21202, NM(77), SITE(21612)); add(t33397, Value((({ Value t33396 = get(o_21202, NM(114), SITE(21613)); (num(t33396) * num(get(o_21202, NM(58), SITE(21614)))); }) * 0.47))); }); Value t33399 = f2317(o_21202, world_18569); Value t33400 = get(o_21202, NM(114), SITE(21615)); double t33401 = (((3.6 * num(glare_18641->v)) * b_21203) * far__21200); f2325(t33398, t33399, t33400, t33401, Value(80.0), Value(0.0), (less(get(o_21202, NM(58), SITE(21616)), Value(2.6), 0) ? 0.0 : 0.55), dz_18580, f3_18588, PX_18603, PY_18604, world_18569, right_18602, box10_18568, pools4_18831, c2_18567, yh_18600, white2_18618, L3_18624, carX_18598, RG_18581, here3_18595, edge5_18782, A3_18706, back5_18783, N__18707, bot_18601, s2_18590, H0_18597, ra_18619, rt_18621, rb_18620, M7_18703, X02_18701, dX_18700, P14_18704); });
}
}
}
}
}
}
if (truthy(WX_18625->v)) {
(void)f2141(Value(function(w2332, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(myX_18823), 0), Value(reinterpret_cast<uint64_t>(carY_18822), 0), Value(reinterpret_cast<uint64_t>(me_18811), 0), Value(reinterpret_cast<uint64_t>(zMe_18810), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), laneZ3_18812, Value(reinterpret_cast<uint64_t>(T4_18808), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2)), inTunnel_18683, tunnels_18711, c2_18567, box10_18568, right_18602, bot_18601, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
} else {
if (less(get(here3_18595->v, NM(103), SITE(21617)), Value(0.02), 1)) {
{
double n3_21204 = Jround((((70.0 * num(get(here3_18595->v, NM(103), SITE(21618)))) * num(w_18572->v)) / 440.0)); double fall3_21205 = (truthy(get(here3_18595->v, NM(243), SITE(21619))) ? 1.4 : 6.5); Value rel_21206 = add(vel_18576->v, get(here3_18595->v, NM(273), SITE(21620))); double a2_21207 = (truthy(get(here3_18595->v, NM(243), SITE(21621))) ? 0.5 : 0.3);
(void)({ Value t33407 = c2_18567->v; ({ const Value t33406 = ({ Value t33405 = c2_18567->v; ({ const Value t33404 = ({ const Value t33402[] = {({ const Value t33403[] = {get(L3_18624->v, NM(48), SITE(21622)), G.WHITE8_1699, Value((truthy(get(here3_18595->v, NM(243), SITE(21623))) ? 0.7 : 0.35))}; call(G.mixc2_1626, undefined, t33403, uint32_t(3)); }), Value(a2_21207)}; call(G.css2_1625, undefined, t33402, uint32_t(2)); }); set(t33405, NM(158), t33404, SITE(21624)); t33404; }); }); set(t33407, NM(25), t33406, SITE(21625)); t33406; }); });
(void)({ Value t33409 = c2_18567->v; ({ const double t33408 = (truthy(get(here3_18595->v, NM(243), SITE(21626))) ? 1.3 : 0.8); set(t33409, NM(162), Value(t33408), SITE(21627)); t33408; }); });
(void)({ const Value t33410 = c2_18567->v; invoke(t33410, NM(159), SITE(21628), nullptr, uint32_t(0)); });
double expo_21208 = (truthy(get(here3_18595->v, NM(243), SITE(21629))) ? 0.012 : 0.028);
{ double i_21209 = 0.0;
for (; (i_21209 < n3_21204); (i_21209 = (i_21209 + 1.0))) {
{
double z_21210 = (14.0 + (70.0 * num(({ const Value t33412[] = {Value(12.0), Value(i_21209)}; call(G.hash_224, undefined, t33412, uint32_t(2)); })))); double m3_21211 = (num(f3_18588->v) / num(add(Value(z_21210), dz_18580->v))); double W8_21212 = ((num(w_18572->v) / m3_21211) + 6.0); double HH2_21213 = ((num(h4_18573) / m3_21211) + 4.0); double px3_21214 = Jmod((Jmod(({ double t33414 = (num(({ const Value t33413[] = {Value(13.0), Value(i_21209)}; call(G.hash_224, undefined, t33413, uint32_t(2)); })) * W8_21212); (t33414 - num(add(s2_18590->v, f2215(TX(1005), get(here3_18595->v, NM(273), SITE(21630)), gone__18583)))); }), W8_21212) + W8_21212), W8_21212); double py2_21215 = Jmod((Jmod(({ double t33418 = ({ double t33416 = (num(({ const Value t33415[] = {Value(14.0), Value(i_21209)}; call(G.hash_224, undefined, t33415, uint32_t(2)); })) * HH2_21213); (t33416 + (num(time_18582->v) * fall3_21205)); }); (t33418 + (truthy(get(here3_18595->v, NM(243), SITE(21631))) ? (std::sin(({ double t33417 = (num(time_18582->v) * 0.9); (t33417 + i_21209); })) * 0.4) : 0.0)); }), HH2_21213) + HH2_21213), HH2_21213); double x_21216 = (num(add(get(box10_18568, NM(7), SITE(21632)), Value((px3_21214 * m3_21211)))) - (3.0 * m3_21211)); double y_21217 = (num(add(get(box10_18568, NM(8), SITE(21633)), Value((py2_21215 * m3_21211)))) - (2.0 * m3_21211)); Value lx2_21218 = ({ const Value t33419[] = {Value(((num(rel_21206) * expo_21208) * m3_21211)), Value((-60.0)), Value(60.0)}; call(G.clamp4_220, undefined, t33419, uint32_t(3)); }); double ly2_21219 = Jmax(1.0, ((fall3_21205 * expo_21208) * m3_21211));
(void)({ const Value t33420 = c2_18567->v; ({ const Value t33421[] = {Value(x_21216), Value(y_21217)}; invoke(t33420, NM(166), SITE(21634), t33421, uint32_t(2)); }); });
(void)({ const Value t33422 = c2_18567->v; ({ const Value t33423[] = {add(Value(x_21216), lx2_21218), Value((y_21217 - ly2_21219))}; invoke(t33422, NM(165), SITE(21635), t33423, uint32_t(2)); }); });
}
} }
(void)({ const Value t33424 = c2_18567->v; invoke(t33424, NM(163), SITE(21636), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_18569, NM(78), SITE(21637)), NM(836), SITE(21638)))) {
(void)({ const Value t33425 = get(world_18569, NM(78), SITE(21639)); ({ const Value t33426[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33425, NM(836), SITE(21640), t33426, uint32_t(1)); }); });
}
(void)({ Value t33431 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1968(t33431, (({ double t33430 = ({ Value t33429 = ({ const Value t33427 = get(land_18585->v, NM(805), SITE(21641)); ({ const Value t33428[] = {Value(f25(world_18569, own8_18575->v)), own8_18575->v, time_18582->v}; invoke(t33427, NM(397), SITE(21642), t33428, uint32_t(3)); }); }); (num(t33429) * num(get(L3_18624->v, NM(263), SITE(21643)))); }); (t33430 * (1.0 - (0.3 * num(get(here3_18595->v, NM(186), SITE(21644)))))); }) * 0.6)); });
(void)f169();
(void)({ const Value t33432 = c2_18567->v; invoke(t33432, NM(38), SITE(21645), nullptr, uint32_t(0)); });
return made(SHAPE(378), {place9_18591, white2_18618->v, myX_18823->v, carY_18822->v, me_18811->v, out10_18809->v, get(mine5_18827->v, NM(204), SITE(21646)), L3_18624->v, Value(Jmax(num(lampK_18634->v), num(highK_18635->v))), Value(auto3_18633), get(mine5_18827->v, NM(284), SITE(21647)), get(mine5_18827->v, NM(239), SITE(21648))});
}
Value w1974(const Call& c) { (void)c;  return Value(f1974(c[0], c[1], c[2], c[3])); }
// red 56679
Value f2072(Value x_19589, Value yy_19590, Value a2_19591, Box* L3_18624, double m3_19562, double haze2_19566, Box* c2_18567, Box* X_19563, Box* y_19564) { Globals& G = *now_; if (missing(a2_19591)) a2_19591 = Value(1.0); 
if (less(get(L3_18624->v, NM(203), SITE(23002)), Value(0.02), 0)) {
return undefined;
}
Value q2_19592 = ({ const Value t35816[] = {Value(((1.6 * m3_19562) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_220, undefined, t35816, uint32_t(3)); });
(void)({ Value t35819 = c2_18567->v; ({ const Value t35818 = ({ const Value t35817[] = {G.RED7_1700, Value(((num(get(L3_18624->v, NM(203), SITE(23003))) * num(a2_19591)) * (0.9 - (0.5 * haze2_19566))))}; call(G.css2_1625, undefined, t35817, uint32_t(2)); }); set(t35819, NM(25), t35818, SITE(23004)); t35818; }); });
(void)({ const Value t35820 = c2_18567->v; ({ const Value t35821[] = {Value(({ Value t35823 = ({ Value t35822 = X_19563->v; add(t35822, Value((num(x_19589) * m3_19562))); }); (num(t35823) - (num(q2_19592) / 2.0)); })), Value(({ double t35825 = ({ Value t35824 = y_19564->v; (num(t35824) - (num(yy_19590) * m3_19562)); }); (t35825 - (num(q2_19592) / 2.0)); })), q2_19592, q2_19592}; invoke(t35820, NM(44), SITE(23005), t35821, uint32_t(4)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19562 = num(c.fn->held_()[1]); const double haze2_19566 = num(c.fn->held_()[2]); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2072(c[0], c[1], c[2], L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564)); }
// function 57773
Value w2121(const Call& c) { (void)c;   const double X_20013 = num(c.fn->held_()[0]);  Value g_20016 = c[0]; 
return Value(((equal(get(g_20016, NM(56), SITE(23505)), TX(48)) && (X_20013 > (num(get(g_20016, NM(77), SITE(23506))) - 3.0))) && less(Value(X_20013), add(get(g_20016, NM(75), SITE(23507)), Value(3.0)), 0)));
}
// lobe2 58508
Value f2192(Value x_20456, double y_20457, Value dir_20458, double R3_20459, double h5_20460, double turn6_20461, double a2_20462, Value own9_20463, Box* c2_18567) { Globals& G = *now_; 
if ((a2_20462 < 0.004)) {
return undefined;
}
(void)({ const Value t37897 = c2_18567->v; invoke(t37897, NM(31), SITE(24254), nullptr, uint32_t(0)); });
(void)({ const Value t37898 = c2_18567->v; ({ const Value t37899[] = {x_20456, Value(y_20457)}; invoke(t37898, NM(180), SITE(24255), t37899, uint32_t(2)); }); });
(void)({ const Value t37900 = c2_18567->v; ({ const Value t37901[] = {dir_20458, Value(1.0)}; invoke(t37900, NM(155), SITE(24256), t37901, uint32_t(2)); }); });
(void)({ const Value t37902 = c2_18567->v; ({ const Value t37903[] = {Value(turn6_20461)}; invoke(t37902, NM(556), SITE(24257), t37903, uint32_t(1)); }); });
(void)({ const Value t37904 = c2_18567->v; ({ const Value t37905[] = {Value((R3_20459 / 2.0)), Value(h5_20460)}; invoke(t37904, NM(155), SITE(24258), t37905, uint32_t(2)); }); });
Value g_20464 = ({ const Value t37906 = c2_18567->v; ({ const Value t37907[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37906, NM(42), SITE(24259), t37907, uint32_t(6)); }); });
for (Walk t37908(G.BEAM_1691); t37908.next();) { const Value t37909 = listOf(t37908.now()); Value t_20465 = element(t37909, 0.0); Value q2_20466 = element(t37909, 1.0);
(void)({ const Value t37910 = g_20464; ({ const Value t37911[] = {t_20465, ({ const Value t37912[] = {G.LAMP2_1701, Value((a2_20462 * num(q2_20466)))}; call(G.css2_1625, undefined, t37912, uint32_t(2)); })}; invoke(t37910, NM(43), SITE(24260), t37911, uint32_t(2)); }); });
}
(void)({ const Value t37913 = g_20464; set(c2_18567->v, NM(25), t37913, SITE(24261)); t37913; });
if (!truthy(own9_20463)) {
{
(void)({ const Value t37914 = c2_18567->v; invoke(t37914, NM(159), SITE(24262), nullptr, uint32_t(0)); });
(void)({ const Value t37915 = c2_18567->v; ({ const Value t37916[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37915, NM(214), SITE(24263), t37916, uint32_t(4)); }); });
}
}
(void)({ const Value t37917 = c2_18567->v; invoke(t37917, NM(161), SITE(24264), nullptr, uint32_t(0)); });
(void)({ const Value t37918 = c2_18567->v; invoke(t37918, NM(38), SITE(24265), nullptr, uint32_t(0)); });
return undefined;
}
// function 64618
Value w2523(const Call& c) { (void)c;     Value __22461 = c[0]; Value e_22462 = c[1]; 
return listed({listed({Value((num(e_22462) * 1.05)), Value(3.1)}), listed({Value((num(e_22462) * 1.05)), Value(4.0)})});
}
// function 64648
Value w2531(const Call& c) { (void)c;   const double w_22468 = num(c.fn->held_()[0]); const double g_22476 = num(c.fn->held_()[1]);  Value b_22488 = c[0]; 
return listed({listed({Value(((w_22468 - g_22476) + 0.7)), b_22488}), listed({Value((w_22468 - 0.7)), b_22488})});
}
// digger 69174
Value f2567(Value K_22761, Value P14_22762, double a2_22763, double b_22764, Value C5_22765) { Globals& G = *now_; 
double u_22766 = (0.5 + (0.5 * std::sin((num(get(K_22761, NM(123), SITE(27051))) * 1.2)))); double h4_22767 = 11.0; Value q2_22768 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t42439 = P14_22762; ({ const Value t42440[] = {listed({listed({Value((a2_22763 - 1.6)), Value(b_22764)}), listed({Value((a2_22763 - 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 - 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 + 1.6)), Value(b_22764)})}), q2_22768}; invoke(t42439, NM(245), SITE(27052), t42440, uint32_t(2)); }); });
(void)({ const Value t42441 = P14_22762; ({ const Value t42442[] = {Value(a2_22763), Value((b_22764 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t42441, NM(231), SITE(27053), t42442, uint32_t(4)); }); });
(void)({ const Value t42443 = P14_22762; ({ const Value t42444[] = {listed({listed({Value((a2_22763 - 2.4)), Value((b_22764 + 9.2))}), listed({Value((a2_22763 - 1.2)), Value((b_22764 + 9.6))}), listed({Value((a2_22763 - 1.0)), Value((b_22764 + 10.9))}), listed({Value((a2_22763 + 1.0)), Value((b_22764 + 10.9))}), listed({Value((a2_22763 + 1.2)), Value((b_22764 + 9.6))}), listed({Value((a2_22763 + 2.4)), Value((b_22764 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t42443, NM(245), SITE(27054), t42444, uint32_t(2)); }); });
double hx7_22769 = (a2_22763 + 4.4); double hy2_22770 = ((b_22764 + 5.0) + (3.0 * u_22766));
(void)({ const Value t42445[] = {K_22761, P14_22762, listed({listed({listed({Value((a2_22763 + 1.8)), Value((b_22764 + 7.0))}), listed({Value((a2_22763 + 3.4)), Value(((b_22764 + 6.0) + (1.4 * u_22766)))}), listed({Value(hx7_22769), Value(hy2_22770)})}), listed({listed({Value((a2_22763 - 1.8)), Value((b_22764 + 7.0))}), listed({Value((a2_22763 - 3.0)), Value((b_22764 + 5.0))}), listed({Value((a2_22763 - 1.4)), Value((b_22764 + 4.6))})})}), get(G.NEON2_1886, NM(896), SITE(27055)), Value(2.4)}; call(G.tube3_1891, undefined, t42445, uint32_t(5)); });
(void)({ const Value t42446 = P14_22762; ({ const Value t42447[] = {listed({listed({Value((hx7_22769 - 1.0)), Value(hy2_22770)}), listed({Value((hx7_22769 - 0.7)), Value((hy2_22770 - 0.5))}), listed({Value((hx7_22769 + 1.1)), Value((hy2_22770 - 0.5))}), listed({Value((hx7_22769 + 1.4)), Value(hy2_22770)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t42446, NM(245), SITE(27056), t42447, uint32_t(2)); }); });
{ double e_22771 = 0.0;
for (; (e_22771 < 4.0); (e_22771 = (e_22771 + 1.0))) {
(void)({ const Value t42449 = P14_22762; ({ const Value t42450[] = {Value(((hx7_22769 - 0.6) + (e_22771 * 0.5))), Value((hy2_22770 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t42451 = (num(get(K_22761, NM(123), SITE(27057))) * 3.0); (t42451 + e_22771); })))))}; invoke(t42449, NM(257), SITE(27058), t42450, uint32_t(5)); }); });
} }
(void)({ const Value t42452[] = {K_22761, P14_22762, listed({listed({listed({Value((a2_22763 - 1.6)), Value(b_22764)}), listed({Value((a2_22763 - 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 - 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 + 1.6)), Value(b_22764)})}), ({ const Value t42453[] = {Value(12.0), Value(function(w2568, "", 1, {Value(a2_22763), Value(b_22764)}, 2))}; call(G.ring_2090, undefined, t42453, uint32_t(2)); })}), C5_22765, Value(1.5)}; call(G.tube3_1891, undefined, t42452, uint32_t(5)); });
(void)({ h4_22767; undefined; });
return undefined;
}
// foot8 69261
Value f2577(Value K3_22840, Value P15_22841, Value q3_22842, double H6_22826, double W8_22824) { Globals& G = *now_; 
return ({ const Value t42611[] = {K3_22840, P15_22841, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22826 * 0.7))}), listed({Value(W8_22824), Value((H6_22826 * 0.7))}), listed({Value(W8_22824), Value(0.0)})}), q3_22842, Value(0.5)}; call(G.LIT3_1977, undefined, t42611, uint32_t(5)); });
}
// function 81617
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25426 = c.fn->held_()[0]; const Value css12_25427 = c.fn->held_()[1]; const Value mixc16_25428 = c.fn->held_()[2];  Value l_25472 = c[0]; Value k_25473 = c[1]; 
if (!truthy(lengthOf(l_25472, SITE(30406)))) {
return undefined;
}
(void)({ const Value t48174 = c2_25426; invoke(t48174, NM(159), SITE(30407), nullptr, uint32_t(0)); });
{ double e_25474 = 0.0;
for (; ({ double t48176 = e_25474; less(Value(t48176), lengthOf(l_25472, SITE(30408)), 0); }); (void)(e_25474 = (e_25474 + 2.0))) {
(void)({ const Value t48177 = c2_25426; ({ const Value t48178[] = {element(l_25472, e_25474), element(l_25472, (e_25474 + 1.0)), Value(1.1), Value(1.1)}; invoke(t48177, NM(214), SITE(30409), t48178, uint32_t(4)); }); });
} }
(void)({ const Value t48181 = ({ const Value t48179[] = {({ const Value t48180[] = {G.WARM15_2466, G.WHITE15_2465, Value(0.2)}; call(mixc16_25428, undefined, t48180, uint32_t(3)); }), Value(((0.85 * num(add(k_25473, Value(1.0)))) / 3.0))}; call(css12_25427, undefined, t48179, uint32_t(2)); }); set(c2_25426, NM(25), t48181, SITE(30410)); t48181; });
(void)({ const Value t48182 = c2_25426; invoke(t48182, NM(161), SITE(30411), nullptr, uint32_t(0)); });
return undefined;
}
// person3 89187
Value f3068(Value K_27013, Value X_27014, Value z_27015, Value o_27016, double up__27017) { Globals& G = *now_; if (missing(up__27017)) up__27017 = 0.0; 
if (truthy(get(K_27013, NM(1594), SITE(32497)))) {
return undefined;
}
Value x_27018 = ({ const Value t51624 = K_27013; ({ const Value t51625[] = {X_27014, z_27015}; invoke(t51624, NM(296), SITE(32498), t51625, uint32_t(2)); }); });
if ((less(x_27018, Value((num(get(get(K_27013, NM(82), SITE(32499)), NM(7), SITE(32500))) - 20.0)), 0) || less(x_27018, add(get(K_27013, NM(300), SITE(32501)), Value(20.0)), 1))) {
return undefined;
}
double m3_27019 = ({ Value t51626 = get(K_27013, NM(181), SITE(32502)); (num(t51626) / num(add(z_27015, get(K_27013, NM(285), SITE(32503))))); }); Value y_27020 = ({ const Value t51627 = K_27013; ({ const Value t51628[] = {add(({ const Value t51629 = get(K_27013, NM(119), SITE(32504)); ({ const Value t51630[] = {X_27014}; invoke(t51629, NM(40), SITE(32505), t51630, uint32_t(1)); }); }), Value(up__27017)), z_27015}; invoke(t51627, NM(297), SITE(32506), t51628, uint32_t(2)); }); }); Value n3_27021 = ({ const Value t51631 = get(o_27016, NM(1055), SITE(32507)); !t51631.none() ? t51631 : Value((0.74 * num(get(get(K_27013, NM(171), SITE(32508)), NM(203), SITE(32509))))); }); Value t_27022 = Value(function(w3069, "t", 1, {K_27013, n3_27021}, 2));
if ((less(get(get(K_27013, NM(171), SITE(32510)), NM(262), SITE(32511)), Value(0.05), 1) && !truthy(up__27017))) {
{
(void)({ Value t51635 = get(K_27013, NM(128), SITE(32515)); ({ const Value t51634 = ({ const Value t51632 = K_27013; ({ const Value t51633[] = {G.BLACK16_2735, Value((0.34 * num(get(get(K_27013, NM(171), SITE(32512)), NM(262), SITE(32513)))))}; invoke(t51632, NM(233), SITE(32514), t51633, uint32_t(2)); }); }); set(t51635, NM(25), t51634, SITE(32516)); t51634; }); });
(void)({ const Value t51636 = get(K_27013, NM(128), SITE(32517)); invoke(t51636, NM(159), SITE(32518), nullptr, uint32_t(0)); });
(void)({ const Value t51637 = get(K_27013, NM(128), SITE(32519)); ({ const Value t51638[] = {x_27018, y_27020, Value((0.4 * m3_27019)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t51637, NM(160), SITE(32520), t51638, uint32_t(7)); }); });
(void)({ const Value t51639 = get(K_27013, NM(128), SITE(32521)); invoke(t51639, NM(161), SITE(32522), nullptr, uint32_t(0)); });
}
}
(void)({ Value t51649 = get(K_27013, NM(128), SITE(32523)); f523(t51649, x_27018, y_27020, Value(m3_27019), ({ Obj* t51640 = object(5); copyInto(t51640, o_27016); t51640->put(NM(291), t_27022); t51640->put(NM(48), ({ const Value t51641 = K_27013; ({ const Value t51642[] = {({ const Value t51643 = K_27013; ({ const Value t51644[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27013, NM(171), SITE(32524)), NM(203), SITE(32525))}; invoke(t51643, NM(234), SITE(32526), t51644, uint32_t(3)); }); }), Value(0.62)}; invoke(t51641, NM(233), SITE(32527), t51642, uint32_t(2)); }); })); t51640->put(NM(123), ({ Value t51646 = get(K_27013, NM(123), SITE(32528)); add(t51646, ({ const Value t51645 = get(o_27016, NM(49), SITE(32529)); truthy(t51645) ? t51645 : Value(0.0); })); })); t51640->put(NM(122), ({ Value t51648 = get(K_27013, NM(123), SITE(32530)); add(t51648, ({ const Value t51647 = get(o_27016, NM(49), SITE(32531)); truthy(t51647) ? t51647 : Value(0.0); })); })); Value{t51640}; })); });
return undefined;
}
// r 91000
Value f3262(double q3_28261, Value w_28234, Value e_28241, Box* i_28253) { Globals& G = *now_; 
return ({ const Value t54463[] = {get(w_28234, NM(106), SITE(34267)), Value((7995.0 + q3_28261)), ({ double t54464 = (num(get(e_28241, NM(115), SITE(34268))) * 64.0); add(Value(t54464), i_28253->v); })}; call(G.hash_224, undefined, t54463, uint32_t(3)); });
}
// door4 93561
Value f3371(double x_29072, double y_29073, Value P14_29048, Value dark5_29059, Value warm15_29061, Value L3_29054, Value K_29047) { Globals& G = *now_; if (missing(y_29073)) y_29073 = 0.0; 
(void)({ const Value t56349 = P14_29048; ({ const Value t56350[] = {Value((x_29072 - 1.2)), Value(y_29073), Value(2.4), Value(2.9), dark5_29059}; invoke(t56349, NM(82), SITE(35381), t56350, uint32_t(5)); }); });
(void)({ const Value t56351 = P14_29048; ({ const Value t56352[] = {Value((x_29072 - 0.8)), Value((y_29073 + 0.1)), Value(1.6), Value(2.4), warm15_29061}; invoke(t56351, NM(82), SITE(35382), t56352, uint32_t(5)); }); });
if (less(get(L3_29054, NM(203), SITE(35383)), Value(0.02), 1)) {
(void)({ const Value t56353[] = {K_29047, ({ const Value t56354 = P14_29048; ({ const Value t56355[] = {Value(x_29072)}; invoke(t56354, NM(83), SITE(35384), t56355, uint32_t(1)); }); }), ({ const Value t56356 = P14_29048; ({ const Value t56357[] = {Value((y_29073 + 1.6))}; invoke(t56356, NM(241), SITE(35385), t56357, uint32_t(1)); }); }), Value((3.4 * num(get(P14_29048, NM(235), SITE(35386))))), G.WARM21_2886, Value((0.5 * num(get(L3_29054, NM(203), SITE(35387)))))}; call(G.glow2_2239, undefined, t56353, uint32_t(6)); });
}
return undefined;
}
// r 95343
Value f3461(double n4_29848, Value s2_29834) { Globals& G = *now_; 
return ({ const Value t58060[] = {s2_29834, Value(n4_29848), Value(33.0)}; call(G.hash_224, undefined, t58060, uint32_t(3)); });
}
// function 95533
Value w3483(const Call& c) { (void)c;     Value v_29950 = c[0]; 
return Value((num(v_29950) * 0.94));
}
// function 95961
Value w3532(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30301 = c.fn->held_()[0];  Value X_30305 = c[0]; 
return ({ Value t59204; t59204 = ({ const Value t59206 = ({ const Value t59205[] = {K_30301, X_30305}; call(G.lookAt2_3019, undefined, t59205, uint32_t(2)); }); if (t59206.none()) goto L59203; get(t59206, NM(91), SITE(36881)); }); L59203: t59204; });
}
// function 96371
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30501 = c.fn->held_()[0]; const double a2_30502 = num(c.fn->held_()[1]); const double h4_30512 = num(c.fn->held_()[2]); const double bh_30515 = num(c.fn->held_()[3]); const double w_30503 = num(c.fn->held_()[4]); const Value K_30500 = c.fn->held_()[5]; const double on13_30514 = num(c.fn->held_()[6]);  Value q2_30522 = c[0]; Value e_30523 = c[1]; 
return ({ const Value t59790 = P14_30501; ({ const Value t59791[] = {Value((a2_30502 - 0.1)), Value(((h4_30512 - 0.06) - ((num(add(e_30523, Value(1.0))) * bh_30515) / 3.0))), Value((w_30503 + 0.2)), Value(((bh_30515 / 3.0) + 0.02)), ({ const Value t59792[] = {K_30500, q2_30522, Value(on13_30514)}; call(G.lit5_2964, undefined, t59792, uint32_t(3)); }), Value(false)}; invoke(t59790, NM(82), SITE(37148), t59791, uint32_t(6)); }); });
}
// function 96956
Value w3609(const Call& c) { (void)c;   const Value a2_30911 = c.fn->held_()[0];  Value e_30915 = c[0]; 
return listed({listed({add(a2_30911, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30915)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30911, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30915)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 104828
Value w3855(const Call& c) { (void)c;     Value p_32847 = c[0]; Value q3_32848 = c[1]; 
return Value(({ Value t64200 = get(p_32847, NM(108), SITE(39261)); (num(t64200) - num(get(q3_32848, NM(108), SITE(39262)))); }));
}
// function 107550
Value w3969(const Call& c) { (void)c;   const Value r4_33600 = c.fn->held_()[0]; const double g_33612 = num(c.fn->held_()[1]); const Value rise_33607 = c.fn->held_()[2];  Value x_33646 = c[0]; Value y_33647 = c[1]; Value b2_33648 = c[2]; 
return listed({b2_33648, Value((((num(y_33647) - num(get(r4_33600, NM(224), SITE(40676)))) * g_33612) / num(rise_33607)))});
}
// skin3 107634
Value f3994(Value p_33769, Value b_33770, Value n3_33771, Value c2_33772, Value U2_33569, Box* over21_33597, Value f3_33557, Value s2_33579, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
Value l_33773 = ({ const Value t66100[] = {p_33769}; call(G.pieces2_3421, undefined, t66100, uint32_t(1)); }); Value gone2_33774 = Value(array());
for (Walk t66101(f3993(b_33770, over21_33597, f3_33557, s2_33579)); t66101.next();) { Value q2_33776 = t66101.now();
{
const Value t66103 = listOf(({ const Value t66102[] = {l_33773, q2_33776}; call(G.without2_3420, undefined, t66102, uint32_t(2)); })); Value a2_33777 = element(t66103, 0.0); Value g_33778 = element(t66103, 1.0);
(void)(l_33773 = a2_33777);
(void)({ const Value t66104 = gone2_33774; ({ Arr* t66105 = array(1); spread(t66105, g_33778); const Value t66105r = invoke(t66104, NM(2), SITE(40751), t66105->a, uint32_t(t66105->n)); keep(t66105); t66105r; }); });
}
}
Value z_33775 = Value(function(w3995, "z", 1, {b_33770}, 2));
for (Walk t66106(l_33773); t66106.next();) { Value q2_33780 = t66106.now();
(void)({ Value t66109 = ({ const Value t66107 = q2_33780; ({ const Value t66108[] = {z_33775}; invoke(t66107, NM(16), SITE(40752), t66108, uint32_t(1)); }); }); f3992(t66109, G.SKIN7_3425, c2_33772, n3_33771, U2_33569, undefined, V3_33561, at14_33585); });
}
for (Walk t66110(gone2_33774); t66110.next();) { Value q2_33781 = t66110.now();
(void)({ Value t66113 = ({ const Value t66111 = q2_33781; ({ const Value t66112[] = {z_33775}; invoke(t66111, NM(16), SITE(40753), t66112, uint32_t(1)); }); }); f3992(t66113, G.PLAIN4_3428, c2_33772, n3_33771, undefined, undefined, V3_33561, at14_33585); });
}
return undefined;
}
// function 107690
Value w4011(const Call& c) { (void)c;     Value a2_33844 = c[0]; Value b_33845 = c[1]; 
return Value(({ Value t66123 = element(a2_33844, 0.0); (num(t66123) - num(element(b_33845, 0.0))); }));
}
// deep4 107828
double f4042(Value p_33998, Value q2_33999) { 
return ({ double t66364 = f4041(p_33998, q2_33999); (t66364 + ({ double t66362 = (-f4041(p_33998, q2_33999)); double t66363 = ({ Value t66359 = f4040(p_33998, (num(({ Value t66358 = element(get(q2_33999, NM(7), SITE(40977)), 1.0); add(t66358, element(get(q2_33999, NM(7), SITE(40978)), 3.0)); })) / 2.0), q2_33999); (num(t66359) - num(f4038(q2_33999))); }); Jmax(Jmax(t66362, t66363), ({ Value t66361 = f4040(q2_33999, (num(({ Value t66360 = element(get(p_33998, NM(7), SITE(40979)), 1.0); add(t66360, element(get(p_33998, NM(7), SITE(40980)), 3.0)); })) / 2.0), p_33998); (num(t66361) - num(f4038(p_33998))); })); })); });
}
// sheet 108165
Value w4082(const Call& c) { (void)c;   const Value at14_34267 = c.fn->held_()[0]; const Value ex_34265 = c.fn->held_()[1]; const Value eb_34266 = c.fn->held_()[2];  Value x_34272 = c[0]; Value b_34273 = c[1]; 
return f4080(x_34272, Value(0.0), b_34273, ex_34265, eb_34266);
}
// function 110230
Value w4286(const Call& c) { (void)c;   const double k_35556 = num(c.fn->held_()[0]);  Value v_35558 = c[0]; 
return Value((num(v_35558) * k_35556));
}
// function 112962
Value w4364(const Call& c) { (void)c;   const Value K_35994 = c.fn->held_()[0]; const double back5_35996 = num(c.fn->held_()[1]);  Value p2_36015 = c[0]; Value n3_36016 = c[1]; 
return ({ const Value t69549 = get(p2_36015, NM(4), SITE(43094)); ({ const Value t69550[] = {Value(function(w4365, "", 1, {n3_36016, K_35994, Value(back5_35996)}, 2))}; invoke(t69549, NM(16), SITE(43095), t69550, uint32_t(1)); }); });
}
// function 114048
Value w4569(const Call& c) { (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value P14_37150 = c.fn->held_()[1];   
return ({ Value t71343; t71343 = ({ const Value t71344 = q2_37141; const Value t71345 = get(t71344, NM(670), SITE(44021)); if (t71345.none()) goto L71342; ({ const Value t71346[] = {P14_37150}; call(t71345, t71344, t71346, uint32_t(1)); }); }); L71342: t71343; });
}
// S37 118043
double f4612(double v_37367, double s2_37362) { 
return (v_37367 * s2_37362);
}
// function 132128
Value w4654(const Call& c) { (void)c;     Value h4_37588 = c[0]; 
return Value(equal(get(h4_37588, NM(56), SITE(44607)), TX(156)));
}
// Y 133775
Value f4677(Value d_37725, Value G16_37717, double F6_37718, Value R3_37710, double h4_37719) { Globals& G = *now_; 
return ({ Value t73011 = get(G16_37717, NM(8), SITE(44946)); add(t73011, Value(((F6_37718 * (num(({ const Value t73010[] = {R3_37710, get(R3_37710, NM(8), SITE(44947)), d_37725}; call(G.lay2_4102, undefined, t73010, uint32_t(3)); })) - h4_37719)) / num(d_37725)))); });
}
Value w4677(const Call& c) { (void)c; const Value G16_37717 = c.fn->held_()[0]; const double F6_37718 = num(c.fn->held_()[1]); const Value R3_37710 = c.fn->held_()[2]; const double h4_37719 = num(c.fn->held_()[3]); return Value(f4677(c[0], G16_37717, F6_37718, R3_37710, h4_37719)); }
// put7 151319
Value f4829(Value t2_38723, Value R3_38717, Box* he2_38584, Box* his2_38585) { 
return (truthy(R3_38717) ? ({ const Value t74837 = ({ const Value t74834 = ({ const Value t74832 = t2_38723; ({ const Value t74833[] = {TX(2808), get(R3_38717, NM(115), SITE(46265))}; invoke(t74832, NM(1536), SITE(46266), t74833, uint32_t(2)); }); }); ({ const Value t74835[] = {TX(2809), ({ const Value t74836[] = {R3_38717}; call(he2_38584->v, undefined, t74836, uint32_t(1)); })}; invoke(t74834, NM(1536), SITE(46267), t74835, uint32_t(2)); }); }); ({ const Value t74838[] = {TX(2810), ({ const Value t74839[] = {R3_38717}; call(his2_38585->v, undefined, t74839, uint32_t(1)); })}; invoke(t74837, NM(1536), SITE(46268), t74838, uint32_t(2)); }); }) : t2_38723);
}
// ok 151246
Value w4908(const Call& c) { (void)c;   Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38934 = c[0]; 
return f4911(s2_38934, own8_38569, stamp3_38568);
}
// function 152505
Value w4942(const Call& c) { (void)c;   const Value l_39045 = c.fn->held_()[0]; const Value x_39047 = c.fn->held_()[1];  Value k2_39055 = c[0]; 
return ({ const bool t75702 = !truthy(element(element(l_39045, k2_39055), 1.0)); t75702 ? Value(t75702) : ({ const Value t75699 = element(l_39045, k2_39055); const Value t75700 = element(t75699, Value(1.0)); ({ const Value t75701[] = {x_39047}; call(t75700, t75699, t75701, uint32_t(1)); }); }); });
}
// function 152359
Value w4951(const Call& c) { (void)c;     Value a2_39075 = c[0]; Value b_39076 = c[1]; 
return Value(({ Value t75744 = element(a2_39075, 1.0); (num(t75744) - num(element(b_39076, 1.0))); }));
}
// function 153338
Value w5037(const Call& c) { (void)c;   const Value here3_39367 = c.fn->held_()[0]; const Value had_39366 = c.fn->held_()[1];  Value t_39375 = c[0]; 
return Value((!truthy(({ const Value t76670 = here3_39367; ({ const Value t76671[] = {t_39375}; invoke(t76670, NM(277), SITE(47930), t76671, uint32_t(1)); }); })) && !truthy(({ const Value t76674 = ({ const Value t76672 = had_39366; ({ const Value t76673[] = {Value((-5.0))}; invoke(t76672, NM(211), SITE(47931), t76673, uint32_t(1)); }); }); ({ const Value t76675[] = {t_39375}; invoke(t76674, NM(277), SITE(47932), t76675, uint32_t(1)); }); }))));
}
// situation 153527
Value f5061(Value s2_39451) { Globals& G = *now_; 
Value seen2_39452 = ({ const Value t76914 = get(s2_39451, NM(1925), SITE(48155)); Value t76913 = get(t76914, NM(1018), SITE(48153)); if (!truthy(t76913)) { t76913 = Value(array()); set(t76914, NM(1018), t76913, SITE(48154)); } t76913; }); Value free__39453 = ({ const Value t76917 = ({ const Value t76915 = global(NM(50), SITE(48156)); ({ const Value t76916[] = {G.SITS2_4779}; invoke(t76915, NM(442), SITE(48157), t76916, uint32_t(1)); }); }); ({ const Value t76918[] = {Value(function(w5062, "", 1, {seen2_39452, s2_39451}, 2))}; invoke(t76917, NM(52), SITE(48158), t76918, uint32_t(1)); }); });
if (less(lengthOf(seen2_39452, SITE(48159)), Value(13.0), 1)) {
(void)({ const Value t76919 = seen2_39452; ({ const Value t76920[] = {Value(0.0), Value(8.0)}; invoke(t76919, NM(318), SITE(48160), t76920, uint32_t(2)); }); });
}
Value k_39454 = ({ const Value t76921[] = {s2_39451, free__39453}; call(G.pick4_4604, undefined, t76921, uint32_t(2)); });
if (!truthy(k_39454)) {
return null;
}
(void)({ const Value t76922 = seen2_39452; ({ const Value t76923[] = {k_39454}; invoke(t76922, NM(2), SITE(48161), t76923, uint32_t(1)); }); });
Value q2_39455 = element(G.SITS2_4779, k_39454); Value id_39456 = ({ const Value t76929 = get(q2_39455, NM(49), SITE(48162)); truthy(t76929) ? t76929 : (truthy(get(q2_39455, NM(909), SITE(48166))) ? ({ const Value t76924[] = {s2_39451, ({ const Value t76927 = ({ const Value t76925 = global(NM(50), SITE(48163)); ({ const Value t76926[] = {G.RIVALS_4663}; invoke(t76925, NM(442), SITE(48164), t76926, uint32_t(1)); }); }); ({ const Value t76928[] = {Value(function(w5063, "", 1, {s2_39451}, 2))}; invoke(t76927, NM(52), SITE(48165), t76928, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76924, uint32_t(2)); }) : null); }); Value r_39457 = ({ const Value t76930 = element(G.RIVALS_4663, id_39456); truthy(t76930) ? t76930 : s2_39451; });
return made(SHAPE(783), {k_39454, id_39456, ({ const Value t76931 = q2_39455; ({ const Value t76932[] = {r_39457}; invoke(t76931, NM(1938), SITE(48167), t76932, uint32_t(1)); }); }), ({ const Value t76933 = q2_39455; ({ const Value t76934[] = {r_39457}; invoke(t76933, NM(37), SITE(48168), t76934, uint32_t(1)); }); }), get(q2_39455, NM(95), SITE(48169)), (equal(Value(kindOf(get(q2_39455, NM(96), SITE(48172)))), TX(111)) ? ({ const Value t76935 = q2_39455; ({ const Value t76936[] = {r_39457}; invoke(t76935, NM(96), SITE(48170), t76936, uint32_t(1)); }); }) : get(q2_39455, NM(96), SITE(48171)))});
}
// function 153528
Value w5062(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_39452 = c.fn->held_()[0]; const Value s2_39451 = c.fn->held_()[1];  Value k2_39458 = c[0]; 
return ({ const bool t76941 = (!truthy(get(element(G.SITS2_4779, k2_39458), NM(412), SITE(48173))) && !truthy(({ const Value t76937 = seen2_39452; ({ const Value t76938[] = {k2_39458}; invoke(t76937, NM(277), SITE(48174), t76938, uint32_t(1)); }); }))); !t76941 ? Value(t76941) : ({ const Value t76939 = element(G.SITS2_4779, k2_39458); ({ const Value t76940[] = {s2_39451}; invoke(t76939, NM(1215), SITE(48175), t76940, uint32_t(1)); }); }); });
}
// callBefore 154766
Value f5116(Value s2_39639) { Globals& G = *now_; 
Value e_39640 = get(s2_39639, NM(2034), SITE(48859));
if ((!truthy(e_39640) || !equal(get(e_39640, NM(1755), SITE(48860)), TX(512)))) {
return null;
}
Value race_39641 = ({ const bool t77632 = equal(get(e_39640, NM(1019), SITE(48861)), TX(3025)); !t77632 ? Value(t77632) : get(e_39640, NM(2099), SITE(48862)); });
if (!truthy(get(get(s2_39639, NM(1912), SITE(48863)), NM(1449), SITE(48864)))) {
return TX(3325);
}
if (!truthy(race_39641)) {
return null;
}
if ((less(get(e_39640, NM(962), SITE(48865)), Value(1.0), 1) && ({ Value t77633 = get(e_39640, NM(15), SITE(48866)); equal(t77633, get(e_39640, NM(962), SITE(48867))); }))) {
return TX(3326);
}
Value m3_39642 = ({ Value t77634 = get(s2_39639, NM(1950), SITE(48868)); element(t77634, get(e_39640, NM(2099), SITE(48869))); });
if (truthy(({ const bool t77637 = equal(get(e_39640, NM(56), SITE(48870)), TX(3229)); t77637 ? Value(t77637) : ({ const Value t77636 = m3_39642; !truthy(t77636) ? t77636 : Value(less(({ Value t77635 = get(m3_39642, NM(4), SITE(48871)); add(t77635, get(m3_39642, NM(183), SITE(48872))); }), Value(1.0), 1)); }); }))) {
return TX(3327);
}
if (((equal(get(e_39640, NM(56), SITE(48873)), TX(528)) && equal(get(e_39640, NM(15), SITE(48874)), Value(1.0))) && !truthy(get(e_39640, NM(2119), SITE(48875))))) {
{
Value l_39643 = ({ const Value t77638 = global(NM(50), SITE(48876)); ({ const Value t77639[] = {G.CLASSES_4646}; invoke(t77638, NM(442), SITE(48877), t77639, uint32_t(1)); }); }); Value k_39644 = ({ const Value t77640 = l_39643; ({ const Value t77641[] = {get(e_39640, NM(2057), SITE(48878))}; invoke(t77640, NM(357), SITE(48879), t77641, uint32_t(1)); }); }); Value was_39645 = ({ const Value t77642 = l_39643; ({ const Value t77643[] = {({ const Value t77644 = get(get(s2_39639, NM(1925), SITE(48880)), NM(2120), SITE(48881)); !t77644.none() ? t77644 : get(e_39640, NM(2057), SITE(48882)); })}; invoke(t77642, NM(357), SITE(48883), t77643, uint32_t(1)); }); });
if (less(k_39644, ({ const Value t77645 = get(get(s2_39639, NM(1925), SITE(48884)), NM(2121), SITE(48885)); !t77645.none() ? t77645 : k_39644; }), 1)) {
return TX(623);
}
if (less(k_39644, was_39645, 0)) {
return TX(3328);
}
}
}
return null;
}
// function 155550
Value w5211(const Call& c) { Globals& G = *now_; (void)c;     Value i_39947 = c[0]; 
return element(get(element(G.T3_4615, i_39947), NM(1860), SITE(50347)), 2.0);
}
// at14 156547
Value f5246(Value id_40158, Value P14_40122) { 
return element(get(P14_40122, NM(53), SITE(50663)), id_40158);
}
// function 157167
Value w5315(const Call& c) { (void)c;     Value p2_40346 = c[0]; 
return undefined;
}
// ribbonAt 160782
Value f5597(Value G16_41245) { 
return listed({Value((({ double t82561 = (num(get(G16_41245, NM(532), SITE(52279))) - 1.2); Jmin(t82561, ((num(({ Value t82560 = get(get(G16_41245, NM(359), SITE(52280)), NM(7), SITE(52281)); add(t82560, get(G16_41245, NM(128), SITE(52282))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// at 161044
Value w5662(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41458 = c.fn->held_()[0]; const Value P14_41457 = c.fn->held_()[1]; const double t0_41460 = num(c.fn->held_()[2]); const Value d_41456 = c.fn->held_()[3]; const double x02_41461 = num(c.fn->held_()[4]);  Value t_41468 = c[0]; 
double dx_41469 = f5659(t_41468); Value m3_41470 = ({ Value t82879 = listed({listed({Value(0.0), get(G16_41458, NM(128), SITE(52522)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G16_41458, NM(128), SITE(52523))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G16_41458, NM(534), SITE(52524))) - 0.3)), TX(926), made(SHAPE(917), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G16_41458, NM(534), SITE(52525))) - 0.3)), TX(988), made(SHAPE(917), {Value(1.0), Value((-1.0))})})}); f5320(t_41468, TX(2880), t82879, Value(object())); }); Value h4_41471 = ({ Value t82880 = listed({listed({Value(0.0), add(get(P14_41457, NM(300), SITE(52526)), Value(0.5)), TX(61)}), listed({Value(4.6), add(get(P14_41457, NM(300), SITE(52527)), Value(0.5)), TX(61)}), listed({Value(7.6), add(get(G16_41458, NM(532), SITE(52528)), Value(0.5)), TX(762)})}); f5320(t_41468, TX(4339), t82880, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(918), {made(SHAPE(919), {Value(dx_41469), Value(less(t_41468, Value(5.0), 0)), Value((dx_41469 / num(get(get(G16_41458, NM(359), SITE(52529)), NM(126), SITE(52530))))), Value((dx_41469 / num(get(get(G16_41458, NM(359), SITE(52531)), NM(126), SITE(52532))))), Value(0.0), Value(true), ({ const Value t82881[] = {Value(0.035), Value(G.UP_5107), ({ const Value t82882[] = {t_41468, Value(t0_41460), Value((t0_41460 + 0.25))}; call(G.S19_5083, undefined, t82882, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82881, uint32_t(3)); }), Value((less(t_41468, Value(t0_41460), 0) ? (0.012 * std::sin((num(t_41468) * 40.0))) : 0.0))}), ({ const Value t82883 = listed({(truthy(get(m3_41470, NM(928), SITE(52533))) ? null : m3_41470), h4_41471}); ({ const Value t82884[] = {global(NM(501), SITE(52534))}; invoke(t82883, NM(52), SITE(52535), t82884, uint32_t(1)); }); }), (less(t_41468, Value(t0_41460), 0) ? listed({({ const Value t82885[] = {d_41456, G16_41458, Value(0.035), Value(dx_41469), Value(0.0), made(SHAPE(915), {Value(1.0), t_41468})}; call(G.ghost_5108, undefined, t82885, uint32_t(6)); })}) : listed({({ const Value t82886[] = {d_41456, G16_41458, Value(G.UP_5107), Value(dx_41469), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5108, undefined, t82886, uint32_t(6)); })})), (less(t_41468, Value(t0_41460), 0) ? Value(array()) : listed({Value(function(w5663, "", 1, {t_41468, Value(t0_41460), Value(x02_41461), G16_41458}, 2))})), Value(function(w5665, "fx", 2, {t_41468, Value(t0_41460), Value(x02_41461), G16_41458}, 2))});
}
// view 161159
Value w5705(const Call& c) { (void)c;   const Value P14_41579 = c.fn->held_()[0];  Value t_41588 = c[0]; 
return (less(t_41588, Value(6.8), 0) ? listed({Value((num(get(P14_41579, NM(128), SITE(52698))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_41579, NM(128), SITE(52699))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 164145
Value w5884(const Call& c) { (void)c;   const Value L3_42331 = c.fn->held_()[0];  Value q2_42337 = c[0]; 
return Value((({ Value t84477 = element(q2_42337, 0.0); less(t84477, get(L3_42331, NM(222), SITE(53560)), 1); }) && ({ Value t84478 = element(q2_42337, 0.0); less(t84478, get(L3_42331, NM(223), SITE(53561)), 0); })));
}
// view 164451
Value w5929(const Call& c) { (void)c;   const double cut3_42514 = num(c.fn->held_()[0]); const Value e_42511 = c.fn->held_()[1]; const Value G16_42510 = c.fn->held_()[2]; const Value a2_42512 = c.fn->held_()[3];  Value t_42516 = c[0]; 
return (less(t_42516, Value(cut3_42514), 0) ? listed({add(get(e_42511, NM(7), SITE(53838)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G16_42510, NM(534), SITE(53839)), a2_42512), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// party 164536
Value f5953(Value c2_42610, Value d_42611) { Globals& G = *now_; 
const Value t84913 = c2_42610; needObject(t84913); Value P14_42612 = get(t84913, NM(633), SITE(53893)); Value G16_42613 = get(t84913, NM(425), SITE(53894)); Value a2_42614 = ({ const Value t84914[] = {P14_42612, Value(2.2)}; call(G.spot5_5259, undefined, t84914, uint32_t(2)); }); double tall2_42615 = (((less(get(G16_42613, NM(2180), SITE(53895)), Value(1.3), 1) || less(get(G16_42613, NM(428), SITE(53896)), Value(1.6), 1)) || equal(get(G16_42613, NM(428), SITE(53897)), Value(true))) ? 0.0 : 1.0); double len2_42616 = 13.8; double A3_42617 = 5.3; double B12_42618 = 8.3; Value table10_42619 = add(a2_42614, Value(0.98)); Value view10_42620 = listed({Value((num(add(add(get(G16_42613, NM(534), SITE(53898)), a2_42614), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(885), {Value(len2_42616), listed({Value(A3_42617), Value(B12_42618)}), Value(function(w5954, "view", 1, {Value(A3_42617), Value(B12_42618), P14_42612, view10_42620}, 2)), listed({listed({Value(0.6), TX(2884), TX(4598)}), listed({Value(2.2), TX(2886), TX(4605)}), listed({Value((B12_42618 + 0.8)), TX(2885), TX(4606)})}), listed({listed({Value(0.2), TX(4593), Value((-2.0))}), listed({Value((B12_42618 + 0.9)), TX(1204), Value(3.0), Value(0.7), Value((B12_42618 + 3.0))}), listed({Value(11.8), TX(732), Value(0.0), Value(0.6)})}), Value(function(w5955, "at", 1, {Value(B12_42618), G16_42613, Value(tall2_42615), a2_42614, Value(A3_42617), table10_42619, P14_42612, d_42611}, 0))});
}
// view 164538
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42617 = num(c.fn->held_()[0]); const double B12_42618 = num(c.fn->held_()[1]); const Value P14_42612 = c.fn->held_()[2]; const Value view10_42620 = c.fn->held_()[3];  Value t_42621 = c[0]; 
return (truthy(({ const Value t84916[] = {t_42621, Value(A3_42617), Value(B12_42618)}; call(G.on11_5254, undefined, t84916, uint32_t(3)); })) ? listed({get(P14_42612, NM(128), SITE(53899)), Value(1.3), Value((({ Value t84915 = get(P14_42612, NM(300), SITE(53900)); (num(t84915) - num(get(P14_42612, NM(12), SITE(53901)))); }) / 1.7))}) : view10_42620);
}
// keys 647
Value w6183(const Call& c) { (void)c;      
return Value((truthy(({ const Value t87970 = get(get(global(NM(5), SITE(57083)), NM(6), SITE(57084)), NM(18), SITE(57085)); ({ const Value t87971[] = {TX(4754)}; invoke(t87970, NM(2346), SITE(57086), t87971, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// slim 648
Value w6184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t87972[] = {Value((num(global(NM(9), SITE(57087))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87972, uint32_t(3)); });
}
// function 2102
Value w6338(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44256 = c.fn->held_()[1]; const Value W8_44259 = c.fn->held_()[2]; const Value l_44265 = c.fn->held_()[3]; const Value q2_44267 = c.fn->held_()[4]; const Value m3_44266 = c.fn->held_()[5]; const Value G16_44260 = c.fn->held_()[6];  const Value t90094 = listOf(c[0]); Value n3_44271 = element(t90094, 0.0); Value lo_44272 = element(t90094, 1.0); Value hi_44273 = element(t90094, 2.0); Value s2_44274 = element(t90094, 3.0); Value len2_44275 = element(t90094, 4.0); Value i_44276 = c[1]; 
{ double k_44278 = 0.0;
for (; (k_44278 <= 4.0); (k_44278 = (k_44278 + 1.0))) {
{
Value w2_44279 = ({ const Value t90096[] = {add(s2_44274, Value(((num(len2_44275) * k_44278) / 4.0)))}; call(clk2_43684, undefined, t90096, uint32_t(1)); }); double c2_44280 = std::cos(num(w2_44279)); double t_44281 = std::sin(num(w2_44279)); bool hot3_44282 = (equal(i_44276, Value(0.0)) ? (k_44278 == 4.0) : (k_44278 == 0.0));
(void)({ const Value t90097 = p_44256; ({ const Value t90098[] = {(hot3_44282 ? TX(5509) : W8_44259), Value((truthy(Jmod(k_44278, 2.0)) ? 1.1 : 2.2)), add(l_44265, Value((c2_44280 * (num(q2_44267) - 2.0)))), add(m3_44266, Value((t_44281 * (num(q2_44267) - 2.0)))), add(l_44265, Value((c2_44280 * (num(q2_44267) - (truthy(Jmod(k_44278, 2.0)) ? 7.0 : 10.0))))), add(m3_44266, Value((t_44281 * (num(q2_44267) - (truthy(Jmod(k_44278, 2.0)) ? 7.0 : 10.0)))))}; invoke(t90097, NM(48), SITE(58524), t90098, uint32_t(6)); }); });
}
} }
Value w_44277 = ({ const Value t90099[] = {add(s2_44274, Value((num(len2_44275) / 2.0)))}; call(clk2_43684, undefined, t90099, uint32_t(1)); });
(void)({ const Value t90100 = p_44256; ({ const Value t90101[] = {n3_44271, add(l_44265, Value(((std::cos(num(w_44277)) * num(q2_44267)) * 0.56))), add(m3_44266, Value(((std::sin(num(w_44277)) * num(q2_44267)) * 0.56))), Value(5.8), G16_44260, made(SHAPE(1115), {Value(24.0)})}; invoke(t90100, NM(596), SITE(58525), t90101, uint32_t(6)); }); });
return undefined;
}
// function 2621
Value w6382(const Call& c) { (void)c;   const Value p_44594 = c.fn->held_()[0];  const Value t90922 = listOf(c[0]); Value c2_44607 = element(t90922, 0.0); Value on13_44608 = element(t90922, 1.0); Value i_44609 = c[1]; 
Value X_44610 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_44609); Value y_44611 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_44609);
(void)({ const Value t90923 = p_44594; ({ const Value t90924[] = {X_44610, y_44611, Value(4.0), (truthy(on13_44608) ? c2_44607 : TX(5658))}; invoke(t90923, NM(231), SITE(58998), t90924, uint32_t(4)); }); });
(void)({ const Value t90925 = p_44594; ({ const Value t90926[] = {X_44610, y_44611, Value(4.0), Value(0.7), TX(5566)}; invoke(t90925, NM(47), SITE(58999), t90926, uint32_t(5)); }); });
return undefined;
}
// function 2862
Value w6404(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44758 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44763 = c.fn->held_()[3]; const Value hub2_44764 = c.fn->held_()[4];  Value f3_44765 = c[0]; Value i_44766 = c[1]; 
const Value t91289 = listOf(element(get(self, NM(1154), SITE(59202)), i_44766)); Value X_44767 = element(t91289, 0.0); Value y_44768 = element(t91289, 1.0); Value d_44769 = element(t91289, 2.0);
(void)({ const Value t91290 = p_44758; ({ const Value t91291[] = {X_44767, y_44768, ({ const Value t91292[] = {Value((num(d_44769) * ((-52.0) + (80.0 * num(({ const Value t91293[] = {f3_44765, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91293, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t91292, uint32_t(1)); }), TX(5207), Value(17.0), Value(2.0), N8_44763, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91290, NM(552), SITE(59203), t91291, uint32_t(9)); }); });
(void)({ const Value t91294 = p_44758; ({ const Value t91295[] = {X_44767, y_44768, Value(4.4), hub2_44764}; invoke(t91294, NM(231), SITE(59204), t91295, uint32_t(4)); }); });
(void)({ const Value t91296 = p_44758; ({ const Value t91297[] = {X_44767, y_44768, Value(4.4), Value(0.7), TX(5702)}; invoke(t91296, NM(47), SITE(59205), t91297, uint32_t(5)); }); });
return undefined;
}
// amp 3867
Value w6452(const Call& c) { (void)c;     Value p_45043 = c[0]; Value x_45044 = c[1]; Value y_45045 = c[2]; Value h4_45046 = c[3]; Value c2_45047 = c[4]; Value w_45048 = c[5]; 
double q2_45049 = (num(h4_45046) / 2.0);
(void)({ const Value t91864 = p_45043; ({ const Value t91865[] = {c2_45047, w_45048, Value((num(x_45044) - (q2_45049 * 0.62))), add(y_45045, Value((q2_45049 * 0.85))), x_45044, Value((num(y_45045) - (q2_45049 * 0.85))), add(x_45044, Value((q2_45049 * 0.62))), add(y_45045, Value((q2_45049 * 0.85)))}; invoke(t91864, NM(48), SITE(59537), t91865, uint32_t(8)); }); });
(void)({ const Value t91866 = p_45043; ({ const Value t91867[] = {c2_45047, w_45048, Value((num(x_45044) - (q2_45049 * 0.38))), add(y_45045, Value((q2_45049 * 0.2))), add(x_45044, Value((q2_45049 * 0.38))), add(y_45045, Value((q2_45049 * 0.2)))}; invoke(t91866, NM(48), SITE(59538), t91867, uint32_t(6)); }); });
return undefined;
}
// back 4826
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value p_45672 = c[0]; Value S37_45673 = c[1]; Value D9_45674 = c[2]; 
(void)({ const Value t93202 = p_45672; ({ const Value t93203[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5209), TX(5894), Value(1.4)}; invoke(t93202, NM(278), SITE(60429), t93203, uint32_t(5)); }); });
for (Walk t93204(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t93204.next();) { const Value t93205 = listOf(t93204.now()); Value px3_45675 = element(t93205, 0.0); Value py2_45676 = element(t93205, 1.0); Value r_45677 = element(t93205, 2.0);
(void)({ const Value t93206 = p_45672; ({ const Value t93207[] = {px3_45675, py2_45676, r_45677, TX(4548)}; invoke(t93206, NM(231), SITE(60430), t93207, uint32_t(4)); }); });
}
(void)({ const Value t93208 = p_45672; ({ const Value t93209[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5895)}; invoke(t93208, NM(47), SITE(60431), t93209, uint32_t(5)); }); });
(void)({ const Value t93210 = p_45672; ({ const Value t93211[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(245), TX(5339)}; invoke(t93210, NM(683), SITE(60432), t93211, uint32_t(5)); }); });
(void)({ const Value t93212 = p_45672; ({ const Value t93213[] = {S37_45673, get(S37_45673, NM(1097), SITE(60433)), get(S37_45673, NM(288), SITE(60434)), Value(88.0), Value(7.0), TX(5896)}; invoke(t93212, NM(901), SITE(60435), t93213, uint32_t(6)); }); });
(void)({ const Value t93214 = p_45672; ({ const Value t93215[] = {S37_45673, Value(92.0), made(SHAPE(1114), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5897), TX(5897), TX(5898)})})}; invoke(t93214, NM(2508), SITE(60436), t93215, uint32_t(3)); }); });
(void)({ const Value t93216 = p_45672; ({ const Value t93217[] = {S37_45673, Value(65.0), Value(15.0), TX(5897), made(SHAPE(1112), {({ Obj* t93218 = object(2); copyInto(t93218, G.SANS_126); t93218->put(NM(2484), Value(0.14)); Value{t93218}; }), TX(5815)})}; invoke(t93216, NM(2509), SITE(60437), t93217, uint32_t(5)); }); });
(void)({ const Value t93219 = p_45672; ({ const Value t93220[] = {add(add(TX(5899), get(S37_45673, NM(2510), SITE(60438))), TX(5084)), Value((-44.0)), Value(28.0), Value(8.5), TX(5900), made(SHAPE(1062), {Value(1.0)})}; invoke(t93219, NM(596), SITE(60439), t93220, uint32_t(6)); }); });
(void)({ const Value t93221 = p_45672; ({ const Value t93222[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5192), TX(5193)}; invoke(t93221, NM(269), SITE(60440), t93222, uint32_t(7)); }); });
for (Walk t93223(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t93225[] = {D9_45674}; call(G.two_120, undefined, t93225, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5135)}), listed({Value(94.0), Value(55.0), TX(3837)})})); t93223.next();) { const Value t93224 = listOf(t93223.now()); Value x_45678 = element(t93224, 0.0); Value y_45679 = element(t93224, 1.0); Value n3_45680 = element(t93224, 2.0);
(void)({ const Value t93226 = p_45672; ({ const Value t93227[] = {x_45678, y_45679, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1161), {Value(4.0), n3_45680, (equal(n3_45680, TX(3837)) ? null : TX(5901)), TX(5894), Value(8.0), Value(0.56)})}; invoke(t93226, NM(1133), SITE(60441), t93227, uint32_t(6)); }); });
}
return undefined;
}
// live 5599
Value w6617(const Call& c) { Globals& G = *now_; (void)c;     Value p_46002 = c[0]; Value S37_46003 = c[1]; Value D9_46004 = c[2]; Value v_46005 = c[3]; 
Value s2_46006 = ({ const Value t94386 = Value(toStr(get(v_46005, NM(899), SITE(61149)))); ({ const Value t94387[] = {Value(3.0), TX(10)}; invoke(t94386, NM(987), SITE(61150), t94387, uint32_t(2)); }); });
if (truthy(get(p_46002, NM(326), SITE(61151)))) {
(void)({ const Value t94388 = p_46002; ({ const Value t94389[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6025)}; invoke(t94388, NM(214), SITE(61152), t94389, uint32_t(5)); }); });
}
(void)({ const Value t94390 = p_46002; ({ const Value t94391[] = {get(v_46005, NM(35), SITE(61153)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_46002, NM(326), SITE(61156))) ? ({ const Value t94392 = v_46005; ({ const Value t94393[] = {TX(6115), TX(6124)}; invoke(t94392, NM(239), SITE(61154), t94393, uint32_t(2)); }); }) : ({ const Value t94394 = v_46005; ({ const Value t94395[] = {TX(6125), TX(6126)}; invoke(t94394, NM(239), SITE(61155), t94395, uint32_t(2)); }); })), ({ Obj* t94396 = object(2); copyInto(t94396, G.SANS_126); t94396->put(NM(2462), Value(14.0)); Value{t94396}; })}; invoke(t94390, NM(2507), SITE(61157), t94391, uint32_t(6)); }); });
(void)({ const Value t94397 = p_46002; ({ const Value t94398[] = {(truthy(get(p_46002, NM(2102), SITE(61158))) ? TX(2) : s2_46006), Value(11.5), Value(23.5), Value(13.0), TX(6115), ({ Obj* t94399 = object(3); copyInto(t94399, G.SANS_126); t94399->put(NM(303), Value(0.42)); t94399->put(NM(2462), Value(39.0)); Value{t94399}; })}; invoke(t94397, NM(2507), SITE(61159), t94398, uint32_t(6)); }); });
(void)({ const Value t94400 = p_46002; ({ const Value t94401[] = {get(v_46005, NM(2516), SITE(61160)), Value(9.0), Value(39.0), Value(6.4), TX(6120), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t94400, NM(37), SITE(61161), t94401, uint32_t(6)); }); });
(void)({ const Value t94402 = p_46002; ({ const Value t94403[] = {Value(0.0), Value(0.0), ({ const Value t94404 = p_46002; ({ const Value t94405[] = {S37_46003, get(v_46005, NM(0), SITE(61162))}; invoke(t94404, NM(1385), SITE(61163), t94405, uint32_t(2)); }); }), TX(934), Value(78.0), Value(3.8), TX(6127), Value(12.0)}; invoke(t94402, NM(552), SITE(61164), t94403, uint32_t(8)); }); });
(void)({ const Value t94406 = p_46002; ({ const Value t94407[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t94408 = p_46002; ({ const Value t94409[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t94408, NM(1047), SITE(61165), t94409, uint32_t(3)); }); })}; invoke(t94406, NM(231), SITE(61166), t94407, uint32_t(4)); }); });
return undefined;
}
// pos 5719
Value w6632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46056 = c[0]; Value r_46057 = c[1]; 
Value f3_46058 = ({ const Value t94551[] = {Value((num(r_46057) / num(get(S37_46056, NM(288), SITE(61267)))))}; call(G.clamp2_96, undefined, t94551, uint32_t(1)); });
return listed({add(({ const Value t94552 = self; ({ const Value t94553[] = {f3_46058}; invoke(t94552, NM(83), SITE(61268), t94553, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t94554 = self; ({ const Value t94555[] = {f3_46058}; invoke(t94554, NM(241), SITE(61269), t94555, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// cell 6198
Value w6691(const Call& c) { (void)c; Value self = c.self;    Value p_46284 = c[0]; Value f3_46285 = c[1]; Value c2_46286 = c[2]; 
(void)({ const Value t95250 = p_46284; ({ const Value t95251[] = {Value((num(({ const Value t95252 = self; ({ const Value t95253[] = {f3_46285}; invoke(t95252, NM(83), SITE(61728), t95253, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_46286}; invoke(t95250, NM(214), SITE(61729), t95251, uint32_t(5)); }); });
return undefined;
}
// S 6929
Value w6771(const Call& c) { (void)c;     Value k_46667 = c[0]; Value x_46668 = c[1]; Value y_46669 = c[2]; Value r_46670 = c[3]; Value o_46671 = c[4]; 
return ({ Obj* t96205 = object(5); t96205->put(NM(135), k_46667); t96205->put(NM(7), x_46668); t96205->put(NM(8), y_46669); t96205->put(NM(126), r_46670); copyInto(t96205, o_46671); Value{t96205}; });
}
// trackZ 8602
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47483 = c[0]; Value k_47484 = c[1]; 
double e_47485 = ({ double t98168 = (truthy(double(i32(num(k_47484)) & i32(1.0))) ? 1.0 : (-1.0)); (t98168 * G.TRACK_255); }); double l_47486 = double(i32(num(k_47484)) >> (u32(1.0) & 31)); double n3_47487 = Jround(num(add(get(q2_47483, NM(115), SITE(64466)), Value(0.3))));
return ((l_47486 < n3_47487) ? Value((({ double t98170 = G.OURS_228; (t98170 + ({ double t98169 = G.LANE_227; (t98169 * Jmin(l_47486, (num(get(q2_47483, NM(115), SITE(64467))) - 1.0))); })); }) + e_47485)) : add(({ Value t98173 = ({ const Value t98171[] = {q2_47483}; call(G.base_234, undefined, t98171, uint32_t(1)); }); add(t98173, Value(({ double t98172 = G.LANE_227; (t98172 * Jmin((l_47486 - n3_47487), Jmax(0.0, (num(get(q2_47483, NM(235), SITE(64468))) - 1.0)))); }))); }), Value(e_47485)));
}
// tracksOf 8606
Value w6974(const Call& c) { (void)c;     Value q2_47488 = c[0]; 
return Value((2.0 * ({ double t98174 = Jround(num(add(get(q2_47488, NM(115), SITE(64469)), Value(0.3)))); (t98174 + Jround(num(add(get(q2_47488, NM(235), SITE(64470)), Value(0.3))))); })));
}
// clip 10991
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48194 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99359 = get(G.P2_404, NM(290), SITE(65394)); ({ const Value t99360[] = {self, l_48194}; invoke(t99359, NM(227), SITE(65395), t99360, uint32_t(2)); }); });
return undefined;
}
// foot8 13607
double f7310(double X_49413, Value K_49383, Value z_49391) { 
return (num(({ const Value t102379 = get(K_49383, NM(78), SITE(67450)); ({ const Value t102380[] = {Value(X_49413), z_49391}; invoke(t102379, NM(53), SITE(67451), t102380, uint32_t(2)); }); })) - 1.0);
}
// function 13718
Value w7323(const Call& c) { (void)c;   const Value z_49486 = c.fn->held_()[0]; const double z2_49488 = num(c.fn->held_()[1]); const Value i_49481 = c.fn->held_()[2]; const double up6_49487 = num(c.fn->held_()[3]); const Value K_49480 = c.fn->held_()[4]; const double w_49489 = num(c.fn->held_()[5]);  Value e_49495 = c[0]; 
return f7322((num(e_49495) / 12.0), z_49486, z2_49488, i_49481, up6_49487, K_49480, w_49489);
}
// kindOf 15041
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value name_50034 = c[0]; Value t104393 = c[1]; if (t104393.undef()) t104393 = Value(0.0); Value seed2_50035 = t104393; 
return ({ const Value t104401 = ({ Value t104395; t104395 = ({ const Value t104398 = ({ const Value t104396 = G.KIND4_566; ({ const Value t104397[] = {Value(function(w7394, "", 1, {name_50034}, 2))}; invoke(t104396, NM(355), SITE(68969), t104397, uint32_t(1)); }); }); if (t104398.none()) goto L104394; element(t104398, 1.0); }); L104394: t104395; }); truthy(t104401) ? t104401 : ({ Value t104400 = G.ALL_567; element(t104400, double(i32((num(({ const Value t104399[] = {seed2_50035, Value(71.0)}; call(G.hash_224, undefined, t104399, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// sandstone 16435
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50794 = c[0]; Value X_50795 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t106753[] = {sd_50794, Value(1424.0), Value((num(X_50795) / 1800.0))}; call(G.noise_225, undefined, t106753, uint32_t(3)); })))));
}
// function 16806
Value w7535(const Call& c) { (void)c;     Value R3_51111 = c[0]; 
return Value((truthy(get(R3_51111, NM(374), SITE(70761))) ? 1.0 : 0.0));
}
// a2 16964
double f7544(Value q2_51175, Value sd_51170, Value n3_51172) { Globals& G = *now_; 
return double(i32((num(({ const Value t107460[] = {sd_51170, Value(1752.0), q2_51175}; call(G.hash_224, undefined, t107460, uint32_t(3)); })) * num(n3_51172))) | i32(0.0));
}
// borderstone 18531
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value K_51742 = c[0]; Value q2_51743 = c[1]; Value T4_51744 = c[2]; 
Value P14_51745 = f126(K_51742, T4_51744, undefined);
(void)({ const Value t108975 = T4_51744; ({ const Value t108976[] = {get(T4_51744, NM(7), SITE(71782)), get(T4_51744, NM(8), SITE(71783)), Value(0.8)}; invoke(t108975, NM(315), SITE(71784), t108976, uint32_t(3)); }); });
(void)({ const Value t108977 = P14_51745; ({ const Value t108978[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t108977, NM(82), SITE(71785), t108978, uint32_t(5)); }); });
(void)({ const Value t108979 = P14_51745; ({ const Value t108980[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t108979, NM(245), SITE(71786), t108980, uint32_t(2)); }); });
(void)({ const Value t108981 = P14_51745; ({ const Value t108982[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1278), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t108981, NM(254), SITE(71787), t108982, uint32_t(10)); }); });
if (truthy(({ const bool t108986 = less(({ const Value t108983 = T4_51744; ({ const Value t108984[] = {Value(1.0)}; invoke(t108983, NM(126), SITE(71788), t108984, uint32_t(1)); }); }), Value(0.5), 0); !t108986 ? Value(t108986) : ({ const Value t108985[] = {K_51742}; call(G.out_640, undefined, t108985, uint32_t(1)); }); }))) {
(void)({ const Value t108987[] = {K_51742, q2_51743, Value(1.8), made(SHAPE(1304), {Value((-1.0)), TX(934), Value(2.0), TX(6641)})}; call(G.one2_642, undefined, t108987, uint32_t(4)); });
}
return undefined;
}
// slip 22356
Value w7885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52650 = c[0]; Value z_52651 = c[1]; 
return Value((less(get(o_52650, NM(114), SITE(73942)), Value(0.0), 1) ? ({ double t111200 = (num(z_52651) - G.OURS_228); (t111200 / G.LANE_227); }) : ({ double t111203 = (num(get(get(o_52650, NM(554), SITE(73939)), NM(235), SITE(73940))) - 1.0); (t111203 - ({ double t111202 = (num(z_52651) - num(({ const Value t111201[] = {get(o_52650, NM(554), SITE(73941))}; call(G.base_234, undefined, t111201, uint32_t(1)); }))); (t111202 / G.LANE_227); })); })));
}
// eat 24840
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value t_53713 = c[0]; 
Value u_53714 = ({ const Value t114519[] = {t_53713, Value(3.4), Value(0.5)}; call(G.tog_855, undefined, t114519, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114520[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_53714}; call(G.mid2_856, undefined, t114520, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t114522 = (0.05 * num(({ const Value t114521[] = {Value((num(t_53713) * 9.0))}; call(G.sin2_844, undefined, t114521, uint32_t(1)); }))); (t114522 * (1.0 - num(u_53714))); })))});
}
// squeeze 24929
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value t_53768 = c[0]; 
double u_53769 = (0.5 + (0.5 * num(({ const Value t114618[] = {Value((num(t_53768) * 2.6))}; call(G.sin2_844, undefined, t114618, uint32_t(1)); }))));
return made(SHAPE(1384), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_53769))), Value((-0.26))}), Value((0.08 * num(({ const Value t114619[] = {Value((num(t_53768) * 5.0))}; call(G.sin2_844, undefined, t114619, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114620[] = {Value((num(t_53768) * 2.6))}; call(G.sin2_844, undefined, t114620, uint32_t(1)); }))))});
}
// function 30392
Value w8351(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_54581 = c.fn->held_()[0]; const Value id_54579 = c.fn->held_()[1]; const Value i_54580 = c.fn->held_()[2];  Value x_54582 = c[0]; 
if (truthy(front6_54581)) {
return ({ const Value t116434 = element(G.AHEAD_1068, id_54579); !t116434.none() ? t116434 : Value(5.35); });
}
if (equal(id_54579, TX(53))) {
{
double k_54583 = Jmod(num(({ const Value t116435 = get(i_54580, NM(106), SITE(78811)); truthy(t116435) ? t116435 : Value(0.0); })), 3.0);
if (!(k_54583 == 1.0)) {
return Value((truthy(k_54583) ? 6.0 : 5.75));
}
double n3_54584 = 0.0;
while (((n3_54584 < 3.0) && less(x_54582, element(({ Value t116436 = G.THATCH_1067; element(t116436, (n3_54584 + 1.0)); }), 0.0), 1))) {
(n3_54584 = (n3_54584 + 1.0));
}
const Value t116438 = listOf(({ Value t116437 = G.THATCH_1067; element(t116437, n3_54584); })); Value a2_54585 = element(t116438, 0.0); Value h4_54586 = element(t116438, 1.0); const Value t116440 = listOf(({ Value t116439 = G.THATCH_1067; element(t116439, (n3_54584 + 1.0)); })); Value b_54587 = element(t116440, 0.0); Value j_54588 = element(t116440, 1.0);
return Value((num(add(h4_54586, Value(({ double t116442 = ({ double t116441 = (num(j_54588) - num(h4_54586)); (t116441 * (num(x_54582) - num(a2_54585))); }); (t116442 / (num(b_54587) - num(a2_54585))); })))) - 0.08));
}
}
return ({ const Value t116445 = element(G.TOPS2_1065, id_54579); !t116445.none() ? t116445 : (equal(get(i_54580, NM(91), SITE(78814)), TX(191)) ? Value((5.25 + (num(x_54582) * 0.0136))) : ({ const Value t116444 = ({ Value t116443 = G.OWN3_1066; element(t116443, get(i_54580, NM(91), SITE(78812))); }); !t116444.none() ? t116444 : get(G.OWN3_1066, NM(522), SITE(78813)); })); });
}
// function 36246
Value w8563(const Call& c) { (void)c;     Value a2_55266 = c[0]; 
return Value(({ const double t119997 = 1.0; set(a2_55266, NM(114), Value(t119997), SITE(81618)); t119997; }));
}
// function 37379
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   Box* X_55459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_55458 = c.fn->held_()[1]; const Value z_55455 = c.fn->held_()[2];  Value g_55464 = c[0]; 
return ({ const Value t120695[] = {g_55464, ({ Value t120696 = X_55459->v; add(t120696, get(P14_55458, NM(77), SITE(82193))); }), z_55455, Value(((num(({ const Value t120697[] = {g_55464}; call(G.width_1011, undefined, t120697, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1178, undefined, t120695, uint32_t(5)); });
}
// leave 37476
Value w8638(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0]; const Value L3_55500 = c.fn->held_()[1];   
(void)({ const bool t120812 = false; set(g_55499, NM(499), Value(t120812), SITE(82292)); t120812; });
(void)({ const Value t120813 = get(g_55499, NM(122), SITE(82293)); set(g_55499, NM(75), t120813, SITE(82294)); t120813; });
(void)({ const Value t120814 = L3_55500; ({ const Value t120815[] = {TX(4726), Value((-16.0)), self, Value(0.8)}; invoke(t120814, NM(902), SITE(82295), t120815, uint32_t(4)); }); });
return undefined;
}
// clamp7 40871
Value w8889(const Call& c) { (void)c;     Value v_56767 = c[0]; Value t123682 = c[1]; if (t123682.undef()) t123682 = Value(0.0); Value a2_56768 = t123682; Value t123683 = c[2]; if (t123683.undef()) t123683 = Value(1.0); Value b_56769 = t123683; 
return (less(v_56767, a2_56768, 0) ? a2_56768 : (less(v_56767, b_56769, 1) ? b_56769 : v_56767));
}
// function 44768
Value w9002(const Call& c) { Globals& G = *now_; (void)c;   const double n3_57176 = num(c.fn->held_()[0]);  Value q2_57178 = c[0]; 
return ({ Value t124534 = G.SUITS_1329; element(t124534, Jmod(num(add(Value(n3_57176), q2_57178)), 5.0)); });
}
// wheel 46180
Value w9085(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1501;
}
// function 46225
Value w9091(const Call& c) { (void)c;     Value q2_57233 = c[0]; 
return ({ const Value t124605 = get(q2_57233, NM(1558), SITE(85044)); truthy(t124605) ? t124605 : Value(0.0); });
}
// med 46959
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57819 = c[0]; Value seed2_57820 = c[1]; Value r_57821 = c[2]; 
Value l_57822 = Value(array()); double foot8_57823 = 0.07; double n3_57824 = (2.0 + double(i32((num(call(r_57821, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_57825 = double(i32((num(call(r_57821, undefined, nullptr, uint32_t(0))) * n3_57824)) | i32(0.0));
(void)({ const Value t125639[] = {l_57822, r_57821, Value((num(W8_57819) * 0.08)), Value((num(W8_57819) * 0.92)), Value(foot8_57823), ({ const Value t125640[] = {Value(0.12), Value(0.2)}; call(r_57821, undefined, t125640, uint32_t(2)); }), Value((std::ceil((num(W8_57819) * 6.0)) + 3.0))}; call(G.bank2_1386, undefined, t125639, uint32_t(7)); });
{ double i_57826 = 0.0;
for (; (i_57826 < n3_57824); (i_57826 = (i_57826 + 1.0))) {
{
double at14_57827 = (num(W8_57819) * (0.17 + ((0.66 * num(({ double t125643 = i_57826; add(Value(t125643), ({ const Value t125642[] = {Value(0.15), Value(0.85)}; call(r_57821, undefined, t125642, uint32_t(2)); })); }))) / n3_57824))); Value t_57828 = ((i_57826 == top2_57825) ? ({ const Value t125644[] = {Value(0.54), Value(0.69)}; call(r_57821, undefined, t125644, uint32_t(2)); }) : ({ const Value t125645[] = {Value(0.25), Value(0.5)}; call(r_57821, undefined, t125645, uint32_t(2)); })); double wa_57829 = ({ double t125647 = ((num(W8_57819) * num(({ const Value t125646[] = {Value(0.13), Value(0.24)}; call(r_57821, undefined, t125646, uint32_t(2)); }))) * std::sqrt((2.6 / n3_57824))); double t125648 = (num(W8_57819) * 0.28); Jmin(Jmin(t125647, t125648), (num(t_57828) * 2.2)); });
(void)({ Value t125653 = ({ const Value t125649[] = {W8_57819, Value(at14_57827), Value(wa_57829)}; call(G.within2_1385, undefined, t125649, uint32_t(3)); }); Value t125654 = ({ const Value t125650[] = {Value(1.4), Value(2.3)}; call(r_57821, undefined, t125650, uint32_t(2)); }); Value t125655 = ({ const Value t125651[] = {Value((-0.25)), Value(0.04)}; call(r_57821, undefined, t125651, uint32_t(2)); }); f1705(l_57822, r_57821, t125653, Value(foot8_57823), t_57828, wa_57829, t125654, t125655, ({ const Value t125652[] = {Value((-0.05)), Value(0.08)}; call(r_57821, undefined, t125652, uint32_t(2)); })); });
}
} }
return listed({l_57822, made(SHAPE(1525), {Value(3.0), Value(6.0), Value(foot8_57823), Value(1.15)}), made(SHAPE(1524), {Value(foot8_57823), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 47802
Value w9262(const Call& c) { (void)c;     const Value t126261 = listOf(c[0]); Value z_58314 = element(t126261, 0.0); Value gap3_58315 = element(t126261, 1.0); Value far7_58316 = element(t126261, 2.0); Value i_58317 = c[1]; 
return made(SHAPE(1534), {TX(1600), z_58314, gap3_58315, (truthy(far7_58316) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_58316) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_58316) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_58317});
}
// function 47894
Value w9271(const Call& c) { (void)c;   const Value k_58343 = c.fn->held_()[0];  Value q2_58344 = c[0]; 
return Value((truthy(element(q2_58344, k_58343)) ? 1.0 : 0.0));
}
// low9 48791
Value w9313(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G16_58552 = num(c.fn->held_()[0]);  Value j_58556 = c[0]; 
Value v_58557 = ({ const Value t127155 = get(self, NM(2897), SITE(86375)); ({ const Value t127156[] = {j_58556}; invoke(t127155, NM(176), SITE(86376), t127156, uint32_t(1)); }); });
if (({ Value t127157 = v_58557; equal(t127157, ({ 0.0; undefined; })); })) {
{
(void)(v_58557 = Value(1000000000.0));
{ double q2_58558 = (-3000.0);
for (; (q2_58558 <= 3000.0); (void)(q2_58558 = (q2_58558 + 150.0))) {
(void)(v_58557 = Value(({ Value t127162 = v_58557; Jmin(num(t127162), num(({ const Value t127159 = get(self, NM(119), SITE(86377)); ({ const Value t127160[] = {Value(({ double t127161 = (num(j_58556) * G16_58552); (t127161 + q2_58558); }))}; invoke(t127159, NM(40), SITE(86378), t127160, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2897), SITE(86379)), NM(177), SITE(86380)), Value(300.0), 1)) {
(void)({ const Value t127163 = get(self, NM(2897), SITE(86381)); invoke(t127163, NM(178), SITE(86382), nullptr, uint32_t(0)); });
}
(void)({ const Value t127164 = get(self, NM(2897), SITE(86383)); ({ const Value t127165[] = {j_58556, v_58557}; invoke(t127164, NM(179), SITE(86384), t127165, uint32_t(2)); }); });
}
}
return v_58557;
}
// high4 50792
double f9469(Value z_59695, Value box10_59679, double E2_59685, Value f3_59680) { 
return ((({ Value t130182 = get(box10_59679, NM(182), SITE(88980)); (num(t130182) * num(add(z_59695, Value(E2_59685)))); }) / num(f3_59680)) + 4.0);
}
// function 51128
Value w9495(const Call& c) { (void)c;   const Value x_60041 = c.fn->held_()[0];  Value p_60042 = c[0]; Value i_60043 = c[1]; 
return (truthy(i_60043) ? ({ const Value t130697 = x_60041; ({ const Value t130698[] = {element(p_60042, 0.0), element(p_60042, 1.0)}; invoke(t130697, NM(165), SITE(89348), t130698, uint32_t(2)); }); }) : ({ const Value t130699 = x_60041; ({ const Value t130700[] = {element(p_60042, 0.0), element(p_60042, 1.0)}; invoke(t130699, NM(166), SITE(89349), t130700, uint32_t(2)); }); }));
}
// basket 51739
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value p_60314 = c[0]; Value t131462 = c[1]; if (t131462.undef()) t131462 = Value(object()); Value s2_60315 = t131462; 
(void)({ const Value t131463 = p_60314; ({ const Value t131464[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t131463, NM(315), SITE(89773), t131464, uint32_t(3)); }); });
(void)({ const Value t131465 = p_60314; ({ const Value t131466[] = {TX(7082), ({ const Value t131467 = p_60314; ({ const Value t131468[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7083)}), listed({Value(1.0), TX(7084)})}; invoke(t131467, NM(236), SITE(89774), t131468, uint32_t(6)); }); })}; invoke(t131465, NM(217), SITE(89775), t131466, uint32_t(2)); }); });
{ double n3_60316 = 0.0;
for (; (n3_60316 < 9.0); (n3_60316 = (n3_60316 + 1.0))) {
(void)({ const Value t131470 = p_60314; ({ const Value t131471[] = {listed({listed({Value((0.06 + (n3_60316 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_60316 * 0.078))), Value(0.15)})}), TX(7085), Value(0.01)}; invoke(t131470, NM(183), SITE(89776), t131471, uint32_t(3)); }); });
} }
(void)({ const Value t131472 = p_60314; ({ const Value t131473[] = {TX(7086), TX(7087), Value(0.0)}; invoke(t131472, NM(217), SITE(89777), t131473, uint32_t(3)); }); });
if (truthy(get(s2_60315, NM(82), SITE(89778)))) {
{
(void)({ const Value t131474 = p_60314; ({ const Value t131475[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1496, Value(0.025)}; invoke(t131474, NM(183), SITE(89779), t131475, uint32_t(3)); }); });
(void)({ const Value t131476 = p_60314; ({ const Value t131477[] = {Value(0.68), Value(0.66), Value(function(w9563, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t131476, NM(431), SITE(89780), t131477, uint32_t(4)); }); });
(void)({ const Value t131478 = p_60314; ({ const Value t131479[] = {TX(7088), Value(0.68), Value(0.665), Value(0.085), TX(7089)}; invoke(t131478, NM(122), SITE(89781), t131479, uint32_t(5)); }); });
(void)({ const Value t131480 = p_60314; ({ const Value t131481[] = {TX(3853), Value(0.68), Value(0.575), Value(0.085), TX(7089)}; invoke(t131480, NM(122), SITE(89782), t131481, uint32_t(5)); }); });
}
}
if (truthy(get(s2_60315, NM(379), SITE(89783)))) {
{
(void)({ const Value t131482 = p_60314; ({ const Value t131483[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1496, Value(0.025)}; invoke(t131482, NM(183), SITE(89784), t131483, uint32_t(3)); }); });
(void)({ const Value t131484 = p_60314; ({ const Value t131485[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7029)}; invoke(t131484, NM(126), SITE(89785), t131485, uint32_t(5)); }); });
(void)({ const Value t131486 = p_60314; ({ const Value t131487[] = {element(get(s2_60315, NM(379), SITE(89786)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3684)}; invoke(t131486, NM(122), SITE(89787), t131487, uint32_t(5)); }); });
(void)({ const Value t131488 = p_60314; ({ const Value t131489[] = {element(get(s2_60315, NM(379), SITE(89788)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4000)}; invoke(t131488, NM(122), SITE(89789), t131489, uint32_t(5)); }); });
}
}
return undefined;
}
// leaf 51898
Value w9597(const Call& c) { (void)c;     Value p_60391 = c[0]; Value h4_60392 = c[1]; 
(void)({ const Value t131697 = p_60391; ({ const Value t131698[] = {glue({TX(1715), Value((num(h4_60392) * 0.1)), TX(197), Value((num(h4_60392) * 0.5)), TX(197), Value(((-num(h4_60392)) * 0.08)), TX(197), h4_60392}), Value(0.0), TX(7138), Value(0.012)}; invoke(t131697, NM(217), SITE(89904), t131698, uint32_t(4)); }); });
for (Walk t131699(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t131699.next();) { const Value t131700 = listOf(t131699.now()); Value y_60393 = element(t131700, 0.0); Value d_60394 = element(t131700, 1.0);
(void)({ const Value t131701 = p_60391; ({ const Value t131702[] = {glue({TX(4058), Value((num(h4_60392) * num(y_60393))), TX(7139), Value(((num(d_60394) * num(h4_60392)) * 0.16)), TX(197), Value((num(h4_60392) * 0.16)), TX(197), Value(((num(d_60394) * num(h4_60392)) * 0.34)), TX(197), Value((num(h4_60392) * 0.04)), TX(7139), Value((((-num(d_60394)) * num(h4_60392)) * 0.14)), TX(197), Value(((-num(h4_60392)) * 0.16)), TX(197), Value((((-num(d_60394)) * num(h4_60392)) * 0.34)), TX(197), Value(((-num(h4_60392)) * 0.04)), TX(3696)}), TX(4355), TX(7140), Value(0.005)}; invoke(t131701, NM(217), SITE(89905), t131702, uint32_t(4)); }); });
}
return undefined;
}
// hung 52035
Value w9598(const Call& c) { (void)c;     Value p_60395 = c[0]; Value t131703 = c[1]; if (t131703.undef()) t131703 = Value(object()); Value s2_60396 = t131703; 
(void)({ const Value t131704 = p_60395; ({ const Value t131705[] = {Value(0.5), Value(0.1), Value(function(w9599, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131704, NM(431), SITE(89906), t131705, uint32_t(6)); }); });
if (truthy(get(s2_60396, NM(2239), SITE(89907)))) {
(void)({ const Value t131706 = p_60395; ({ const Value t131707[] = {TX(7141), Value(0.0), TX(4400), Value(0.014)}; invoke(t131706, NM(217), SITE(89908), t131707, uint32_t(4)); }); });
}
(void)({ const Value t131708 = p_60395; ({ const Value t131709[] = {Value(0.0), Value(0.0), Value(function(w9600, "", 1, {s2_60396}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131708, NM(431), SITE(89909), t131709, uint32_t(6)); }); });
return undefined;
}
// function 52117
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60476 = c[0]; 
(void)({ const Value t131863 = p3_60476; ({ const Value t131864[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4230), Value(0.03)}; invoke(t131863, NM(183), SITE(90010), t131864, uint32_t(3)); }); });
(void)({ const Value t131865 = p3_60476; ({ const Value t131866[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1719), G.INK4_1558, Value(0.008)}; invoke(t131865, NM(221), SITE(90011), t131866, uint32_t(4)); }); });
(void)({ const Value t131867 = p3_60476; ({ const Value t131868[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7197), Value(0.0)}; invoke(t131867, NM(221), SITE(90012), t131868, uint32_t(3)); }); });
return undefined;
}
// function 52272
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value m3_60538 = c[0]; 
(void)(G.W2_1582 = m3_60538);
return m3_60538;
}
// begin 54108
Value w9726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60937 = c[0]; Value sig_60938 = c[1]; 
if (!equal(d_60937, get(self, NM(217), SITE(90529)))) {
(void)({ const Value t132721 = self; invoke(t132721, NM(178), SITE(90530), nullptr, uint32_t(0)); });
}
(void)({ const Value t132722 = d_60937; set(self, NM(217), t132722, SITE(90531)); t132722; });
(void)({ const Value t132723 = sig_60938; set(self, NM(2956), t132723, SITE(90532)); t132723; });
({ const Value t132724 = self; const Value t132726 = get(t132724, NM(115), SITE(90533)); const double t132727 = (num(t132726) + 1.0); set(t132724, NM(115), Value(t132727), SITE(90534)); t132727; });
(void)({ const double t132728 = 320000.0; set(self, NM(12), Value(t132728), SITE(90535)); t132728; });
(void)({ const double t132730 = ({ const double t132729 = 0.0; set(self, NM(329), Value(t132729), SITE(90536)); t132729; }); set(self, NM(66), Value(t132730), SITE(90537)); t132730; });
if ((Jmod(num(get(self, NM(115), SITE(90538))), 40.0) == 0.0)) {
{
for (Walk t132731(get(self, NM(235), SITE(90539))); t132731.next();) { const Value t132732 = listOf(t132731.now()); Value k_60939 = element(t132732, 0.0); Value e_60940 = element(t132732, 1.0);
if (({ double t132735 = ({ Value t132733 = get(self, NM(115), SITE(90540)); (num(t132733) - num(get(e_60940, NM(2876), SITE(90541)))); }); (t132735 > (({ Value t132734 = get(self, NM(2955), SITE(90542)); less(t132734, Value((G.MOST8_1682 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t132736 = self; ({ const Value t132737[] = {k_60939, e_60940}; invoke(t132736, NM(913), SITE(90543), t132737, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2046), SITE(90544)), NM(177), SITE(90545)), Value(4000.0), 1)) {
(void)({ const Value t132738 = get(self, NM(2046), SITE(90546)); invoke(t132738, NM(178), SITE(90547), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 59694
Value w9836(const Call& c) { (void)c;   const Value T4_61665 = c.fn->held_()[0];  Value q2_61668 = c[0]; 
return Value(({ double t134408 = (num(element(q2_61668, 1.0)) - 0.8); (t134408 - (1.4 * num(({ const Value t134406 = T4_61665; ({ const Value t134407[] = {Value(5.0), add(element(q2_61668, 0.0), Value(50.0))}; invoke(t134406, NM(126), SITE(91583), t134407, uint32_t(2)); }); })))); }));
}
// function 60541
Value w9935(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62227 = c.fn->held_()[0];  Value K_62228 = c[0]; Value l_62229 = c[1]; Value T4_62230 = c[2]; 
for (Walk t135873(l_62229); t135873.next();) { Value p_62231 = t135873.now();
{
Value P14_62232 = ({ const Value t135874 = global(NM(50), SITE(92485)); ({ const Value t135875[] = {f126(K_62228, made(SHAPE(33), {get(p_62231, NM(7), SITE(92486)), get(p_62231, NM(8), SITE(92487)), get(T4_62230, NM(235), SITE(92488)), ({ const Value t135876[] = {K_62228, get(T4_62230, NM(108), SITE(92489))}; call(G.near23_1820, undefined, t135876, uint32_t(2)); }), get(T4_62230, NM(239), SITE(92490)), get(T4_62230, NM(126), SITE(92491))}), undefined), made(SHAPE(421), {K_62228})}; invoke(t135874, NM(427), SITE(92492), t135875, uint32_t(2)); }); });
(void)({ const Value t135877[] = {P14_62232, p_62231, T4_62230}; call(f3_62227, undefined, t135877, uint32_t(3)); });
}
}
return undefined;
}
// autumn 60867
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value e_62405 = c[0]; 
return ({ const bool t136227 = (less(get(e_62405, NM(333), SITE(92729)), Value(250.0), 1) && less(get(e_62405, NM(333), SITE(92730)), Value(310.0), 0)); !t136227 ? Value(t136227) : ({ const Value t136226[] = {e_62405}; call(G.day2_1838, undefined, t136226, uint32_t(1)); }); });
}
// firs 61624
Value w10058(const Call& c) { (void)c;     Value r_62762 = c[0]; Value d_62763 = c[1]; Value H6_62764 = c[2]; 
return (less(H6_62764, Value(1650.0), 1) ? (less(r_62762, Value(0.42), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62762, Value(0.6), 0) ? listed({TX(105), Value(7.0), Value(14.0)}) : (less(r_62762, Value(0.8), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)})))) : (less(r_62762, Value(0.6), 0) ? listed({TX(105), Value(12.0), Value(26.0)}) : (less(r_62762, Value(0.8), 0) ? listed({TX(1774), Value(12.0), Value(24.0)}) : (less(r_62762, Value(0.87), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : (less(r_62762, Value(0.92), 0) ? listed({TX(88), Value(1.2), Value(3.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))))));
}
// loads 61911
Value w10074(const Call& c) { (void)c;     Value k_62797 = c[0]; Value e_62798 = c[1]; 
return element((less(get(e_62798, NM(332), SITE(93197)), Value(0.3), 1) ? made(SHAPE(1612), {listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(4.0)}), listed({TX(7393), Value(1.0)}), listed({TX(256), Value((truthy(get(e_62798, NM(1398), SITE(93195))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(51), Value(4.0)}), listed({TX(7393), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(1.0)}), listed({TX(7393), Value(0.6)}), listed({TX(256), Value((truthy(get(e_62798, NM(1398), SITE(93196))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7393), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7393), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(3.0)}), listed({TX(51), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(1.0)}), listed({TX(51), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1613), {listed({listed({listed({TX(2578), Value(4.0)}), listed({TX(51), Value(3.0)}), listed({TX(7394), Value(0.6)}), listed({TX(7395), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(3.0)}), listed({TX(7394), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7395), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7395), Value(1.0)}), listed({TX(2578), Value(1.0)}), listed({TX(7394), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7395), Value(1.0)}), listed({TX(7394), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(1.0)})}), Value(0.12)})})), k_62797);
}
// function 63825
Value w10248(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63743 = c.fn->held_()[0]; const Value b_63744 = c.fn->held_()[1];  Value doy_63745 = c[0]; 
double on13_63746 = ({ Value t139780 = ({ const Value t139778[] = {doy_63745, Value(254.0), Value(272.0)}; call(G.ease_223, undefined, t139778, uint32_t(3)); }); (num(t139780) * (1.0 - num(({ const Value t139779[] = {doy_63745, Value(292.0), Value(308.0)}; call(G.ease_223, undefined, t139779, uint32_t(3)); })))); }); Value off3_63747 = ({ Value t139783 = ({ const Value t139781[] = {doy_63745, Value(292.0), Value(308.0)}; call(G.ease_223, undefined, t139781, uint32_t(3)); }); add(t139783, Value((1.0 - num(({ const Value t139782[] = {doy_63745, Value(120.0), Value(150.0)}; call(G.ease_223, undefined, t139782, uint32_t(3)); }))))); }); Value dry6_63748 = ({ const Value t139784 = a2_63743; ({ const Value t139785[] = {Value(function(w10249, "", 2, {}, 2))}; invoke(t139784, NM(16), SITE(94973), t139785, uint32_t(1)); }); });
return ({ const Value t139786 = a2_63743; ({ const Value t139787[] = {Value(function(w10250, "", 2, {dry6_63748, off3_63747, b_63744, Value(on13_63746)}, 2))}; invoke(t139786, NM(16), SITE(94974), t139787, uint32_t(1)); }); });
}
// flat2 63842
Value w10254(const Call& c) { (void)c;     Value r_63778 = c[0]; Value rough_63779 = c[1]; 
return Value(function(w10255, "", 5, {rough_63779, r_63778}, 2));
}
// function 64420
Value w10299(const Call& c) { (void)c;   const Value q2_63986 = c.fn->held_()[0];  Value o_63989 = c[0]; 
return Value(((std::fabs(({ Value t140092 = get(o_63989, NM(77), SITE(95083)); (num(t140092) - num(get(q2_63986, NM(77), SITE(95084)))); })) < 170.0) || ({ Value t140093 = get(o_63989, NM(85), SITE(95085)); equal(t140093, get(q2_63986, NM(85), SITE(95086))); })));
}
// function 64495
Value w10302(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63994 = c.fn->held_()[0]; const Value T4_63993 = c.fn->held_()[1]; const Value town2_63990 = c.fn->held_()[2];  Value K2_63995 = c[0]; Value P14_63996 = c[1]; 
if (truthy(({ const bool t140100 = (Jmod(num(({ Value t140097 = get(p_63994, NM(110), SITE(95094)); add(t140097, get(T4_63993, NM(236), SITE(95095))); })), 3.0) == 2.0); t140100 ? Value(t140100) : ({ const Value t140099 = town2_63990; !truthy(t140099) ? t140099 : ({ const Value t140098[] = {K2_63995, get(p_63994, NM(83), SITE(95096))}; call(G.atSign_1992, undefined, t140098, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t140101 = P14_63996; ({ const Value t140102[] = {Value(0.0), Value(0.0), Value(1.6), TX(88), get(p_63994, NM(110), SITE(95097))}; invoke(t140101, NM(261), SITE(95098), t140102, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t140103[] = {P14_63996, Value(0.0), Value((-0.1)), Value(({ double t140104 = (truthy(town2_63990) ? 10.0 : 8.0); (t140104 + (3.0 * num(get(p_63994, NM(182), SITE(95099))))); })), Value(double(i32(num(({ Value t140105 = get(p_63994, NM(110), SITE(95100)); add(t140105, get(T4_63993, NM(236), SITE(95101))); }))) & i32(15.0)))}; call(G.palm_1770, undefined, t140103, uint32_t(5)); });
if (truthy(({ const Value t140107 = ({ const Value t140106 = town2_63990; !truthy(t140106) ? t140106 : Value(less(get(get(K2_63995, NM(171), SITE(95102)), NM(203), SITE(95103)), Value(0.02), 1)); }); !truthy(t140107) ? t140107 : Value(!truthy(get(get(K2_63995, NM(121), SITE(95104)), NM(1342), SITE(95105)))); }))) {
(void)({ const Value t140108[] = {K2_63995, P14_63996, Value(function(w10303, "", 2, {p_63994, T4_63993}, 2))}; call(G.alive_1679, undefined, t140108, uint32_t(3)); });
}
return undefined;
}
// condor 67501
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65375 = c[0]; Value q2_65376 = c[1]; Value T4_65377 = c[2]; 
Value P14_65378 = f126(K_65375, T4_65377, undefined); Value t_65379 = ({ double t143534 = (num(get(K_65375, NM(123), SITE(97222))) * 0.16); add(Value(t143534), get(q2_65376, NM(110), SITE(97223))); }); double x_65380 = (13.0 * std::cos(num(t_65379))); double b_65381 = (15.0 + (2.5 * std::sin((num(t_65379) * 0.7)))); double d_65382 = (((-std::sin(num(t_65379))) > 0.0) ? 1.0 : (-1.0)); double w_65383 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_65379))))));
(void)({ const Value t143535 = P14_65378; ({ const Value t143536[] = {listed({listed({Value((x_65380 - w_65383)), Value((b_65381 + 0.32))}), listed({Value((x_65380 - (w_65383 * 0.5))), Value((b_65381 + 0.4))}), listed({Value(x_65380), Value((b_65381 + 0.1))}), listed({Value((x_65380 + (w_65383 * 0.5))), Value((b_65381 + 0.4))}), listed({Value((x_65380 + w_65383)), Value((b_65381 + 0.32))}), listed({Value((x_65380 + (w_65383 * 0.5))), Value((b_65381 + 0.08))}), listed({Value(x_65380), Value((b_65381 - 0.16))}), listed({Value((x_65380 - (w_65383 * 0.5))), Value((b_65381 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t143535, NM(245), SITE(97224), t143536, uint32_t(2)); }); });
(void)({ const Value t143537 = P14_65378; ({ const Value t143538[] = {listed({listed({listed({Value((x_65380 - (w_65383 * 0.75))), Value((b_65381 + 0.27))}), listed({Value((x_65380 - (w_65383 * 0.2))), Value((b_65381 + 0.16))})}), listed({listed({Value((x_65380 + (w_65383 * 0.2))), Value((b_65381 + 0.16))}), listed({Value((x_65380 + (w_65383 * 0.75))), Value((b_65381 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65377, NM(235), SITE(97225))))))}; invoke(t143537, NM(246), SITE(97226), t143538, uint32_t(3)); }); });
(void)({ const Value t143539 = P14_65378; ({ const Value t143540[] = {Value((x_65380 + (0.22 * d_65382))), Value((b_65381 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t143539, NM(231), SITE(97227), t143540, uint32_t(5)); }); });
if (truthy(({ const Value t143541[] = {K_65375}; call(G.out5_2062, undefined, t143541, uint32_t(1)); }))) {
{
(void)({ const Value t143542[] = {K_65375, q2_65376, Value((-1.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143542, uint32_t(4)); });
(void)({ const Value t143543[] = {K_65375, q2_65376, Value(0.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143543, uint32_t(5)); });
}
}
return undefined;
}
// hoops 67698
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65490 = c[0]; Value q2_65491 = c[1]; Value T4_65492 = c[2]; 
Value P14_65493 = f126(K_65490, T4_65492, undefined); double u_65494 = Jmod((num(get(K_65490, NM(123), SITE(97394))) * 0.5), 1.0); Value a2_65495 = ({ const Value t143798[] = {Value((-1.6)), Value(2.3), ({ const Value t143799[] = {Value(u_65494), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143799, uint32_t(3)); })}; call(G.mix3_221, undefined, t143798, uint32_t(3)); }); double b_65496 = ((u_65494 < 0.5) ? (1.6 + ({ double t143802 = (7.4 * num(({ const Value t143800[] = {Value(u_65494), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143800, uint32_t(3)); }))); (t143802 * (1.0 - (0.62 * num(({ const Value t143801[] = {Value(u_65494), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143801, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_65494 - 0.5) * 9.0))) * 2.7) * (1.4 - u_65494)));
(void)({ const Value t143803 = P14_65493; ({ const Value t143804[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_65493, NM(239), SITE(97395)), Value(1.6)}; invoke(t143803, NM(246), SITE(97396), t143804, uint32_t(3)); }); });
(void)({ const Value t143805 = P14_65493; ({ const Value t143806[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143805, NM(82), SITE(97397), t143806, uint32_t(5)); }); });
(void)({ const Value t143807 = P14_65493; ({ const Value t143808[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t143807, NM(246), SITE(97398), t143808, uint32_t(3)); }); });
(void)({ const Value t143809 = P14_65493; ({ const Value t143810[] = {a2_65495, Value(b_65496), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t143809, NM(231), SITE(97399), t143810, uint32_t(5)); }); });
(void)({ const Value t143811[] = {K_65490, q2_65491, Value((-2.0)), made(SHAPE(1680), {Value(1.0), ((u_65494 < 0.3) ? TX(959) : TX(61)), Value(0.9)})}; call(G.one4_2065, undefined, t143811, uint32_t(4)); });
(void)({ const Value t143812[] = {K_65490, q2_65491, Value(0.6), made(SHAPE(1678), {Value((-1.0)), Value(0.86), TX(625)}), Value(1.0)}; call(G.one4_2065, undefined, t143812, uint32_t(5)); });
return undefined;
}
// function 68044
Value w10628(const Call& c) { (void)c;   const Value K_65689 = c.fn->held_()[0]; const Value q2_65690 = c.fn->held_()[1];  Value X_65695 = c[0]; 
return ({ const Value t144331 = get(K_65689, NM(78), SITE(97698)); ({ const Value t144332[] = {X_65695, get(q2_65690, NM(108), SITE(97699))}; invoke(t144331, NM(53), SITE(97700), t144332, uint32_t(2)); }); });
}
// function 68454
Value w10683(const Call& c) { (void)c;   const Value f3_65996 = c.fn->held_()[0]; const Value n3_65995 = c.fn->held_()[1];  Value __65997 = c[0]; Value e_65998 = c[1]; 
return ({ const Value t145021[] = {Value((num(e_65998) / num(n3_65995)))}; call(f3_65996, undefined, t145021, uint32_t(1)); });
}
// function 68893
Value w10714(const Call& c) { (void)c;     Value __66254 = c[0]; Value e_66255 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66255) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_66255) * 1.8))), Value(1.05)})});
}
// banana 69838
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66570 = c[0]; 
Value L3_66571 = Value(array()); double n3_66572 = 7.0;
{ double i_66573 = 0.0;
for (; (i_66573 < n3_66572); (i_66573 = (i_66573 + 1.0))) {
{
double a2_66574 = ({ double t146381 = ((-1.15) + ((2.3 * i_66573) / (n3_66572 - 1.0))); (t146381 + (0.2 * (num(({ const Value t146380[] = {s2_66570, Value(i_66573)}; call(G.hash_224, undefined, t146380, uint32_t(2)); })) - 0.5))); }); double r_66575 = (0.62 + (0.2 * num(({ const Value t146382[] = {s2_66570, Value(i_66573), Value(2.0)}; call(G.hash_224, undefined, t146382, uint32_t(3)); })))); double x_66576 = ((std::sin(a2_66574) * r_66575) * 0.8); double y_66577 = (0.28 + ((std::cos(a2_66574) * r_66575) * 0.86)); double w_66578 = 0.07;
(void)({ const Value t146383 = L3_66571; ({ const Value t146384[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_66576 * 0.5) - w_66578)), Value((0.26 + ((y_66577 - 0.22) * 0.62)))}), listed({Value(((x_66576 * 0.86) - (w_66578 * 0.4))), Value(y_66577)}), listed({Value(x_66576), Value((y_66577 - 0.1))}), listed({Value(((x_66576 * 0.8) + w_66578)), Value((y_66577 - 0.16))}), listed({Value(((x_66576 * 0.4) + w_66578)), Value((0.26 + ((y_66577 - 0.3) * 0.4)))})})}; invoke(t146383, NM(2), SITE(98903), t146384, uint32_t(1)); }); });
}
} }
return ({ const Value t146385[] = {L3_66571, listed({({ const Value t146386[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2116, undefined, t146386, uint32_t(6)); }), ({ const Value t146387[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2116, undefined, t146387, uint32_t(6)); })})}; call(G.many2_2115, undefined, t146385, uint32_t(2)); });
}
// function 69933
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66660 = c[0]; 
return ({ const Value t146490[] = {add(s2_66660, Value(60.0)), made(SHAPE(1710), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2123, undefined, t146490, uint32_t(2)); });
}
// jacaranda 69933
Value w10800(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146491[] = {Value(5.0), Value(function(w10801, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146491, uint32_t(2)); });
}
// cheetah 70381
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value K_66918 = c[0]; Value q2_66919 = c[1]; Value T4_66920 = c[2]; 
Value P14_66921 = ({ const Value t146877[] = {K_66918, q2_66919, T4_66920}; call(G.straight2_2158, undefined, t146877, uint32_t(3)); });
(void)({ const Value t146878 = P14_66921; ({ const Value t146879[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t146880 = T4_66920; ({ const Value t146881[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t146880, NM(161), SITE(99129), t146881, uint32_t(1)); }); })}; invoke(t146878, NM(245), SITE(99130), t146879, uint32_t(2)); }); });
(void)({ const Value t146882 = K_66918; ({ const Value t146883[] = {TX(7952), get(q2_66919, NM(77), SITE(99131)), get(q2_66919, NM(108), SITE(99132)), made(SHAPE(1732), {Value((less(({ const Value t146884 = T4_66920; ({ const Value t146885[] = {Value(3.0)}; invoke(t146884, NM(126), SITE(99133), t146885, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146886 = P14_66921; ({ const Value t146887[] = {Value(0.92)}; invoke(t146886, NM(241), SITE(99134), t146887, uint32_t(1)); }); }), Value((num(get(K_66918, NM(123), SITE(99135))) * 0.7))})}; invoke(t146882, NM(946), SITE(99136), t146883, uint32_t(4)); }); });
return undefined;
}
// herd 71005
Value f10957(Value l_67375, Value T4_67370, Value K_67368, Value i_67369) { 
return ({ const Value t148221 = l_67375; ({ const Value t148222[] = {Value(function(w10958, "", 2, {T4_67370, K_67368, i_67369}, 2))}; invoke(t148221, NM(21), SITE(99995), t148222, uint32_t(1)); }); });
}
// function 72115
Value w11046(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value i_67843 = c.fn->held_()[1];  Value o_67868 = c[0]; Value z_67869 = c[1]; Value H6_67870 = c[2]; 
return ({ const Value t149836 = K_67842; ({ const Value t149837[] = {o_67868, z_67869, (less(z_67869, Value(52.0), 0) ? H6_67870 : Value(function(w11047, "", 0, {K_67842, i_67843}, 2)))}; invoke(t149836, NM(1475), SITE(101114), t149837, uint32_t(3)); }); });
}
// function 72273
Value w11066(const Call& c) { (void)c;   const Value S37_67918 = c.fn->held_()[0];  Value x_67920 = c[0]; Value e_67921 = c[1]; 
if (less(({ const Value t149944 = S37_67918; ({ const Value t149945[] = {add(Value(80.0), e_67921)}; invoke(t149944, NM(126), SITE(101171), t149945, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_67922 = (less(({ const Value t149946 = S37_67918; ({ const Value t149947[] = {add(Value(84.0), e_67921)}; invoke(t149946, NM(126), SITE(101172), t149947, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67923 = ({ const Value t149948 = S37_67918; ({ const Value t149949[] = {add(Value(88.0), e_67921)}; invoke(t149948, NM(126), SITE(101173), t149949, uint32_t(1)); }); });
if (less(w_67923, Value(0.5), 0)) {
(void)({ Value t149951 = get(S37_67918, NM(988), SITE(101174)); Value t149952 = add(get(S37_67918, NM(83), SITE(101175)), x_67920); double t149953 = ({ double t149950 = (num(get(S37_67918, NM(108), SITE(101176))) - 1.0); (t149950 - (0.3 * num(e_67921))); }); Value t149954 = add(Value((num(get(S37_67918, NM(110), SITE(101177))) * 5.0)), e_67921); f2610(t149951, t149952, Value(t149953), t149954, made(SHAPE(4), {TX(61), Value(d_67922)})); });
} else {
(void)({ const Value t149955 = S37_67918; ({ const Value t149956[] = {x_67920, made(SHAPE(1762), {Value((1.0 + (0.3 * num(e_67921)))), Value(d_67922), Value((less(w_67923, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_67923, Value(0.8), 1) ? TX(59) : TX(61))}), add(Value(9.0), e_67921)}; invoke(t149955, NM(125), SITE(101178), t149956, uint32_t(3)); }); });
}
return undefined;
}
// function 72485
Value w11101(const Call& c) { (void)c;   const Value P14_68021 = c.fn->held_()[0]; const Value mat5_68022 = c.fn->held_()[1];   
{ double e_68031 = 0.0;
for (; (e_68031 < 3.0); (e_68031 = (e_68031 + 1.0))) {
(void)({ const Value t150316 = P14_68021; ({ const Value t150317[] = {listed({listed({Value((2.1 + (e_68031 * 0.06))), Value((0.2 * e_68031))}), listed({Value((1.9 + (e_68031 * 0.06))), Value(((0.2 * e_68031) + 0.24))}), listed({Value((2.7 + (e_68031 * 0.06))), Value(((0.2 * e_68031) + 0.24))}), listed({Value((2.5 + (e_68031 * 0.06))), Value((0.2 * e_68031))})}), ({ const Value t150318[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_68022, undefined, t150318, uint32_t(1)); })}; invoke(t150316, NM(245), SITE(101395), t150317, uint32_t(2)); }); });
} }
return undefined;
}
// craft 72493
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68032 = c[0]; 
const Value t150319 = S37_68032; needObject(t150319); Value P14_68033 = get(t150319, NM(633), SITE(101396)); Value mat5_68034 = get(t150319, NM(240), SITE(101397)); Value r_68035 = get(t150319, NM(126), SITE(101398));
(void)({ const Value t150320[] = {S37_68032, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6257, undefined, t150320, uint32_t(5)); });
(void)({ const Value t150321 = S37_68032; ({ const Value t150322[] = {Value(function(w11103, "", 0, {S37_68032, P14_68033, mat5_68034}, 2))}; invoke(t150321, NM(1034), SITE(101399), t150322, uint32_t(1)); }); });
(void)({ const Value t150323[] = {S37_68032, Value(0.5)}; call(G.seller_2215, undefined, t150323, uint32_t(2)); });
(void)({ const Value t150324[] = {S37_68032, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2216, undefined, t150324, uint32_t(2)); });
(void)({ r_68035; undefined; });
return undefined;
}
// function 74168
Value w11221(const Call& c) { (void)c;     Value q2_68736 = c[0]; 
return Value((truthy(({ const Value t152172 = get(q2_68736, NM(1067), SITE(102518)); truthy(t152172) ? t152172 : get(q2_68736, NM(417), SITE(102519)); })) ? 1.0 : 0.0));
}
// washing 74834
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69227 = c[0]; Value q2_69228 = c[1]; Value T4_69229 = c[2]; 
Value P14_69230 = ({ const Value t153627[] = {K_69227, get(T4_69229, NM(7), SITE(103482)), get(T4_69229, NM(8), SITE(103483)), get(T4_69229, NM(235), SITE(103484)), get(T4_69229, NM(239), SITE(103485))}; call(G.pen5_2238, undefined, t153627, uint32_t(5)); });
(void)({ const double t153628 = 0.9; set(get(K_69227, NM(128), SITE(103486)), NM(162), Value(t153628), SITE(103487)); t153628; });
(void)({ const Value t153629[] = {K_69227, P14_69230, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t153630 = T4_69229; ({ const Value t153631[] = {Value(1.0)}; invoke(t153630, NM(126), SITE(103488), t153631, uint32_t(1)); }); }))))), Value(1.9), get(q2_69228, NM(110), SITE(103489)), get(T4_69229, NM(161), SITE(103490))}; call(G.washing_2284, undefined, t153629, uint32_t(7)); });
if (less(({ const Value t153632 = T4_69229; ({ const Value t153633[] = {Value(2.0)}; invoke(t153632, NM(126), SITE(103491), t153633, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153634 = K_69227; ({ const Value t153635[] = {Value((num(get(q2_69228, NM(77), SITE(103492))) - 3.8)), get(q2_69228, NM(108), SITE(103493)), ({ Obj* t153636 = object(3); copyInto(t153636, ({ const Value t153637 = K_69227; ({ const Value t153638[] = {get(q2_69228, NM(110), SITE(103494))}; invoke(t153637, NM(353), SITE(103495), t153638, uint32_t(1)); }); })); t153636->put(NM(113), TX(625)); t153636->put(NM(114), Value(1.0)); Value{t153636}; })}; invoke(t153634, NM(125), SITE(103496), t153635, uint32_t(3)); }); });
}
return undefined;
}
// function 76439
Value w11359(const Call& c) { (void)c;     Value a2_69817 = c[0]; 
return listed({a2_69817, Value(3.4)});
}
// function 76491
Value w11363(const Call& c) { (void)c;   const double u_69859 = num(c.fn->held_()[0]);  Value y_69867 = c[0]; 
double q2_69868 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69867) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69868) * u_69859)), Value((num(y_69867) * u_69859))}), listed({Value((q2_69868 * u_69859)), Value((num(y_69867) * u_69859))})});
}
// griot 78537
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_71090 = c[0]; Value q2_71091 = c[1]; Value T4_71092 = c[2]; 
Value P14_71093 = ({ const Value t158993[] = {K_71090, get(T4_71092, NM(7), SITE(106757)), get(T4_71092, NM(8), SITE(106758)), get(T4_71092, NM(235), SITE(106759)), get(T4_71092, NM(239), SITE(106760))}; call(G.pen5_2238, undefined, t158993, uint32_t(5)); }); Value f3_71094 = get(T4_71092, NM(161), SITE(106761));
(void)({ const Value t158994 = K_71090; ({ const Value t158995[] = {get(q2_71091, NM(77), SITE(106762)), get(q2_71091, NM(108), SITE(106763)), ({ Obj* t158996 = object(4); copyInto(t158996, ({ const Value t158997 = K_71090; ({ const Value t158998[] = {get(q2_71091, NM(110), SITE(106764))}; invoke(t158997, NM(353), SITE(106765), t158998, uint32_t(1)); }); })); t158996->put(NM(113), TX(866)); t158996->put(NM(538), TX(1044)); t158996->put(NM(114), Value(1.0)); Value{t158996}; })}; invoke(t158994, NM(125), SITE(106766), t158995, uint32_t(3)); }); });
(void)({ const Value t158999 = P14_71093; ({ const Value t159000[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t159001[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_71094, undefined, t159001, uint32_t(1)); })}; invoke(t158999, NM(231), SITE(106767), t159000, uint32_t(4)); }); });
(void)({ const Value t159002 = P14_71093; ({ const Value t159003[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t159004[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_71094, undefined, t159004, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_71092, NM(235), SITE(106768))))))}; invoke(t159002, NM(246), SITE(106769), t159003, uint32_t(3)); }); });
if (less(get(T4_71092, NM(235), SITE(106770)), Value(5.0), 1)) {
(void)({ const Value t159005 = P14_71093; ({ const Value t159006[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t159007 = K_71090; ({ const Value t159008[] = {G.WHITE14_2342, Value(0.7)}; invoke(t159007, NM(233), SITE(106771), t159008, uint32_t(2)); }); }), Value(0.6)}; invoke(t159005, NM(246), SITE(106772), t159006, uint32_t(3)); }); });
}
{ double j_71095 = 0.0;
for (; (j_71095 < 4.0); (j_71095 = (j_71095 + 1.0))) {
(void)({ const Value t159010 = K_71090; ({ const Value t159011[] = {({ Value t159012 = add(get(q2_71091, NM(77), SITE(106773)), Value(1.8)); add(t159012, Value((j_71095 * 0.7))); }), ({ Value t159013 = get(q2_71091, NM(108), SITE(106774)); add(t159013, Value((double(i32(j_71095) & i32(1.0)) * 0.5))); }), ({ Obj* t159014 = object(4); copyInto(t159014, ({ const Value t159015 = K_71090; ({ const Value t159016[] = {({ Value t159017 = add(get(q2_71091, NM(110), SITE(106775)), Value(3.0)); add(t159017, Value(j_71095)); })}; invoke(t159015, NM(353), SITE(106776), t159016, uint32_t(1)); }); })); t159014->put(NM(135), Value((0.62 + (0.1 * Jmod(j_71095, 3.0))))); t159014->put(NM(114), Value((-1.0))); t159014->put(NM(113), ((std::sin(({ double t159018 = (num(get(K_71090, NM(123), SITE(106777))) * 3.0); (t159018 + j_71095); })) > 0.2) ? TX(959) : TX(61))); Value{t159014}; })}; invoke(t159010, NM(125), SITE(106778), t159011, uint32_t(3)); }); });
} }
return undefined;
}
// dryDay2 78638
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value e_71179 = c[0]; 
return ({ const Value t159206 = ({ const Value t159205[] = {e_71179}; call(G.day11_2384, undefined, t159205, uint32_t(1)); }); !truthy(t159206) ? t159206 : Value(less(get(get(e_71179, NM(120), SITE(106903)), NM(103), SITE(106904)), Value(0.1), 0)); });
}
// dry 78894
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value d_71294 = c[0]; 
return Value(((0.16 * num(({ const Value t159327[] = {d_71294}; call(G.green2_2381, undefined, t159327, uint32_t(1)); }))) - 0.42));
}
// function 79959
Value w11613(const Call& c) { (void)c;   const Value l_71346 = c.fn->held_()[0]; const Value S37_71345 = c.fn->held_()[1];   
return ({ const Value t159380 = l_71346; ({ const Value t159381[] = {Value(function(w11614, "", 2, {S37_71345}, 2))}; invoke(t159380, NM(21), SITE(106954), t159381, uint32_t(1)); }); });
}
// species 80837
Value w11710(const Call& c) { (void)c;     Value r_71686 = c[0]; 
return (less(r_71686, Value(0.5), 0) ? listed({TX(7516), Value(7.0), Value(12.0)}) : (less(r_71686, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8153), Value(7.0), Value(12.0)})));
}
// function 81270
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71701 = c[0]; 
Value K_71702 = ({ const Value t160229[] = {K0_71701}; call(G.onPavement_2204, undefined, t160229, uint32_t(1)); }); Value t_71703 = ({ const Value t160230 = get(K_71702, NM(197), SITE(107398)); ({ const Value t160231[] = {Value(function(w11723, "", 1, {K_71702}, 2))}; invoke(t160230, NM(355), SITE(107399), t160231, uint32_t(1)); }); }); Value look7_71704 = ({ const Value t160236 = t_71703; !truthy(t160236) ? t160236 : get(({ Value t160235 = get(K_71702, NM(372), SITE(107400)); element(t160235, get(({ const Value t160232 = get(K_71702, NM(119), SITE(107401)); ({ const Value t160233[] = {Value((num(({ Value t160234 = get(t_71703, NM(77), SITE(107402)); add(t160234, get(t_71703, NM(75), SITE(107403))); })) / 2.0))}; invoke(t160232, NM(87), SITE(107404), t160233, uint32_t(1)); }); }), NM(89), SITE(107405))); }), NM(91), SITE(107406)); });
if ((equal(look7_71704, TX(1981)) || equal(look7_71704, TX(8134)))) {
(void)({ const Value t160237[] = {K_71702, look7_71704}; call(G.fronts10_2431, undefined, t160237, uint32_t(2)); });
} else {
(void)({ const Value t160238 = G.more4_2337; ({ const Value t160239[] = {K_71702}; invoke(t160238, NM(1367), SITE(107407), t160239, uint32_t(1)); }); });
}
return undefined;
}
// function 82336
Value w11810(const Call& c) { (void)c;   const Value a2_72249 = c.fn->held_()[0]; const Value w_72250 = c.fn->held_()[1]; const Value h4_72251 = c.fn->held_()[2];  Value __72253 = c[0]; Value e_72254 = c[1]; 
return listed({listed({Value(({ double t161740 = (num(a2_72249) - (num(w_72250) * 0.5)); (t161740 + ((num(e_72254) * num(w_72250)) / 6.0)); })), Value((2.5 * num(h4_72251)))}), listed({Value(({ double t161741 = (num(a2_72249) - (num(w_72250) * 0.16)); (t161741 + (((num(e_72254) * num(w_72250)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_72251)))})});
}
// lounger 82737
Value w11838(const Call& c) { (void)c;     Value P14_72485 = c[0]; Value a2_72486 = c[1]; Value col_72487 = c[2]; Value up6_72488 = c[3]; 
(void)({ const Value t162608 = P14_72485; ({ const Value t162609[] = {listed({listed({listed({Value((num(a2_72486) - 0.9)), Value(0.28)}), listed({add(a2_72486, Value(0.3)), Value(0.3)}), listed({add(a2_72486, Value(0.9)), Value((truthy(up6_72488) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72486) - 0.7)), Value(0.0)}), listed({Value((num(a2_72486) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72486, Value(0.3)), Value(0.0)}), listed({add(a2_72486, Value(0.3)), Value(0.3)})})}), col_72487, Value(Jmax(1.1, (0.1 * num(get(P14_72485, NM(235), SITE(108784))))))}; invoke(t162608, NM(246), SITE(108785), t162609, uint32_t(3)); }); });
return undefined;
}
// parrothead 82952
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value K_72678 = c[0]; Value q2_72679 = c[1]; Value T4_72680 = c[2]; 
Value P14_72681 = ({ const Value t163085[] = {K_72678, T4_72680}; call(G.small6_2477, undefined, t163085, uint32_t(2)); }); Value s2_72682 = get(q2_72679, NM(110), SITE(109102)); const Value t163086 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72683 = element(t163086, 0.0); Value y_72684 = element(t163086, 1.0);
(void)({ x_72683; undefined; });
(void)({ y_72684; undefined; });
(void)({ const Value t163087[] = {K_72678, P14_72681, Value(1.4), Value(2.4), ({ const Value t163088 = T4_72680; ({ const Value t163089[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163088, NM(161), SITE(109103), t163089, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2513, undefined, t163087, uint32_t(6)); });
(void)({ const Value t163090 = K_72678; ({ const Value t163091[] = {get(q2_72679, NM(77), SITE(109104)), get(q2_72679, NM(108), SITE(109105)), ({ Obj* t163092 = object(6); copyInto(t163092, ({ const Value t163093 = K_72678; ({ const Value t163094[] = {s2_72682}; invoke(t163093, NM(353), SITE(109106), t163094, uint32_t(1)); }); })); t163092->put(NM(113), TX(866)); t163092->put(NM(57), TX(623)); t163092->put(NM(130), TX(8292)); t163092->put(NM(143), Value(2.0)); t163092->put(NM(144), TX(8116)); Value{t163092}; })}; invoke(t163090, NM(125), SITE(109107), t163091, uint32_t(3)); }); });
(void)({ const Value t163095 = P14_72681; ({ const Value t163096[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163097 = T4_72680; ({ const Value t163098[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163097, NM(161), SITE(109108), t163098, uint32_t(1)); }); })}; invoke(t163095, NM(82), SITE(109109), t163096, uint32_t(5)); }); });
double a2_72685 = (-0.3); double h4_72686 = 1.2;
(void)({ const Value t163099 = P14_72681; ({ const Value t163100[] = {listed({listed({Value((a2_72685 - 0.1)), Value(h4_72686)}), listed({Value((a2_72685 - 0.34)), Value((h4_72686 - 0.34))}), listed({Value(a2_72685), Value((h4_72686 + 0.06))}), listed({Value((a2_72685 + 0.06)), Value((h4_72686 + 0.26))}), listed({Value((a2_72685 + 0.16)), Value((h4_72686 + 0.16))}), listed({Value((a2_72685 + 0.08)), Value((h4_72686 - 0.02))})}), ({ const Value t163101 = T4_72680; ({ const Value t163102[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163101, NM(161), SITE(109110), t163102, uint32_t(1)); }); })}; invoke(t163099, NM(245), SITE(109111), t163100, uint32_t(2)); }); });
(void)({ const Value t163103 = P14_72681; ({ const Value t163104[] = {listed({listed({Value((a2_72685 - 0.14)), Value((h4_72686 - 0.02))}), listed({Value((a2_72685 - 0.4)), Value((h4_72686 - 0.4))}), listed({Value((a2_72685 - 0.02)), Value(h4_72686)})}), ({ const Value t163105 = T4_72680; ({ const Value t163106[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163105, NM(161), SITE(109112), t163106, uint32_t(1)); }); }), Value(false)}; invoke(t163103, NM(245), SITE(109113), t163104, uint32_t(3)); }); });
return undefined;
}
// P04 83702
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value K_73032 = c[0]; Value T4_73033 = c[1]; Value t164185 = c[2]; if (t164185.undef()) t164185 = Value(1.0); Value dir_73034 = t164185; 
(void)({ const double t164186 = 0.9; set(get(K_73032, NM(128), SITE(109869)), NM(162), Value(t164186), SITE(109870)); t164186; });
return ({ const Value t164187[] = {K_73032, get(T4_73033, NM(83), SITE(109871)), add(get(T4_73033, NM(8), SITE(109872)), Value(1.0)), get(T4_73033, NM(235), SITE(109873)), get(T4_73033, NM(48), SITE(109874)), dir_73034}; call(G.pen5_2238, undefined, t164187, uint32_t(6)); });
}
// levOf 83824
Value w11948(const Call& c) { (void)c;     Value K_73170 = c[0]; Value X_73171 = c[1]; 
return ({ Value t164400 = ({ const Value t164397 = ({ const Value t164396 = ({ Value t164389; t164389 = ({ const Value t164391 = get(({ Value t164390 = get(K_73170, NM(372), SITE(109961)); element(t164390, get(K_73170, NM(373), SITE(109962))); }), NM(421), SITE(109963)); if (t164391.none()) goto L164388; get(t164391, NM(422), SITE(109964)); }); L164388: t164389; }); truthy(t164396) ? t164396 : ({ Value t164393; t164393 = ({ const Value t164395 = get(({ Value t164394 = get(K_73170, NM(372), SITE(109965)); element(t164394, get(K_73170, NM(375), SITE(109966))); }), NM(421), SITE(109967)); if (t164395.none()) goto L164392; get(t164395, NM(422), SITE(109968)); }); L164392: t164393; }); }); truthy(t164397) ? t164397 : Value(0.0); }); add(t164400, Value(Jmax(0.0, (num(({ const Value t164398 = get(K_73170, NM(119), SITE(109969)); ({ const Value t164399[] = {X_73171}; invoke(t164398, NM(40), SITE(109970), t164399, uint32_t(1)); }); })) - 5.5)))); });
}
// edge5 84926
Value f12004(double k_73594, double e_73595, Value sd_73579, Value i_73569, double zn_73578, double zf_73577) { Globals& G = *now_; 
double g2_73596 = ((e_73595 / 48.0) * G.TAU43_2531); double q2_73597 = (k_73594 * (1.0 + (0.12 * num(({ const Value t165826[] = {sd_73579, Value((1780.0 + double(i32(num(get(i_73569, NM(106), SITE(110735)))) & i32(63.0)))), Value((((std::cos(g2_73596) * 1.6) + 5.0) + std::sin(g2_73596)))}; call(G.noise_225, undefined, t165826, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73596) * 46.0) * q2_73597)), ({ const Value t165827[] = {Value(zn_73578), Value(zf_73577), ({ const Value t165828[] = {Value((0.5 + ((0.5 * std::sin(g2_73596)) * q2_73597))), Value((-0.03)), Value(1.05)}; call(G.clamp4_220, undefined, t165828, uint32_t(3)); })}; call(G.mix3_221, undefined, t165827, uint32_t(3)); })});
}
// feels 87505
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value w_74624 = c[0]; Value s2_74625 = c[1]; Value hour_74626 = c[2]; 
double h4_74627 = Jmod((Jmod(num(hour_74626), 24.0) + 24.0), 24.0); double day17_74628 = (Jpow(Jmax(0.0, std::sin((((h4_74627 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_74627 > 6.2) && (h4_74627 < 17.8)) ? 1.0 : 0.0)); Value cool_74629 = ({ const Value t168479[] = {Value((((h4_74627 > 12.0) ? (h4_74627 - 17.8) : (h4_74627 + 6.2)) / 12.0))}; call(G.clamp4_220, undefined, t168479, uint32_t(1)); }); const Value t168482 = listOf(({ const Value t168480 = w_74624; ({ const Value t168481[] = {s2_74625}; invoke(t168480, NM(400), SITE(112279), t168481, uint32_t(1)); }); })); Value a2_74631 = element(t168482, 0.0); Value b_74632 = element(t168482, 1.0); Value t_74633 = element(t168482, 2.0); Value dome3_74634 = get(({ const Value t168483[] = {w_74624, s2_74625}; call(G.chapter_2661, undefined, t168483, uint32_t(2)); }), NM(844), SITE(112280)); Value L3_74635 = ({ Value t168485; t168485 = ({ const Value t168486 = dome3_74634; if (t168486.none()) goto L168484; get(t168486, NM(3039), SITE(112281)); }); L168484: t168485; }); double air_74636 = ({ Value t168499 = ({ const Value t168487[] = {w_74624, s2_74625}; call(G.depthAt_2671, undefined, t168487, uint32_t(2)); }); Jmax(num(t168499), (truthy(L3_74635) ? ({ Value t168498 = ({ const Value t168488[] = {s2_74625, element(get(element(L3_74635, 0.0), NM(1584), SITE(112282)), 0.0), Value((num(({ const Value t168489 = get(element(L3_74635, 0.0), NM(1584), SITE(112283)); ({ const Value t168490[] = {Value((-1.0))}; invoke(t168489, NM(53), SITE(112284), t168490, uint32_t(1)); }); })) - 30.0))}; call(G.ease_223, undefined, t168488, uint32_t(3)); }); (num(t168498) * (1.0 - num(({ const Value t168491[] = {s2_74625, add(element(get(({ const Value t168492 = L3_74635; ({ const Value t168493[] = {Value((-1.0))}; invoke(t168492, NM(53), SITE(112285), t168493, uint32_t(1)); }); }), NM(1584), SITE(112286)), 0.0), Value(30.0)), ({ const Value t168496 = get(({ const Value t168494 = L3_74635; ({ const Value t168495[] = {Value((-1.0))}; invoke(t168494, NM(53), SITE(112287), t168495, uint32_t(1)); }); }), NM(1584), SITE(112288)); ({ const Value t168497[] = {Value((-1.0))}; invoke(t168496, NM(53), SITE(112289), t168497, uint32_t(1)); }); })}; call(G.ease_223, undefined, t168491, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t168500[] = {({ const Value t168501[] = {f12240(a2_74631, cool_74629, day17_74628), f12240(b_74632, cool_74629, day17_74628), t_74633}; call(G.mix3_221, undefined, t168501, uint32_t(3)); }), Value(21.0), Value(air_74636)}; call(G.mix3_221, undefined, t168500, uint32_t(3)); }))));
}
// frontOf 88267
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_75140 = c[0]; Value r_75141 = c[1]; 
return ({ const Value t169472 = element(G.FRONT_2717, ch2_75140); !truthy(t169472) ? t169472 : made(SHAPE(1837), {Value(Jround(num(({ const Value t169469 = G.TALL6_2718; const Value t169470 = element(t169469, ch2_75140); ({ const Value t169471[] = {r_75141}; call(t169470, t169469, t169471, uint32_t(1)); }); })))), Value(5.0)}); });
}
// swing 88323
Value w12332(const Call& c) { (void)c;     Value B12_75169 = c[0]; 
for (Walk t169549(listed({Value((-1.0)), Value(1.0)})); t169549.next();) { Value s2_75170 = t169549.now();
{
(void)({ const Value t169550 = B12_75169; ({ const Value t169551[] = {listed({listed({Value(((num(s2_75170) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_75170) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169550, NM(48), SITE(112752), t169551, uint32_t(3)); }); });
(void)({ const Value t169552 = B12_75169; ({ const Value t169553[] = {listed({listed({Value(((num(s2_75170) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_75170) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169552, NM(48), SITE(112753), t169553, uint32_t(3)); }); });
}
}
(void)({ const Value t169554 = B12_75169; ({ const Value t169555[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169554, NM(48), SITE(112754), t169555, uint32_t(3)); }); });
return undefined;
}
// parasol 88421
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75215 = c[0]; Value w_75216 = c[1]; Value h4_75217 = c[2]; Value sd_75218 = c[3]; 
Value q2_75219 = ({ Value t169698 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t169698, Jmod(num(sd_75218), 3.0)); });
(void)({ const Value t169699 = B12_75215; ({ const Value t169700[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169699, NM(48), SITE(112813), t169700, uint32_t(3)); }); });
(void)({ const Value t169701 = B12_75215; ({ const Value t169702[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_75219}; invoke(t169701, NM(245), SITE(112814), t169702, uint32_t(2)); }); });
(void)({ const Value t169703 = B12_75215; ({ const Value t169704[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t169703, NM(245), SITE(112815), t169704, uint32_t(3)); }); });
(void)({ const Value t169705 = B12_75215; ({ const Value t169706[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t169705, NM(82), SITE(112816), t169706, uint32_t(6)); }); });
return undefined;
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
// hives 88454
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75251 = c[0]; 
(void)({ const Value t169747 = E2_75251; ({ const Value t169748[] = {TX(8481), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t169747, NM(448), SITE(112848), t169748, uint32_t(5)); }); });
(void)({ const Value t169749 = E2_75251; ({ const Value t169750[] = {Value(1.0), Value(2.7), made(SHAPE(1841), {TX(180), Value((-1.0)), Value(2.0), TX(8482), TX(8482), TX(8482), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169749, NM(909), SITE(112849), t169750, uint32_t(3)); }); });
(void)({ Value t169754 = get(get(E2_75251, NM(988), SITE(112851)), NM(128), SITE(112852)); ({ const Value t169753 = ({ const Value t169751 = E2_75251; ({ const Value t169752[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t169751, NM(173), SITE(112850), t169752, uint32_t(1)); }); }); set(t169754, NM(25), t169753, SITE(112853)); t169753; }); });
{ double i_75252 = 0.0;
for (; (i_75252 < 9.0); (i_75252 = (i_75252 + 1.0))) {
{
double a2_75253 = ({ double t169758 = ({ Value t169757 = get(E2_75251, NM(122), SITE(112854)); (num(t169757) * num(add(Value(1.2), ({ const Value t169756[] = {Value(i_75252), Value(3.0)}; call(G.hash_224, undefined, t169756, uint32_t(2)); })))); }); (t169758 + (i_75252 * 2.0)); });
(void)({ const Value t169759 = get(get(E2_75251, NM(988), SITE(112855)), NM(128), SITE(112856)); ({ const Value t169760[] = {({ const Value t169761 = get(E2_75251, NM(633), SITE(112857)); ({ const Value t169762[] = {Value((std::sin(a2_75253) * num(add(Value(1.0), ({ const Value t169763[] = {Value(i_75252), Value(4.0)}; call(G.hash_224, undefined, t169763, uint32_t(2)); })))))}; invoke(t169761, NM(83), SITE(112858), t169762, uint32_t(1)); }); }), ({ const Value t169764 = get(E2_75251, NM(633), SITE(112859)); ({ const Value t169765[] = {Value((1.1 + (0.7 * std::sin(((a2_75253 * 1.7) + i_75252)))))}; invoke(t169764, NM(241), SITE(112860), t169765, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169759, NM(44), SITE(112861), t169760, uint32_t(4)); }); });
}
} }
return undefined;
}
// sun 88692
Value w12381(const Call& c) { (void)c;     Value E2_75363 = c[0]; 
(void)({ const Value t170077 = E2_75363; ({ const Value t170078[] = {TX(1046), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_75363, NM(110), SITE(113099)))), 3.0))}; invoke(t170077, NM(448), SITE(113100), t170078, uint32_t(6)); }); });
if ((!truthy(get(E2_75363, NM(263), SITE(113101))) || less(get(E2_75363, NM(923), SITE(113102)), Value(0.3), 0))) {
return undefined;
}
for (Walk t170079(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t170079.next();) { const Value t170080 = listOf(t170079.now()); Value k_75364 = element(t170080, 0.0); Value x_75365 = element(t170080, 1.0);
{
(void)({ const Value t170081 = get(E2_75363, NM(633), SITE(113103)); ({ const Value t170082[] = {Value((num(x_75365) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t170083 = E2_75363; ({ const Value t170084[] = {({ Value t170085 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t170085, ((Jmod(num(add(k_75364, get(E2_75363, NM(110), SITE(113105)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_75364, get(E2_75363, NM(110), SITE(113104)))), 3.0))); })}; invoke(t170083, NM(173), SITE(113106), t170084, uint32_t(1)); }); }), Value(false)}; invoke(t170081, NM(82), SITE(113107), t170082, uint32_t(6)); }); });
(void)({ const Value t170086 = E2_75363; ({ const Value t170087[] = {k_75364, x_75365, made(SHAPE(1862), {(truthy(double(i32(num(k_75364)) & i32(1.0))) ? TX(942) : TX(925)), Value(1.0), Value(1.0), Value(1.0), ({ Value t170088 = listed({TX(2131), TX(8499), TX(6789)}); element(t170088, Jmod(std::fabs(num(get(E2_75363, NM(110), SITE(113108)))), 3.0)); }), ({ Value t170089 = listed({TX(2131), TX(8499), TX(6789)}); element(t170089, Jmod(std::fabs(num(add(get(E2_75363, NM(110), SITE(113109)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_75364)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t170086, NM(909), SITE(113110), t170087, uint32_t(3)); }); });
}
}
return undefined;
}
// paint 89608
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75520 = c.fn->held_()[0]; const Value z_75522 = c.fn->held_()[1]; const double v_75526 = num(c.fn->held_()[2]); const Value name_75519 = c.fn->held_()[3];  Value B12_75527 = c[0]; 
const Value t170372 = B12_75527; needObject(t170372); Value c2_75528 = get(t170372, NM(128), SITE(113317)); double S37_75529 = 20.0; Value P14_75530 = Value(function(w12437, "P14", 1, {B12_75527}, 2));
(void)({ const Value t170373 = c2_75528; invoke(t170373, NM(31), SITE(113318), nullptr, uint32_t(0)); });
(void)({ const Value t170374 = c2_75528; ({ const Value t170375[] = {Value((1.0 / S37_75529)), Value(((-1.0) / S37_75529))}; invoke(t170374, NM(155), SITE(113319), t170375, uint32_t(2)); }); });
(void)({ const Value t170376[] = {made(SHAPE(1869), {c2_75528, Value((S37_75529 * num(z_75522))), Value(0.0), Value(0.0), Value((3.0 + (v_75526 * 2.3))), Value(function(w12438, "PX", 1, {Value(S37_75529)}, 2)), Value(function(w12439, "PY", 1, {Value(S37_75529)}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12440, "span", 0, {}, 2)), Value(function(w12441, "css", 1, {}, 2)), G.mixc4_2732, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1870), {Value(function(w12442, "height", 0, {}, 2))}), made(SHAPE(1871), {P14_75530, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_75527, NM(115), SITE(113320)), Value((1.0 - num(get(B12_75527, NM(115), SITE(113321))))), Value(0.0)})}), made(SHAPE(1872), {Value(function(w12443, "ground", 0, {}, 2)), Value(function(w12444, "a", 0, {}, 2)), Value(function(w12445, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(883), {P14_75530}), Value(0.0), Value((equal(name_75519, TX(2142)) ? (v_75526 * 0.9) : v_75526))}; call(f3_75520, undefined, t170376, uint32_t(5)); });
(void)({ const Value t170377 = c2_75528; invoke(t170377, NM(38), SITE(113322), nullptr, uint32_t(0)); });
return undefined;
}
// place32 90521
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value w_75561 = c[0]; Value q2_75562 = c[1]; Value side7_75563 = c[2]; 
return ({ const Value t170425[] = {w_75561, ({ Value t170427 = (less(side7_75563, Value(0.0), 1) ? TX(16) : TX(1894)); add(t170427, Value(Jround(num(({ const Value t170426 = get(q2_75562, NM(95), SITE(113355)); !t170426.none() ? t170426 : get(q2_75562, NM(77), SITE(113356)); }))))); }), Value(function(w12453, "", 0, {q2_75562, w_75561, side7_75563}, 2))}; call(G.remember_2743, undefined, t170425, uint32_t(3)); });
}
// role 91021
Value w12478(const Call& c) { (void)c;     Value q2_75617 = c[0]; Value i_75618 = c[1]; 
return (less(get(q2_75617, NM(84), SITE(113416)), Value(0.0), 1) ? i_75618 : Value((less(get(q2_75617, NM(84), SITE(113415)), Value(0.0), 0) ? ((num(get(q2_75617, NM(1585), SITE(113414))) - 1.0) - num(i_75618)) : 4.0)));
}
// height 91660
Value w12514(const Call& c) { (void)c;      
return Value(0.0);
}
// surveyor 92029
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value K_75986 = c[0]; Value q2_75987 = c[1]; Value T4_75988 = c[2]; 
Value P14_75989 = ({ const Value t171516[] = {K_75986, T4_75988}; call(G.small8_2898, undefined, t171516, uint32_t(2)); });
(void)({ const Value t171517 = P14_75989; ({ const Value t171518[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t171517, NM(246), SITE(113983), t171518, uint32_t(3)); }); });
(void)({ const Value t171519 = P14_75989; ({ const Value t171520[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t171521 = T4_75988; ({ const Value t171522[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t171521, NM(161), SITE(113984), t171522, uint32_t(1)); }); })}; invoke(t171519, NM(82), SITE(113985), t171520, uint32_t(5)); }); });
(void)({ const Value t171523[] = {K_75986, Value((num(get(q2_75987, NM(77), SITE(113986))) - 0.9)), get(q2_75987, NM(108), SITE(113987)), made(SHAPE(1877), {Value(1.0), TX(625), ({ Value t171524 = G.HUE2_2906; element(t171524, double(i32(num(get(q2_75987, NM(110), SITE(113988)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171523, uint32_t(4)); });
(void)({ const Value t171525[] = {K_75986, add(get(q2_75987, NM(77), SITE(113989)), Value(13.0)), get(q2_75987, NM(108), SITE(113990)), made(SHAPE(1878), {Value((-1.0)), ({ Value t171526 = G.HUE2_2906; element(t171526, double(i32(num(add(get(q2_75987, NM(110), SITE(113991)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171525, uint32_t(4)); });
(void)({ const Value t171527 = P14_75989; ({ const Value t171528[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t171529 = T4_75988; ({ const Value t171530[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t171529, NM(161), SITE(113992), t171530, uint32_t(1)); }); }), Value(1.6)}; invoke(t171527, NM(246), SITE(113993), t171528, uint32_t(3)); }); });
return undefined;
}
// q2 93233
Value f12625(double p_76444, double w_76445, double u_76441, double v_76442) { 
return listed({Value(((3.6 + (p_76444 * u_76441)) - (w_76445 * v_76442))), Value(((14.0 + (p_76444 * v_76442)) + (w_76445 * u_76441)))});
}
// bouldertrack 93484
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_76624 = c[0]; Value q2_76625 = c[1]; Value T4_76626 = c[2]; 
const Value t173285 = K_76624; needObject(t173285); Value c2_76627 = get(t173285, NM(128), SITE(115039)); Value z_76628 = get(q2_76625, NM(108), SITE(115040));
(void)({ const Value t173286 = c2_76627; invoke(t173286, NM(159), SITE(115041), nullptr, uint32_t(0)); });
{ double e_76629 = 0.0;
for (; (e_76629 <= 15.0); (e_76629 = (e_76629 + 1.0))) {
{
double u_76630 = (e_76629 / 15.0); double X_76631 = (num(get(q2_76625, NM(77), SITE(115042))) - (26.0 * u_76630)); Value zz_76632 = add(z_76628, Value((50.0 * Jpow(u_76630, 1.3)))); Value x_76633 = ({ const Value t173288 = K_76624; ({ const Value t173289[] = {Value(X_76631), zz_76632}; invoke(t173288, NM(296), SITE(115043), t173289, uint32_t(2)); }); }); Value y_76634 = ({ const Value t173290 = K_76624; ({ const Value t173291[] = {({ const Value t173292 = get(K_76624, NM(78), SITE(115044)); ({ const Value t173293[] = {Value(X_76631), zz_76632}; invoke(t173292, NM(53), SITE(115045), t173293, uint32_t(2)); }); }), zz_76632}; invoke(t173290, NM(297), SITE(115046), t173291, uint32_t(2)); }); });
(void)({ const Value t173294 = c2_76627; const Value t173295 = element(t173294, (truthy(e_76629) ? TX(102) : TX(103))); ({ const Value t173296[] = {x_76633, add(y_76634, Value(double(i32(e_76629) & i32(1.0))))}; call(t173295, t173294, t173296, uint32_t(2)); }); });
}
} }
(void)({ const Value t173299 = ({ const Value t173297 = K_76624; ({ const Value t173298[] = {G.BLACK19_2888, Value((0.34 + (0.2 * num(get(get(K_76624, NM(171), SITE(115047)), NM(263), SITE(115048))))))}; invoke(t173297, NM(233), SITE(115049), t173298, uint32_t(2)); }); }); set(c2_76627, NM(158), t173299, SITE(115050)); t173299; });
(void)({ const double t173300 = Jmax(1.4, (0.5 * num(get(T4_76626, NM(235), SITE(115051))))); set(c2_76627, NM(162), Value(t173300), SITE(115052)); t173300; });
(void)({ Value t173302; t173302 = ({ const Value t173303 = c2_76627; const Value t173304 = get(t173303, NM(1124), SITE(115053)); if (t173304.none()) goto L173301; ({ const Value t173305[] = {listed({Value(3.0), Value(1.6)})}; call(t173304, t173303, t173305, uint32_t(1)); }); }); L173301: t173302; });
(void)({ const Value t173306 = c2_76627; invoke(t173306, NM(163), SITE(115054), nullptr, uint32_t(0)); });
(void)({ Value t173308; t173308 = ({ const Value t173309 = c2_76627; const Value t173310 = get(t173309, NM(1124), SITE(115055)); if (t173310.none()) goto L173307; ({ const Value t173311[] = {Value(array())}; call(t173310, t173309, t173311, uint32_t(1)); }); }); L173307: t173308; });
(void)({ const Value t173312 = T4_76626; ({ const Value t173313[] = {get(T4_76626, NM(7), SITE(115056)), get(T4_76626, NM(8), SITE(115057)), Value(2.6)}; invoke(t173312, NM(315), SITE(115058), t173313, uint32_t(3)); }); });
(void)({ Value t173319 = get(T4_76626, NM(7), SITE(115059)); double t173320 = ({ Value t173314 = get(T4_76626, NM(8), SITE(115060)); (num(t173314) - (1.7 * num(get(T4_76626, NM(235), SITE(115061))))); }); double t173321 = (2.2 * num(get(T4_76626, NM(235), SITE(115062)))); Value t173322 = get(q2_76625, NM(110), SITE(115063)); Value t173323 = ({ const Value t173315 = K_76624; ({ const Value t173316[] = {({ const Value t173317 = get(K_76624, NM(171), SITE(115064)); ({ const Value t173318[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t173317, NM(267), SITE(115065), t173318, uint32_t(1)); }); }), get(get(K_76624, NM(171), SITE(115066)), NM(78), SITE(115067)), Value(0.2)}; invoke(t173315, NM(234), SITE(115068), t173316, uint32_t(3)); }); }); f3356(K_76624, t173319, t173320, t173321, t173322, 0.0, t173323, get(T4_76626, NM(239), SITE(115069))); });
return undefined;
}
// span4 93939
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value d_76752 = c[0]; Value a2_76753 = c[1]; Value b_76754 = c[2]; Value c2_76755 = c[3]; Value e_76756 = c[4]; 
return Value(({ Value t173530 = ({ const Value t173528[] = {d_76752, a2_76753, b_76754}; call(G.ease_223, undefined, t173528, uint32_t(3)); }); (num(t173530) * (1.0 - num(({ const Value t173529[] = {d_76752, c2_76755, e_76756}; call(G.ease_223, undefined, t173529, uint32_t(3)); })))); }));
}
// can3 94848
Value w12777(const Call& c) { (void)c;     Value w_77252 = c[0]; Value h4_77253 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_77254 = ({ const Value t174395 = global(NM(5), SITE(115558)); ({ const Value t174396[] = {TX(18)}; invoke(t174395, NM(39), SITE(115559), t174396, uint32_t(1)); }); });
(void)({ const Value t174397 = w_77252; set(o_77254, NM(27), t174397, SITE(115560)); t174397; });
(void)({ const Value t174398 = h4_77253; set(o_77254, NM(40), t174398, SITE(115561)); t174398; });
return o_77254;
}
// function 95504
Value w12804(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174578[] = {K_77380, P14_77381, Value((num(G16_77384) * 0.5)), Value((num(G16_77384) * 0.5)), Value((n3_77387 + 1.0)), X_77385}; call(G.townhouse2_3047, undefined, t174578, uint32_t(6)); });
}
// lot2 96315
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K_77502 = c[0]; Value i_77503 = c[1]; Value x02_77504 = c[2]; Value x12_77505 = c[3]; Value z0_77506 = c[4]; Value z1_77507 = c[5]; Value q2_77508 = c[6]; 
const Value t174766 = K_77502; needObject(t174766); Value c2_77509 = get(t174766, NM(128), SITE(115721)); double n3_77510 = 10.0;
(void)({ const Value t174767 = c2_77509; invoke(t174767, NM(159), SITE(115722), nullptr, uint32_t(0)); });
{ double e_77515 = 0.0;
for (; (e_77515 <= n3_77510); (e_77515 = (e_77515 + 1.0))) {
(void)({ const Value t174769 = c2_77509; const Value t174770 = element(t174769, (truthy(e_77515) ? TX(102) : TX(103))); ({ Arr* t174771 = array(1); spread(t174771, f12831(e_77515, z0_77506, i_77503, x02_77504, x12_77505, n3_77510, K_77502)); const Value t174771r = call(t174770, t174769, t174771->a, uint32_t(t174771->n)); keep(t174771); t174771r; }); });
} }
{ double e_77516 = n3_77510;
for (; (e_77516 >= 0.0); (e_77516 = (e_77516 - 1.0))) {
(void)({ const Value t174773 = c2_77509; ({ Arr* t174774 = array(1); spread(t174774, f12831(e_77516, z1_77507, i_77503, x02_77504, x12_77505, n3_77510, K_77502)); const Value t174774r = invoke(t174773, NM(165), SITE(115723), t174774->a, uint32_t(t174774->n)); keep(t174774); t174774r; }); });
} }
(void)({ const Value t174775 = c2_77509; invoke(t174775, NM(164), SITE(115724), nullptr, uint32_t(0)); });
(void)({ const Value t174779 = ({ const Value t174777 = ({ const Value t174776[] = {K_77502}; call(G.near6_2235, undefined, t174776, uint32_t(1)); }); ({ const Value t174778[] = {q2_77508}; call(t174777, undefined, t174778, uint32_t(1)); }); }); set(c2_77509, NM(25), t174779, SITE(115725)); t174779; });
(void)({ const Value t174780 = c2_77509; invoke(t174780, NM(161), SITE(115726), nullptr, uint32_t(0)); });
return undefined;
}
// at14 96316
Value f12831(double e_77512, Value z_77513, Value i_77503, Value x02_77504, Value x12_77505, double n3_77510, Value K_77502) { Globals& G = *now_; 
Value X_77514 = ({ Value t174782 = get(i_77503, NM(77), SITE(115727)); add(t174782, ({ const Value t174781[] = {x02_77504, x12_77505, Value((e_77512 / n3_77510))}; call(G.mix3_221, undefined, t174781, uint32_t(3)); })); });
return listed({({ const Value t174783 = K_77502; ({ const Value t174784[] = {X_77514, z_77513}; invoke(t174783, NM(296), SITE(115728), t174784, uint32_t(2)); }); }), add(({ const Value t174785 = K_77502; ({ const Value t174786[] = {(less(z_77513, Value(52.0), 0) ? ({ const Value t174787 = get(K_77502, NM(119), SITE(115729)); ({ const Value t174788[] = {X_77514}; invoke(t174787, NM(40), SITE(115730), t174788, uint32_t(1)); }); }) : ({ const Value t174789 = get(K_77502, NM(78), SITE(115731)); ({ const Value t174790[] = {X_77514, z_77513}; invoke(t174789, NM(53), SITE(115732), t174790, uint32_t(2)); }); })), z_77513}; invoke(t174785, NM(297), SITE(115733), t174786, uint32_t(2)); }); }), Value(1.0))});
}
// stonelantern 98326
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K_78480 = c[0]; Value q2_78481 = c[1]; Value T4_78482 = c[2]; 
Value P14_78483 = ({ const Value t177483[] = {K_78480, T4_78482}; call(G.at7_3108, undefined, t177483, uint32_t(2)); }); double n3_78484 = (1.0 + double(i32((num(({ const Value t177484 = T4_78482; ({ const Value t177485[] = {Value(1.0)}; invoke(t177484, NM(126), SITE(117130), t177485, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t177486 = T4_78482; ({ const Value t177487[] = {get(T4_78482, NM(7), SITE(117131)), get(T4_78482, NM(8), SITE(117132)), Value(0.6)}; invoke(t177486, NM(315), SITE(117133), t177487, uint32_t(3)); }); });
{ double e_78485 = 0.0;
for (; (e_78485 < n3_78484); (e_78485 = (e_78485 + 1.0))) {
(void)({ const Value t177489[] = {K_78480, P14_78483, Value(((e_78485 - ((n3_78484 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t177490[] = {get(q2_78481, NM(110), SITE(117134)), Value(e_78485)}; call(G.hash_224, undefined, t177490, uint32_t(2)); })))))}; call(G.lantern_3063, undefined, t177489, uint32_t(4)); });
} }
return undefined;
}
// ribs2 99611
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79272 = c[0]; Value k_79273 = c[1]; Value X_79274 = c[2]; Value a2_79275 = c[3]; 
Value r_79276 = ({ const Value t179701[] = {sd_79272, k_79273, X_79274, a2_79275}; call(G.ridge6_3157, undefined, t179701, uint32_t(4)); });
return Value(({ double t179703 = ((num(r_79276) * num(r_79276)) * 0.62); (t179703 + ((0.38 * Jpow(num(({ const Value t179702[] = {sd_79272, add(k_79273, Value(31.0)), X_79274, Value((num(a2_79275) * 0.34))}; call(G.ridge6_3157, undefined, t179702, uint32_t(4)); })), 2.0)) * num(r_79276))); }));
}
// function 100548
Value w13165(const Call& c) { (void)c;   const Value k2_79543 = c.fn->held_()[0]; const Value ox2_79541 = c.fn->held_()[1]; const Value m4_79540 = c.fn->held_()[2]; const Value oy2_79542 = c.fn->held_()[3]; const Value k22_79544 = c.fn->held_()[4];  const Value t180117 = listOf(c[0]); Value x_79545 = element(t180117, 0.0); Value y_79546 = element(t180117, 1.0); Value dx_79547 = element(t180117, 2.0); Value dy_79548 = element(t180117, 3.0); Value r0_79549 = element(t180117, 4.0); Value r12_79550 = element(t180117, 5.0); Value col_79551 = element(t180117, 6.0); Value al_79552 = element(t180117, 7.0); 
return listed({Value((((num(x_79545) / num(k2_79543)) - num(ox2_79541)) / num(m4_79540))), Value(((num(oy2_79542) - (num(y_79546) / num(k22_79544))) / num(m4_79540))), Value(((num(dx_79547) / num(k2_79543)) / num(m4_79540))), Value((((-num(dy_79548)) / num(k22_79544)) / num(m4_79540))), Value(((num(r0_79549) / num(k2_79543)) / num(m4_79540))), Value(((num(r12_79550) / num(k2_79543)) / num(m4_79540))), col_79551, al_79552});
}
// face 102783
Value w13289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80127 = c[0]; Value c2_80128 = c[1]; Value t180947 = c[2]; if (t180947.undef()) t180947 = Value(3.0); Value k_80129 = t180947; Value t180948 = c[3]; if (t180948.undef()) t180948 = Value(0.0); Value t_80130 = t180948; 
(void)({ const Value t180949 = get(self, NM(181), SITE(119295)); ({ const Value t180950[] = {made(SHAPE(1941), {p_80127, c2_80128, k_80129, t_80130, get(self, NM(236), SITE(119296)), Value(({ Value t180951 = element(element(p_80127, 0.0), 2.0); Value t180952 = element(element(p_80127, 1.0), 2.0); Value t180953 = element(element(p_80127, 2.0), 2.0); Jmin(Jmin(Jmin(num(t180951), num(t180952)), num(t180953)), num(element(element(p_80127, 3.0), 2.0))); }))})}; invoke(t180949, NM(2), SITE(119297), t180950, uint32_t(1)); }); });
return undefined;
}
// function 106488
Value w13712(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0]; const Value x_82474 = c.fn->held_()[1];  Value f3_82476 = c[0]; 
return add(add(({ const Value t185604[] = {f3_82476}; call(o_82468, undefined, t185604, uint32_t(1)); }), x_82474), Value(0.06));
}
// function 106542
Value w13727(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0]; const Value e_82582 = c.fn->held_()[1];  Value f3_82584 = c[0]; 
return add(({ const Value t185735[] = {f3_82584}; call(o_82573, undefined, t185735, uint32_t(1)); }), e_82582);
}
// put6 106923
Value w13780(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_82844 = c.fn->held_()[0]; const Value V3_82840 = c.fn->held_()[1];  Value key7_82854 = c[0]; Value A3_82855 = c[1]; Value B12_82856 = c[2]; Value C5_82857 = c[3]; Value E2_82858 = c[4]; Value t186217 = c[5]; if (t186217.undef()) t186217 = Value(1.0); Value sh3_82859 = t186217; Value t186218 = c[6]; if (t186218.undef()) t186218 = Value((-1.0)); Value m0_82860 = t186218; Value t186219 = c[7]; if (t186219.undef()) t186219 = Value(1.0); Value m1_82861 = t186219; 
Value d_82862 = ({ const Value t186220 = D9_82844; ({ const Value t186221[] = {key7_82854}; invoke(t186220, NM(176), SITE(122461), t186221, uint32_t(1)); }); });
if (({ Value t186225 = ({ Value t186223; t186223 = ({ const Value t186224 = d_82862; if (t186224.none()) goto L186222; get(t186224, NM(7), SITE(122462)); }); L186222: t186223; }); equal(t186225, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_82863 = ({ Value t186226 = add(get(d_82862, NM(7), SITE(122463)), Value(0.5)); (num(t186226) / num(get(self, NM(3147), SITE(122464)))); }); double u1_82864 = ({ double t186228 = (num(({ Value t186227 = get(d_82862, NM(7), SITE(122465)); add(t186227, get(d_82862, NM(770), SITE(122466))); })) - 0.5); (t186228 / num(get(self, NM(3147), SITE(122467)))); }); double v0_82865 = ({ double t186230 = (num(({ Value t186229 = get(d_82862, NM(8), SITE(122468)); add(t186229, get(d_82862, NM(200), SITE(122469))); })) - 0.5); (t186230 / num(get(self, NM(3148), SITE(122470)))); }); double v1_82866 = ({ Value t186231 = add(get(d_82862, NM(8), SITE(122471)), Value(0.5)); (num(t186231) / num(get(self, NM(3148), SITE(122472)))); });
for (Walk t186232(listed({listed({A3_82855, m0_82860, Value(v0_82865)}), listed({B12_82856, m1_82861, Value(v0_82865)}), listed({C5_82857, m1_82861, Value(v1_82866)}), listed({A3_82855, m0_82860, Value(v0_82865)}), listed({C5_82857, m1_82861, Value(v1_82866)}), listed({E2_82858, m0_82860, Value(v1_82866)})})); t186232.next();) { const Value t186233 = listOf(t186232.now()); Value p_82869 = element(t186233, 0.0); Value u_82870 = element(t186233, 1.0); Value v_82871 = element(t186233, 2.0);
(void)({ const Value t186234 = V3_82840; ({ const Value t186235[] = {element(p_82869, 0.0), element(p_82869, 1.0), element(p_82869, 2.0), Value(f13781(u_82870, u0_82863, u1_82864)), v_82871, Value(0.0), sh3_82859}; invoke(t186234, NM(2), SITE(122473), t186235, uint32_t(7)); }); });
}
return undefined;
}
// over 109177
Value w13895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83258 = c[0]; 
return Value(({ Value t187050 = ({ const Value t187049 = get(q2_83258, NM(235), SITE(123007)); truthy(t187049) ? t187049 : Value(0.0); }); Jmin(num(t187050), G.WAY3_3496); }));
}
// inTun 110703
Value f13986(Value s2_83663, Value tun_83638) { 
return ({ const Value t188168 = tun_83638; ({ const Value t188169[] = {Value(function(w13987, "", 1, {s2_83663}, 2))}; invoke(t188168, NM(355), SITE(124019), t188169, uint32_t(1)); }); });
}
// B12 111060
Value f14067(Value q2_83972, double dx_83965, double dz_83966) { 
return listed({add(element(q2_83972, 0.0), Value(dx_83965)), element(q2_83972, 1.0), add(element(q2_83972, 2.0), Value(dz_83966))});
}
// function 111147
Value w14083(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84079 = c[0]; 
return Value((({ Value t188776 = X_84073->v; less(t188776, Value((num(get(i_84079, NM(77), SITE(124565))) - 5.0)), 1); }) && ({ Value t188777 = X_84073->v; less(t188777, add(get(i_84079, NM(75), SITE(124566)), Value(5.0)), 0); })));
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
// nose 114488
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85571 = c[0]; 
(void)({ Value t192088 = ({ const Value t192087[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3624, undefined, t192087, uint32_t(4)); }); f4563(P14_85571, t192088, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192089 = P14_85571; ({ const Value t192090[] = {({ const Value t192091[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3626, undefined, t192091, uint32_t(3)); }), Value(0.6), TX(2549), Value(0.7)}; invoke(t192089, NM(1804), SITE(127604), t192090, uint32_t(4)); }); });
(void)({ const Value t192092 = P14_85571; ({ const Value t192093[] = {TX(1857), ({ const Value t192094[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3624, undefined, t192094, uint32_t(4)); })}; invoke(t192092, NM(257), SITE(127605), t192093, uint32_t(2)); }); });
Value d_85572 = ({ const Value t192095[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192095, uint32_t(7)); });
(void)({ const Value t192096[] = {P14_85571, d_85572, Value(52.0), Value(73.0)}; call(G.hole2_3650, undefined, t192096, uint32_t(4)); });
{ double x_85573 = 4.0;
for (; (x_85573 < 36.0); (void)(x_85573 = (x_85573 + 5.0))) {
(void)({ const Value t192098 = P14_85571; ({ const Value t192099[] = {glue({TX(1643), Value(x_85573), TX(8867), Value((x_85573 + 1.6)), TX(8868)}), Value(0.7), TX(2549), Value(0.55)}; invoke(t192098, NM(1804), SITE(127606), t192099, uint32_t(4)); }); });
} }
(void)({ const Value t192100 = P14_85571; ({ const Value t192101[] = {d_85572, Value(1.3), TX(2549), Value(0.9)}; invoke(t192100, NM(183), SITE(127607), t192101, uint32_t(4)); }); });
(void)({ const Value t192102 = P14_85571; ({ const Value t192103[] = {({ const Value t192104[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3625, undefined, t192104, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t192102, NM(181), SITE(127608), t192103, uint32_t(3)); }); });
(void)({ const Value t192105[] = {P14_85571, ({ const Value t192106[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3627, undefined, t192106, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3650, undefined, t192105, uint32_t(4)); });
(void)({ const Value t192107 = P14_85571; ({ const Value t192108[] = {({ const Value t192109[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3624, undefined, t192109, uint32_t(4)); }), TX(1424)}; invoke(t192107, NM(96), SITE(127609), t192108, uint32_t(2)); }); });
(void)f4575(P14_85571, 72.0, 34.0, 3.8);
return undefined;
}
// face 114521
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85575 = c[0]; 
Value k_85576 = ({ const Value t192112 = get(get(P14_85575, NM(112), SITE(127612)), NM(564), SITE(127613)); truthy(t192112) ? t192112 : TX(274); }); Value c2_85577 = element(made(SHAPE(2052), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_85576);
if (truthy(c2_85577)) {
(void)({ const Value t192113 = P14_85575; ({ const Value t192114[] = {TX(8869), c2_85577, Value(0.95)}; invoke(t192113, NM(96), SITE(127614), t192114, uint32_t(3)); }); });
}
if (equal(k_85576, TX(289))) {
(void)({ const Value t192115[] = {P14_85575, G.WAGON_3655, listed({listed({Value(18.0), Value(53.0), c2_85577})})}; call(G.livery_3658, undefined, t192115, uint32_t(3)); });
}
return undefined;
}
// function 115545
Value w14435(const Call& c) { (void)c;   const Value P14_85760 = c.fn->held_()[0]; const Value s2_85761 = c.fn->held_()[1];   
return ({ double t193285 = ((-num(s2_85761)) * 38.0); Value t193286 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t193287 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4576(P14_85760, Value(t193285), Value(172.0), 1.0, t193286, t193287, ({ 0.0; undefined; }), Value(true)); });
}
// back 115762
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85797 = c[0]; 
Value g_85798 = ({ const Value t193563[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t193563, uint32_t(7)); });
(void)({ const Value t193564[] = {P14_85797, g_85798, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3668, undefined, t193564, uint32_t(5)); });
(void)({ const Value t193565[] = {P14_85797, g_85798, Value(function(w14454, "", 0, {P14_85797}, 2))}; call(G.inside9_3632, undefined, t193565, uint32_t(3)); });
(void)({ const Value t193566 = P14_85797; ({ const Value t193567[] = {TX(46), ({ const Value t193568[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t193568, uint32_t(5)); })}; invoke(t193566, NM(257), SITE(128017), t193567, uint32_t(2)); }); });
(void)({ const Value t193569 = P14_85797; ({ const Value t193570[] = {TX(1857), ({ const Value t193571[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3625, undefined, t193571, uint32_t(5)); })}; invoke(t193569, NM(257), SITE(128018), t193570, uint32_t(2)); }); });
(void)({ const Value t193572 = P14_85797; ({ const Value t193573[] = {TX(2524), ({ const Value t193574[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3625, undefined, t193574, uint32_t(5)); })}; invoke(t193572, NM(257), SITE(128019), t193573, uint32_t(2)); }); });
(void)({ const Value t193575 = P14_85797; ({ const Value t193576[] = {TX(1421), ({ const Value t193577[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3625, undefined, t193577, uint32_t(5)); })}; invoke(t193575, NM(257), SITE(128020), t193576, uint32_t(2)); }); });
(void)({ const Value t193578 = P14_85797; ({ const Value t193579[] = {TX(8950), Value(0.6), TX(2505), Value(0.5)}; invoke(t193578, NM(183), SITE(128021), t193579, uint32_t(4)); }); });
(void)({ const Value t193580[] = {P14_85797, ({ const Value t193581[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t193581, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3650, undefined, t193580, uint32_t(4)); });
return undefined;
}
// back 116186
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85870 = c[0]; 
(void)({ const Value t193948 = P14_85870; ({ const Value t193949[] = {({ const Value t193950[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3625, undefined, t193950, uint32_t(5)); }), Value(3.0), TX(2510), Value(0.9)}; invoke(t193948, NM(183), SITE(128113), t193949, uint32_t(4)); }); });
(void)f4586(P14_85870, 119.0, 128.0, 386.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t193951(listed({Value(368.0)})); t193951.next();) { Value y_85871 = t193951.now();
(void)({ const Value t193952 = P14_85870; ({ const Value t193953[] = {({ const Value t193954[] = {Value(30.0), y_85871, Value(90.0), add(y_85871, Value(8.0)), Value(1.5)}; call(G.bx_3625, undefined, t193954, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t193952, NM(96), SITE(128114), t193953, uint32_t(3)); }); });
}
(void)f4587(P14_85870, 118.0, undefined);
(void)({ const Value t193955[] = {P14_85870, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3703, undefined, t193955, uint32_t(4)); });
(void)({ const Value t193956[] = {P14_85870, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3702, undefined, t193956, uint32_t(4)); });
(void)({ const Value t193957[] = {P14_85870, Value(120.0), Value(392.6)}; call(G.tops_3704, undefined, t193957, uint32_t(3)); });
return undefined;
}
// stacks 116918
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86001 = c[0]; Value x_86002 = c[1]; Value y02_86003 = c[2]; Value y12_86004 = c[3]; 
Value d_86005 = ({ const Value t194639[] = {Value((num(x_86002) - 6.4)), y02_86003, add(x_86002, Value(6.4)), y12_86004, Value(2.0)}; call(G.bx_3625, undefined, t194639, uint32_t(5)); });
(void)({ const Value t194640 = P14_86001; ({ const Value t194641[] = {d_86005, TX(1423)}; invoke(t194640, NM(96), SITE(128336), t194641, uint32_t(2)); }); });
(void)({ const Value t194642 = P14_86001; ({ const Value t194643[] = {({ const Value t194644[] = {Value((num(x_86002) - 6.4)), y02_86003, Value((num(x_86002) - 2.6)), y12_86004, Value(1.0)}; call(G.bx_3625, undefined, t194644, uint32_t(5)); }), TX(1424), Value(0.4)}; invoke(t194642, NM(96), SITE(128337), t194643, uint32_t(3)); }); });
(void)({ const Value t194645 = P14_86001; ({ const Value t194646[] = {({ const Value t194647[] = {add(x_86002, Value(3.4)), y02_86003, add(x_86002, Value(6.4)), y12_86004, Value(1.0)}; call(G.bx_3625, undefined, t194647, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t194645, NM(96), SITE(128338), t194646, uint32_t(3)); }); });
(void)({ const Value t194648 = P14_86001; ({ const Value t194649[] = {d_86005, Value(0.5), TX(1424), Value(0.7)}; invoke(t194648, NM(1804), SITE(128339), t194649, uint32_t(4)); }); });
{ Value y_86006 = add(y02_86003, Value(30.0));
for (; ({ Value t194651 = y_86006; less(t194651, add(y02_86003, Value(90.0)), 0); }); (void)(y_86006 = add(y_86006, Value(9.0)))) {
(void)({ const Value t194652 = P14_86001; ({ const Value t194653[] = {glue({TX(1643), Value((num(x_86002) - 4.6)), TX(1), y_86006, TX(2502), add(x_86002, Value(4.6)), TX(1), y_86006}), Value(2.2), TX(1424), Value(0.55)}; invoke(t194652, NM(1804), SITE(128340), t194653, uint32_t(4)); }); });
} }
return undefined;
}
// lid 118759
Value w14681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86360 = c[0]; 
(void)({ const Value t196826 = P14_86360; ({ const Value t196827[] = {({ const Value t196828[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3625, undefined, t196828, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196826, NM(181), SITE(129038), t196827, uint32_t(3)); }); });
return undefined;
}
// redTurn 121225
Value w14807(const Call& c) { (void)c;     Value P14_87102 = c[0]; Value d_87103 = c[1]; 
Value t_87104 = (equal(get(get(P14_87102, NM(112), SITE(130711)), NM(204), SITE(130712)), TX(8816)) ? Value(1.0) : ({ const Value t201670 = ({ Value t201668; t201668 = ({ const Value t201669 = get(get(P14_87102, NM(112), SITE(130708)), NM(204), SITE(130709)); if (t201669.none()) goto L201667; get(t201669, NM(363), SITE(130710)); }); L201667: t201668; }); truthy(t201670) ? t201670 : Value(0.0); }));
if (less(t_87104, Value(0.01), 1)) {
(void)({ const Value t201671 = P14_87102; ({ const Value t201672[] = {d_87103, listed({Value(255.0), Value(72.0), Value(56.0)}), t_87104}; invoke(t201671, NM(96), SITE(130713), t201672, uint32_t(3)); }); });
}
return undefined;
}
// s2 126045
Value f15009(Value d_88180, Value P14_88177, Value c2_88178) { 
(void)({ const Value t210681 = P14_88177; ({ const Value t210682[] = {d_88180, c2_88178}; invoke(t210681, NM(96), SITE(133972), t210682, uint32_t(2)); }); });
(void)({ const Value t210683 = P14_88177; ({ const Value t210684[] = {d_88180, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t210683, NM(1804), SITE(133973), t210684, uint32_t(4)); }); });
return undefined;
}
// H6 127228
Value f15059(double k_88508) { 
return glue({TX(1643), Value(((-9.6) * k_88508)), TX(1), Value((65.4 + ((k_88508 - 1.0) * 4.0))), TX(2526), Value(((-3.0) * k_88508)), TX(1), Value((66.4 + ((k_88508 - 1.0) * 4.0))), TX(197), Value((3.0 * k_88508)), TX(1), Value((66.4 + ((k_88508 - 1.0) * 4.0))), TX(197), Value((9.6 * k_88508)), TX(1), Value((65.4 + ((k_88508 - 1.0) * 4.0))), TX(2526), Value((10.6 * k_88508)), TX(1), Value(64.6), TX(197), Value((9.8 * k_88508)), TX(12263), Value((8.4 * k_88508)), TX(12264), Value((6.0 * k_88508)), TX(12265), Value((3.0 * k_88508)), TX(1), Value((52.6 - ((k_88508 - 1.0) * 6.0))), TX(2557), Value((50.4 - ((k_88508 - 1.0) * 12.0))), TX(2526), Value(((-3.0) * k_88508)), TX(1), Value((52.6 - ((k_88508 - 1.0) * 6.0))), TX(197), Value(((-6.0) * k_88508)), TX(12265), Value(((-8.4) * k_88508)), TX(12264), Value(((-9.8) * k_88508)), TX(12263), Value(((-10.6) * k_88508)), TX(1), Value(64.6), TX(197), Value(((-9.6) * k_88508)), TX(1), Value((65.4 + ((k_88508 - 1.0) * 4.0))), TX(2503)});
}
// function 130992
Value w15248(const Call& c) { (void)c;   const Value s2_89726 = c.fn->held_()[0];  Value i_89727 = c[0]; 
return ({ const Value t219445[] = {({ const Value t219446 = s2_89726; ({ const Value t219447[] = {i_89727, add(i_89727, Value(2.0))}; invoke(t219446, NM(211), SITE(137045), t219447, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137044)), undefined, t219445, uint32_t(2)); });
}
// skyJob 131486
Value w15334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90056 = c[0]; 
(void)({ const Value t220052 = made(SHAPE(2125), {get(q2_90056, NM(115), SITE(137549)), ({ const Value t220050 = get(self, NM(321), SITE(137550)); ({ const Value t220051[] = {q2_90056}; invoke(t220050, NM(3209), SITE(137551), t220051, uint32_t(1)); }); })}); set(self, NM(1914), t220052, SITE(137552)); t220052; });
return undefined;
}
// widthOf 131776
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90135 = c[0]; 
Value w_90136 = ({ const Value t220403 = G.wide3_4000; ({ const Value t220404[] = {s2_90135}; invoke(t220403, NM(176), SITE(137894), t220404, uint32_t(1)); }); });
if (({ Value t220405 = w_90136; equal(t220405, ({ 0.0; undefined; })); })) {
{
(void)({ Value t220406 = G.ruler_3999; if (!truthy(t220406)) { t220406 = ({ const Value t220409 = ({ const Value t220407 = global(NM(5), SITE(137895)); ({ const Value t220408[] = {TX(18)}; invoke(t220407, NM(39), SITE(137896), t220408, uint32_t(1)); }); }); ({ const Value t220410[] = {TX(19)}; invoke(t220409, NM(41), SITE(137897), t220410, uint32_t(1)); }); }); G.ruler_3999 = t220406; } t220406; });
(void)({ const Value t220411 = TX(13395); set(G.ruler_3999, NM(24), t220411, SITE(137898)); t220411; });
(void)({ const Value t220412 = G.wide3_4000; ({ const Value t220413[] = {s2_90135, (w_90136 = get(({ const Value t220414 = G.ruler_3999; ({ const Value t220415[] = {s2_90135}; invoke(t220414, NM(26), SITE(137899), t220415, uint32_t(1)); }); }), NM(27), SITE(137900)))}; invoke(t220412, NM(179), SITE(137901), t220413, uint32_t(2)); }); });
}
}
return w_90136;
}
// at 132253
Value w15429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90445 = c[0]; Value o_90446 = c[1]; Value h4_90447 = c[2]; 
Value A3_90448 = get(self, NM(1385), SITE(138414)); Value p_90449 = ({ const Value t221009 = get(A3_90448, NM(1432), SITE(138415)); ({ const Value t221010[] = {s2_90445, ({ const Value t221012 = self; Value t221011 = get(t221012, NM(3272), SITE(138416)); if (!truthy(t221011)) { t221011 = Value(object()); set(t221012, NM(3272), t221011, SITE(138417)); } t221011; })}; invoke(t221009, NM(53), SITE(138418), t221010, uint32_t(2)); }); }); Value e_90450 = get(A3_90448, NM(805), SITE(138419));
return listed({Value(({ Value t221014 = ({ Value t221013 = get(p_90449, NM(7), SITE(138420)); add(t221013, Value((std::cos(num(get(p_90449, NM(95), SITE(138421)))) * num(o_90446)))); }); (num(t221014) - num(element(e_90450, 0.0))); })), Value(({ Value t221015 = add(get(p_90449, NM(8), SITE(138422)), h4_90447); (num(t221015) - num(element(e_90450, 1.0))); })), Value(({ Value t221017 = ({ Value t221016 = get(p_90449, NM(108), SITE(138423)); add(t221016, Value((std::sin(num(get(p_90449, NM(95), SITE(138424)))) * num(o_90446)))); }); (num(t221017) - num(element(e_90450, 2.0))); }))});
}
// function 132329
Value w15436(const Call& c) { (void)c;   const Value m3_90517 = c.fn->held_()[0];  Value k_90521 = c[0]; 
return ({ Value t221183 = ({ Value t221182 = ({ Value t221181 = element(m3_90517, k_90521); add(t221181, element(m3_90517, add(Value(4.0), k_90521))); }); add(t221182, element(m3_90517, add(Value(8.0), k_90521))); }); add(t221183, element(m3_90517, add(Value(12.0), k_90521))); });
}
// begin 133467
Value w15520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91167 = c[0]; 
(void)({ const double t222910 = 0.0; set(self, NM(115), Value(t222910), SITE(140098)); t222910; });
(void)({ const Value t222911 = A3_91167; set(self, NM(1385), t222911, SITE(140099)); t222911; });
return undefined;
}
// function 133504
Value w15524(const Call& c) { (void)c;     Value s2_91210 = c[0]; 
return Value((num(s2_91210) - std::floor(num(s2_91210))));
}
// function 133917
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value o_91321 = c[0]; 
return ({ const Value t223236[] = {o_91321, Value(0.84)}; call(G.put4_4106, undefined, t223236, uint32_t(2)); });
}
// function 134382
Value w15600(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value st4_91456 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2];   
return ({ const Value t224281 = get(self, NM(2100), SITE(141258)); ({ const Value t224282[] = {self, K_91490, st4_91456, s2_91459}; invoke(t224281, NM(74), SITE(141259), t224282, uint32_t(4)); }); });
}
// function 134432
Value w15609(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_91460 = c.fn->held_()[0]; const Value g_91461 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2]; const Value me_91473 = c.fn->held_()[3]; const bool hood_91468 = truthy(c.fn->held_()[4]); Box* hd_91470 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_91467 = truthy(c.fn->held_()[6]); const Value off3_91480 = c.fn->held_()[7]; const Value f3_91488 = c.fn->held_()[8]; const Value h4_91458 = c.fn->held_()[9];   
return ({ const Value t224293 = self; ({ const Value t224294[] = {gl_91460, g_91461, s2_91459, me_91473, ({ const bool t224295 = hood_91468; !t224295 ? Value(t224295) : hd_91470->v; }), Value(cock_91467), off3_91480, Value((num(f3_91488) / num(h4_91458)))}; invoke(t224293, NM(839), SITE(141267), t224294, uint32_t(8)); }); });
}
// function 134482
Value w15615(const Call& c) { Globals& G = *now_; (void)c;   const Value K_91606 = c.fn->held_()[0]; const Value seen2_91610 = c.fn->held_()[1];  Value q2_91627 = c[0]; 
return ({ const bool t224355 = ({ double t224352 = ({ Value t224351 = ({ Value t224350 = get(q2_91627, NM(77), SITE(141314)); add(t224350, Value((G.PIECE_3560 * 1.5))); }); (num(t224351) - num(get(K_91606, NM(77), SITE(141315)))); }); (t224352 > (num(seen2_91610) * 0.82)); }); !t224355 ? Value(t224355) : ({ const Value t224353 = get(q2_91627, NM(440), SITE(141316)); ({ const Value t224354[] = {Value(function(w15616, "", 1, {}, 2))}; invoke(t224353, NM(55), SITE(141317), t224354, uint32_t(1)); }); }); });
}
// crank4 136090
Value w15761(const Call& c) { (void)c;     Value D9_92357 = c[0]; Value b_92358 = c[1]; Value h4_92359 = c[2]; Value x_92360 = c[3]; Value y_92361 = c[4]; Value t226719 = c[5]; if (t226719.undef()) t226719 = TX(2549); Value col_92362 = t226719; Value t226720 = c[6]; if (t226720.undef()) t226720 = TX(1424); Value tip2_92363 = t226720; 
(void)({ const Value t226721 = D9_92357; ({ const Value t226722[] = {({ const Value t226723 = D9_92357; ({ const Value t226724[] = {b_92358, h4_92359, Value(2.4)}; invoke(t226723, NM(15), SITE(142743), t226724, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226721, NM(181), SITE(142744), t226722, uint32_t(4)); }); });
(void)({ const Value t226725 = D9_92357; ({ const Value t226726[] = {({ const Value t226727 = D9_92357; ({ const Value t226728[] = {b_92358, h4_92359, Value(2.4)}; invoke(t226727, NM(15), SITE(142745), t226728, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226725, NM(47), SITE(142746), t226726, uint32_t(5)); }); });
(void)({ const Value t226729 = D9_92357; ({ const Value t226730[] = {listed({listed({b_92358, h4_92359}), listed({add(b_92358, x_92360), add(h4_92359, y_92361)})}), Value(1.7), col_92362, Value(1.0), Value(3.0)}; invoke(t226729, NM(183), SITE(142747), t226730, uint32_t(5)); }); });
(void)({ const Value t226731 = D9_92357; ({ const Value t226732[] = {listed({listed({Value((num(b_92358) - 0.3)), h4_92359}), listed({Value((num(add(b_92358, x_92360)) - 0.3)), add(h4_92359, y_92361)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226731, NM(183), SITE(142748), t226732, uint32_t(5)); }); });
(void)({ const Value t226733 = D9_92357; ({ const Value t226734[] = {({ const Value t226735 = D9_92357; ({ const Value t226736[] = {add(b_92358, x_92360), add(h4_92359, y_92361), Value(2.0)}; invoke(t226735, NM(15), SITE(142749), t226736, uint32_t(3)); }); }), tip2_92363, Value(1.0), Value(6.0)}; invoke(t226733, NM(181), SITE(142750), t226734, uint32_t(4)); }); });
(void)({ const Value t226737 = D9_92357; ({ const Value t226738[] = {({ const Value t226739 = D9_92357; ({ const Value t226740[] = {add(b_92358, x_92360), add(h4_92359, y_92361), Value(2.0)}; invoke(t226739, NM(15), SITE(142751), t226740, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226737, NM(47), SITE(142752), t226738, uint32_t(5)); }); });
return undefined;
}
// speaker4 136272
Value w15769(const Call& c) { (void)c;     Value D9_92384 = c[0]; Value b_92385 = c[1]; Value h4_92386 = c[2]; Value r_92387 = c[3]; Value t226940 = c[4]; if (t226940.undef()) t226940 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92388 = t226940; 
(void)({ const Value t226941 = D9_92384; ({ const Value t226942[] = {({ const Value t226943 = D9_92384; ({ const Value t226944[] = {b_92385, h4_92386, r_92387}; invoke(t226943, NM(15), SITE(142848), t226944, uint32_t(3)); }); }), col_92388}; invoke(t226941, NM(181), SITE(142849), t226942, uint32_t(2)); }); });
(void)({ const Value t226945 = D9_92384; ({ const Value t226946[] = {({ const Value t226947 = D9_92384; ({ const Value t226948[] = {b_92385, h4_92386, r_92387}; invoke(t226947, NM(15), SITE(142850), t226948, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226945, NM(47), SITE(142851), t226946, uint32_t(4)); }); });
(void)({ const Value t226949 = D9_92384; ({ const Value t226950[] = {({ const Value t226951 = D9_92384; ({ const Value t226952[] = {b_92385, h4_92386, Value((num(r_92387) * 0.72))}; invoke(t226951, NM(15), SITE(142852), t226952, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226949, NM(47), SITE(142853), t226950, uint32_t(4)); }); });
return undefined;
}
// mix12 136986
Value w15836(const Call& c) { (void)c;     Value a2_92671 = c[0]; Value b_92672 = c[1]; Value t_92673 = c[2]; 
return ({ const Value t227915 = a2_92671; ({ const Value t227916[] = {Value(function(w15837, "", 2, {b_92672, t_92673}, 2))}; invoke(t227915, NM(16), SITE(143678), t227916, uint32_t(1)); }); });
}
// function 137559
Value w15888(const Call& c) { (void)c;   const Value at14_92899 = c.fn->held_()[0];  Value a2_92907 = c[0]; Value b_92908 = c[1]; 
return Value(({ double t228340 = std::fabs(((num(({ Value t228338 = element(a2_92907, 0.0); add(t228338, element(a2_92907, 2.0)); })) / 2.0) - num(at14_92899))); (t228340 - std::fabs(((num(({ Value t228339 = element(b_92908, 0.0); add(t228339, element(b_92908, 2.0)); })) / 2.0) - num(at14_92899)))); }));
}
// wants 139163
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1343), SITE(145556));
}
// function 139683
Value w16024(const Call& c) { (void)c;   const Value q2_93731 = c.fn->held_()[0];  Value p_93761 = c[0]; 
return Value(({ Value t231196 = element(p_93761, 1.0); less(t231196, add(get(q2_93731, NM(655), SITE(146291)), Value(0.01)), 1); }));
}
// function 139820
Value w16042(const Call& c) { (void)c;   const Value x_93809 = c.fn->held_()[0]; const Value at14_93836 = c.fn->held_()[1];  Value p_93851 = c[0]; Value n3_93852 = c[1]; 
return (truthy(n3_93852) ? ({ const Value t231341 = x_93809; ({ Arr* t231342 = array(1); spread(t231342, ({ Arr* t231343 = array(1); spread(t231343, p_93851); const Value t231343r = call(at14_93836, undefined, t231343->a, uint32_t(t231343->n)); keep(t231343); t231343r; })); const Value t231342r = invoke(t231341, NM(165), SITE(146402), t231342->a, uint32_t(t231342->n)); keep(t231342); t231342r; }); }) : ({ const Value t231344 = x_93809; ({ Arr* t231345 = array(1); spread(t231345, ({ Arr* t231346 = array(1); spread(t231346, p_93851); const Value t231346r = call(at14_93836, undefined, t231346->a, uint32_t(t231346->n)); keep(t231346); t231346r; })); const Value t231345r = invoke(t231344, NM(166), SITE(146403), t231345->a, uint32_t(t231345->n)); keep(t231345); t231345r; }); }));
}
// function 141906
Value w16225(const Call& c) { (void)c;   const Value id_94891 = c.fn->held_()[0];  Value p_94892 = c[0]; 
return Value(equal(get(p_94892, NM(49), SITE(149258)), id_94891));
}
// beside5 142096
Value w16246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_94947 = c[0]; 
Value l_94948 = ({ const Value t234513[] = {({ const Value t234518 = ({ Value t234515; t234515 = ({ const Value t234516 = get(self, NM(3524), SITE(149430)); const Value t234517 = get(t234516, NM(74), SITE(149431)); if (t234517.none()) goto L234514; call(t234517, t234516, nullptr, uint32_t(0)); }); L234514: t234515; }); truthy(t234518) ? t234518 : get(get(self, NM(3524), SITE(149432)), NM(1391), SITE(149433)); }), ({ const Value t234519 = get(get(self, NM(3524), SITE(149434)), NM(1518), SITE(149435)); ({ const Value t234520[] = {TX(13838), TX(2708)}; invoke(t234519, NM(176), SITE(149436), t234520, uint32_t(2)); }); })}; call(G.row4_4325, undefined, t234513, uint32_t(2)); });
return element(l_94948, ({ Value t234524 = ({ Value t234523 = add(({ const Value t234521 = l_94948; ({ const Value t234522[] = {get(self, NM(110), SITE(149437))}; invoke(t234521, NM(357), SITE(149438), t234522, uint32_t(1)); }); }), d_94947); add(t234523, lengthOf(l_94948, SITE(149439))); }); Jmod(num(t234524), num(lengthOf(l_94948, SITE(149440)))); }));
}
// settle3 142124
Value f16250(Box* land_94938) { 
if (!truthy(land_94938->v)) {
return undefined;
}
(void)({ const Value t234547[] = {get(land_94938->v, NM(122), SITE(149459))}; call(global(NM(1214), SITE(149458)), undefined, t234547, uint32_t(1)); });
Value f3_94958 = get(land_94938->v, NM(181), SITE(149460));
(void)(land_94938->v = null);
(void)call(f3_94958, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16250(const Call& c) { (void)c; Box* land_94938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16250(land_94938)); }
// week 143653
Value w16412(const Call& c) { (void)c;     Value e_95440 = c[0]; 
return Value(((less(get(e_95440, NM(1900), SITE(151415)), Value(0.0), 1) && less(get(e_95440, NM(1900), SITE(151416)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 143681
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value e_95467 = c[0]; 
return Value((({ double t236753 = ({ Value t236750 = ({ Value t236746 = ({ const Value t236743 = e_95467; ({ const Value t236744[] = {TX(155)}; invoke(t236743, NM(53), SITE(151521), t236744, uint32_t(1)); }); }); add(t236746, Value((0.35 * num(({ const Value t236745[] = {e_95467, TX(6407), TX(2022)}; call(G.at12_4388, undefined, t236745, uint32_t(3)); }))))); }); (num(t236750) * num(({ Value t236749 = ({ const Value t236747 = e_95467; ({ const Value t236748[] = {Value((-6.0)), Value(0.0)}; invoke(t236747, NM(377), SITE(151522), t236748, uint32_t(2)); }); }); add(t236749, Value((0.2 * num(get(e_95467, NM(326), SITE(151523)))))); }))); }); (t236753 * num(({ const Value t236751 = e_95467; ({ const Value t236752[] = {Value(60.0), Value(165.0)}; invoke(t236751, NM(395), SITE(151524), t236752, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143720
Value w16473(const Call& c) { (void)c;     Value e_95503 = c[0]; 
return Value((({ Value t237030 = ({ const Value t237026 = e_95503; ({ const Value t237027[] = {TX(2047), TX(14017), TX(52)}; invoke(t237026, NM(53), SITE(151658), t237027, uint32_t(3)); }); }); (num(t237030) * num(({ const Value t237028 = e_95503; ({ const Value t237029[] = {Value((-1.0)), Value(4.0)}; invoke(t237028, NM(377), SITE(151659), t237029, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143726
Value w16479(const Call& c) { (void)c;     Value e_95509 = c[0]; 
return Value((({ Value t237066 = ({ const Value t237062 = e_95509; ({ const Value t237063[] = {TX(199)}; invoke(t237062, NM(53), SITE(151674), t237063, uint32_t(1)); }); }); (num(t237066) * num(({ const Value t237064 = e_95509; ({ const Value t237065[] = {Value((-1.0)), Value(4.0)}; invoke(t237064, NM(377), SITE(151675), t237065, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143825
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value e_95601 = c[0]; 
return Value((({ Value t237748 = ({ const Value t237745[] = {e_95601, TX(14031), TX(8204), TX(1903), TX(14033), TX(7578)}; call(G.at12_4388, undefined, t237745, uint32_t(6)); }); (num(t237748) * num(({ Value t237747 = ({ Value t237746 = get(e_95601, NM(263), SITE(151978)); add(t237746, get(e_95601, NM(3662), SITE(151979))); }); add(t237747, Value((0.5 * num(get(e_95601, NM(3661), SITE(151980)))))); }))); }) * 0.7));
}
// function 143826
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value e_95602 = c[0]; 
return Value((({ Value t237761 = ({ const Value t237756 = ({ const Value t237749 = e_95602; ({ const Value t237750[] = {TX(14058), Value(800.0)}; invoke(t237749, NM(2192), SITE(151981), t237750, uint32_t(2)); }); }); truthy(t237756) ? t237756 : Value((0.5 * num(({ const Value t237755 = ({ const Value t237751 = e_95602; ({ const Value t237752[] = {TX(7589), Value(800.0)}; invoke(t237751, NM(2192), SITE(151982), t237752, uint32_t(2)); }); }); truthy(t237755) ? t237755 : ({ const Value t237753 = e_95602; ({ const Value t237754[] = {TX(1014), Value(800.0)}; invoke(t237753, NM(2192), SITE(151983), t237754, uint32_t(2)); }); }); })))); }); (num(t237761) * num(({ Value t237760 = get(e_95602, NM(263), SITE(151984)); add(t237760, (equal(get(e_95602, NM(78), SITE(151987)), TX(653)) ? ({ Value t237759 = get(e_95602, NM(3662), SITE(151985)); add(t237759, Value(({ double t237758 = (0.7 * num(get(e_95602, NM(326), SITE(151986)))); (t237758 * num(({ const Value t237757[] = {e_95602, Value(18.0), Value(21.5)}; call(G.hours_4389, undefined, t237757, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 143962
Value w16648(const Call& c) { (void)c;     Value e_95686 = c[0]; 
return Value((({ double t238104 = ({ Value t238101 = ({ const Value t238097 = e_95686; ({ const Value t238098[] = {TX(52), TX(14000)}; invoke(t238097, NM(53), SITE(152150), t238098, uint32_t(2)); }); }); (num(t238101) * num(({ const Value t238099 = e_95686; ({ const Value t238100[] = {Value(0.0), Value(5.0)}; invoke(t238099, NM(377), SITE(152151), t238100, uint32_t(2)); }); }))); }); (t238104 * num(({ const Value t238102 = e_95686; ({ const Value t238103[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t238102, NM(395), SITE(152152), t238103, uint32_t(3)); }); }))); }) * 1.2));
}
// function 145065
Value w16896(const Call& c) { (void)c;     Value p_96276 = c[0]; 
return Value(!equal(get(p_96276, NM(2092), SITE(154305)), TX(204)));
}
// now 146191
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t242363; t242363 = ({ const Value t242364 = get(self, NM(633), SITE(155854)); if (t242364.none()) goto L242362; get(t242364, NM(94), SITE(155855)); }); L242362: t242363; })) ? ({ Obj* t242361 = object(1); { const Name k_ = nameOf(get(get(self, NM(633), SITE(155849)), NM(49), SITE(155850))); t242361->put(k_, get(get(self, NM(633), SITE(155851)), NM(2205), SITE(155852))); } Value{t242361}; }) : get(self, NM(167), SITE(155853)));
}
// function 146819
Value w17137(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97109 = c[0]; 
return ({ const Value t243408[] = {q2_97109}; call(G.evened_50, undefined, t243408, uint32_t(1)); });
}
// function 146819
Value w17138(const Call& c) { (void)c;     Value q2_97110 = c[0]; 
return Value(less(lengthOf(({ const Value t243409 = q2_97110; ({ const Value t243410[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t243409, NM(52), SITE(156777), t243410, uint32_t(1)); }); }), SITE(156778)), Value(9.0), 1));
}
// lay 147895
Value w17217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97559 = c[0]; 
Value G16_97560 = get(self, NM(364), SITE(157908)); Value S37_97561 = ({ const Value t244898 = self; Value t244897 = get(t244898, NM(2038), SITE(157909)); if (!truthy(t244897)) { t244897 = Value(object()); set(t244898, NM(2038), t244897, SITE(157910)); } t244897; });
for (Walk t244899(listed({listed({Value(110.0), get(G16_97560, NM(1290), SITE(157911))}), listed({Value(111.0), get(G16_97560, NM(293), SITE(157912))}), listed({Value(118.0), get(G16_97560, NM(642), SITE(157913))}), listed({Value(119.0), get(G16_97560, NM(1859), SITE(157914))}), listed({Value(120.0), get(G16_97560, NM(1858), SITE(157915))}), listed({Value(121.0), get(G16_97560, NM(3573), SITE(157916))}), listed({Value(123.0), ({ const Value t244904 = ({ Value t244902; t244902 = ({ const Value t244903 = get(G16_97560, NM(1702), SITE(157917)); if (t244903.none()) goto L244901; element(t244903, 0.0); }); L244901: t244902; }); truthy(t244904) ? t244904 : Value(0.0); })}), listed({Value(124.0), ({ const Value t244908 = ({ Value t244906; t244906 = ({ const Value t244907 = get(G16_97560, NM(1702), SITE(157918)); if (t244907.none()) goto L244905; element(t244907, 1.0); }); L244905: t244906; }); truthy(t244908) ? t244908 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t244910; t244910 = ({ const Value t244911 = get(self, NM(1035), SITE(157919)); if (t244911.none()) goto L244909; get(t244911, NM(923), SITE(157920)); }); L244909: t244910; })) ? 1.0 : 0.0))})})); t244899.next();) { const Value t244900 = listOf(t244899.now()); Value k_97562 = element(t244900, 0.0); Value v_97563 = element(t244900, 1.0);
if (!equal(element(S37_97561, k_97562), v_97563)) {
{
(void)({ const Value t244912 = v_97563; put(S37_97561, k_97562, t244912); t244912; });
(void)({ const Value t244913[] = {k_97562, v_97563}; call(send2_97559, undefined, t244913, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t244915 = get(G16_97560, NM(293), SITE(157921)); !truthy(t244915) ? t244915 : Value((std::fabs(num(({ const Value t244914 = get(self, NM(899), SITE(157922)); truthy(t244914) ? t244914 : Value(0.0); }))) > 2.0)); }))) {
{
double x_97564 = (num(({ const Value t244916 = get(self, NM(53), SITE(157923)); truthy(t244916) ? t244916 : Value(0.0); })) - 0.9);
(void)({ const Value t244917[] = {Value(112.0), Value(({ Value t244920 = get(G16_97560, NM(293), SITE(157924)); (num(t244920) - ({ Value t244919 = ({ double t244918 = Jmod(x_97564, num(get(G16_97560, NM(293), SITE(157925)))); add(Value(t244918), get(G16_97560, NM(293), SITE(157926))); }); Jmod(num(t244919), num(get(G16_97560, NM(293), SITE(157927)))); })); }))}; call(send2_97559, undefined, t244917, uint32_t(2)); });
}
}
return undefined;
}
// function 148120
Value w17246(const Call& c) { (void)c;   const Value c2_97688 = c.fn->held_()[0]; const Value X_97697 = c.fn->held_()[1]; const Value y_97685 = c.fn->held_()[2]; const double m3_97696 = num(c.fn->held_()[3]); const Value box10_97689 = c.fn->held_()[4]; const Value s2_97693 = c.fn->held_()[5];  const Value t245415 = listOf(c[0]); Value a2_97774 = element(t245415, 0.0); Value h4_97775 = element(t245415, 1.0); Value i_97776 = c[1]; 
return (truthy(i_97776) ? ({ const Value t245416 = c2_97688; ({ const Value t245417[] = {f17236(a2_97774, box10_97689, s2_97693, m3_97696), Value((num(y_97685) - (num(h4_97775) * m3_97696)))}; invoke(t245416, NM(165), SITE(158363), t245417, uint32_t(2)); }); }) : ({ const Value t245418 = c2_97688; ({ const Value t245419[] = {f17236(a2_97774, box10_97689, s2_97693, m3_97696), Value((num(y_97685) - (num(h4_97775) * m3_97696)))}; invoke(t245418, NM(166), SITE(158364), t245419, uint32_t(2)); }); }));
}
// q_ 148233
double f17267(Value v_97874) { 
return (Jround((num(v_97874) / 10.0)) * 10.0);
}
Value w17267(const Call& c) { (void)c;  return Value(f17267(c[0])); }
// function 148307
Value w17272(const Call& c) { (void)c;     Value v_97939 = c[0]; 
return Value((num(v_97939) * 255.0));
}
// past 148806
Value w17327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98252 = c[0]; Value v_98253 = c[1]; Value dt_98254 = c[2]; Value d_98255 = c[3]; Value len2_98256 = c[4]; Value things20_98257 = c[5]; Value kind3_98258 = c[6]; 
double pump_98259 = 0.0;
if (equal(kind3_98258, TX(40))) {
{
(void)(pump_98259 = 99.0);
{ double q2_98261 = 0.0;
for (; ({ double t246414 = q2_98261; less(Value(t246414), get(G.STOP_672, NM(875), SITE(159274)), 0); }); (q2_98261 = (q2_98261 + 1.0))) {
{
double e_98262 = (num(({ const Value t246415[] = {made(SHAPE(429), {Value((num(s2_98252) - num(d_98255)))}), Value(q2_98261)}; call(G.dockAt_678, undefined, t246415, uint32_t(2)); })) - num(s2_98252));
if (((e_98262 > (-0.6)) && (e_98262 < pump_98259))) {
(void)(pump_98259 = e_98262);
}
}
} }
}
} else {
(void)(pump_98259 = (-9.0));
}
Value x_98260 = ({ const Value t246416 = get(self, NM(2232), SITE(159275)); ({ const Value t246417[] = {made(SHAPE(2399), {s2_98252, v_98253, dt_98254, len2_98256, d_98255, (truthy(get(self, NM(431), SITE(159276))) ? things20_98257 : Value(array())), Value(pump_98259), get(self, NM(431), SITE(159277))})}; invoke(t246416, NM(397), SITE(159278), t246417, uint32_t(1)); }); });
(void)({ const Value t246420 = ({ Value t246419 = get(self, NM(88), SITE(159279)); add(t246419, Value((num(x_98260) * num(({ const Value t246418[] = {d_98255}; call(G.beside_1003, undefined, t246418, uint32_t(1)); }))))); }); set(self, NM(854), t246420, SITE(159280)); t246420; });
return undefined;
}
// function 149207
Value w17352(const Call& c) { (void)c;     Value l_98398 = c[0]; 
return get(l_98398, NM(48), SITE(159725));
}
// function 150589
Value w17508(const Call& c) { (void)c;     Value i_98947 = c[0]; 
return Value(less(i_98947, Value(0.0), 3));
}
// function 150953
Value w17537(const Call& c) { (void)c;     Value n3_99030 = c[0]; Value x_99031 = c[1]; 
return add(n3_99030, get(x_99031, NM(1957), SITE(162265)));
}
// ask 151536
Value w17567(const Call& c) { (void)c;      
return listed({TX(14451), listed({listed({TX(1229), TX(14452), TX(14453)}), listed({TX(2783), TX(14454), TX(14455)})})});
}
// with 152236
Value w17775(const Call& c) { (void)c;      
return made(SHAPE(2451), {TX(15289)});
}
// r2 152561
Value w17825(const Call& c) { (void)c;     Value x_99310 = c[0]; 
return Value((Jround((num(x_99310) * 100.0)) / 100.0));
}
// function 152828
Value w17874(const Call& c) { (void)c;     Value x_99403 = c[0]; 
return element(x_99403, 1.0);
}
// learn 153068
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99543 = c[0]; Value k_99544 = c[1]; 
if (!truthy(get(car3_99543, NM(1951), SITE(162892)))) {
(void)({ const Value t249762 = ({ const Value t249757[] = {({ const Value t249758[] = {({ Value t249761 = ({ const Value t249759 = get(car3_99543, NM(1972), SITE(162893)); truthy(t249759) ? t249759 : Value(0.0); }); add(t249761, Value(((100.0 - num(({ const Value t249760 = get(car3_99543, NM(1972), SITE(162894)); truthy(t249760) ? t249760 : Value(0.0); }))) * num(k_99544)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4595, undefined, t249758, uint32_t(3)); })}; call(G.r2_4596, undefined, t249757, uint32_t(1)); }); set(car3_99543, NM(1972), t249762, SITE(162895)); t249762; });
}
return undefined;
}
// title 153519
Value w18073(const Call& c) { (void)c;      
return TX(15424);
}
// ok 153522
Value w18078(const Call& c) { (void)c;      
return Value(true);
}
// dyno 153878
Value w18126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99806 = c[0]; Value id_99807 = c[1]; 
(void)({ const Value t250462[] = {s2_99806}; call(G.free2_4787, undefined, t250462, uint32_t(1)); });
Value c2_99808 = ({ const Value t250463[] = {s2_99806, id_99807}; call(G.own7_4714, undefined, t250463, uint32_t(2)); });
(void)({ const Value t250464[] = {({ const Value t250466 = c2_99808; !truthy(t250466) ? t250466 : ({ const Value t250465[] = {s2_99806, c2_99808}; call(G.ready6_4711, undefined, t250465, uint32_t(2)); }); }), TX(3093)}; call(G.need2_4786, undefined, t250464, uint32_t(2)); });
(void)({ const Value t250467[] = {s2_99806, Value(200.0)}; call(G.cash_4789, undefined, t250467, uint32_t(2)); });
(void)({ const Value t250468[] = {s2_99806}; call(G.evening_4788, undefined, t250468, uint32_t(1)); });
(void)f4979(s2_99806, Value((-200.0)), TX(2931));
(void)({ const Value t250469[] = {s2_99806, TX(2733), get(c2_99808, NM(110), SITE(163436)), TX(2902), listed({TX(15486), TX(680)}), Value(6.0), Value(false)}; call(G.show3_4783, undefined, t250469, uint32_t(7)); });
if (truthy(get(c2_99808, NM(1928), SITE(163437)))) {
{
(void)({ const Value t250470 = G.W7_4865; ({ const Value t250471[] = {s2_99806, c2_99808, TX(2733)}; invoke(t250470, NM(1903), SITE(163438), t250471, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250472 = G.W7_4865; ({ const Value t250473[] = {s2_99806, c2_99808}; invoke(t250472, NM(1125), SITE(163439), t250473, uint32_t(2)); }); });
for (Walk t250474(get(c2_99808, NM(1911), SITE(163440))); t250474.next();) { Value x_99810 = t250474.now();
if (truthy(({ const Value t250475 = listed({TX(2751), TX(2752), TX(2908)}); ({ const Value t250476[] = {get(({ Value t250477 = G.FAULTS_4632; element(t250477, get(x_99810, NM(181), SITE(163441))); }), NM(1785), SITE(163442))}; invoke(t250475, NM(277), SITE(163443), t250476, uint32_t(1)); }); }))) {
(void)({ const bool t250479 = ({ const bool t250478 = true; set(x_99810, NM(1895), Value(t250478), SITE(163444)); t250478; }); set(x_99810, NM(1876), Value(t250479), SITE(163445)); t250479; });
}
}
(void)({ const Value t250481 = ({ const Value t250480[] = {s2_99806}; call(G.stamp2_4713, undefined, t250480, uint32_t(1)); }); set(c2_99808, NM(1922), t250481, SITE(163446)); t250481; });
if (truthy(get(c2_99808, NM(588), SITE(163447)))) {
(void)({ const bool t250482 = true; set(get(c2_99808, NM(588), SITE(163448)), NM(1215), Value(t250482), SITE(163449)); t250482; });
}
Value k_99809 = ({ Value t250483 = G.CARS4_4610; element(t250483, get(c2_99808, NM(110), SITE(163450))); });
(void)({ const Value t250484[] = {s2_99806, glue({TX(15487), ({ const Value t250485[] = {get(c2_99808, NM(110), SITE(163451))}; call(G.the_4620, undefined, t250485, uint32_t(1)); }), TX(2762), ((less(get(k_99809, NM(627), SITE(163455)), Value(0.02), 1) && ({ Value t250489 = get(c2_99808, NM(1921), SITE(163456)); !equal(t250489, get(k_99809, NM(1921), SITE(163457))); })) ? glue({TX(15488), ({ const Value t250486[] = {({ const Value t250487[] = {get(c2_99808, NM(110), SITE(163452)), get(k_99809, NM(1921), SITE(163453))}; call(G.finalName_4795, undefined, t250487, uint32_t(2)); })}; call(G.low6_4674, undefined, t250486, uint32_t(1)); }), TX(15489), ({ const Value t250488[] = {get(k_99809, NM(627), SITE(163454))}; call(G.sec5_4601, undefined, t250488, uint32_t(1)); }), TX(15490)}) : TX(15491))})}; call(G.note_4676, undefined, t250484, uint32_t(2)); });
return undefined;
}
// function 154561
Value w18214(const Call& c) { Globals& G = *now_; (void)c;     Value i_100035 = c[0]; 
return element(G.T3_4615, i_100035);
}
// RANK 155497
Value w18246(const Call& c) { (void)c;     Value q2_100106 = c[0]; 
return (truthy(get(q2_100106, NM(1447), SITE(164244))) ? Value(3.0) : (equal(get(q2_100106, NM(193), SITE(164243)), TX(3227)) ? Value(12.0) : (truthy(get(q2_100106, NM(236), SITE(164242))) ? Value(9.0) : ({ const Value t251482 = ({ Value t251481 = made(SHAPE(2486), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t251481, get(q2_100106, NM(56), SITE(164241))); }); !t251482.none() ? t251482 : Value(0.0); }))));
}
// kms 155561
Value w18257(const Call& c) { (void)c;     Value v_100129 = c[0]; 
return glue({({ const Value t251527 = Value((less(v_100129, Value(20.0), 0) ? (Jround((num(v_100129) * 10.0)) / 10.0) : Jround(num(v_100129)))); ({ const Value t251528[] = {TX(1839)}; invoke(t251527, NM(1454), SITE(164310), t251528, uint32_t(1)); }); }), TX(1834)});
}
// line 155654
Value w18295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100221 = c[0]; 
Value r_100222 = f5121(s2_100221);
return made(SHAPE(2514), {TX(512), (truthy(get(r_100222, NM(1982), SITE(164860))) ? glue({get(get(r_100222, NM(1982), SITE(164858)), NM(64), SITE(164859))}) : TX(15881)), (truthy(get(r_100222, NM(2053), SITE(164874))) ? glue({TX(15882), ({ const Value t252030[] = {get(r_100222, NM(2053), SITE(164861))}; call(G.sec5_4601, undefined, t252030, uint32_t(1)); }), TX(15883), ({ const Value t252031[] = {get(get(r_100222, NM(1982), SITE(164862)), NM(2053), SITE(164863))}; call(G.sec5_4601, undefined, t252031, uint32_t(1)); }), TX(2762), (({ Value t252034 = get(get(r_100222, NM(856), SITE(164870)), NM(2058), SITE(164871)); less(t252034, get(get(r_100222, NM(856), SITE(164872)), NM(1982), SITE(164873)), 1); }) ? glue({TX(15884), ({ const Value t252032[] = {get(get(r_100222, NM(856), SITE(164864)), NM(2058), SITE(164865))}; call(G.sec5_4601, undefined, t252032, uint32_t(1)); }), TX(15885)}) : (truthy(get(get(r_100222, NM(856), SITE(164868)), NM(1982), SITE(164869))) ? glue({TX(15886), ({ const Value t252033[] = {get(get(r_100222, NM(856), SITE(164866)), NM(1982), SITE(164867))}; call(G.sec5_4601, undefined, t252033, uint32_t(1)); }), TX(15851)}) : TX(15887)))}) : TX(2)), Value(array()), Value(array()), r_100222});
}
// function 155665
Value w18302(const Call& c) { (void)c;     Value x_100241 = c[0]; 
return Value(!truthy(get(x_100241, NM(854), SITE(164937))));
}
// function 155679
Value w18319(const Call& c) { (void)c;     Value x_100266 = c[0]; Value y_100267 = c[1]; 
return Value(({ Value t252232 = element(y_100267, 1.0); (num(t252232) - num(element(x_100266, 1.0))); }));
}
// function 155686
Value w18331(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100278 = c.fn->held_()[0];  Value k2_100293 = c[0]; 
return Value((equal(get(element(G.GEAR_4715, k2_100293), NM(909), SITE(165284)), TX(2880)) && !truthy(element(get(s2_100278, NM(35), SITE(165285)), k2_100293))));
}
// function 155694
Value w18337(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100278 = c.fn->held_()[0]; const Value c2_100281 = c.fn->held_()[1];  Value x_100299 = c[0]; 
return ({ const Value t252537[] = {s2_100278, c2_100281, x_100299, Value(false)}; call(G.spell2_4743, undefined, t252537, uint32_t(4)); });
}
// DEEP 156181
Value w18477(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4889);
}
// LOW 157402
Value w18616(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4950);
}
// function 158413
Value w18755(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101274 = c.fn->held_()[0]; const Value x_101272 = c.fn->held_()[1]; const Value a2_101273 = c.fn->held_()[2];  Value p_101275 = c[0]; 
double y_101276 = (1.42 + (0.24 * std::sin((num(t_101274) * 7.0))));
(void)({ const Value t255067[] = {p_101275, listed({x_101272, Value((G.BEAM2_4954 - 0.24))}), listed({a2_101273, Value(y_101276)})}; call(G.chain_1520, undefined, t255067, uint32_t(3)); });
(void)({ const Value t255068[] = {p_101275, listed({a2_101273, Value(y_101276)}), listed({add(a2_101273, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_101274) * 7.0)))))})}; call(G.chain_1520, undefined, t255068, uint32_t(3)); });
return undefined;
}
// has8 159195
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value H6_101506 = c[0]; Value k_101507 = c[1]; 
return Value(({ Value t255721 = ({ const Value t255718 = ({ Value t255716; t255716 = ({ const Value t255717 = H6_101506; if (t255717.none()) goto L255715; get(t255717, NM(1971), SITE(168340)); }); L255715: t255716; }); !t255718.none() ? t255718 : Value(25.0); }); less(t255721, element(({ const Value t255719 = G.OWNED_5046; ({ const Value t255720[] = {Value(function(w18900, "", 1, {k_101507}, 2))}; invoke(t255719, NM(355), SITE(168341), t255720, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 159786
Value w18941(const Call& c) { (void)c;   const double o_101627 = num(c.fn->held_()[0]);  Value p_101629 = c[0]; 
(void)({ const Value t256141 = p_101629; ({ const Value t256142[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5974)}; invoke(t256141, NM(126), SITE(168577), t256142, uint32_t(5)); }); });
(void)({ const Value t256143 = p_101629; ({ const Value t256144[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_101627 > 0.5) ? TX(16504) : TX(4230)), Value(0.0)}; invoke(t256143, NM(126), SITE(168578), t256144, uint32_t(6)); }); });
if ((o_101627 > 0.3)) {
{
(void)({ const Value t256145 = p_101629; ({ const Value t256146[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_101627)), Value(0.5)}; invoke(t256145, NM(314), SITE(168579), t256146, uint32_t(6)); }); });
(void)({ const Value t256147 = p_101629; ({ const Value t256148[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_101627)), Value(1.2)}; invoke(t256147, NM(314), SITE(168580), t256148, uint32_t(6)); }); });
}
}
return undefined;
}
// function 160137
Value w19022(const Call& c) { (void)c;      
return Value(1.0);
}
// shadesOn 160269
Value w19041(const Call& c) { (void)c;     Value p_101839 = c[0]; Value t256744 = c[1]; if (t256744.undef()) t256744 = Value(1.0); Value s2_101840 = t256744; 
(void)({ const Value t256745 = p_101839; ({ const Value t256746[] = {Value(((-0.07) * num(s2_101840))), Value(0.0), Value((0.06 * num(s2_101840))), Value((0.034 * num(s2_101840))), TX(14158), Value(0.0), Value(0.01)}; invoke(t256745, NM(126), SITE(169033), t256746, uint32_t(7)); }); });
(void)({ const Value t256747 = p_101839; ({ const Value t256748[] = {Value((0.01 * num(s2_101840))), Value(0.0), Value((0.06 * num(s2_101840))), Value((0.034 * num(s2_101840))), TX(14158), Value(0.0), Value(0.01)}; invoke(t256747, NM(126), SITE(169034), t256748, uint32_t(7)); }); });
(void)({ const Value t256749 = p_101839; ({ const Value t256750[] = {listed({listed({Value(((-0.07) * num(s2_101840))), Value((0.03 * num(s2_101840)))}), listed({Value((0.07 * num(s2_101840))), Value((0.03 * num(s2_101840)))})}), TX(14158), Value((0.008 * num(s2_101840)))}; invoke(t256749, NM(183), SITE(169035), t256750, uint32_t(3)); }); });
return undefined;
}
// lying4 160780
Value w19130(const Call& c) { Globals& G = *now_; (void)c;     Value d_102102 = c[0]; 
return (equal(get(d_102102, NM(135), SITE(169460)), TX(1285)) ? made(SHAPE(2611), {Value(G.CHIN_5104), Value(true)}) : (equal(get(d_102102, NM(135), SITE(169459)), TX(4394)) ? made(SHAPE(2612), {Value(G.UP_5107)}) : ({ const Value t257486[] = {d_102102}; call(G.low7_5105, undefined, t257486, uint32_t(1)); })));
}
// hose 161316
Value w19165(const Call& c) { (void)c;     Value m3_102208 = c[0]; Value to_102209 = c[1]; Value y_102210 = c[2]; Value col_102211 = c[3]; 
return Value(function(w19166, "", 1, {m3_102208, col_102211, to_102209, y_102210}, 2));
}
// function 162223
Value w19210(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102321 = c[0]; 
return ({ const Value t257832[] = {p2_102321, Value(0.14), TX(4077)}; call(G.spanner_1527, undefined, t257832, uint32_t(3)); });
}
// at 162245
Value w19214(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102335 = c.fn->held_()[0]; const Value w_102334 = c.fn->held_()[1]; const double a2_102332 = num(c.fn->held_()[2]); const Value t2_102338 = c.fn->held_()[3]; const Value t1_102337 = c.fn->held_()[4]; const Value t3_102339 = c.fn->held_()[5]; const Value b_102333 = c.fn->held_()[6]; const Value P14_102330 = c.fn->held_()[7];  Value t_102340 = c[0]; 
if (less(t_102340, t0_102335, 0)) {
return made(SHAPE(2588), {({ const Value t257869 = w_102334; ({ const Value t257870[] = {t_102340}; invoke(t257869, NM(53), SITE(169719), t257870, uint32_t(1)); }); }), listed({Value(function(w19215, "", 1, {Value(a2_102332)}, 2))})});
}
Value u_102341 = (less(t_102340, t2_102338, 0) ? ({ const Value t257871[] = {t_102340, t0_102335, t1_102337}; call(G.S23_5168, undefined, t257871, uint32_t(3)); }) : Value((1.0 - num(({ const Value t257872[] = {t_102340, t2_102338, t3_102339}; call(G.S23_5168, undefined, t257872, uint32_t(3)); }))))); Value x_102342 = ({ const Value t257873[] = {Value((a2_102332 - 0.2)), b_102333, u_102341}; call(G.mix28_5165, undefined, t257873, uint32_t(3)); }); bool up6_102343 = less(t_102340, add(t3_102339, Value(0.8)), 1);
if (up6_102343) {
return made(SHAPE(2588), {({ double t257874 = ((num(t_102340) - num(t3_102339)) - 0.8); f5320(Value(t257874), TX(2884), listed({listed({Value(0.0), Value((a2_102332 - 0.3)), TX(61), made(SHAPE(183), {Value((-1.0))})}), listed({Value((std::fabs(((a2_102332 - 0.3) - num(get(P14_102330, NM(447), SITE(169720))))) / 1.15)), get(P14_102330, NM(447), SITE(169721)), TX(61), made(SHAPE(183), {Value(1.0)})})}), undefined); }), listed({Value(function(w19217, "", 1, {Value(a2_102332)}, 2))})});
}
return made(SHAPE(2624), {made(SHAPE(2625), {TX(2884), Value((num(x_102342) - 0.15)), Value(0.0), TX(16244), t_102340, Value((-1.0)), Value(1.0), TX(6748)}), listed({Value(function(w19219, "", 1, {x_102342}, 2))})});
}
// function 162306
Value w19238(const Call& c) { (void)c;     Value c2_102396 = c[0]; 
return get(get(c2_102396, NM(425), SITE(169821)), NM(930), SITE(169822));
}
// at 162385
Value w19260(const Call& c) { (void)c;   const Value t1_102468 = c.fn->held_()[0]; const Value k_102465 = c.fn->held_()[1]; const Value k2_102469 = c.fn->held_()[2]; const Value h4_102466 = c.fn->held_()[3]; const Value r_102462 = c.fn->held_()[4]; const Value G16_102461 = c.fn->held_()[5]; const Value c2_102459 = c.fn->held_()[6];  Value t_102471 = c[0]; 
Value m3_102472 = (less(t_102471, t1_102468, 0) ? ({ const Value t258191 = k_102465; ({ const Value t258192[] = {t_102471}; invoke(t258191, NM(53), SITE(169988), t258192, uint32_t(1)); }); }) : ({ const Value t258193 = k2_102469; ({ const Value t258194[] = {t_102471}; invoke(t258193, NM(53), SITE(169989), t258194, uint32_t(1)); }); })); Value hold4_102473 = ({ const Value t258195 = m3_102472; !truthy(t258195) ? t258195 : m3_102472; });
if (truthy(({ const Value t258197 = m3_102472; !truthy(t258197) ? t258197 : Value(({ Value t258196 = get(m3_102472, NM(111), SITE(169990)); !equal(t258196, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t258198 = 1.0; set(m3_102472, NM(638), Value(t258198), SITE(169991)); t258198; });
(void)({ const Value t258199 = made(SHAPE(608), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_102472, NM(633), t258199, SITE(169992)); t258199; });
}
}
return made(SHAPE(2638), {({ const Value t258200 = h4_102466; ({ const Value t258201[] = {t_102471}; invoke(t258200, NM(53), SITE(169993), t258201, uint32_t(1)); }); }), listed({m3_102472}), (truthy(m3_102472) ? listed({Value(function(w19261, "", 1, {m3_102472, r_102462, G16_102461, c2_102459}, 2))}) : Value(array()))});
}
// function 162513
Value w19298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102576 = c[0]; 
const Value t258478 = c2_102576; needObject(t258478); Value P14_102577 = get(t258478, NM(633), SITE(170210)); Value G16_102578 = get(t258478, NM(425), SITE(170211)); double d_102579 = (truthy(get(G16_102578, NM(555), SITE(170212))) ? 1.0 : (-1.0)); Value x_102580 = add(get(G16_102578, NM(128), SITE(170213)), Value((d_102579 * 0.95))); double b_102581 = 1.0; double UP3_102582 = 3.62; double t1_102583 = (b_102581 + UP3_102582); Value w_102584 = ({ const Value t258479[] = {TX(2886), get(P14_102577, NM(447), SITE(170214))}; construct(G.Way2_4924, t258479, uint32_t(2)); });
(void)({ const Value t258486 = ({ const Value t258484 = ({ const Value t258482 = ({ const Value t258480 = w_102584; ({ const Value t258481[] = {Value((-1.0))}; invoke(t258480, NM(644), SITE(170215), t258481, uint32_t(1)); }); }); ({ const Value t258483[] = {TX(4082), Value((t1_102583 + 0.3)), made(SHAPE(104), {TX(93)})}; invoke(t258482, NM(922), SITE(170216), t258483, uint32_t(3)); }); }); ({ const Value t258485[] = {add(x_102580, Value(0.5)), Value(1.2)}; invoke(t258484, NM(918), SITE(170217), t258485, uint32_t(2)); }); }); ({ const Value t258487[] = {Value((-1.0))}; invoke(t258486, NM(644), SITE(170218), t258487, uint32_t(1)); }); });
(void)({ const Value t258494 = ({ const Value t258492 = ({ const Value t258490 = ({ const Value t258488 = w_102584; ({ const Value t258489[] = {TX(180), Value(2.8), made(SHAPE(104), {TX(6748)})}; invoke(t258488, NM(922), SITE(170219), t258489, uint32_t(3)); }); }); ({ const Value t258491[] = {TX(762), Value(0.6)}; invoke(t258490, NM(922), SITE(170220), t258491, uint32_t(2)); }); }); ({ const Value t258493[] = {get(P14_102577, NM(447), SITE(170221)), Value(1.2)}; invoke(t258492, NM(918), SITE(170222), t258493, uint32_t(2)); }); }); ({ const Value t258495[] = {Value((-1.0))}; invoke(t258494, NM(644), SITE(170223), t258495, uint32_t(1)); }); });
Value t3_102585 = add(get(w_102584, NM(122), SITE(170224)), Value(0.3)); double DOWN4_102586 = 2.4;
(void)({ const Value t258498 = ({ const Value t258496 = w_102584; ({ const Value t258497[] = {TX(4082), Value((DOWN4_102586 + 1.1)), made(SHAPE(104), {TX(93)})}; invoke(t258496, NM(922), SITE(170225), t258497, uint32_t(3)); }); }); invoke(t258498, NM(75), SITE(170226), nullptr, uint32_t(0)); });

return made(SHAPE(2578), {get(w_102584, NM(122), SITE(170227)), Value(array()), listed({listed({Value(b_102581), TX(4422), Value(0.0), Value(0.5)}), listed({add(t3_102585, Value(0.15)), TX(3933), Value(0.0), Value(0.5), Value((num(add(t3_102585, Value(DOWN4_102586))) - 0.08))})}), Value(function(w19300, "at", 1, {w_102584, Value(b_102581), Value(UP3_102582), t3_102585, Value(DOWN4_102586)}, 2))});
}
// readable 163283
Value w19403(const Call& c) { (void)c;     Value x_102843 = c[0]; 
Value f3_102844 = get(x_102843, NM(29), SITE(170970));
(void)({ const Value t259307 = Value(function(w19404, "", 4, {x_102843, f3_102844}, 2)); set(x_102843, NM(29), t259307, SITE(170971)); t259307; });
return Value(function(w19405, "", 0, {x_102843}, 2));
}
// function 164284
Value w19592(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103372 = c.fn->held_()[0]; const Value m3_103373 = c.fn->held_()[1]; const Value u_103375 = c.fn->held_()[2];  Value p_103376 = c[0]; 
return ({ const Value t261070[] = {p_103376, G16_103372, m3_103373, u_103375}; call(G.floor8_5231, undefined, t261070, uint32_t(4)); });
}
// hold 164734
Value w19652(const Call& c) { (void)c;   const Value snd_103515 = c.fn->held_()[0];  Value q2_103518 = restArgs(c, 0); 
return ({ Value t261373; t261373 = ({ const Value t261374 = snd_103515; if (t261374.none()) goto L261372; ({ Arr* t261375 = array(1); spread(t261375, q2_103518); const Value t261375r = invoke(t261374, NM(499), SITE(172956), t261375->a, uint32_t(t261375->n)); keep(t261375); t261375r; }); }); L261372: t261373; });
}
// function 164883
Value w19685(const Call& c) { Globals& G = *now_; (void)c;   const Value p_103598 = c.fn->held_()[0]; const Value r_103602 = c.fn->held_()[1]; const Value a2_103600 = c.fn->held_()[2]; const Value y_103601 = c.fn->held_()[3];   
(void)({ const Value t261607 = get(p_103598, NM(7), SITE(173127)); invoke(t261607, NM(159), SITE(173128), nullptr, uint32_t(0)); });
{ double i_103603 = 0.0;
for (; (i_103603 <= 28.0); (i_103603 = (i_103603 + 1.0))) {
{
double e_103604 = ({ double t261609 = (i_103603 / 28.0); (t261609 * num(G.TAU81_5278)); }); double q2_103605 = (num(r_103602) * ({ double t261610 = (1.0 + (0.12 * std::sin(num(add(Value((e_103604 * 3.0)), a2_103600))))); (t261610 + (0.07 * std::sin(((e_103604 * 5.0) + (num(r_103602) * 9.0))))); }));
(void)({ const Value t261611 = get(p_103598, NM(7), SITE(173129)); ({ const Value t261612[] = {add(a2_103600, Value((std::cos(e_103604) * q2_103605))), add(y_103601, Value(((std::sin(e_103604) * q2_103605) * 0.13)))}; invoke(t261611, NM(165), SITE(173130), t261612, uint32_t(2)); }); });
}
} }
(void)({ const Value t261613 = get(p_103598, NM(7), SITE(173131)); invoke(t261613, NM(164), SITE(173132), nullptr, uint32_t(0)); });
(void)({ const Value t261614 = TX(16852); set(get(p_103598, NM(7), SITE(173133)), NM(25), t261614, SITE(173134)); t261614; });
(void)({ const Value t261615 = get(p_103598, NM(7), SITE(173135)); invoke(t261615, NM(161), SITE(173136), nullptr, uint32_t(0)); });
return undefined;
}
// function 165142
Value w19708(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103713 = c.fn->held_()[0]; const Value y_103749 = c.fn->held_()[1];  Value __103750 = c[0]; Value i_103751 = c[1]; 
return listed({({ const Value t261960[] = {element(b_103713, 0.0), element(b_103713, 1.0), Value((num(i_103751) / 23.0))}; call(G.mix34_5281, undefined, t261960, uint32_t(3)); }), add(y_103749, Value((0.05 * std::sin(num(add(Value((num(i_103751) * 1.3)), y_103749))))))});
}
// function 166417
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_104459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_104456 = c.fn->held_()[1];  Value p2_104464 = c[0]; 
return ({ const Value t263944 = self; ({ const Value t263945[] = {p2_104464, Value((({ Value t263946 = i_104459->v; equal(t263946, Value((num(m3_104456) - 1.0))); }) || ({ Value t263947 = i_104459->v; equal(t263947, Value((num(m3_104456) - 2.0))); })))}; invoke(t263944, NM(476), SITE(174859), t263945, uint32_t(2)); }); });
}
// line 166826
Value w19926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104659 = c[0]; 
return Value(({ double t264398 = G.LINE3_5373; (t264398 - (0.018 * std::sin((num(u_104659) * M_PI)))); }));
}
// function 166912
Value w19941(const Call& c) { (void)c;     Value p2_104712 = c[0]; 
return ({ const Value t264557 = p2_104712; ({ const Value t264558[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264557, NM(315), SITE(175309), t264558, uint32_t(4)); }); });
}
// page3 167530
Value w20024(const Call& c) { Globals& G = *now_; (void)c;     Value p_105116 = c[0]; Value W8_105117 = c[1]; Value h4_105118 = c[2]; Value no_105119 = c[3]; Value f3_105120 = c[4]; 
(void)({ const Value t265448 = p_105116; ({ const Value t265449[] = {Value(0.0), Value(0.0), W8_105117, h4_105118, TX(17303), G.INK20_5408, Value(0.003), Value(0.0025)}; invoke(t265448, NM(126), SITE(175816), t265449, uint32_t(8)); }); });
(void)({ const Value t265450 = p_105116; ({ const Value t265451[] = {Value(0.012), Value((num(h4_105118) - 0.02)), Value((num(W8_105117) - 0.024)), Value(0.0016), TX(17304), Value(0.0)}; invoke(t265450, NM(126), SITE(175817), t265451, uint32_t(6)); }); });
(void)({ const Value t265452 = p_105116; ({ const Value t265453[] = {Value(toStr(no_105119)), Value((num(W8_105117) / 2.0)), Value((num(h4_105118) - 0.0165)), Value(0.011), TX(17305), TX(11), Value(600.0)}; invoke(t265452, NM(122), SITE(175818), t265453, uint32_t(7)); }); });
(void)({ const Value t265454[] = {p_105116}; call(f3_105120, undefined, t265454, uint32_t(1)); });
return undefined;
}
// live 168274
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p_105436 = c[0]; Value t_105437 = c[1]; 
bool kick_105438 = less(t_105437, Value(6.0), 0); double u_105439 = num(({ const Value t266330 = global(NM(14), SITE(176176)); ({ Arr* t266331 = array(2); t266331->push(Value(0.0)); spread(t266331, ({ const Value t266332 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t266333[] = {Value(function(w20142, "", 1, {t_105437}, 2))}; invoke(t266332, NM(16), SITE(176177), t266333, uint32_t(1)); }); })); const Value t266331r = invoke(t266330, NM(288), SITE(176178), t266331->a, uint32_t(t266331->n)); keep(t266331); t266331r; }); }));
(void)({ const Value t266334 = p_105436; ({ const Value t266335[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t266334, NM(315), SITE(176179), t266335, uint32_t(3)); }); });
(void)({ const Value t266336 = p_105436; ({ const Value t266337[] = {Value(3.5), Value(0.0), Value(function(w20143, "", 1, {}, 2))}; invoke(t266336, NM(431), SITE(176180), t266337, uint32_t(3)); }); });
(void)({ const Value t266338 = p_105436; ({ const Value t266339[] = {Value(0.0), Value(((-0.02) * u_105439)), Value(function(w20144, "", 1, {}, 2))}; invoke(t266338, NM(431), SITE(176181), t266339, uint32_t(3)); }); });
if ((less(t_105437, Value(4.7), 1) && less(t_105437, Value(6.4), 0))) {
(void)({ const Value t266340[] = {p_105436, t_105437, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t266341[] = {t_105437, Value(5.6), Value(6.4)}; call(G.st3_5365, undefined, t266341, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5425, undefined, t266340, uint32_t(11)); });
}
(void)({ const Value t266342 = p_105436; ({ const Value t266343[] = {Value(1.5), Value(0.0), Value(function(w20145, "", 1, {}, 2))}; invoke(t266342, NM(431), SITE(176182), t266343, uint32_t(3)); }); });
(void)({ const Value t266344 = p_105436; ({ const Value t266345[] = {Value(0.62), Value(0.0), Value(function(w20146, "", 1, {}, 2))}; invoke(t266344, NM(431), SITE(176183), t266345, uint32_t(3)); }); });
if (kick_105438) {
(void)({ const Value t266346[] = {p_105436, Value(2.72), TX(2960), made(SHAPE(2755), {t_105437, made(SHAPE(2756), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_105439))), Value((0.92 - (0.12 * u_105439))), Value((0.03 * (1.0 - u_105439))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_105439)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_105439)))})})}; call(G.man2_5418, undefined, t266346, uint32_t(4)); });
} else {
(void)({ const Value t266347[] = {p_105436, Value(2.2), TX(2960), made(SHAPE(2755), {t_105437, made(SHAPE(1374), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5418, undefined, t266347, uint32_t(4)); });
}
if (!kick_105438) {
(void)({ const Value t266348 = p_105436; ({ const Value t266349[] = {Value(2.0), Value(0.0), Value(function(w20147, "", 1, {}, 2))}; invoke(t266348, NM(431), SITE(176184), t266349, uint32_t(3)); }); });
}
return undefined;
}
// cousin 168420
Value w20168(const Call& c) { (void)c;     Value q2_105504 = c[0]; 
return made(SHAPE(2736), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4520), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4520), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4408), Value((-5.0)), Value(0.5)})}), Value(function(w20169, "back", 3, {}, 2)), Value(function(w20172, "live", 2, {}, 2))});
}
// function 168588
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105573 = c[0]; 
(void)({ const Value t266786 = p2_105573; ({ const Value t266787[] = {TX(17485), TX(17486), G.INK20_5408, Value(0.01)}; invoke(t266786, NM(217), SITE(176334), t266787, uint32_t(4)); }); });
(void)({ const Value t266788 = p2_105573; ({ const Value t266789[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266788, NM(126), SITE(176335), t266789, uint32_t(7)); }); });
(void)({ const Value t266790 = p2_105573; ({ const Value t266791[] = {Value(0.04), Value(0.06), Value(0.03), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266790, NM(112), SITE(176336), t266791, uint32_t(6)); }); });
return undefined;
}
// clockface 169134
Value w20252(const Call& c) { Globals& G = *now_; (void)c;     Value p_105787 = c[0]; Value a2_105788 = c[1]; Value b_105789 = c[2]; Value r_105790 = c[3]; Value hr_105791 = c[4]; Value mn_105792 = c[5]; Value t267203 = c[6]; if (t267203.undef()) t267203 = Value(object()); Value o_105793 = t267203; 
(void)({ const Value t267204 = p_105787; ({ const Value t267205[] = {a2_105788, b_105789, r_105790, ({ const Value t267206 = get(o_105793, NM(206), SITE(176610)); truthy(t267206) ? t267206 : TX(5572); })}; invoke(t267204, NM(112), SITE(176611), t267205, uint32_t(4)); }); });
(void)({ const Value t267207 = p_105787; ({ const Value t267208[] = {a2_105788, b_105789, Value((num(r_105790) * 0.87)), TX(17560)}; invoke(t267207, NM(112), SITE(176612), t267208, uint32_t(4)); }); });
{ double i_105795 = 0.0;
for (; (i_105795 < 12.0); (i_105795 = (i_105795 + 1.0))) {
{
double q2_105796 = (({ double t267210 = i_105795; (t267210 * num(G.TAU86_5462)); }) / 12.0); double u_105797 = (truthy(Jmod(i_105795, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t267211 = p_105787; ({ const Value t267212[] = {listed({listed({add(a2_105788, Value(((num(({ const Value t267213[] = {Value(q2_105796)}; call(G.sin11_5466, undefined, t267213, uint32_t(1)); })) * num(r_105790)) * u_105797))), add(b_105789, Value(((num(({ const Value t267214[] = {Value(q2_105796)}; call(G.cos10_5467, undefined, t267214, uint32_t(1)); })) * num(r_105790)) * u_105797)))}), listed({add(a2_105788, Value(((num(({ const Value t267215[] = {Value(q2_105796)}; call(G.sin11_5466, undefined, t267215, uint32_t(1)); })) * num(r_105790)) * 0.8))), add(b_105789, Value(((num(({ const Value t267216[] = {Value(q2_105796)}; call(G.cos10_5467, undefined, t267216, uint32_t(1)); })) * num(r_105790)) * 0.8)))})}), TX(17305), Value((truthy(Jmod(i_105795, 3.0)) ? (num(r_105790) * 0.025) : (num(r_105790) * 0.05)))}; invoke(t267211, NM(183), SITE(176613), t267212, uint32_t(3)); }); });
}
} }

(void)({ double t267219 = (({ double t267218 = ({ double t267217 = Jmod(num(hr_105791), 12.0); (t267217 + (num(mn_105792) / 60.0)); }); (t267218 * num(G.TAU86_5462)); }) / 12.0); f20253(t267219, 0.44, (num(r_105790) * 0.085), undefined, p_105787, a2_105788, r_105790, b_105789); });
(void)({ double t267220 = ((num(mn_105792) * num(G.TAU86_5462)) / 60.0); f20253(t267220, 0.66, (num(r_105790) * 0.06), undefined, p_105787, a2_105788, r_105790, b_105789); });
if (({ Value t267221 = get(o_105793, NM(1790), SITE(176614)); !equal(t267221, ({ 0.0; undefined; })); })) {
(void)({ double t267223 = (({ double t267222 = std::floor(num(get(o_105793, NM(1790), SITE(176615)))); (t267222 * num(G.TAU86_5462)); }) / 60.0); f20253(t267223, 0.7, (num(r_105790) * 0.02), TX(16854), p_105787, a2_105788, r_105790, b_105789); });
}
(void)({ const Value t267224 = p_105787; ({ const Value t267225[] = {a2_105788, b_105789, Value((num(r_105790) * 0.05)), TX(16854), Value(0.0)}; invoke(t267224, NM(112), SITE(176616), t267225, uint32_t(5)); }); });
return undefined;
}
// linenight 169993
Value w20407(const Call& c) { (void)c;     Value q2_106199 = c[0]; 
return made(SHAPE(1036), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6954), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17793), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17794), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1760), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w20408, "back", 3, {q2_106199}, 2)), Value(function(w20409, "live", 3, {}, 2)), Value(function(w20410, "over", 3, {}, 2))});
}
// function 170424
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106397 = c[0]; 
(void)({ const Value t268971[] = {p2_106397, Value(0.35), Value(0.0)}; call(G.eye3_5477, undefined, t268971, uint32_t(3)); });
return undefined;
}
// function 170949
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106758 = c[0]; 
(void)({ const Value t269873 = p2_106758; ({ const Value t269874[] = {TX(18007), TX(3722), G.INK21_5463, Value(0.003)}; invoke(t269873, NM(217), SITE(177832), t269874, uint32_t(4)); }); });
{ double i_106759 = 0.0;
for (; (i_106759 < 4.0); (i_106759 = (i_106759 + 1.0))) {
(void)({ const Value t269876 = p2_106758; ({ const Value t269877[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_106759 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_106759 * 0.022)))})}), TX(18008), Value(0.004)}; invoke(t269876, NM(183), SITE(177833), t269877, uint32_t(3)); }); });
} }
return undefined;
}
// done 171675
Value w20717(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107081 = c[0]; Value k_107082 = c[1]; 
{ try {
(void)({ const Value t270892 = ({ const Value t270891[] = {get(self, NM(77), SITE(178689)), TX(6774), id_107081, k_107082}; call(G.act2_6789, undefined, t270891, uint32_t(4)); }); set(self, NM(77), t270892, SITE(178690)); t270892; });
(void)({ const Value t270893 = self; invoke(t270893, NM(31), SITE(178691), nullptr, uint32_t(0)); });
}
 catch (Thrown& t270890) { (void)t270890; Value e_107083 = t270890.v;
(void)({ const Value t270894 = get(e_107083, NM(2597), SITE(178692)); set(self, NM(1515), t270894, SITE(178693)); t270894; });
} }
return undefined;
}
// wall 172240
Value w20857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107389 = get(self, NM(77), SITE(180007)); Value o_107390 = get(s2_107389, NM(479), SITE(180008)); Value raced2_107391 = ({ const Value t272104 = ({ Arr* t272098 = array(1); spread(t272098, ({ const Value t272099[] = {({ const Value t272102 = ({ const Value t272100 = global(NM(50), SITE(180009)); ({ const Value t272101[] = {get(s2_107389, NM(2030), SITE(180010))}; invoke(t272100, NM(1296), SITE(180011), t272101, uint32_t(1)); }); }); ({ const Value t272103[] = {Value(function(w20858, "", 1, {}, 2))}; invoke(t272102, NM(472), SITE(180012), t272103, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180013)), t272099, uint32_t(1)); })); Value{t272098}; }); ({ const Value t272105[] = {Value(function(w20860, "", 2, {}, 2))}; invoke(t272104, NM(67), SITE(180014), t272105, uint32_t(1)); }); }); bool won_107392 = less(lengthOf(get(o_107390, NM(1938), SITE(180015)), SITE(180016)), Value(0.0), 1);
(void)({ const Value t272106 = get(self, NM(75), SITE(180017)); ({ const Value t272107[] = {made(SHAPE(2886), {glue({get(s2_107389, NM(106), SITE(180018)), TX(197), get(o_107390, NM(395), SITE(180019)), TX(197), raced2_107391, TX(197), get(o_107390, NM(1938), SITE(180020))}), raced2_107391, (won_107392 ? lengthOf(get(s2_107389, NM(2036), SITE(180021)), SITE(180022)) : Value(0.0)), glue({TX(18331), (truthy(lengthOf(raced2_107391, SITE(180024))) ? glue({TX(18332), lengthOf(raced2_107391, SITE(180023)), TX(18333)}) : TX(18334)), TX(18335), (won_107392 ? TX(18336) : TX(2))})})}; invoke(t272106, NM(448), SITE(180025), t272107, uint32_t(1)); }); });
return TX(18337);
}
// function 172662
Value w20946(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t272643 = equal(get(G.S36_5579, NM(1019), SITE(180547)), TX(38)); !t272643 ? Value(t272643) : ({ Value t272641; t272641 = ({ const Value t272642 = G.place8_5582; if (t272642.none()) goto L272640; get(t272642, NM(120), SITE(180548)); }); L272640: t272641; }); })) ? get(G.place8_5582, NM(2041), SITE(180546)) : null);
}
// function 173060
Value w20968(const Call& c) { Globals& G = *now_; (void)c;     Value e_107575 = c[0]; 
if ((({ Value t272924 = ({ const Value t272923 = global(NM(1028), SITE(180769)); invoke(t272923, NM(939), SITE(180770), nullptr, uint32_t(0)); }); (num(t272924) - num(G.swallow_5622)); }) < 900.0)) {
{
(void)(G.swallow_5622 = Value((-9000000000.0)));
(void)({ const Value t272925 = e_107575; invoke(t272925, NM(3570), SITE(180771), nullptr, uint32_t(0)); });
(void)({ const Value t272926 = e_107575; invoke(t272926, NM(2358), SITE(180772), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 173268
Value w20986(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107610 = G.owed_5645;
(void)(G.owed_5645 = null);
if (!truthy(q2_107610)) {
return undefined;
}
(void)({ const Value t273057 = q2_107610; invoke(t273057, NM(4026), SITE(180897), nullptr, uint32_t(0)); });
(void)(G.given2_5646 = q2_107610);
(void)(G.givenAt_5647 = ({ const Value t273058 = global(NM(1028), SITE(180898)); invoke(t273058, NM(939), SITE(180899), nullptr, uint32_t(0)); }));
return undefined;
}
// handDown 173459
Value w21009(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5594) {
return undefined;
}
(void)(G.handSelf_5670 = false);
(void)(G.handOff_5669 = G.handOn_5667);
(void)({ const Value t273211[] = {Value(!truthy(G.handOn_5667))}; call(G.hand6_5671, undefined, t273211, uint32_t(1)); });
(void)(G.handAt_5668 = ({ const Value t273212 = global(NM(1028), SITE(181086)); invoke(t273212, NM(939), SITE(181087), nullptr, uint32_t(0)); }));
(void)(G.pulled_5672 = !truthy(G.handOff_5669));
return undefined;
}
// atLine 173819
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value e_107680 = c[0]; 
Value r_107681 = (((equal(get(G.S36_5579, NM(322), SITE(181340)), TX(2787)) || equal(get(G.S36_5579, NM(322), SITE(181341)), TX(38))) && !truthy(({ const Value t273502 = e_107680; ({ const Value t273503[] = {TX(18485)}; invoke(t273502, NM(3547), SITE(181342), t273503, uint32_t(1)); }); }))) ? ({ const Value t273501 = ({ const Value t273500[] = {TX(4753)}; call(G.__5552, undefined, t273500, uint32_t(1)); }); invoke(t273501, NM(11), SITE(181339), nullptr, uint32_t(0)); }) : null);
(void)({ Value t273507 = get(e_107680, NM(22), SITE(181346)); ({ const Value t273506 = ({ const Value t273504 = get(get(e_107680, NM(22), SITE(181343)), NM(4053), SITE(181344)); ({ const Value t273505[] = {regex(TX(18486), "g"), TX(2)}; invoke(t273504, NM(1536), SITE(181345), t273505, uint32_t(2)); }); }); set(t273507, NM(4053), t273506, SITE(181347)); t273506; }); });
if (truthy(({ Value t273509; t273509 = ({ const Value t273510 = r_107681; if (t273510.none()) goto L273508; get(t273510, NM(27), SITE(181348)); }); L273508: t273509; }))) {
{
(void)({ Value t273513 = get(e_107680, NM(22), SITE(181351)); ({ const Value t273512 = add(Value(Jround(num(({ Value t273511 = get(r_107681, NM(12), SITE(181349)); add(t273511, Value((num(get(r_107681, NM(27), SITE(181350))) / 2.0))); })))), TX(8)); set(t273513, NM(12), t273512, SITE(181352)); t273512; }); });
(void)({ const Value t273514 = TX(1442); set(get(e_107680, NM(22), SITE(181353)), NM(13), t273514, SITE(181354)); t273514; });
(void)({ Value t273517 = get(e_107680, NM(22), SITE(181357)); ({ const Value t273516 = add(Value(Jround((({ Value t273515 = global(NM(10), SITE(181355)); (num(t273515) - num(get(r_107681, NM(1869), SITE(181356)))); }) + 1.0))), TX(8)); set(t273517, NM(1869), t273516, SITE(181358)); t273516; }); });
}
}
return undefined;
}
// cycBox 173935
Value w21096(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(1019), SITE(181446)), TX(38)) ? f6055(TX(51), Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5579, NM(2327), SITE(181442)), NM(82), SITE(181443)), Value(0.0)) && less(get(get(G.S36_5579, NM(2327), SITE(181444)), NM(1372), SITE(181445)), Value(2.0), 0)) ? f6055(TX(1442), add(get(get(G.S36_5579, NM(2327), SITE(181438)), NM(1372), SITE(181439)), Value(1.0))) : ({ ({ const bool t273582 = equal(get(get(G.S36_5579, NM(2327), SITE(181440)), NM(82), SITE(181441)), Value(2.0)); !t273582 ? Value(t273582) : f6055(TX(1442), Value(0.0)); }); (({ const Value t273583[] = {TX(51), Value(3.0)}; call(G.flip3_5759, undefined, t273583, uint32_t(2)); })); })));
}
// function 174047
Value w21108(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273622 = get(G.body2_5553, NM(18), SITE(181485)); ({ const Value t273623[] = {TX(13786)}; invoke(t273622, NM(2376), SITE(181486), t273623, uint32_t(1)); }); });
}
// driver 174107
Value w21129(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18564), ({ const Value t273712 = ({ const Value t273710 = ({ const Value t273709 = G.drivers_4338; invoke(t273709, NM(74), SITE(181575), nullptr, uint32_t(0)); }); ({ const Value t273711[] = {Value(function(w21130, "", 1, {}, 2))}; invoke(t273710, NM(16), SITE(181576), t273711, uint32_t(1)); }); }); ({ const Value t273713[] = {TX(2)}; invoke(t273712, NM(17), SITE(181577), t273713, uint32_t(1)); }); }), TX(18565), (truthy(({ const Value t273716 = regex(TX(18568), ""); ({ const Value t273717[] = {get(get(G.drivers_4338, NM(939), SITE(181582)), NM(64), SITE(181583))}; invoke(t273716, NM(210), SITE(181584), t273717, uint32_t(1)); }); })) ? glue({TX(18566), ({ const Value t273714[] = {get(get(G.drivers_4338, NM(939), SITE(181578)), NM(64), SITE(181579))}; call(G.esc2_5789, undefined, t273714, uint32_t(1)); }), TX(18094)}) : glue({TX(18567), ({ const Value t273715[] = {get(get(G.drivers_4338, NM(939), SITE(181580)), NM(64), SITE(181581))}; call(G.esc2_5789, undefined, t273715, uint32_t(1)); }), TX(18094)})), TX(18569), (less(lengthOf(({ const Value t273718 = G.drivers_4338; invoke(t273718, NM(74), SITE(181585), nullptr, uint32_t(0)); }), SITE(181586)), Value(1.0), 1) ? glue({TX(18570), (truthy(G.sureD_5818) ? TX(18571) : TX(18572)), TX(4841)}) : TX(2)), TX(18573)});
}
// controls 174141
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_5848, NM(101), SITE(181783))) ? add(({ Value t273900 = ({ const Value t273899[] = {TX(18546), TX(18547), (equal(get(G.S36_5579, NM(1019), SITE(181782)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))}; call(G.ask_5786, undefined, t273899, uint32_t(4)); }); add(t273900, call(G.padPage_5805, undefined, nullptr, uint32_t(0))); }), TX(18719)) : TX(2)), ({ const Value t273901[] = {TX(18720), TX(18721), listed({listed({Value(1.0), TX(18722)}), listed({Value(0.0), TX(18723)})}), get(get(G.S36_5579, NM(2361), SITE(181784)), NM(1444), SITE(181785)), TX(18724)}; call(G.ask_5786, undefined, t273901, uint32_t(5)); }), ({ const Value t273902[] = {TX(18503), TX(18725), listed({TX(18627), TX(18673)}), get(get(G.S36_5579, NM(2361), SITE(181786)), NM(3010), SITE(181787)), ({ const Value t273904 = ({ Value t273903 = G.TILTED_5771; element(t273903, get(G.tilt_5772, NM(520), SITE(181788))); }); truthy(t273904) ? t273904 : TX(18726); })}; call(G.ask_5786, undefined, t273902, uint32_t(5)); }), ({ const Value t273905[] = {TX(18727), TX(18728), listed({listed({Value(1.0), TX(14341)}), listed({Value(0.0), TX(14342)})}), get(get(G.S36_5579, NM(2361), SITE(181789)), NM(12), SITE(181790))}; call(G.ask_5786, undefined, t273905, uint32_t(4)); }), ({ const Value t273906[] = {TX(18729), TX(18730), listed({TX(18731), TX(18551), TX(18732)}), get(get(G.S36_5579, NM(2361), SITE(181791)), NM(428), SITE(181792)), TX(18733)}; call(G.ask_5786, undefined, t273906, uint32_t(5)); }), ({ const Value t273907[] = {TX(18734), TX(18735), listed({TX(5108), TX(18736)}), get(get(G.S36_5579, NM(2361), SITE(181793)), NM(197), SITE(181794))}; call(G.ask_5786, undefined, t273907, uint32_t(4)); }), (truthy(get(G.pad2_5848, NM(101), SITE(181795))) ? TX(2) : call(G.rumbleAsk_5801, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_5848, NM(101), SITE(181796))) ? TX(2) : call(G.padPage_5805, undefined, nullptr, uint32_t(0)))});
}
// footwork 174178
Value w21177(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_107812 = call(G.feet2_5807, undefined, nullptr, uint32_t(0)); Value was_107813 = G.padFeet_5806;
if (equal(f3_107812, was_107813)) {
return undefined;
}
(void)({ const Value t274040 = G.pad2_5848; invoke(t274040, NM(3848), SITE(181891), nullptr, uint32_t(0)); });
(void)f6077();
if (truthy(({ const Value t274041 = get(G.S36_5579, NM(2337), SITE(181892)); !truthy(t274041) ? t274041 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274042[] = {(equal(f3_107812, Value(2.0)) ? glue({TX(18860), ({ const Value t274043 = G.pad2_5848; ({ const Value t274044[] = {TX(14332)}; invoke(t274043, NM(64), SITE(181893), t274044, uint32_t(1)); }); }), TX(18861)}) : (equal(f3_107812, Value(1.0)) ? glue({TX(18862), ({ const Value t274045 = G.pad2_5848; ({ const Value t274046[] = {TX(14332)}; invoke(t274045, NM(64), SITE(181894), t274046, uint32_t(1)); }); }), TX(18863)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say3_6970, undefined, t274042, uint32_t(3)); });
}
return undefined;
}
// labels 174267
Value w21211(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274191 = ({ const Value t274189 = G.shEl_5777; ({ const Value t274190[] = {TX(18874)}; invoke(t274189, NM(2373), SITE(182020), t274190, uint32_t(1)); }); }); ({ const Value t274192[] = {Value(function(w21212, "", 1, {}, 2))}; invoke(t274191, NM(21), SITE(182021), t274192, uint32_t(1)); }); });
}
// ask2 175637
Value f21364(Box* t0_107973, Box* every_107975, Box* id_107974, Box* ask2_107976) { Globals& G = *now_; 
Value n3_107977 = ({ const Value t274846 = global(NM(1028), SITE(182629)); invoke(t274846, NM(939), SITE(182630), nullptr, uint32_t(0)); }); double dt_107978 = Jmin(0.1, ((num(n3_107977) - num(t0_107973->v)) / 1000.0));
(void)(t0_107973->v = n3_107977);
if (truthy(({ const Value t274847 = get(G.S36_5579, NM(930), SITE(182631)); !truthy(t274847) ? t274847 : Value(!truthy(get(global(NM(5), SITE(182632)), NM(952), SITE(182633)))); }))) {
{
(void)({ const Value t274848 = G.pad2_5848; ({ const Value t274849[] = {Value(dt_107978)}; invoke(t274848, NM(4074), SITE(182634), t274849, uint32_t(1)); }); });
if (truthy(get(G.pad2_5848, NM(101), SITE(182635)))) {
{
(void)call(G.footwork_5808, undefined, nullptr, uint32_t(0));
(void)({ Value t274853 = G.rum_5847; ({ const Value t274852 = ({ const Value t274851 = ({ Value t274850 = G.POWER2_4558; element(t274850, get(get(G.S36_5579, NM(2361), SITE(182636)), NM(3306), SITE(182637))); }); !t274851.none() ? t274851 : Value(1.0); }); set(t274853, NM(1394), t274852, SITE(182638)); t274852; }); });
bool road6_107980 = equal(get(G.S36_5579, NM(1019), SITE(182639)), TX(2787));
(void)({ const Value t274854 = G.rum_5847; ({ const Value t274855[] = {get(G.host3_5560, NM(939), SITE(182640)), Value(dt_107978), made(SHAPE(2913), {({ const Value t274858 = get(G.S36_5579, NM(2337), SITE(182641)); !truthy(t274858) ? t274858 : ({ const Value t274856 = listed({TX(2787), TX(38), TX(2201)}); ({ const Value t274857[] = {get(G.S36_5579, NM(322), SITE(182642))}; invoke(t274856, NM(277), SITE(182643), t274857, uint32_t(1)); }); }); }), (road6_107980 ? get(G.tour_5823, NM(1972), SITE(182644)) : null)})}; invoke(t274854, NM(397), SITE(182645), t274855, uint32_t(3)); }); });
if (truthy(({ const bool t274859 = road6_107980; !t274859 ? Value(t274859) : get(G.tour_5823, NM(1972), SITE(182646)); }))) {
(void)({ const bool t274860 = false; set(get(G.tour_5823, NM(1972), SITE(182647)), NM(293), Value(t274860), SITE(182648)); t274860; });
}
}
}
}
}
double e_107979 = (truthy(({ const Value t274861 = get(G.pad2_5848, NM(101), SITE(182649)); !truthy(t274861) ? t274861 : Value(!truthy(get(global(NM(5), SITE(182650)), NM(952), SITE(182651)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_107979), every_107975->v)) {
{
(void)({ const Value t274862[] = {id_107974->v}; call(global(NM(2335), SITE(182652)), undefined, t274862, uint32_t(1)); });
(void)(id_107974->v = ({ const Value t274863[] = {ask2_107976->v, (every_107975->v = Value(e_107979))}; call(global(NM(2338), SITE(182653)), undefined, t274863, uint32_t(2)); }));
}
}
return undefined;
}
Value w21364(const Call& c) { (void)c; Box* t0_107973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_107975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_107974 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_107976 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f21364(t0_107973, every_107975, id_107974, ask2_107976)); }
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w21, "roadshape.js:74 function"},
{(const void*)w207, "germanyview.js:120 function"},
{(const void*)w326, "road.js:124 function"},
{(const void*)f400, "road.js:51 owner"},
{(const void*)w424, "road.js:190 function"},
{(const void*)f449, "road.js:225 q2"},
{(const void*)f476, "roadcars.js:75 line8"},
{(const void*)w600, "figure.js:211 stick"},
{(const void*)w603, "figure.js:211 bigball"},
{(const void*)w712, "wildkin.js:21 eye"},
{(const void*)f798, "roadstop.js:16 far7"}, {(const void*)w798, "roadstop.js:16 far7"},
{(const void*)w939, "stationlocal.js:70 function"},
{(const void*)g1025, "stationlocal.js:124 function"}, {(const void*)w1025, "stationlocal.js:124 function"},
{(const void*)g1031, "stationlocal.js:125 function"}, {(const void*)w1031, "stationlocal.js:125 function"},
{(const void*)g1071, "stationlocal.js:156 function"}, {(const void*)w1071, "stationlocal.js:156 function"},
{(const void*)g1230, "stationwild.js:63 function"}, {(const void*)w1230, "stationwild.js:63 function"},
{(const void*)g1393, "stationmoon.js:13 function"}, {(const void*)w1393, "stationmoon.js:13 function"},
{(const void*)w1434, "stationmoon.js:30 function"},
{(const void*)w1469, "stationway.js:28 function"},
{(const void*)w1501, "africabeasts.js:95 function"},
{(const void*)w1699, "cloudpaint.js:13 function"},
{(const void*)w1866, "roadpaint.js:48 function"},
{(const void*)w1888, "roadpaint.js:67 function"},
{(const void*)f1974, "roadview.js:157 drawRoad"}, {(const void*)w1974, "roadview.js:157 drawRoad"},
{(const void*)f2072, "roadview.js:446 red"}, {(const void*)w2072, "roadview.js:446 red"},
{(const void*)w2121, "roadview.js:580 function"},
{(const void*)f2192, "roadview.js:687 lobe2"},
{(const void*)w2523, "nevadaland.js:163 function"},
{(const void*)w2531, "nevadaland.js:170 function"},
{(const void*)f2567, "nevadacity.js:141 digger"},
{(const void*)f2577, "nevadacity.js:155 foot8"},
{(const void*)w2893, "floridaview.js:81 function"},
{(const void*)f3068, "mooncity.js:63 person3"},
{(const void*)f3262, "moonsky.js:87 r"},
{(const void*)f3371, "dreamview.js:175 door4"},
{(const void*)f3461, "japantokyo.js:135 r"},
{(const void*)w3483, "japantokyo.js:161 function"},
{(const void*)w3532, "japantokyo.js:231 function"},
{(const void*)w3569, "japansights.js:21 function"},
{(const void*)w3609, "japansights.js:90 function"},
{(const void*)w3855, "sites.js:338 function"},
{(const void*)w3969, "form3.js:140 function"},
{(const void*)f3994, "form3.js:112 skin3"},
{(const void*)w4011, "form3.js:124 function"},
{(const void*)f4042, "form3.js:170 deep4"},
{(const void*)w4082, "houses.js:28 sheet"},
{(const void*)w4286, "cliffs.js:17 function"},
{(const void*)w4364, "solid.js:10 function"},
{(const void*)w4569, "traffic.js:51 function"},
{(const void*)f4612, "traffic.js:590 S37"},
{(const void*)w4654, "moonview.js:38 function"},
{(const void*)f4677, "rear.js:58 Y"}, {(const void*)w4677, "rear.js:58 Y"},
{(const void*)f4829, "builder.js:90 put7"},
{(const void*)w4908, "builder.js:69 ok"},
{(const void*)w4942, "story.js:573 function"},
{(const void*)w4951, "story.js:532 function"},
{(const void*)w5037, "career.js:413 function"},
{(const void*)f5061, "career.js:505 situation"},
{(const void*)w5062, "career.js:506 function"},
{(const void*)f5116, "career.js:750 callBefore"},
{(const void*)w5211, "career.js:942 function"},
{(const void*)f5246, "shoprudy.js:30 at14"},
{(const void*)w5315, "shopmarta.js:22 function"},
{(const void*)f5597, "shopshed.js:151 ribbonAt"},
{(const void*)w5662, "shopshed.js:238 at"},
{(const void*)w5705, "shopshed.js:277 view"},
{(const void*)w5884, "shopdeal.js:26 function"},
{(const void*)w5929, "shopbig.js:15 view"},
{(const void*)f5953, "shopbig.js:50 party"},
{(const void*)w5954, "shopbig.js:52 view"},
{(const void*)w6183, "draw.js:168 keys"},
{(const void*)w6184, "draw.js:168 slim"},
{(const void*)w6338, "dials2.js:218 function"},
{(const void*)w6382, "dials2.js:329 function"},
{(const void*)w6404, "dials2.js:376 function"},
{(const void*)w6452, "dials.js:30 amp"},
{(const void*)w6565, "dials.js:224 back"},
{(const void*)w6617, "dials.js:360 live"},
{(const void*)w6632, "dials.js:382 pos"},
{(const void*)w6691, "dials.js:445 cell"},
{(const void*)w6771, "clocks.js:27 S"},
{(const void*)w6973, "roadshape.js:83 trackZ"},
{(const void*)w6974, "roadshape.js:84 tracksOf"},
{(const void*)w7099, "form.js:42 clip"},
{(const void*)f7310, "alpsview.js:54 foot8"},
{(const void*)w7323, "alpsview.js:72 function"},
{(const void*)w7393, "window.js:6 kindOf"},
{(const void*)w7484, "germanyland.js:6 sandstone"},
{(const void*)w7535, "germanyland.js:70 function"},
{(const void*)f7544, "germanyland.js:111 a2"},
{(const void*)w7658, "germanylittles.js:120 borderstone"},
{(const void*)w7885, "roadroom.js:22 slip"},
{(const void*)w8049, "figure.js:24 eat"},
{(const void*)w8086, "figure.js:62 squeeze"},
{(const void*)w8351, "roadstop.js:92 function"},
{(const void*)w8563, "stationplays.js:121 function"},
{(const void*)w8614, "stationlife.js:87 function"},
{(const void*)w8638, "stationlife.js:105 leave"},
{(const void*)w8889, "bodylight.js:5 clamp7"},
{(const void*)w9002, "carart.js:1340 function"},
{(const void*)w9085, "shopthings.js:1 wheel"},
{(const void*)w9091, "roadage.js:45 function"},
{(const void*)w9208, "cloudpaint.js:89 med"},
{(const void*)w9262, "clouds.js:92 function"},
{(const void*)w9271, "clouds.js:119 function"},
{(const void*)w9313, "weather.js:121 low9"},
{(const void*)f9469, "weatherview.js:144 high4"},
{(const void*)w9495, "shopthings.js:28 function"},
{(const void*)w9562, "shopthings.js:121 basket"},
{(const void*)w9597, "shopwrecks.js:10 leaf"},
{(const void*)w9598, "shopwrecks.js:62 hung"},
{(const void*)w9625, "shopwrecks.js:88 function"},
{(const void*)w9642, "outside.js:8 function"},
{(const void*)w9726, "stills.js:16 begin"},
{(const void*)w9836, "alpssights.js:59 function"},
{(const void*)w9935, "alpsland.js:18 function"},
{(const void*)w9975, "alpsregions.js:5 autumn"},
{(const void*)w10058, "alps.js:15 firs"},
{(const void*)w10074, "alps.js:69 loads"},
{(const void*)w10248, "nevadaland.js:6 function"},
{(const void*)w10254, "nevadaland.js:9 flat2"},
{(const void*)w10299, "nevadaland.js:125 function"},
{(const void*)w10302, "nevadaland.js:143 function"},
{(const void*)w10569, "nevadalittles.js:70 condor"},
{(const void*)w10588, "nevadalittles.js:96 hoops"},
{(const void*)w10628, "nevadalittles.js:138 function"},
{(const void*)w10683, "nevadacity.js:14 function"},
{(const void*)w10714, "nevadacity.js:89 function"},
{(const void*)w10775, "africaplants.js:21 banana"},
{(const void*)w10799, "africaplants.js:32 function"},
{(const void*)w10800, "africaplants.js:32 jacaranda"},
{(const void*)w10874, "africalittles.js:47 cheetah"},
{(const void*)f10957, "africaview.js:29 herd"},
{(const void*)w11046, "stalls.js:18 function"},
{(const void*)w11066, "africamarket.js:6 function"},
{(const void*)w11101, "africamarket.js:33 function"},
{(const void*)w11102, "africamarket.js:35 craft"},
{(const void*)w11221, "asiaview.js:263 function"},
{(const void*)w11273, "asiaview.js:346 washing"},
{(const void*)w11359, "asiaplaces.js:187 function"},
{(const void*)w11363, "asiaplaces.js:193 function"},
{(const void*)w11531, "africaplaces.js:225 griot"},
{(const void*)w11547, "africa.js:9 dryDay2"},
{(const void*)w11574, "africa.js:62 dry"},
{(const void*)w11613, "asiabazaar.js:9 function"},
{(const void*)w11710, "asia.js:66 species"},
{(const void*)w11722, "asia.js:143 function"},
{(const void*)w11810, "floridaview.js:185 function"},
{(const void*)w11838, "floridaview.js:222 lounger"},
{(const void*)w11860, "floridaview.js:245 parrothead"},
{(const void*)w11922, "floridaplaces.js:7 P04"},
{(const void*)w11948, "floridaplaces.js:42 levOf"},
{(const void*)f12004, "floridaplaces.js:197 edge5"},
{(const void*)w12239, "moonplace.js:42 feels"},
{(const void*)w12326, "moontown.js:46 frontOf"},
{(const void*)w12332, "moontown.js:55 swing"},
{(const void*)w12347, "moontown.js:68 parasol"},
{(const void*)w12353, "moontown.js:78 beds"},
{(const void*)w12354, "moontown.js:79 hives"},
{(const void*)w12381, "moontown.js:112 sun"},
{(const void*)w12436, "mooncity.js:127 paint"},
{(const void*)w12452, "mooncity.js:239 place32"},
{(const void*)w12478, "moonlockview.js:11 role"},
{(const void*)w12514, "moonlockview.js:118 height"},
{(const void*)w12545, "moonsights.js:50 surveyor"},
{(const void*)f12625, "dreamview.js:119 q2"},
{(const void*)w12649, "dreamview.js:159 bouldertrack"},
{(const void*)w12680, "japankit.js:11 span4"},
{(const void*)w12777, "japantokyo.js:25 can3"},
{(const void*)w12804, "japantokyo.js:156 function"},
{(const void*)w12830, "japansights.js:7 lot2"},
{(const void*)f12831, "japansights.js:7 at14"},
{(const void*)w12967, "japanlittles.js:58 stonelantern"},
{(const void*)w13102, "japan.js:8 ribs2"},
{(const void*)w13165, "stamps.js:22 function"},
{(const void*)w13289, "sites.js:23 face"},
{(const void*)w13712, "moon.js:161 function"},
{(const void*)w13727, "moon.js:167 function"},
{(const void*)w13780, "moon.js:238 put6"},
{(const void*)w13895, "cast.js:30 over"},
{(const void*)f13986, "scene.js:100 inTun"},
{(const void*)f14067, "scene.js:152 B12"},
{(const void*)w14083, "scene.js:166 function"},
{(const void*)w14221, "scene.js:342 place"},
{(const void*)w14357, "traffic.js:126 nose"},
{(const void*)w14359, "traffic.js:129 face"},
{(const void*)w14435, "traffic.js:269 function"},
{(const void*)w14453, "traffic.js:289 back"},
{(const void*)w14489, "traffic.js:357 back"},
{(const void*)w14537, "traffic.js:445 stacks"},
{(const void*)w14681, "traffic.js:669 lid"},
{(const void*)w14807, "young.js:40 redTurn"},
{(const void*)f15009, "icons.js:443 s2"},
{(const void*)f15059, "cars3.js:135 H6"},
{(const void*)w15248, "ends.js:4 function"},
{(const void*)w15334, "maker.js:39 skyJob"},
{(const void*)w15362, "rows.js:4 widthOf"},
{(const void*)w15429, "moonview.js:70 at"},
{(const void*)w15436, "moonview.js:85 function"},
{(const void*)w15520, "fall.js:32 begin"},
{(const void*)w15524, "fall.js:36 function"},
{(const void*)w15548, "hall.js:10 function"},
{(const void*)w15600, "view.js:73 function"},
{(const void*)w15609, "view.js:80 function"},
{(const void*)w15615, "view.js:90 function"},
{(const void*)w15761, "cars3.js:2 crank4"},
{(const void*)w15769, "cars2.js:2 speaker4"},
{(const void*)w15836, "glass.js:3 mix12"},
{(const void*)w15888, "scene.js:89 function"},
{(const void*)w16001, "scene.js:512 wants"},
{(const void*)w16024, "scene.js:597 function"},
{(const void*)w16042, "scene.js:622 function"},
{(const void*)w16225, "profile.js:14 function"},
{(const void*)w16246, "garage.js:32 beside5"},
{(const void*)f16250, "garage.js:35 settle3"}, {(const void*)w16250, "garage.js:35 settle3"},
{(const void*)w16412, "surroundlife.js:7 week"},
{(const void*)w16437, "surroundlife.js:33 function"},
{(const void*)w16473, "surroundlife.js:71 function"},
{(const void*)w16479, "surroundlife.js:77 function"},
{(const void*)w16571, "surroundlife.js:174 function"},
{(const void*)w16572, "surroundlife.js:175 function"},
{(const void*)w16648, "surround.js:45 function"},
{(const void*)w16896, "station.js:98 function"},
{(const void*)w17018, "announcer.js:44 now"},
{(const void*)w17137, "stage.js:75 function"},
{(const void*)w17138, "stage.js:75 function"},
{(const void*)w17217, "venue.js:61 lay"},
{(const void*)w17246, "venue.js:108 function"},
{(const void*)f17267, "venue.js:128 q_"}, {(const void*)w17267, "venue.js:128 q_"},
{(const void*)w17272, "venue.js:140 function"},
{(const void*)w17327, "roaddock.js:54 past"},
{(const void*)w17352, "tour.js:5 function"},
{(const void*)w17508, "pad.js:48 function"},
{(const void*)w17537, "builder.js:10 function"},
{(const void*)w17567, "story.js:79 ask"},
{(const void*)w17775, "story.js:435 with"},
{(const void*)w17825, "career.js:14 r2"},
{(const void*)w17874, "career.js:189 function"},
{(const void*)w17943, "career.js:313 learn"},
{(const void*)w18073, "career.js:502 title"},
{(const void*)w18078, "career.js:503 ok"},
{(const void*)w18126, "career.js:571 dyno"},
{(const void*)w18214, "career.js:692 function"},
{(const void*)w18246, "career.js:910 RANK"},
{(const void*)w18257, "career.js:950 kms"},
{(const void*)w18295, "career.js:996 line"},
{(const void*)w18302, "career.js:1000 function"},
{(const void*)w18319, "career.js:1007 function"},
{(const void*)w18331, "career.js:1009 function"},
{(const void*)w18337, "career.js:1012 function"},
{(const void*)w18477, "shoprudy.js:1 DEEP"},
{(const void*)w18616, "shopollie.js:1 LOW"},
{(const void*)w18755, "shopollie.js:151 function"},
{(const void*)w18899, "shophome.js:12 has8"},
{(const void*)w18941, "shophome.js:89 function"},
{(const void*)w19022, "shophome.js:146 function"},
{(const void*)w19041, "shopshed.js:36 shadesOn"},
{(const void*)w19130, "shopshed.js:150 lying4"},
{(const void*)w19165, "shoppaint.js:23 hose"},
{(const void*)w19210, "shoplife.js:21 function"},
{(const void*)w19214, "shoplife.js:23 at"},
{(const void*)w19238, "shoplife.js:28 function"},
{(const void*)w19260, "shoplife.js:36 at"},
{(const void*)w19298, "shoplife.js:48 function"},
{(const void*)w19403, "shop.js:14 readable"},
{(const void*)w19592, "shopdeal.js:60 function"},
{(const void*)w19652, "shopfilm.js:37 hold"},
{(const void*)w19685, "firstplaces.js:17 function"},
{(const void*)w19708, "firstplaces.js:73 function"},
{(const void*)w19863, "firstevening.js:176 function"},
{(const void*)w19926, "tin.js:84 line"},
{(const void*)w19941, "tin.js:104 function"},
{(const void*)w20024, "weekcard.js:55 page3"},
{(const void*)w20141, "weekcard.js:150 live"},
{(const void*)w20168, "weekcard.js:172 cousin"},
{(const void*)w20194, "weekcard.js:186 function"},
{(const void*)w20252, "storyart.js:34 clockface"},
{(const void*)w20407, "storyart.js:132 linenight"},
{(const void*)w20472, "storyart.js:173 function"},
{(const void*)w20585, "storyart.js:213 function"},
{(const void*)w20717, "careerview.js:71 done"},
{(const void*)w20857, "careerview.js:246 wall"},
{(const void*)w20946, "main.js:89 function"},
{(const void*)w20968, "main.js:176 function"},
{(const void*)w20986, "main.js:226 function"},
{(const void*)w21009, "main.js:261 handDown"},
{(const void*)w21084, "main.js:304 atLine"},
{(const void*)w21096, "main.js:322 cycBox"},
{(const void*)w21108, "main.js:337 function"},
{(const void*)w21129, "main.js:360 driver"},
{(const void*)w21153, "main.js:375 controls"},
{(const void*)w21177, "main.js:397 footwork"},
{(const void*)w21211, "main.js:421 labels"},
{(const void*)f21364, "main.js:656 ask2"}, {(const void*)w21364, "main.js:656 ask2"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
