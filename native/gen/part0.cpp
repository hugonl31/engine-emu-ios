#include "game.hpp"
// at19 9644
Value f55(double x_9063, Value out10_9038) { 
Value q2_9064 = element(out10_9038, 0.0);
for (Walk t687(out10_9038); t687.next();) { Value o_9065 = t687.now();
if (less(get(o_9065, NM(7), SITE(335)), Value(x_9063), 2)) {
(void)(q2_9064 = o_9065);
}
}
return q2_9064;
}
// ray 23652
Value f273(Value P15_10597, double t_10598, double r0_10599, Value w0_10600, Value r12_10601, Value w1_10602) { 
double c2_10603 = std::cos(t_10598); double s2_10604 = std::sin(t_10598);
(void)({ const Value t3783 = P15_10597; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10599), w0_10600, c2_10603, s2_10604)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10597; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10601, w1_10602, c2_10603, s2_10604)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// hatOf 24102
Value f312(Value P15_10762, Value tone3_10763, Value d_10752) { Globals& G = *now_; 
return (truthy(P15_10762) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10752, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10763, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10752, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// grad 24780
Value f341(Value S44_11041, Value R6_11042, Value ctx_10745, Value tone3_10763) { 
Value g_11043 = ({ const Value t5279 = ctx_10745; ({ const Value t5280[] = {Value(0.0), R6_11042, Value(0.0), Value((-num(R6_11042)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11041; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11043, S44_11041, tone3_10763}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11043;
}
// long 39713
Value w494(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11994 = c[0]; Value b_11995 = c[1]; Value w_11996 = c[2]; Value h4_11997 = c[3]; Value rise_11998 = c[4]; Value wall6_11999 = c[5]; Value roof6_12000 = c[6]; Value t6827 = c[7]; if (t6827.undef()) t6827 = Value(0.0); Value hip_12001 = t6827; Value t6828 = c[8]; if (t6828.undef()) t6828 = Value(0.5); Value ov5_12002 = t6828; 
(void)({ const Value t6829 = P15_11926->v; ({ const Value t6830[] = {a2_11994, b_11995, w_11996, h4_11997, wall6_11999}; invoke(t6829, NM(476), SITE(4261), t6830, uint32_t(5)); }); });
(void)({ const Value t6831 = P15_11926->v; ({ const Value t6832[] = {listed({listed({Value((num(a2_11994) - num(ov5_12002))), Value((num(add(b_11995, h4_11997)) - 0.2))}), listed({add(Value((num(a2_11994) - (num(ov5_12002) * 0.4))), hip_12001), add(add(b_11995, h4_11997), rise_11998)}), listed({Value((num(({ Value t6833 = add(a2_11994, w_11996); add(t6833, Value((num(ov5_12002) * 0.4))); })) - num(hip_12001))), add(add(b_11995, h4_11997), rise_11998)}), listed({add(add(a2_11994, w_11996), ov5_12002), Value((num(add(b_11995, h4_11997)) - 0.2))})}), ({ const Value t6834 = P15_11926->v; ({ const Value t6835[] = {roof6_12000}; invoke(t6834, NM(565), SITE(4262), t6835, uint32_t(1)); }); })}; invoke(t6831, NM(562), SITE(4263), t6832, uint32_t(2)); }); });
return undefined;
}
// put7 39840
Value f506(Value l_12111, Value q2_12112, double al_12113, Value c2_11908, Value X_11919, Value a2_12092, double T7_12100, Value Y_11920, Value b_12093, Value css12_11909, Value x_11915, Box* ox_11925, double m3_11913, Value dir_11914, double y_11916) { 
if ((!truthy(({ Value t7054; t7054 = ({ const Value t7055 = l_12111; if (t7055.none()) goto L7053; lengthOf(t7055, SITE(4368)); }); L7053: t7054; })) || (al_12113 < 0.03))) {
return undefined;
}
(void)({ const Value t7056 = c2_11908; invoke(t7056, NM(119), SITE(4369), nullptr, uint32_t(0)); });
for (Walk t7057(l_12111); t7057.next();) { Value p_12114 = t7057.now();
{ double e_12115 = 0.0;
for (; ({ double t7059 = e_12115; less(Value(t7059), lengthOf(p_12114, SITE(4370)), 0); }); (e_12115 = (e_12115 + 1.0))) {
(void)({ const Value t7060 = c2_11908; const Value t7061 = element(t7060, (truthy(e_12115) ? TX(257) : TX(258))); ({ const Value t7062[] = {({ Value t7063 = f478(a2_12092, x_11915, ox_11925, m3_11913, dir_11914); add(t7063, Value((num(element(element(p_12114, e_12115), 0.0)) * T7_12100))); }), Value(({ double t7064 = f479(b_12093, y_11916, m3_11913); (t7064 - (num(element(element(p_12114, e_12115), 1.0)) * T7_12100)); }))}; call(t7061, t7060, t7062, uint32_t(2)); }); });
} }
}
(void)({ const Value t7066 = ({ const Value t7065[] = {q2_12112, Value(al_12113)}; call(css12_11909, undefined, t7065, uint32_t(2)); }); set(c2_11908, NM(27), t7066, SITE(4371)); t7066; });
(void)({ const Value t7067 = c2_11908; invoke(t7067, NM(204), SITE(4372), nullptr, uint32_t(0)); });
return undefined;
}
// function 41328
Value w561(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12649 = c.fn->held_()[0]; const Value dom_12660 = c.fn->held_()[1]; const Value c2_12657 = c.fn->held_()[2];  Value a2_12673 = c[0]; Value b_12674 = c[1]; 
return Value(({ Value t8129 = f559(1.0, ({ const Value t8125 = G.NAMES3_1227; ({ const Value t8126[] = {a2_12673}; invoke(t8125, NM(229), SITE(5081), t8126, uint32_t(1)); }); }), world_12649, dom_12660, c2_12657); (num(t8129) - num(f559(1.0, ({ const Value t8127 = G.NAMES3_1227; ({ const Value t8128[] = {b_12674}; invoke(t8127, NM(229), SITE(5082), t8128, uint32_t(1)); }); }), world_12649, dom_12660, c2_12657))); }));
}
// function 48526
Value w668(const Call& c) { (void)c;     Value q2_13455 = c[0]; 
return Value((((equal(get(q2_13455, NM(83), SITE(6168)), TX(61)) || equal(get(q2_13455, NM(83), SITE(6169)), TX(495))) || equal(get(q2_13455, NM(83), SITE(6170)), TX(62))) || equal(get(q2_13455, NM(83), SITE(6171)), TX(369))));
}
// down5 48621
Value f672(Value x2_13599, Value Hb_13531, Box* peak3_13537, Box* top3_13538, Value run9_13595) { Globals& G = *now_; 
return add(Hb_13531, Value(({ double t10427 = (num(peak3_13537->v) - num(Hb_13531)); (t10427 * num(({ const Value t10424[] = {Value(({ double t10426 = (num(({ Value t10425 = top3_13538->v; add(t10425, element(run9_13595, 1.0)); })) - num(x2_13599)); (t10426 / num(element(run9_13595, 1.0))); }))}; call(G.clamp4_264, undefined, t10424, uint32_t(1)); }))); })));
}
// near14 48569
Value f752(Value id_13911, Box* N8_13474, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
double j_13912 = std::floor((num(id_13911) / num(N8_13474->v))); double i_13913 = (num(id_13911) - (j_13912 * num(N8_13474->v))); Value l_13914 = f746(Value(j_13912), journeys9_13466, JOURNEYS_13460, seed2_13456);
return (((i_13913 < 0.0) || less(Value(i_13913), lengthOf(l_13914, SITE(6712)), 3)) ? null : element(l_13914, i_13913));
}
// disc2 56939
Value f948(Value X_15281, Value Y_15282, Value R7_15283, Value col_15284, Value ink2_15285, Box* few2_15211, Value got_15212, Value c2_15185, bool big4_15198, Value line10_15195, double w_15192) { Globals& G = *now_; if (missing(ink2_15285)) ink2_15285 = Value(true); 
if (truthy(({ const Value t13485 = few2_15211->v; !truthy(t13485) ? t13485 : Value(!truthy(ink2_15285)); }))) {
return ({ ({ const Value t13486 = got_15212; ({ const Value t13487[] = {listed({listed({listed({X_15281, Y_15282})}), Value((2.0 * num(R7_15283))), col_15284, Value(false)})}; invoke(t13486, NM(2), SITE(8794), t13487, uint32_t(1)); }); }); undefined; });
}
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13488 = c2_15185; invoke(t13488, NM(119), SITE(8795), nullptr, uint32_t(0)); });
(void)({ const Value t13489 = c2_15185; ({ const Value t13490[] = {X_15281, Y_15282, R7_15283, Value(0.0), Value(G.TAU16_1841)}; invoke(t13489, NM(275), SITE(8796), t13490, uint32_t(5)); }); });
(void)({ const Value t13491 = col_15284; set(c2_15185, NM(27), t13491, SITE(8797)); t13491; });
(void)({ const Value t13492 = c2_15185; invoke(t13492, NM(204), SITE(8798), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13493 = ink2_15285; !truthy(t13493) ? t13493 : Value(big4_15198); }))) {
{
(void)({ const Value t13494 = line10_15195; set(c2_15185, NM(289), t13494, SITE(8799)); t13494; });
(void)({ const double t13495 = (0.7 * w_15192); set(c2_15185, NM(290), Value(t13495), SITE(8800)); t13495; });
(void)({ const Value t13496 = c2_15185; invoke(t13496, NM(291), SITE(8801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w948(const Call& c) { (void)c; Box* few2_15211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15212 = c.fn->held_()[1]; const Value c2_15185 = c.fn->held_()[2]; const bool big4_15198 = truthy(c.fn->held_()[3]); const Value line10_15195 = c.fn->held_()[4]; const double w_15192 = num(c.fn->held_()[5]); return Value(f948(c[0], c[1], c[2], c[3], c[4], few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192)); }
// probe 57642
Value w1041(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value it_15363 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ Value t14217 = listed({listed({Value((num(x_15361) - 0.05)), y_15362}), listed({add(x_15361, Value(0.2)), Value((num(y_15362) - 0.06))})}); f964(t14217, 0.02, ({ const Value t14216[] = {TX(852)}; call(tint4_15353, undefined, t14216, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14218[] = {Value((num(x_15361) - 0.05)), y_15362, Value(0.03), it_15363, Value(false)}; call(disc2_15357, undefined, t14218, uint32_t(5)); });
return undefined;
}
// function 63571
Value w1308(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17214 = c.fn->held_()[0];  Value B14_17259 = c[0]; 
for (Walk t19866(listed({listed({Value((G.BIN_2121 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2121 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19866.next();) { const Value t19867 = listOf(t19866.now()); Value x_17260 = element(t19867, 0.0); Value col_17261 = element(t19867, 1.0);
{
(void)({ const Value t19868 = B14_17259; ({ const Value t19869[] = {x_17260, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19870[] = {col_17261}; call(P15_17214, undefined, t19870, uint32_t(1)); })}; invoke(t19868, NM(120), SITE(12624), t19869, uint32_t(5)); }); });
(void)({ const Value t19871 = B14_17259; ({ const Value t19872[] = {listed({listed({Value((num(x_17260) - 0.04)), Value(0.84)}), listed({add(x_17260, Value(0.04)), Value(1.0)}), listed({add(x_17260, Value(0.38)), Value(1.0)}), listed({add(x_17260, Value(0.46)), Value(0.84)})}), ({ const Value t19873[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17214, undefined, t19873, uint32_t(1)); })}; invoke(t19871, NM(581), SITE(12625), t19872, uint32_t(2)); }); });
}
}
return undefined;
}
// function 64177
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17483 = c[0]; 
Value l_17484 = ({ const Value t20768[] = {S44_17483, TX(1398), ({ const Value t20769 = S44_17483; ({ const Value t20770[] = {Value(3.0), Value(4.0)}; invoke(t20769, NM(1132), SITE(13091), t20770, uint32_t(2)); }); })}; call(G.group2_2145, undefined, t20768, uint32_t(3)); });
(void)(co_await Each{({ const Value t20771 = S44_17483; ({ Arr* t20772 = array(1); spread(t20772, ({ const Value t20773 = l_17484; ({ const Value t20774[] = {Value(function(w1360, "", 2, {S44_17483}, 2))}; invoke(t20773, NM(16), SITE(13092), t20774, uint32_t(1)); }); })); const Value t20772r = invoke(t20771, NM(292), SITE(13093), t20772->a, uint32_t(t20772->n)); keep(t20772); t20772r; }); })});
(void)({ const Value t20775 = l_17484; ({ const Value t20776[] = {Value(function(w1361, "", 2, {l_17484}, 2))}; invoke(t20775, NM(21), SITE(13094), t20776, uint32_t(1)); }); });
{ double r4_17489 = 0.0;
for (; (r4_17489 < 4.0); (r4_17489 = (r4_17489 + 1.0))) {
{
(void)(co_await Each{({ const Value t20778 = S44_17483; ({ Arr* t20779 = array(1); spread(t20779, ({ const Value t20780 = l_17484; ({ const Value t20781[] = {Value(function(w1362, "", 1, {S44_17483}, 2))}; invoke(t20780, NM(16), SITE(13095), t20781, uint32_t(1)); }); })); const Value t20779r = invoke(t20778, NM(292), SITE(13096), t20779->a, uint32_t(t20779->n)); keep(t20779); t20779r; }); })});
if (truthy(({ const Value t20782 = S44_17483; ({ const Value t20783[] = {Value(0.5)}; invoke(t20782, NM(124), SITE(13097), t20783, uint32_t(1)); }); }))) {
(void)({ const Value t20784 = S44_17483; ({ const Value t20785[] = {TX(1180), Value((-18.0)), element(l_17484, 0.0)}; invoke(t20784, NM(1117), SITE(13098), t20785, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20788 = get(S44_17483, NM(1062), SITE(13099)); !truthy(t20788) ? t20788 : ({ const Value t20786 = S44_17483; ({ const Value t20787[] = {Value(0.6)}; invoke(t20786, NM(124), SITE(13100), t20787, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20789 = element(l_17484, 0.0); ({ const Value t20790[] = {TX(1261), Value(2.0), made(SHAPE(273), {Value((({ Value t20791 = get(get(S44_17483, NM(1062), SITE(13101)), NM(7), SITE(13102)); less(t20791, get(element(l_17484, 0.0), NM(7), SITE(13103)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20789, NM(1135), SITE(13104), t20790, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20792 = S44_17483; ({ Arr* t20793 = array(1); spread(t20793, ({ const Value t20794 = l_17484; ({ const Value t20795[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20794, NM(16), SITE(13105), t20795, uint32_t(1)); }); })); const Value t20793r = invoke(t20792, NM(292), SITE(13106), t20793->a, uint32_t(t20793->n)); keep(t20793); t20793r; }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64414
Value w1409(const Call& c) { (void)c;     Value a2_17582 = c[0]; 
return ({ const Value t21271 = a2_17582; ({ const Value t21272[] = {Value(1.0)}; invoke(t21271, NM(143), SITE(13428), t21272, uint32_t(1)); }); });
}
// function 64430
static Sleeper g1415(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17591 = c[0]; 
Value a2_17592 = ({ const Value t21323 = S44_17591; ({ const Value t21324[] = {({ Obj* t21325 = object(12); copyInto(t21325, ({ const Value t21326 = S44_17591; ({ const Value t21327[] = {TX(1119)}; invoke(t21326, NM(425), SITE(13457), t21327, uint32_t(1)); }); })); t21325->put(NM(460), TX(1447)); t21325->put(NM(258), TX(1447)); t21325->put(NM(138), TX(778)); t21325->put(NM(884), TX(1447)); t21325->put(NM(286), Value(1.0)); t21325->put(NM(283), TX(939)); t21325->put(NM(297), Value(0.0)); t21325->put(NM(900), Value(0.0)); t21325->put(NM(506), Value(0.0)); t21325->put(NM(466), Value(0.0)); t21325->put(NM(462), Value(0.0)); Value{t21325}; }), TX(78)}; invoke(t21323, NM(1133), SITE(13458), t21324, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21328 = a2_17592; ({ const Value t21329[] = {get(S44_17591, NM(7), SITE(13459)), get(S44_17591, NM(493), SITE(13460))}; invoke(t21328, NM(1131), SITE(13461), t21329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21330 = a2_17592; ({ const Value t21331[] = {TX(1429), Value(4.0)}; invoke(t21330, NM(1135), SITE(13462), t21331, uint32_t(2)); }); })});
(void)({ const Value t21332 = S44_17591; ({ const Value t21333[] = {TX(1185), Value((-14.0)), a2_17592}; invoke(t21332, NM(1117), SITE(13463), t21333, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21334 = a2_17592; ({ const Value t21335[] = {TX(925), Value(1.6)}; invoke(t21334, NM(1135), SITE(13464), t21335, uint32_t(2)); }); })});
Value l_17593 = ({ const Value t21336[] = {S44_17591, listed({TX(1342), TX(1118), TX(1165)}), Value(2.0), TX(9)}; call(G.group2_2145, undefined, t21336, uint32_t(4)); });
(void)(co_await Each{({ const Value t21337 = S44_17591; ({ Arr* t21338 = array(1); spread(t21338, ({ const Value t21339 = l_17593; ({ const Value t21340[] = {Value(function(w1416, "", 2, {S44_17591}, 2))}; invoke(t21339, NM(16), SITE(13465), t21340, uint32_t(1)); }); })); const Value t21338r = invoke(t21337, NM(292), SITE(13466), t21338->a, uint32_t(t21338->n)); keep(t21338); t21338r; }); })});
(void)({ const Value t21341 = l_17593; ({ const Value t21342[] = {Value(function(w1417, "", 1, {}, 2))}; invoke(t21341, NM(21), SITE(13467), t21342, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21343 = S44_17591; ({ Arr* t21344 = array(2); t21344->push(({ const Value t21345 = a2_17592; ({ const Value t21346[] = {TX(1184), Value(7.0), made(SHAPE(182), {TX(1448)})}; invoke(t21345, NM(1135), SITE(13468), t21346, uint32_t(3)); }); })); spread(t21344, ({ const Value t21347 = l_17593; ({ const Value t21348[] = {Value(function(w1418, "", 1, {S44_17591}, 2))}; invoke(t21347, NM(16), SITE(13469), t21348, uint32_t(1)); }); })); const Value t21344r = invoke(t21343, NM(292), SITE(13470), t21344->a, uint32_t(t21344->n)); keep(t21344); t21344r; }); })});
(void)({ const Value t21349 = S44_17591; ({ const Value t21350[] = {TX(1236), Value((-14.0)), element(l_17593, 0.0)}; invoke(t21349, NM(1117), SITE(13471), t21350, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21351 = a2_17592; ({ const Value t21352[] = {TX(1364), Value(2.0)}; invoke(t21351, NM(1135), SITE(13472), t21352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21353 = S44_17591; ({ Arr* t21354 = array(2); t21354->push(({ const Value t21355 = a2_17592; ({ const Value t21356[] = {Value((-1.0))}; invoke(t21355, NM(143), SITE(13473), t21356, uint32_t(1)); }); })); spread(t21354, ({ const Value t21357 = l_17593; ({ const Value t21358[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21357, NM(16), SITE(13474), t21358, uint32_t(1)); }); })); const Value t21354r = invoke(t21353, NM(292), SITE(13475), t21354->a, uint32_t(t21354->n)); keep(t21354); t21354r; }); })});
co_return undefined;
}
Value w1415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65120
static Sleeper g1533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17835 = c[0]; 
Value a2_17836 = ({ const Value t22861 = S44_17835; ({ const Value t22862[] = {TX(1119)}; invoke(t22861, NM(1133), SITE(14517), t22862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22863 = a2_17836; ({ const Value t22864[] = {Value((num(get(S44_17835, NM(7), SITE(14518))) - 0.5)), get(S44_17835, NM(493), SITE(14519)), made(SHAPE(271), {Value(0.8)})}; invoke(t22863, NM(1131), SITE(14520), t22864, uint32_t(3)); }); })});
(void)({ const Value t22865 = S44_17835; ({ const Value t22866[] = {TX(1513), get(S44_17835, NM(7), SITE(14521)), get(S44_17835, NM(493), SITE(14522)), Value(200.0), made(SHAPE(280), {({ const Value t22867 = S44_17835; ({ const Value t22868[] = {TX(1284), TX(1514), TX(1283)}; invoke(t22867, NM(1132), SITE(14523), t22868, uint32_t(3)); }); })})}; invoke(t22865, NM(1144), SITE(14524), t22866, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22869 = a2_17836; ({ const Value t22870[] = {TX(1129), Value(3.0)}; invoke(t22869, NM(1135), SITE(14525), t22870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22871 = a2_17836; ({ const Value t22872[] = {TX(1071), Value(3.0), made(SHAPE(182), {TX(1075)})}; invoke(t22871, NM(1135), SITE(14526), t22872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22873 = a2_17836; ({ const Value t22874[] = {Value(0.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22873, NM(143), SITE(14527), t22874, uint32_t(2)); }); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65184
static Sleeper g1538(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17849 = c.fn->held_()[0]; Box* i_17851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22928 = S44_17849; ({ const Value t22929[] = {Value((num(i_17851->v) * 0.5))}; invoke(t22928, NM(1074), SITE(14562), t22929, uint32_t(1)); }); })});
Value a2_17852 = ({ const Value t22930 = S44_17849; ({ const Value t22931[] = {TX(1131), TX(78), get(G.Z_2163, NM(496), SITE(14563))}; invoke(t22930, NM(1133), SITE(14564), t22931, uint32_t(3)); }); });
(void)({ const Value t22933 = ({ const Value t22932 = TX(286); set(a2_17852, NM(361), t22932, SITE(14565)); t22932; }); set(a2_17852, NM(723), t22933, SITE(14566)); t22933; });
if (equal(i_17851->v, Value(0.0))) {
(void)({ const Value t22934 = S44_17849; ({ const Value t22935[] = {TX(1440), Value((-14.0)), a2_17852}; invoke(t22934, NM(1117), SITE(14567), t22935, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22936 = a2_17852; ({ const Value t22937[] = {({ Value t22943 = get(a2_17852, NM(7), SITE(14568)); add(t22943, Value(({ Value t22942 = ({ const Value t22938 = S44_17849; ({ const Value t22939[] = {Value((-1.0)), Value(1.0)}; invoke(t22938, NM(1132), SITE(14569), t22939, uint32_t(2)); }); }); (num(t22942) * num(({ const Value t22940 = S44_17849; ({ const Value t22941[] = {Value(3.0), Value(5.0)}; invoke(t22940, NM(126), SITE(14570), t22941, uint32_t(2)); }); }))); }))); }), get(G.Z_2163, NM(496), SITE(14571)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t22936, NM(1131), SITE(14572), t22937, uint32_t(3)); }); })});
(void)({ const double t22944 = 0.0; set(a2_17852, NM(723), Value(t22944), SITE(14573)); t22944; });
(void)(co_await Each{({ const Value t22945 = a2_17852; ({ const Value t22946[] = {TX(117), ({ const Value t22947 = S44_17849; ({ const Value t22948[] = {Value(5.0), Value(9.0)}; invoke(t22947, NM(126), SITE(14574), t22948, uint32_t(2)); }); })}; invoke(t22945, NM(1135), SITE(14575), t22946, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22949 = a2_17852; ({ const Value t22950[] = {TX(1183), Value(6.0), made(SHAPE(182), {TX(498)})}; invoke(t22949, NM(1135), SITE(14576), t22950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22951 = a2_17852; invoke(t22951, NM(143), SITE(14577), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66552
static Sleeper g1692(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18204 = c[0]; Value l_18205 = c[1]; Value T6_18206 = c[2]; 
if (truthy(get(S44_18204, NM(1176), SITE(16486)))) {
co_return undefined;
}
(void)({ const bool t25783 = true; set(S44_18204, NM(1176), Value(t25783), SITE(16487)); t25783; });
Value k_18207 = (equal(get(get(S44_18204, NM(219), SITE(16492)), NM(104), SITE(16493)), TX(47)) ? TX(1015) : (equal(get(get(S44_18204, NM(219), SITE(16490)), NM(104), SITE(16491)), TX(493)) ? TX(1327) : (equal(get(get(S44_18204, NM(219), SITE(16488)), NM(104), SITE(16489)), TX(509)) ? TX(1482) : TX(1451)))); Value b_18208 = ({ const Value t25784 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25785[] = {Value(function(w1693, "", 1, {S44_18204, k_18207, T6_18206}, 2))}; invoke(t25784, NM(16), SITE(16494), t25785, uint32_t(1)); }); });
(void)({ const Value t25786 = b_18208; ({ const Value t25787[] = {Value(function(w1694, "", 2, {S44_18204, k_18207, T6_18206}, 2))}; invoke(t25786, NM(21), SITE(16495), t25787, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25788 = element(l_18205, 0.0); ({ const Value t25789[] = {TX(1390), Value(1.6), made(SHAPE(182), {TX(1123)})}; invoke(t25788, NM(1135), SITE(16496), t25789, uint32_t(3)); }); })});
co_return undefined;
}
Value w1692(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1692(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 67150
static Sleeper g1766(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18405 = c[0]; Value p_18406 = c[1]; Value x12_18407 = c[2]; Value up1_18408 = c[3]; Value high4_18409 = c[4]; 
Value x02_18410 = get(p_18406, NM(7), SITE(17327)); Value u0_18411 = ({ const Value t27061 = get(p_18406, NM(145), SITE(17328)); truthy(t27061) ? t27061 : Value(0.0); }); double g_18412 = 1.62; double T1_18413 = std::sqrt(((2.0 * num(high4_18409)) / g_18412)); double T22_18414 = std::sqrt(((2.0 * (num(add(high4_18409, u0_18411)) - num(up1_18408))) / g_18412)); double T6_18415 = (T1_18413 + T22_18414); double v_18416 = (g_18412 * T1_18413);
double t_18417 = 0.0;
while ((t_18417 < T6_18415)) {
{
(void)(t_18417 = Jmin(T6_18415, num(({ double t27062 = t_18417; add(Value(t27062), (co_await Rest{undefined})); }))));
(void)({ const Value t27064 = add(x02_18410, Value((({ double t27063 = (num(x12_18407) - num(x02_18410)); (t27063 * t_18417); }) / T6_18415))); set(p_18406, NM(7), t27064, SITE(17329)); t27064; });
(void)({ const double t27068 = ({ Value t27067 = (less(up1_18408, u0_18411, 0) ? up1_18408 : Value(0.0)); Jmax(num(t27067), ({ Value t27066 = add(u0_18411, Value((v_18416 * t_18417))); (num(t27066) - ({ double t27065 = ((g_18412 / 2.0) * t_18417); (t27065 * t_18417); })); })); }); set(p_18406, NM(145), Value(t27068), SITE(17330)); t27068; });
}
}
(void)({ const Value t27069 = up1_18408; set(p_18406, NM(145), t27069, SITE(17331)); t27069; });
co_return Value(T6_18415);
}
Value w1766(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1766(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78667
Value w2065(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20531 = c.fn->held_()[0];  Value p2_20550 = c[0]; 
return ({ const Value t33101[] = {p2_20550, Value(0.05), Value(less(hot3_20531, Value(0.7), 1))}; call(G.spud_2491, undefined, t33101, uint32_t(3)); });
}
// function 79282
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0]; const double line10_20795 = num(c.fn->held_()[1]); const Value S44_20794 = c.fn->held_()[2];  Value X_20798 = c[0]; Value t_20799 = c[1]; Value i_20800 = c[2]; 
double r4_20801 = (0.05 + (0.17 * Jpow(num(({ const Value t33685[] = {sd_20666, Value(1032.0), i_20800}; call(G.hash_268, undefined, t33685, uint32_t(3)); })), 2.2))); double v_20802 = ({ double t33688 = (line10_20795 + (0.5 * num(({ const Value t33686[] = {sd_20666, Value(1010.0), Value((num(X_20798) / 13.0))}; call(G.noise_269, undefined, t33686, uint32_t(3)); })))); (t33688 + ((num(({ const Value t33687[] = {sd_20666, Value(1033.0), i_20800}; call(G.hash_268, undefined, t33687, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20802 < (num(t_20799) - 0.6))) {
(void)({ const Value t33689 = S44_20794; ({ const Value t33690[] = {listed({X_20798, Value(v_20802), Value(r4_20801), i_20800})}; invoke(t33689, NM(2), SITE(21616), t33690, uint32_t(1)); }); });
}
return undefined;
}
// strong 80124
double f2168(Value p_21298) { 
return (0.36 + (0.64 * num(p_21298)));
}
// function 80886
Value w2252(const Call& c) { (void)c;   const Value M0_21700 = c.fn->held_()[0]; const double grey2_21679 = num(c.fn->held_()[1]); const Value land2_21703 = c.fn->held_()[2]; const Value dusty2_21681 = c.fn->held_()[3]; const Value share__21688 = c.fn->held_()[4];  Value o_21838 = c[0]; 
return f2251(o_21838, M0_21700, grey2_21679, land2_21703, dusty2_21681, share__21688);
}
// cone 81290
Value f2268(Value K2_22050, Value x_22051, double y02_22052, double y12_22053, double w0_22054, double w1_22055, Value col_22056, double a2_22057) { 
if ((a2_22057 < 0.008)) {
return undefined;
}
const Value t35766 = K2_22050; needObject(t35766); Value c2_22058 = get(t35766, NM(186), SITE(22772)); Value css12_22059 = get(t35766, NM(555), SITE(22773)); Value g_22060 = ({ const Value t35767 = c2_22058; ({ const Value t35768[] = {Value(0.0), Value(y02_22052), Value(0.0), Value(y12_22053)}; invoke(t35767, NM(301), SITE(22774), t35768, uint32_t(4)); }); });
double q2_22061 = ((a2_22057 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35769 = g_22060; ({ const Value t35770[] = {Value(0.0), ({ const Value t35771[] = {col_22056, Value(((a2_22057 * 0.42) * q2_22061))}; call(css12_22059, undefined, t35771, uint32_t(2)); })}; invoke(t35769, NM(45), SITE(22775), t35770, uint32_t(2)); }); });
(void)({ const Value t35772 = g_22060; ({ const Value t35773[] = {Value(0.45), ({ const Value t35774[] = {col_22056, Value(((a2_22057 * 0.26) * q2_22061))}; call(css12_22059, undefined, t35774, uint32_t(2)); })}; invoke(t35772, NM(45), SITE(22776), t35773, uint32_t(2)); }); });
(void)({ const Value t35775 = g_22060; ({ const Value t35776[] = {Value(1.0), ({ const Value t35777[] = {col_22056, Value(((a2_22057 * 0.14) * q2_22061))}; call(css12_22059, undefined, t35777, uint32_t(2)); })}; invoke(t35775, NM(45), SITE(22777), t35776, uint32_t(2)); }); });
(void)({ const Value t35778 = g_22060; set(c2_22058, NM(27), t35778, SITE(22778)); t35778; });
double n3_22062 = ((a2_22057 > 0.04) ? 7.0 : 3.0);
{ double i_22063 = 1.0;
for (; (i_22063 <= n3_22062); (i_22063 = (i_22063 + 1.0))) {
{
double e_22064 = (i_22063 / n3_22062);
(void)({ const Value t35780 = c2_22058; invoke(t35780, NM(119), SITE(22779), nullptr, uint32_t(0)); });
(void)({ const Value t35781 = c2_22058; ({ const Value t35782[] = {Value((num(x_22051) - w0_22054)), Value(y02_22052)}; invoke(t35781, NM(326), SITE(22780), t35782, uint32_t(2)); }); });
(void)({ const Value t35783 = c2_22058; ({ const Value t35784[] = {add(x_22051, Value(w0_22054)), Value(y02_22052)}; invoke(t35783, NM(276), SITE(22781), t35784, uint32_t(2)); }); });
(void)({ const Value t35785 = c2_22058; ({ const Value t35786[] = {add(x_22051, Value((w1_22055 * e_22064))), Value(y12_22053)}; invoke(t35785, NM(276), SITE(22782), t35786, uint32_t(2)); }); });
(void)({ const Value t35787 = c2_22058; ({ const Value t35788[] = {Value((num(x_22051) - (w1_22055 * e_22064))), Value(y12_22053)}; invoke(t35787, NM(276), SITE(22783), t35788, uint32_t(2)); }); });
(void)({ const Value t35789 = c2_22058; invoke(t35789, NM(204), SITE(22784), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// drawRoad 82132
Value f2277(Value c2_22125_p, Value box11_22126, Value world_22127, Value st6_22128) { Globals& G = *now_; Box* c2_22125 = box(c2_22125_p); Box* rests_22129 = box();
Box* w_22130 = box();
Box* mo_22132 = box();
Box* own9_22133 = box();
Box* vel_22134 = box();
Box* v_22135 = box();
Box* dz_22138 = box();
Box* RG_22139 = box();
Box* time_22140 = box();
Box* gone__22141 = box();
Box* turn8_22142 = box();
Box* land2_22143 = box();
Box* len3_22144 = box();
Box* k_22145 = box();
Box* f3_22146 = box();
Box* s2_22148 = box();
Box* bored_22150 = box();
Box* here3_22153 = box();
Box* eye5_22154 = box();
Box* H0_22155 = box();
Box* carX_22156 = box();
Box* yh_22158 = box();
Box* bot_22159 = box();
Box* right2_22160 = box();
Box* PX_22161 = box();
Box* PY_22162 = box();
Box* view10_22163 = box();
Box* sky3_22164 = box();
Box* sunEl_22165 = box();
Box* sunD_22166 = box();
Box* sunX_22167 = box();
Box* behind6_22168 = box();
Box* facing_22170 = box();
Box* doy_22172 = box();
Box* autumn2_22173 = box();
Box* bare6_22174 = box();
Box* snow2_22175 = box();
Box* white2_22177 = box();
Box* ra_22178 = box();
Box* rb_22179 = box();
Box* rt_22180 = box();
Box* here__22181 = box();
Box* L5_22183 = box();
Box* WX_22184 = box();
Box* SUN2_22185 = box();
Box* SOFT11_22186 = box();
Box* CASTS_22187 = box();
Box* ROW8_22188 = box();
Box* onGround_22189 = box();
Box* bore2_22190 = box();
Box* need3_22191 = box();
Box* lampK_22193 = box();
Box* highK_22194 = box();
Box* stopK_22195 = box();
Box* lamps4_22196 = box();
Box* glare2_22200 = box();
Box* hour_22201 = box();
Box* thick_22202 = box();
Box* win3_22205 = box();
Box* now4_22208 = box();
Box* LEAFS2_22211 = box();
Box* GOLDS_22212 = box();
Box* snowy7_22215 = box();
Box* frost_22216 = box();
Box* dry6_22217 = box();
Box* ground8_22219 = box();
Box* rock3_22220 = box();
Box* pale2_22221 = box();
Box* line10_22222 = box();
Box* airy2_22224 = box();
Box* tone3_22226 = box();
Box* smear_22227 = box();
Box* SP_22228 = box();
Box* dew_22229 = box();
Box* big4_22230 = box();
Box* note2_22231 = box();
Box* kit__22233 = box();
Box* keep4_22237 = box();
Box* water5_22242 = box();
Box* inTunnel_22243 = box();
Box* seaNow_22251 = box();
Box* FARS2_22256 = box();
Box* motor_22257 = box();
Box* X0_22261 = box();
Box* X1_22262 = box();
Box* LIT6_22268 = box();
Box* near14_22277 = box();
Box* tunnels_22279 = box();
Box* stations_22280 = box();
Box* stop2_22281 = box();
Box* blocked_22283 = box();
Box* clearOf_22284 = box();
Box* Y_22293 = box();
Box* B14_22294 = box();
Box* hot3_22377 = box();
Box* long4_22379 = box();
Box* offAt_22380 = box();
Box* T6_22389 = box();
Box* out10_22390 = box();
Box* zMe_22391 = box();
Box* me_22392 = box();
Box* stage2_22402 = box();
Box* carY_22403 = box();
Box* myX_22404 = box();
Box* pitch_22405 = box();
Box* mine7_22409 = box();
Box* across4_22309 = box();
Box* lives_22346 = box();
Box* looks_22349 = box();
Box* folk4_22350 = box();
Box* stroll2_22351 = box();
Box* animal_22352 = box();
Box* herd_22354 = box();
Box* dust2_22355 = box();
Box* blinkOn_22356 = box();
Box* along4_22357 = box();
Box* board10_22383 = box();
Box* ride6_22396 = box();
Box* veh_22398 = box();
Box* headlamp_22400 = box();
across4_22309->v = Value(function(w2330, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 0));
Value forest_22316 = Value(function(w2343, "forest", 6, {world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(Y_22293), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(B14_22294), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(SP_22228), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(snowy7_22215), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 0));
Value fronts14_22329 = Value(function(w2384, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), world_22127, Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
Value trees4_22335 = Value(function(w2398, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), world_22127, Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(blocked_22283), 0), st6_22128, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22212), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(SUN2_22185), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(onGround_22189), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(CASTS_22187), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22211), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(sunD_22166), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(ROW8_22188), 0), Value(reinterpret_cast<uint64_t>(tunnels_22279), 0), Value(reinterpret_cast<uint64_t>(stations_22280), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(snowy7_22215), 0), Value(reinterpret_cast<uint64_t>(behind6_22168), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0)}, 0));
Value rested_22344 = Value(function(w2447, "rested", 3, {world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0)}, 0));
lives_22346->v = Value(function(w2452, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(rests_22129), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22211), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), st6_22128, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(gone__22141), 0), Value(reinterpret_cast<uint64_t>(snowy7_22215), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(need3_22191), 0), Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(facing_22170), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0)}, 0));
looks_22349->v = Value(function(w2461, "looks", 1, {world_22127, Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 0));
folk4_22350->v = Value(function(w2463, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
stroll2_22351->v = Value(function(w2465, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
animal_22352->v = Value(function(w2466, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
herd_22354->v = Value(function(w2470, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(note2_22231), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
dust2_22355->v = Value(function(w2472, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128}, 0));
blinkOn_22356->v = Value(function(w2473, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22140), 0)}, 0));
along4_22357->v = Value(function(w2474, "along4", 3, {}, 0));
Value rail4_22373 = Value(function(w2504, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 0));
Value posts3_22381 = Value(function(w2523, "posts3", 2, {Value(reinterpret_cast<uint64_t>(offAt_22380), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), world_22127, Value(reinterpret_cast<uint64_t>(blocked_22283), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(stop2_22281), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(hot3_22377), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(long4_22379), 0), Value(reinterpret_cast<uint64_t>(stage2_22402), 0), Value(reinterpret_cast<uint64_t>(tunnels_22279), 0), Value(reinterpret_cast<uint64_t>(stations_22280), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(highK_22194), 0)}, 0));
board10_22383->v = Value(function(w2528, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 0));
Value laneTxt_22384 = Value(function(w2529, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 0));
Value sign4_22385 = Value(function(w2530, "sign4", 2, {world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(board10_22383), 0), st6_22128, Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
ride6_22396->v = Value(function(w2543, "ride6", 2, {world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(need3_22191), 0), Value(reinterpret_cast<uint64_t>(bore2_22190), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(onGround_22189), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(eye5_22154), 0), Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(rests_22129), 0), Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(facing_22170), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0)}, 0));
veh_22398->v = Value(function(w2545, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(rests_22129), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), world_22127, Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(need3_22191), 0), Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(facing_22170), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 0));
headlamp_22400->v = Value(function(w2558, "headlamp", 8, {world_22127, Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 0));
Value self2_22410 = Value(function(w2560, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(highK_22194), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(zMe_22391), 0), world_22127, Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(me_22392), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(myX_22404), 0), Value(reinterpret_cast<uint64_t>(carY_22403), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(stopK_22195), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(bored_22150), 0), st6_22128, Value(reinterpret_cast<uint64_t>(T6_22389), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(pitch_22405), 0), Value(reinterpret_cast<uint64_t>(mine7_22409), 0), Value(reinterpret_cast<uint64_t>(out10_22390), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(bore2_22190), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(onGround_22189), 0), Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(eye5_22154), 0)}, 0));
const Value t35879 = box11_22126; needObject(t35879); w_22130->v = get(t35879, NM(4), SITE(22871)); Value h4_22131 = get(t35879, NM(140), SITE(22872)); mo_22132->v = (truthy(({ Value t35881; t35881 = ({ const Value t35882 = get(st6_22128, NM(1456), SITE(22874)); if (t35882.none()) goto L35880; get(t35882, NM(220), SITE(22875)); }); L35880: t35881; })) ? get(st6_22128, NM(1456), SITE(22873)) : null); own9_22133->v = get(st6_22128, NM(103), SITE(22876)); vel_22134->v = ({ const Value t35883 = get(st6_22128, NM(296), SITE(22877)); truthy(t35883) ? t35883 : Value(0.0); }); v_22135->v = Value(std::fabs(num(vel_22134->v))); Value off3_22136 = ({ const Value t35884 = get(st6_22128, NM(442), SITE(22878)); truthy(t35884) ? t35884 : Value(0.0); }); Value nearer_22137 = ({ const Value t35885 = get(st6_22128, NM(450), SITE(22879)); truthy(t35885) ? t35885 : Value(0.0); }); dz_22138->v = Value((num(add(off3_22136, (truthy(mo_22132->v) ? get(mo_22132->v, NM(158), SITE(22880)) : Value(0.0)))) - num(nearer_22137))); RG_22139->v = get(get(world_22127, NM(104), SITE(22881)), NM(675), SITE(22882)); time_22140->v = ({ const Value t35886 = get(st6_22128, NM(502), SITE(22883)); truthy(t35886) ? t35886 : Value(0.0); }); gone__22141->v = ({ const Value t35889 = ({ const Value t35888 = world_22127; Value t35887 = get(t35888, NM(1139), SITE(22884)); if (!truthy(t35887)) { t35887 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t35888, NM(1139), t35887, SITE(22885)); } t35887; }); ({ const Value t35890[] = {({ const Value t35891 = get(st6_22128, NM(502), SITE(22886)); truthy(t35891) ? t35891 : Value(0.0); })}; invoke(t35889, NM(428), SITE(22887), t35890, uint32_t(1)); }); }); turn8_22142->v = Value(function(w2587, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22141), 0)}, 2)); land2_22143->v = ({ const Value t35892 = global(NM(50), SITE(22888)); ({ const Value t35893[] = {({ const Value t35894[] = {world_22127}; call(G.landOf_2679, undefined, t35894, uint32_t(1)); }), made(SHAPE(425), {({ const Value t35895 = get(st6_22128, NM(502), SITE(22889)); truthy(t35895) ? t35895 : Value(0.0); })})}; invoke(t35892, NM(55), SITE(22890), t35893, uint32_t(2)); }); }); len3_22144->v = ({ const Value t35896 = get(st6_22128, NM(85), SITE(22891)); truthy(t35896) ? t35896 : Value(4.5); }); k_22145->v = Value(({ Value t35902 = ({ const Value t35900 = get(st6_22128, NM(188), SITE(22892)); truthy(t35900) ? t35900 : Value(({ Value t35898 = ({ const Value t35897[] = {Value((num(w_22130->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35897, uint32_t(3)); }); double t35899 = (num(h4_22131) / 11.5); Jmin(Jmin(num(t35898), t35899), ((num(w_22130->v) * 0.5) / num(len3_22144->v))); })); }); (num(t35902) * num(({ const Value t35901 = get(st6_22128, NM(1457), SITE(22893)); truthy(t35901) ? t35901 : Value(1.0); }))); })); f3_22146->v = Value((num(k_22145->v) * num(G.D5_2635))); double aim3_22147 = (num(({ Value t35903 = G.D5_2635; add(t35903, (truthy(mo_22132->v) ? get(mo_22132->v, NM(158), SITE(22894)) : Value(0.0))); })) - num(nearer_22137)); s2_22148->v = ({ double t35910 = ({ double t35908 = (num(own9_22133->v) - num((truthy(mo_22132->v) ? ({ Value t35906 = ({ const Value t35904 = mo_22132->v; ({ const Value t35905[] = {w_22130->v, Value((num(f3_22146->v) / aim3_22147))}; invoke(t35904, NM(1458), SITE(22895), t35905, uint32_t(2)); }); }); add(t35906, Value((num(get(mo_22132->v, NM(557), SITE(22896))) / num(k_22145->v)))); }) : Value(0.0)))); (t35908 + ((((0.5 - num(({ const Value t35907 = get(st6_22128, NM(81), SITE(22897)); truthy(t35907) ? t35907 : Value(0.34); }))) * num(w_22130->v)) * aim3_22147) / num(f3_22146->v))); }); add(Value(t35910), ({ const Value t35909 = get(st6_22128, NM(256), SITE(22898)); truthy(t35909) ? t35909 : Value(0.0); })); });
Value place9_22149 = ({ const Value t35911 = world_22127; ({ const Value t35912[] = {own9_22133->v, get(st6_22128, NM(174), SITE(22899))}; invoke(t35911, NM(81), SITE(22900), t35912, uint32_t(2)); }); }); bored_22150->v = get(place9_22149, NM(720), SITE(22901)); Value beside8_22151 = ({ const Value t35914 = bored_22150->v; !truthy(t35914) ? t35914 : (({ double t35913 = (num(own9_22133->v) - num(get(bored_22150->v, NM(103), SITE(22904)))); (t35913 < (num(get(bored_22150->v, NM(101), SITE(22905))) - num(own9_22133->v))); }) ? Value((num(get(bored_22150->v, NM(103), SITE(22902))) - 1.0)) : add(get(bored_22150->v, NM(101), SITE(22903)), Value(1.0))); }); Value deep4_22152 = ({ const Value t35918 = ({ const Value t35916 = bored_22150->v; !truthy(t35916) ? t35916 : Value((({ Value t35915 = get(st6_22128, NM(103), SITE(22906)); (num(t35915) - num(get(bored_22150->v, NM(103), SITE(22907)))); }) > 40.0)); }); !truthy(t35918) ? t35918 : Value((({ Value t35917 = get(bored_22150->v, NM(101), SITE(22908)); (num(t35917) - num(get(st6_22128, NM(103), SITE(22909)))); }) > 50.0)); }); here3_22153->v = (truthy(({ const Value t35924 = ({ const Value t35923 = ({ const Value t35922 = bored_22150->v; !truthy(t35922) ? t35922 : Value(!truthy(deep4_22152)); }); !truthy(t35923) ? t35923 : Value(!truthy(get(st6_22128, NM(1459), SITE(22912)))); }); !truthy(t35924) ? t35924 : Value(!truthy(get(bored_22150->v, NM(102), SITE(22913)))); })) ? ({ const Value t35919[] = {place9_22149, ({ const Value t35920 = world_22127; ({ const Value t35921[] = {beside8_22151, get(st6_22128, NM(174), SITE(22910))}; invoke(t35920, NM(81), SITE(22911), t35921, uint32_t(2)); }); })}; call(G.airOf_2701, undefined, t35919, uint32_t(2)); }) : place9_22149); eye5_22154->v = ({ const Value t35928 = ({ Value t35926; t35926 = ({ const Value t35927 = get(get(world_22127, NM(104), SITE(22914)), NM(1460), SITE(22915)); if (t35927.none()) goto L35925; get(t35927, NM(287), SITE(22916)); }); L35925: t35926; }); truthy(t35928) ? t35928 : get(G.CAM_2631, NM(287), SITE(22917)); }); H0_22155->v = ({ Value t35929 = add(get(here3_22153->v, NM(42), SITE(22918)), eye5_22154->v); add(t35929, Value((truthy(mo_22132->v) ? (num(get(mo_22132->v, NM(558), SITE(22919))) / num(k_22145->v)) : 0.0))); }); carX_22156->v = ({ Value t35932 = ({ Value t35930 = get(box11_22126, NM(7), SITE(22920)); add(t35930, Value((num(w_22130->v) / 2.0))); }); add(t35932, ({ const Value t35931 = get(st6_22128, NM(971), SITE(22921)); truthy(t35931) ? t35931 : Value(0.0); })); }); Value roadY_22157 = ({ Value t35938 = get(box11_22126, NM(8), SITE(22922)); add(t35938, Value((num(h4_22131) * num(({ const Value t35937 = ({ const Value t35936 = get(st6_22128, NM(433), SITE(22923)); truthy(t35936) ? t35936 : ({ Value t35934; t35934 = ({ const Value t35935 = get(get(world_22127, NM(104), SITE(22924)), NM(1460), SITE(22925)); if (t35935.none()) goto L35933; get(t35935, NM(433), SITE(22926)); }); L35933: t35934; }); }); truthy(t35937) ? t35937 : Value(0.8); }))))); }); yh_22158->v = Value((num(roadY_22157) - (num(k_22145->v) * num(eye5_22154->v)))); bot_22159->v = ({ Value t35940 = add(get(box11_22126, NM(8), SITE(22927)), h4_22131); add(t35940, ({ const Value t35939 = get(box11_22126, NM(394), SITE(22928)); truthy(t35939) ? t35939 : Value(0.0); })); }); right2_22160->v = add(get(box11_22126, NM(7), SITE(22929)), w_22130->v);
PX_22161->v = Value(function(w2588, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0)}, 2)); PY_22162->v = Value(function(w2589, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0)}, 2)); view10_22163->v = ({ const Value t35943 = get(st6_22128, NM(603), SITE(22930)); !t35943.none() ? t35943 : Value((num(({ const Value t35941 = world_22127; ({ const Value t35942[] = {s2_22148->v}; invoke(t35941, NM(694), SITE(22931), t35942, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22164->v = ({ const Value t35945 = (({ Value t35944 = get(st6_22128, NM(603), SITE(22932)); equal(t35944, ({ 0.0; undefined; })); }) ? G.swing_2617 : G.real_2618); ({ const Value t35946[] = {({ const Value t35947 = world_22127; ({ const Value t35948[] = {get(st6_22128, NM(174), SITE(22933))}; invoke(t35947, NM(602), SITE(22934), t35948, uint32_t(1)); }); }), view10_22163->v}; call(t35945, undefined, t35946, uint32_t(2)); }); }); sunEl_22165->v = Value(({ Value t35949 = get(get(sky3_22164->v, NM(575), SITE(22935)), NM(605), SITE(22936)); (num(t35949) / G.RAD8_2630); }));
sunD_22166->v = ({ const Value t35950 = Value(function(w2590, "", 1, {}, 2)); ({ const Value t35951[] = {Value((num(get(get(sky3_22164->v, NM(575), SITE(22937)), NM(608), SITE(22938))) - num(view10_22163->v)))}; call(t35950, undefined, t35951, uint32_t(1)); }); }); sunX_22167->v = ({ Value t35954 = ({ Value t35952 = get(box11_22126, NM(7), SITE(22939)); add(t35952, Value((num(w_22130->v) / 2.0))); }); add(t35954, Value((num(f3_22146->v) * num((truthy(get(st6_22128, NM(15), SITE(22940))) ? sunD_22166->v : Value(std::tan(num(({ const Value t35953[] = {sunD_22166->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t35953, uint32_t(3)); }))))))))); }); behind6_22168->v = ((std::fabs(num(sunD_22166->v)) > 1.57) ? ({ const Value t35955[] = {Value(std::fabs(std::sin(num(sunD_22166->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t35955, uint32_t(3)); }) : Value(1.0)); facing_22170->v = Value((1.0 - num(({ const Value t35956[] = {Value(std::fabs(num(sunD_22166->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t35956, uint32_t(3)); }))));
doy_22172->v = Value(Jmod(num(({ Value t35957 = get(world_22127, NM(629), SITE(22941)); add(t35957, Value((num(get(st6_22128, NM(174), SITE(22942))) / 24.0))); })), 365.0)); autumn2_22173->v = Value((truthy(get(get(world_22127, NM(104), SITE(22943)), NM(1461), SITE(22944))) ? 0.0 : ({ Value t35960 = ({ const Value t35958[] = {doy_22172->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t35958, uint32_t(3)); }); (num(t35960) * (1.0 - num(({ const Value t35959[] = {doy_22172->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t35959, uint32_t(3)); })))); }))); bare6_22174->v = Value((truthy(get(get(world_22127, NM(104), SITE(22945)), NM(1461), SITE(22946))) ? 0.0 : ({ Value t35963 = ({ const Value t35961[] = {doy_22172->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t35961, uint32_t(3)); }); Jmax(num(t35963), (1.0 - num(({ const Value t35962[] = {doy_22172->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t35962, uint32_t(3)); })))); })));
snow2_22175->v = ({ const Value t35964[] = {get(world_22127, NM(104), SITE(22947)), doy_22172->v}; call(G.snowAt_1477, undefined, t35964, uint32_t(2)); }); double cap5_22176 = Jmin(num(snow2_22175->v), num(({ const Value t35965 = get(get(world_22127, NM(104), SITE(22948)), NM(858), SITE(22949)); truthy(t35965) ? t35965 : Value(9000000000.0); }))); white2_22177->v = Value(({ double t35973 = ({ Value t35968 = ({ const Value t35966[] = {get(here3_22153->v, NM(42), SITE(22950)), Value((num(snow2_22175->v) - 160.0)), add(snow2_22175->v, Value(120.0))}; call(G.ease_267, undefined, t35966, uint32_t(3)); }); (num(t35968) * (1.0 - num(({ const Value t35967[] = {get(here3_22153->v, NM(490), SITE(22951)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t35967, uint32_t(3)); })))); }); Jmax(t35973, num(({ const Value t35972 = get(here3_22153->v, NM(1063), SITE(22952)); !t35972.none() ? t35972 : Value(({ Value t35971 = ({ const Value t35969[] = {get(here3_22153->v, NM(489), SITE(22953)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t35969, uint32_t(3)); }); (num(t35971) * num(({ const Value t35970[] = {Value((1.6 - num(get(here3_22153->v, NM(490), SITE(22954))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t35970, uint32_t(3)); }))); })); }))); }));
const Value t35976 = listOf(({ const Value t35974 = world_22127; ({ const Value t35975[] = {s2_22148->v}; invoke(t35974, NM(684), SITE(22955), t35975, uint32_t(1)); }); })); ra_22178->v = element(t35976, 0.0); rb_22179->v = element(t35976, 1.0); rt_22180->v = element(t35976, 2.0); here__22181->v = (truthy(bored_22150->v) ? ({ const Value t35977 = world_22127; ({ const Value t35978[] = {beside8_22151, get(st6_22128, NM(174), SITE(22956))}; invoke(t35977, NM(81), SITE(22957), t35978, uint32_t(2)); }); }) : here3_22153->v);
L5_22183->v = ({ const Value t35979 = get(land2_22143->v, NM(133), SITE(22958)); ({ const Value t35980[] = {made(SHAPE(426), {get(st6_22128, NM(15), SITE(22959)), sunEl_22165->v, ({ const Value t35981 = Value(function(w2594, "", 1, {}, 2)); ({ const Value t35982[] = {Value((num(get(get(sky3_22164->v, NM(575), SITE(22960)), NM(608), SITE(22961))) - num(view10_22163->v)))}; call(t35981, undefined, t35982, uint32_t(1)); }); }), ({ const Value t35983[] = {sky3_22164->v}; call(G.halfOf2_2619, undefined, t35983, uint32_t(1)); }), Value((less(get(get(sky3_22164->v, NM(606), SITE(22966)), NM(605), SITE(22967)), Value(0.0), 1) ? ({ Value t35985 = get(get(sky3_22164->v, NM(606), SITE(22962)), NM(66), SITE(22963)); (num(t35985) * num(({ const Value t35984[] = {get(get(sky3_22164->v, NM(606), SITE(22964)), NM(605), SITE(22965)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t35984, uint32_t(3)); }))); }) : 0.0)), get(st6_22128, NM(174), SITE(22968)), get(world_22127, NM(492), SITE(22969)), Value(({ Value t35991 = get(here__22181->v, NM(533), SITE(22970)); (num(t35991) * (1.0 - (0.5 * num(({ const Value t35986[] = {({ Value t35988; t35988 = ({ const Value t35990 = get(({ const Value t35989[] = {world_22127}; call(G.heavenOf_2347, undefined, t35989, uint32_t(1)); }), NM(329), SITE(22971)); if (t35990.none()) goto L35987; get(t35990, NM(60), SITE(22972)); }); L35987: t35988; })}; call(G.openOf_2311, undefined, t35986, uint32_t(1)); }))))); })), get(here__22181->v, NM(641), SITE(22973)), get(here__22181->v, NM(489), SITE(22974)), get(here__22181->v, NM(534), SITE(22975)), get(here__22181->v, NM(754), SITE(22976)), get(here__22181->v, NM(531), SITE(22977)), get(here__22181->v, NM(532), SITE(22978)), get(here__22181->v, NM(359), SITE(22979)), ({ const Value t35992[] = {here__22181->v}; call(G.heavyOf_2407, undefined, t35992, uint32_t(1)); }), (({ Value t35995 = get(here__22181->v, NM(1372), SITE(22982)); equal(t35995, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t35993[] = {Value(({ double t35994 = (num(get(here__22181->v, NM(1372), SITE(22980))) * 0.8); (t35994 + (num(get(here__22181->v, NM(1462), SITE(22981))) * 0.6)); }))}; call(G.clamp4_264, undefined, t35993, uint32_t(1)); })), get(here__22181->v, NM(1106), SITE(22983)), ({ const Value t35996[] = {world_22127, s2_22148->v, get(st6_22128, NM(174), SITE(22984)), Value((num(get(get(sky3_22164->v, NM(575), SITE(22985)), NM(608), SITE(22986))) - num(view10_22163->v))), sunEl_22165->v, here__22181->v}; call(G.spotOf_2677, undefined, t35996, uint32_t(6)); }), white2_22177->v, f2593(TX(492), RG_22139, ra_22178, rt_22180, rb_22179), f2593(TX(1799), RG_22139, ra_22178, rt_22180, rb_22179), Value(((num(w_22130->v) / 2.0) / num(f3_22146->v))), Value(((num(yh_22158->v) - num(get(box11_22126, NM(8), SITE(22987)))) / num(f3_22146->v))), (truthy(get(get(world_22127, NM(104), SITE(22993)), NM(708), SITE(22994))) ? ({ const Value t35997 = get(world_22127, NM(104), SITE(22988)); ({ const Value t35998[] = {ra_22178->v, rb_22179->v, rt_22180->v, s2_22148->v, world_22127, get(st6_22128, NM(174), SITE(22989))}; invoke(t35997, NM(708), SITE(22990), t35998, uint32_t(6)); }); }) : get(get(world_22127, NM(104), SITE(22991)), NM(189), SITE(22992)))})}; invoke(t35979, NM(75), SITE(22995), t35980, uint32_t(1)); }); }); WX_22184->v = f2050(world_22127, here3_22153->v, L5_22183->v, time_22140->v, s2_22148->v);
SUN2_22185->v = ({ Value t36000 = get(L5_22183->v, NM(234), SITE(22996)); f433(t36000, ({ const Value t35999[] = {Value(4.5), Value(7.5), get(L5_22183->v, NM(1443), SITE(22997))}; call(G.mix3_265, undefined, t35999, uint32_t(3)); })); }); SOFT11_22186->v = f428(here__22181->v, Value((truthy(get(get(world_22127, NM(104), SITE(22998)), NM(1064), SITE(22999))) ? 1.0 : 0.0))); CASTS_22187->v = Value(array()); ROW8_22188->v = Value(object()); onGround_22189->v = Value(function(w2595, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_22143), 0), world_22127}, 2));
bore2_22190->v = ({ const Value t36003 = ({ const Value t36001 = world_22127; ({ const Value t36002[] = {Value((num(own9_22133->v) - 40.0)), add(own9_22133->v, Value(4.0)), TX(61)}; invoke(t36001, NM(100), SITE(23000), t36002, uint32_t(3)); }); }); ({ const Value t36004[] = {Value(function(w2596, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22133), 0)}, 2)), Value(0.0)}; invoke(t36003, NM(132), SITE(23001), t36004, uint32_t(2)); }); }); need3_22191->v = Value(({ Value t36009 = ({ const Value t36005[] = {get(here3_22153->v, NM(489), SITE(23002)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t36005, uint32_t(3)); }); Value t36010 = ({ const Value t36006[] = {get(L5_22183->v, NM(1250), SITE(23003)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t36006, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t36009), num(t36010)), num(({ const Value t36007[] = {({ const Value t36008 = get(here3_22153->v, NM(534), SITE(23004)); truthy(t36008) ? t36008 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t36007, uint32_t(3)); }))), num(bore2_22190->v)); })); double auto3_22192 = Jmax(num(({ const Value t36011[] = {get(L5_22183->v, NM(630), SITE(23005)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2602, undefined, t36011, uint32_t(5)); })), num(need3_22191->v)); lampK_22193->v = (truthy(({ const Value t36015 = get(st6_22128, NM(197), SITE(23010)); !truthy(t36015) ? t36015 : Value(({ Value t36014 = get(get(st6_22128, NM(197), SITE(23011)), NM(433), SITE(23012)); !equal(t36014, ({ 0.0; undefined; })); })); })) ? ({ const Value t36012[] = {get(get(st6_22128, NM(197), SITE(23006)), NM(433), SITE(23007))}; call(G.clamp4_264, undefined, t36012, uint32_t(1)); }) : Value((({ Value t36013 = get(st6_22128, NM(98), SITE(23009)); equal(t36013, ({ 0.0; undefined; })); }) ? auto3_22192 : num(get(st6_22128, NM(98), SITE(23008)))))); highK_22194->v = ({ const Value t36016[] = {({ const Value t36020 = ({ Value t36018; t36018 = ({ const Value t36019 = get(st6_22128, NM(197), SITE(23013)); if (t36019.none()) goto L36017; get(t36019, NM(227), SITE(23014)); }); L36017: t36018; }); truthy(t36020) ? t36020 : Value(0.0); })}; call(G.clamp4_264, undefined, t36016, uint32_t(1)); }); stopK_22195->v = ({ const Value t36021[] = {({ const Value t36025 = ({ Value t36023; t36023 = ({ const Value t36024 = get(st6_22128, NM(197), SITE(23015)); if (t36024.none()) goto L36022; get(t36024, NM(392), SITE(23016)); }); L36022: t36023; }); truthy(t36025) ? t36025 : Value(0.0); })}; call(G.clamp4_264, undefined, t36021, uint32_t(1)); }); lamps4_22196->v = Value((less(lampK_22193->v, Value(0.02), 1) || less(highK_22194->v, Value(0.02), 1))); Value dim__22197 = ({ const Value t36028 = ({ const Value t36026 = world_22127; ({ const Value t36027[] = {Value((num(own9_22133->v) - 40.0)), add(own9_22133->v, Value(4.0)), TX(61)}; invoke(t36026, NM(100), SITE(23017), t36027, uint32_t(3)); }); }); ({ const Value t36029[] = {Value(function(w2597, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22133), 0)}, 2)), Value(0.0)}; invoke(t36028, NM(132), SITE(23018), t36029, uint32_t(2)); }); }); Value ground__22198 = ({ const Value t36030 = L5_22183->v; ({ const Value t36031[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t36030, NM(193), SITE(23019), t36031, uint32_t(1)); }); }); double beam__22199 = ({ Value t36035 = get(L5_22183->v, NM(563), SITE(23020)); Jmax(num(t36035), (0.72 * (1.0 - num(({ const Value t36032[] = {Value((num(({ Value t36034 = ({ Value t36033 = element(ground__22198, 0.0); add(t36033, element(ground__22198, 1.0)); }); add(t36034, element(ground__22198, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t36032, uint32_t(3)); }))))); }); glare2_22200->v = ({ const Value t36036[] = {Value(beam__22199), Value(Jmax(beam__22199, 0.4)), Value((num(bore2_22190->v) * num(dim__22197)))}; call(G.mix3_265, undefined, t36036, uint32_t(3)); }); hour_22201->v = Value(Jmod((Jmod(num(get(st6_22128, NM(174), SITE(23021))), 24.0) + 24.0), 24.0)); thick_22202->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22153->v, NM(531), SITE(23022))))) * 55.0)))); win3_22205->v = get(L5_22183->v, NM(154), SITE(23023));
(void)({ const Value t36037 = hour_22201->v; set(L5_22183->v, NM(488), t36037, SITE(23024)); t36037; });
(void)({ const Value t36042 = ({ const Value t36038[] = {get(get(world_22127, NM(104), SITE(23025)), NM(80), SITE(23026)), doy_22172->v, sunEl_22165->v, here3_22153->v, ({ const Value t36039[] = {({ const Value t36040 = get(element(RG_22139->v, ra_22178->v), NM(702), SITE(23027)); truthy(t36040) ? t36040 : Value(0.0); }), ({ const Value t36041 = get(element(RG_22139->v, rb_22179->v), NM(702), SITE(23028)); truthy(t36041) ? t36041 : Value(0.0); }), rt_22180->v}; call(G.mix3_265, undefined, t36039, uint32_t(3)); })}; call(G.lushOf_1508, undefined, t36038, uint32_t(5)); }); set(L5_22183->v, NM(1463), t36042, SITE(23029)); t36042; });

Value rill_22207 = ({ const Value t36047 = ({ Value t36044; t36044 = ({ const Value t36046 = ({ const Value t36045 = get(element(RG_22139->v, ra_22178->v), NM(701), SITE(23030)); truthy(t36045) ? t36045 : get(element(RG_22139->v, rb_22179->v), NM(701), SITE(23031)); }); if (t36046.none()) goto L36043; get(t36046, NM(702), SITE(23032)); }); L36043: t36044; }); truthy(t36047) ? t36047 : Value(0.0); }); now4_22208->v = Value(function(w2601, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_22172), 0)}, 2)); LEAFS2_22211->v = (truthy(get(get(world_22127, NM(104), SITE(23037)), NM(1464), SITE(23038))) ? ({ const Value t36048 = get(world_22127, NM(104), SITE(23033)); ({ const Value t36049[] = {get(land2_22143->v, NM(1067), SITE(23034)), doy_22172->v}; invoke(t36048, NM(1464), SITE(23035), t36049, uint32_t(2)); }); }) : get(land2_22143->v, NM(1067), SITE(23036))); GOLDS_22212->v = get(land2_22143->v, NM(1111), SITE(23039)); Value MATS_22213 = get(land2_22143->v, NM(559), SITE(23040)); Value SNOW2_22214 = ({ const Value t36050 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t36051[] = {Value(function(w2604, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2))}; invoke(t36050, NM(16), SITE(23041), t36051, uint32_t(1)); }); }); snowy7_22215->v = (less(white2_22177->v, Value(0.01), 1) ? ({ const Value t36052[] = {({ const Value t36053[] = {get(L5_22183->v, NM(104), SITE(23042)), SNOW2_22214, Value(({ double t36054 = (0.22 + (0.16 * num(get(L5_22183->v, NM(606), SITE(23043))))); (t36054 + (0.62 * num(get(L5_22183->v, NM(576), SITE(23044))))); }))}; call(G.mixc3_2567, undefined, t36053, uint32_t(3)); }), ({ const Value t36055[] = {get(L5_22183->v, NM(13), SITE(23045)), get(L5_22183->v, NM(579), SITE(23046)), Value(0.6)}; call(G.mixc3_2567, undefined, t36055, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22183->v, NM(576), SITE(23047))))))}; call(G.mixc3_2567, undefined, t36052, uint32_t(3)); }) : null); frost_22216->v = Value(function(w2605, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22215), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0)}, 2)); dry6_22217->v = Value(function(w2606, "dry6", 1, {world_22127, Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2));
Value hill2_22218 = (truthy(({ const Value t36061 = get(element(RG_22139->v, ra_22178->v), NM(1465), SITE(23053)); truthy(t36061) ? t36061 : get(element(RG_22139->v, rb_22179->v), NM(1465), SITE(23054)); })) ? f2605(f2600(({ const Value t36056 = L5_22183->v; ({ const Value t36057[] = {({ const Value t36058[] = {f2601(({ const Value t36059 = get(element(RG_22139->v, ra_22178->v), NM(1465), SITE(23048)); truthy(t36059) ? t36059 : get(element(RG_22139->v, ra_22178->v), NM(640), SITE(23049)); }), doy_22172), f2601(({ const Value t36060 = get(element(RG_22139->v, rb_22179->v), NM(1465), SITE(23050)); truthy(t36060) ? t36060 : get(element(RG_22139->v, rb_22179->v), NM(640), SITE(23051)); }), doy_22172), rt_22180->v}; call(G.mixc3_2567, undefined, t36058, uint32_t(3)); })}; invoke(t36056, NM(193), SITE(23052), t36057, uint32_t(1)); }); }), L5_22183), Value(0.7), snowy7_22215, white2_22177) : null); ground8_22219->v = f2605(f2600(({ const Value t36062 = L5_22183->v; ({ const Value t36063[] = {f2606(f2602(TX(1079), now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172), world_22127, bare6_22174, doy_22172, here3_22153)}; invoke(t36062, NM(193), SITE(23055), t36063, uint32_t(1)); }); }), L5_22183), Value(1.08), snowy7_22215, white2_22177); rock3_22220->v = f2605(({ const Value t36064 = L5_22183->v; ({ const Value t36065[] = {f2602(TX(1966), now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172)}; invoke(t36064, NM(193), SITE(23056), t36065, uint32_t(1)); }); }), Value(0.35), snowy7_22215, white2_22177); pale2_22221->v = ({ const Value t36066[] = {get(L5_22183->v, NM(49), SITE(23057)), G.WHITE10_2643, Value((0.12 * num(get(L5_22183->v, NM(576), SITE(23058)))))}; call(G.mixc3_2567, undefined, t36066, uint32_t(3)); }); line10_22222->v = ({ const Value t36067[] = {({ const Value t36068[] = {ground8_22219->v, ({ const Value t36069 = L5_22183->v; ({ const Value t36070[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t36069, NM(193), SITE(23059), t36070, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2567, undefined, t36068, uint32_t(3)); }), G.BLACK8_2646, Value(0.5)}; call(G.mixc3_2567, undefined, t36067, uint32_t(3)); }); Value line__22223 = (truthy(get(get(world_22127, NM(104), SITE(23060)), NM(1064), SITE(23061))) ? ({ const Value t36071[] = {line10_22222->v, pale2_22221->v, Value(0.42)}; call(G.mixc3_2567, undefined, t36071, uint32_t(3)); }) : line10_22222->v);
airy2_22224->v = Value(function(w2607, "airy2", 1, {st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)); tone3_22226->v = Value(function(w2609, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)); smear_22227->v = Value((num(v_22135->v) * 0.03));
SP_22228->v = Value(G.STEP7_2637);
dew_22229->v = Value((truthy(get(here3_22153->v, NM(720), SITE(23063))) ? 0.0 : ({ double t36075 = (1.0 - num(f2593(TX(1967), RG_22139, ra_22178, rt_22180, rb_22179))); (t36075 * num(({ const Value t36072[] = {({ Value t36074 = f2263(made(SHAPE(427), {L5_22183->v, here3_22153->v, world_22127, st6_22128, RG_22139->v})); add(t36074, Value((0.8 * num(({ const Value t36073 = get(here3_22153->v, NM(1281), SITE(23062)); truthy(t36073) ? t36073 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t36072, uint32_t(1)); }))); })));
(void)({ const Value t36076 = land2_22143->v; ({ const Value t36077[] = {s2_22148->v}; invoke(t36076, NM(1466), SITE(23064), t36077, uint32_t(1)); }); });
if (!truthy(get(st6_22128, NM(1459), SITE(23065)))) {
(void)({ const Value t36078 = land2_22143->v; ({ const Value t36079[] = {f3_22146->v}; invoke(t36078, NM(188), SITE(23066), t36079, uint32_t(1)); }); });
}
(void)({ const Value t36080 = c2_22125->v; invoke(t36080, NM(35), SITE(23067), nullptr, uint32_t(0)); });
(void)({ const Value t36081 = c2_22125->v; invoke(t36081, NM(119), SITE(23068), nullptr, uint32_t(0)); });
(void)({ const Value t36082 = c2_22125->v; ({ const Value t36083[] = {get(box11_22126, NM(7), SITE(23069)), get(box11_22126, NM(8), SITE(23070)), w_22130->v, Value((num(bot_22159->v) - num(get(box11_22126, NM(8), SITE(23071)))))}; invoke(t36082, NM(120), SITE(23072), t36083, uint32_t(4)); }); });
(void)({ const Value t36084 = c2_22125->v; invoke(t36084, NM(121), SITE(23073), nullptr, uint32_t(0)); });
(void)({ const Value t36085 = TX(225); set(c2_22125->v, NM(303), t36085, SITE(23074)); t36085; });
(void)({ const Value t36086 = TX(241); set(c2_22125->v, NM(325), t36086, SITE(23075)); t36086; });
big4_22230->v = Value(function(w2610, "big4", 3, {st6_22128, Value(reinterpret_cast<uint64_t>(f3_22146), 0)}, 2));
note2_22231->v = null; Value CLOD2_22232 = null; kit__22233->v = null;

Value STILL2_22235 = (((!truthy(get(st6_22128, NM(1459), SITE(23078))) && (!truthy(get(st6_22128, NM(382), SITE(23079))) || equal(get(st6_22128, NM(382), SITE(23080)), TX(1968)))) && !truthy(get(st6_22128, NM(1394), SITE(23081)))) ? ({ const Value t36088 = land2_22143->v; Value t36087 = get(t36088, NM(1467), SITE(23076)); if (!truthy(t36087)) { t36087 = construct(G.Stills_2625, nullptr, uint32_t(0)); set(t36088, NM(1467), t36087, SITE(23077)); } t36087; }) : null);
if (truthy(STILL2_22235)) {
{
Value q2_24793 = ({ const Value t36089 = c2_22125->v; invoke(t36089, NM(548), SITE(23082), nullptr, uint32_t(0)); }); Value p_24794 = ({ const Value t36090 = L5_22183->v; ({ const Value t36091[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t36090, NM(193), SITE(23083), t36091, uint32_t(1)); }); });
(void)({ const Value t36092 = STILL2_22235; ({ const Value t36093[] = {(less(({ Value t36100; t36100 = ({ const Value t36101 = q2_24793; if (t36101.none()) goto L36099; get(t36101, NM(60), SITE(23087)); }); L36099: t36100; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t36094 = get(global(NM(421), SITE(23084)), NM(422), SITE(23085)); truthy(t36094) ? t36094 : Value(1.0); })))) : ({ const Value t36098 = ({ Value t36096; t36096 = ({ const Value t36097 = q2_24793; if (t36097.none()) goto L36095; get(t36097, NM(60), SITE(23086)); }); L36095: t36096; }); truthy(t36098) ? t36098 : Value(1.0); })), ({ Arr* t36102 = array(12); spread(t36102, p_24794); spread(t36102, get(L5_22183->v, NM(104), SITE(23088))); spread(t36102, get(L5_22183->v, NM(579), SITE(23089))); spread(t36102, get(L5_22183->v, NM(57), SITE(23090))); t36102->push(Value((num(get(L5_22183->v, NM(65), SITE(23091))) * 200.0))); t36102->push(Value((num(get(L5_22183->v, NM(1443), SITE(23092))) * 120.0))); t36102->push(Value((num(({ const Value t36103 = get(L5_22183->v, NM(271), SITE(23093)); truthy(t36103) ? t36103 : Value(0.0); })) * 50.0))); t36102->push(Value((num(white2_22177->v) * 200.0))); t36102->push(Value((num(hour_22201->v) * 100.0))); t36102->push(Value((num(get(L5_22183->v, NM(563), SITE(23094))) * 60.0))); t36102->push(Value((num(({ const Value t36104 = get(L5_22183->v, NM(1468), SITE(23095)); truthy(t36104) ? t36104 : Value(0.0); })) * 100.0))); t36102->push(Value((({ double t36105 = (num(sunX_22167->v) - num(carX_22156->v)); (t36105 * num(get(L5_22183->v, NM(1443), SITE(23096)))); }) * 0.1))); Value{t36102}; })}; invoke(t36092, NM(1289), SITE(23097), t36093, uint32_t(2)); }); });
}
}
Value still_2_22236 = Value(function(w2612, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2));
keep4_22237->v = Value(function(w2622, "keep4", 7, {STILL2_22235, Value(reinterpret_cast<uint64_t>(c2_22125), 0), still_2_22236, box11_22126, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2));
Value seaAt_22239 = Value(function(w2627, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_22143), 0), world_22127, Value(reinterpret_cast<uint64_t>(RG_22139), 0)}, 2));
Box* coasts_22240 = box(get(land2_22143->v, NM(1469), SITE(23098)));
if ((!truthy(coasts_22240->v) || (std::fabs((num(get(coasts_22240->v, NM(103), SITE(23099))) - num(s2_22148->v))) > 6000.0))) {
{
double S03_24841 = (std::floor((num(s2_22148->v) / 150.0)) * 150.0); Value l_24842 = Value(array()); Value gaps_24843 = Value(array()); bool first4_24844 = f2626(Value((S03_24841 - 42000.0)), world_22127, RG_22139);
bool was_24845 = first4_24844;
{ double q2_24846 = (S03_24841 - 41850.0);
for (; (q2_24846 <= (S03_24841 + 42000.0)); (void)(q2_24846 = (q2_24846 + 150.0))) {
{
bool on14_24847 = f2626(Value(q2_24846), world_22127, RG_22139);
if (!(on14_24847 == was_24845)) {
{
double a2_24848 = (q2_24846 - 150.0); double b_24849 = q2_24846;
{ double i_24850 = 0.0;
for (; (i_24850 < 8.0); (i_24850 = (i_24850 + 1.0))) {
{
double m3_24851 = (({ double t36108 = a2_24848; (t36108 + b_24849); }) / 2.0);
if (({ bool t36109 = f2626(Value(m3_24851), world_22127, RG_22139); (t36109 == was_24845); })) { (void)(a2_24848 = m3_24851);
 } else { (void)(b_24849 = m3_24851);
 }
}
} }
if (truthy(({ const Value t36112 = ({ const bool t36110 = on14_24847; !t36110 ? Value(t36110) : lengthOf(l_24842, SITE(23100)); }); !truthy(t36112) ? t36112 : Value((({ double t36111 = b_24849; (t36111 - num(element(l_24842, (num(lengthOf(l_24842, SITE(23101))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36113 = gaps_24843; ({ const Value t36114[] = {listed({Value((num(({ const Value t36115 = l_24842; invoke(t36115, NM(79), SITE(23102), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24849 + 2.0))})}; invoke(t36113, NM(2), SITE(23103), t36114, uint32_t(1)); }); });
} else {
(void)({ const Value t36116 = l_24842; ({ const Value t36117[] = {Value(b_24849)}; invoke(t36116, NM(2), SITE(23104), t36117, uint32_t(1)); }); });
}
(void)(was_24845 = on14_24847);
}
}
}
} }
(void)(coasts_22240->v = ({ const Value t36118 = made(SHAPE(428), {s2_22148->v, l_24842, gaps_24843}); set(land2_22143->v, NM(1469), t36118, SITE(23105)); t36118; }));
}
}

water5_22242->v = Value(false);
inTunnel_22243->v = ({ const bool t36119 = !equal(get(st6_22128, NM(382), SITE(23106)), TX(1718)); !t36119 ? Value(t36119) : deep4_22152; });
bool rowsOnly_22244 = equal(get(st6_22128, NM(382), SITE(23107)), TX(1969));
if (((!truthy(inTunnel_22243->v) && !truthy(get(st6_22128, NM(1459), SITE(23108)))) && !rowsOnly_22244)) {
{
Value g_24855 = undefined;
(void)({ Value t36122 = c2_22125->v; ({ const Value t36121 = ({ const Value t36120[] = {get(L5_22183->v, NM(579), SITE(23109))}; call(G.css2_2566, undefined, t36120, uint32_t(1)); }); set(t36122, NM(27), t36121, SITE(23110)); t36121; }); });
(void)({ const Value t36123 = c2_22125->v; ({ const Value t36124[] = {get(box11_22126, NM(7), SITE(23111)), Value((num(yh_22158->v) - 1.0)), w_22130->v, Value(((num(bot_22159->v) - num(yh_22158->v)) + 1.0))}; invoke(t36123, NM(46), SITE(23112), t36124, uint32_t(4)); }); });
(void)({ Value t36125 = c2_22125->v; Value t36126 = get(box11_22126, NM(7), SITE(23113)); Value t36127 = get(box11_22126, NM(8), SITE(23114)); double t36128 = (num(yh_22158->v) - num(get(box11_22126, NM(8), SITE(23115)))); f2262(t36125, L5_22183->v, t36126, t36127, w_22130->v, t36128, Value(equal(get(st6_22128, NM(382), SITE(23116)), TX(1718)))); });
Value cx_24856 = ({ Value t36129 = get(box11_22126, NM(7), SITE(23117)); add(t36129, Value((num(w_22130->v) * 0.5))); }); Value turn9_24857 = Value(function(w2629, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22163), 0), st6_22128, Value(reinterpret_cast<uint64_t>(w_22130), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), cx_24856, Value(reinterpret_cast<uint64_t>(yh_22158), 0)}, 2));
Value space2_24858 = ({ const Value t36130 = get(L5_22183->v, NM(1468), SITE(23118)); truthy(t36130) ? t36130 : Value(0.0); }); Value faint_24859 = ({ const Value t36131[] = {({ const Value t36132[] = {L5_22183->v}; call(G.limitMag_2609, undefined, t36132, uint32_t(1)); }), Value(7.0), space2_24858}; call(G.mix3_265, undefined, t36131, uint32_t(3)); }); double clear2_24860 = ({ double t36140 = (num(space2_24858) * num(({ const Value t36133[] = {Value(1.5), Value(0.42), get(L5_22183->v, NM(576), SITE(23119))}; call(G.mix3_265, undefined, t36133, uint32_t(3)); }))); Jmax(t36140, ({ double t36139 = ({ double t36137 = ({ double t36136 = ({ Value t36135 = get(L5_22183->v, NM(607), SITE(23120)); (num(t36135) * (1.0 - num(({ const Value t36134[] = {get(here3_22153->v, NM(533), SITE(23121)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36134, uint32_t(3)); })))); }); (t36136 * (1.0 - (0.6 * num(get(here3_22153->v, NM(641), SITE(23122)))))); }); (t36137 * (1.0 - (0.45 * num(get(L5_22183->v, NM(606), SITE(23123)))))); }); (t36139 * (1.0 - num(({ const Value t36138[] = {get(L5_22183->v, NM(1250), SITE(23124)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36138, uint32_t(3)); })))); })); });
if ((clear2_24860 > 0.01)) {
{
Value q2_24866 = ({ const Value t36142 = G.drawRoad_7626; Value t36141 = get(t36142, NM(602), SITE(23125)); if (!truthy(t36141)) { t36141 = made(SHAPE(429), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36142, NM(602), t36141, SITE(23126)); } t36141; }); Value at19_24867 = listed({get(sky3_22164->v, NM(771), SITE(23127)), view10_22163->v, w_22130->v, ({ Value t36143 = get(box11_22126, NM(7), SITE(23128)); add(t36143, Value((num(yh_22158->v) * 10000.0))); })});
if (truthy(({ const Value t36144 = at19_24867; ({ const Value t36145[] = {Value(function(w2630, "", 2, {q2_24866}, 2))}; invoke(t36144, NM(73), SITE(23129), t36145, uint32_t(1)); }); }))) {
{
(void)({ const Value t36146 = at19_24867; set(q2_24866, NM(81), t36146, SITE(23130)); t36146; });
(void)({ const double t36147 = 0.0; set(get(q2_24866, NM(117), SITE(23131)), NM(82), Value(t36147), SITE(23132)); t36147; });
for (Walk t36148(G.STARS_2652); t36148.next();) { const Value t36149 = listOf(t36148.now()); Value ra2_24870 = element(t36149, 0.0); Value de_24871 = element(t36149, 1.0); Value mag_24872 = element(t36149, 2.0);
{
Value a2_24873 = ({ const Value t36150[] = {Value(({ Value t36152 = get(sky3_22164->v, NM(771), SITE(23133)); (num(t36152) - ({ double t36151 = (num(ra2_24870) * 15.0); (t36151 * G.RAD8_2630); })); })), Value((num(de_24871) * G.RAD8_2630)), get(world_22127, NM(677), SITE(23134))}; call(G.altaz_1478, undefined, t36150, uint32_t(3)); });
if (less(get(a2_24873, NM(605), SITE(23135)), Value(0.02), 0)) {
continue;
}
Value p_24874 = ({ Value t36153 = get(a2_24873, NM(608), SITE(23136)); f2629(t36153, get(a2_24873, NM(605), SITE(23137)), view10_22163, st6_22128, w_22130, f3_22146, cx_24856, yh_22158); });
if (truthy(({ const Value t36158 = ({ const Value t36156 = ({ const Value t36155 = p_24874; !truthy(t36155) ? t36155 : Value(({ Value t36154 = element(p_24874, 0.0); less(t36154, get(box11_22126, NM(7), SITE(23138)), 1); })); }); !truthy(t36156) ? t36156 : Value(less(element(p_24874, 0.0), right2_22160->v, 0)); }); !truthy(t36158) ? t36158 : Value(({ Value t36157 = element(p_24874, 1.0); less(t36157, get(box11_22126, NM(8), SITE(23139)), 1); })); }))) {
(void)({ const Value t36159 = get(q2_24866, NM(117), SITE(23140)); ({ const Value t36160[] = {listed({element(p_24874, 0.0), element(p_24874, 1.0), Value(({ Value t36163 = ({ const Value t36161[] = {Value((1.06 - (num(mag_24872) * 0.155)))}; call(G.clamp4_264, undefined, t36161, uint32_t(1)); }); (num(t36163) * num(({ const Value t36162[] = {get(a2_24873, NM(605), SITE(23141)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36162, uint32_t(3)); }))); })), Value((less(mag_24872, Value(1.0), 0) ? 1.9 : (less(mag_24872, Value(2.3), 0) ? 1.5 : (less(mag_24872, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24872})}; invoke(t36159, NM(2), SITE(23142), t36160, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36164 = TX(1970); set(c2_22125->v, NM(27), t36164, SITE(23143)); t36164; });
for (Walk t36165(get(q2_24866, NM(117), SITE(23144))); t36165.next();) { const Value t36166 = listOf(t36165.now()); Value X_24875 = element(t36166, 0.0); Value Y2_24876 = element(t36166, 1.0); Value b_24877 = element(t36166, 2.0); Value r4_24878 = element(t36166, 3.0); Value mag_24879 = element(t36166, 4.0);
{
double a2_24880 = ({ double t36168 = (num(b_24877) * clear2_24860); (t36168 * num(({ const Value t36167[] = {Value(((num(faint_24859) - num(mag_24879)) / 1.6))}; call(G.clamp4_264, undefined, t36167, uint32_t(1)); }))); });
if ((a2_24880 < 0.02)) {
continue;
}
(void)({ const double t36169 = a2_24880; set(c2_22125->v, NM(30), Value(t36169), SITE(23145)); t36169; });
Value e_24881 = (truthy(space2_24858) ? Value((num(r4_24878) * 1.25)) : r4_24878);
(void)({ const Value t36170 = c2_22125->v; ({ const Value t36171[] = {Value((num(X_24875) - (num(e_24881) / 2.0))), Value((num(Y2_24876) - (num(e_24881) / 2.0))), e_24881, e_24881}; invoke(t36170, NM(46), SITE(23146), t36171, uint32_t(4)); }); });
}
}
(void)({ const double t36172 = 1.0; set(c2_22125->v, NM(30), Value(t36172), SITE(23147)); t36172; });
}
}

if (truthy(({ const bool t36173 = !truthy(get(get(world_22127, NM(104), SITE(23148)), NM(1064), SITE(23149))); !t36173 ? Value(t36173) : get(sky3_22164->v, NM(770), SITE(23150)); }))) {
for (Walk t36174(get(sky3_22164->v, NM(770), SITE(23151))); t36174.next();) { Value o_24901 = t36174.now();
{
if (less(get(o_24901, NM(605), SITE(23152)), Value(0.015), 0)) {
continue;
}
double a2_24902 = ({ double t36186 = ({ double t36184 = ({ double t36183 = ({ double t36181 = ({ double t36179 = (1.0 - (0.75 * num(({ const Value t36175[] = {sunEl_22165->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36175, uint32_t(3)); })))); (t36179 * num(({ const Value t36176[] = {Value((({ Value t36178 = ({ const Value t36177[] = {L5_22183->v}; call(G.limitMag_2609, undefined, t36177, uint32_t(1)); }); (num(t36178) - num(get(o_24901, NM(773), SITE(23153)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36176, uint32_t(1)); }))); }); (t36181 * (1.0 - num(({ const Value t36180[] = {get(here3_22153->v, NM(533), SITE(23154)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36180, uint32_t(3)); })))); }); (t36183 * (1.0 - num(({ const Value t36182[] = {get(L5_22183->v, NM(1250), SITE(23155)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36182, uint32_t(3)); })))); }); (t36184 * (1.0 - (0.5 * num(get(here3_22153->v, NM(641), SITE(23156)))))); }); (t36186 * num(({ const Value t36185[] = {get(o_24901, NM(605), SITE(23157)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36185, uint32_t(3)); }))); });
if ((a2_24902 < 0.03)) {
continue;
}
Value p_24903 = ({ Value t36187 = get(o_24901, NM(608), SITE(23158)); f2629(t36187, get(o_24901, NM(605), SITE(23159)), view10_22163, st6_22128, w_22130, f3_22146, cx_24856, yh_22158); });
if ((((!truthy(p_24903) || ({ Value t36188 = element(p_24903, 0.0); less(t36188, get(box11_22126, NM(7), SITE(23160)), 0); })) || less(element(p_24903, 0.0), right2_22160->v, 1)) || ({ Value t36189 = element(p_24903, 1.0); less(t36189, get(box11_22126, NM(8), SITE(23161)), 0); }))) {
continue;
}
Value r4_24904 = ({ const Value t36190[] = {Value((1.5 - (0.22 * num(get(o_24901, NM(773), SITE(23162)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36190, uint32_t(3)); });
if (less(get(o_24901, NM(773), SITE(23163)), Value((-1.5)), 0)) {
{
Value g2_24905 = ({ const Value t36191 = c2_22125->v; ({ const Value t36192[] = {element(p_24903, 0.0), element(p_24903, 1.0), Value(0.0), element(p_24903, 0.0), element(p_24903, 1.0), Value((num(r4_24904) * 5.0))}; invoke(t36191, NM(44), SITE(23164), t36192, uint32_t(6)); }); });
(void)({ const Value t36193 = g2_24905; ({ const Value t36194[] = {Value(0.0), ({ const Value t36195[] = {get(o_24901, NM(178), SITE(23165)), Value((0.34 * a2_24902))}; call(G.css2_2566, undefined, t36195, uint32_t(2)); })}; invoke(t36193, NM(45), SITE(23166), t36194, uint32_t(2)); }); });
(void)({ const Value t36196 = g2_24905; ({ const Value t36197[] = {Value(0.35), ({ const Value t36198[] = {get(o_24901, NM(178), SITE(23167)), Value((0.08 * a2_24902))}; call(G.css2_2566, undefined, t36198, uint32_t(2)); })}; invoke(t36196, NM(45), SITE(23168), t36197, uint32_t(2)); }); });
(void)({ const Value t36199 = g2_24905; ({ const Value t36200[] = {Value(1.0), ({ const Value t36201[] = {get(o_24901, NM(178), SITE(23169)), Value(0.0)}; call(G.css2_2566, undefined, t36201, uint32_t(2)); })}; invoke(t36199, NM(45), SITE(23170), t36200, uint32_t(2)); }); });
(void)({ const Value t36202 = g2_24905; set(c2_22125->v, NM(27), t36202, SITE(23171)); t36202; });
(void)({ const Value t36203 = c2_22125->v; ({ const Value t36204[] = {Value(({ Value t36205 = element(p_24903, 0.0); (num(t36205) - (num(r4_24904) * 5.0)); })), Value(({ Value t36206 = element(p_24903, 1.0); (num(t36206) - (num(r4_24904) * 5.0)); })), Value((num(r4_24904) * 10.0)), Value((num(r4_24904) * 10.0))}; invoke(t36203, NM(46), SITE(23172), t36204, uint32_t(4)); }); });
}
}
(void)({ Value t36209 = c2_22125->v; ({ const Value t36208 = ({ const Value t36207[] = {get(o_24901, NM(178), SITE(23173)), Value(a2_24902)}; call(G.css2_2566, undefined, t36207, uint32_t(2)); }); set(t36209, NM(27), t36208, SITE(23174)); t36208; }); });
(void)({ const Value t36210 = c2_22125->v; invoke(t36210, NM(119), SITE(23175), nullptr, uint32_t(0)); });
(void)({ const Value t36211 = c2_22125->v; ({ const Value t36212[] = {element(p_24903, 0.0), element(p_24903, 1.0), Value((num(r4_24904) * 0.62)), Value(0.0), Value(G.TAU35_2629)}; invoke(t36211, NM(275), SITE(23176), t36212, uint32_t(5)); }); });
(void)({ const Value t36213 = c2_22125->v; invoke(t36213, NM(204), SITE(23177), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22165->v, Value((-3.4)), 1)) {
(void)({ Value t36217 = get(sky3_22164->v, NM(575), SITE(23178)); f2631(t36217, ({ Value t36216 = ({ const Value t36214[] = {Value(5.5), Value(8.5), get(L5_22183->v, NM(863), SITE(23179))}; call(G.mix3_265, undefined, t36214, uint32_t(3)); }); (num(t36216) * num(({ const Value t36215[] = {Value(1.0), Value((num(k_22145->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36215, uint32_t(3)); }))); }), undefined, turn9_24857, box11_22126, k_22145, here3_22153, L5_22183, world_22127, sunEl_22165, c2_22125, view10_22163, st6_22128, w_22130, f3_22146, cx_24856, yh_22158, RG_22139, ra_22178, rt_22180, rb_22179); });
}
if (!truthy(get(get(world_22127, NM(104), SITE(23180)), NM(1064), SITE(23181)))) {
(void)f2631(get(sky3_22164->v, NM(606), SITE(23182)), 5.2, Value(true), turn9_24857, box11_22126, k_22145, here3_22153, L5_22183, world_22127, sunEl_22165, c2_22125, view10_22163, st6_22128, w_22130, f3_22146, cx_24856, yh_22158, RG_22139, ra_22178, rt_22180, rb_22179);
}
(void)f2278(world_22127, view10_22163, c2_22125, L5_22183, box11_22126, right2_22160, w_22130, yh_22158, f3_22146, dz_22138, s2_22148, st6_22128, time_22140, here__22181, sky3_22164, sunX_22167, sunEl_22165, carX_22156, here3_22153, k_22145, PX_22161, PY_22162, H0_22155);
(void)({ Value t36219 = made(SHAPE(430), {c2_22125->v, G.css2_2566, G.mixc3_2567, L5_22183->v, box11_22126, right2_22160->v, yh_22158->v, f3_22146->v, here3_22153->v, world_22127, st6_22128, time_22140->v, s2_22148->v, sky3_22164->v, view10_22163->v}); f1990(t36219, ({ const Value t36218[] = {world_22127}; call(G.heavenOf_2347, undefined, t36218, uint32_t(1)); })); });
(void)({ Value t36221; t36221 = ({ const Value t36222 = WX_22184->v; if (t36222.none()) goto L36220; ({ const Value t36223[] = {made(SHAPE(431), {c2_22125->v, box11_22126, right2_22160->v, f3_22146->v, s2_22148->v, st6_22128, G.css2_2566, G.mixc3_2567, L5_22183->v, yh_22158->v, here3_22153->v, PX_22161->v, line10_22222->v, G.WHITE10_2643})}; invoke(t36222, NM(602), SITE(23183), t36223, uint32_t(1)); }); }); L36220: t36221; });
(void)f2286(turn9_24857, clear2_24860, time_22140, world_22127, view10_22163, here3_22153, box11_22126, w_22130, f3_22146, st6_22128, yh_22158, L5_22183, c2_22125, h4_22131);
(void)({ Value t36225; t36225 = ({ const Value t36226 = get(world_22127, NM(104), SITE(23184)); const Value t36227 = get(t36226, NM(1470), SITE(23185)); if (t36227.none()) goto L36224; ({ const Value t36228[] = {made(SHAPE(432), {c2_22125->v, G.css2_2566, G.mixc3_2567, L5_22183->v, box11_22126, right2_22160->v, yh_22158->v, turn9_24857, sky3_22164->v, Value(clear2_24860), time_22140->v, here3_22153->v, world_22127, s2_22148->v, f3_22146->v, PX_22161->v, PY_22162->v, st6_22128})}; call(t36227, t36226, t36228, uint32_t(1)); }); }); L36224: t36225; });
(void)(water5_22242->v = Value(f2290(w_22130, f3_22146, seaAt_22239, s2_22148, world_22127, L5_22183, here3_22153, c2_22125, yh_22158, bot_22159, box11_22126, sunEl_22165, right2_22160, k_22145, pale2_22221, view10_22163, st6_22128, sky3_22164, PX_22161, PY_22162, dz_22138, time_22140, WX_22184, H0_22155, carX_22156)));
(void)f2288(turn9_24857, sky3_22164, here3_22153, L5_22183, sunEl_22165, world_22127, s2_22148, st6_22128, f3_22146, c2_22125);
Value bolt2_24862 = f2275(world_22127, land2_22143->v, time_22140->v, here3_22153->v);
if (truthy(bolt2_24862)) {
{
double lum2_24906 = ({ Value t36229 = get(bolt2_24862, NM(152), SITE(23186)); (num(t36229) * (1.0 - (num(get(bolt2_24862, NM(1454), SITE(23187))) / 11000.0))); });
(void)({ Value t36232 = c2_22125->v; ({ const Value t36231 = ({ const Value t36230[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24906))}; call(G.css2_2566, undefined, t36230, uint32_t(2)); }); set(t36232, NM(27), t36231, SITE(23188)); t36231; }); });
(void)({ const Value t36233 = c2_22125->v; ({ const Value t36234[] = {get(box11_22126, NM(7), SITE(23189)), get(box11_22126, NM(8), SITE(23190)), w_22130->v, h4_22131}; invoke(t36233, NM(46), SITE(23191), t36234, uint32_t(4)); }); });
if (less(get(bolt2_24862, NM(1454), SITE(23192)), Value(5200.0), 0)) {
{
Value X_24907 = ({ Value t36235 = get(box11_22126, NM(7), SITE(23193)); add(t36235, Value(((0.08 + (0.84 * num(get(bolt2_24862, NM(81), SITE(23194))))) * num(w_22130->v)))); }); Value Y2_24908 = get(box11_22126, NM(8), SITE(23195));
double foot8_24909 = (num(yh_22158->v) - 3.0);
(void)({ const Value t36236 = c2_22125->v; invoke(t36236, NM(119), SITE(23196), nullptr, uint32_t(0)); });
(void)({ const Value t36237 = c2_22125->v; ({ const Value t36238[] = {X_24907, Y2_24908}; invoke(t36237, NM(326), SITE(23197), t36238, uint32_t(2)); }); });
{ double i_24910 = 1.0;
for (; less(Y2_24908, Value(foot8_24909), 0); (i_24910 = (i_24910 + 1.0))) {
{
(void)(X_24907 = ({ Value t36241 = X_24907; add(t36241, Value(((num(({ const Value t36240[] = {get(world_22127, NM(492), SITE(23198)), Value(1310.0), get(bolt2_24862, NM(126), SITE(23199)), Value(i_24910)}; call(G.hash_268, undefined, t36240, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24908 = ({ Value t36243 = Y2_24908; add(t36243, Value((5.0 + (7.0 * num(({ const Value t36242[] = {get(world_22127, NM(492), SITE(23200)), Value(1311.0), get(bolt2_24862, NM(126), SITE(23201)), Value(i_24910)}; call(G.hash_268, undefined, t36242, uint32_t(4)); })))))); }));
(void)({ const Value t36244 = c2_22125->v; ({ const Value t36245[] = {X_24907, Value(Jmin(num(Y2_24908), foot8_24909))}; invoke(t36244, NM(276), SITE(23202), t36245, uint32_t(2)); }); });
if (less(({ const Value t36246[] = {get(world_22127, NM(492), SITE(23203)), Value(1312.0), get(bolt2_24862, NM(126), SITE(23204)), Value(i_24910)}; call(G.hash_268, undefined, t36246, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24911 = (less(({ const Value t36247[] = {get(world_22127, NM(492), SITE(23205)), Value(1313.0), get(bolt2_24862, NM(126), SITE(23206)), Value(i_24910)}; call(G.hash_268, undefined, t36247, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36248 = c2_22125->v; ({ const Value t36249[] = {add(X_24907, Value((d_24911 * 9.0))), add(Y2_24908, Value(7.0))}; invoke(t36248, NM(276), SITE(23207), t36249, uint32_t(2)); }); });
(void)({ const Value t36250 = c2_22125->v; ({ const Value t36251[] = {add(X_24907, Value((d_24911 * 13.0))), add(Y2_24908, Value(15.0))}; invoke(t36250, NM(276), SITE(23208), t36251, uint32_t(2)); }); });
(void)({ const Value t36252 = c2_22125->v; ({ const Value t36253[] = {X_24907, Y2_24908}; invoke(t36252, NM(326), SITE(23209), t36253, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36254 = TX(225); set(c2_22125->v, NM(303), t36254, SITE(23210)); t36254; });
(void)({ Value t36257 = c2_22125->v; ({ const Value t36256 = ({ const Value t36255[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24862, NM(152), SITE(23211)))))}; call(G.css2_2566, undefined, t36255, uint32_t(2)); }); set(t36257, NM(289), t36256, SITE(23212)); t36256; }); });
(void)({ const double t36258 = 4.0; set(c2_22125->v, NM(290), Value(t36258), SITE(23213)); t36258; });
(void)({ const Value t36259 = c2_22125->v; invoke(t36259, NM(291), SITE(23214), nullptr, uint32_t(0)); });
(void)({ Value t36262 = c2_22125->v; ({ const Value t36261 = ({ const Value t36260[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24862, NM(152), SITE(23215)))))}; call(G.css2_2566, undefined, t36260, uint32_t(2)); }); set(t36262, NM(289), t36261, SITE(23216)); t36261; }); });
(void)({ const double t36263 = 1.2; set(c2_22125->v, NM(290), Value(t36263), SITE(23217)); t36263; });
(void)({ const Value t36264 = c2_22125->v; invoke(t36264, NM(291), SITE(23218), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22128, NM(1459), SITE(23219))) && !rowsOnly_22244)) {
{
(void)({ Value t36267 = c2_22125->v; ({ const Value t36266 = ({ const Value t36265[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2566, undefined, t36265, uint32_t(1)); }); set(t36267, NM(27), t36266, SITE(23220)); t36266; }); });
(void)({ const Value t36268 = c2_22125->v; ({ const Value t36269[] = {get(box11_22126, NM(7), SITE(23221)), get(box11_22126, NM(8), SITE(23222)), w_22130->v, h4_22131}; invoke(t36268, NM(46), SITE(23223), t36269, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22128, NM(382), SITE(23224)), TX(1718))) {
{
(void)({ Value t36271; t36271 = ({ const Value t36272 = get(world_22127, NM(104), SITE(23225)); const Value t36273 = get(t36272, NM(1471), SITE(23226)); if (t36273.none()) goto L36270; ({ const Value t36274[] = {made(SHAPE(433), {c2_22125->v, G.css2_2566, G.mixc3_2567, L5_22183->v, here3_22153->v, yh_22158->v, box11_22126, world_22127, s2_22148->v})}; call(t36273, t36272, t36274, uint32_t(1)); }); }); L36270: t36271; });
(void)({ const Value t36275 = c2_22125->v; invoke(t36275, NM(40), SITE(23227), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22183->v, here3_22153->v, view10_22163->v, f3_22146->v, yh_22158->v});
}
}
seaNow_22251->v = Value((f2603(ra_22178->v, RG_22139) || (f2603(rb_22179->v, RG_22139) && less(rt_22180->v, Value(0.0), 1)))); Value lane3_22252 = ({ const Value t36276 = world_22127; ({ const Value t36277[] = {s2_22148->v}; invoke(t36276, NM(685), SITE(23228), t36277, uint32_t(1)); }); }); FARS2_22256->v = f2632(s2_22148->v, world_22127); motor_22257->v = Value(less(FARS2_22256->v, Value(41.0), 1));
Value DIRTY_22258 = ({ const Value t36279 = G.drawRoad_7626; Value t36278 = get(t36279, NM(1472), SITE(23229)); if (!truthy(t36278)) { t36278 = ({ const Value t36280[] = {Value(400.0)}; construct(global(NM(77), SITE(23231)), t36280, uint32_t(1)); }); set(t36279, NM(1472), t36278, SITE(23230)); } t36278; }); Value BLIND_22259 = ({ const Value t36282 = G.drawRoad_7626; Value t36281 = get(t36282, NM(1473), SITE(23232)); if (!truthy(t36281)) { t36281 = ({ const Value t36283[] = {Value(400.0)}; construct(global(NM(77), SITE(23234)), t36283, uint32_t(1)); }); set(t36282, NM(1473), t36281, SITE(23233)); } t36281; }); double dX_22260 = 1.6; X0_22261->v = Value((std::floor(((num(s2_22148->v) - (({ double t36284 = ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(23235)))) + 6.0); (t36284 * num(add(Value(G.MOST10_2641), dz_22138->v))); }) / num(f3_22146->v))) / dX_22260)) * dX_22260)); X1_22262->v = add(s2_22148->v, Value((({ double t36285 = ((num(right2_22160->v) - num(carX_22156->v)) + 6.0); (t36285 * num(add(Value(G.MOST10_2641), dz_22138->v))); }) / num(f3_22146->v)))); double M7_22263 = Jmin(398.0, std::ceil(((num(X1_22262->v) - num(X0_22261->v)) / dX_22260))); Value P15_22264 = ({ const Value t36287 = G.drawRoad_7626; Value t36286 = get(t36287, NM(124), SITE(23236)); if (!truthy(t36286)) { t36286 = ({ const Value t36288[] = {Value(400.0)}; construct(global(NM(205), SITE(23238)), t36288, uint32_t(1)); }); set(t36287, NM(124), t36286, SITE(23237)); } t36286; }); Value V5_22265 = ({ const Value t36290 = G.drawRoad_7626; Value t36289 = get(t36290, NM(296), SITE(23239)); if (!truthy(t36289)) { t36289 = ({ const Value t36291[] = {Value(400.0)}; construct(global(NM(205), SITE(23241)), t36291, uint32_t(1)); }); set(t36290, NM(296), t36289, SITE(23240)); } t36289; }); Value A3_22266 = ({ const Value t36293 = G.drawRoad_7626; Value t36292 = get(t36293, NM(1414), SITE(23242)); if (!truthy(t36292)) { t36292 = ({ const Value t36294[] = {Value(400.0)}; construct(global(NM(205), SITE(23244)), t36294, uint32_t(1)); }); set(t36293, NM(1414), t36292, SITE(23243)); } t36292; }); Value N__22267 = ({ const Value t36296 = G.drawRoad_7626; Value t36295 = get(t36296, NM(1474), SITE(23245)); if (!truthy(t36295)) { t36295 = ({ const Value t36297[] = {Value(400.0)}; construct(global(NM(205), SITE(23247)), t36297, uint32_t(1)); }); set(t36296, NM(1474), t36295, SITE(23246)); } t36295; });
LIT6_22268->v = Value((((!truthy(get(st6_22128, NM(1459), SITE(23250))) && less(get(L5_22183->v, NM(65), SITE(23251)), Value(0.05), 1)) && less(glare2_22200->v, Value(0.01), 1)) ? ({ double t36299 = (1.0 - (0.5 * num(get(L5_22183->v, NM(1250), SITE(23248))))); (t36299 * num(({ const Value t36298[] = {get(L5_22183->v, NM(65), SITE(23249)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36298, uint32_t(3)); }))); }) : 0.0));

Value Q__22274 = ({ const Value t36301 = G.drawRoad_7626; Value t36300 = get(t36301, NM(1475), SITE(23252)); if (!truthy(t36300)) { t36300 = Value(array()); set(t36301, NM(1475), t36300, SITE(23253)); } t36300; });
{ double i_24931 = 0.0;
for (; (i_24931 <= M7_22263); (i_24931 = (i_24931 + 1.0))) {
{
double X_24932 = num(add(X0_22261->v, Value((i_24931 * dX_22260)))); Value q2_24933 = ({ double t36306 = i_24931; ({ const Value t36305 = ({ const Value t36303 = world_22127; ({ const Value t36304[] = {Value(X_24932)}; invoke(t36303, NM(497), SITE(23254), t36304, uint32_t(1)); }); }); put(Q__22274, Value(t36306), t36305); t36305; }); });
(void)({ double t36310 = i_24931; ({ const Value t36309 = ({ const Value t36307 = world_22127; ({ const Value t36308[] = {Value(X_24932)}; invoke(t36307, NM(42), SITE(23255), t36308, uint32_t(1)); }); }); put(P15_22264, Value(t36310), t36309); t36309; }); });
(void)({ double t36314 = i_24931; ({ const Value t36313 = ({ const Value t36311 = land2_22143->v; ({ const Value t36312[] = {Value(X_24932), Value(30.0)}; invoke(t36311, NM(599), SITE(23256), t36312, uint32_t(2)); }); }); put(V5_22265, Value(t36314), t36313); t36313; }); });
(void)({ double t36317 = i_24931; ({ const Value t36316 = ({ const Value t36315[] = {q2_24933}; call(G.farOf_299, undefined, t36315, uint32_t(1)); }); put(A3_22266, Value(t36317), t36316); t36316; }); });
(void)({ double t36320 = i_24931; ({ const Value t36319 = ({ const Value t36318[] = {q2_24933}; call(G.nearOf_298, undefined, t36318, uint32_t(1)); }); put(N__22267, Value(t36320), t36319); t36319; }); });
}
} }
(void)({ const double t36321 = (M7_22263 + 1.0); set(Q__22274, NM(82), Value(t36321), SITE(23257)); t36321; });
Value FRONT5_22275 = add(element(A3_22266, double(i32(M7_22263) >> (u32(1.0) & 31))), Value(5.0));

(void)f2639(inTunnel_22243->v, L5_22183, c2_22125, st6_22128, w_22130);
near14_22277->v = ({ const Value t36322 = world_22127; ({ const Value t36323[] = {Value((num(X0_22261->v) - 2300.0)), add(X1_22262->v, Value(2300.0))}; invoke(t36322, NM(100), SITE(23258), t36323, uint32_t(2)); }); }); Value bridges_22278 = ({ const Value t36324 = near14_22277->v; ({ const Value t36325[] = {Value(function(w2640, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0)}, 2))}; invoke(t36324, NM(70), SITE(23259), t36325, uint32_t(1)); }); }); tunnels_22279->v = ({ const Value t36326 = near14_22277->v; ({ const Value t36327[] = {Value(function(w2641, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0)}, 2))}; invoke(t36326, NM(70), SITE(23260), t36327, uint32_t(1)); }); }); stations_22280->v = ({ const Value t36328 = near14_22277->v; ({ const Value t36329[] = {Value(function(w2642, "", 1, {}, 2))}; invoke(t36328, NM(70), SITE(23261), t36329, uint32_t(1)); }); }); stop2_22281->v = ({ const Value t36332 = ({ const Value t36330 = stations_22280->v; ({ const Value t36331[] = {Value(function(w2643, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0)}, 2))}; invoke(t36330, NM(208), SITE(23262), t36331, uint32_t(1)); }); }); truthy(t36332) ? t36332 : null; });
blocked_22283->v = Value(function(w2645, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22279), 0), Value(reinterpret_cast<uint64_t>(stations_22280), 0)}, 2)); clearOf_22284->v = Value(function(w2646, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near14_22277), 0)}, 2));
Value cuts2_22285 = (truthy(inTunnel_22243->v) ? Value(array()) : ({ const Value t36333 = land2_22143->v; ({ const Value t36334[] = {Value((num(X0_22261->v) - 20.0)), add(X1_22262->v, Value(20.0))}; invoke(t36333, NM(1476), SITE(23263), t36334, uint32_t(2)); }); }));
{
Value list5_24950 = get(land2_22143->v, NM(1477), SITE(23264));
for (Walk t36335(({ const Value t36336 = get(land2_22143->v, NM(461), SITE(23265)); truthy(t36336) ? t36336 : Value(array()); })); t36335.next();) { Value q2_24951 = t36335.now();
{
Value what_24952 = ({ const Value t36341 = ({ Value t36337 = G.VOICE2_2687; element(t36337, get(q2_24951, NM(91), SITE(23266))); }); truthy(t36341) ? t36341 : ({ Value t36339; t36339 = ({ const Value t36340 = get(get(world_22127, NM(104), SITE(23267)), NM(1478), SITE(23268)); if (t36340.none()) goto L36338; element(t36340, get(q2_24951, NM(91), SITE(23269))); }); L36338: t36339; }); });
if (((!truthy(what_24952) || (std::fabs((num(get(q2_24951, NM(103), SITE(23270))) - num(s2_22148->v))) > 85.0)) || less(get(L5_22183->v, NM(65), SITE(23271)), Value(0.6), 1))) {
continue;
}
Value t_24953 = ({ const Value t36342 = list5_24950; ({ const Value t36343[] = {get(q2_24951, NM(495), SITE(23272))}; invoke(t36342, NM(75), SITE(23273), t36343, uint32_t(1)); }); });
if (equal(t_24953, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24950, NM(111), SITE(23274)), Value(60.0), 1)) {
(void)({ const Value t36344 = list5_24950; invoke(t36344, NM(530), SITE(23275), nullptr, uint32_t(0)); });
}
(void)({ const Value t36345 = list5_24950; ({ const Value t36346[] = {get(q2_24951, NM(495), SITE(23276)), add(time_22140->v, Value((6.0 * num(({ const Value t36347[] = {get(q2_24951, NM(495), SITE(23277)), Value((num(time_22140->v) * 10.0))}; call(G.hash_268, undefined, t36347, uint32_t(2)); })))))}; invoke(t36345, NM(76), SITE(23278), t36346, uint32_t(2)); }); });
}
} else {
if (less(time_22140->v, t_24953, 1)) {
{
(void)({ const Value t36348 = list5_24950; ({ const Value t36349[] = {get(q2_24951, NM(495), SITE(23279)), ({ Value t36351 = add(time_22140->v, Value(3.0)); add(t36351, Value((14.0 * num(({ const Value t36350[] = {get(q2_24951, NM(495), SITE(23280)), Value((num(time_22140->v) * 10.0))}; call(G.hash_268, undefined, t36350, uint32_t(2)); }))))); })}; invoke(t36348, NM(76), SITE(23281), t36349, uint32_t(2)); }); });
if (less(lengthOf(get(land2_22143->v, NM(1453), SITE(23282)), SITE(23283)), Value(12.0), 0)) {
(void)({ const Value t36352 = get(land2_22143->v, NM(1453), SITE(23284)); ({ const Value t36353[] = {made(SHAPE(423), {what_24952, get(q2_24951, NM(493), SITE(23285)), ({ const Value t36354[] = {Value(((num(get(q2_24951, NM(103), SITE(23286))) - num(s2_22148->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36354, uint32_t(3)); })})}; invoke(t36352, NM(2), SITE(23287), t36353, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22287 = (truthy(({ const Value t36365 = inTunnel_22243->v; truthy(t36365) ? t36365 : get(get(world_22127, NM(104), SITE(23295)), NM(1064), SITE(23296)); })) ? Value(array()) : ({ const Value t36363 = ({ const Value t36357 = ({ const Value t36355 = get(land2_22143->v, NM(615), SITE(23288)); ({ const Value t36356[] = {Value((num(X0_22261->v) - 200.0)), add(X1_22262->v, Value(200.0))}; invoke(t36355, NM(100), SITE(23289), t36356, uint32_t(2)); }); }); ({ const Value t36358[] = {({ const Value t36361 = ({ const Value t36359 = get(land2_22143->v, NM(615), SITE(23290)); ({ const Value t36360[] = {Value((num(s2_22148->v) - 14000.0)), add(s2_22148->v, Value(14000.0))}; invoke(t36359, NM(100), SITE(23291), t36360, uint32_t(2)); }); }); ({ const Value t36362[] = {Value(function(w2648, "", 1, {}, 2))}; invoke(t36361, NM(70), SITE(23292), t36362, uint32_t(1)); }); })}; invoke(t36357, NM(358), SITE(23293), t36358, uint32_t(1)); }); }); ({ const Value t36364[] = {Value(function(w2649, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), box11_22126, Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(right2_22160), 0)}, 2))}; invoke(t36363, NM(70), SITE(23294), t36364, uint32_t(1)); }); }));
(void)({ const double t36366 = 0.0; set(get(land2_22143->v, NM(610), SITE(23297)), NM(82), Value(t36366), SITE(23298)); t36366; });
Value held6_22288 = ({ const Value t36370 = ({ const bool t36367 = !truthy(inTunnel_22243->v); !t36367 ? Value(t36367) : water5_22242->v; }); !truthy(t36370) ? t36370 : ({ const Value t36368 = listed({ra_22178->v, rb_22179->v}); ({ const Value t36369[] = {Value(function(w2650, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22139), 0)}, 2))}; invoke(t36368, NM(208), SITE(23299), t36369, uint32_t(1)); }); }); });
Value small11_22289 = ({ const Value t36371 = (truthy(inTunnel_22243->v) ? Value(array()) : f2448(s2_22148, world_22127, RG_22139, land2_22143, motor_22257, PX_22161, box11_22126, f3_22146, dz_22138, right2_22160, clearOf_22284, L5_22183, white2_22177, here3_22153, bare6_22174, autumn2_22173, sunEl_22165, doy_22172, rested_22344, carX_22156, near14_22277, cuts2_22285, rill_22207, seaNow_22251)); set(land2_22143->v, NM(461), t36371, SITE(23300)); t36371; }); Value air_22290 = ({ const Value t36372 = get(land2_22143->v, NM(756), SITE(23301)); ({ const Value t36373[] = {made(SHAPE(435), {s2_22148->v, vel_22134->v, time_22140->v, get(L5_22183->v, NM(65), SITE(23302)), get(here3_22153->v, NM(489), SITE(23303)), get(here3_22153->v, NM(578), SITE(23304)), H0_22155->v, Value(((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(23305)))) / num(f3_22146->v))), Value(((num(right2_22160->v) - num(carX_22156->v)) / num(f3_22146->v))), Value((1.0 - num(bare6_22174->v))), autumn2_22173->v})}; invoke(t36372, NM(681), SITE(23306), t36373, uint32_t(1)); }); }); Value things21_22291 = (truthy(({ const Value t36392 = inTunnel_22243->v; truthy(t36392) ? t36392 : Value(rowsOnly_22244); })) ? Value(array()) : ({ const Value t36390 = ({ const Value t36380 = ({ const Value t36378 = ({ const Value t36376 = ({ const Value t36374 = world_22127; ({ const Value t36375[] = {Value((num(s2_22148->v) - 9000.0)), add(s2_22148->v, Value(16000.0)), TX(616)}; invoke(t36374, NM(100), SITE(23307), t36375, uint32_t(3)); }); }); ({ const Value t36377[] = {Value(function(w2651, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(eye5_22154), 0)}, 2))}; invoke(t36376, NM(16), SITE(23308), t36377, uint32_t(1)); }); }); ({ const Value t36379[] = {Value(function(w2652, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22161), 0), world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0)}, 2))}; invoke(t36378, NM(70), SITE(23309), t36379, uint32_t(1)); }); }); ({ const Value t36381[] = {({ const Value t36382 = small11_22289; ({ const Value t36383[] = {Value(function(w2653, "", 1, {}, 2))}; invoke(t36382, NM(70), SITE(23310), t36383, uint32_t(1)); }); }), ({ const Value t36384 = air_22290; ({ const Value t36385[] = {made(SHAPE(436), {c2_22125->v, G.css2_2566, G.mixc3_2567, L5_22183->v, PX_22161->v, PY_22162->v, f3_22146->v, dz_22138->v, time_22140->v, here3_22153->v, line10_22222->v})}; invoke(t36384, NM(1480), SITE(23311), t36385, uint32_t(1)); }); }), (truthy(WX_22184->v) ? ({ const Value t36386 = WX_22184->v; ({ const Value t36387[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t36386, NM(1481), SITE(23312), t36387, uint32_t(1)); }); }) : Value(array())), ({ const Value t36388 = lakes2_22287; ({ const Value t36389[] = {Value(function(w2654, "", 1, {st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))}; invoke(t36388, NM(16), SITE(23313), t36389, uint32_t(1)); }); }), (truthy(held6_22288) ? listed({made(SHAPE(437), {Value(1490.0), Value(function(w2656, "draw", 0, {rill_22207, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))})}) : Value(array()))}; invoke(t36380, NM(358), SITE(23314), t36381, uint32_t(5)); }); }); ({ const Value t36391[] = {Value(function(w2657, "", 2, {}, 2))}; invoke(t36390, NM(78), SITE(23315), t36391, uint32_t(1)); }); }));
double nx_22292 = 0.0;
Y_22293->v = ({ const Value t36394 = G.drawRoad_7626; Value t36393 = get(t36394, NM(8), SITE(23316)); if (!truthy(t36393)) { t36393 = ({ const Value t36395[] = {Value(600.0)}; construct(global(NM(205), SITE(23318)), t36395, uint32_t(1)); }); set(t36394, NM(8), t36393, SITE(23317)); } t36393; }); B14_22294->v = ({ const Value t36397 = G.drawRoad_7626; Value t36396 = get(t36397, NM(129), SITE(23319)); if (!truthy(t36396)) { t36396 = ({ const Value t36398[] = {Value(600.0)}; construct(global(NM(205), SITE(23321)), t36398, uint32_t(1)); }); set(t36397, NM(129), t36396, SITE(23320)); } t36396; });
Value J4_22295 = ({ const Value t36400 = G.drawRoad_7626; Value t36399 = get(t36400, NM(632), SITE(23322)); if (!truthy(t36399)) { t36399 = ({ const Value t36401[] = {Value(600.0)}; construct(global(NM(77), SITE(23324)), t36401, uint32_t(1)); }); set(t36400, NM(632), t36399, SITE(23323)); } t36399; }); Value FAR17_22296 = ({ const Value t36403 = G.drawRoad_7626; Value t36402 = get(t36403, NM(57), SITE(23325)); if (!truthy(t36402)) { t36402 = ({ const Value t36404[] = {Value(600.0)}; construct(global(NM(205), SITE(23327)), t36404, uint32_t(1)); }); set(t36403, NM(57), t36402, SITE(23326)); } t36402; }); Value RIM3_22297 = ({ const Value t36406 = G.drawRoad_7626; Value t36405 = get(t36406, NM(68), SITE(23328)); if (!truthy(t36405)) { t36405 = ({ const Value t36407[] = {Value(600.0)}; construct(global(NM(205), SITE(23330)), t36407, uint32_t(1)); }); set(t36406, NM(68), t36405, SITE(23329)); } t36405; });


Value gone2_22300 = (truthy(get(get(world_22127, NM(104), SITE(23331)), NM(64), SITE(23332))) ? ({ const Value t36408[] = {f2593(TX(1971), RG_22139, ra_22178, rt_22180, rb_22179), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36408, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22128, NM(1459), SITE(23333)))) {
{
Value r4_24989 = ({ const Value t36409 = st6_22128; ({ const Value t36410[] = {({ Obj* t36411 = object(32); copyInto(t36411, f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); t36411->put(NM(104), land2_22143->v); t36411->put(NM(1481), things21_22291); t36411->put(NM(461), small11_22289); t36411->put(NM(1482), rested_22344); t36411->put(NM(1483), tunnels_22279->v); t36411->put(NM(719), bridges_22278); t36411->put(NM(1484), stations_22280->v); t36411->put(NM(1147), Value(function(w2660, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), MATS_22213, line__22223, Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), st6_22128, Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(gone__22141), 0), Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))); t36411->put(NM(1485), Value(function(w2661, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22129), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22211), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), st6_22128, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(gone__22141), 0), Value(reinterpret_cast<uint64_t>(snowy7_22215), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(need3_22191), 0), Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(facing_22170), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0)}, 2))); t36411->put(NM(653), sign4_22385); t36411->put(NM(1486), Value(function(w2662, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22383), 0), laneTxt_22384, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))); t36411->put(NM(552), trees4_22335); t36411->put(NM(1487), fronts14_22329); t36411->put(NM(1093), posts3_22381); t36411->put(NM(1488), G.SLOT_2676); t36411->put(NM(867), G.Z3_2636); t36411->put(NM(1489), land2_22143->v); t36411->put(NM(1490), CASTS_22187->v); t36411->put(NM(207), L5_22183->v); t36411->put(NM(372), tone3_22226->v); t36411->put(NM(1324), need3_22191->v); t36411->put(NM(1491), Value(auto3_22192)); t36411->put(NM(1492), highK_22194->v); t36411->put(NM(1493), LEAFS2_22211->v); t36411->put(NM(1494), GOLDS_22212->v); t36411->put(NM(1465), hill2_22218); t36411->put(NM(619), rock3_22220->v); t36411->put(NM(1404), seaNow_22251->v); t36411->put(NM(1405), rill_22207); t36411->put(NM(1106), snowy7_22215->v); t36411->put(NM(1495), Value(function(w2663, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(snowy7_22215), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0)}, 2))); Value{t36411}; })}; invoke(t36409, NM(1459), SITE(23334), t36410, uint32_t(1)); }); });
(void)f415();
(void)({ const Value t36412 = c2_22125->v; invoke(t36412, NM(40), SITE(23335), nullptr, uint32_t(0)); });
return r4_24989;
}
}

if ((!truthy(inTunnel_22243->v) || rowsOnly_22244)) {
{ Box* n3_25000 = box(Value(0.0));
for (bool t36413 = false;; t36413 = true) { if (t36413) { n3_25000 = box(n3_25000->v); (n3_25000->v = Value((num(n3_25000->v) + 1.0)));
 } if (!({ Value t36414 = n3_25000->v; less(t36414, lengthOf(G.Z3_2636, SITE(23336)), 0); })) break;
{
Value z_25001 = ({ Value t36415 = G.Z3_2636; element(t36415, n3_25000->v); }); double dx_25002 = ((G.STEP7_2637 * num(z_25001)) / num(f3_22146->v));
if ((rowsOnly_22244 && less(z_25001, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36416 = WX_22184->v; !truthy(t36416) ? t36416 : n3_25000->v; }))) {
(void)({ const Value t36417 = WX_22184->v; ({ const Value t36418[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), ({ Value t36419 = G.Z3_2636; element(t36419, (num(n3_25000->v) - 1.0)); }), z_25001}; invoke(t36417, NM(1496), SITE(23337), t36418, uint32_t(3)); }); });
}
(void)(SP_22228->v = Value(({ double t36420 = (G.STEP7_2637 * num(z_25001)); (t36420 / num(add(z_25001, dz_22138->v))); })));
double i0_25003 = (std::floor(((num(s2_22148->v) - ({ double t36421 = ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(23338)))) / num(f3_22146->v)); (t36421 * num(add(z_25001, dz_22138->v))); })) / dx_25002)) - 1.0); double N8_25004 = (std::ceil((num(w_22130->v) / num(SP_22228->v))) + 4.0); Value col_25005 = (truthy(({ const Value t36427 = hill2_22218; !truthy(t36427) ? t36427 : ({ const Value t36426 = ({ const bool t36423 = less(z_25001, Value(3000.0), 1); t36423 ? Value(t36423) : ({ const Value t36422 = get(element(RG_22139->v, ra_22178->v), NM(1497), SITE(23339)); !truthy(t36422) ? t36422 : Value(less(z_25001, Value(800.0), 1)); }); }); truthy(t36426) ? t36426 : ({ const Value t36425 = ({ const Value t36424 = get(element(RG_22139->v, ra_22178->v), NM(1412), SITE(23340)); truthy(t36424) ? t36424 : get(element(RG_22139->v, rb_22179->v), NM(1412), SITE(23341)); }); !truthy(t36425) ? t36425 : Value(less(z_25001, Value(200.0), 1)); }); }); })) ? f2609(z_25001, hill2_22218, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153) : f2609(z_25001, undefined, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)); Value R6_25006 = ({ Value t36428 = get(land2_22143->v, NM(855), SITE(23342)); element(t36428, n3_25000->v); });
double wet7_25007 = 0.0; bool seen4_25008 = false; bool capped_25009 = false;
if (truthy(({ const Value t36429[] = {get(world_22127, NM(104), SITE(23343)), z_25001}; call(G.isMassif_1776, undefined, t36429, uint32_t(2)); }))) {
{
Value x03_25015 = f2588(Value((i0_25003 * dx_25002)), z_25001, carX_22156, s2_22148, f3_22146, dz_22138); Value r4_25016 = ({ Value t36430 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f905(t36430, num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, Y_22293->v); });
while ((({ double t36431 = nx_22292; less(Value(t36431), lengthOf(things21_22291, SITE(23344)), 0); }) && less(get(element(things21_22291, nx_22292), NM(493), SITE(23345)), z_25001, 3))) {
(void)f2300(element(things21_22291, ({ const double t36432 = nx_22292; nx_22292 = (t36432 + 1.0); t36432; })), f3_22146, dz_22138, PX_22161, PY_22162, world_22127, airy2_22224, tone3_22226, L5_22183, MATS_22213, line__22223, win3_22205, c2_22125, time_22140, bot_22159, big4_22230, here3_22153, land2_22143, turn8_22142, box11_22126, right2_22160, hour_22201, k_22145, rests_22129, carX_22156, s2_22148, st6_22128, yh_22158, H0_22155, ground8_22219, gone__22141, keep4_22237, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233, SOFT11_22186, LEAFS2_22211, WX_22184, note2_22231, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
(void)({ Value t36433 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t36434 = n3_25000->v; Value t36435 = SP_22228->v; f906(t36433, num(t36434), z_25001, r4_25016, i0_25003, N8_25004, x03_25015, num(t36435), Y_22293->v, add(bot_22159->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22287, SITE(23346)))) {
{
Value o_25017 = ({ const Value t36437 = ({ const Value t36440 = land2_22143->v; Value t36439 = get(t36440, NM(1312), SITE(23347)); if (!truthy(t36439)) { t36439 = Value(array()); set(t36440, NM(1312), t36439, SITE(23348)); } t36439; }); const Value t36438 = n3_25000->v; Value t36436 = element(t36437, t36438); if (!truthy(t36436)) { t36436 = made(SHAPE(438), {({ const Value t36441[] = {Value(600.0)}; construct(global(NM(205), SITE(23349)), t36441, uint32_t(1)); })}); put(t36437, t36438, t36436); } t36436; });
(void)({ const Value t36442 = z_25001; set(o_25017, NM(493), t36442, SITE(23350)); t36442; });
(void)({ const Value t36443 = x03_25015; set(o_25017, NM(321), t36443, SITE(23351)); t36443; });
(void)({ const Value t36444 = SP_22228->v; set(o_25017, NM(611), t36444, SITE(23352)); t36444; });
(void)({ const double t36445 = N8_25004; set(o_25017, NM(529), Value(t36445), SITE(23353)); t36445; });
(void)({ const double t36446 = i0_25003; set(o_25017, NM(612), Value(t36446), SITE(23354)); t36446; });
(void)({ const Value t36449 = f2609(z_25001, ({ const Value t36447 = L5_22183->v; ({ const Value t36448[] = {(less(z_25001, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36447, NM(193), SITE(23355), t36448, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); set(o_25017, NM(178), t36449, SITE(23356)); t36449; });
(void)({ const double t36450 = 0.0; set(o_25017, NM(574), Value(t36450), SITE(23357)); t36450; });
(void)({ const Value t36451 = get(o_25017, NM(560), SITE(23358)); ({ const Value t36452[] = {({ const Value t36453 = Y_22293->v; ({ const Value t36454[] = {Value(0.0), Value(N8_25004)}; invoke(t36453, NM(237), SITE(23359), t36454, uint32_t(2)); }); })}; invoke(t36451, NM(76), SITE(23360), t36452, uint32_t(1)); }); });
(void)({ const Value t36455 = get(land2_22143->v, NM(610), SITE(23361)); ({ const Value t36456[] = {o_25017}; invoke(t36455, NM(2), SITE(23362), t36456, uint32_t(1)); }); });
}
}
if (equal(n3_25000->v, Value(3.0))) {
{
(void)({ const Value t36457 = B14_22294->v; ({ const Value t36458[] = {add(bot_22159->v, Value(2.0)), Value(0.0), Value(N8_25004)}; invoke(t36457, NM(204), SITE(23363), t36458, uint32_t(3)); }); });
(void)f2375(num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, x03_25015, f3_22146, dz_22138, world_22127, land2_22143, B14_22294, Y_22293, PY_22162, water5_22242, seaAt_22239, rill_22207, win3_22205, airy2_22224, PX_22161, keep4_22237, c2_22125, tone3_22226, L5_22183, white2_22177, line10_22222, yh_22158, H0_22155, st6_22128, here3_22153, carX_22156, s2_22148, STILL2_22235, still_2_22236, box11_22126, ground8_22219, RG_22139, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
}
}
continue;
}
}
double under13_25010 = (truthy(rill_22207) ? (1.0 - num(({ const Value t36459[] = {Value((num(({ const Value t36460 = world_22127; ({ const Value t36461[] = {s2_22148->v}; invoke(t36460, NM(42), SITE(23364), t36461, uint32_t(1)); }); })) - num(rill_22207))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36459, uint32_t(3)); }))) : 0.0);
{ double i_25018 = 0.0;
for (; (i_25018 < N8_25004); (i_25018 = (i_25018 + 1.0))) {
{
Value q2_25019 = ({ const Value t36463 = land2_22143->v; ({ const Value t36464[] = {n3_25000->v, f3_22146->v, Value((i0_25003 + i_25018))}; invoke(t36463, NM(1498), SITE(23365), t36464, uint32_t(3)); }); }); Value H7_25020 = element(get(R6_25006, NM(140), SITE(23366)), q2_25019);
(void)({ double t36466 = i_25018; ({ const double t36465 = f2589(H7_25020, z_25001, yh_22158, H0_22155, f3_22146, dz_22138); put(Y_22293->v, Value(t36466), Value(t36465)); t36465; }); });
(void)({ double t36468 = i_25018; ({ const Value t36467 = add(bot_22159->v, Value(2.0)); put(B14_22294->v, Value(t36468), t36467); t36467; }); });
if (truthy(({ const Value t36471 = ({ const Value t36470 = ({ const Value t36469 = water5_22242->v; !truthy(t36469) ? t36469 : Value(less(z_25001, Value(200.0), 1)); }); !truthy(t36470) ? t36470 : lengthOf(get(coasts_22240->v, NM(117), SITE(23367)), SITE(23368)); }); !truthy(t36471) ? t36471 : Value(!f2627(Value(((i0_25003 + i_25018) * dx_25002)), land2_22143, world_22127, RG_22139)); }))) {
{
double o_25021 = ((i0_25003 + i_25018) * dx_25002); Value e_25022 = f2628(o_25021, s2_22148, coasts_22240);
if (!equal(e_25022, null)) {
(void)({ double t36478 = i_25018; ({ const double t36477 = ({ Value t36476 = element(Y_22293->v, i_25018); Jmax(num(t36476), ({ Value t36475 = add(bot_22159->v, Value(2.0)); Jmin(num(t36475), ({ Value t36474 = ({ const Value t36472 = rill_22207; truthy(t36472) ? t36472 : Value(0.0); }); f2589(t36474, Value(({ double t36473 = (num(z_25001) * (num(e_25022) - num(s2_22148->v))); (t36473 / (o_25021 - num(s2_22148->v))); })), yh_22158, H0_22155, f3_22146, dz_22138); })); })); }); put(B14_22294->v, Value(t36478), Value(t36477)); t36477; }); });
}
}
}
if (truthy(({ const Value t36481 = ({ const Value t36479 = water5_22242->v; !truthy(t36479) ? t36479 : Value(less(z_25001, Value(100.0), 1)); }); !truthy(t36481) ? t36481 : ({ const bool t36480 = (less(z_25001, Value(200.0), 1) && f2627(Value(((i0_25003 + i_25018) * dx_25002)), land2_22143, world_22127, RG_22139)); t36480 ? Value(t36480) : element(get(R6_25006, NM(724), SITE(23369)), q2_25019); }); }))) {
{
(void)({ double t36485 = i_25018; ({ const double t36484 = ({ Value t36483 = add(bot_22159->v, Value(2.0)); Jmin(num(t36483), ({ double t36482 = f2589((truthy(rill_22207) ? add(rill_22207, (truthy(WX_22184->v) ? get(WX_22184->v, NM(654), SITE(23370)) : Value(0.0))) : Value(0.0)), z_25001, yh_22158, H0_22155, f3_22146, dz_22138); Jmax(t36482, num(element(Y_22293->v, i_25018))); })); }); put(B14_22294->v, Value(t36485), Value(t36484)); t36484; }); });
(wet7_25007 = (wet7_25007 + 1.0));
}
}
if (truthy(element(get(R6_25006, NM(724), SITE(23371)), q2_25019))) {
{
(void)({ double t36488 = i_25018; ({ const double t36487 = ({ Value t36486 = add(bot_22159->v, Value(2.0)); Jmin(num(t36486), f2589((less(element(get(R6_25006, NM(724), SITE(23373)), q2_25019), Value(1.0), 1) ? add(rill_22207, (truthy(WX_22184->v) ? get(WX_22184->v, NM(654), SITE(23372)) : Value(0.0))) : Value(0.0)), z_25001, yh_22158, H0_22155, f3_22146, dz_22138)); }); put(B14_22294->v, Value(t36488), Value(t36487)); t36487; }); });
Value own10_25023 = element(Y_22293->v, i_25018);
if (({ Value t36489 = element(Y_22293->v, i_25018); less(t36489, element(B14_22294->v, i_25018), 1); })) {
(void)({ double t36491 = i_25018; ({ const Value t36490 = element(B14_22294->v, i_25018); put(Y_22293->v, Value(t36491), t36490); t36490; }); });
}
if (((under13_25010 > 0.0) && less(element(get(R6_25006, NM(724), SITE(23374)), q2_25019), Value(1.0), 1))) {
{
(void)({ double t36494 = i_25018; ({ const Value t36493 = ({ const Value t36492[] = {element(Y_22293->v, i_25018), own10_25023, Value(under13_25010)}; call(G.mix3_265, undefined, t36492, uint32_t(3)); }); put(Y_22293->v, Value(t36494), t36493); t36493; }); });
(void)({ double t36497 = i_25018; ({ const Value t36496 = ({ const Value t36495[] = {element(B14_22294->v, i_25018), add(bot_22159->v, Value(2.0)), Value(under13_25010)}; call(G.mix3_265, undefined, t36495, uint32_t(3)); }); put(B14_22294->v, Value(t36497), t36496); t36496; }); });
}
}
(wet7_25007 = (wet7_25007 + 1.0));
}
}
if (less(element(Y_22293->v, i_25018), bot_22159->v, 0)) {
(void)(seen4_25008 = true);
}
if (less(H7_25020, Value(cap5_22176), 1)) {
(void)(capped_25009 = true);
}
}
} }
(void)({ const Value t36498 = J4_22295; ({ const Value t36499[] = {Value(0.0), Value(0.0), Value(N8_25004)}; invoke(t36498, NM(204), SITE(23375), t36499, uint32_t(3)); }); });
(void)({ const Value t36500 = RIM3_22297; ({ const Value t36501[] = {Value(1000.0), Value(0.0), Value(N8_25004)}; invoke(t36500, NM(204), SITE(23376), t36501, uint32_t(3)); }); });
double close3_25011 = wet7_25007;
if ((!truthy(close3_25011) && less(z_25001, Value(8000.0), 0))) {
{
{ double q2_25024 = 3.0;
for (; ((q2_25024 <= 66.0) && !truthy(close3_25011)); (void)(q2_25024 = (q2_25024 + 7.0))) {
if (truthy(({ const Value t36509 = ({ Value t36505 = get(R6_25006, NM(724), SITE(23377)); element(t36505, ({ const Value t36503 = land2_22143->v; ({ const Value t36504[] = {n3_25000->v, f3_22146->v, Value((i0_25003 - q2_25024))}; invoke(t36503, NM(1498), SITE(23378), t36504, uint32_t(3)); }); })); }); truthy(t36509) ? t36509 : ({ Value t36508 = get(R6_25006, NM(724), SITE(23379)); element(t36508, ({ const Value t36506 = land2_22143->v; ({ const Value t36507[] = {n3_25000->v, f3_22146->v, Value(((i0_25003 + N8_25004) + q2_25024))}; invoke(t36506, NM(1498), SITE(23380), t36507, uint32_t(3)); }); })); }); }))) {
(void)(close3_25011 = 1.0);
}
} }
}
}
if (truthy(close3_25011)) {
{
Value lv_25025 = ({ const Value t36510 = rill_22207; truthy(t36510) ? t36510 : Value(0.0); }); double wl_25026 = f2589(lv_25025, z_25001, yh_22158, H0_22155, f3_22146, dz_22138); Value open11_25027 = Value(function(w2666, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(n3_25000), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(i0_25003), R6_25006, lv_25025}, 2));
(void)f2659(open11_25027, N8_25004, undefined, undefined, FAR17_22296);
{ double i_25030 = 0.0;
for (; (i_25030 < N8_25004); (i_25030 = (i_25030 + 1.0))) {
{
double hi_25031 = (wl_25026 - num(element(Y_22293->v, i_25030)));
if (((hi_25031 < 2.5) || less(element(FAR17_22296, i_25030), Value(1.0), 0))) {
continue;
}
double u_25032 = ({ double t36515 = ({ Value t36512 = element(FAR17_22296, i_25030); (num(t36512) * num(SP_22228->v)); }); (t36515 / ({ double t36514 = (58.0 * num(SP_22228->v)); Jmin(t36514, ((hi_25031 * (1.3 + (0.5 * num(({ const Value t36513[] = {get(world_22127, NM(492), SITE(23381)), add(Value(1713.0), n3_25000->v), Value(((i0_25003 + i_25030) / 9.0))}; call(G.noise_269, undefined, t36513, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_25032 < 1.0)) {
(void)({ const double t36516 = (wl_25026 - (hi_25031 * std::sqrt((1.0 - ((1.0 - u_25032) * (1.0 - u_25032)))))); put(Y_22293->v, Value(i_25030), Value(t36516)); t36516; });
}
}
} }
}
}
if (truthy(({ const double t36518 = close3_25011; !truthy(t36518) ? Value(t36518) : Value(less(z_25001, Value((truthy(({ const Value t36517 = water5_22242->v; !truthy(t36517) ? t36517 : Value(!truthy(rill_22207)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_25033 = f2589(({ const Value t36519 = rill_22207; truthy(t36519) ? t36519 : Value(0.0); }), z_25001, yh_22158, H0_22155, f3_22146, dz_22138);
(void)f2659(Value(function(w2667, "", 1, {R6_25006, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(n3_25000), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(i0_25003)}, 2)), N8_25004, undefined, undefined, FAR17_22296);
{ double i_25035 = 0.0;
for (; (i_25035 < N8_25004); (i_25035 = (i_25035 + 1.0))) {
if ((less(element(FAR17_22296, i_25035), Value(0.0), 1) && less(element(FAR17_22296, i_25035), Value(100000000.0), 0))) {
(void)({ double t36531 = i_25035; ({ const double t36530 = ({ Value t36529 = element(Y_22293->v, i_25035); Jmax(num(t36529), ({ Value t36528 = element(B14_22294->v, i_25035); Jmin(num(t36528), ({ double t36527 = (sea0_25033 + ({ double t36524 = ({ double t36522 = ({ Value t36521 = element(FAR17_22296, i_25035); (num(t36521) * num(SP_22228->v)); }); (t36522 * (less(z_25001, Value(80.0), 0) ? 1.2 : (less(z_25001, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36524 * (1.0 + (0.4 * num(({ const Value t36523[] = {get(world_22127, NM(492), SITE(23382)), add(Value(1711.0), n3_25000->v), Value(((i0_25003 + i_25035) / 5.0))}; call(G.noise_269, undefined, t36523, uint32_t(3)); }))))); })); (t36527 + ({ double t36526 = (num(bot_22159->v) - sea0_25033); (t36526 * Jmax(under13_25010, num(({ const Value t36525[] = {element(FAR17_22296, i_25035), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36525, uint32_t(3)); })))); })); })); })); }); put(B14_22294->v, Value(t36531), Value(t36530)); t36530; }); });
}
} }
}
}
if (truthy(({ const Value t36534 = ({ const Value t36533 = ({ const Value t36532 = water5_22242->v; !truthy(t36532) ? t36532 : Value(!truthy(rill_22207)); }); !truthy(t36533) ? t36533 : Value(less(z_25001, Value(200.0), 1)); }); !truthy(t36534) ? t36534 : Value(close3_25011); }))) {
{
Value z2_25036 = ({ Value t36535 = G.Z3_2636; element(t36535, add(n3_25000->v, Value(1.0))); }); Value R22_25037 = ({ Value t36536 = get(land2_22143->v, NM(855), SITE(23383)); element(t36536, add(n3_25000->v, Value(1.0))); }); double X2_25038 = ((G.STEP7_2637 * num(z2_25036)) / num(f3_22146->v)); double foot8_25039 = f2589(Value(0.0), z2_25036, yh_22158, H0_22155, f3_22146, dz_22138);
double e2_25040 = ((1000.0 / ({ Value t36537 = f2588(Value(1000.0), z2_25036, carX_22156, s2_22148, f3_22146, dz_22138); (num(t36537) - num(f2588(Value(0.0), z2_25036, carX_22156, s2_22148, f3_22146, dz_22138))); })) / X2_25038); double u2_25041 = (({ Value t36538 = f2588(Value((i0_25003 * dx_25002)), z_25001, carX_22156, s2_22148, f3_22146, dz_22138); (num(t36538) - num(f2588(Value(0.0), z2_25036, carX_22156, s2_22148, f3_22146, dz_22138))); }) * e2_25040); double q2_25042 = (num(SP_22228->v) * e2_25040); Value wetter_25045 = Value(function(w2670, "wetter", 1, {R6_25006, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(n3_25000), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(i0_25003), R22_25037, Value(u2_25041), Value(q2_25042)}, 2));

(void)f2659(wetter_25045, N8_25004, FAR17_22296, Value(function(w2672, "", 2, {R22_25037, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(n3_25000), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(u2_25041), Value(q2_25042)}, 2)), FAR17_22296);
(void)f2658(wetter_25045, N8_25004, Value(function(w2673, "", 2, {R6_25006, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(n3_25000), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(i0_25003), Value(u2_25041), Value(q2_25042)}, 2)), RIM3_22297);
{ double i_25058 = 0.0;
for (; (i_25058 < N8_25004); (i_25058 = (i_25058 + 1.0))) {
if ((!truthy(({ Value t36542 = get(R6_25006, NM(724), SITE(23384)); element(t36542, ({ const Value t36540 = land2_22143->v; ({ const Value t36541[] = {n3_25000->v, f3_22146->v, Value((i0_25003 + i_25058))}; invoke(t36540, NM(1498), SITE(23385), t36541, uint32_t(3)); }); })); })) && less(element(FAR17_22296, i_25058), Value(0.0), 1))) {
{
Value own11_25059 = element(B14_22294->v, i_25058); double to2_25060 = Jmin(foot8_25039, num(({ Value t36548 = add(own11_25059, Value(({ double t36545 = ({ Value t36543 = element(FAR17_22296, i_25058); (num(t36543) * num(SP_22228->v)); }); (t36545 * (0.2 + (0.08 * num(({ const Value t36544[] = {get(world_22127, NM(492), SITE(23386)), add(Value(1712.0), n3_25000->v), Value(((i0_25003 + i_25058) / 5.0))}; call(G.noise_269, undefined, t36544, uint32_t(3)); }))))); }))); add(t36548, Value(({ double t36547 = Jmax(0.0, (foot8_25039 - num(own11_25059))); (t36547 * num(({ const Value t36546[] = {element(FAR17_22296, i_25058), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36546, uint32_t(3)); }))); }))); })));
if (less(Value(to2_25060), add(own11_25059, Value((less(element(FAR17_22296, i_25058), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36549 = to2_25060; put(B14_22294->v, Value(i_25058), Value(t36549)); t36549; });
(void)({ const double t36550 = 1.0; put(J4_22295, Value(i_25058), Value(t36550)); t36550; });
}
}
}
}
} }
}
}
Value x02_25012 = f2588(Value((i0_25003 * dx_25002)), z_25001, carX_22156, s2_22148, f3_22146, dz_22138);
while ((({ double t36551 = nx_22292; less(Value(t36551), lengthOf(things21_22291, SITE(23387)), 0); }) && ({ Value t36554 = get(element(things21_22291, nx_22292), NM(493), SITE(23388)); less(t36554, (truthy(({ const bool t36553 = equal(z_25001, Value(53.0)); !t36553 ? Value(t36553) : ({ const Value t36552 = get(element(RG_22139->v, ra_22178->v), NM(487), SITE(23389)); truthy(t36552) ? t36552 : get(element(RG_22139->v, rb_22179->v), NM(487), SITE(23390)); }); })) ? Value(60.5) : z_25001), 3); }))) {
(void)f2300(element(things21_22291, ({ const double t36555 = nx_22292; nx_22292 = (t36555 + 1.0); t36555; })), f3_22146, dz_22138, PX_22161, PY_22162, world_22127, airy2_22224, tone3_22226, L5_22183, MATS_22213, line__22223, win3_22205, c2_22125, time_22140, bot_22159, big4_22230, here3_22153, land2_22143, turn8_22142, box11_22126, right2_22160, hour_22201, k_22145, rests_22129, carX_22156, s2_22148, st6_22128, yh_22158, H0_22155, ground8_22219, gone__22141, keep4_22237, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233, SOFT11_22186, LEAFS2_22211, WX_22184, note2_22231, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
if (truthy(({ const Value t36557 = ({ const Value t36556 = lengthOf(lakes2_22287, SITE(23391)); truthy(t36556) ? t36556 : held6_22288; }); !truthy(t36557) ? t36557 : Value(less(z_25001, Value(160.0), 1)); }))) {
{
Value o_25061 = ({ const Value t36559 = ({ const Value t36562 = land2_22143->v; Value t36561 = get(t36562, NM(1312), SITE(23392)); if (!truthy(t36561)) { t36561 = Value(array()); set(t36562, NM(1312), t36561, SITE(23393)); } t36561; }); const Value t36560 = n3_25000->v; Value t36558 = element(t36559, t36560); if (!truthy(t36558)) { t36558 = made(SHAPE(438), {({ const Value t36563[] = {Value(600.0)}; construct(global(NM(205), SITE(23394)), t36563, uint32_t(1)); })}); put(t36559, t36560, t36558); } t36558; });
(void)({ const Value t36564 = z_25001; set(o_25061, NM(493), t36564, SITE(23395)); t36564; });
(void)({ const Value t36565 = x02_25012; set(o_25061, NM(321), t36565, SITE(23396)); t36565; });
(void)({ const Value t36566 = SP_22228->v; set(o_25061, NM(611), t36566, SITE(23397)); t36566; });
(void)({ const double t36567 = N8_25004; set(o_25061, NM(529), Value(t36567), SITE(23398)); t36567; });
(void)({ const double t36568 = i0_25003; set(o_25061, NM(612), Value(t36568), SITE(23399)); t36568; });
(void)({ const Value t36569 = f2609(z_25001, ground8_22219->v, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); set(o_25061, NM(178), t36569, SITE(23400)); t36569; });
(void)({ const double t36574 = (less(z_25001, Value(1900.0), 0) ? (9.0 * num(({ const Value t36570[] = {Value(((num(({ const Value t36571[] = {({ const Value t36572 = get(element(RG_22139->v, ra_22178->v), NM(552), SITE(23401)); truthy(t36572) ? t36572 : Value(0.0); }), ({ const Value t36573 = get(element(RG_22139->v, rb_22179->v), NM(552), SITE(23402)); truthy(t36573) ? t36573 : Value(0.0); }), rt_22180->v}; call(G.mix3_265, undefined, t36571, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36570, uint32_t(1)); }))) : 0.0); set(o_25061, NM(574), Value(t36574), SITE(23403)); t36574; });
(void)({ const Value t36575 = get(o_25061, NM(560), SITE(23404)); ({ const Value t36576[] = {({ const Value t36577 = Y_22293->v; ({ const Value t36578[] = {Value(0.0), Value(N8_25004)}; invoke(t36577, NM(237), SITE(23405), t36578, uint32_t(2)); }); })}; invoke(t36575, NM(76), SITE(23406), t36576, uint32_t(1)); }); });
(void)({ const Value t36579 = get(land2_22143->v, NM(610), SITE(23407)); ({ const Value t36580[] = {o_25061}; invoke(t36579, NM(2), SITE(23408), t36580, uint32_t(1)); }); });
}
}
if (!seen4_25008) {
{
double low9_25062 = 1000000000.0;
{ double i_25063 = 0.0;
for (; (i_25063 < N8_25004); (i_25063 = (i_25063 + 1.0))) {
(void)(low9_25062 = ({ double t36582 = low9_25062; Jmin(t36582, num(element(Y_22293->v, i_25063))); }));
} }
if ((less(z_25001, Value(900.0), 2) && !rowsOnly_22244)) {
{
bool tall2_25064 = less(Value(({ double t36584 = low9_25062; (t36584 - ({ double t36583 = (34.0 * num(f3_22146->v)); (t36583 / num(add(z_25001, dz_22138->v))); })); })), bot_22159->v, 0);
if ((tall2_25064 && less(n3_25000->v, Value(8.0), 0))) {
(void)f2375(num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, x02_25012, f3_22146, dz_22138, world_22127, land2_22143, B14_22294, Y_22293, PY_22162, water5_22242, seaAt_22239, rill_22207, win3_22205, airy2_22224, PX_22161, keep4_22237, c2_22125, tone3_22226, L5_22183, white2_22177, line10_22222, yh_22158, H0_22155, st6_22128, here3_22153, carX_22156, s2_22148, STILL2_22235, still_2_22236, box11_22126, ground8_22219, RG_22139, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
}
(void)f2664(num(n3_25000->v), z_25001, x02_25012, N8_25004, !tall2_25064, undefined, c2_22125, Y_22293, SP_22228, bot_22159, ROW8_22188, st6_22128, trees4_22335, world_22127, RG_22139, ra_22178, rb_22179, fronts14_22329, f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, smear_22227, WX_22184, land2_22143, blocked_22283, PX_22161, PY_22162, bare6_22174, GOLDS_22212, L5_22183, SUN2_22185, SOFT11_22186, onGround_22189, seaNow_22251, CASTS_22187, LEAFS2_22211, doy_22172, autumn2_22173, tone3_22226, frost_22216, ground8_22219, mo_22132, airy2_22224, sunD_22166, white2_22177, line10_22222, yh_22158, H0_22155, tunnels_22279, stations_22280, here3_22153, snowy7_22215, behind6_22168, sunX_22167, w_22130, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, X0_22261, X1_22262, pale2_22221, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, sunEl_22165, snow2_22175, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, FARS2_22256, motor_22257, across4_22309, dry6_22217, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
}
}
continue;
}
}
if ((less(z_25001, Value(1500.0), 1) && less(gone2_22300, Value(0.0), 1))) {
{
if (less(gone2_22300, Value(0.99), 1)) {
continue;
}
(void)({ Value t36586 = c2_22125->v; ({ const double t36585 = (1.0 - num(gone2_22300)); set(t36586, NM(30), Value(t36585), SITE(23409)); t36585; }); });
}
}
(void)({ const Value t36587 = c2_22125->v; invoke(t36587, NM(119), SITE(23410), nullptr, uint32_t(0)); });
(void)({ const Value t36588 = c2_22125->v; ({ const Value t36589[] = {x02_25012, element(Y_22293->v, 0.0)}; invoke(t36588, NM(326), SITE(23411), t36589, uint32_t(2)); }); });
{ double i_25065 = 1.0;
for (; (i_25065 < N8_25004); (i_25065 = (i_25065 + 1.0))) {
(void)({ const Value t36591 = c2_22125->v; ({ const Value t36592[] = {add(x02_25012, Value(({ double t36593 = i_25065; (t36593 * num(SP_22228->v)); }))), element(Y_22293->v, i_25065)}; invoke(t36591, NM(276), SITE(23412), t36592, uint32_t(2)); }); });
} }
if (truthy(close3_25011)) {
{ double i_25066 = (N8_25004 - 1.0);
for (; (i_25066 >= 0.0); (i_25066 = (i_25066 - 1.0))) {
(void)({ const Value t36595 = c2_22125->v; ({ const Value t36596[] = {add(x02_25012, Value(({ double t36597 = i_25066; (t36597 * num(SP_22228->v)); }))), element(B14_22294->v, i_25066)}; invoke(t36595, NM(276), SITE(23413), t36596, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36598 = c2_22125->v; ({ const Value t36599[] = {add(x02_25012, Value((N8_25004 * num(SP_22228->v)))), add(bot_22159->v, Value(2.0))}; invoke(t36598, NM(276), SITE(23414), t36599, uint32_t(2)); }); });
(void)({ const Value t36600 = c2_22125->v; ({ const Value t36601[] = {x02_25012, add(bot_22159->v, Value(2.0))}; invoke(t36600, NM(276), SITE(23415), t36601, uint32_t(2)); }); });
}
}
(void)({ const Value t36602 = c2_22125->v; invoke(t36602, NM(277), SITE(23416), nullptr, uint32_t(0)); });
Value melt_25013 = ((less(z_25001, Value(20000.0), 1) && !rowsOnly_22244) ? f2593(TX(1972), RG_22139, ra_22178, rt_22180, rb_22179) : Value(0.0));
if (less(melt_25013, Value(0.01), 1)) {
{
Value q2_25067 = f2609(z_25001, undefined, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); double ya_25068 = f2589(Value(2545.0), z_25001, yh_22158, H0_22155, f3_22146, dz_22138); Value g_25069 = ({ const Value t36603 = c2_22125->v; ({ const Value t36604[] = {Value(0.0), Value((ya_25068 - (0.012 * num(f3_22146->v)))), Value(0.0), Value((ya_25068 + (0.02 * num(f3_22146->v))))}; invoke(t36603, NM(301), SITE(23417), t36604, uint32_t(4)); }); });
(void)({ const Value t36605 = g_25069; ({ const Value t36606[] = {Value(0.0), ({ const Value t36607[] = {q2_25067}; call(G.css2_2566, undefined, t36607, uint32_t(1)); })}; invoke(t36605, NM(45), SITE(23418), t36606, uint32_t(2)); }); });
(void)({ const Value t36608 = g_25069; ({ const Value t36609[] = {Value(0.375), ({ const Value t36610[] = {q2_25067, Value((1.0 - num(melt_25013)))}; call(G.css2_2566, undefined, t36610, uint32_t(2)); })}; invoke(t36608, NM(45), SITE(23419), t36609, uint32_t(2)); }); });
(void)({ const Value t36611 = g_25069; ({ const Value t36612[] = {Value(1.0), ({ const Value t36613[] = {q2_25067}; call(G.css2_2566, undefined, t36613, uint32_t(1)); })}; invoke(t36611, NM(45), SITE(23420), t36612, uint32_t(2)); }); });
(void)({ const Value t36614 = g_25069; set(c2_22125->v, NM(27), t36614, SITE(23421)); t36614; });
}
} else {
(void)({ Value t36620 = c2_22125->v; ({ const Value t36619 = ((less(z_25001, Value(400.0), 1) && (f2608(z_25001, airy2_22224, L5_22183, st6_22128, here3_22153) > 0.04)) ? f2330(z_25001, undefined, undefined, undefined, ground8_22219, c2_22125, box11_22126, right2_22160, L5_22183, w_22130, sunX_22167, airy2_22224, st6_22128, here3_22153) : (less(get(L5_22183->v, NM(863), SITE(23423)), Value(0.002), 1) ? f2330(z_25001, (truthy(({ const Value t36617 = hill2_22218; !truthy(t36617) ? t36617 : ({ const bool t36616 = less(z_25001, Value(3000.0), 1); t36616 ? Value(t36616) : ({ const Value t36615 = get(element(RG_22139->v, ra_22178->v), NM(1497), SITE(23422)); !truthy(t36615) ? t36615 : Value(less(z_25001, Value(800.0), 1)); }); }); })) ? hill2_22218 : ground8_22219->v), Value(true), undefined, ground8_22219, c2_22125, box11_22126, right2_22160, L5_22183, w_22130, sunX_22167, airy2_22224, st6_22128, here3_22153) : ({ const Value t36618[] = {col_25005}; call(G.css2_2566, undefined, t36618, uint32_t(1)); }))); set(t36620, NM(27), t36619, SITE(23424)); t36619; }); });
}
(void)({ const Value t36621 = c2_22125->v; invoke(t36621, NM(204), SITE(23425), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36625 = (less(z_25001, Value(1500.0), 0) && !truthy(get(get(world_22127, NM(104), SITE(23426)), NM(1064), SITE(23427)))); !t36625 ? Value(t36625) : ({ Value t36623; t36623 = ({ const Value t36624 = get(land2_22143->v, NM(1499), SITE(23428)); if (t36624.none()) goto L36622; lengthOf(t36624, SITE(23429)); }); L36622: t36623; }); }))) {
(void)f2313(num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, x02_25012, Y_22293->v, world_22127, land2_22143, FRONT5_22275, f3_22146, tone3_22226, frost_22216, L5_22183, c2_22125, SP_22228, dz_22138, PX_22161, PY_22162, box11_22126, right2_22160, sunD_22166, bot_22159, ground8_22219, rock3_22220, snowy7_22215, white2_22177, carX_22156, s2_22148, yh_22158, H0_22155, airy2_22224, st6_22128, here3_22153);
}
if ((capped_25009 && less(z_25001, Value(700.0), 1))) {
{
(void)({ const Value t36626 = c2_22125->v; invoke(t36626, NM(119), SITE(23430), nullptr, uint32_t(0)); });
(void)({ const Value t36627 = c2_22125->v; ({ const Value t36628[] = {x02_25012, element(Y_22293->v, 0.0)}; invoke(t36627, NM(326), SITE(23431), t36628, uint32_t(2)); }); });
{ double i_25070 = 1.0;
for (; (i_25070 < N8_25004); (i_25070 = (i_25070 + 1.0))) {
(void)({ const Value t36630 = c2_22125->v; ({ const Value t36631[] = {add(x02_25012, Value(({ double t36632 = i_25070; (t36632 * num(SP_22228->v)); }))), element(Y_22293->v, i_25070)}; invoke(t36630, NM(276), SITE(23432), t36631, uint32_t(2)); }); });
} }
{ double i_25071 = (N8_25004 - 1.0);
for (; (i_25071 >= 0.0); (i_25071 = (i_25071 - 1.0))) {
{
double j_25072 = (i0_25003 + i_25071); double ln_25073 = ({ double t36637 = f2589(Value((cap5_22176 + ({ double t36635 = (60.0 + ((12.0 * num(add(z_25001, dz_22138->v))) / num(f3_22146->v))); (t36635 * num(({ const Value t36634[] = {get(world_22127, NM(492), SITE(23433)), add(Value(730.0), n3_25000->v), Value((j_25072 / 9.0))}; call(G.noise_269, undefined, t36634, uint32_t(3)); }))); }))), z_25001, yh_22158, H0_22155, f3_22146, dz_22138); (t36637 + ((13.0 * (num(({ const Value t36636[] = {get(world_22127, NM(492), SITE(23434)), Value(731.0), Value(j_25072), n3_25000->v}; call(G.hash_268, undefined, t36636, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_25072) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36638 = c2_22125->v; ({ const Value t36639[] = {add(x02_25012, Value(({ double t36640 = i_25071; (t36640 * num(SP_22228->v)); }))), Value(({ Value t36641 = element(Y_22293->v, i_25071); Jmax(num(t36641), Jmin(ln_25073, num(element(B14_22294->v, i_25071)))); }))}; invoke(t36638, NM(276), SITE(23435), t36639, uint32_t(2)); }); });
}
} }
(void)({ Value t36647 = c2_22125->v; ({ const Value t36646 = ({ const Value t36642[] = {({ const Value t36643[] = {col_25005, ({ const Value t36644[] = {get(L5_22183->v, NM(49), SITE(23436)), G.WHITE10_2643, Value((0.25 + (0.5 * num(get(L5_22183->v, NM(576), SITE(23437))))))}; call(G.mixc3_2567, undefined, t36644, uint32_t(3)); }), Value(({ double t36645 = (0.26 + (0.34 * num(get(L5_22183->v, NM(576), SITE(23438))))); (t36645 * (1.0 - (f2607(z_25001, st6_22128, here3_22153) * 0.7))); }))}; call(G.mixc3_2567, undefined, t36643, uint32_t(3)); })}; call(G.css2_2566, undefined, t36642, uint32_t(1)); }); set(t36647, NM(27), t36646, SITE(23439)); t36646; }); });
(void)({ const Value t36648 = c2_22125->v; invoke(t36648, NM(204), SITE(23440), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36651 = ({ const bool t36650 = (less(z_25001, Value(200.0), 0) && less(z_25001, Value(60.0), 1)); !t36650 ? Value(t36650) : ({ Value t36649 = G.HEM_1492; element(t36649, get(get(world_22127, NM(104), SITE(23441)), NM(80), SITE(23442))); }); }); !truthy(t36651) ? t36651 : Value(!truthy(get(world_22127, NM(482), SITE(23443)))); }))) {
(void)f2345(z_25001, world_22127, land2_22143, f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, c2_22125, PX_22161, PY_22162, tone3_22226, frost_22216, L5_22183, yh_22158, H0_22155, snowy7_22215, white2_22177, ground8_22219, airy2_22224, st6_22128, here3_22153);
}
{
Value F_2_25074 = ({ const Value t36652 = get(element(RG_22139->v, ra_22178->v), NM(138), SITE(23444)); truthy(t36652) ? t36652 : get(element(RG_22139->v, rb_22179->v), NM(138), SITE(23445)); });
if (truthy(({ const Value t36653 = F_2_25074; !truthy(t36653) ? t36653 : Value(less(z_25001, Value(((less(get(element(RG_22139->v, ra_22178->v), NM(1110), SITE(23446)), Value(0.9), 1) && less(get(element(RG_22139->v, rb_22179->v), NM(1110), SITE(23447)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36654[] = {n3_25000->v, z_25001, Value(i0_25003), Value(N8_25004), x02_25012, (equal(Value(kindOf(element(F_2_25074, 2.0))), TX(543)) ? listed({element(F_2_25074, 0.0), element(F_2_25074, 1.0), f2601(element(F_2_25074, 2.0), doy_22172)}) : F_2_25074)}; call(forest_22316, undefined, t36654, uint32_t(6)); });
}
}
if (truthy(({ const Value t36656 = ({ const Value t36655 = get(element(RG_22139->v, ra_22178->v), NM(1500), SITE(23448)); truthy(t36655) ? t36655 : get(element(RG_22139->v, rb_22179->v), NM(1500), SITE(23449)); }); !truthy(t36656) ? t36656 : Value(less(z_25001, Value(700.0), 1)); }))) {
{
Value lim9_25075 = ({ const Value t36657 = get(element(RG_22139->v, ra_22178->v), NM(1500), SITE(23450)); truthy(t36657) ? t36657 : get(element(RG_22139->v, rb_22179->v), NM(1500), SITE(23451)); });
bool any2_25076 = false;
(void)({ const Value t36658 = c2_22125->v; invoke(t36658, NM(119), SITE(23452), nullptr, uint32_t(0)); });
(void)({ const Value t36659 = c2_22125->v; ({ const Value t36660[] = {x02_25012, element(Y_22293->v, 0.0)}; invoke(t36659, NM(326), SITE(23453), t36660, uint32_t(2)); }); });
{ double i_25077 = 1.0;
for (; (i_25077 < N8_25004); (i_25077 = (i_25077 + 1.0))) {
(void)({ const Value t36662 = c2_22125->v; ({ const Value t36663[] = {add(x02_25012, Value(({ double t36664 = i_25077; (t36664 * num(SP_22228->v)); }))), element(Y_22293->v, i_25077)}; invoke(t36662, NM(276), SITE(23454), t36663, uint32_t(2)); }); });
} }
{ double i_25078 = (N8_25004 - 1.0);
for (; (i_25078 >= 0.0); (i_25078 = (i_25078 - 1.0))) {
{
double j_25079 = (i0_25003 + i_25078); double y_25080 = f2589(({ Value t36668 = add(lim9_25075, Value((260.0 * num(({ const Value t36666[] = {get(world_22127, NM(492), SITE(23455)), add(Value(735.0), n3_25000->v), Value((j_25079 / 7.0))}; call(G.noise_269, undefined, t36666, uint32_t(3)); }))))); add(t36668, Value((60.0 * num(({ const Value t36667[] = {get(world_22127, NM(492), SITE(23456)), Value(736.0), Value(j_25079), n3_25000->v}; call(G.hash_268, undefined, t36667, uint32_t(4)); }))))); }), z_25001, yh_22158, H0_22155, f3_22146, dz_22138); double e_25081 = ({ Value t36669 = element(Y_22293->v, i_25078); Jmax(num(t36669), Jmin(y_25080, num(element(B14_22294->v, i_25078)))); });
if (less(Value(e_25081), add(element(Y_22293->v, i_25078), Value(1.0)), 1)) {
(void)(any2_25076 = true);
}
(void)({ const Value t36670 = c2_22125->v; ({ const Value t36671[] = {add(x02_25012, Value(({ double t36672 = i_25078; (t36672 * num(SP_22228->v)); }))), Value(e_25081)}; invoke(t36670, NM(276), SITE(23457), t36671, uint32_t(2)); }); });
}
} }
if (any2_25076) {
{
(void)({ Value t36677 = c2_22125->v; ({ const Value t36676 = ({ const Value t36673[] = {f2609(z_25001, ({ const Value t36674 = L5_22183->v; ({ const Value t36675[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36674, NM(193), SITE(23458), t36675, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), Value(0.8)}; call(G.css2_2566, undefined, t36673, uint32_t(2)); }); set(t36677, NM(27), t36676, SITE(23459)); t36676; }); });
(void)({ const Value t36678 = c2_22125->v; invoke(t36678, NM(204), SITE(23460), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_25001, Value(700.0), 1) && less(z_25001, Value(20000.0), 0))) {
{
Value k2_25082 = ({ const Value t36679[] = {f2593(TX(1095), RG_22139, ra_22178, rt_22180, rb_22179), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36679, uint32_t(3)); });
if (less(k2_25082, Value(0.01), 1)) {
(void)f2351(num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, x02_25012, col_25005, k2_25082, c2_22125, Y_22293, SP_22228, B14_22294, world_22127, airy2_22224, L5_22183, st6_22128, here3_22153);
}
}
}
if (truthy(({ const Value t36683 = ({ const Value t36681 = ({ const double t36680 = wet7_25007; !truthy(t36680) ? Value(t36680) : Value(!truthy(rill_22207)); }); !truthy(t36681) ? t36681 : Value(less(z_25001, Value(7600.0), 0)); }); !truthy(t36683) ? t36683 : Value(!truthy(({ const Value t36682 = get(element(RG_22139->v, ra_22178->v), NM(90), SITE(23461)); truthy(t36682) ? t36682 : get(element(RG_22139->v, rb_22179->v), NM(90), SITE(23462)); }))); }))) {
(void)f2353(num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, x02_25012, B14_22294, Y_22293, RIM3_22297, RG_22139, ra_22178, rb_22179, world_22127, c2_22125, SP_22228, airy2_22224, time_22140, L5_22183, f3_22146, dz_22138, tone3_22226, rock3_22220, J4_22295, ground8_22219, st6_22128, here3_22153);
}
if ((less(z_25001, Value(1000.0), 0) && less(get(L5_22183->v, NM(576), SITE(23463)), Value(0.001), 1))) {
(void)f2339(num(n3_25000->v), z_25001, i0_25003, N8_25004, x02_25012, dx_25002, FARS2_22256, world_22127, f3_22146, Y_22293, land2_22143, RG_22139, PX_22161, box11_22126, right2_22160, seaNow_22251, rill_22207, PY_22162, c2_22125, frost_22216, L5_22183, dry6_22217, now4_22208, doy_22172, across4_22309, tone3_22226, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155, bare6_22174, here3_22153, snowy7_22215, white2_22177, ground8_22219, w_22130, sunX_22167, airy2_22224, st6_22128);
}
if (((less(z_25001, Value(300.0), 0) && !truthy(get(get(world_22127, NM(104), SITE(23464)), NM(1064), SITE(23465)))) && !truthy(inTunnel_22243->v))) {
(void)({ Value t36687 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t36688 = n3_25000->v; Value t36689 = ({ const Value t36685 = ({ Value t36684 = G.Z3_2636; element(t36684, add(n3_25000->v, Value(1.0))); }); !t36685.none() ? t36685 : add(FARS2_22256->v, Value(1.2)); }); f2111(t36687, num(t36688), z_25001, t36689, ({ Value t36686 = CLOD2_22232; if (!truthy(t36686)) { t36686 = f2331(RG_22139, rt_22180, ra_22178, rb_22179, world_22127, frost_22216, L5_22183, dry6_22217, now4_22208, bare6_22174, carX_22156, rill_22207, ground8_22219, rock3_22220, here3_22153, autumn2_22173, doy_22172, snowy7_22215, white2_22177); CLOD2_22232 = t36686; } t36686; })); });
}
if ((((less(white2_22177->v, Value(0.6), 1) && less(z_25001, Value(500.0), 0)) && less(z_25001, Value(60.0), 1)) && less(get(L5_22183->v, NM(576), SITE(23466)), Value(0.1), 1))) {
(void)f2332(num(n3_25000->v), z_25001, f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, c2_22125, world_22127, PY_22162, land2_22143, PX_22161, L5_22183, white2_22177, yh_22158, H0_22155);
}
if (truthy(get(get(world_22127, NM(104), SITE(23467)), NM(159), SITE(23468)))) {
{
if ((under13_25010 > 0.0)) {
{
double hi_25083 = (-1000000000.0);
double j0_25084 = Jround((num(s2_22148->v) / dx_25002));
{ double q2_25086 = (-140.0);
for (; (q2_25086 <= 140.0); (q2_25086 = (q2_25086 + 1.0))) {
(void)(hi_25083 = ({ double t36694 = hi_25083; Jmax(t36694, num(({ Value t36693 = get(R6_25006, NM(140), SITE(23469)); element(t36693, ({ const Value t36691 = land2_22143->v; ({ const Value t36692[] = {n3_25000->v, f3_22146->v, Value((j0_25084 + q2_25086))}; invoke(t36691, NM(1498), SITE(23470), t36692, uint32_t(3)); }); })); }))); }));
} }
double top3_25085 = ({ double t36695 = f2589(Value(hi_25083), z_25001, yh_22158, H0_22155, f3_22146, dz_22138); Jmin(t36695, f2589(rill_22207, z_25001, yh_22158, H0_22155, f3_22146, dz_22138)); });
(void)({ const Value t36696 = c2_22125->v; invoke(t36696, NM(35), SITE(23471), nullptr, uint32_t(0)); });
(void)({ const Value t36697 = c2_22125->v; invoke(t36697, NM(119), SITE(23472), nullptr, uint32_t(0)); });
(void)({ const Value t36698 = c2_22125->v; ({ const Value t36699[] = {get(box11_22126, NM(7), SITE(23473)), Value(top3_25085), w_22130->v, Value((num(add(bot_22159->v, Value(2.0))) - top3_25085))}; invoke(t36698, NM(120), SITE(23474), t36699, uint32_t(4)); }); });
(void)({ const Value t36700 = c2_22125->v; invoke(t36700, NM(121), SITE(23475), nullptr, uint32_t(0)); });
(void)({ const Value t36701 = c2_22125->v; const Value t36703 = get(t36701, NM(30), SITE(23476)); const double t36704 = (num(t36703) * (1.0 - under13_25010)); set(t36701, NM(30), Value(t36704), SITE(23477)); t36704; });
}
}
(void)({ const Value t36705 = get(world_22127, NM(104), SITE(23478)); ({ const Value t36706[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), n3_25000->v, z_25001, Value(i0_25003), Value(N8_25004), x02_25012, Value(dx_25002), SP_22228->v, Y_22293->v}; invoke(t36705, NM(159), SITE(23479), t36706, uint32_t(9)); }); });
if ((under13_25010 > 0.0)) {
(void)({ const Value t36707 = c2_22125->v; invoke(t36707, NM(40), SITE(23480), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36708 = c2_22125->v; invoke(t36708, NM(119), SITE(23481), nullptr, uint32_t(0)); });
bool pen7_25014 = false;
{ double i_25087 = 0.0;
for (; (i_25087 < N8_25004); (i_25087 = (i_25087 + 1.0))) {
{
if ((({ Value t36710 = element(Y_22293->v, i_25087); less(t36710, Value((num(element(B14_22294->v, i_25087)) - 0.3)), 0); }) && (less(z_25001, Value(500.0), 1) || less(({ const Value t36711[] = {get(world_22127, NM(492), SITE(23482)), add(Value(740.0), n3_25000->v), Value(((i0_25003 + i_25087) / 16.0))}; call(G.noise_269, undefined, t36711, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_25014) {
(void)({ const Value t36712 = c2_22125->v; ({ const Value t36713[] = {add(x02_25012, Value(({ double t36714 = i_25087; (t36714 * num(SP_22228->v)); }))), element(Y_22293->v, i_25087)}; invoke(t36712, NM(276), SITE(23483), t36713, uint32_t(2)); }); });
} else {
(void)({ const Value t36715 = c2_22125->v; ({ const Value t36716[] = {add(x02_25012, Value(({ double t36717 = i_25087; (t36717 * num(SP_22228->v)); }))), element(Y_22293->v, i_25087)}; invoke(t36715, NM(326), SITE(23484), t36716, uint32_t(2)); }); });
}
(void)(pen7_25014 = true);
}
} else {
(void)(pen7_25014 = false);
}
}
} }
(void)({ Value t36725 = c2_22125->v; ({ const Value t36724 = ({ Value t36722 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t36723 = ({ const Value t36718[] = {line10_22222->v, get(L5_22183->v, NM(579), SITE(23485)), Value((f2607(z_25001, st6_22128, here3_22153) * 0.8))}; call(G.mixc3_2567, undefined, t36718, uint32_t(3)); }); f2272(t36722, t36723, ({ const Value t36719[] = {Value(({ double t36721 = (less(z_25001, Value(100.0), 0) ? 0.14 : 0.2); (t36721 * (1.0 - num(({ const Value t36720[] = {z_25001, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36720, uint32_t(3)); })))); })), Value(0.5), get(L5_22183->v, NM(68), SITE(23486))}; call(G.mix3_265, undefined, t36719, uint32_t(3)); })); }); set(t36725, NM(289), t36724, SITE(23487)); t36724; }); });
(void)({ Value t36727 = c2_22125->v; ({ const double t36726 = (less(z_25001, Value(300.0), 0) ? 0.8 : 0.9); set(t36727, NM(290), Value(t36726), SITE(23488)); t36726; }); });
(void)({ const Value t36728 = c2_22125->v; invoke(t36728, NM(291), SITE(23489), nullptr, uint32_t(0)); });
if (less(gone2_22300, Value(0.0), 1)) {
(void)({ const double t36729 = 1.0; set(c2_22125->v, NM(30), Value(t36729), SITE(23490)); t36729; });
}
if (((rowsOnly_22244 && less(z_25001, Value(9000.0), 1)) && !truthy(get(get(world_22127, NM(104), SITE(23491)), NM(1064), SITE(23492))))) {
{
(void)({ const Value t36730 = c2_22125->v; invoke(t36730, NM(35), SITE(23493), nullptr, uint32_t(0)); });
(void)({ const Value t36731 = c2_22125->v; invoke(t36731, NM(119), SITE(23494), nullptr, uint32_t(0)); });
(void)({ const Value t36732 = c2_22125->v; ({ const Value t36733[] = {x02_25012, element(Y_22293->v, 0.0)}; invoke(t36732, NM(326), SITE(23495), t36733, uint32_t(2)); }); });
{ double i_25089 = 1.0;
for (; (i_25089 < N8_25004); (i_25089 = (i_25089 + 1.0))) {
(void)({ const Value t36735 = c2_22125->v; ({ const Value t36736[] = {add(x02_25012, Value(({ double t36737 = i_25089; (t36737 * num(SP_22228->v)); }))), element(Y_22293->v, i_25089)}; invoke(t36735, NM(276), SITE(23496), t36736, uint32_t(2)); }); });
} }
(void)({ const Value t36738 = c2_22125->v; ({ const Value t36739[] = {add(x02_25012, Value((N8_25004 * num(SP_22228->v)))), add(bot_22159->v, Value(2.0))}; invoke(t36738, NM(276), SITE(23497), t36739, uint32_t(2)); }); });
(void)({ const Value t36740 = c2_22125->v; ({ const Value t36741[] = {x02_25012, add(bot_22159->v, Value(2.0))}; invoke(t36740, NM(276), SITE(23498), t36741, uint32_t(2)); }); });
(void)({ const Value t36742 = c2_22125->v; invoke(t36742, NM(277), SITE(23499), nullptr, uint32_t(0)); });
(void)({ const Value t36743 = c2_22125->v; invoke(t36743, NM(121), SITE(23500), nullptr, uint32_t(0)); });
Value g_25088 = ({ const Value t36744 = c2_22125->v; ({ const Value t36745[] = {Value(0.0), Value((num(yh_22158->v) - (0.05 * num(f3_22146->v)))), Value(0.0), yh_22158->v}; invoke(t36744, NM(301), SITE(23501), t36745, uint32_t(4)); }); });
for (Walk t36746(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36746.next();) { const Value t36747 = listOf(t36746.now()); Value u_25090 = element(t36747, 0.0); Value a2_25091 = element(t36747, 1.0);
(void)({ const Value t36748 = g_25088; ({ const Value t36749[] = {u_25090, ({ const Value t36750[] = {get(L5_22183->v, NM(57), SITE(23502)), a2_25091}; call(G.css2_2566, undefined, t36750, uint32_t(2)); })}; invoke(t36748, NM(45), SITE(23503), t36749, uint32_t(2)); }); });
}
(void)({ const Value t36751 = g_25088; set(c2_22125->v, NM(27), t36751, SITE(23504)); t36751; });
(void)({ const Value t36752 = c2_22125->v; ({ const Value t36753[] = {get(box11_22126, NM(7), SITE(23505)), Value((num(yh_22158->v) - (0.05 * num(f3_22146->v)))), w_22130->v, Value(({ double t36754 = (num(add(bot_22159->v, Value(2.0))) - num(yh_22158->v)); (t36754 + (0.05 * num(f3_22146->v))); }))}; invoke(t36752, NM(46), SITE(23506), t36753, uint32_t(4)); }); });
(void)({ const Value t36755 = c2_22125->v; invoke(t36755, NM(40), SITE(23507), nullptr, uint32_t(0)); });
}
}
if (((less(z_25001, Value(150.0), 2) && less(z_25001, Value(60.0), 1)) && !truthy(inTunnel_22243->v))) {
(void)({ Value t36757 = ({ Value t36756 = G.Z3_2636; element(t36756, add(n3_25000->v, Value(1.0))); }); Value t36758 = Value(function(w2674, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22143), 0), z_25001}, 2)); f2337(z_25001, t36757, t36758, Value(function(w2675, "", 1, {z_25001, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(n3_25000), 0), world_22127}, 2)), near14_22277, box11_22126, right2_22160, c2_22125, tone3_22226, line10_22222, L5_22183, airy2_22224, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, frost_22216, snowy7_22215, white2_22177, ground8_22219, st6_22128, here3_22153); });
}
if (truthy(({ const Value t36760 = ({ const Value t36759 = get(element(RG_22139->v, ra_22178->v), NM(744), SITE(23508)); !truthy(t36759) ? t36759 : Value(less(z_25001, Value(1000.0), 1)); }); !truthy(t36760) ? t36760 : Value(less(z_25001, Value(4000.0), 0)); }))) {
(void)f2358(num(n3_25000->v), z_25001, N8_25004, x02_25012, here3_22153, sunEl_22165, L5_22183, c2_22125, s2_22148, world_22127, PX_22161, SP_22228, Y_22293, time_22140, yh_22158, carX_22156, f3_22146, dz_22138);
}
if ((less(n3_25000->v, Value(3.0), 3) && less(n3_25000->v, Value(8.0), 0))) {
(void)f2375(num(n3_25000->v), z_25001, dx_25002, i0_25003, N8_25004, x02_25012, f3_22146, dz_22138, world_22127, land2_22143, B14_22294, Y_22293, PY_22162, water5_22242, seaAt_22239, rill_22207, win3_22205, airy2_22224, PX_22161, keep4_22237, c2_22125, tone3_22226, L5_22183, white2_22177, line10_22222, yh_22158, H0_22155, st6_22128, here3_22153, carX_22156, s2_22148, STILL2_22235, still_2_22236, box11_22126, ground8_22219, RG_22139, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
}
if ((less(n3_25000->v, Value(4.0), 3) && less(n3_25000->v, Value(11.0), 2))) {
(void)f2360(n3_25000->v, Y_22293->v, x02_25012, N8_25004, MISSING, SP_22228, world_22127, land2_22143, PX_22161, PY_22162, box11_22126, right2_22160, water5_22242, seaAt_22239, f3_22146, dz_22138, WX_22184, s2_22148, carX_22156, FRONT5_22275, c2_22125, tone3_22226, frost_22216, L5_22183, yh_22158, H0_22155, snowy7_22215, white2_22177, ground8_22219, RG_22139, airy2_22224, st6_22128, here3_22153);
}
(void)({ Value t36761 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t36762 = n3_25000->v; f2264(t36761, num(t36762), z_25001, (num(dew_22229->v) * (1.0 - (wet7_25007 / N8_25004))), Y_22293->v, N8_25004); });
if (equal(z_25001, Value(260.0))) {
(void)f2328(1.0, inTunnel_22243, L5_22183, w_22130, yh_22158, here3_22153, sunX_22167, box11_22126, c2_22125, bot_22159);
}
if (equal(z_25001, Value(68.0))) {
(void)({ Value t36770 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2266(t36770, ({ double t36769 = ({ double t36768 = ({ double t36765 = (1.0 - (0.6 * num(f2593(TX(492), RG_22139, ra_22178, rt_22180, rb_22179)))); (t36765 * num(({ const Value t36763[] = {Value(((1.5 * num(({ const Value t36764[] = {get(element(RG_22139->v, ra_22178->v), NM(552), SITE(23509)), get(element(RG_22139->v, rb_22179->v), NM(552), SITE(23510)), rt_22180->v}; call(G.mix3_265, undefined, t36764, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36763, uint32_t(1)); }))); }); (t36768 * (1.0 - num(({ const Value t36766[] = {({ const Value t36767 = get(here3_22153->v, NM(534), SITE(23511)); truthy(t36767) ? t36767 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36766, uint32_t(3)); })))); }); (t36769 * (1.0 - num(f2593(TX(1799), RG_22139, ra_22178, rt_22180, rb_22179)))); })); });
}
(void)({ Value t36771 = n3_25000->v; f2664(num(t36771), z_25001, x02_25012, N8_25004, false, Value(function(w2676, "", 0, {world_22127, Value(reinterpret_cast<uint64_t>(n3_25000), 0), z_25001, Value(i0_25003), Value(N8_25004), x02_25012, Value(dx_25002), Value(reinterpret_cast<uint64_t>(SP_22228), 0), Value(reinterpret_cast<uint64_t>(Y_22293), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2)), c2_22125, Y_22293, SP_22228, bot_22159, ROW8_22188, st6_22128, trees4_22335, world_22127, RG_22139, ra_22178, rb_22179, fronts14_22329, f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, smear_22227, WX_22184, land2_22143, blocked_22283, PX_22161, PY_22162, bare6_22174, GOLDS_22212, L5_22183, SUN2_22185, SOFT11_22186, onGround_22189, seaNow_22251, CASTS_22187, LEAFS2_22211, doy_22172, autumn2_22173, tone3_22226, frost_22216, ground8_22219, mo_22132, airy2_22224, sunD_22166, white2_22177, line10_22222, yh_22158, H0_22155, tunnels_22279, stations_22280, here3_22153, snowy7_22215, behind6_22168, sunX_22167, w_22130, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, X0_22261, X1_22262, pale2_22221, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, sunEl_22165, snow2_22175, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, FARS2_22256, motor_22257, across4_22309, dry6_22217, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
}
} }
}
if (((rowsOnly_22244 && !truthy(get(get(world_22127, NM(104), SITE(23512)), NM(854), SITE(23513)))) && !truthy(get(get(world_22127, NM(104), SITE(23514)), NM(1064), SITE(23515))))) {
{
Value g_25094 = ({ const Value t36772 = c2_22125->v; ({ const Value t36773[] = {Value(0.0), add(yh_22158->v, Value((0.004 * num(f3_22146->v)))), Value(0.0), add(yh_22158->v, Value((0.02 * num(f3_22146->v))))}; invoke(t36772, NM(301), SITE(23516), t36773, uint32_t(4)); }); }); Value q2_25095 = ({ const Value t36774[] = {f2609(Value(7500.0), undefined, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(57), SITE(23517)), Value(0.35)}; call(G.mixc3_2567, undefined, t36774, uint32_t(3)); });
(void)({ const Value t36775 = g_25094; ({ const Value t36776[] = {Value(0.0), ({ const Value t36777[] = {q2_25095, Value(0.0)}; call(G.css2_2566, undefined, t36777, uint32_t(2)); })}; invoke(t36775, NM(45), SITE(23518), t36776, uint32_t(2)); }); });
(void)({ const Value t36778 = g_25094; ({ const Value t36779[] = {Value(1.0), ({ const Value t36780[] = {q2_25095}; call(G.css2_2566, undefined, t36780, uint32_t(1)); })}; invoke(t36778, NM(45), SITE(23519), t36779, uint32_t(2)); }); });
(void)({ const Value t36781 = g_25094; set(c2_22125->v, NM(27), t36781, SITE(23520)); t36781; });
(void)({ const Value t36782 = c2_22125->v; ({ const Value t36783[] = {get(box11_22126, NM(7), SITE(23521)), add(yh_22158->v, Value((0.004 * num(f3_22146->v)))), w_22130->v, Value((num(add(bot_22159->v, Value(2.0))) - num(yh_22158->v)))}; invoke(t36782, NM(46), SITE(23522), t36783, uint32_t(4)); }); });
}
}
if (rowsOnly_22244) {
{
(void)f415();
(void)({ const Value t36784 = c2_22125->v; invoke(t36784, NM(40), SITE(23523), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22183->v, here3_22153->v, view10_22163->v, f3_22146->v, yh_22158->v});
}
}
(void)f2328(0.3, inTunnel_22243, L5_22183, w_22130, yh_22158, here3_22153, sunX_22167, box11_22126, c2_22125, bot_22159);
if (truthy(({ const Value t36785 = get(element(RG_22139->v, ra_22178->v), NM(487), SITE(23524)); truthy(t36785) ? t36785 : get(element(RG_22139->v, rb_22179->v), NM(487), SITE(23525)); }))) {
(void)f2380(near14_22277, X1_22262, X0_22261, FARS2_22256, world_22127, dX_22260, M7_22263, P15_22264, along4_22357, frost_22216, L5_22183, c2_22125, PX_22161, PY_22162, smear_22227, line10_22222, box11_22126, right2_22160, tone3_22226, airy2_22224, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, snowy7_22215, white2_22177, ground8_22219, st6_22128, here3_22153);
}
while (({ double t36786 = nx_22292; less(Value(t36786), lengthOf(things21_22291, SITE(23526)), 0); })) {
(void)f2300(element(things21_22291, ({ const double t36787 = nx_22292; nx_22292 = (t36787 + 1.0); t36787; })), f3_22146, dz_22138, PX_22161, PY_22162, world_22127, airy2_22224, tone3_22226, L5_22183, MATS_22213, line__22223, win3_22205, c2_22125, time_22140, bot_22159, big4_22230, here3_22153, land2_22143, turn8_22142, box11_22126, right2_22160, hour_22201, k_22145, rests_22129, carX_22156, s2_22148, st6_22128, yh_22158, H0_22155, ground8_22219, gone__22141, keep4_22237, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233, SOFT11_22186, LEAFS2_22211, WX_22184, note2_22231, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}

if (equal(get(st6_22128, NM(382), SITE(23527)), TX(1968))) {
{
(void)f415();
(void)({ const Value t36788 = c2_22125->v; invoke(t36788, NM(40), SITE(23528), nullptr, uint32_t(0)); });
return made(SHAPE(439), {L5_22183->v, here3_22153->v, view10_22163->v, f3_22146->v, yh_22158->v, f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)});
}
}
Value asphalt_22359 = f2334(frost_22216, L5_22183, snowy7_22215, white2_22177); Value edge8_22361 = Value(function(w2678, "edge8", 1, {Value(M7_22263), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(dX_22260), Value(reinterpret_cast<uint64_t>(PY_22162), 0), P15_22264, Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2)); Value back6_22362 = Value(function(w2679, "back6", 1, {Value(M7_22263), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(dX_22260), Value(reinterpret_cast<uint64_t>(PY_22162), 0), P15_22264, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2));
Value solid__22363 = Value(array());
{
Value l_25108 = null;

{ double i_25111 = 0.0;
for (; (i_25111 <= M7_22263); (i_25111 = (i_25111 + 1.0))) {
if (f2680(i_25111, P15_22264, V5_22265)) {
{
if (!truthy(l_25108)) {
(void)({ const Value t36790 = solid__22363; ({ const Value t36791[] = {(l_25108 = Value(array()))}; invoke(t36790, NM(2), SITE(23529), t36791, uint32_t(1)); }); });
}
(void)({ const Value t36792 = l_25108; ({ const Value t36793[] = {Value(i_25111)}; invoke(t36792, NM(2), SITE(23530), t36793, uint32_t(1)); }); });
}
} else {
(void)(l_25108 = null);
}
} }
}
if (!truthy(inTunnel_22243->v)) {
for (Walk t36794(solid__22363); t36794.next();) { Value l_25112 = t36794.now();
{

(void)({ const Value t36795 = c2_22125->v; invoke(t36795, NM(119), SITE(23531), nullptr, uint32_t(0)); });
(void)({ const Value t36796 = l_25112; ({ const Value t36797[] = {Value(function(w2683, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(dX_22260), A3_22266, Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), world_22127, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), P15_22264, V5_22265, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t36796, NM(21), SITE(23532), t36797, uint32_t(1)); }); });
{ double k2_25122 = (num(lengthOf(l_25112, SITE(23533))) - 1.0);
for (; (k2_25122 >= 0.0); (k2_25122 = (k2_25122 - 1.0))) {
(void)({ const Value t36799 = c2_22125->v; ({ Arr* t36800 = array(1); spread(t36800, f2682(element(l_25112, k2_25122), V5_22265, N__22267, A3_22266, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); const Value t36800r = invoke(t36799, NM(276), SITE(23534), t36800->a, uint32_t(t36800->n)); keep(t36800); t36800r; }); });
} }
(void)({ const Value t36801 = c2_22125->v; invoke(t36801, NM(277), SITE(23535), nullptr, uint32_t(0)); });
(void)({ Value t36804 = c2_22125->v; ({ const Value t36803 = (less(get(L5_22183->v, NM(863), SITE(23536)), Value(0.002), 1) ? f2330(Value(53.0), ground8_22219->v, Value(true), undefined, ground8_22219, c2_22125, box11_22126, right2_22160, L5_22183, w_22130, sunX_22167, airy2_22224, st6_22128, here3_22153) : ({ const Value t36802[] = {ground8_22219->v}; call(G.css2_2566, undefined, t36802, uint32_t(1)); })); set(t36804, NM(27), t36803, SITE(23537)); t36803; }); });
(void)({ const Value t36805 = c2_22125->v; invoke(t36805, NM(204), SITE(23538), nullptr, uint32_t(0)); });
if (truthy(seaNow_22251->v)) {
{
(void)({ const Value t36806 = c2_22125->v; invoke(t36806, NM(119), SITE(23539), nullptr, uint32_t(0)); });
(void)({ const Value t36807 = l_25112; ({ const Value t36808[] = {Value(function(w2684, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(dX_22260), A3_22266, Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), world_22127, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), P15_22264, V5_22265, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t36807, NM(21), SITE(23540), t36808, uint32_t(1)); }); });
(void)({ Value t36812 = c2_22125->v; ({ const Value t36811 = ({ const Value t36809[] = {({ const Value t36810[] = {ground8_22219->v, G.BLACK8_2646, Value(0.3)}; call(G.mixc3_2567, undefined, t36810, uint32_t(3)); }), Value(0.45)}; call(G.css2_2566, undefined, t36809, uint32_t(2)); }); set(t36812, NM(289), t36811, SITE(23541)); t36811; }); });
(void)({ const double t36813 = 0.9; set(c2_22125->v, NM(290), Value(t36813), SITE(23542)); t36813; });
(void)({ const Value t36814 = c2_22125->v; invoke(t36814, NM(291), SITE(23543), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36815(cuts2_22285); t36815.next();) { Value q2_25125 = t36815.now();
(void)f2475(q2_25125, f3_22146, dz_22138, X0_22261, X1_22262, along4_22357, smear_22227, L5_22183, world_22127, RG_22139, frost_22216, PX_22161, PY_22162, c2_22125, LEAFS2_22211, ground8_22219, box11_22126, h4_22131, line10_22222, white2_22177, snowy7_22215, carX_22156, s2_22148, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, inTunnel_22243, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, pale2_22221, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, dry6_22217, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
}
if (!truthy(inTunnel_22243->v)) {
(void)({ Value t36817; t36817 = ({ const Value t36818 = mo_22132->v; if (t36818.none()) goto L36816; ({ const Value t36819[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t36818, NM(1066), SITE(23544), t36819, uint32_t(1)); }); }); L36816: t36817; });
}
for (Walk t36820(tunnels_22279->v); t36820.next();) { Value t_25126 = t36820.now();
if (truthy(get(t_25126, NM(102), SITE(23545)))) {
{
if (!truthy(({ const Value t36821 = get(world_22127, NM(104), SITE(23546)); ({ const Value t36822[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), t_25126}; invoke(t36821, NM(137), SITE(23547), t36822, uint32_t(2)); }); }))) {
(void)f2512(t_25126, world_22127, X0_22261, X1_22262, L5_22183, c2_22125, PX_22161, bot_22159, ground8_22219, PY_22162, s2_22148, pale2_22221, v_22135, smear_22227, k_22145, carX_22156, f3_22146, dz_22138, yh_22158, H0_22155, now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172);
}
(void)({ const Value t36823 = get(world_22127, NM(104), SITE(23548)); ({ const Value t36824[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), t_25126}; invoke(t36823, NM(1501), SITE(23549), t36824, uint32_t(2)); }); });
}
} else {
{
(void)f2639(Value(true), L5_22183, c2_22125, st6_22128, w_22130);
(void)f2512(t_25126, world_22127, X0_22261, X1_22262, L5_22183, c2_22125, PX_22161, bot_22159, ground8_22219, PY_22162, s2_22148, pale2_22221, v_22135, smear_22227, k_22145, carX_22156, f3_22146, dz_22138, yh_22158, H0_22155, now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172);
(void)f2639(inTunnel_22243->v, L5_22183, c2_22125, st6_22128, w_22130);
}
}
}
for (Walk t36825(near14_22277->v); t36825.next();) { Value g_25127 = t36825.now();
if (((equal(get(g_25127, NM(83), SITE(23550)), TX(62)) && less(Value((num(get(g_25127, NM(103), SITE(23551))) - 260.0)), X1_22262->v, 0)) && less(add(get(g_25127, NM(101), SITE(23552)), Value(260.0)), X0_22261->v, 1))) {
(void)({ Value t36827; t36827 = ({ const Value t36828 = get(world_22127, NM(104), SITE(23553)); const Value t36829 = get(t36828, NM(1502), SITE(23554)); if (t36829.none()) goto L36826; ({ const Value t36830[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), g_25127, Value(false)}; call(t36829, t36828, t36830, uint32_t(3)); }); }); L36826: t36827; });
}
}
(void)({ Value t36832; t36832 = ({ const Value t36833 = get(world_22127, NM(104), SITE(23555)); const Value t36834 = get(t36833, NM(1503), SITE(23556)); if (t36834.none()) goto L36831; ({ const Value t36835[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; call(t36834, t36833, t36835, uint32_t(1)); }); }); L36831: t36832; });
for (Walk t36836(small11_22289); t36836.next();) { Value q2_25128 = t36836.now();
if (truthy(({ const bool t36839 = !truthy(get(q2_25128, NM(1504), SITE(23557))); !t36839 ? Value(t36839) : ({ const bool t36838 = less(get(q2_25128, NM(493), SITE(23558)), Value(45.0), 2); t36838 ? Value(t36838) : ({ const Value t36837 = motor_22257->v; !truthy(t36837) ? t36837 : Value(less(get(q2_25128, NM(493), SITE(23559)), Value(56.0), 0)); }); }); }))) {
(void)f2453(q2_25128, rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
}
for (Walk t36840(stations_22280->v); t36840.next();) { Value i_25129 = t36840.now();
if ((less(({ Value t36841 = get(i_25129, NM(103), SITE(23560)); add(t36841, get(G.STOP_1480, NM(123), SITE(23561))); }), X0_22261->v, 1) && less(Value(({ Value t36842 = get(i_25129, NM(103), SITE(23562)); (num(t36842) - num(get(G.STOP_1480, NM(123), SITE(23563)))); })), X1_22262->v, 0))) {
(void)({ const bool t36843 = true; set(i_25129, NM(501), Value(t36843), SITE(23564)); t36843; });
} else {
(void)({ const bool t36844 = false; set(i_25129, NM(501), Value(t36844), SITE(23565)); t36844; });
}
}
(void)({ const Value t36845 = c2_22125->v; invoke(t36845, NM(119), SITE(23566), nullptr, uint32_t(0)); });
{
double zb_25130 = (Jmax(3.0, ({ double t36846 = (num(eye5_22154->v) * num(f3_22146->v)); (t36846 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); })) - num(dz_22138->v));
for (Walk t36847(solid__22363); t36847.next();) { Value l_25131 = t36847.now();
{
(void)({ const Value t36848 = l_25131; ({ const Value t36849[] = {Value(function(w2685, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(dX_22260), N__22267, Value(reinterpret_cast<uint64_t>(PY_22162), 0), P15_22264, V5_22265, Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t36848, NM(21), SITE(23567), t36849, uint32_t(1)); }); });
Value a2_25132 = element(l_25131, 0.0); Value b_25133 = element(l_25131, (num(lengthOf(l_25131, SITE(23568))) - 1.0));
(void)({ const Value t36850 = c2_22125->v; ({ const Value t36851[] = {(equal(b_25133, Value(M7_22263)) ? add(right2_22160->v, Value(20.0)) : f2588(add(X0_22261->v, Value((num(b_25133) * dX_22260))), Value(zb_25130), carX_22156, s2_22148, f3_22146, dz_22138)), add(bot_22159->v, Value(2.0))}; invoke(t36850, NM(276), SITE(23569), t36851, uint32_t(2)); }); });
(void)({ const Value t36852 = c2_22125->v; ({ const Value t36853[] = {(truthy(a2_25132) ? f2588(add(X0_22261->v, Value((num(a2_25132) * dX_22260))), Value(zb_25130), carX_22156, s2_22148, f3_22146, dz_22138) : Value((num(get(box11_22126, NM(7), SITE(23570))) - 20.0))), add(bot_22159->v, Value(2.0))}; invoke(t36852, NM(276), SITE(23571), t36853, uint32_t(2)); }); });
(void)({ const Value t36854 = c2_22125->v; invoke(t36854, NM(277), SITE(23572), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36860 = c2_22125->v; ({ const Value t36859 = ({ const Value t36855[] = {(truthy(inTunnel_22243->v) ? ({ const Value t36856[] = {({ const Value t36857 = L5_22183->v; ({ const Value t36858[] = {f2602(TX(1966), now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172)}; invoke(t36857, NM(193), SITE(23573), t36858, uint32_t(1)); }); }), G.BLACK8_2646, Value(0.66)}; call(G.mixc3_2567, undefined, t36856, uint32_t(3)); }) : ground8_22219->v)}; call(G.css2_2566, undefined, t36855, uint32_t(1)); }); set(t36860, NM(27), t36859, SITE(23574)); t36859; }); });
(void)({ const Value t36861 = c2_22125->v; invoke(t36861, NM(204), SITE(23575), nullptr, uint32_t(0)); });
if ((less(get(L5_22183->v, NM(863), SITE(23576)), Value(0.02), 1) && !truthy(inTunnel_22243->v))) {
{
(void)({ Value t36864 = c2_22125->v; ({ const Value t36863 = ({ double t36862 = (0.15 - (0.01 * num(white2_22177->v))); f2329(t36862, (0.13 - (0.05 * num(white2_22177->v))), c2_22125, box11_22126, right2_22160, w_22130, sunX_22167, L5_22183); }); set(t36864, NM(27), t36863, SITE(23577)); t36863; }); });
(void)({ const Value t36865 = c2_22125->v; invoke(t36865, NM(204), SITE(23578), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36870 = ({ const Value t36869 = ({ Value t36867; t36867 = ({ const Value t36868 = get(land2_22143->v, NM(1499), SITE(23579)); if (t36868.none()) goto L36866; lengthOf(t36868, SITE(23580)); }); L36866: t36867; }); !truthy(t36869) ? t36869 : Value(!truthy(get(get(world_22127, NM(104), SITE(23581)), NM(1064), SITE(23582)))); }); !truthy(t36870) ? t36870 : Value(!truthy(inTunnel_22243->v)); }))) {
{
(void)f2302(world_22127, P15_22264, V5_22265, M7_22263, dX_22260, sunD_22166, FRONT5_22275, eye5_22154, f3_22146, bot_22159, yh_22158, dz_22138, X0_22261, PX_22161, PY_22162, ground8_22219, c2_22125, rock3_22220, carX_22156, s2_22148, H0_22155);
if (!truthy(seaNow_22251->v)) {
{
Value Y__25138 = ({ const Value t36872 = G.drawRoad_7626; Value t36871 = get(t36872, NM(1505), SITE(23583)); if (!truthy(t36871)) { t36871 = ({ const Value t36873[] = {Value(400.0)}; construct(global(NM(205), SITE(23585)), t36873, uint32_t(1)); }); set(t36872, NM(1505), t36871, SITE(23584)); } t36871; });
{ double i_25139 = 0.0;
for (; (i_25139 <= M7_22263); (i_25139 = (i_25139 + 1.0))) {
(void)({ double t36877 = i_25139; ({ const double t36876 = f2589(Value(({ Value t36875 = element(P15_22264, i_25139); (num(t36875) - num(element(V5_22265, i_25139))); })), FRONT5_22275, yh_22158, H0_22155, f3_22146, dz_22138); put(Y__25138, Value(t36877), Value(t36876)); t36876; }); });
} }
(void)({ Value t36879 = lengthOf(G.Z3_2636, SITE(23586)); Value t36880 = f2588(X0_22261->v, FRONT5_22275, carX_22156, s2_22148, f3_22146, dz_22138); f2360(t36879, Y__25138, t36880, (M7_22263 + 1.0), ({ double t36878 = (dX_22260 * num(f3_22146->v)); (t36878 / num(add(FRONT5_22275, dz_22138->v))); }), SP_22228, world_22127, land2_22143, PX_22161, PY_22162, box11_22126, right2_22160, water5_22242, seaAt_22239, f3_22146, dz_22138, WX_22184, s2_22148, carX_22156, FRONT5_22275, c2_22125, tone3_22226, frost_22216, L5_22183, yh_22158, H0_22155, snowy7_22215, white2_22177, ground8_22219, RG_22139, airy2_22224, st6_22128, here3_22153); });
}
}
}
}
for (Walk t36881(tunnels_22279->v); t36881.next();) { Value t_25140 = t36881.now();
{
double a2_25141 = Jmax(0.0, std::ceil((((num(get(t_25140, NM(103), SITE(23587))) - 4.0) - num(X0_22261->v)) / dX_22260))); double b_25142 = Jmin(M7_22263, std::floor(((num(add(get(t_25140, NM(101), SITE(23588)), Value(4.0))) - num(X0_22261->v)) / dX_22260)));
if ((b_25142 <= a2_25141)) {
continue;
}
double zb_25143 = (Jmax(4.0, ({ double t36882 = (num(eye5_22154->v) * num(f3_22146->v)); (t36882 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); })) - num(dz_22138->v)); double Xa_25144 = num(add(X0_22261->v, Value((a2_25141 * dX_22260)))); double Xb_25145 = num(add(X0_22261->v, Value((b_25142 * dX_22260)))); Value dark5_25146 = ({ const Value t36883[] = {({ const Value t36884 = L5_22183->v; ({ const Value t36885[] = {f2602(TX(1966), now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172)}; invoke(t36884, NM(193), SITE(23589), t36885, uint32_t(1)); }); }), G.BLACK8_2646, Value(0.66)}; call(G.mixc3_2567, undefined, t36883, uint32_t(3)); });
(void)({ const Value t36886 = c2_22125->v; invoke(t36886, NM(35), SITE(23590), nullptr, uint32_t(0)); });
(void)({ const Value t36887 = c2_22125->v; invoke(t36887, NM(119), SITE(23591), nullptr, uint32_t(0)); });
{ double i_25147 = a2_25141;
for (; (i_25147 <= b_25142); (i_25147 = (i_25147 + 1.0))) {
{
Value x_25148 = ({ Value t36889 = add(X0_22261->v, Value((i_25147 * dX_22260))); f2588(t36889, element(N__22267, i_25147), carX_22156, s2_22148, f3_22146, dz_22138); }); double y_25149 = ({ Value t36890 = add(element(P15_22264, i_25147), Value(0.02)); f2589(t36890, element(N__22267, i_25147), yh_22158, H0_22155, f3_22146, dz_22138); });
if ((i_25147 > a2_25141)) { (void)({ const Value t36891 = c2_22125->v; ({ const Value t36892[] = {x_25148, Value(y_25149)}; invoke(t36891, NM(276), SITE(23592), t36892, uint32_t(2)); }); });
 } else { (void)({ const Value t36893 = c2_22125->v; ({ const Value t36894[] = {x_25148, Value(y_25149)}; invoke(t36893, NM(326), SITE(23593), t36894, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36895 = c2_22125->v; ({ const Value t36896[] = {f2588(Value(Xb_25145), Value(zb_25143), carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t36895, NM(276), SITE(23594), t36896, uint32_t(2)); }); });
(void)({ const Value t36897 = c2_22125->v; ({ const Value t36898[] = {f2588(Value(Xa_25144), Value(zb_25143), carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t36897, NM(276), SITE(23595), t36898, uint32_t(2)); }); });
(void)({ const Value t36899 = c2_22125->v; invoke(t36899, NM(277), SITE(23596), nullptr, uint32_t(0)); });
(void)({ Value t36902 = c2_22125->v; ({ const Value t36901 = ({ const Value t36900[] = {dark5_25146}; call(G.css2_2566, undefined, t36900, uint32_t(1)); }); set(t36902, NM(27), t36901, SITE(23597)); t36901; }); });
(void)({ const Value t36903 = c2_22125->v; invoke(t36903, NM(204), SITE(23598), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22243->v)) {
{
(void)({ Value t36906 = c2_22125->v; ({ const Value t36905 = ({ const Value t36904[] = {line10_22222->v, Value(0.5)}; call(G.css2_2566, undefined, t36904, uint32_t(2)); }); set(t36906, NM(289), t36905, SITE(23599)); t36905; }); });
(void)({ const double t36907 = 1.0; set(c2_22125->v, NM(290), Value(t36907), SITE(23600)); t36907; });
(void)({ const Value t36908 = c2_22125->v; invoke(t36908, NM(291), SITE(23601), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36909 = c2_22125->v; invoke(t36909, NM(121), SITE(23602), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_22125->v; invoke(t36910, NM(119), SITE(23603), nullptr, uint32_t(0)); });
{ double j_25150 = 0.0;
for (; (j_25150 < 4.0); (j_25150 = (j_25150 + 1.0))) {
for (Walk t36912(listed({Value(0.0), Value(1.0)})); t36912.next();) { Value back__25151 = t36912.now();
{ double i_25152 = 0.0;
for (; (i_25152 <= 24.0); (i_25152 = (i_25152 + 1.0))) {
{
double u_25153 = (truthy(back__25151) ? (24.0 - i_25152) : i_25152); Value X_25154 = add(s2_22148->v, Value(({ double t36915 = (num(({ Value t36914 = get(box11_22126, NM(7), SITE(23604)); add(t36914, Value(((num(w_22130->v) * u_25153) / 24.0))); })) - num(carX_22156->v)); (t36915 / (num(f3_22146->v) / 26.0)); }))); double y_25155 = ({ double t36922 = ({ double t36920 = ({ double t36918 = (f2589(({ const Value t36916 = world_22127; ({ const Value t36917[] = {s2_22148->v}; invoke(t36916, NM(42), SITE(23605), t36917, uint32_t(1)); }); }), Value(26.0), yh_22158, H0_22155, f3_22146, dz_22138) + 26.0); (t36918 + (j_25150 * 52.0)); }); (t36920 + (22.0 * num(({ const Value t36919[] = {get(world_22127, NM(492), SITE(23606)), Value((655.0 + j_25150)), Value((num(X_25154) / 60.0))}; call(G.noise_269, undefined, t36919, uint32_t(3)); })))); }); (t36922 + (truthy(back__25151) ? (9.0 + (7.0 * num(({ const Value t36921[] = {get(world_22127, NM(492), SITE(23607)), Value((659.0 + j_25150)), Value((num(X_25154) / 34.0))}; call(G.noise_269, undefined, t36921, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36923 = c2_22125->v; const Value t36924 = element(t36923, (truthy(({ const double t36925 = i_25152; truthy(t36925) ? Value(t36925) : back__25151; })) ? TX(257) : TX(258))); ({ const Value t36926[] = {({ Value t36927 = get(box11_22126, NM(7), SITE(23608)); add(t36927, Value(((num(w_22130->v) * u_25153) / 24.0))); }), Value(y_25155)}; call(t36924, t36923, t36926, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36931 = c2_22125->v; ({ const Value t36930 = ({ const Value t36928[] = {({ const Value t36929[] = {dark5_25146, pale2_22221->v, Value(0.1)}; call(G.mixc3_2567, undefined, t36929, uint32_t(3)); })}; call(G.css2_2566, undefined, t36928, uint32_t(1)); }); set(t36931, NM(27), t36930, SITE(23609)); t36930; }); });
(void)({ const Value t36932 = c2_22125->v; invoke(t36932, NM(204), SITE(23610), nullptr, uint32_t(0)); });
(void)({ const Value t36933 = c2_22125->v; invoke(t36933, NM(40), SITE(23611), nullptr, uint32_t(0)); });
if (truthy(get(t_25140, NM(102), SITE(23612)))) {
(void)({ const Value t36934 = get(world_22127, NM(104), SITE(23613)); ({ const Value t36935[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), t_25140}; invoke(t36934, NM(891), SITE(23614), t36935, uint32_t(2)); }); });
}
}
}
for (Walk t36936(bridges_22278); t36936.next();) { Value b_25156 = t36936.now();
{
double n3_25157 = Jmax(1.0, Jround((num(get(b_25156, NM(85), SITE(23615))) / 42.0))); Value a2_25158 = ({ const Value t36937[] = {({ const Value t36938[] = {line10_22222->v, get(L5_22183->v, NM(104), SITE(23616)), Value(0.35)}; call(G.mixc3_2567, undefined, t36938, uint32_t(3)); })}; call(G.css2_2566, undefined, t36937, uint32_t(1)); });
(void)({ const Value t36939 = a2_25158; set(c2_22125->v, NM(289), t36939, SITE(23617)); t36939; });
(void)({ Value t36946 = c2_22125->v; ({ const Value t36945 = ({ const Value t36940[] = {({ const Value t36941[] = {({ const Value t36942 = L5_22183->v; ({ const Value t36943[] = {({ const Value t36944[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22183->v, NM(863), SITE(23618))}; call(G.mixc3_2567, undefined, t36944, uint32_t(3)); })}; invoke(t36942, NM(193), SITE(23619), t36943, uint32_t(1)); }); }), get(L5_22183->v, NM(104), SITE(23620)), Value(0.3)}; call(G.mixc3_2567, undefined, t36941, uint32_t(3)); })}; call(G.css2_2566, undefined, t36940, uint32_t(1)); }); set(t36946, NM(27), t36945, SITE(23621)); t36945; }); });
{ double i_25159 = 1.0;
for (; (i_25159 < n3_25157); (i_25159 = (i_25159 + 1.0))) {
{
Value X_25160 = ({ Value t36949 = get(b_25156, NM(103), SITE(23622)); add(t36949, Value((({ Value t36948 = get(b_25156, NM(85), SITE(23623)); (num(t36948) * i_25159); }) / n3_25157))); }); Value x_25161 = f2588(X_25160, Value(31.0), carX_22156, s2_22148, f3_22146, dz_22138); double W9_25162 = ({ double t36950 = (1.3 * num(f3_22146->v)); (t36950 / num(add(Value(31.0), dz_22138->v))); });
if ((less(x_25161, Value((num(get(box11_22126, NM(7), SITE(23624))) - 20.0)), 0) || less(x_25161, add(right2_22160->v, Value(20.0)), 1))) {
continue;
}
double y_25163 = f2589(Value((num(({ const Value t36951 = world_22127; ({ const Value t36952[] = {X_25160}; invoke(t36951, NM(42), SITE(23625), t36952, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ const Value t36953 = c2_22125->v; invoke(t36953, NM(119), SITE(23626), nullptr, uint32_t(0)); });
(void)({ const Value t36954 = c2_22125->v; ({ const Value t36955[] = {Value((num(x_25161) - (W9_25162 / 2.0))), Value(y_25163), Value(W9_25162), Value(((num(bot_22159->v) - y_25163) + 4.0))}; invoke(t36954, NM(120), SITE(23627), t36955, uint32_t(4)); }); });
(void)({ const Value t36956 = c2_22125->v; invoke(t36956, NM(204), SITE(23628), nullptr, uint32_t(0)); });
(void)({ const double t36957 = 0.8; set(c2_22125->v, NM(290), Value(t36957), SITE(23629)); t36957; });
(void)({ const Value t36958 = c2_22125->v; invoke(t36958, NM(291), SITE(23630), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t36959(stations_22280->v); t36959.next();) { Value i_25164 = t36959.now();
if (truthy(get(i_25164, NM(501), SITE(23631)))) {
(void)({ const Value t36960 = (equal(get(i_25164, NM(83), SITE(23632)), TX(55)) ? G.restBack_7500 : G.shopBack_7492); ({ const Value t36961[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), i_25164}; call(t36960, undefined, t36961, uint32_t(2)); }); });
}
}
Value tar__22364 = ({ const Value t36962[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), X0_22261->v, X1_22262->v}; call(G.baseOf_2554, undefined, t36962, uint32_t(3)); });
(void)({ const Value t36963 = c2_22125->v; invoke(t36963, NM(119), SITE(23633), nullptr, uint32_t(0)); });
(void)f2678(A3_22266, undefined, M7_22263, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)f2679(N__22267, undefined, M7_22263, c2_22125, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)({ const Value t36964 = c2_22125->v; invoke(t36964, NM(277), SITE(23634), nullptr, uint32_t(0)); });
(void)({ Value t36967 = c2_22125->v; ({ const Value t36966 = ({ const Value t36965[] = {tar__22364}; call(G.css2_2566, undefined, t36965, uint32_t(1)); }); set(t36967, NM(27), t36966, SITE(23635)); t36966; }); });
(void)({ const Value t36968 = c2_22125->v; invoke(t36968, NM(204), SITE(23636), nullptr, uint32_t(0)); });
Value RR__22365 = made(SHAPE(440), {A3_22266, N__22267, P15_22264, Q__22274, Value(M7_22263), Value(dX_22260), X0_22261->v, X1_22262->v, asphalt_22359, rail4_22373, inTunnel_22243->v, DIRTY_22258, BLIND_22259});
{
Value tops2_25165 = ({ const Value t36969 = world_22127; ({ const Value t36970[] = {X0_22261->v, X1_22262->v}; invoke(t36969, NM(688), SITE(23637), t36970, uint32_t(2)); }); });
{ double i_25166 = 0.0;
for (; (i_25166 <= M7_22263); (i_25166 = (i_25166 + 1.0))) {
{
double X_25167 = num(add(X0_22261->v, Value((i_25166 * dX_22260))));
(void)({ double t36975 = i_25166; ({ const double t36974 = (truthy(({ const Value t36972 = tops2_25165; ({ const Value t36973[] = {Value(function(w2686, "", 1, {Value(X_25167)}, 2))}; invoke(t36972, NM(73), SITE(23638), t36973, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22258, Value(t36975), Value(t36974)); t36974; }); });
(void)({ double t36979 = i_25166; ({ const double t36978 = (truthy(({ const Value t36976 = world_22127; ({ const Value t36977[] = {Value(X_25167)}; invoke(t36976, NM(687), SITE(23639), t36977, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22259, Value(t36979), Value(t36978)); t36978; }); });
}
} }
}
(void)({ const Value t36980[] = {Value(function(w2687, "", 0, {RR__22365, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))}; call(G.plain2_1087, undefined, t36980, uint32_t(1)); });
(void)({ const Value t36981 = c2_22125->v; invoke(t36981, NM(119), SITE(23640), nullptr, uint32_t(0)); });
(void)f2678(A3_22266, undefined, M7_22263, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)f2679(N__22267, undefined, M7_22263, c2_22125, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)({ const Value t36982 = c2_22125->v; invoke(t36982, NM(277), SITE(23641), nullptr, uint32_t(0)); });
if ((less(get(L5_22183->v, NM(863), SITE(23642)), Value(0.02), 1) && !truthy(inTunnel_22243->v))) {
{
(void)({ Value t36984 = c2_22125->v; ({ const Value t36983 = f2329(0.17, 0.11, c2_22125, box11_22126, right2_22160, w_22130, sunX_22167, L5_22183); set(t36984, NM(27), t36983, SITE(23643)); t36983; }); });
(void)({ const Value t36985 = c2_22125->v; invoke(t36985, NM(204), SITE(23644), nullptr, uint32_t(0)); });
}
}
double soiled_22366 = (1.0 - ((0.85 * num(({ const Value t36986 = DIRTY_22258; ({ const Value t36987[] = {Value(function(w2688, "", 2, {}, 2)), Value(0.0)}; invoke(t36986, NM(132), SITE(23645), t36987, uint32_t(2)); }); }))) / (M7_22263 + 1.0)));
if (less(get(here3_22153->v, NM(754), SITE(23646)), Value(0.05), 1)) {
{
{
Value g_25171 = ({ const Value t36988 = c2_22125->v; ({ const Value t36989[] = {get(box11_22126, NM(7), SITE(23647)), Value(0.0), right2_22160->v, Value(0.0)}; invoke(t36988, NM(301), SITE(23648), t36989, uint32_t(4)); }); });
{ double i_25172 = 0.0;
for (; (i_25172 <= 4.0); (i_25172 = (i_25172 + 1.0))) {
(void)({ const Value t36991 = g_25171; ({ const Value t36992[] = {Value((i_25172 / 4.0)), ({ const Value t36993[] = {({ const Value t36994[] = {({ const Value t36995 = L5_22183->v; ({ const Value t36996[] = {Value((i_25172 / 4.0))}; invoke(t36995, NM(626), SITE(23649), t36996, uint32_t(1)); }); }), G.WHITE10_2643, Value(0.1)}; call(G.mixc3_2567, undefined, t36994, uint32_t(3)); }), Value(((0.28 * num(get(here3_22153->v, NM(754), SITE(23650)))) * soiled_22366))}; call(G.css2_2566, undefined, t36993, uint32_t(2)); })}; invoke(t36991, NM(45), SITE(23651), t36992, uint32_t(2)); }); });
} }
(void)({ const Value t36997 = g_25171; set(c2_22125->v, NM(27), t36997, SITE(23652)); t36997; });
}
(void)({ const Value t36998 = c2_22125->v; invoke(t36998, NM(204), SITE(23653), nullptr, uint32_t(0)); });
}
}
Value mark3_22367 = ({ const Value t36999[] = {get(L5_22183->v, NM(49), SITE(23654)), G.WHITE10_2643, Value((0.45 + (0.3 * num(get(L5_22183->v, NM(576), SITE(23655))))))}; call(G.mixc3_2567, undefined, t36999, uint32_t(3)); });
(void)({ const Value t37000[] = {Value(function(w2689, "", 0, {RR__22365, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))}; call(G.plain2_1087, undefined, t37000, uint32_t(1)); });
(void)({ Value t37002; t37002 = ({ const Value t37003 = get(world_22127, NM(104), SITE(23656)); const Value t37004 = get(t37003, NM(695), SITE(23657)); if (t37004.none()) goto L37001; ({ const Value t37005[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), made(SHAPE(441), {A3_22266, N__22267, Value(M7_22263), X0_22261->v, Value(dX_22260), P15_22264})}; call(t37004, t37003, t37005, uint32_t(2)); }); }); L37001: t37002; });
for (Walk t37006(bridges_22278); t37006.next();) { Value b_25173 = t37006.now();
{
Value a2_25174 = ({ const Value t37007[] = {Value(std::floor(((num(get(b_25173, NM(103), SITE(23658))) - num(X0_22261->v)) / dX_22260))), Value(0.0), Value(M7_22263)}; call(G.clamp4_264, undefined, t37007, uint32_t(3)); }); Value e_25175 = ({ const Value t37008[] = {Value(std::ceil(((num(get(b_25173, NM(101), SITE(23659))) - num(X0_22261->v)) / dX_22260))), Value(0.0), Value(M7_22263)}; call(G.clamp4_264, undefined, t37008, uint32_t(3)); });
(void)({ const Value t37009 = c2_22125->v; invoke(t37009, NM(119), SITE(23660), nullptr, uint32_t(0)); });
{ Value i_25176 = a2_25174;
for (; less(i_25176, e_25175, 2); (i_25176 = Value((num(i_25176) + 1.0)))) {
(void)({ const Value t37011 = c2_22125->v; ({ const Value t37012[] = {({ Value t37013 = add(X0_22261->v, Value((num(i_25176) * dX_22260))); f2588(t37013, element(N__22267, i_25176), carX_22156, s2_22148, f3_22146, dz_22138); }), Value(({ Value t37014 = element(P15_22264, i_25176); f2589(t37014, element(N__22267, i_25176), yh_22158, H0_22155, f3_22146, dz_22138); }))}; invoke(t37011, NM(276), SITE(23661), t37012, uint32_t(2)); }); });
} }
{ Value i_25177 = e_25175;
for (; less(i_25177, a2_25174, 3); (i_25177 = Value((num(i_25177) - 1.0)))) {
(void)({ const Value t37016 = c2_22125->v; ({ const Value t37017[] = {({ Value t37018 = add(X0_22261->v, Value((num(i_25177) * dX_22260))); f2588(t37018, element(N__22267, i_25177), carX_22156, s2_22148, f3_22146, dz_22138); }), Value(({ double t37019 = (num(element(P15_22264, i_25177)) - 1.5); f2589(Value(t37019), element(N__22267, i_25177), yh_22158, H0_22155, f3_22146, dz_22138); }))}; invoke(t37016, NM(276), SITE(23662), t37017, uint32_t(2)); }); });
} }
(void)({ const Value t37020 = c2_22125->v; invoke(t37020, NM(277), SITE(23663), nullptr, uint32_t(0)); });
(void)({ Value t37027 = c2_22125->v; ({ const Value t37026 = ({ const Value t37021[] = {({ const Value t37022[] = {({ const Value t37023 = L5_22183->v; ({ const Value t37024[] = {({ const Value t37025[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22183->v, NM(863), SITE(23664))}; call(G.mixc3_2567, undefined, t37025, uint32_t(3)); })}; invoke(t37023, NM(193), SITE(23665), t37024, uint32_t(1)); }); }), get(L5_22183->v, NM(104), SITE(23666)), Value(0.25)}; call(G.mixc3_2567, undefined, t37022, uint32_t(3)); })}; call(G.css2_2566, undefined, t37021, uint32_t(1)); }); set(t37027, NM(27), t37026, SITE(23667)); t37026; }); });
(void)({ const Value t37028 = c2_22125->v; invoke(t37028, NM(204), SITE(23668), nullptr, uint32_t(0)); });
(void)({ Value t37031 = c2_22125->v; ({ const Value t37030 = ({ const Value t37029[] = {line10_22222->v, Value(0.8)}; call(G.css2_2566, undefined, t37029, uint32_t(2)); }); set(t37031, NM(289), t37030, SITE(23669)); t37030; }); });
(void)({ const double t37032 = 0.9; set(c2_22125->v, NM(290), Value(t37032), SITE(23670)); t37032; });
(void)({ const Value t37033 = c2_22125->v; invoke(t37033, NM(291), SITE(23671), nullptr, uint32_t(0)); });
(void)({ Value t37034 = get(b_25173, NM(103), SITE(23672)); f2504(t37034, get(b_25173, NM(101), SITE(23673)), FARS2_22256->v, Value(1.1), Value(1.0), undefined, X0_22261, X1_22262, f3_22146, dz_22138, c2_22125, along4_22357, PX_22161, PY_22162, world_22127, L5_22183, pale2_22221, smear_22227, carX_22156, s2_22148, yh_22158, H0_22155); });
}
}
(void)({ Value t37036; t37036 = ({ const Value t37037 = mo_22132->v; if (t37037.none()) goto L37035; ({ const Value t37038[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37037, NM(695), SITE(23674), t37038, uint32_t(1)); }); }); L37035: t37036; });
if (!truthy(inTunnel_22243->v)) {
(void)({ Value t37040; t37040 = ({ const Value t37041 = get(world_22127, NM(104), SITE(23675)); const Value t37042 = get(t37041, NM(1508), SITE(23676)); if (t37042.none()) goto L37039; ({ const Value t37043[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; call(t37042, t37041, t37043, uint32_t(1)); }); }); L37039: t37040; });
}
if (truthy(({ const bool t37044 = (less(white2_22177->v, Value(0.35), 1) && !truthy(inTunnel_22243->v)); !t37044 ? Value(t37044) : get(get(world_22127, NM(104), SITE(23677)), NM(1509), SITE(23678)); }))) {
(void)f2481(FARS2_22256, f3_22146, dz_22138, world_22127, white2_22177, near14_22277, blocked_22283, bridges_22278, stop2_22281, L5_22183, c2_22125, PX_22161, PY_22162, X0_22261, X1_22262, tunnels_22279, stations_22280, carX_22156, s2_22148, yh_22158, H0_22155);
}
if (truthy(({ const bool t37045 = !truthy(inTunnel_22243->v); !t37045 ? Value(t37045) : lengthOf(CASTS_22187->v, SITE(23679)); }))) {
{
(void)({ const Value t37046 = Value(function(w2690, "", 0, {Value(M7_22263), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(dX_22260), A3_22266, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), P15_22264, Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), box11_22126, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2)); set(ROW8_22188->v, NM(13), t37046, SITE(23680)); t37046; });
(void)f2386(lengthOf(G.Z3_2636, SITE(23681)), Value(40.0), CASTS_22187, c2_22125, ROW8_22188, smear_22227, f3_22146, dz_22138, L5_22183, SUN2_22185, SOFT11_22186, carX_22156, s2_22148, yh_22158, H0_22155);
}
}
(void)f2500(inTunnel_22243, land2_22143, X0_22261, X1_22262, along4_22357, c2_22125, PX_22161, PY_22162, world_22127, frost_22216, asphalt_22359, L5_22183, ground8_22219, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, snowy7_22215, white2_22177);
for (Walk t37047(small11_22289); t37047.next();) { Value q2_25183 = t37047.now();
if (truthy(get(q2_25183, NM(1504), SITE(23682)))) {
(void)f2453(q2_25183, rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
} else {
if (truthy(({ const bool t37050 = less(get(q2_25183, NM(493), SITE(23683)), Value(45.0), 1); !t37050 ? Value(t37050) : ({ const Value t37048 = get(land2_22143->v, NM(271), SITE(23684)); ({ const Value t37049[] = {get(q2_25183, NM(91), SITE(23685))}; invoke(t37048, NM(1510), SITE(23686), t37049, uint32_t(1)); }); }); }))) {
(void)f2497(q2_25183, world_22127, land2_22143, PX_22161, PY_22162, L5_22183, ground8_22219, c2_22125, frost_22216, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, snowy7_22215, white2_22177);
}
}
}
(void)f2490(world_22127, land2_22143, X0_22261, X1_22262, rail4_22373, f3_22146, dz_22138, smear_22227, PX_22161, PY_22162, c2_22125, along4_22357, L5_22183, pale2_22221, carX_22156, s2_22148, yh_22158, H0_22155);
if (truthy(WX_22184->v)) {
(void)f2507(Value(function(w2691, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22184), 0), Q__22274, Value(M7_22263), edge8_22361, back6_22362, A3_22266, N__22267, P15_22264, Value(dX_22260), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), lane3_22252, asphalt_22359, Value(reinterpret_cast<uint64_t>(stop2_22281), 0), Value(reinterpret_cast<uint64_t>(blocked_22283), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), DIRTY_22258, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2)), inTunnel_22243, tunnels_22279, c2_22125, box11_22126, right2_22160, bot_22159, X0_22261, X1_22262, PX_22161, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
}
hot3_22377->v = Value(function(w2693, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(highK_22194), 0)}, 2));
long4_22379->v = ({ const Value t37051 = get(st6_22128, NM(85), SITE(23687)); truthy(t37051) ? t37051 : Value(4.5); }); offAt_22380->v = ({ const Value t37052 = Value(function(w2696, "", 0, {st6_22128, off3_22136, Value(reinterpret_cast<uint64_t>(land2_22143), 0), world_22127, Value(reinterpret_cast<uint64_t>(own9_22133), 0)}, 2)); call(t37052, undefined, nullptr, uint32_t(0)); });
for (Walk t37053(near14_22277->v); t37053.next();) { Value i_25195 = t37053.now();
if ((equal(get(i_25195, NM(83), SITE(23688)), TX(492)) && !truthy(get(i_25195, NM(484), SITE(23689))))) {
(void)f2298(i_25195, false, LIT6_22268, c2_22125, dz_22138, f3_22146, PX_22161, PY_22162, yh_22158, carX_22156, near14_22277, X0_22261, X1_22262, L5_22183, s2_22148, H0_22155, doy_22172, world_22127, now4_22208, RG_22139);
}
}
(void)f2523(Value(true), undefined, offAt_22380, X0_22261, X1_22262, world_22127, blocked_22283, land2_22143, stop2_22281, near14_22277, f3_22146, dz_22138, PX_22161, PY_22162, hot3_22377, smear_22227, mo_22132, own9_22133, long4_22379, stage2_22402, tunnels_22279, stations_22280, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, s2_22148, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233, carX_22156, highK_22194);
for (Walk t37054(near14_22277->v); t37054.next();) { Value i_25196 = t37054.now();
if ((equal(get(i_25196, NM(83), SITE(23690)), TX(492)) && !truthy(get(i_25196, NM(484), SITE(23691))))) {
(void)f2526(i_25196, near14_22277, X0_22261, X1_22262, f3_22146, dz_22138, smear_22227, PX_22161, PY_22162, world_22127, L5_22183, glare2_22200, thick_22202, line10_22222, c2_22125, mo_22132, carX_22156, s2_22148, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
}
for (Walk t37055(near14_22277->v); t37055.next();) { Value i_25197 = t37055.now();
(void)f2530(i_25197, hot3_22377->v, world_22127, f3_22146, dz_22138, PX_22161, box11_22126, right2_22160, L5_22183, c2_22125, near14_22277, board10_22383, st6_22128, PY_22162, line10_22222, pale2_22221, smear_22227, RG_22139, land2_22143, carX_22156, s2_22148, yh_22158, H0_22155, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
for (Walk t37056(({ double t37057 = (num(X0_22261->v) - 6.0); f892(world_22127, Value(t37057), add(X1_22262->v, Value(6.0))); })); t37056.next();) { Value i_25198 = t37056.now();
(void)f2530(i_25198, hot3_22377->v, world_22127, f3_22146, dz_22138, PX_22161, box11_22126, right2_22160, L5_22183, c2_22125, near14_22277, board10_22383, st6_22128, PY_22162, line10_22222, pale2_22221, smear_22227, RG_22139, land2_22143, carX_22156, s2_22148, yh_22158, H0_22155, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
for (Walk t37058(({ const Value t37059 = world_22127; ({ const Value t37060[] = {Value((num(X0_22261->v) - 30.0)), add(X1_22262->v, Value(440.0))}; invoke(t37059, NM(689), SITE(23692), t37060, uint32_t(2)); }); })); t37058.next();) { Value e_25199 = t37058.now();
if (less(get(e_25199, NM(370), SITE(23693)), Value(0.0), 1)) {
(void)({ Value t37061 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2235(t37061, e_25199, board10_22383->v, laneTxt_22384, f2634(get(e_25199, NM(103), SITE(23694)), world_22127, land2_22143)); });
}
}
(void)({ const Value t37062 = get(world_22127, NM(1511), SITE(23695)); ({ const Value t37063[] = {made(SHAPE(442), {Value((less(get(get(land2_22143->v, NM(827), SITE(23696)), NM(143), SITE(23697)), Value(0.5), 1) && less(get(get(land2_22143->v, NM(827), SITE(23698)), NM(1513), SITE(23699)), Value(2.0), 0))), own9_22133->v, vel_22134->v, time_22140->v, len3_22144->v, get(L5_22183->v, NM(65), SITE(23700)), here3_22153->v, doy_22172->v, get(get(land2_22143->v, NM(827), SITE(23701)), NM(117), SITE(23702)), get(land2_22143->v, NM(1451), SITE(23703))})}; invoke(t37062, NM(681), SITE(23704), t37063, uint32_t(1)); }); });
Value fuel2_22388 = get(st6_22128, NM(710), SITE(23705)); T6_22389->v = ({ const Value t37064 = get(land2_22143->v, NM(827), SITE(23706)); ({ const Value t37065[] = {made(SHAPE(443), {get(st6_22128, NM(83), SITE(23707)), own9_22133->v, vel_22134->v, time_22140->v, get(L5_22183->v, NM(65), SITE(23708)), ({ const Value t37066 = get(st6_22128, NM(827), SITE(23709)); !t37066.none() ? t37066 : Value(1.0); }), get(st6_22128, NM(702), SITE(23710)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_22136, Value(0.4), 1)), get(st6_22128, NM(1409), SITE(23711)), off3_22136, ({ const Value t37067 = get(st6_22128, NM(197), SITE(23712)); !truthy(t37067) ? t37067 : made(SHAPE(445), {lampK_22193->v, highK_22194->v}); }), get(st6_22128, NM(449), SITE(23713)), len3_22144->v, get(st6_22128, NM(174), SITE(23714)), get(st6_22128, NM(1515), SITE(23715)), made(SHAPE(446), {white2_22177->v, Value((less(doy_22172->v, Value(332.0), 1) && less(doy_22172->v, Value(359.0), 0)))}), get(st6_22128, NM(1516), SITE(23716)), get(st6_22128, NM(1517), SITE(23717)), get(st6_22128, NM(57), SITE(23718))})}; invoke(t37064, NM(681), SITE(23719), t37065, uint32_t(1)); }); }); out10_22390->v = get(T6_22389->v, NM(143), SITE(23720)); zMe_22391->v = Value((num(({ Value t37073 = G.D5_2635; add(t37073, Value(({ Value t37072 = ({ const Value t37068[] = {({ const Value t37069 = world_22127; ({ const Value t37070[] = {own9_22133->v}; invoke(t37069, NM(497), SITE(23721), t37070, uint32_t(1)); }); }), out10_22390->v}; call(G.oursAt_297, undefined, t37068, uint32_t(2)); }); (num(t37072) * (1.0 - num(({ const Value t37071[] = {off3_22136, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t37071, uint32_t(3)); })))); }))); })) - num(off3_22136))); me_22392->v = Value((num(f3_22146->v) / num(add(zMe_22391->v, dz_22138->v)))); Value laneZ2_22393 = Value(function(w2697, "laneZ2", 1, {world_22127}, 2));
stage2_22402->v = ({ const Value t37074 = get(T6_22389->v, NM(117), SITE(23722)); ({ const Value t37075[] = {Value(function(w2698, "", 1, {laneZ2_22393, Value(reinterpret_cast<uint64_t>(ride6_22396), 0), world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(mo_22132), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(need3_22191), 0), Value(reinterpret_cast<uint64_t>(bore2_22190), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(onGround_22189), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), Value(reinterpret_cast<uint64_t>(eye5_22154), 0), Value(reinterpret_cast<uint64_t>(note2_22231), 0), Value(reinterpret_cast<uint64_t>(rests_22129), 0), Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(facing_22170), 0), Value(reinterpret_cast<uint64_t>(w_22130), 0)}, 2))}; invoke(t37074, NM(16), SITE(23723), t37075, uint32_t(1)); }); });
(void)({ const Value t37076 = stage2_22402->v; ({ const Value t37077[] = {listed({Value((num(zMe_22391->v) - 0.01)), self2_22410})}; invoke(t37076, NM(2), SITE(23724), t37077, uint32_t(1)); }); });
{
Value i_25202 = ({ Value t37079; t37079 = ({ const Value t37080 = fuel2_22388; if (t37080.none()) goto L37078; get(t37080, NM(779), SITE(23725)); }); L37078: t37079; }); Value at19_25203 = (truthy(({ const Value t37081 = i_25202; !truthy(t37081) ? t37081 : Value((std::fabs((num(get(i_25202, NM(103), SITE(23726))) - num(own9_22133->v))) < 300.0)); })) ? i_25202 : null); Value here_2_25204 = ({ const bool t37083 = (!!truthy(at19_25203) && less(v_22135->v, Value(0.3), 0)); !t37083 ? Value(t37083) : ({ const Value t37082[] = {Value((num(own9_22133->v) - num(get(at19_25203, NM(103), SITE(23727))))), off3_22136}; call(G.inYard_2016, undefined, t37082, uint32_t(2)); }); }); Value id_25206 = get(get(world_22127, NM(104), SITE(23728)), NM(80), SITE(23729));
(void)({ const Value t37084 = get(land2_22143->v, NM(1520), SITE(23730)); ({ const Value t37085[] = {made(SHAPE(447), {own9_22133->v, vel_22134->v, get(st6_22128, NM(847), SITE(23731)), time_22140->v, fuel2_22388, len3_22144->v, off3_22136, here_2_25204, made(SHAPE(446), {white2_22177->v, Value((less(doy_22172->v, Value(332.0), 1) && less(doy_22172->v, Value(359.0), 0)))})})}; invoke(t37084, NM(681), SITE(23732), t37085, uint32_t(1)); }); });
(void)({ const Value t37086 = get(land2_22143->v, NM(1088), SITE(23733)); ({ const Value t37087[] = {made(SHAPE(448), {Value((num(s2_22148->v) - num(({ const Value t37091 = ({ Value t37089; t37089 = ({ const Value t37090 = at19_25203; if (t37090.none()) goto L37088; get(t37090, NM(103), SITE(23734)); }); L37088: t37089; }); truthy(t37091) ? t37091 : Value(0.0); })))), dz_22138->v, time_22140->v, v_22135->v, here_2_25204, listed({Value(f2700(get(box11_22126, NM(7), SITE(23735)), s2_22148, carX_22156, dz_22138, f3_22146, at19_25203)), Value(f2700(right2_22160->v, s2_22148, carX_22156, dz_22138, f3_22146, at19_25203))}), ({ const Value t37101 = at19_25203; !truthy(t37101) ? t37101 : (({ Value t37100 = ({ Value t37098; t37098 = ({ const Value t37099 = get(land2_22143->v, NM(1044), SITE(23744)); if (t37099.none()) goto L37097; get(t37099, NM(103), SITE(23745)); }); L37097: t37098; }); equal(t37100, get(at19_25203, NM(103), SITE(23746))); }) ? get(land2_22143->v, NM(1044), SITE(23736)) : ({ const Value t37096 = made(SHAPE(449), {get(at19_25203, NM(103), SITE(23737)), (equal(get(at19_25203, NM(83), SITE(23738)), TX(55)) ? TX(55) : TX(54)), get(at19_25203, NM(492), SITE(23739)), (equal(get(at19_25203, NM(83), SITE(23741)), TX(55)) ? get(G.WC_2119, NM(1078), SITE(23740)) : ({ const Value t37092[] = {world_22127, at19_25203}; call(G.doorOf_2106, undefined, t37092, uint32_t(2)); })), (equal(get(at19_25203, NM(83), SITE(23742)), TX(55)) ? null : ({ const Value t37093[] = {world_22127, at19_25203}; call(G.roomOf_2100, undefined, t37093, uint32_t(2)); })), ({ const Value t37094[] = {id_25206, at19_25203}; call(G.roofTop_2105, undefined, t37094, uint32_t(2)); }), ({ const Value t37095[] = {id_25206, at19_25203}; call(G.reachOf_1318, undefined, t37095, uint32_t(2)); })}); set(land2_22143->v, NM(1044), t37096, SITE(23743)); t37096; })); }), (truthy(({ const Value t37104 = at19_25203; !truthy(t37104) ? t37104 : ({ const bool t37103 = less(off3_22136, Value(8.0), 1); t37103 ? Value(t37103) : ({ const Value t37102[] = {Value((num(own9_22133->v) - num(get(at19_25203, NM(103), SITE(23748))))), off3_22136}; call(G.inYard_2016, undefined, t37102, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(own9_22133->v) - num(get(at19_25203, NM(103), SITE(23747))))), zMe_22391->v, len3_22144->v}) : null), made(SHAPE(451), {id_25206, Value((!!truthy(at19_25203) && !!truthy(({ Value t37106; t37106 = ({ const Value t37107 = get(world_22127, NM(104), SITE(23749)); const Value t37108 = get(t37107, NM(634), SITE(23750)); if (t37108.none()) goto L37105; ({ const Value t37109[] = {world_22127, get(at19_25203, NM(103), SITE(23751))}; call(t37108, t37107, t37109, uint32_t(2)); }); }); L37105: t37106; })))), (truthy(({ const Value t37113 = ({ const Value t37110 = get(get(world_22127, NM(104), SITE(23753)), NM(634), SITE(23754)); !truthy(t37110) ? t37110 : at19_25203; }); !truthy(t37113) ? t37113 : ({ const Value t37111 = get(world_22127, NM(104), SITE(23755)); ({ const Value t37112[] = {world_22127, get(at19_25203, NM(103), SITE(23756))}; invoke(t37111, NM(634), SITE(23757), t37112, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22153->v, NM(490), SITE(23752))), (less(get(here3_22153->v, NM(561), SITE(23759)), Value(0.1), 1) ? Value(0.0) : get(here3_22153->v, NM(489), SITE(23758))), Value((less(get(here3_22153->v, NM(561), SITE(23760)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22177->v, get(L5_22183->v, NM(65), SITE(23761)), Value(Jmod(num(get(st6_22128, NM(174), SITE(23762))), 24.0)), ({ const Value t37118 = ({ const Value t37117 = ({ Value t37115; t37115 = ({ const Value t37116 = get(here3_22153->v, NM(578), SITE(23763)); if (t37116.none()) goto L37114; get(t37116, NM(1114), SITE(23764)); }); L37114: t37115; }); !t37117.none() ? t37117 : get(here3_22153->v, NM(578), SITE(23765)); }); !t37118.none() ? t37118 : Value(3.0); }), ({ const Value t37119 = get(here3_22153->v, NM(1266), SITE(23766)); truthy(t37119) ? t37119 : Value(0.0); }), doy_22172->v, ({ const Value t37120 = get(st6_22128, NM(1157), SITE(23767)); truthy(t37120) ? t37120 : Value(0.0); }), Value(!!truthy(get(st6_22128, NM(1012), SITE(23768)))), get(L5_22183->v, NM(575), SITE(23769))})})}; invoke(t37086, NM(681), SITE(23770), t37087, uint32_t(1)); }); });
}
for (Walk t37121(stations_22280->v); t37121.next();) { Value i_25208 = t37121.now();
if (truthy(get(i_25208, NM(501), SITE(23771)))) {
{
Value q2_25209 = (truthy(({ const Value t37124 = ({ const Value t37122 = fuel2_22388; !truthy(t37122) ? t37122 : get(fuel2_22388, NM(779), SITE(23772)); }); !truthy(t37124) ? t37124 : Value((std::fabs(({ Value t37123 = get(get(fuel2_22388, NM(779), SITE(23773)), NM(103), SITE(23774)); (num(t37123) - num(get(i_25208, NM(103), SITE(23775)))); })) < 1.0)); })) ? fuel2_22388 : null);
(void)({ const Value t37125 = stage2_22402->v; ({ Arr* t37126 = array(3); spread(t37126, (equal(get(i_25208, NM(83), SITE(23781)), TX(55)) ? f1292(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), i_25208) : ({ Value t37131 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f1265(t37131, i_25208, q2_25209, (({ Value t37130 = ({ Value t37128; t37128 = ({ const Value t37129 = get(get(land2_22143->v, NM(1088), SITE(23777)), NM(1140), SITE(23778)); if (t37129.none()) goto L37127; get(t37129, NM(103), SITE(23779)); }); L37127: t37128; }); equal(t37130, get(i_25208, NM(103), SITE(23780))); }) ? get(land2_22143->v, NM(1088), SITE(23776)) : null)); }))); spread(t37126, ({ const Value t37132 = get(land2_22143->v, NM(1520), SITE(23782)); ({ const Value t37133[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), i_25208}; invoke(t37132, NM(1480), SITE(23783), t37133, uint32_t(2)); }); })); spread(t37126, (({ Value t37139 = ({ Value t37137; t37137 = ({ const Value t37138 = get(get(land2_22143->v, NM(1088), SITE(23786)), NM(1140), SITE(23787)); if (t37138.none()) goto L37136; get(t37138, NM(103), SITE(23788)); }); L37136: t37137; }); equal(t37139, get(i_25208, NM(103), SITE(23789))); }) ? ({ const Value t37134 = get(land2_22143->v, NM(1088), SITE(23784)); ({ const Value t37135[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37134, NM(1480), SITE(23785), t37135, uint32_t(1)); }); }) : Value(array()))); const Value t37126r = invoke(t37125, NM(2), SITE(23790), t37126->a, uint32_t(t37126->n)); keep(t37126); t37126r; }); });
if (truthy(q2_25209)) {
{
Value p_25210 = f1278(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), i_25208, q2_25209, own9_22133->v, len3_22144->v, undefined);
if (truthy(p_25210)) {
(void)({ const Value t37140 = stage2_22402->v; ({ const Value t37141[] = {p_25210}; invoke(t37140, NM(2), SITE(23791), t37141, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37142(near14_22277->v); t37142.next();) { Value g_25211 = t37142.now();
if (((equal(get(g_25211, NM(83), SITE(23792)), TX(62)) && less(get(g_25211, NM(103), SITE(23793)), X1_22262->v, 0)) && less(get(g_25211, NM(101), SITE(23794)), X0_22261->v, 1))) {
(void)({ const Value t37143 = stage2_22402->v; ({ const Value t37144[] = {listed({Value(27.4), Value(function(w2701, "", 0, {world_22127, g_25211, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))})}; invoke(t37143, NM(2), SITE(23795), t37144, uint32_t(1)); }); });
}
}
(void)({ const Value t37145 = stage2_22402->v; ({ Arr* t37146 = array(2); spread(t37146, ({ const Value t37147 = get(world_22127, NM(1511), SITE(23796)); ({ const Value t37148[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37147, NM(1480), SITE(23797), t37148, uint32_t(1)); }); })); spread(t37146, f392(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233))); const Value t37146r = invoke(t37145, NM(2), SITE(23798), t37146->a, uint32_t(t37146->n)); keep(t37146); t37146r; }); });
if (truthy(get(get(world_22127, NM(104), SITE(23799)), NM(1480), SITE(23800)))) {
(void)({ const Value t37149 = stage2_22402->v; ({ Arr* t37150 = array(1); spread(t37150, ({ const Value t37151 = get(world_22127, NM(104), SITE(23801)); ({ const Value t37152[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37151, NM(1480), SITE(23802), t37152, uint32_t(1)); }); })); const Value t37150r = invoke(t37149, NM(2), SITE(23803), t37150->a, uint32_t(t37150->n)); keep(t37150); t37150r; }); });
}
if (truthy(WX_22184->v)) {
(void)({ const Value t37153 = stage2_22402->v; ({ Arr* t37154 = array(1); spread(t37154, ({ const Value t37155 = WX_22184->v; ({ const Value t37156[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), made(SHAPE(452), {get(T6_22389->v, NM(117), SITE(23804)), laneZ2_22393, f2588(own9_22133->v, zMe_22391->v, carX_22156, s2_22148, f3_22146, dz_22138), me_22392->v, zMe_22391->v, len3_22144->v, lamps4_22196->v})}; invoke(t37155, NM(1480), SITE(23805), t37156, uint32_t(2)); }); })); const Value t37154r = invoke(t37153, NM(2), SITE(23806), t37154->a, uint32_t(t37154->n)); keep(t37154); t37154r; }); });
}
(void)({ const Value t37157 = stage2_22402->v; ({ Arr* t37158 = array(1); spread(t37158, f2230(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), time_22140->v)); const Value t37158r = invoke(t37157, NM(2), SITE(23807), t37158->a, uint32_t(t37158->n)); keep(t37158); t37158r; }); });
{
Value d_25212 = ({ const Value t37159[] = {world_22127}; call(G.dustOf_2538, undefined, t37159, uint32_t(1)); });
(void)({ const Value t37160 = d_25212; ({ const Value t37161[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), T6_22389->v, made(SHAPE(453), {own9_22133->v, vel_22134->v, zMe_22391->v, len3_22144->v, Value(less(off3_22136, Value(0.4), 1)), white2_22177->v, ({ const Value t37162 = get(st6_22128, NM(497), SITE(23808)); truthy(t37162) ? t37162 : Value(0.0); }), stopK_22195->v})}; invoke(t37160, NM(681), SITE(23809), t37161, uint32_t(3)); }); });
(void)({ const Value t37163 = stage2_22402->v; ({ Arr* t37164 = array(1); spread(t37164, ({ const Value t37165 = d_25212; ({ const Value t37166[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37165, NM(1480), SITE(23810), t37166, uint32_t(1)); }); })); const Value t37164r = invoke(t37163, NM(2), SITE(23811), t37164->a, uint32_t(t37164->n)); keep(t37164); t37164r; }); });
}
(void)f2523(Value(less(offAt_22380->v, Value(0.0), 0)), zMe_22391->v, offAt_22380, X0_22261, X1_22262, world_22127, blocked_22283, land2_22143, stop2_22281, near14_22277, f3_22146, dz_22138, PX_22161, PY_22162, hot3_22377, smear_22227, mo_22132, own9_22133, long4_22379, stage2_22402, tunnels_22279, stations_22280, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, s2_22148, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233, carX_22156, highK_22194);
if (less(offAt_22380->v, Value(0.0), 0)) {
{
for (Walk t37167(near14_22277->v); t37167.next();) { Value i_25213 = t37167.now();
if (((((equal(get(i_25213, NM(83), SITE(23812)), TX(642)) || equal(get(i_25213, NM(83), SITE(23813)), TX(622))) || equal(get(i_25213, NM(83), SITE(23814)), TX(369))) && (std::fabs((num(get(i_25213, NM(103), SITE(23815))) - num(own9_22133->v))) < 4.0)) && ({ Value t37168 = f2634(get(i_25213, NM(103), SITE(23816)), world_22127, land2_22143); less(t37168, Value((num(zMe_22391->v) - 0.9)), 0); }))) {
(void)({ const Value t37169 = stage2_22402->v; ({ const Value t37170[] = {listed({f2634(get(i_25213, NM(103), SITE(23817)), world_22127, land2_22143), Value(function(w2702, "", 0, {sign4_22385, i_25213, Value(reinterpret_cast<uint64_t>(hot3_22377), 0), world_22127, Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(board10_22383), 0), st6_22128, Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))})}; invoke(t37169, NM(2), SITE(23818), t37170, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t37171 = stage2_22402->v; ({ const Value t37172[] = {Value(function(w2703, "", 2, {}, 2))}; invoke(t37171, NM(78), SITE(23819), t37172, uint32_t(1)); }); });
carY_22403->v = Value(f2589(get(here3_22153->v, NM(42), SITE(23820)), zMe_22391->v, yh_22158, H0_22155, f3_22146, dz_22138)); myX_22404->v = f2588(own9_22133->v, zMe_22391->v, carX_22156, s2_22148, f3_22146, dz_22138); pitch_22405->v = Value(std::atan((({ Value t37177 = ({ const Value t37173 = world_22127; ({ const Value t37174[] = {add(own9_22133->v, Value(1.3))}; invoke(t37173, NM(42), SITE(23821), t37174, uint32_t(1)); }); }); (num(t37177) - num(({ const Value t37175 = world_22127; ({ const Value t37176[] = {Value((num(own9_22133->v) - 1.3))}; invoke(t37175, NM(42), SITE(23822), t37176, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22127, own9_22133->v);
Value tones_22406 = Value(object()); double kin5_22407 = f60(world_22127, own9_22133->v); double myLamp_22408 = (truthy(kin5_22407) ? 0.0 : f2637(own9_22133->v, zMe_22391->v, LIT6_22268, near14_22277, L5_22183, doy_22172, world_22127, now4_22208, RG_22139)); mine7_22409->v = made(SHAPE(454), {Value(function(w2704, "tone", 1, {Value(kin5_22407), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(myLamp_22408), tones_22406, Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)), f2544(own9_22133->v, myX_22404->v, off3_22136, world_22127, L5_22183, facing_22170, sunX_22167, w_22130, near14_22277), ({ const Value t37178[] = {({ const Value t37179[] = {({ const Value t37180[] = {({ const Value t37181[] = {get(G.C_30, NM(39), SITE(23823))}; call(G.hex5_2565, undefined, t37181, uint32_t(1)); }), get(L5_22183->v, NM(349), SITE(23824)), Value((0.38 * num(get(L5_22183->v, NM(68), SITE(23825)))))}; call(G.mixc3_2567, undefined, t37180, uint32_t(3)); }), ({ const Value t37182[] = {get(L5_22183->v, NM(104), SITE(23826)), G.BLACK8_2646, Value(0.2)}; call(G.mixc3_2567, undefined, t37182, uint32_t(3)); }), Value((0.6 * num(get(L5_22183->v, NM(65), SITE(23827)))))}; call(G.mixc3_2567, undefined, t37179, uint32_t(3)); })}; call(G.hexOf2_2628, undefined, t37178, uint32_t(1)); })});
if (truthy(get(st6_22128, NM(1524), SITE(23828)))) {
(void)({ const Value t37183 = st6_22128; ({ const Value t37184[] = {c2_22125->v, Value(function(w2705, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2)), Value(function(w2706, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22409), 0)}, 2)), right2_22160->v}; invoke(t37183, NM(1524), SITE(23829), t37184, uint32_t(4)); }); });
}
for (Walk t37185(stage2_22402->v); t37185.next();) { Value p_25220 = t37185.now();
(void)({ const Value t37186 = p_25220; const Value t37187 = element(t37186, Value(1.0)); call(t37187, t37186, nullptr, uint32_t(0)); });
}
for (Walk t37188(get(T6_22389->v, NM(117), SITE(23830))); t37188.next();) { Value o_25221 = t37188.now();
if (truthy(({ const Value t37192 = ({ const Value t37191 = ({ const Value t37190 = ({ const bool t37189 = less(get(o_25221, NM(370), SITE(23831)), Value(0.0), 0); !t37189 ? Value(t37189) : get(o_25221, NM(399), SITE(23832)); }); !truthy(t37190) ? t37190 : get(o_25221, NM(1525), SITE(23833)); }); !truthy(t37191) ? t37191 : Value(less(get(o_25221, NM(103), SITE(23834)), own9_22133->v, 1)); }); !truthy(t37192) ? t37192 : Value((Jmod((num(time_22140->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25222 = f2697(o_25221, world_22127); Value x_25223 = f2588(get(o_25221, NM(103), SITE(23835)), z_25222, carX_22156, s2_22148, f3_22146, dz_22138); double d_25224 = (num(get(o_25221, NM(103), SITE(23836))) - num(own9_22133->v));
if ((less(x_25223, Value((num(right2_22160->v) - 6.0)), 0) || (d_25224 > 240.0))) {
continue;
}
(void)({ Value t37198 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); double t37199 = (num(right2_22160->v) - 3.0); double t37200 = (f2589(({ const Value t37193 = world_22127; ({ const Value t37194[] = {get(o_25221, NM(103), SITE(23837))}; invoke(t37193, NM(42), SITE(23838), t37194, uint32_t(1)); }); }), z_25222, yh_22158, H0_22155, f3_22146, dz_22138) - 6.0); double t37201 = (34.0 - (10.0 * num(({ const Value t37195[] = {Value((d_25224 / 240.0))}; call(G.clamp4_264, undefined, t37195, uint32_t(1)); })))); Value t37202 = G.LAMP4_2645; f2267(t37198, Value(t37199), t37200, t37201, t37202, ({ double t37197 = (0.75 - (0.4 * num(({ const Value t37196[] = {Value((d_25224 / 240.0))}; call(G.clamp4_264, undefined, t37196, uint32_t(1)); })))); (t37197 * (0.55 + (0.45 * num(get(L5_22183->v, NM(65), SITE(23839)))))); })); });
}
}
}
if (!truthy(inTunnel_22243->v)) {
{
Value l_25225 = Value(array());
{ Value X_25226 = X0_22261->v;
for (; less(lengthOf(l_25225, SITE(23840)), Value(4.0), 0); ) {
{
Value q2_25227 = ({ const Value t37204 = world_22127; ({ const Value t37205[] = {X_25226}; invoke(t37204, NM(480), SITE(23841), t37205, uint32_t(1)); }); });
(void)({ const Value t37206 = l_25225; ({ const Value t37207[] = {q2_25227}; invoke(t37206, NM(2), SITE(23842), t37207, uint32_t(1)); }); });
if ((less(get(q2_25227, NM(101), SITE(23843)), X1_22262->v, 3) || ({ Value t37208 = get(q2_25227, NM(101), SITE(23844)); less(t37208, X_25226, 2); }))) {
break;
}
(void)(X_25226 = add(get(q2_25227, NM(101), SITE(23845)), Value(0.01)));
}
} }
if (less(lengthOf(l_25225, SITE(23846)), Value(2.0), 0)) {
(void)f2567(get(({ const Value t37209 = world_22127; ({ const Value t37210[] = {s2_22148->v, Value(12.0)}; invoke(t37209, NM(81), SITE(23847), t37210, uint32_t(2)); }); }), NM(650), SITE(23848)), world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, near14_22277, smear_22227, RG_22139, stop2_22281, f3_22146, bot_22159, yh_22158, dz_22138, bare6_22174, white2_22177, rested_22344, N__22267, P15_22264, X1_22262, s2_22148, off3_22136, frost_22216, L5_22183, dry6_22217, now4_22208, ground8_22219, carX_22156, box11_22126, right2_22160, eye5_22154, c2_22125, PX_22161, PY_22162, WX_22184, pale2_22221, autumn2_22173, rock3_22220, line10_22222, LEAFS2_22211, stations_22280, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, land2_22143, v_22135, vel_22134, k_22145, H0_22155, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, snow2_22175, ra_22178, rb_22179, rt_22180, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233, snowy7_22215, LIT6_22268, rests_22129, SOFT11_22186, note2_22231, gone__22141, mo_22132, need3_22191, facing_22170, w_22130);
} else {
for (Walk t37211(l_25225); t37211.next();) { Value q2_25228 = t37211.now();
{
double zb_25229 = (Jmax(3.0, ({ double t37212 = (4.6 * num(f3_22146->v)); (t37212 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); })) - num(dz_22138->v)); Value zt_25230 = add(f2633(s2_22148->v, world_22127), Value(1.0)); Value a2_25232 = (equal(q2_25228, element(l_25225, 0.0)) ? Value((num(X0_22261->v) - 99.0)) : get(q2_25228, NM(486), SITE(23849))); Value b_25233 = (equal(q2_25228, element(l_25225, (num(lengthOf(l_25225, SITE(23851))) - 1.0))) ? add(X1_22262->v, Value(99.0)) : get(q2_25228, NM(101), SITE(23850)));
if (((({ Value t37213 = f2707(b_25233, zt_25230, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138); less(t37213, get(box11_22126, NM(7), SITE(23852)), 2); }) && ({ Value t37214 = f2707(b_25233, Value(zb_25229), PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138); less(t37214, get(box11_22126, NM(7), SITE(23853)), 2); })) || (less(f2707(a2_25232, zt_25230, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), right2_22160->v, 3) && less(f2707(a2_25232, Value(zb_25229), PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), right2_22160->v, 3)))) {
continue;
}
(void)({ const Value t37215 = c2_22125->v; invoke(t37215, NM(35), SITE(23854), nullptr, uint32_t(0)); });
(void)({ const Value t37216 = c2_22125->v; invoke(t37216, NM(119), SITE(23855), nullptr, uint32_t(0)); });
(void)({ const Value t37217 = c2_22125->v; ({ const Value t37218[] = {f2707(a2_25232, zt_25230, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), get(box11_22126, NM(8), SITE(23856))}; invoke(t37217, NM(326), SITE(23857), t37218, uint32_t(2)); }); });
(void)({ const Value t37219 = c2_22125->v; ({ const Value t37220[] = {f2707(b_25233, zt_25230, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), get(box11_22126, NM(8), SITE(23858))}; invoke(t37219, NM(276), SITE(23859), t37220, uint32_t(2)); }); });
(void)({ const Value t37221 = c2_22125->v; ({ const Value t37222[] = {f2707(b_25233, zt_25230, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), Value((f2589(({ const Value t37223 = world_22127; ({ const Value t37224[] = {s2_22148->v}; invoke(t37223, NM(42), SITE(23860), t37224, uint32_t(1)); }); }), zt_25230, yh_22158, H0_22155, f3_22146, dz_22138) - 14.0))}; invoke(t37221, NM(276), SITE(23861), t37222, uint32_t(2)); }); });
(void)({ const Value t37225 = c2_22125->v; ({ const Value t37226[] = {f2707(b_25233, Value(zb_25229), PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t37225, NM(276), SITE(23862), t37226, uint32_t(2)); }); });
(void)({ const Value t37227 = c2_22125->v; ({ const Value t37228[] = {f2707(a2_25232, Value(zb_25229), PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t37227, NM(276), SITE(23863), t37228, uint32_t(2)); }); });
(void)({ const Value t37229 = c2_22125->v; ({ const Value t37230[] = {f2707(a2_25232, zt_25230, PX_22161, box11_22126, right2_22160, carX_22156, s2_22148, f3_22146, dz_22138), Value((f2589(({ const Value t37231 = world_22127; ({ const Value t37232[] = {s2_22148->v}; invoke(t37231, NM(42), SITE(23864), t37232, uint32_t(1)); }); }), zt_25230, yh_22158, H0_22155, f3_22146, dz_22138) - 14.0))}; invoke(t37229, NM(276), SITE(23865), t37230, uint32_t(2)); }); });
(void)({ const Value t37233 = c2_22125->v; invoke(t37233, NM(277), SITE(23866), nullptr, uint32_t(0)); });
(void)({ const Value t37234 = c2_22125->v; invoke(t37234, NM(121), SITE(23867), nullptr, uint32_t(0)); });
(void)f2567(get(q2_25228, NM(199), SITE(23868)), world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, near14_22277, smear_22227, RG_22139, stop2_22281, f3_22146, bot_22159, yh_22158, dz_22138, bare6_22174, white2_22177, rested_22344, N__22267, P15_22264, X1_22262, s2_22148, off3_22136, frost_22216, L5_22183, dry6_22217, now4_22208, ground8_22219, carX_22156, box11_22126, right2_22160, eye5_22154, c2_22125, PX_22161, PY_22162, WX_22184, pale2_22221, autumn2_22173, rock3_22220, line10_22222, LEAFS2_22211, stations_22280, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, land2_22143, v_22135, vel_22134, k_22145, H0_22155, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, snow2_22175, ra_22178, rb_22179, rt_22180, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233, snowy7_22215, LIT6_22268, rests_22129, SOFT11_22186, note2_22231, gone__22141, mo_22132, need3_22191, facing_22170, w_22130);
(void)({ const Value t37235 = c2_22125->v; invoke(t37235, NM(40), SITE(23869), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2523(Value(false), undefined, offAt_22380, X0_22261, X1_22262, world_22127, blocked_22283, land2_22143, stop2_22281, near14_22277, f3_22146, dz_22138, PX_22161, PY_22162, hot3_22377, smear_22227, mo_22132, own9_22133, long4_22379, stage2_22402, tunnels_22279, stations_22280, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, s2_22148, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233, carX_22156, highK_22194);
if (truthy(mo_22132->v)) {
{
(void)({ const Value t37236 = mo_22132->v; ({ const Value t37237[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37236, NM(450), SITE(23870), t37237, uint32_t(1)); }); });
(void)({ const Value t37238 = mo_22132->v; ({ const Value t37239[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37238, NM(868), SITE(23871), t37239, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22243->v)) {
{
for (Walk t37240(stations_22280->v); t37240.next();) { Value i_25236 = t37240.now();
if ((std::fabs((num(get(i_25236, NM(103), SITE(23872))) - num(s2_22148->v))) < 400.0)) {
for (Walk t37241(({ const Value t37243[] = {i_25236}; call(G.yardLamps_2024, undefined, t37243, uint32_t(1)); })); t37241.next();) { const Value t37242 = t37241.now(); needObject(t37242); Value d_25237 = get(t37242, NM(806), SITE(23873)); Value z_25238 = get(t37242, NM(493), SITE(23874));
(void)({ Value t37245 = add(get(i_25236, NM(103), SITE(23875)), d_25237); Value t37246 = ({ const Value t37244[] = {get(L5_22183->v, NM(65), SITE(23876)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37244, uint32_t(3)); }); f2564(t37245, z_25238, 7.4, t37246, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22138, X0_22261, X1_22262, f3_22146, smear_22227, PX_22161, PY_22162, world_22127, line10_22222, c2_22125, box11_22126, glare2_22200, carX_22156, s2_22148, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, L5_22183, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
}
}
}
}
}
Value pools5_22414 = Value(array());
if (less(glare2_22200->v, Value(0.015), 1)) {
{
double far_2_25284 = ({ double t37249 = ({ double t37247 = (1.0 - (0.75 * num(get(L5_22183->v, NM(1250), SITE(23877))))); (t37247 * (1.0 - (0.5 * num(white2_22177->v)))); }); (t37249 * (1.0 - ({ double t37248 = (0.3 * num(LIT6_22268->v)); (t37248 * num(f2593(TX(492), RG_22139, ra_22178, rt_22180, rb_22179))); }))); });
if (truthy(lamps4_22196->v)) {
(void)({ Value t37253 = add(own9_22133->v, Value((num(len3_22144->v) * 0.47))); double t37254 = (((({ double t37251 = (less(off3_22136, Value(2.0), 1) ? 0.4 : 1.0); (t37251 * num(({ const Value t37250[] = {Value(4.4), Value(2.6), f2593(TX(492), RG_22139, ra_22178, rt_22180, rb_22179)}; call(G.mix3_265, undefined, t37250, uint32_t(3)); }))); }) * num(glare2_22200->v)) * Jmax(num(lampK_22193->v), num(highK_22194->v))) * far_2_25284); Value t37255 = ({ const Value t37252[] = {Value(80.0), Value(150.0), highK_22194->v}; call(G.mix3_265, undefined, t37252, uint32_t(3)); }); f2708(t37253, zMe_22391->v, Value(1.0), t37254, t37255, highK_22194->v, (less(len3_22144->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22138, f3_22146, PX_22161, PY_22162, world_22127, right2_22160, box11_22126, pools5_22414, c2_22125, yh_22158, white2_22177, L5_22183, carX_22156, RG_22139, here3_22153, edge8_22361, A3_22266, back6_22362, N__22267, bot_22159, s2_22148, H0_22155, ra_22178, rt_22180, rb_22179, M7_22263, X0_22261, dX_22260, P15_22264); });
}
double n3_25285 = 0.0;
for (Walk t37256(get(T6_22389->v, NM(117), SITE(23878))); t37256.next();) { Value o_25286 = t37256.now();
if ((((n3_25285 < 5.0) && (std::fabs((num(get(o_25286, NM(103), SITE(23879))) - num(s2_22148->v))) < 200.0)) && !(f2598(o_25286) || (less(get(o_25286, NM(174), SITE(23880)), Value(2.0), 1) && !truthy(get(o_25286, NM(1139), SITE(23881))))))) {
{
(n3_25285 = (n3_25285 + 1.0));
double b_25287 = ({ Value t37262 = f2599(o_25286, L5_22183, world_22127, need3_22191); (num(t37262) * num((equal(({ Value t37260; t37260 = ({ const Value t37261 = stop2_22281->v; if (t37261.none()) goto L37259; get(t37261, NM(83), SITE(23884)); }); L37259: t37260; }), TX(54)) ? ({ const Value t37257[] = {Value(std::fabs(({ double t37258 = (num(get(o_25286, NM(103), SITE(23882))) - 10.0); (t37258 - num(get(stop2_22281->v, NM(103), SITE(23883)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37257, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25287 > 0.02)) {
(void)({ Value t37265 = ({ Value t37264 = get(o_25286, NM(103), SITE(23885)); add(t37264, Value((({ Value t37263 = get(o_25286, NM(370), SITE(23886)); (num(t37263) * num(get(o_25286, NM(85), SITE(23887)))); }) * 0.47))); }); Value t37266 = f2697(o_25286, world_22127); Value t37267 = get(o_25286, NM(370), SITE(23888)); double t37268 = (((3.6 * num(glare2_22200->v)) * b_25287) * far_2_25284); f2708(t37265, t37266, t37267, t37268, Value(80.0), Value(0.0), (less(get(o_25286, NM(85), SITE(23889)), Value(2.6), 0) ? 0.0 : 0.55), dz_22138, f3_22146, PX_22161, PY_22162, world_22127, right2_22160, box11_22126, pools5_22414, c2_22125, yh_22158, white2_22177, L5_22183, carX_22156, RG_22139, here3_22153, edge8_22361, A3_22266, back6_22362, N__22267, bot_22159, s2_22148, H0_22155, ra_22178, rt_22180, rb_22179, M7_22263, X0_22261, dX_22260, P15_22264); });
}
}
}
}
}
}
if (truthy(WX_22184->v)) {
(void)f2507(Value(function(w2715, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22184), 0), Value(reinterpret_cast<uint64_t>(myX_22404), 0), Value(reinterpret_cast<uint64_t>(carY_22403), 0), Value(reinterpret_cast<uint64_t>(me_22392), 0), Value(reinterpret_cast<uint64_t>(zMe_22391), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), laneZ2_22393, Value(reinterpret_cast<uint64_t>(T6_22389), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(highK_22194), 0), st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2)), inTunnel_22243, tunnels_22279, c2_22125, box11_22126, right2_22160, bot_22159, X0_22261, X1_22262, PX_22161, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
} else {
if (less(get(here3_22153->v, NM(489), SITE(23890)), Value(0.02), 1)) {
{
double n3_25288 = Jround((((70.0 * num(get(here3_22153->v, NM(489), SITE(23891)))) * num(w_22130->v)) / 440.0)); double fall3_25289 = (truthy(get(here3_22153->v, NM(561), SITE(23892))) ? 1.4 : 6.5); Value rel_25290 = add(vel_22134->v, get(here3_22153->v, NM(578), SITE(23893))); double a2_25291 = (truthy(get(here3_22153->v, NM(561), SITE(23894))) ? 0.5 : 0.3);
(void)({ Value t37274 = c2_22125->v; ({ const Value t37273 = ({ Value t37272 = c2_22125->v; ({ const Value t37271 = ({ const Value t37269[] = {({ const Value t37270[] = {get(L5_22183->v, NM(49), SITE(23895)), G.WHITE10_2643, Value((truthy(get(here3_22153->v, NM(561), SITE(23896))) ? 0.7 : 0.35))}; call(G.mixc3_2567, undefined, t37270, uint32_t(3)); }), Value(a2_25291)}; call(G.css2_2566, undefined, t37269, uint32_t(2)); }); set(t37272, NM(289), t37271, SITE(23897)); t37271; }); }); set(t37274, NM(27), t37273, SITE(23898)); t37273; }); });
(void)({ Value t37276 = c2_22125->v; ({ const double t37275 = (truthy(get(here3_22153->v, NM(561), SITE(23899))) ? 1.3 : 0.8); set(t37276, NM(290), Value(t37275), SITE(23900)); t37275; }); });
(void)({ const Value t37277 = c2_22125->v; invoke(t37277, NM(119), SITE(23901), nullptr, uint32_t(0)); });
double expo_25292 = (truthy(get(here3_22153->v, NM(561), SITE(23902))) ? 0.012 : 0.028);
{ double i_25293 = 0.0;
for (; (i_25293 < n3_25288); (i_25293 = (i_25293 + 1.0))) {
{
double z_25294 = (14.0 + (70.0 * num(({ const Value t37279[] = {Value(12.0), Value(i_25293)}; call(G.hash_268, undefined, t37279, uint32_t(2)); })))); double m3_25295 = (num(f3_22146->v) / num(add(Value(z_25294), dz_22138->v))); double W9_25296 = ((num(w_22130->v) / m3_25295) + 6.0); double HH2_25297 = ((num(h4_22131) / m3_25295) + 4.0); double px3_25298 = Jmod((Jmod(({ double t37281 = (num(({ const Value t37280[] = {Value(13.0), Value(i_25293)}; call(G.hash_268, undefined, t37280, uint32_t(2)); })) * W9_25296); (t37281 - num(add(s2_22148->v, f2587(TX(1459), get(here3_22153->v, NM(578), SITE(23903)), gone__22141)))); }), W9_25296) + W9_25296), W9_25296); double py2_25299 = Jmod((Jmod(({ double t37285 = ({ double t37283 = (num(({ const Value t37282[] = {Value(14.0), Value(i_25293)}; call(G.hash_268, undefined, t37282, uint32_t(2)); })) * HH2_25297); (t37283 + (num(time_22140->v) * fall3_25289)); }); (t37285 + (truthy(get(here3_22153->v, NM(561), SITE(23904))) ? (std::sin(({ double t37284 = (num(time_22140->v) * 0.9); (t37284 + i_25293); })) * 0.4) : 0.0)); }), HH2_25297) + HH2_25297), HH2_25297); double x_25300 = (num(add(get(box11_22126, NM(7), SITE(23905)), Value((px3_25298 * m3_25295)))) - (3.0 * m3_25295)); double y_25301 = (num(add(get(box11_22126, NM(8), SITE(23906)), Value((py2_25299 * m3_25295)))) - (2.0 * m3_25295)); Value lx2_25302 = ({ const Value t37286[] = {Value(((num(rel_25290) * expo_25292) * m3_25295)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37286, uint32_t(3)); }); double ly2_25303 = Jmax(1.0, ((fall3_25289 * expo_25292) * m3_25295));
(void)({ const Value t37287 = c2_22125->v; ({ const Value t37288[] = {Value(x_25300), Value(y_25301)}; invoke(t37287, NM(326), SITE(23907), t37288, uint32_t(2)); }); });
(void)({ const Value t37289 = c2_22125->v; ({ const Value t37290[] = {add(Value(x_25300), lx2_25302), Value((y_25301 - ly2_25303))}; invoke(t37289, NM(276), SITE(23908), t37290, uint32_t(2)); }); });
}
} }
(void)({ const Value t37291 = c2_22125->v; invoke(t37291, NM(291), SITE(23909), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22127, NM(104), SITE(23910)), NM(1052), SITE(23911)))) {
(void)({ const Value t37292 = get(world_22127, NM(104), SITE(23912)); ({ const Value t37293[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t37292, NM(1052), SITE(23913), t37293, uint32_t(1)); }); });
}
(void)({ Value t37298 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2271(t37298, (({ double t37297 = ({ Value t37296 = ({ const Value t37294 = get(land2_22143->v, NM(287), SITE(23914)); ({ const Value t37295[] = {Value(f60(world_22127, own9_22133->v)), own9_22133->v, time_22140->v}; invoke(t37294, NM(681), SITE(23915), t37295, uint32_t(3)); }); }); (num(t37296) * num(get(L5_22183->v, NM(576), SITE(23916)))); }); (t37297 * (1.0 - (0.3 * num(get(here3_22153->v, NM(533), SITE(23917)))))); }) * 0.6)); });
(void)f415();
(void)({ const Value t37299 = c2_22125->v; invoke(t37299, NM(40), SITE(23918), nullptr, uint32_t(0)); });
return made(SHAPE(455), {place9_22149, white2_22177->v, myX_22404->v, carY_22403->v, me_22392->v, out10_22390->v, get(mine7_22409->v, NM(66), SITE(23919)), L5_22183->v, Value(Jmax(num(lampK_22193->v), num(highK_22194->v))), Value(auto3_22192), get(mine7_22409->v, NM(372), SITE(23920)), get(mine7_22409->v, NM(190), SITE(23921))});
}
Value w2277(const Call& c) { (void)c;  return Value(f2277(c[0], c[1], c[2], c[3])); }
// function 84056
Value w2396(const Call& c) { (void)c;   const double u_23350 = num(c.fn->held_()[0]);  Value v2_23354 = c[0]; 
return Value((num(v2_23354) * u_23350));
}
// fits3 84908
bool f2446(double X_23770, Value z_23771, Value what_23772, bool far8_23773, Value RR_23774, Value world_22127, Box* land2_22143, Value rill_22207, Box* seaNow_22251) { 
return (!truthy(({ const Value t40634 = ({ const bool t40626 = less(z_23771, Value(45.0), 1); !t40626 ? Value(t40626) : (truthy(({ Value t40623; t40623 = ({ const Value t40624 = get(get(world_22127, NM(104), SITE(25740)), NM(1556), SITE(25741)); if (t40624.none()) goto L40622; ({ const Value t40625[] = {what_23772}; invoke(t40624, NM(84), SITE(25742), t40625, uint32_t(1)); }); }); L40622: t40623; })) ? Value(({ Value t40599 = ({ const Value t40596 = land2_22143->v; ({ const Value t40597[] = {Value(X_23770), z_23771}; invoke(t40596, NM(81), SITE(25730), t40597, uint32_t(2)); }); }); less(t40599, Value((num(({ const Value t40598 = rill_22207; truthy(t40598) ? t40598 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40619; t40619 = ({ const Value t40620 = get(get(world_22127, NM(104), SITE(25737)), NM(1555), SITE(25738)); if (t40620.none()) goto L40618; ({ const Value t40621[] = {what_23772}; invoke(t40620, NM(84), SITE(25739), t40621, uint32_t(1)); }); }); L40618: t40619; })) ? Value(({ Value t40603 = ({ const Value t40600 = land2_22143->v; ({ const Value t40601[] = {Value(X_23770), z_23771}; invoke(t40600, NM(81), SITE(25731), t40601, uint32_t(2)); }); }); less(t40603, add(({ const Value t40602 = rill_22207; truthy(t40602) ? t40602 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40617 = ({ const Value t40614 = ({ const Value t40611 = ({ const Value t40606 = seaNow_22251->v; !truthy(t40606) ? t40606 : Value(less(({ const Value t40604 = land2_22143->v; ({ const Value t40605[] = {Value(X_23770), z_23771}; invoke(t40604, NM(81), SITE(25732), t40605, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40611) ? t40611 : ({ const Value t40610 = rill_22207; !truthy(t40610) ? t40610 : Value(({ Value t40609 = ({ const Value t40607 = land2_22143->v; ({ const Value t40608[] = {Value(X_23770), z_23771}; invoke(t40607, NM(81), SITE(25733), t40608, uint32_t(2)); }); }); less(t40609, add(rill_22207, Value(1.0)), 0); })); }); }); truthy(t40614) ? t40614 : Value(less(({ const Value t40612 = land2_22143->v; ({ const Value t40613[] = {Value(X_23770), z_23771}; invoke(t40612, NM(599), SITE(25734), t40613, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40617) ? t40617 : ({ const Value t40615 = get(land2_22143->v, NM(615), SITE(25735)); ({ const Value t40616[] = {Value(X_23770), z_23771}; invoke(t40615, NM(754), SITE(25736), t40616, uint32_t(2)); }); }); }))); }); truthy(t40634) ? t40634 : ({ const Value t40633 = get(RR_23774, NM(90), SITE(25743)); !truthy(t40633) ? t40633 : Value((truthy(({ const Value t40631 = what_23772; ({ const Value t40632[] = {TX(648)}; invoke(t40631, NM(201), SITE(25746), t40632, uint32_t(1)); }); })) ? less(({ const Value t40627 = land2_22143->v; ({ const Value t40628[] = {Value(X_23770)}; invoke(t40627, NM(90), SITE(25744), t40628, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23772, TX(1998)) && less(({ const Value t40629 = land2_22143->v; ({ const Value t40630[] = {Value(X_23770)}; invoke(t40629, NM(90), SITE(25745), t40630, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23771, Value(52.0), 1) && far8_23773) && !truthy(({ Value t40636; t40636 = ({ const Value t40637 = get(get(world_22127, NM(104), SITE(25747)), NM(1556), SITE(25748)); if (t40637.none()) goto L40635; ({ const Value t40638[] = {what_23772}; invoke(t40637, NM(84), SITE(25749), t40638, uint32_t(1)); }); }); L40635: t40636; }))) && f2445(X_23770, z_23771, world_22127, land2_22143)));
}
// txt 85978
Value f2533(Value t_24331, Value x_24332, Value y_24333, Value col_24334, Value size2_24335, Value w2_24336, Box* c2_22125) { Globals& G = *now_; if (missing(size2_24335)) size2_24335 = Value(11.0); if (missing(w2_24336)) w2_24336 = Value(600.0); 
(void)({ Value t42235 = c2_22125->v; ({ const Value t42234 = ({ const Value t42233[] = {size2_24335, w2_24336}; call(G.F_31, undefined, t42233, uint32_t(2)); }); set(t42235, NM(26), t42234, SITE(26711)); t42234; }); });
(void)({ const Value t42236 = TX(11); set(c2_22125->v, NM(31), t42236, SITE(26712)); t42236; });
(void)({ const Value t42237 = col_24334; set(c2_22125->v, NM(27), t42237, SITE(26713)); t42237; });
(void)({ const Value t42238 = c2_22125->v; ({ const Value t42239[] = {t_24331, x_24332, y_24333}; invoke(t42238, NM(33), SITE(26714), t42239, uint32_t(3)); }); });
(void)({ const Value t42240 = TX(13); set(c2_22125->v, NM(31), t42240, SITE(26715)); t42240; });
return undefined;
}
Value w2533(const Call& c) { (void)c; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2533(c[0], c[1], c[2], c[3], c[4], c[5], c2_22125)); }
// span7 86437
Value f2572(double z2_24589, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* dz_22138, Box* f3_22146, Box* right2_22160) { 
return listed({Value(((num(s2_22148->v) - (({ double t43135 = (num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(27253)))); (t43135 * num(add(Value(z2_24589), dz_22138->v))); }) / num(f3_22146->v))) - 1.0)), add(add(s2_22148->v, Value((({ double t43136 = (num(right2_22160->v) - num(carX_22156->v)); (t43136 * num(add(Value(z2_24589), dz_22138->v))); }) / num(f3_22146->v)))), Value(1.0))});
}
// function 85490
Value w2688(const Call& c) { (void)c;     Value a2_25169 = c[0]; Value b_25170 = c[1]; 
return add(a2_25169, b_25170);
}
// faint 90294
Value f2799(Value f3_25805, Value steep3_25802, Value c2_25798) { 
if (less(steep3_25802, Value(0.02), 0)) {
return undefined;
}
Value was_25806 = get(c2_25798, NM(30), SITE(28550));
(void)({ const double t44996 = (num(was_25806) * num(steep3_25802)); set(c2_25798, NM(30), Value(t44996), SITE(28551)); t44996; });
(void)call(f3_25805, undefined, nullptr, uint32_t(0));
(void)({ const Value t44997 = was_25806; set(c2_25798, NM(30), t44997, SITE(28552)); t44997; });
return undefined;
}
// function 91787
Value w2841(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26060 = c.fn->held_()[0]; const double bare6_26057 = num(c.fn->held_()[1]);  Value v_26061 = c[0]; Value i_26062 = c[1]; 
return ({ const Value t45539[] = {v_26061, element(w_26060, i_26062), Value(bare6_26057)}; call(G.mix3_265, undefined, t45539, uint32_t(3)); });
}
// glitterFronts 97033
Value f2953(Value K2_26880, Value cells4_26881) { 
Value L5_26882 = get(K2_26880, NM(207), SITE(29783)); Value d_26883 = get(L5_26882, NM(65), SITE(29784));
(void)({ const Value t47157[] = {K2_26880, TX(2119), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2954, "", 7, {L5_26882, d_26883}, 2))}; call(cells4_26881, undefined, t47157, uint32_t(6)); });
return undefined;
}
Value w2953(const Call& c) { (void)c;  return Value(f2953(c[0], c[1])); }
// hung2 100184
Value f3068(Value S44_27693, double x_27694, double y_27695, double w_27696, double n3_27697, Value cols3_27698, double h4_27699) { Globals& G = *now_; if (missing(h4_27699)) h4_27699 = 0.8; 
const Value t48934 = S44_27693; needObject(t48934); Value P15_27700 = get(t48934, NM(876), SITE(30883)); Value mat5_27701 = get(t48934, NM(559), SITE(30884)); Value K2_27702 = get(t48934, NM(1199), SITE(30885)); Value i_27703 = get(t48934, NM(495), SITE(30886));
{ double e_27704 = 0.0;
for (; (e_27704 < n3_27697); (e_27704 = (e_27704 + 1.0))) {
{
double a2_27705 = ((x_27694 - (w_27696 / 2.0)) + ((w_27696 * (e_27704 + 0.5)) / n3_27697)); double b_27706 = ((w_27696 / n3_27697) * 0.84); double s2_27707 = ({ double t48939 = (0.03 * std::sin(num(add(Value(({ double t48936 = (num(get(K2_27702, NM(502), SITE(30887))) * 1.4); (t48936 + e_27704); })), i_27703)))); (t48939 * num(({ const Value t48937[] = {Value((num(({ const Value t48938 = get(get(K2_27702, NM(501), SITE(30888)), NM(578), SITE(30889)); truthy(t48938) ? t48938 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t48937, uint32_t(3)); }))); }); double hh_27708 = (h4_27699 * (0.8 + (0.35 * num(({ const Value t48940[] = {i_27703, Value(e_27704), Value(7.0)}; call(G.hash_268, undefined, t48940, uint32_t(3)); })))));
(void)({ const Value t48941 = P15_27700; ({ const Value t48942[] = {listed({listed({Value((a2_27705 - (b_27706 / 2.0))), Value(y_27695)}), listed({Value(((a2_27705 - (b_27706 / 2.0)) + s2_27707)), Value((y_27695 - hh_27708))}), listed({Value(((a2_27705 + (b_27706 / 2.0)) + s2_27707)), Value((y_27695 - hh_27708))}), listed({Value((a2_27705 + (b_27706 / 2.0))), Value(y_27695)})}), ({ const Value t48943[] = {element(cols3_27698, ({ double t48944 = double(i32(num(add(Value((e_27704 * 3.0)), i_27703))) & i32(1023.0)); Jmod(t48944, num(lengthOf(cols3_27698, SITE(30890)))); }))}; call(mat5_27701, undefined, t48943, uint32_t(1)); })}; invoke(t48941, NM(562), SITE(30891), t48942, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101310
Value w3109(const Call& c) { (void)c;   const Value c2_27913 = c.fn->held_()[0];  Value p_27949 = c[0]; Value i_27950 = c[1]; 
return ({ const Value t49488 = c2_27913; const Value t49489 = element(t49488, (truthy(i_27950) ? TX(257) : TX(258))); ({ const Value t49490[] = {element(p_27949, 0.0), element(p_27949, 1.0)}; call(t49489, t49488, t49490, uint32_t(2)); }); });
}
// at19 111434
Value f3309(double n3_29893, Value f3_29894, Value K2_29886, Value o_29887, Value z_29888, Value H7_29889) { 
return f2776(K2_29886, o_29887, z_29888, H7_29889, n3_29893, Value(function(w3310, "", 4, {f3_29894}, 2)));
}
// function 117549
Value w3490(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const Value U2_31269 = c.fn->held_()[2]; const Value it_31349 = c.fn->held_()[3]; const double C7_31347 = num(c.fn->held_()[4]); const double z_31344 = num(c.fn->held_()[5]); const Value r4_31341 = c.fn->held_()[6]; const Value i_31340 = c.fn->held_()[7];   
return f3418(K2_31254, Q6_31255, U2_31269, it_31349, C7_31347, z_31344, r4_31341, i_31340, G.KIOSK_3717);
}
// t 117718
Value f3531(Value q2_31453, Value K2_31444, Value U2_31446) { 
return ({ const Value t57273 = K2_31444; ({ const Value t57274[] = {({ const Value t57275 = U2_31446; ({ const Value t57276[] = {q2_31453}; invoke(t57275, NM(876), SITE(35720), t57276, uint32_t(1)); }); })}; invoke(t57273, NM(555), SITE(35721), t57274, uint32_t(1)); }); });
}
// F6 117897
Value f3546(double z_31598, Value q2_31599, double u_31600, Value mixc18_31578, Value fog_31590, Value L5_31576) { 
return ({ const Value t57722[] = {f3545(q2_31599, mixc18_31578, L5_31576), fog_31590, Value(u_31600)}; call(mixc18_31578, undefined, t57722, uint32_t(3)); });
}
// y 118098
Value f3561(Value X_31718, double h4_31719, Value K2_31701, Value Q6_31702, double z_31703) { 
return ({ const Value t58003 = K2_31701; ({ const Value t58004[] = {add(({ const Value t58005 = Q6_31702; ({ const Value t58006[] = {X_31718}; invoke(t58005, NM(640), SITE(36111), t58006, uint32_t(1)); }); }), Value(h4_31719)), Value(z_31703)}; invoke(t58003, NM(593), SITE(36112), t58004, uint32_t(2)); }); });
}
// G23 118334
Value f3583(double X_31886, Value world_31874) { 
return ({ const Value t58439 = world_31874; ({ const Value t58440[] = {Value(X_31886)}; invoke(t58439, NM(42), SITE(36380), t58440, uint32_t(1)); }); });
}
// census 118618
Value f3616(Value w_32083, Value Q6_32084, Value a2_32085, Value b_32086, Value rec_32087, Value st6_32088) { Globals& G = *now_; if (missing(st6_32088)) st6_32088 = Value(object()); 
double mid6_32089 = (num(add(a2_32085, b_32086)) / 2.0); Value K2_32090 = ({ Obj* t58851 = object(25); t58851->put(NM(1725), rec_32087); t58851->put(NM(500), w_32083); t58851->put(NM(103), Value(mid6_32089)); t58851->put(NM(498), a2_32085); t58851->put(NM(499), b_32086); t58851->put(NM(476), made(SHAPE(33), {a2_32085, Value((-1000000.0))})); t58851->put(NM(595), b_32086); t58851->put(NM(591), Value(0.0)); t58851->put(NM(856), Value(0.0)); t58851->put(NM(116), Value(1.0)); t58851->put(NM(587), Value(0.0)); t58851->put(NM(857), Value(0.0)); t58851->put(NM(592), Value(function(w3617, "PX", 1, {}, 2))); t58851->put(NM(593), Value(function(w3618, "PY", 1, {}, 2))); t58851->put(NM(527), Value(function(w3619, "span", 2, {a2_32085, b_32086}, 2))); t58851->put(NM(186), G.NOTHING_3736); t58851->put(NM(555), Value(function(w3620, "css", 0, {}, 2))); t58851->put(NM(556), Value(function(w3621, "mixc", 1, {}, 2))); t58851->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58851->put(NM(645), Value(0.0)); t58851->put(NM(488), Value(13.0)); t58851->put(NM(502), Value(20.0)); t58851->put(NM(450), Value(array())); t58851->put(NM(207), made(SHAPE(581), {Value(function(w3622, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58851, st6_32088); Value{t58851}; });
if (truthy(get(Q6_32084, NM(619), SITE(36692)))) {
(void)f3542(K2_32090, Q6_32084);
} else {
(void)({ Value t58852 = get(Q6_32084, NM(57), SITE(36693)); f3599(K2_32090, Q6_32084, t58852, Value(1000000000.0), Value(0.0), Value(function(w3623, "", 1, {}, 2))); });
}
if (!truthy(get(st6_32088, NM(158), SITE(36694)))) {
(void)f3474(K2_32090, Q6_32084);
}
return undefined;
}
// strip6 119593
Value f3676(Value a2_32590, Value b_32591, double d0_32592, double d1_32593, Value col_32594, Value c2_32587, Value p_32588) { 
(void)({ const Value t59853 = c2_32587; invoke(t59853, NM(119), SITE(37285), nullptr, uint32_t(0)); });
(void)({ const Value t59854 = c2_32587; ({ Arr* t59855 = array(1); spread(t59855, ({ const Value t59856[] = {a2_32590, Value(0.02), Value(d0_32592)}; call(p_32588, undefined, t59856, uint32_t(3)); })); const Value t59855r = invoke(t59854, NM(326), SITE(37286), t59855->a, uint32_t(t59855->n)); keep(t59855); t59855r; }); });
(void)({ const Value t59857 = c2_32587; ({ Arr* t59858 = array(1); spread(t59858, ({ const Value t59859[] = {b_32591, Value(0.02), Value(d0_32592)}; call(p_32588, undefined, t59859, uint32_t(3)); })); const Value t59858r = invoke(t59857, NM(276), SITE(37287), t59858->a, uint32_t(t59858->n)); keep(t59858); t59858r; }); });
(void)({ const Value t59860 = c2_32587; ({ Arr* t59861 = array(1); spread(t59861, ({ const Value t59862[] = {b_32591, Value(0.02), Value(d1_32593)}; call(p_32588, undefined, t59862, uint32_t(3)); })); const Value t59861r = invoke(t59860, NM(276), SITE(37288), t59861->a, uint32_t(t59861->n)); keep(t59861); t59861r; }); });
(void)({ const Value t59863 = c2_32587; ({ Arr* t59864 = array(1); spread(t59864, ({ const Value t59865[] = {a2_32590, Value(0.02), Value(d1_32593)}; call(p_32588, undefined, t59865, uint32_t(3)); })); const Value t59864r = invoke(t59863, NM(276), SITE(37289), t59864->a, uint32_t(t59864->n)); keep(t59864); t59864r; }); });
(void)({ const Value t59866 = c2_32587; invoke(t59866, NM(277), SITE(37290), nullptr, uint32_t(0)); });
(void)({ const Value t59867 = col_32594; set(c2_32587, NM(27), t59867, SITE(37291)); t59867; });
(void)({ const Value t59868 = c2_32587; invoke(t59868, NM(204), SITE(37292), nullptr, uint32_t(0)); });
return undefined;
}
// function 123273
Value w3838(const Call& c) { (void)c;   const Value a2_33861 = c.fn->held_()[0]; const double w_33862 = num(c.fn->held_()[1]);  Value __33878 = c[0]; Value e_33879 = c[1]; 
return listed({listed({({ Value t62710 = add(a2_33861, Value(0.3)); add(t62710, Value(((num(e_33879) * w_33862) * 0.1))); }), Value(0.9)}), listed({({ Value t62711 = add(a2_33861, Value(0.3)); add(t62711, Value(((num(e_33879) * w_33862) * 0.1))); }), Value(2.25)})});
}
// function 123434
Value w3859(const Call& c) { (void)c;     Value v_34005 = c[0]; 
return Value((num(v_34005) * 0.8));
}
// g 123946
Value f3914(Value X_34381, Value world_34357) { 
return add(({ const Value t63959 = world_34357; ({ const Value t63960[] = {X_34381}; invoke(t63959, NM(42), SITE(39538), t63960, uint32_t(1)); }); }), Value(0.12));
}
// function 124069
Value w3934(const Call& c) { (void)c;     Value q2_34477 = c[0]; 
return Value((num(({ const Value t64138 = ({ const Value t64137 = get(q2_34477, NM(1700), SITE(39680)); truthy(t64137) ? t64137 : get(q2_34477, NM(1762), SITE(39681)); }); truthy(t64138) ? t64138 : Value(0.0); })) * 0.7));
}
// function 124201
Value w3941(const Call& c) { (void)c;   const double x_34520 = num(c.fn->held_()[0]); const Value d_34530 = c.fn->held_()[1]; const double w_34521 = num(c.fn->held_()[2]); const double h4_34525 = num(c.fn->held_()[3]);  Value __34531 = c[0]; Value e_34532 = c[1]; 
return listed({listed({Value(({ double t64292 = ((x_34520 + ((num(d_34530) * w_34521) * 0.34)) - (w_34521 * 0.13)); (t64292 + (((num(e_34532) * w_34521) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64293 = ((x_34520 + ((num(d_34530) * w_34521) * 0.34)) - (w_34521 * 0.13)); (t64293 + (((num(e_34532) * w_34521) * 0.26) / 6.0)); })), Value(h4_34525)})});
}
// templehall 124675
Value f3975(Value K2_34789, Value i_34790, Value T6_34791) { Globals& G = *now_; 
Value P15_34792 = ({ const Value t65094[] = {K2_34789, T6_34791}; call(G.at10_4024, undefined, t65094, uint32_t(2)); }); Value s2_34793 = get(i_34790, NM(492), SITE(40078)); double w_34794 = (20.0 + (8.0 * num(({ const Value t65095 = T6_34791; ({ const Value t65096[] = {Value(1.0)}; invoke(t65095, NM(61), SITE(40079), t65096, uint32_t(1)); }); }))));
(void)({ const Value t65097[] = {K2_34789, P15_34792, listed({listed({Value(((-w_34794) * 0.82)), Value(11.0), TX(2431)}), listed({Value((w_34794 * 0.8)), Value(10.0), TX(2477)}), listed({Value((w_34794 * 1.02)), Value(8.0), TX(2439)})}), s2_34793}; call(G.trees_4029, undefined, t65097, uint32_t(4)); });
(void)f3935(K2_34789, P15_34792, 0.0, w_34794, made(SHAPE(641), {s2_34793, Value(less(({ const Value t65098 = T6_34791; ({ const Value t65099[] = {Value(2.0)}; invoke(t65098, NM(61), SITE(40080), t65099, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t65101 = listed({TX(2497), TX(2498), TX(2499), TX(2500)}); element(t65101, ({ const Value t65100[] = {s2_34793, Value(4.0)}; call(G.mod2_3970, undefined, t65100, uint32_t(2)); })); })}));
for (Walk t65102(listed({Value(((-w_34794) * 0.56)), Value((w_34794 * 0.56))})); t65102.next();) { Value a2_34796 = t65102.now();
(void)({ const Value t65103[] = {K2_34789, P15_34792, a2_34796, Value(2.4)}; call(G.lantern_4018, undefined, t65103, uint32_t(4)); });
}
(void)f3976(K2_34789, P15_34792, ((-w_34794) * 0.98), s2_34793);
Value t_34795 = ({ const Value t65104[] = {K2_34789}; call(G.hourOf_3905, undefined, t65104, uint32_t(1)); });
if ((less(t_34795, Value(6.0), 1) && less(t_34795, Value(18.0), 0))) {
(void)({ const Value t65105[] = {K2_34789, add(get(i_34790, NM(103), SITE(40081)), Value(3.0)), Value((num(get(i_34790, NM(493), SITE(40082))) - 0.4)), Value(3.0), s2_34793, Value((w_34794 * 0.6))}; call(G.crowd3_4026, undefined, t65105, uint32_t(6)); });
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// function 129308
Value w4050(const Call& c) { (void)c;     Value q2_35495 = c[0]; 
return ({ const Value t66875 = get(q2_35495, NM(1676), SITE(41000)); truthy(t66875) ? t66875 : Value(0.0); });
}
// function 129370
Value w4065(const Call& c) { (void)c;   const double M7_35577 = num(c.fn->held_()[0]); const double wide4_35569 = num(c.fn->held_()[1]); const Value k_35587 = c.fn->held_()[2]; const Value e_35588 = c.fn->held_()[3]; const double h4_35568 = num(c.fn->held_()[4]); const Value u_35586 = c.fn->held_()[5]; const Value put7_35572 = c.fn->held_()[6]; const Value q2_35573 = c.fn->held_()[7]; const Value side8_35567 = c.fn->held_()[8]; const double d0_35574 = num(c.fn->held_()[9]); const Value y02_35575 = c.fn->held_()[10]; const double lean6_35578 = num(c.fn->held_()[11]); const Value seed2_35570 = c.fn->held_()[12];  Value __35589 = c[0]; Value i_35590 = c[1]; 
double a2_35591 = ((num(i_35590) / M7_35577) * 6.2832); double b_35592 = ({ double t66991 = ((wide4_35569 / 2.0) * num(k_35587)); (t66991 * (0.8 + (0.4 * ({ double t66990 = (0.6 * num(f4063(Value(5.0), i_35590, seed2_35570))); (t66990 + (0.4 * num(f4063(add(Value(6.0), e_35588), i_35590, seed2_35570)))); })))); }); double y_35593 = (h4_35568 * num(add(u_35586, Value((truthy(({ const Value t66993 = e_35588; !truthy(t66993) ? t66993 : Value(less(e_35588, Value(5.0), 0)); })) ? ({ double t66992 = (less(e_35588, Value(2.0), 1) ? 0.15 : 0.1); (t66992 * (num(f4063(add(Value(12.0), e_35588), i_35590, seed2_35570)) - 0.5)); }) : 0.0)))));
return ({ const Value t66994[] = {q2_35573, Value(((num(side8_35567) * num(add((less(side8_35567, Value(0.0), 0) ? get(q2_35573, NM(1070), SITE(41049)) : get(q2_35573, NM(1788), SITE(41050))), Value(d0_35574)))) + (b_35592 * std::sin(a2_35591)))), Value(((num(y02_35575) - (truthy(e_35588) ? 0.0 : 6.0)) + y_35593)), Value(((b_35592 * std::cos(a2_35591)) + (((lean6_35578 * num(u_35586)) * wide4_35569) * 0.5)))}; call(put7_35572, undefined, t66994, uint32_t(4)); });
}
// function 130060
Value w4183(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36304 = c[0]; 
return ({ const Value t68205[] = {sc_36224, get(e_36304, NM(1199), SITE(41993))}; call(G.R__4221, undefined, t68205, uint32_t(2)); });
}
// golden2 130705
Value f4298(Value sc_37213, Value out10_37214, Value p_37215, Value side8_37216, Value o_37217, Value X_37218, Value h4_37219, Value high4_37220, Value r4_37221, Value much2_37222, double apples_37223) { Globals& G = *now_; if (missing(apples_37223)) apples_37223 = 0.0; 
Value H7_37224 = get(out10_37214, NM(1805), SITE(42971));
if (!truthy(H7_37224)) {
return undefined;
}
{ double e_37225 = 0.0;
for (; ({ double t69647 = e_37225; (t69647 < (13.0 * num(much2_37222))); }); (e_37225 = (e_37225 + 1.0))) {
{
Value v_37226 = ({ const Value t69648[] = {p_37215, Value((num(side8_37216) * ({ double t69650 = (num(o_37217) - (truthy(apples_37223) ? 0.25 : 0.7)); (t69650 - (0.4 * num(({ const Value t69649[] = {Value((3.0 * e_37225))}; call(r4_37221, undefined, t69649, uint32_t(1)); })))); })))}; call(G.lay3_4159, undefined, t69648, uint32_t(2)); }); Value t_37227 = ({ const Value t69651[] = {Value(((3.0 * e_37225) + 2.0))}; call(r4_37221, undefined, t69651, uint32_t(1)); }); double a2_37228 = ({ double t69653 = (2.0 - (1.1 * num(t_37227))); (t69653 * (num(({ const Value t69652[] = {Value(((3.0 * e_37225) + 1.0))}; call(r4_37221, undefined, t69652, uint32_t(1)); })) - 0.5)); }); double y_37229 = ({ double t69654 = (num(h4_37219) - num(get(out10_37214, NM(8), SITE(42972)))); (t69654 + (truthy(apples_37223) ? (1.15 + (1.5 * num(t_37227))) : (0.6 + (((num(high4_37220) * 0.56) - 0.6) * num(t_37227))))); });

double k_37232 = (truthy(apples_37223) ? 0.62 : 1.0);
(void)f4300((truthy(apples_37223) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37232), (0.035 * k_37232), (0.08 * k_37232), H7_37224, a2_37228, p_37215, v_37226, y_37229);
(void)f4300((truthy(apples_37223) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37232), (0.14 * k_37232), (0.08 * k_37232), (0.04 * k_37232), H7_37224, a2_37228, p_37215, v_37226, y_37229);
}
} }
return undefined;
}
// ww 134843
double f4479(Value X_38678) { Globals& G = *now_; 
return ({ double t71971 = (0.15 - (0.0011 * num(({ const Value t71970[] = {X_38678, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t71970, uint32_t(3)); })))); (t71971 + (0.035 * std::sin((num(X_38678) / 2.3)))); });
}
// function 135081
Value w4514(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38776 = num(c.fn->held_()[0]); const Value S110_38777 = c.fn->held_()[1]; const Value P15_38774 = c.fn->held_()[2]; const double step5_38781 = num(c.fn->held_()[3]); const Value at19_38775 = c.fn->held_()[4];  Value q2_38887 = c[0]; 
return ((less(element(q2_38887, 0.0), Value((S03_38776 - 0.000001)), 3) && ({ Value t72294 = element(q2_38887, 0.0); less(t72294, add(S110_38777, Value(0.000001)), 2); })) ? ({ Value t72293 = ({ const Value t72291[] = {Value(S03_38776), ({ const Value t72292[] = {S110_38777, element(q2_38887, 0.0)}; call(G.min10_4406, undefined, t72292, uint32_t(2)); })}; call(G.max10_4407, undefined, t72291, uint32_t(2)); }); f4498(t72293, element(q2_38887, 1.0), P15_38774, S03_38776, step5_38781, at19_38775); }) : null);
}
// clear2 137532
bool f4590(Value i_39601, Value j_39602, Value box11_39595) { Globals& G = *now_; 
return less(({ const Value t73633[] = {element(element(box11_39595, i_39601), 0.0), element(element(box11_39595, i_39601), 1.0), element(element(box11_39595, j_39602), 0.0), element(element(box11_39595, j_39602), 1.0)}; call(G.cross4_4506, undefined, t73633, uint32_t(4)); }), Value(0.15), 1);
}
// function 137790
Value w4622(const Call& c) { (void)c;     Value q2_39706 = c[0]; 
return element(q2_39706, 0.0);
}
// function 137820
Value w4634(const Call& c) { (void)c;   const Value r5_39732 = c.fn->held_()[0]; const double g_39744 = num(c.fn->held_()[1]); const Value rise_39739 = c.fn->held_()[2];  Value x_39777 = c[0]; Value y_39778 = c[1]; Value b2_39779 = c[2]; 
return listed({b2_39779, Value((((num(y_39778) - num(get(r5_39732, NM(368), SITE(45821)))) * g_39744) / num(rise_39739)))});
}
// P15 139284
Value f4798(Value l_40762, Value c2_40763, double e_40764, Value K2_40758, Value X_40759, Value d_40760) { if (missing(e_40764)) e_40764 = 0.0; 
{ double i_40765 = 1.0;
for (; ({ double t75545 = (i_40765 + 1.0); less(Value(t75545), lengthOf(l_40762, SITE(46987)), 0); }); (void)(i_40765 = (i_40765 + 2.0))) {
{
Value q2_40766 = ({ const Value t75546 = element(l_40762, (i_40765 + 2.0)); truthy(t75546) ? t75546 : element(l_40762, (i_40765 + 1.0)); });
(void)({ const Value t75547 = K2_40758; ({ const Value t75548[] = {({ const Value t75549 = listed({element(l_40762, 0.0), element(l_40762, i_40765), element(l_40762, (i_40765 + 1.0)), q2_40766}); ({ const Value t75550[] = {Value(function(w4799, "", 1, {X_40759, d_40760, Value(e_40764)}, 2))}; invoke(t75549, NM(16), SITE(46988), t75550, uint32_t(1)); }); }), c2_40763}; invoke(t75547, NM(169), SITE(46989), t75548, uint32_t(2)); }); });
}
} }
return undefined;
}
// q2 140804
Value f4990(Value p_42004, Value z_42005, Value at19_41934, Value sc_41931) { 
return ({ const Value t77649[] = {p_42004, Value((30.0 - num(z_42005))), f4988(p_42004, sc_41931)}; call(at19_41934, undefined, t77649, uint32_t(3)); });
}
// function 144074
Value w5037(const Call& c) { (void)c;     Value v_42256 = c[0]; 
return v_42256;
}
// function 144299
Value w5081(const Call& c) { (void)c;     Value p_42486 = c[0]; 
return listed({Value((-num(element(p_42486, 0.0)))), element(p_42486, 1.0)});
}
// function 144526
Value w5107(const Call& c) { (void)c;   const double n3_42645 = num(c.fn->held_()[0]); Box* a2_42646 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42665 = c[0]; Value i_42666 = c[1]; 
double r4_42667 = Jmin(Jmin(9.0, num(i_42666)), (n3_42645 - num(i_42666)));
double s2_42668 = 0.0; double g_42669 = 0.0;
{ double e_42670 = (-r4_42667);
for (; (e_42670 <= r4_42667); (e_42670 = (e_42670 + 1.0))) {
{
double q2_42671 = ((r4_42667 + 1.0) - std::fabs(e_42670));
(void)(s2_42668 = ({ double t79289 = s2_42668; (t79289 + (q2_42671 * num(({ Value t79288 = a2_42646->v; element(t79288, add(i_42666, Value(e_42670))); })))); }));
(void)(g_42669 = (g_42669 + q2_42671));
}
} }
return Value(({ double t79290 = s2_42668; (t79290 / g_42669); }));
}
// V32 145109
Value f5235(Value p_43438, Value from4_43425) { 
return listed({element(p_43438, 2.0), element(p_43438, 1.0), Value((num(element(p_43438, 0.0)) - num(from4_43425)))});
}
Value w5235(const Call& c) { (void)c; const Value from4_43425 = c.fn->held_()[0]; return Value(f5235(c[0], from4_43425)); }
// function 145111
Value w5242(const Call& c) { (void)c;   const Value A3_43451 = c.fn->held_()[0];  Value v_43460 = c[0]; Value i_43461 = c[1]; 
return Value((num(v_43460) - num(element(element(A3_43451, 0.0), i_43461))));
}
// function 148526
Value w5332(const Call& c) { (void)c;   const Value T6_44015 = c.fn->held_()[0];  Value n3_44036 = c[0]; Value i_44037 = c[1]; 
return add(n3_44036, Value(((num(element(get(T6_44015, NM(133), SITE(50175)), i_44037)) - num(n3_44036)) * 0.38)));
}
// lasts 156752
Value f5441(Value m3_44859, Value o_44860) { Globals& G = *now_; 
if (truthy(get(m3_44859, NM(2035), SITE(51300)))) {
{
{ double i_44861 = 0.0;
for (; (i_44861 < 3.0); (i_44861 = (i_44861 + 1.0))) {
if ((equal(({ Value t82533 = get(m3_44859, NM(2035), SITE(51301)); element(t82533, i_44861); }), o_44860) && ({ double t82536 = ({ Value t82535 = G.T4_5201; (num(t82535) - num(({ Value t82534 = get(m3_44859, NM(2036), SITE(51302)); element(t82534, i_44861); }))); }); (t82536 < G.ONCE2_5195); }))) {
(void)({ Value t82538 = get(m3_44859, NM(2036), SITE(51303)); double t82539 = i_44861; ({ const Value t82537 = G.T4_5201; put(t82538, Value(t82539), t82537); t82537; }); });
}
} }
}
}
return undefined;
}
// function 171613
Value w5572(const Call& c) { (void)c;   const Value s2_45745 = c.fn->held_()[0];  Value id_45767 = c[0]; 
return Value(less(get(element(get(s2_45745, NM(2180), SITE(52895)), id_45767), NM(117), SITE(52896)), Value(0.0), 1));
}
// function 171656
Value w5581(const Call& c) { (void)c;     Value f3_45794 = c[0]; 
return get(f3_45794, NM(743), SITE(52983));
}
// put7 171250
Value f5598(Value s2_45846, Value k_45847, Value x_45848) { 
(void)({ Value t84509 = ({ const Value t84507 = s2_45846; Value t84506 = get(t84507, NM(364), SITE(53156)); if (!truthy(t84506)) { t84506 = Value(object()); set(t84507, NM(364), t84506, SITE(53157)); } t84506; }); ({ const Value t84508 = ({ Arr* t84504 = array(2); spread(t84504, ({ const Value t84505 = element(get(s2_45846, NM(364), SITE(53155)), k_45847); truthy(t84505) ? t84505 : Value(array()); })); t84504->push(x_45848); Value{t84504}; }); put(t84509, k_45847, t84508); t84508; }); });
return undefined;
}
// n3 172651
double f5692(Value s2_46112, Value D11_46019) { 
return (truthy(get(s2_46112, NM(2211), SITE(53772))) ? (({ Value t85160 = ({ const Value t85158 = D11_46019; ({ const Value t85159[] = {s2_46112}; invoke(t85158, NM(1459), SITE(53769), t85159, uint32_t(1)); }); }); (num(t85160) - num(get(get(s2_46112, NM(2211), SITE(53770)), NM(81), SITE(53771)))); }) + 1.0) : 0.0);
}
Value w5692(const Call& c) { (void)c; const Value D11_46019 = c.fn->held_()[0]; return Value(f5692(c[0], D11_46019)); }
// of4 172896
Value f5713(Value s2_46197, double k_46198, Value l_46199, Value stamp3_46164) { 
return element(l_46199, std::floor(({ Value t85251 = f5712(s2_46197, k_46198, stamp3_46164); (num(t85251) * num(lengthOf(l_46199, SITE(53879)))); })));
}
// bike3 172900
bool f5717(Value i_46205, Value CARS7_46162) { Globals& G = *now_; 
return equal(({ Value t85262; t85262 = ({ const Value t85264 = element(CARS7_46162, ({ const Value t85263[] = {i_46205}; call(G.bodyOf_127, undefined, t85263, uint32_t(1)); })); if (t85264.none()) goto L85261; get(t85264, NM(83), SITE(53887)); }); L85261: t85262; }), TX(772));
}
// annul 172975
Value w5738(const Call& c) { (void)c;   const Value need3_46165 = c.fn->held_()[0]; const Value pay3_46167 = c.fn->held_()[1];  Value s2_46264 = c[0]; 
Value e_46265 = get(s2_46264, NM(2254), SITE(54010)); Value q2_46266 = ({ Value t85392; t85392 = ({ const Value t85393 = get(s2_46264, NM(2089), SITE(54011)); if (t85393.none()) goto L85391; get(t85393, NM(219), SITE(54012)); }); L85391: t85392; });
(void)({ const Value t85394[] = {Value(equal(({ Value t85396; t85396 = ({ const Value t85397 = e_46265; if (t85397.none()) goto L85395; get(t85397, NM(83), SITE(54013)); }); L85395: t85396; }), TX(3297))), TX(3299)}; call(need3_46165, undefined, t85394, uint32_t(2)); });
(void)eraseName(e_46265, NM(176));
if (!equal(get(e_46265, NM(1913), SITE(54014)), TX(2396))) {
return Value(true);
}
(void)({ const Value t85398 = Value(array()); set(s2_46264, NM(2253), t85398, SITE(54015)); t85398; });
(void)({ const Value t85399[] = {s2_46264, get(e_46265, NM(2248), SITE(54016)), TX(3298)}; call(pay3_46167, undefined, t85399, uint32_t(3)); });
if (truthy(get(e_46265, NM(2216), SITE(54017)))) {
(void)eraseAt(get(get(s2_46264, NM(2089), SITE(54018)), NM(2250), SITE(54019)), get(get(e_46265, NM(2216), SITE(54020)), NM(152), SITE(54021)));
}
(void)({ const Value t85400 = null; set(s2_46264, NM(2254), t85400, SITE(54022)); t85400; });
({ const Value t85401 = s2_46264; const Value t85403 = get(t85401, NM(2187), SITE(54023)); const double t85404 = (num(t85403) + 1.0); set(t85401, NM(2187), Value(t85404), SITE(54024)); t85404; });
if (truthy(({ const bool t85405 = !truthy(q2_46266); t85405 ? Value(t85405) : get(q2_46266, NM(1760), SITE(54025)); }))) {
{
(void)({ const Value t85406 = null; set(get(s2_46264, NM(2089), SITE(54026)), NM(219), t85406, SITE(54027)); t85406; });
return Value(false);
}
}
(void)({ const double t85407 = 1.0; set(q2_46266, NM(1760), Value(t85407), SITE(54028)); t85407; });
return Value(true);
}
// pcar 173725
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46510 = c.fn->held_()[0];   
return glue({({ const Value t86237[] = {({ const Value t86238[] = {get(get(get(q2_46510, NM(117), SITE(54738)), NM(1141), SITE(54739)), NM(495), SITE(54740))}; call(G.a_5757, undefined, t86238, uint32_t(1)); })}; call(G.cap3_5802, undefined, t86237, uint32_t(1)); }), TX(2834), get(({ Value t86239 = G.CARS6_5739; element(t86239, get(get(get(q2_46510, NM(117), SITE(54741)), NM(1141), SITE(54742)), NM(495), SITE(54743))); }), NM(678), SITE(54744)), TX(3416), ({ const Value t86240[] = {get(get(q2_46510, NM(117), SITE(54745)), NM(774), SITE(54746))}; call(G.money_5728, undefined, t86240, uint32_t(1)); }), TX(3417)});
}
// offer 173954
Value f5842(Value s2_46626, Value id_46627, Value car3_46628) { Globals& G = *now_; 
Value r4_46629 = element(G.RIVALS_5792, id_46627); Value m3_46630 = element(get(s2_46626, NM(2180), SITE(55103)), id_46627); double theirs2_46631 = ({ Value t86647 = element(get(({ Value t86646 = G.T5_5744; element(t86646, get(r4_46629, NM(495), SITE(55104))); }), NM(2022), SITE(55105)), 0.0); (num(t86647) * num(get(r4_46629, NM(442), SITE(55106)))); }); Value thinks_46632 = ({ const Value t86651 = ({ const Value t86648[] = {s2_46626, get(car3_46628, NM(495), SITE(55107)), Value(0.0)}; call(G.shownPace_5902, undefined, t86648, uint32_t(3)); }); !t86651.none() ? t86651 : Value(({ double t86650 = f5777(car3_46628, Value(0.0), undefined); (t86650 * num(({ const Value t86649[] = {s2_46626, Value(0.975), Value(1.03)}; call(G.between5_5734, undefined, t86649, uint32_t(3)); }))); })); }); Value start3_46633 = ({ const Value t86652[] = {({ const Value t86653[] = {Value(({ double t86657 = ({ double t86655 = (num(thinks_46632) - theirs2_46631); (t86655 - num(({ const Value t86654[] = {id_46627, m3_46630, s2_46626}; call(G.edgeOf4_5794, undefined, t86654, uint32_t(3)); }))); }); (t86657 + (0.05 * num(({ const Value t86656[] = {s2_46626}; call(G.bell4_5732, undefined, t86656, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp41_5724, undefined, t86653, uint32_t(3)); })}; call(G.r2_5725, undefined, t86652, uint32_t(1)); }); Value says_46634 = ({ const Value t86658[] = {({ double t86659 = (theirs2_46631 - num(get(r4_46629, NM(540), SITE(55108)))); add(Value(t86659), get(r4_46629, NM(2335), SITE(55109))); })}; call(G.r2_5725, undefined, t86658, uint32_t(1)); });
double stake2_46635 = Jmax(50.0, num(({ const Value t86660[] = {Value(({ Value t86664 = get(m3_46630, NM(2247), SITE(55110)); Jmin(num(t86664), ({ double t86663 = ({ Value t86662 = ({ const Value t86661[] = {s2_46626, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5733, undefined, t86661, uint32_t(2)); }); (num(t86662) * (1.0 + (num(get(s2_46626, NM(91), SITE(55111))) / 60.0))); }); (t86663 * (less(get(m3_46630, NM(2296), SITE(55112)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5729, undefined, t86660, uint32_t(1)); }))); Value pink_46636 = ({ const Value t86672 = ({ const Value t86668 = ({ const bool t86667 = (((less(get(m3_46630, NM(2296), SITE(55113)), Value(4.0), 3) && less(get(m3_46630, NM(4), SITE(55114)), Value(2.0), 3)) && less(get(m3_46630, NM(117), SITE(55115)), Value(2.0), 3)) && !truthy(({ Value t86665 = get(s2_46626, NM(2157), SITE(55116)); element(t86665, add(TX(2255), get(s2_46626, NM(678), SITE(55117)))); }))); !t86667 ? Value(t86667) : ({ Value t86666 = G.CARS6_5739; element(t86666, get(r4_46629, NM(495), SITE(55118))); }); }); !truthy(t86668) ? t86668 : Value(!truthy(get(car3_46628, NM(2336), SITE(55119)))); }); !truthy(t86672) ? t86672 : Value(({ double t86671 = std::fabs(({ double t86670 = f5776(car3_46628); (t86670 - num(get(({ Value t86669 = G.CARS6_5739; element(t86669, get(r4_46629, NM(495), SITE(55120))); }), NM(2261), SITE(55121)))); })); (t86671 < (0.35 * f5776(car3_46628))); })); });
return made(SHAPE(937), {id_46627, get(car3_46628, NM(80), SITE(55122)), Value(stake2_46635), Value((Jround((num(start3_46633) * 20.0)) / 20.0)), says_46634, Value(0.0), pink_46636, Value(0.0), ({ const Value t86673[] = {Value((0.1 * num(({ const Value t86674[] = {s2_46626}; call(G.bell4_5732, undefined, t86674, uint32_t(1)); }))))}; call(G.r3_5726, undefined, t86673, uint32_t(1)); })});
}
// callBefore 175327
Value f5909(Value s2_46868) { Globals& G = *now_; 
Value e_46869 = get(s2_46868, NM(2254), SITE(55934));
if ((!truthy(e_46869) || !equal(get(e_46869, NM(1913), SITE(55935)), TX(965)))) {
return null;
}
Value race2_46870 = ({ const bool t87505 = equal(get(e_46869, NM(1225), SITE(55936)), TX(3355)); !t87505 ? Value(t87505) : get(e_46869, NM(2346), SITE(55937)); });
if (!truthy(get(get(s2_46868, NM(2103), SITE(55938)), NM(293), SITE(55939)))) {
return TX(3645);
}
if (!truthy(race2_46870)) {
return null;
}
if ((less(get(e_46869, NM(1172), SITE(55940)), Value(1.0), 1) && ({ Value t87506 = get(e_46869, NM(15), SITE(55941)); equal(t87506, get(e_46869, NM(1172), SITE(55942))); }))) {
return TX(3646);
}
Value m3_46871 = ({ Value t87507 = get(s2_46868, NM(2180), SITE(55943)); element(t87507, get(e_46869, NM(2346), SITE(55944))); });
if (truthy(({ const bool t87510 = equal(get(e_46869, NM(83), SITE(55945)), TX(3554)); t87510 ? Value(t87510) : ({ const Value t87509 = m3_46871; !truthy(t87509) ? t87509 : Value(less(({ Value t87508 = get(m3_46871, NM(4), SITE(55946)); add(t87508, get(m3_46871, NM(117), SITE(55947))); }), Value(1.0), 1)); }); }))) {
return TX(3647);
}
if (((equal(get(e_46869, NM(83), SITE(55948)), TX(981)) && equal(get(e_46869, NM(15), SITE(55949)), Value(1.0))) && !truthy(get(e_46869, NM(2361), SITE(55950))))) {
{
Value l_46872 = ({ const Value t87511 = global(NM(50), SITE(55951)); ({ const Value t87512[] = {G.CLASSES_5775}; invoke(t87511, NM(112), SITE(55952), t87512, uint32_t(1)); }); }); Value k_46873 = ({ const Value t87513 = l_46872; ({ const Value t87514[] = {get(e_46869, NM(2309), SITE(55953))}; invoke(t87513, NM(229), SITE(55954), t87514, uint32_t(1)); }); }); Value was_46874 = ({ const Value t87515 = l_46872; ({ const Value t87516[] = {({ const Value t87517 = get(get(s2_46868, NM(2157), SITE(55955)), NM(2362), SITE(55956)); !t87517.none() ? t87517 : get(e_46869, NM(2309), SITE(55957)); })}; invoke(t87515, NM(229), SITE(55958), t87516, uint32_t(1)); }); });
if (less(k_46873, ({ const Value t87518 = get(get(s2_46868, NM(2157), SITE(55959)), NM(2363), SITE(55960)); !t87518.none() ? t87518 : k_46873; }), 1)) {
return TX(1074);
}
if (less(k_46873, was_46874, 0)) {
return TX(3648);
}
}
}
return null;
}
// function 177776
Value w6098(const Call& c) { (void)c;     Value q2_47552 = c[0]; 
return listed({get(q2_47552, NM(80), SITE(57997)), q2_47552});
}
// function 179003
Value w6207(const Call& c) { (void)c;     Value p2_47927 = c[0]; 
return ({ const Value t90653 = p2_47927; ({ const Value t90654[] = {Value(0.19), Value(0.79), Value(function(w6208, "", 1, {}, 2))}; invoke(t90653, NM(664), SITE(58469), t90654, uint32_t(3)); }); });
}
// function 179011
Value w6211(const Call& c) { (void)c;   const Value t_47916 = c.fn->held_()[0];  Value p2_47932 = c[0]; 
return ({ const Value t90666 = p2_47932; ({ const Value t90667[] = {Value(0.62), Value(0.975), Value(function(w6212, "", 1, {t_47916}, 2))}; invoke(t90666, NM(664), SITE(58475), t90667, uint32_t(3)); }); });
}
// push 181773
Value f6487(Value t_48788, double hit3_48782) { Globals& G = *now_; 
return (less(t_48788, Value(hit3_48782), 0) ? Value(0.0) : ({ const Value t92942[] = {Value(((f6486(t_48788, hit3_48782) * 1.6) + 0.05))}; call(G.clamp50_6210, undefined, t92942, uint32_t(1)); }));
}
// function 182204
Value w6575(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49135 = c.fn->held_()[0]; const double F6_49138 = num(c.fn->held_()[1]); const bool lift6_49136 = truthy(c.fn->held_()[2]); const Value t_49145 = c.fn->held_()[3]; const double run9_49151 = num(c.fn->held_()[4]); const double y02_49142 = num(c.fn->held_()[5]); const double mouth2_49143 = num(c.fn->held_()[6]);  Value p_49153 = c[0]; 
(void)({ const Value t93628 = p_49153; ({ const Value t93629[] = {ex_49135, Value(F6_49138), Value(function(w6576, "", 1, {Value(lift6_49136), t_49145}, 2))}; invoke(t93628, NM(664), SITE(60186), t93629, uint32_t(3)); }); });
if ((run9_49151 > 0.03)) {
{
double w_49156 = (0.008 + (0.016 * run9_49151));
(void)({ const Value t93630 = p_49153; ({ const Value t93631[] = {listed({listed({ex_49135, Value(y02_49142)}), listed({add(ex_49135, Value((0.006 * std::sin((num(t_49145) * 23.0))))), ({ const Value t93632[] = {Value(y02_49142), Value(mouth2_49143), ({ const Value t93633[] = {t_49145, Value(0.6), Value(0.8)}; call(G.S39_6272, undefined, t93633, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93632, uint32_t(3)); })})}), TX(4244), Value(w_49156)}; invoke(t93630, NM(117), SITE(60187), t93631, uint32_t(3)); }); });
(void)({ const Value t93634 = p_49153; ({ const Value t93635[] = {listed({listed({Value((num(ex_49135) - (w_49156 * 0.25))), Value((y02_49142 - 0.05))}), listed({Value((num(ex_49135) - (w_49156 * 0.25))), ({ const Value t93636[] = {Value(y02_49142), Value(mouth2_49143), Value((num(({ const Value t93637[] = {t_49145, Value(0.6), Value(0.8)}; call(G.S39_6272, undefined, t93637, uint32_t(3)); })) * 0.8))}; call(G.mix26_6268, undefined, t93636, uint32_t(3)); })})}), TX(4812), Value(0.004)}; invoke(t93634, NM(117), SITE(60188), t93635, uint32_t(3)); }); });
}
}
return undefined;
}
// far8 189548
Value f6778(Value q2_50019, Value p2_50015, Value f3_50005) { Globals& G = *now_; 
(void)({ const Value t95257[] = {p2_50015, q2_50019, get(f3_50005, NM(65), SITE(61376)), Value(0.1)}; call(G.sleeve_6583, undefined, t95257, uint32_t(4)); });
return undefined;
}
// T6 189612
Value f6785(Value q2_50043, double W9_50044, double w_50039, Value p_50030, Value k_50037) { if (missing(W9_50044)) W9_50044 = w_50039; 
return ({ const Value t95282 = p_50030; ({ const Value t95283[] = {q2_50043, k_50037, Value(W9_50044)}; invoke(t95282, NM(570), SITE(61397), t95283, uint32_t(3)); }); });
}
// function 563
Value w7009(const Call& c) { (void)c;     Value a2_50701 = c[0]; Value i_50702 = c[1]; 
return add(a2_50701, Value((truthy(get(i_50702, NM(126), SITE(64759))) ? 0.72 : 1.0)));
}
// function 3166
Value w7297(const Call& c) { (void)c;   const Value p_52319 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value Y_52322 = c.fn->held_()[2];  const Value t102293 = listOf(c[0]); Value x_52343 = element(t102293, 0.0); Value y_52344 = element(t102293, 1.0); Value n4_52345 = element(t102293, 2.0); Value b_52346 = element(t102293, 3.0); Value i_52347 = c[1]; 
double r4_52348 = (less(i_52347, Value(3.0), 1) ? 17.0 : (truthy(i_52347) ? 12.2 : 16.0));
(void)({ const Value t102294 = p_52319; ({ const Value t102295[] = {x_52343, y_52344, Value((r4_52348 + 0.8)), TX(5908)}; invoke(t102294, NM(349), SITE(67428), t102295, uint32_t(4)); }); });
(void)({ const Value t102296 = p_52319; ({ const Value t102297[] = {x_52343, y_52344, Value(r4_52348), TX(4785), TX(6033)}; invoke(t102296, NM(914), SITE(67429), t102297, uint32_t(5)); }); });
(void)({ const Value t102298 = p_52319; ({ const Value t102299[] = {x_52343, y_52344, Value((r4_52348 + 0.3)), Value(0.7), TX(6034)}; invoke(t102298, NM(48), SITE(67430), t102299, uint32_t(5)); }); });
{ double k_52349 = 0.0;
for (; (k_52349 <= 8.0); (k_52349 = (k_52349 + 1.0))) {
{
Value g_52350 = ({ const Value t102301[] = {Value(((-52.0) + (k_52349 * 13.0)))}; call(clk2_51342, undefined, t102301, uint32_t(1)); }); double c2_52351 = std::cos(num(g_52350)); double s2_52352 = std::sin(num(g_52350)); bool h4_52353 = (((!equal(i_52347, Value(0.0)) && !equal(i_52347, Value(2.0))) && (k_52349 == 8.0)) || (equal(i_52347, Value(2.0)) && (k_52349 == 0.0)));
(void)({ const Value t102302 = p_52319; ({ const Value t102303[] = {(h4_52353 ? TX(6036) : Y_52322), Value((truthy(Jmod(k_52349, 4.0)) ? 1.2 : 2.0)), add(x_52343, Value((c2_52351 * (r4_52348 - 1.6)))), add(y_52344, Value((s2_52352 * (r4_52348 - 1.6)))), add(x_52343, Value((c2_52351 * (r4_52348 - (truthy(Jmod(k_52349, 4.0)) ? 3.0 : 4.6))))), add(y_52344, Value((s2_52352 * (r4_52348 - (truthy(Jmod(k_52349, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102302, NM(49), SITE(67431), t102303, uint32_t(6)); }); });
}
} }
(void)({ const Value t102304 = p_52319; ({ const Value t102305[] = {n4_52345, x_52343, add(y_52344, Value((r4_52348 * 0.6))), Value(((less(i_52347, Value(0.0), 1) && less(i_52347, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52322, made(SHAPE(1311), {Value(3.6), Value((r4_52348 * 1.4))})}; invoke(t102304, NM(440), SITE(67432), t102305, uint32_t(6)); }); });
return undefined;
}
// function 3387
Value w7319(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_52473 = c.fn->held_()[1]; const Value W9_52476 = c.fn->held_()[2]; const Value dim15_52478 = c.fn->held_()[3];  const Value t102637 = listOf(c[0]); Value X_52488 = element(t102637, 0.0); Value y_52489 = element(t102637, 1.0); Value i_52490 = c[1]; 
{ double k_52491 = 0.0;
for (; (k_52491 <= 4.0); (k_52491 = (k_52491 + 1.0))) {
{
Value w_52492 = ({ const Value t102639[] = {Value(((-52.0) + (k_52491 * 26.0)))}; call(clk2_51342, undefined, t102639, uint32_t(1)); }); double c2_52493 = std::cos(num(w_52492)); double s2_52494 = std::sin(num(w_52492));
(void)({ const Value t102640 = p_52473; ({ const Value t102641[] = {((truthy(i_52490) ? (k_52491 == 0.0) : (k_52491 == 4.0)) ? TX(6080) : W9_52476), Value((truthy(Jmod(k_52491, 2.0)) ? 1.0 : 2.0)), add(X_52488, Value((c2_52493 * 24.0))), add(add(y_52489, Value(5.0)), Value((s2_52494 * 24.0))), add(X_52488, Value((c2_52493 * 18.5))), add(add(y_52489, Value(5.0)), Value((s2_52494 * 18.5)))}; invoke(t102640, NM(49), SITE(67620), t102641, uint32_t(6)); }); });
}
} }
(void)({ const Value t102642 = p_52473; ({ const Value t102643[] = {(truthy(i_52490) ? TX(5490) : TX(5493)), X_52488, add(y_52489, Value(17.0)), Value(6.0), dim15_52478}; invoke(t102642, NM(440), SITE(67621), t102643, uint32_t(5)); }); });
return undefined;
}
// snail 4394
Value w7364(const Call& c) { (void)c;     Value p_52751 = c[0]; Value x_52752 = c[1]; Value y_52753 = c[2]; Value h4_52754 = c[3]; Value c2_52755 = c[4]; Value w_52756 = c[5]; 
double q2_52757 = (num(h4_52754) / 2.0);
(void)({ const Value t103221 = p_52751; ({ const Value t103222[] = {Value((num(x_52752) - (q2_52757 * 0.2))), add(y_52753, Value((q2_52757 * 0.15))), Value((q2_52757 * 0.72)), w_52756, c2_52755}; invoke(t103221, NM(48), SITE(67969), t103222, uint32_t(5)); }); });
(void)({ const Value t103223 = p_52751; ({ const Value t103224[] = {Value((num(x_52752) - (q2_52757 * 0.2))), add(y_52753, Value((q2_52757 * 0.15))), Value((q2_52757 * 0.22)), c2_52755}; invoke(t103223, NM(349), SITE(67970), t103224, uint32_t(4)); }); });
(void)({ const Value t103225 = p_52751; ({ const Value t103226[] = {c2_52755, w_52756, Value((num(x_52752) - (q2_52757 * 0.2))), Value((num(y_52753) - (q2_52757 * 0.57))), add(x_52752, Value(q2_52757)), Value((num(y_52753) - (q2_52757 * 0.57))), add(x_52752, Value(q2_52757)), add(y_52753, Value((q2_52757 * 0.05))), add(x_52752, Value((q2_52757 * 0.5))), add(y_52753, Value((q2_52757 * 0.05)))}; invoke(t103225, NM(49), SITE(67971), t103226, uint32_t(10)); }); });
return undefined;
}
// function 4877
Value w7413(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_53109 = c.fn->held_()[0]; const Value py2_53110 = c.fn->held_()[1]; const Value r4_53111 = c.fn->held_()[2]; const Value c2_53112 = c.fn->held_()[3]; const Value on14_53113 = c.fn->held_()[4]; Box* rim4_53114 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103859 = self; ({ const Value t103860[] = {px3_53109, py2_53110, r4_53111, c2_53112, on14_53113, rim4_53114->v}; invoke(t103859, NM(133), SITE(68416), t103860, uint32_t(6)); }); });
}
// function 4966
Value w7434(const Call& c) { (void)c;   const Value X_53205 = c.fn->held_()[0]; const Value Y_53206 = c.fn->held_()[1];  const Value t104002 = listOf(c[0]); Value x_53207 = element(t104002, 0.0); Value y_53208 = element(t104002, 1.0); Value r4_53209 = element(t104002, 2.0); 
return Value(less(Value(({ double t104003 = (num(X_53205) - num(x_53207)); Jhypot(t104003, (num(Y_53206) - num(y_53208))); })), r4_53209, 0));
}
// back 5298
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value p_53351 = c[0]; Value S44_53352 = c[1]; 
(void)({ const Value t104489 = p_53351; ({ const Value t104490[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(676), TX(6260), Value(1.2)}; invoke(t104489, NM(581), SITE(68823), t104490, uint32_t(5)); }); });

(void)f7474((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53351);
(void)f7474(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53351);
(void)f7474((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53351);
(void)f7474(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53351);
(void)({ const Value t104491 = p_53351; ({ const Value t104492[] = {TX(6261), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53351, NM(152), SITE(68824)))))), TX(6262)}; invoke(t104491, NM(653), SITE(68825), t104492, uint32_t(5)); }); });
(void)({ const Value t104493 = p_53351; ({ const Value t104494[] = {get(G.U_21, NM(126), SITE(68826)), Value(107.0), Value(43.0), Value(7.4), TX(6262), (less(get(p_53351, NM(152), SITE(68827)), Value(0.68), 0) ? made(SHAPE(1301), {Value(28.0)}) : made(SHAPE(1303), {Value(1.0), Value(20.0)}))}; invoke(t104493, NM(39), SITE(68828), t104494, uint32_t(6)); }); });
(void)({ const Value t104495 = p_53351; ({ const Value t104496[] = {Value(0.0), Value(0.0), Value(100.0), TX(5516)}; invoke(t104495, NM(349), SITE(68829), t104496, uint32_t(4)); }); });
(void)({ const Value t104497 = p_53351; ({ const Value t104498[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6263)}; invoke(t104497, NM(48), SITE(68830), t104498, uint32_t(5)); }); });
(void)({ const Value t104499 = p_53351; ({ const Value t104500[] = {Value(0.0), Value(0.0), Value(94.0), TX(5543)}; invoke(t104499, NM(349), SITE(68831), t104500, uint32_t(4)); }); });
(void)({ const Value t104501 = p_53351; ({ const Value t104502[] = {Value(0.0), Value(0.0), Value(92.0), TX(1913), TX(5772)}; invoke(t104501, NM(914), SITE(68832), t104502, uint32_t(5)); }); });
(void)({ const Value t104503 = p_53351; ({ const Value t104504[] = {S44_53352, Value(90.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6264)}), TX(6265)})}; invoke(t104503, NM(2747), SITE(68833), t104504, uint32_t(3)); }); });
(void)({ const Value t104505 = p_53351; ({ const Value t104506[] = {S44_53352, get(S44_53352, NM(24), SITE(68834)), get(S44_53352, NM(130), SITE(68835)), Value(91.0), Value(2.6), TX(6265)}; invoke(t104505, NM(1116), SITE(68836), t104506, uint32_t(6)); }); });
(void)({ const Value t104507 = p_53351; ({ const Value t104508[] = {S44_53352, Value(65.0), Value(16.5), TX(309), made(SHAPE(1313), {G.DIN_167})}; invoke(t104507, NM(2748), SITE(68837), t104508, uint32_t(5)); }); });
(void)({ const Value t104509 = p_53351; ({ const Value t104510[] = {add(TX(5583), get(S44_53352, NM(2749), SITE(68838))), Value(0.0), Value(33.0), Value(8.0), TX(6262)}; invoke(t104509, NM(440), SITE(68839), t104510, uint32_t(5)); }); });
(void)({ const Value t104511 = p_53351; ({ const Value t104512[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4856), TX(6266)}; invoke(t104511, NM(154), SITE(68840), t104512, uint32_t(7)); }); });
return undefined;
}
// live 5450
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53417 = c[0]; Value S44_53418 = c[1]; Value D11_53419 = c[2]; Value v_53420 = c[3]; 
(void)({ const Value t104723 = p_53417; ({ const Value t104724[] = {get(v_53420, NM(38), SITE(68958)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104725 = v_53420; ({ const Value t104726[] = {TX(6313), TX(6314)}; invoke(t104725, NM(190), SITE(68959), t104726, uint32_t(2)); }); }), TX(6315), made(SHAPE(1301), {Value(18.0)})}; invoke(t104723, NM(2753), SITE(68960), t104724, uint32_t(7)); }); });
(void)({ const Value t104727 = p_53417; ({ const Value t104728[] = {get(v_53420, NM(1114), SITE(68961)), Value((-24.0)), Value(55.0), Value(13.0), TX(6313), TX(6315), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104727, NM(2753), SITE(68962), t104728, uint32_t(7)); }); });
(void)({ const Value t104729 = p_53417; ({ const Value t104730[] = {get(v_53420, NM(2754), SITE(68963)), Value((-24.0)), Value(68.6), Value(6.4), TX(6313), made(SHAPE(1354), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104729, NM(39), SITE(68964), t104730, uint32_t(6)); }); });
(void)({ const Value t104731 = p_53417; ({ const Value t104732[] = {Value(75.0), Value((-12.0)), ({ const Value t104733[] = {Value((118.0 - (56.0 * num(({ const Value t104734[] = {({ const Value t104735[] = {get(v_53420, NM(174), SITE(68965))}; call(G.water_156, undefined, t104735, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104734, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104733, uint32_t(1)); }), TX(5536), Value(33.0), Value(4.4), TX(6308), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104731, NM(1516), SITE(68966), t104732, uint32_t(9)); }); });
(void)({ const Value t104736 = p_53417; ({ const Value t104737[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6309)}; invoke(t104736, NM(349), SITE(68967), t104737, uint32_t(4)); }); });
(void)({ const Value t104738 = p_53417; ({ const Value t104739[] = {Value(75.0), Value(45.0), ({ const Value t104740[] = {Value((118.0 - (56.0 * num(({ const Value t104741[] = {get(v_53420, NM(174), SITE(68968)), D11_53419}; call(G.fuel_157, undefined, t104741, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104740, uint32_t(1)); }), TX(5536), Value(33.0), Value(4.4), TX(6308), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104738, NM(1516), SITE(68969), t104739, uint32_t(9)); }); });
(void)({ const Value t104742 = p_53417; ({ const Value t104743[] = {Value(75.0), Value(45.0), Value(8.0), TX(6309)}; invoke(t104742, NM(349), SITE(68970), t104743, uint32_t(4)); }); });
(void)({ const Value t104744 = p_53417; ({ const Value t104745[] = {Value((-36.0)), Value(4.0), ({ const Value t104746 = p_53417; ({ const Value t104747[] = {S44_53418, get(v_53420, NM(0), SITE(68971))}; invoke(t104746, NM(1506), SITE(68972), t104747, uint32_t(2)); }); }), TX(5536), Value(82.0), Value(6.6), TX(6308), Value(14.0)}; invoke(t104744, NM(1516), SITE(68973), t104745, uint32_t(8)); }); });
(void)({ const Value t104748 = p_53417; ({ const Value t104749[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6309)}; invoke(t104748, NM(349), SITE(68974), t104749, uint32_t(4)); }); });
return undefined;
}
// function 5861
Value w7513(const Call& c) { (void)c;     Value q2_53582 = c[0]; Value i_53583 = c[1]; 
return add(q2_53582, Value((truthy(double(i32(num(i_53583)) & i32(1.0))) ? 3.0 : 2.0)));
}
// live 6124
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value p_53705 = c[0]; Value S44_53706 = c[1]; Value D11_53707 = c[2]; Value v_53708 = c[3]; 
Value s2_53709 = ({ const Value t105747 = Value(toStr(get(v_53708, NM(1114), SITE(69595)))); ({ const Value t105748[] = {Value(3.0), TX(10)}; invoke(t105747, NM(1198), SITE(69596), t105748, uint32_t(2)); }); });
if (truthy(get(p_53705, NM(607), SITE(69597)))) {
(void)({ const Value t105749 = p_53705; ({ const Value t105750[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6400)}; invoke(t105749, NM(120), SITE(69598), t105750, uint32_t(5)); }); });
}
(void)({ const Value t105751 = p_53705; ({ const Value t105752[] = {get(v_53708, NM(38), SITE(69599)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53705, NM(607), SITE(69602))) ? ({ const Value t105753 = v_53708; ({ const Value t105754[] = {TX(6491), TX(6500)}; invoke(t105753, NM(190), SITE(69600), t105754, uint32_t(2)); }); }) : ({ const Value t105755 = v_53708; ({ const Value t105756[] = {TX(6501), TX(6502)}; invoke(t105755, NM(190), SITE(69601), t105756, uint32_t(2)); }); })), ({ Obj* t105757 = object(2); copyInto(t105757, G.SANS_166); t105757->put(NM(1961), Value(14.0)); Value{t105757}; })}; invoke(t105751, NM(2746), SITE(69603), t105752, uint32_t(6)); }); });
(void)({ const Value t105758 = p_53705; ({ const Value t105759[] = {(truthy(get(p_53705, NM(2348), SITE(69604))) ? TX(2) : s2_53709), Value(11.5), Value(23.5), Value(13.0), TX(6491), ({ Obj* t105760 = object(3); copyInto(t105760, G.SANS_166); t105760->put(NM(359), Value(0.42)); t105760->put(NM(1961), Value(39.0)); Value{t105760}; })}; invoke(t105758, NM(2746), SITE(69605), t105759, uint32_t(6)); }); });
(void)({ const Value t105761 = p_53705; ({ const Value t105762[] = {get(v_53708, NM(2754), SITE(69606)), Value(9.0), Value(39.0), Value(6.4), TX(6496), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t105761, NM(39), SITE(69607), t105762, uint32_t(6)); }); });
(void)({ const Value t105763 = p_53705; ({ const Value t105764[] = {Value(0.0), Value(0.0), ({ const Value t105765 = p_53705; ({ const Value t105766[] = {S44_53706, get(v_53708, NM(0), SITE(69608))}; invoke(t105765, NM(1506), SITE(69609), t105766, uint32_t(2)); }); }), TX(1389), Value(78.0), Value(3.8), TX(6503), Value(12.0)}; invoke(t105763, NM(1516), SITE(69610), t105764, uint32_t(8)); }); });
(void)({ const Value t105767 = p_53705; ({ const Value t105768[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105769 = p_53705; ({ const Value t105770[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105769, NM(312), SITE(69611), t105770, uint32_t(3)); }); })}; invoke(t105767, NM(349), SITE(69612), t105768, uint32_t(4)); }); });
return undefined;
}
// X 6722
Value w7601(const Call& c) { (void)c;     Value f3_53986 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_53986))));
}
// mix2 7466
Value w7666(const Call& c) { (void)c;     Value a2_54390 = c[0]; Value b_54391 = c[1]; Value f3_54392 = c[2]; 
return add(a2_54390, Value(((num(b_54391) - num(a2_54390)) * num(f3_54392))));
}
// parts 7477
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54400 = c[0]; 
Value q2_54401 = ({ const Value t107650 = G.RGBA_194; ({ const Value t107651[] = {s2_54400}; invoke(t107650, NM(75), SITE(71238), t107651, uint32_t(1)); }); });
if (!truthy(q2_54401)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71239)), Value(4000.0), 1)) {
(void)({ const Value t107652 = G.RGBA_194; invoke(t107652, NM(530), SITE(71240), nullptr, uint32_t(0)); });
}
(void)({ const Value t107653 = G.RGBA_194; ({ const Value t107654[] = {s2_54400, (q2_54401 = (equal(element(s2_54400, 0.0), TX(1788)) ? ({ Arr* t107655 = array(2); spread(t107655, ({ const Value t107656[] = {s2_54400}; call(G.rgb_192, undefined, t107656, uint32_t(1)); })); t107655->push(Value(1.0)); Value{t107655}; }) : ({ const Value t107663 = ({ const Value t107661 = ({ const Value t107657 = s2_54400; ({ const Value t107658[] = {add(({ const Value t107659 = s2_54400; ({ const Value t107660[] = {TX(251)}; invoke(t107659, NM(229), SITE(71241), t107660, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107657, NM(74), SITE(71242), t107658, uint32_t(2)); }); }); ({ const Value t107662[] = {TX(1)}; invoke(t107661, NM(20), SITE(71243), t107662, uint32_t(1)); }); }); ({ const Value t107664[] = {global(NM(305), SITE(71244))}; invoke(t107663, NM(16), SITE(71245), t107664, uint32_t(1)); }); })))}; invoke(t107653, NM(76), SITE(71246), t107654, uint32_t(2)); }); });
}
}
return q2_54401;
}
// core 8005
Value w7732(const Call& c) { Globals& G = *now_; (void)c;     Value i_54623 = c[0]; Value C7_54624 = c[1]; Value wide4_54625 = c[2]; 
Value D11_54626 = ({ const Value t108036[] = {i_54623, C7_54624}; call(G.chief_236, undefined, t108036, uint32_t(2)); }); Value l_54627 = ({ const Value t108040 = ({ const Value t108038 = ({ const Value t108037[] = {i_54623}; call(G.norm_225, undefined, t108037, uint32_t(1)); }); ({ const Value t108039[] = {Value(function(w7733, "", 1, {}, 2))}; invoke(t108038, NM(70), SITE(71546), t108039, uint32_t(1)); }); }); ({ const Value t108041[] = {Value(function(w7734, "", 1, {}, 2))}; invoke(t108040, NM(16), SITE(71547), t108041, uint32_t(1)); }); }); Value a2_54629 = f7735(l_54627, D11_54626);
return (less(Value(({ Value t108044 = element(a2_54629, 1.0); (num(t108044) - num(element(a2_54629, 0.0))); })), wide4_54625, 2) ? a2_54629 : f7735(({ const Value t108042 = l_54627; ({ const Value t108043[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t108042, NM(70), SITE(71548), t108043, uint32_t(1)); }); }), D11_54626));
}
// w 8372
double f7787(double q2_54898, Value r4_54887, Value kc_54891) { 
return ({ double t108652 = (num(r4_54887) * q2_54898); Jmax(t108652, (0.7 / num(kc_54891))); });
}
// area 9069
Value w7881(const Call& c) { (void)c;     Value l_55234 = c[0]; 
double a2_55235 = 0.0;
{ double i_55236 = 0.0; double j_55237 = (num(lengthOf(l_55234, SITE(73064))) - 1.0);
for (; ({ double t109655 = i_55236; less(Value(t109655), lengthOf(l_55234, SITE(73065)), 0); }); (void)(j_55237 = ({ const double t109653 = i_55236; i_55236 = (t109653 + 1.0); t109653; }))) {
(void)(a2_55235 = ({ double t109659 = a2_55235; (t109659 + ({ double t109658 = ({ Value t109656 = element(element(l_55234, j_55237), 0.0); (num(t109656) * num(element(element(l_55234, i_55236), 1.0))); }); (t109658 - ({ Value t109657 = element(element(l_55234, i_55236), 0.0); (num(t109657) * num(element(element(l_55234, j_55237), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55235) / 2.0));
}
// pic 10195
Value w7948(const Call& c) { (void)c;     Value w_55724 = c[0]; Value d_55725 = c[1]; 
return glue({TX(6830), w_55724, TX(6831), w_55724, TX(6832), d_55725, TX(5179)});
}
// function 10762
Value w8017(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56008 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56009 = c[0]; Value w_56010 = c[1]; Value h4_56011 = c[2]; 
Value q2_56012 = ({ const Value t111079 = ({ Value t111078 = G.TIN_402; element(t111078, e_56008->v); }); ({ const Value t111080[] = {Value(function(w8018, "", 1, {}, 2))}; invoke(t111079, NM(16), SITE(74017), t111080, uint32_t(1)); }); }); Value d_56013 = ({ const Value t111081[] = {Value((num(w_56010) / 2.0)), Value(((num(h4_56011) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t111081, uint32_t(3)); });
(void)({ const Value t111082 = P15_56009; ({ const Value t111083[] = {d_56013, q2_56012}; invoke(t111082, NM(116), SITE(74018), t111083, uint32_t(2)); }); });
(void)({ const Value t111084 = P15_56009; ({ const Value t111085[] = {d_56013, Value(2.0), Value((num(h4_56011) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111084, NM(127), SITE(74019), t111085, uint32_t(4)); }); });
(void)({ const Value t111086 = P15_56009; ({ const Value t111087[] = {({ const Value t111088[] = {Value((num(w_56010) * 0.36)), Value((num(h4_56011) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t111088, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t111086, NM(116), SITE(74020), t111087, uint32_t(3)); }); });
(void)({ const Value t111089 = P15_56009; ({ const Value t111090[] = {glue({TX(89), Value(((num(w_56010) / 2.0) - 2.4)), TX(6915), Value(((num(w_56010) / 2.0) + 2.4)), TX(6915), Value((num(w_56010) / 2.0)), TX(6916)}), ({ const Value t111091 = q2_56012; ({ const Value t111092[] = {Value(function(w8019, "", 1, {}, 2))}; invoke(t111091, NM(16), SITE(74021), t111092, uint32_t(1)); }); })}; invoke(t111089, NM(116), SITE(74022), t111090, uint32_t(2)); }); });
return undefined;
}
// face 12825
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56555 = c[0]; 
(void)({ const Value t112977 = P15_56555; ({ const Value t112978[] = {({ const Value t112979[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112979, uint32_t(4)); }), TX(165)}; invoke(t112977, NM(116), SITE(74564), t112978, uint32_t(2)); }); });
return undefined;
}
// face 13052
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56601 = c[0]; 
(void)({ const Value t113283 = P15_56601; ({ const Value t113284[] = {({ const Value t113285[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113285, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113283, NM(116), SITE(74657), t113284, uint32_t(3)); }); });
(void)({ const Value t113286 = P15_56601; ({ const Value t113287[] = {({ const Value t113288[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113288, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113286, NM(116), SITE(74658), t113287, uint32_t(3)); }); });
return undefined;
}
// back 13662
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56702 = c[0]; 
(void)f125(P15_56702, MISSING);
(void)({ const Value t113909 = P15_56702; ({ const Value t113910[] = {({ const Value t113911[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113911, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113909, NM(116), SITE(74827), t113910, uint32_t(2)); }); });
(void)({ const Value t113912 = P15_56702; ({ const Value t113913[] = {({ const Value t113914[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t113914, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113912, NM(116), SITE(74828), t113913, uint32_t(2)); }); });
(void)({ const Value t113915 = P15_56702; ({ const Value t113916[] = {({ const Value t113917[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113917, uint32_t(5)); }), TX(129)}; invoke(t113915, NM(129), SITE(74829), t113916, uint32_t(2)); }); });
(void)f118(P15_56702, 132.0, undefined);
(void)({ const Value t113918[] = {P15_56702, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t113918, uint32_t(3)); });
return undefined;
}
// back 13910
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56731 = c[0]; 
Value l_56732 = ({ const Value t114041[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t114041, uint32_t(5)); });
(void)f117(P15_56731, 104.0, 198.0, 312.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t114042 = P15_56731; ({ const Value t114043[] = {l_56732, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t114042, NM(116), SITE(74866), t114043, uint32_t(2)); }); });
(void)({ const Value t114044 = P15_56731; ({ const Value t114045[] = {l_56732, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t114044, NM(127), SITE(74867), t114045, uint32_t(4)); }); });
{ double x_56733 = 8.0;
for (; (x_56733 < 104.0); (void)(x_56733 = (x_56733 + 12.0))) {
(void)({ const Value t114047 = P15_56731; ({ const Value t114048[] = {glue({TX(89), Value(x_56733), TX(7090), Value(x_56733), TX(7091)}), Value(0.8), TX(70), Value(0.22)}; invoke(t114047, NM(128), SITE(74868), t114048, uint32_t(4)); }); });
} }
(void)({ const Value t114049 = P15_56731; ({ const Value t114050[] = {l_56732, Value(0.9), TX(70), Value(0.7)}; invoke(t114049, NM(117), SITE(74869), t114050, uint32_t(4)); }); });
(void)({ const Value t114051 = P15_56731; ({ const Value t114052[] = {({ const Value t114053[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t114053, uint32_t(5)); }), TX(119)}; invoke(t114051, NM(129), SITE(74870), t114052, uint32_t(2)); }); });
(void)({ const Value t114054 = P15_56731; ({ const Value t114055[] = {TX(7092), Value(3.0), TX(152), Value(0.9)}; invoke(t114054, NM(128), SITE(74871), t114055, uint32_t(4)); }); });
(void)f131(P15_56731, 92.0, made(SHAPE(1315), {Value(104.0)}));
(void)({ const Value t114056[] = {P15_56731, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t114056, uint32_t(3)); });
(void)({ const Value t114057 = P15_56731; ({ const Value t114058[] = {({ const Value t114059[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t114059, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t114057, NM(129), SITE(74872), t114058, uint32_t(2)); }); });
return undefined;
}
// back 14420
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56840 = c[0]; 
Value e_56841 = ({ const Value t114560[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114560, uint32_t(4)); });
(void)({ const Value t114561 = P15_56840; ({ const Value t114562[] = {e_56841, Value(0.9), TX(123), Value(0.6)}; invoke(t114561, NM(117), SITE(75036), t114562, uint32_t(4)); }); });
(void)({ const Value t114563 = P15_56840; ({ const Value t114564[] = {e_56841, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114563, NM(127), SITE(75037), t114564, uint32_t(4)); }); });
(void)({ const Value t114565 = P15_56840; ({ const Value t114566[] = {({ const Value t114567[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114567, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114565, NM(131), SITE(75038), t114566, uint32_t(4)); }); });
(void)({ const Value t114568[] = {P15_56840, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114568, uint32_t(6)); });
(void)({ const Value t114569 = P15_56840; ({ const Value t114570[] = {({ const Value t114571[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114571, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114569, NM(116), SITE(75039), t114570, uint32_t(2)); }); });
(void)({ const Value t114572 = P15_56840; ({ const Value t114573[] = {({ const Value t114574[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114574, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114572, NM(117), SITE(75040), t114573, uint32_t(4)); }); });
(void)({ const Value t114575 = P15_56840; ({ const Value t114576[] = {({ const Value t114577[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114577, uint32_t(5)); }), TX(128)}; invoke(t114575, NM(116), SITE(75041), t114576, uint32_t(2)); }); });
(void)({ const Value t114578 = P15_56840; ({ const Value t114579[] = {({ const Value t114580[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114580, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114578, NM(127), SITE(75042), t114579, uint32_t(4)); }); });
(void)({ const Value t114581 = P15_56840; ({ const Value t114582[] = {({ const Value t114583[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114583, uint32_t(3)); }), TX(129)}; invoke(t114581, NM(116), SITE(75043), t114582, uint32_t(2)); }); });
(void)({ const Value t114584 = P15_56840; ({ const Value t114585[] = {({ const Value t114586[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114586, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114584, NM(117), SITE(75044), t114585, uint32_t(4)); }); });
(void)f134(P15_56840, Value(112.0), MISSING);
return undefined;
}
// moonface 15686
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57088 = c[0]; Value w_57089 = c[1]; Value v_57090 = c[2]; Value y_57091 = c[3]; Value foot8_57092 = c[4]; 
(void)f115(P15_57088, v_57090, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t116122 = P15_57088; ({ const Value t116123[] = {({ const Value t116124[] = {Value((num(element(v_57090, 1.0)) * 0.2)), Value((num(element(v_57090, 2.0)) - 14.0)), Value(((num(element(v_57090, 1.0)) * 0.2) + 22.0)), Value((num(element(v_57090, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t116124, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t116122, NM(129), SITE(75600), t116123, uint32_t(3)); }); });
Value d_57093 = ({ const Value t116125[] = {y_57091, Value((num(w_57089) - 14.0)), add(y_57091, Value(15.0)), Value((num(w_57089) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t116125, uint32_t(5)); });
(void)({ const Value t116126 = P15_57088; ({ const Value t116127[] = {d_57093, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116126, NM(116), SITE(75601), t116127, uint32_t(2)); }); });
(void)({ const Value t116128 = P15_57088; ({ const Value t116129[] = {d_57093, Value(0.6), TX(70), Value(0.8)}; invoke(t116128, NM(117), SITE(75602), t116129, uint32_t(4)); }); });
(void)({ const Value t116130[] = {P15_57088, TX(117), ({ const Value t116131[] = {Value((num(w_57089) - 52.0)), add(y_57091, Value(3.4)), Value((num(w_57089) - 18.0)), add(y_57091, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t116131, uint32_t(5)); })}; call(G.strip_564, undefined, t116130, uint32_t(3)); });
(void)({ const Value t116132[] = {P15_57088, TX(143), ({ const Value t116133[] = {Value((num(w_57089) - 66.0)), add(y_57091, Value(3.4)), Value((num(w_57089) - 57.0)), add(y_57091, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t116133, uint32_t(5)); })}; call(G.strip_564, undefined, t116132, uint32_t(3)); });
(void)({ const Value t116134[] = {P15_57088, foot8_57092, add(foot8_57092, Value(24.0)), TX(129), Value((num(w_57089) - 2.0)), Value((num(w_57089) - 8.0))}; call(G.bump_7256, undefined, t116134, uint32_t(6)); });
return undefined;
}
// bonnet 16931
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57363 = c[0]; 
Value d_57364 = ({ const Value t118127[] = {TX(7589)}; call(G.s_576, undefined, t118127, uint32_t(1)); });
(void)({ const Value t118128 = P15_57363; ({ const Value t118129[] = {d_57364}; invoke(t118128, NM(116), SITE(76259), t118129, uint32_t(1)); }); });
(void)({ const Value t118130 = P15_57363; ({ const Value t118131[] = {d_57364, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118130, NM(127), SITE(76260), t118131, uint32_t(4)); }); });
return undefined;
}
// bonnet 17399
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57495 = c[0]; 
Value d_57496 = ({ const Value t119124[] = {TX(7799)}; call(G.s_576, undefined, t119124, uint32_t(1)); });
(void)({ const Value t119125 = P15_57495; ({ const Value t119126[] = {d_57496}; invoke(t119125, NM(116), SITE(76601), t119126, uint32_t(1)); }); });
(void)({ const Value t119127 = P15_57495; ({ const Value t119128[] = {d_57496, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119127, NM(127), SITE(76602), t119128, uint32_t(4)); }); });
(void)({ const Value t119129 = P15_57495; ({ const Value t119130[] = {({ const Value t119131[] = {TX(7800)}; call(G.s_576, undefined, t119131, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t119129, NM(117), SITE(76603), t119130, uint32_t(4)); }); });
return undefined;
}
// closePath 18538
Value w8542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t121193; t121193 = ({ const Value t121194 = get(self, NM(806), SITE(77346)); if (t121194.none()) goto L121192; lengthOf(t121194, SITE(77347)); }); L121192: t121193; }))) {
(void)({ const Value t121195 = get(self, NM(806), SITE(77348)); ({ const Value t121196[] = {({ Arr* t121197 = array(1); spread(t121197, element(get(self, NM(806), SITE(77349)), 0.0)); Value{t121197}; })}; invoke(t121195, NM(2), SITE(77350), t121196, uint32_t(1)); }); });
}
return undefined;
}
// function 19338
Value w8550(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57814 = c.fn->held_()[0];  Value x_57815 = c[0]; 
double i_57816 = 0.0;
while ((({ double t121232 = i_57816; (t121232 < (num(lengthOf(P15_57814, SITE(77361))) - 2.0)); }) && less(x_57815, element(element(P15_57814, (i_57816 + 1.0)), 0.0), 1))) {
(i_57816 = (i_57816 + 1.0));
}
const Value t121233 = listOf(element(P15_57814, i_57816)); Value a2_57817 = element(t121233, 0.0); Value p_57818 = element(t121233, 1.0); const Value t121234 = listOf(element(P15_57814, (i_57816 + 1.0))); Value b_57819 = element(t121234, 0.0); Value q2_57820 = element(t121234, 1.0); Value t_57821 = ({ const Value t121235[] = {Value(({ double t121236 = (num(x_57815) - num(a2_57817)); (t121236 / (num(b_57819) - num(a2_57817))); }))}; call(G.clamp5_610, undefined, t121235, uint32_t(1)); });
return add(p_57818, Value(({ double t121237 = (((num(q2_57820) - num(p_57818)) * num(t_57821)) * num(t_57821)); (t121237 * (3.0 - (2.0 * num(t_57821)))); })));
}
// function 24004
Value w8675(const Call& c) { (void)c;     Value v_58189 = c[0]; 
return ({ const Value t121998 = ({ const Value t121996 = Value(Jround(num(v_58189))); ({ const Value t121997[] = {Value(16.0)}; invoke(t121996, NM(1197), SITE(77819), t121997, uint32_t(1)); }); }); ({ const Value t121999[] = {Value(2.0), TX(10)}; invoke(t121998, NM(1198), SITE(77820), t121999, uint32_t(2)); }); });
}
// p 31796
Value f9020(Value r4_59870, double t_59871, double c2_59866, double s2_59867) { 
return glue({({ const Value t132838 = Value(((num(r4_59870) * c2_59866) - (t_59871 * s2_59867))); ({ const Value t132839[] = {Value(2.0)}; invoke(t132838, NM(437), SITE(81835), t132839, uint32_t(1)); }); }), TX(1), ({ const Value t132840 = Value(((num(r4_59870) * s2_59867) + (t_59871 * c2_59866))); ({ const Value t132841[] = {Value(2.0)}; invoke(t132840, NM(437), SITE(81836), t132841, uint32_t(1)); }); })});
}
// function 33532
Value w9073(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60314 = c.fn->held_()[0];   
(void)({ const Value t135968[] = {P15_60314, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135968, uint32_t(6)); });
(void)({ const Value t135969[] = {P15_60314, ({ const Value t135970[] = {TX(10816)}; call(G.half_737, undefined, t135970, uint32_t(1)); }), ({ const Value t135971[] = {TX(10817)}; call(G.half_737, undefined, t135971, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t135969, uint32_t(5)); });
for (Walk t135972(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t135972.next();) { Value y_60316 = t135972.now();
(void)({ const Value t135973 = P15_60314; ({ const Value t135974[] = {({ const Value t135975[] = {glue({TX(8484), add(y_60316, Value(0.4)), TX(67), Value((56.0 - ((num(y_60316) - 95.0) * 0.44))), TX(1), y_60316})}; call(G.arch_738, undefined, t135975, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t135973, NM(117), SITE(83035), t135974, uint32_t(4)); }); });
}
(void)({ const Value t135976 = P15_60314; ({ const Value t135977[] = {({ const Value t135978[] = {TX(10818)}; call(G.half_737, undefined, t135978, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135976, NM(117), SITE(83036), t135977, uint32_t(4)); }); });
(void)({ const Value t135979 = P15_60314; ({ const Value t135980[] = {({ const Value t135981[] = {TX(10819)}; call(G.run2_740, undefined, t135981, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135979, NM(117), SITE(83037), t135980, uint32_t(4)); }); });
(void)({ const Value t135982 = P15_60314; ({ const Value t135983[] = {({ const Value t135984[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t135984, uint32_t(4)); }), TX(70)}; invoke(t135982, NM(116), SITE(83038), t135983, uint32_t(2)); }); });
(void)({ const Value t135985 = P15_60314; ({ const Value t135986[] = {({ const Value t135987[] = {TX(10820)}; call(G.half_737, undefined, t135987, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135985, NM(127), SITE(83039), t135986, uint32_t(4)); }); });
(void)({ const Value t135988 = P15_60314; ({ const Value t135989[] = {({ const Value t135990[] = {TX(10821)}; call(G.half_737, undefined, t135990, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t135988, NM(127), SITE(83040), t135989, uint32_t(4)); }); });
(void)({ const Value t135991 = P15_60314; ({ const Value t135992[] = {({ const Value t135993[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t135993, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t135991, NM(116), SITE(83041), t135992, uint32_t(3)); }); });
(void)({ const Value t135994 = P15_60314; ({ const Value t135995[] = {({ const Value t135996[] = {TX(10822)}; call(G.run2_740, undefined, t135996, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135994, NM(128), SITE(83042), t135995, uint32_t(4)); }); });
return undefined;
}
// jets 35130
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60781 = c[0]; Value x_60782 = c[1]; Value y_60783 = c[2]; 
return ({ const Value t139002 = P15_60781; ({ const Value t139003[] = {({ const Value t139004[] = {Value((num(x_60782) - 1.4)), Value((num(y_60783) - 0.8)), add(x_60782, Value(1.4)), add(y_60783, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t139004, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t139002, NM(129), SITE(84100), t139003, uint32_t(3)); }); });
}
// d 35531
Value f9202(double e_61074, double w_61075, Value k_61076, double o_61077, Value P15_61065, double b_61071, double c2_61072, Value L5_61066, double a2_61070, double y_61068) { Globals& G = *now_; 
return ({ const Value t139695 = P15_61065; ({ const Value t139696[] = {glue({TX(89), ({ const Value t139697[] = {Value((b_61071 - e_61074))}; call(G.N3_922, undefined, t139697, uint32_t(1)); }), TX(6903), ({ const Value t139698[] = {Value(((((b_61071 + c2_61072) / 2.0) + 1.0) - e_61074))}; call(G.N3_922, undefined, t139698, uint32_t(1)); }), TX(1), ({ const Value t139699[] = {Value((num(L5_61066) * 0.45))}; call(G.N3_922, undefined, t139699, uint32_t(1)); }), TX(67), ({ const Value t139700[] = {Value((c2_61072 - e_61074))}; call(G.N3_922, undefined, t139700, uint32_t(1)); }), TX(1), ({ const Value t139701[] = {Value(((num(L5_61066) - 36.0) - e_61074))}; call(G.N3_922, undefined, t139701, uint32_t(1)); }), TX(69), ({ const Value t139702[] = {Value(((a2_61070 - 1.4) - e_61074))}; call(G.N3_922, undefined, t139702, uint32_t(1)); }), TX(1), ({ const Value t139703[] = {Value(((num(L5_61066) - 35.0) - e_61074))}; call(G.N3_922, undefined, t139703, uint32_t(1)); }), TX(69), ({ const Value t139704[] = {Value(((a2_61070 - 2.0) - e_61074))}; call(G.N3_922, undefined, t139704, uint32_t(1)); }), TX(1), ({ const Value t139705[] = {Value(((y_61068 - 2.0) - e_61074))}; call(G.N3_922, undefined, t139705, uint32_t(1)); }), TX(90), ({ const Value t139706[] = {Value((a2_61070 * 0.5))}; call(G.N3_922, undefined, t139706, uint32_t(1)); }), TX(1), ({ const Value t139707[] = {Value((y_61068 - e_61074))}; call(G.N3_922, undefined, t139707, uint32_t(1)); }), TX(160), ({ const Value t139708[] = {Value((y_61068 - e_61074))}; call(G.N3_922, undefined, t139708, uint32_t(1)); })}), Value(w_61075), k_61076, Value(o_61077)}; invoke(t139695, NM(128), SITE(84191), t139696, uint32_t(4)); }); });
}
// door 36950
Value w9335(const Call& c) { (void)c;     Value D11_61601 = c[0]; 
(void)({ const Value t141625 = D11_61601; ({ const Value t141626[] = {TX(11534), Value(0.4), TX(70), Value(0.6)}; invoke(t141625, NM(117), SITE(85111), t141626, uint32_t(4)); }); });
Value I2_61602 = TX(11535);
(void)({ const Value t141627 = D11_61601; ({ const Value t141628[] = {I2_61602, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141627, NM(116), SITE(85112), t141628, uint32_t(2)); }); });
(void)({ const Value t141629 = D11_61601; ({ const Value t141630[] = {I2_61602, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141629, NM(127), SITE(85113), t141630, uint32_t(2)); }); });
(void)({ const Value t141631 = D11_61601; ({ const Value t141632[] = {I2_61602, Value(0.4), TX(70), Value(0.7)}; invoke(t141631, NM(48), SITE(85114), t141632, uint32_t(4)); }); });
(void)({ const Value t141633 = D11_61601; ({ const Value t141634[] = {({ const Value t141635 = D11_61601; ({ const Value t141636[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141635, NM(476), SITE(85115), t141636, uint32_t(5)); }); }), TX(70)}; invoke(t141633, NM(116), SITE(85116), t141634, uint32_t(2)); }); });
(void)({ const Value t141637 = D11_61601; ({ const Value t141638[] = {({ const Value t141639 = D11_61601; ({ const Value t141640[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141639, NM(476), SITE(85117), t141640, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141637, NM(116), SITE(85118), t141638, uint32_t(4)); }); });
(void)({ const Value t141641 = D11_61601; ({ const Value t141642[] = {TX(11536), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141641, NM(116), SITE(85119), t141642, uint32_t(4)); }); });
Value W9_61603 = TX(11537);
(void)({ const Value t141643 = D11_61601; ({ const Value t141644[] = {W9_61603, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141643, NM(116), SITE(85120), t141644, uint32_t(4)); }); });
for (Walk t141645(listed({Value(18.0), Value(24.0), Value(30.0)})); t141645.next();) { Value x_61604 = t141645.now();
(void)({ const Value t141646 = D11_61601; ({ const Value t141647[] = {({ const Value t141648 = D11_61601; ({ const Value t141649[] = {Value((num(x_61604) - 2.0)), Value(24.7), add(x_61604, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141648, NM(476), SITE(85121), t141649, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141646, NM(116), SITE(85122), t141647, uint32_t(4)); }); });
}
(void)({ const Value t141650 = D11_61601; ({ const Value t141651[] = {({ const Value t141652 = D11_61601; ({ const Value t141653[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141652, NM(15), SITE(85123), t141653, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141650, NM(116), SITE(85124), t141651, uint32_t(2)); }); });
(void)({ const Value t141654 = D11_61601; ({ const Value t141655[] = {({ const Value t141656 = D11_61601; ({ const Value t141657[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141656, NM(15), SITE(85125), t141657, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141654, NM(48), SITE(85126), t141655, uint32_t(4)); }); });
{ double k_61605 = (-3.0);
for (; (k_61605 < 4.0); (k_61605 = (k_61605 + 1.0))) {
(void)({ const Value t141659 = D11_61601; ({ const Value t141660[] = {listed({listed({Value(4.0), Value((39.0 + (k_61605 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61605 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141659, NM(117), SITE(85127), t141660, uint32_t(4)); }); });
} }
return undefined;
}
// arc 38278
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61907 = c[0]; Value y_61908 = c[1]; Value r4_61909 = c[2]; Value a2_61910 = c[3]; Value b_61911 = c[4]; Value q2_61912 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142455[] = {Value((num(x_61907) - num(r4_61909))), Value((num(y_61908) - num(r4_61909)))}; call(G.see_1066, undefined, t142455, uint32_t(2)); });
(void)({ const Value t142456[] = {add(x_61907, r4_61909), add(y_61908, r4_61909)}; call(G.see_1066, undefined, t142456, uint32_t(2)); });
(void)({ const Value t142457 = get(G.P_1053, NM(275), SITE(85593)); ({ const Value t142458[] = {self, x_61907, y_61908, r4_61909, a2_61910, b_61911, q2_61912}; invoke(t142457, NM(516), SITE(85594), t142458, uint32_t(7)); }); });
return undefined;
}
// transform 38338
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61934 = c[0]; Value b_61935 = c[1]; Value d_61936 = c[2]; Value e_61937 = c[3]; Value x_61938 = c[4]; Value y_61939 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * Jhypot(num(a2_61934), num(b_61935)))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * Jhypot(num(d_61936), num(e_61937)))));
(void)({ const Value t142490 = get(G.P_1053, NM(1532), SITE(85621)); ({ const Value t142491[] = {self, a2_61934, b_61935, d_61936, e_61937, x_61938, y_61939}; invoke(t142490, NM(516), SITE(85622), t142491, uint32_t(7)); }); });
return undefined;
}
// function 38668
Value w9484(const Call& c) { (void)c;     Value v_62142 = c[0]; 
return Value((num(v_62142) * 0.97));
}
// function 40460
Value w9594(const Call& c) { (void)c;   const Value c2_62636 = c.fn->held_()[0]; const Value X_62637 = c.fn->held_()[1]; const Value Y_62638 = c.fn->held_()[2]; const Value x_62631 = c.fn->held_()[3]; const Value m3_62633 = c.fn->held_()[4]; const Value dir_62635 = c.fn->held_()[5]; const Value y_62632 = c.fn->held_()[6];  const Value t143651 = listOf(c[0]); Value a2_62644 = element(t143651, 0.0); Value b_62645 = element(t143651, 1.0); Value i_62646 = c[1]; 
return ({ const Value t143652 = c2_62636; const Value t143653 = element(t143652, (truthy(i_62646) ? TX(257) : TX(258))); ({ const Value t143654[] = {f9591(a2_62644, x_62631, m3_62633, dir_62635), Value(f9592(b_62645, y_62632, m3_62633))}; call(t143653, t143652, t143654, uint32_t(2)); }); });
}
// lines 40470
Value w9595(const Call& c) { (void)c;   const Value c2_62636 = c.fn->held_()[0]; const Value X_62637 = c.fn->held_()[1]; const Value Y_62638 = c.fn->held_()[2]; const Value x_62631 = c.fn->held_()[3]; const Value m3_62633 = c.fn->held_()[4]; const Value dir_62635 = c.fn->held_()[5]; const Value y_62632 = c.fn->held_()[6];  Value l_62648 = c[0]; Value col_62649 = c[1]; Value w_62650 = c[2]; 
(void)({ const Value t143655 = c2_62636; invoke(t143655, NM(119), SITE(86546), nullptr, uint32_t(0)); });
for (Walk t143656(l_62648); t143656.next();) { Value q2_62651 = t143656.now();
(void)({ const Value t143657 = q2_62651; ({ const Value t143658[] = {Value(function(w9596, "", 2, {c2_62636, X_62637, Y_62638, x_62631, m3_62633, dir_62635, y_62632}, 2))}; invoke(t143657, NM(21), SITE(86547), t143658, uint32_t(1)); }); });
}
(void)({ const Value t143659 = col_62649; set(c2_62636, NM(289), t143659, SITE(86548)); t143659; });
(void)({ const Value t143660 = w_62650; set(c2_62636, NM(290), t143660, SITE(86549)); t143660; });
(void)({ const Value t143661 = c2_62636; invoke(t143661, NM(291), SITE(86550), nullptr, uint32_t(0)); });
return undefined;
}
// function 40806
Value w9626(const Call& c) { (void)c;   const double X_62921 = num(c.fn->held_()[0]);  Value q2_62923 = c[0]; 
return Value(((equal(get(q2_62923, NM(83), SITE(87103)), TX(492)) && (X_62921 > (num(get(q2_62923, NM(103), SITE(87104))) - 40.0))) && less(Value(X_62921), add(get(q2_62923, NM(101), SITE(87105)), Value(40.0)), 0)));
}
// lo 40816
Value f9630(double X_62938, Value PY_62899, Value land2_62897, Value n3_62885, Value f3_62905, double dx2_62931, double z2_62926) { 
return ({ const Value t144507[] = {({ Value t144511 = get(({ Value t144508 = get(land2_62897, NM(855), SITE(87116)); element(t144508, add(n3_62885, Value(1.0))); }), NM(140), SITE(87117)); element(t144511, ({ const Value t144509 = land2_62897; ({ const Value t144510[] = {add(n3_62885, Value(1.0)), f3_62905, Value(Jround((X_62938 / dx2_62931)))}; invoke(t144509, NM(1498), SITE(87118), t144510, uint32_t(3)); }); })); }), Value(z2_62926)}; call(PY_62899, undefined, t144507, uint32_t(2)); });
}
// function 41632
Value w9695(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_63265 = c.fn->held_()[0];  Value K2_63266 = c[0]; Value n3_63267 = c[1]; Value z_63268 = c[2]; Value i0_63269 = c[3]; Value N8_63270 = c[4]; Value x02_63271 = c[5]; Value dx_63272 = c[6]; Value SP_63273 = c[7]; Value Y_63274 = c[8]; 
(void)({ const Value t145261[] = {K2_63266, n3_63267, z_63268, i0_63269, N8_63270, x02_63271, dx_63272, SP_63273, Y_63274}; call(first4_63265, undefined, t145261, uint32_t(9)); });
Value A3_63275 = ({ Value t145262 = get(K2_63266, NM(646), SITE(87547)); element(t145262, get(K2_63266, NM(647), SITE(87548))); }); Value B14_63276 = ({ Value t145263 = get(K2_63266, NM(646), SITE(87549)); element(t145263, get(K2_63266, NM(649), SITE(87550))); });
if (!truthy(({ const Value t145266 = ({ const Value t145265 = ({ const Value t145264 = get(A3_63275, NM(2926), SITE(87551)); truthy(t145264) ? t145264 : get(B14_63276, NM(2926), SITE(87552)); }); truthy(t145265) ? t145265 : get(A3_63275, NM(2927), SITE(87553)); }); truthy(t145266) ? t145266 : get(B14_63276, NM(2927), SITE(87554)); }))) {
return undefined;
}
Value q2_63277 = Value(function(w9696, "q2", 1, {}, 2));
if (truthy(({ const Value t145267 = get(A3_63275, NM(2927), SITE(87555)); truthy(t145267) ? t145267 : get(B14_63276, NM(2927), SITE(87556)); }))) {
{
if ((equal(z_63268, Value(480.0)) || equal(z_63268, Value(260.0)))) {
(void)f512(K2_63266, made(SHAPE(1529), {Value((equal(z_63268, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9697, "sure", 1, {K2_63266, z_63268}, 2)), add(Value(90.0), z_63268), Value(112.0), Value(true), Value(function(w9698, "has", 1, {}, 2)), G.blocks_1251}));
}
if ((!truthy(get(A3_63275, NM(2926), SITE(87557))) && !truthy(get(B14_63276, NM(2926), SITE(87558))))) {
return undefined;
}
}
}
if ((equal(z_63268, Value(900.0)) || equal(z_63268, Value(480.0)))) {
(void)f512(K2_63266, made(SHAPE(1529), {Value((equal(z_63268, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9699, "sure", 1, {K2_63266, z_63268}, 2)), add(Value(90.0), z_63268), Value(112.0), Value(true), q2_63277, G.blocks_1251}));
}
if (equal(z_63268, Value(150.0))) {
(void)f512(K2_63266, made(SHAPE(513), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_63277, G.oldfront_1250}));
}
if (equal(z_63268, Value(53.0))) {
(void)f512(K2_63266, made(SHAPE(1530), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_63277, G.promenade_1252}));
}
return undefined;
}
// wood5 43126
Value f9876(Value lo_64132, Value hi_64133, Value k_64134, Value green5_64103, Value i_64091, Value K2_64090, Value P15_64093, double h4_64094, double peak3_64096, double W9_64095) { 
return Value(function(w9877, "", 1, {green5_64103, lo_64132, hi_64133, i_64091, k_64134, K2_64090, P15_64093, Value(h4_64094), Value(peak3_64096), Value(W9_64095)}, 2));
}
// has 46262
Value w10095(const Call& c) { (void)c;   const Value k_65788 = c.fn->held_()[0];  Value R6_65794 = c[0]; 
return element(R6_65794, k_65788);
}
// table 47258
Value w10162(const Call& c) { (void)c;     Value P15_66004 = c[0]; Value a2_66005 = c[1]; Value t152819 = c[2]; if (t152819.undef()) t152819 = Value(1.8); Value w_66006 = t152819; 
(void)({ const Value t152820 = P15_66004; ({ const Value t152821[] = {a2_66005, Value(0.7), w_66006, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152820, NM(476), SITE(92530), t152821, uint32_t(5)); }); });
(void)({ const Value t152822 = P15_66004; ({ const Value t152823[] = {listed({listed({listed({add(a2_66005, Value(0.2)), Value(0.0)}), listed({add(a2_66005, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_66005, w_66006)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_66005, w_66006)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_66005) - 0.3)), Value(0.42)}), listed({add(a2_66005, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_66005, w_66006)) - 0.2)), Value(0.42)}), listed({add(add(a2_66005, w_66006), Value(0.3)), Value(0.42)})})}), get(P15_66004, NM(190), SITE(92531)), Value(Jmax(1.0, (0.06 * num(get(P15_66004, NM(302), SITE(92532))))))}; invoke(t152822, NM(210), SITE(92533), t152823, uint32_t(3)); }); });
return undefined;
}
// disc 47438
Value w10179(const Call& c) { (void)c;   const Value P15_66108 = c.fn->held_()[0];  Value a2_66112 = c[0]; Value b_66113 = c[1]; Value r4_66114 = c[2]; Value k_66115 = c[3]; Value s2_66116 = c[4]; 
return ({ const Value t153123 = P15_66108; ({ const Value t153124[] = {a2_66112, Value(((num(b_66113) * 0.2) + 0.72)), r4_66114, k_66115, s2_66116}; invoke(t153123, NM(349), SITE(92714), t153124, uint32_t(5)); }); });
}
// bordertower 48020
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66444 = c[0]; Value q2_66445 = c[1]; Value T6_66446 = c[2]; 
Value P15_66447 = f477(K2_66444, T6_66446, undefined);
(void)({ const Value t154113 = P15_66447; ({ const Value t154114[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t154113, NM(476), SITE(93345), t154114, uint32_t(5)); }); });
(void)({ const Value t154115 = P15_66447; ({ const Value t154116[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t154115, NM(476), SITE(93346), t154116, uint32_t(5)); }); });
(void)({ const Value t154117 = P15_66447; ({ const Value t154118[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66445, NM(495), SITE(93347))}; invoke(t154117, NM(569), SITE(93348), t154118, uint32_t(9)); }); });
(void)({ const Value t154119 = P15_66447; ({ const Value t154120[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t154119, NM(476), SITE(93349), t154120, uint32_t(5)); }); });
(void)({ const Value t154121 = P15_66447; ({ const Value t154122[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66445, NM(495), SITE(93350)), Value(1.0))}; invoke(t154121, NM(569), SITE(93351), t154122, uint32_t(9)); }); });
Value l_66448 = Value(array());
{ double e_66449 = 0.0;
for (; (e_66449 < 9.0); (e_66449 = (e_66449 + 1.0))) {
(void)({ const Value t154124 = l_66448; ({ const Value t154125[] = {listed({listed({Value((3.0 + (e_66449 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66449 * 1.6))), Value(2.7)})})}; invoke(t154124, NM(2), SITE(93352), t154125, uint32_t(1)); }); });
} }
for (Walk t154126(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t154126.next();) { Value b_66450 = t154126.now();
(void)({ const Value t154127 = l_66448; ({ const Value t154128[] = {listed({listed({Value(3.0), b_66450}), listed({Value(15.8), b_66450})})}; invoke(t154127, NM(2), SITE(93353), t154128, uint32_t(1)); }); });
}
(void)({ const Value t154129 = P15_66447; ({ const Value t154130[] = {l_66448, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t154129, NM(210), SITE(93354), t154130, uint32_t(3)); }); });
if (truthy(({ const Value t154131[] = {K2_66444}; call(G.out_1443, undefined, t154131, uint32_t(1)); }))) {
{
(void)({ const Value t154132[] = {K2_66444, q2_66445, Value((-3.0)), made(SHAPE(299), {TX(1075), Value(1.0)})}; call(G.one5_1445, undefined, t154132, uint32_t(4)); });
(void)({ const Value t154133[] = {K2_66444, q2_66445, Value((-4.0)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t154133, uint32_t(5)); });
}
}
return undefined;
}
// boardsOf 49234
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66541 = c[0]; 
return (truthy(({ const Value t154231[] = {land2_66541}; call(G.countsDown_1483, undefined, t154231, uint32_t(1)); })) ? G.STROKES_1481 : G.ARROW_1482);
}
// back 51940
Value w10472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67343 = c[0]; Value tm_67344 = c[1]; 
if (equal(M7_67343, get(self, NM(790), SITE(95115)))) {
{
(void)({ const Value t156123 = made(SHAPE(1635), {Value(0.0), Value(true), Value((less(tm_67344, Value(2.2), 0) && less(get(M7_67343, NM(143), SITE(95116)), Value(0.4), 1)))}); set(self, NM(2994), t156123, SITE(95117)); t156123; });
if ((less(get(M7_67343, NM(143), SITE(95118)), Value(0.5), 1) && !truthy(get(self, NM(3010), SITE(95119))))) {
{
(void)({ const bool t156124 = true; set(self, NM(3010), Value(t156124), SITE(95120)); t156124; });
({ const Value t156125 = get(self, NM(1973), SITE(95121)); const Value t156127 = get(t156125, NM(158), SITE(95122)); const double t156128 = (num(t156127) + 1.0); set(t156125, NM(158), Value(t156128), SITE(95123)); t156128; });
}
}
if (less(get(M7_67343, NM(143), SITE(95124)), Value(0.1), 0)) {
(void)({ const bool t156129 = false; set(self, NM(3010), Value(t156129), SITE(95125)); t156129; });
}
}
} else {
{
(void)({ const double t156130 = 0.0; set(M7_67343, NM(776), Value(t156130), SITE(95126)); t156130; });
(void)({ const double t156131 = 0.0; set(M7_67343, NM(2054), Value(t156131), SITE(95127)); t156131; });
(void)({ const double t156132 = 0.0; set(M7_67343, NM(2221), Value(t156132), SITE(95128)); t156132; });
(void)({ const double t156133 = 0.4; set(M7_67343, NM(2995), Value(t156133), SITE(95129)); t156133; });
(void)({ const bool t156134 = true; set(M7_67343, NM(1228), Value(t156134), SITE(95130)); t156134; });
}
}
return undefined;
}
// fresh 52056
Value w10482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t156231 = 0.0; set(get(self, NM(117), SITE(95255)), NM(82), Value(t156231), SITE(95256)); t156231; });
(void)({ Value t156234 = get(self, NM(3013), SITE(95258)); ({ const double t156233 = ({ const double t156232 = 0.0; put(get(self, NM(3013), SITE(95257)), Value(1.0), Value(t156232)); t156232; }); put(t156234, Value(0.0), Value(t156233)); t156233; }); });
return undefined;
}
// rail_ 52767
Value w10552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67778 = c[0]; Value v_67779 = c[1]; Value dt_67780 = c[2]; 
Value T6_67781 = get(self, NM(790), SITE(96071)); Value q2_67782 = get(T6_67781, NM(732), SITE(96072));
(void)({ const bool t157101 = false; set(self, NM(3039), Value(t157101), SITE(96073)); t157101; });
if (truthy(({ const Value t157104 = get(self, NM(2076), SITE(96074)); !truthy(t157104) ? t157104 : Value(!({ Value t157103 = get(T6_67781, NM(143), SITE(96075)); less(t157103, Value((num(({ Value t157102 = get(q2_67782, NM(126), SITE(96076)); add(t157102, get(q2_67782, NM(302), SITE(96077))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t157105 = false; set(self, NM(2076), Value(t157105), SITE(96078)); t157105; });
}
if ((((!truthy(get(self, NM(484), SITE(96079))) || less(v_67779, Value(3.0), 0)) || !truthy(q2_67782)) || !({ Value t157107 = get(T6_67781, NM(143), SITE(96080)); less(t157107, Value((num(({ Value t157106 = get(q2_67782, NM(126), SITE(96081)); add(t157106, get(q2_67782, NM(302), SITE(96082))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_67783 = (num(get(T6_67781, NM(85), SITE(96083))) / 2.0); Value w_67784 = ({ const Value t157108[] = {T6_67781}; call(G.halfOf_1700, undefined, t157108, uint32_t(1)); });
Value top3_67785 = Value(99.0); double at19_67786 = 0.0;
{ double X_67788 = std::floor((num(s2_67778) - h4_67783)); Value e_67789 = ({ Value t157110 = add(s2_67778, Value(h4_67783)); add(t157110, Value(Jmax(2.0, (num(v_67779) * 0.45)))); });
for (; less(Value(X_67788), e_67789, 2); (X_67788 = (X_67788 + 1.0))) {
{
Value B14_67790 = ({ const Value t157111 = self; ({ const Value t157112[] = {Value(X_67788)}; invoke(t157111, NM(1851), SITE(96084), t157112, uint32_t(1)); }); });
if (!truthy(B14_67790)) {
continue;
}
double far8_67791 = (Jmax(0.0, ((X_67788 - num(s2_67778)) - h4_67783)) / num(v_67779)); Value o_67792 = add(({ const Value t157113 = self; ({ const Value t157114[] = {Value(({ double t157116 = ({ double t157115 = ((num(get(B14_67790, NM(493), SITE(96085))) - 0.05) - num(w_67784)); (t157115 - G.OURS_289); }); (t157116 / G.LANE_288); })), ({ const Value t157117 = get(T6_67781, NM(4), SITE(96086)); ({ const Value t157118[] = {Value(X_67788)}; invoke(t157117, NM(497), SITE(96087), t157118, uint32_t(1)); }); })}; invoke(t157113, NM(143), SITE(96088), t157114, uint32_t(2)); }); }), Value((far8_67791 * 1.9)));
if (less(o_67792, top3_67785, 0)) {
{
(void)(top3_67785 = o_67792);
(void)(at19_67786 = far8_67791);
}
}
}
} }
if (!({ Value t157119 = get(T6_67781, NM(143), SITE(96089)); less(t157119, top3_67785, 1); })) {
return undefined;
}
Value was_67787 = get(T6_67781, NM(143), SITE(96090));
(void)({ const Value t157120 = get(T6_67781, NM(502), SITE(96091)); set(self, NM(3036), t157120, SITE(96092)); t157120; });
(void)({ const double t157123 = ({ Value t157122 = top3_67785; Jmax(num(t157122), ({ Value t157121 = get(T6_67781, NM(143), SITE(96093)); (num(t157121) - (1.9 * num(dt_67780))); })); }); set(T6_67781, NM(143), Value(t157123), SITE(96094)); t157123; });
if (less(get(T6_67781, NM(1588), SITE(96095)), Value((-0.1)), 1)) {
(void)({ const double t157124 = 0.0; set(T6_67781, NM(1588), Value(t157124), SITE(96096)); t157124; });
}
(void)({ const bool t157125 = ((at19_67786 < 0.03) && ((num(was_67787) - num(top3_67785)) < 0.3)); set(self, NM(3039), Value(t157125), SITE(96097)); t157125; });
return undefined;
}
// kinOf 54125
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value k_68403 = c[0]; 
return ({ const Value t159078 = element(G.KIN_1731, k_68403); truthy(t159078) ? t159078 : TX(2743); });
}
// function 56337
Value w10825(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69172 = num(c.fn->held_()[0]); const Value on14_69198 = c.fn->held_()[1]; const Value w_69170 = c.fn->held_()[2]; const Value far8_69182 = c.fn->held_()[3]; const Value near14_69181 = c.fn->held_()[4]; const Value j_69168 = c.fn->held_()[5]; const Value line10_69179 = c.fn->held_()[6]; const double wide4_69293 = num(c.fn->held_()[7]); const Value free4_69180 = c.fn->held_()[8]; const Value N8_69173 = c.fn->held_()[9]; const Value out10_69169 = c.fn->held_()[10];  Value h4_69344 = c[0]; 
double X_69345 = (S03_69172 + ({ Value t161877 = ({ const Value t161876[] = {Value(0.0)}; call(h4_69344, undefined, t161876, uint32_t(1)); }); (num(t161877) * G.CELL6_1813); }));
if (!truthy(({ double t161878 = (X_69345 - 3.0); f10814(Value(t161878), Value((X_69345 + 3.0)), free4_69180, N8_69173); }))) {
return undefined;
}
Value Q6_69346 = ({ const Value t161879 = w_69170; ({ const Value t161880[] = {Value(X_69345)}; invoke(t161879, NM(497), SITE(101134), t161880, uint32_t(1)); }); }); double e_69347 = (less(get(Q6_69346, NM(763), SITE(101136)), Value(0.5), 1) ? ({ double t161881 = G.LANE_288; (t161881 * (num(get(Q6_69346, NM(126), SITE(101135))) - 0.5)); }) : f10801(Value(X_69345), w_69170)); Value p_69348 = Value(array());
double o_69349 = (less(({ const Value t161882[] = {Value(1.0)}; call(h4_69344, undefined, t161882, uint32_t(1)); }), Value(0.7), 0) ? (f10800(Value(X_69345), w_69170) + 0.05) : (G.LANE_288 * 0.5));
double end2_69350 = (less(({ const Value t161886[] = {Value(2.0)}; call(h4_69344, undefined, t161886, uint32_t(1)); }), Value(0.5), 0) ? (e_69347 - 0.05) : ({ double t161885 = o_69349; (t161885 + ({ double t161884 = (e_69347 - o_69349); (t161884 * (0.35 + (0.5 * num(({ const Value t161883[] = {Value(3.0)}; call(h4_69344, undefined, t161883, uint32_t(1)); }))))); })); }));
{ double k_69351 = 0.0;
for (; ((k_69351 < 14.0) && (o_69349 < end2_69350)); (k_69351 = (k_69351 + 1.0))) {
{
(void)({ const Value t161888 = p_69348; ({ const Value t161889[] = {listed({Value(X_69345), ({ const Value t161890[] = {Value(o_69349), Value((f10801(Value(X_69345), w_69170) - 0.05))}; call(G.min2_1822, undefined, t161890, uint32_t(2)); })})}; invoke(t161888, NM(2), SITE(101137), t161889, uint32_t(1)); }); });
(void)(X_69345 = ({ double t161896 = X_69345; (t161896 + ((num(({ const Value t161891 = self; ({ const Value t161892[] = {Value(200.0), Value(({ double t161893 = (num(j_69168) * 16.0); (t161893 + k_69351); })), ({ const Value t161894[] = {Value((num(({ const Value t161895[] = {Value(4.0)}; call(h4_69344, undefined, t161895, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161894, uint32_t(1)); })}; invoke(t161891, NM(140), SITE(101138), t161892, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69349 = ({ double t161902 = o_69349; (t161902 + (0.45 + (0.6 * num(({ const Value t161897 = self; ({ const Value t161898[] = {Value(201.0), Value(({ double t161899 = (num(j_69168) * 16.0); (t161899 + k_69351); })), ({ const Value t161900[] = {Value((num(({ const Value t161901[] = {Value(4.0)}; call(h4_69344, undefined, t161901, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161900, uint32_t(1)); })}; invoke(t161897, NM(140), SITE(101139), t161898, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t161903 = p_69348; ({ const Value t161904[] = {listed({Value(X_69345), ({ const Value t161905[] = {Value(o_69349), Value(end2_69350), Value((f10801(Value(X_69345), w_69170) - 0.05))}; call(G.min2_1822, undefined, t161905, uint32_t(3)); })})}; invoke(t161903, NM(2), SITE(101140), t161904, uint32_t(1)); }); });
(void)({ double t161907 = (wide4_69293 * (0.8 + (0.5 * num(({ const Value t161906[] = {Value(5.0)}; call(h4_69344, undefined, t161906, uint32_t(1)); }))))); f10798(p_69348, Value(t161907), Value(0.46), made(SHAPE(1683), {Value(1.0)}), out10_69169); });
return undefined;
}
// cross 56587
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value t_69611 = c[0]; 
return made(SHAPE(1696), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t162323[] = {Value((num(t_69611) * 0.6))}; call(G.sin3_1842, undefined, t162323, uint32_t(1)); }))))});
}
// ohno 56710
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value t_69691 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t162478[] = {Value((num(t_69691) * 2.5))}; call(G.sin3_1842, undefined, t162478, uint32_t(1)); }))))), Value((-0.1))});
}
// furry 59631
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value l_69923 = c[0]; Value i_69924 = c[1]; Value j_69925 = c[2]; Value len3_69926 = c[3]; Value gap3_69927 = c[4]; 
Value s2_69928 = Value(array());
{ double n3_69929 = 0.0;
for (; ({ double t162834 = n3_69929; less(Value(t162834), lengthOf(l_69923, SITE(101394)), 0); }); (n3_69929 = (n3_69929 + 1.0))) {
{
Value a2_69930 = element(l_69923, n3_69929); Value b_69931 = element(l_69923, ({ double t162835 = (n3_69929 + 1.0); Jmod(t162835, num(lengthOf(l_69923, SITE(101395)))); }));
if ((less(Value(n3_69929), i_69924, 0) || less(Value(n3_69929), j_69925, 3))) {
{
(void)({ const Value t162836 = s2_69928; ({ const Value t162837[] = {glue({TX(473), element(a2_69930, 0.0), TX(67), element(a2_69930, 1.0)})}; invoke(t162836, NM(2), SITE(101396), t162837, uint32_t(1)); }); });
continue;
}
}
double d_69932 = ({ double t162840 = ({ Value t162838 = element(b_69931, 0.0); (num(t162838) - num(element(a2_69930, 0.0))); }); Jhypot(t162840, ({ Value t162839 = element(b_69931, 1.0); (num(t162839) - num(element(a2_69930, 1.0))); })); }); Value k_69933 = ({ const Value t162841[] = {Value(1.0), Value(Jround((d_69932 / num(gap3_69927))))}; call(G.max5_1918, undefined, t162841, uint32_t(2)); }); double u_69934 = (({ Value t162842 = element(b_69931, 0.0); (num(t162842) - num(element(a2_69930, 0.0))); }) / d_69932); double v_69935 = (({ Value t162843 = element(b_69931, 1.0); (num(t162843) - num(element(a2_69930, 1.0))); }) / d_69932);
{ double e_69936 = 0.0;
for (; less(Value(e_69936), k_69933, 0); (e_69936 = (e_69936 + 1.0))) {
{
Value x_69937 = ({ const Value t162845[] = {element(a2_69930, 0.0), element(b_69931, 0.0), Value((e_69936 / num(k_69933)))}; call(G.mix3_265, undefined, t162845, uint32_t(3)); }); Value y_69938 = ({ const Value t162846[] = {element(a2_69930, 1.0), element(b_69931, 1.0), Value((e_69936 / num(k_69933)))}; call(G.mix3_265, undefined, t162846, uint32_t(3)); }); double h4_69939 = (num(len3_69926) * (0.7 + (0.6 * num(({ const Value t162847[] = {Value(n3_69929), Value(e_69936), Value(5.0)}; call(G.hash_268, undefined, t162847, uint32_t(3)); }))))); double r4_69940 = (d_69932 / num(k_69933));
(void)({ const Value t162848 = s2_69928; ({ const Value t162849[] = {glue({TX(473), ({ const Value t162850 = x_69937; ({ const Value t162851[] = {Value(4.0)}; invoke(t162850, NM(437), SITE(101397), t162851, uint32_t(1)); }); }), TX(67), ({ const Value t162852 = y_69938; ({ const Value t162853[] = {Value(4.0)}; invoke(t162852, NM(437), SITE(101398), t162853, uint32_t(1)); }); }), TX(393), ({ const Value t162854 = Value((num(add(x_69937, Value(((u_69934 * r4_69940) * 0.5)))) - ((v_69935 * h4_69939) * 0.6))); ({ const Value t162855[] = {Value(4.0)}; invoke(t162854, NM(437), SITE(101399), t162855, uint32_t(1)); }); }), TX(67), ({ const Value t162856 = add(add(y_69938, Value(((v_69935 * r4_69940) * 0.5))), Value(((u_69934 * h4_69939) * 0.6))); ({ const Value t162857[] = {Value(4.0)}; invoke(t162856, NM(437), SITE(101400), t162857, uint32_t(1)); }); }), TX(67), ({ const Value t162858 = Value((num(add(x_69937, Value(((u_69934 * r4_69940) * 1.15)))) - (v_69935 * h4_69939))); ({ const Value t162859[] = {Value(4.0)}; invoke(t162858, NM(437), SITE(101401), t162859, uint32_t(1)); }); }), TX(67), ({ const Value t162860 = add(add(y_69938, Value(((v_69935 * r4_69940) * 1.15))), Value((u_69934 * h4_69939))); ({ const Value t162861[] = {Value(4.0)}; invoke(t162860, NM(437), SITE(101402), t162861, uint32_t(1)); }); })})}; invoke(t162848, NM(2), SITE(101403), t162849, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t162864 = ({ const Value t162862 = s2_69928; ({ const Value t162863[] = {TX(2)}; invoke(t162862, NM(17), SITE(101404), t162863, uint32_t(1)); }); }); ({ const Value t162865[] = {Value(1.0)}; invoke(t162864, NM(74), SITE(101405), t162865, uint32_t(1)); }); })), TX(4007));
}
// grow 59732
Value w11031(const Call& c) { (void)c;     Value l_69941 = c[0]; Value k_69942 = c[1]; Value x_69943 = c[2]; Value y_69944 = c[3]; 
return ({ const Value t162866 = l_69941; ({ const Value t162867[] = {Value(function(w11032, "", 1, {x_69943, k_69942, y_69944}, 2))}; invoke(t162866, NM(16), SITE(101406), t162867, uint32_t(1)); }); });
}
// macaqueWalk 60403
Value w11044(const Call& c) { (void)c;      
return Value(0.4);
}
// fullAt 60701
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value t163048 = c[0]; if (t163048.undef()) t163048 = TX(1119); Value name_70035 = t163048; Value t163049 = c[1]; if (t163049.undef()) t163049 = Value(1.0); Value k_70036 = t163049; 
Value q2_70037 = ({ Value t163051 = G.KIN2_1895; element(t163051, ({ const Value t163050 = element(G.SITS3_1911, name_70035); truthy(t163050) ? t163050 : name_70035; })); }); Value b_70038 = element(G.FOWL_1913, name_70035);
return Value(((truthy(q2_70037) ? (49.0 / num(get(q2_70037, NM(103), SITE(101516)))) : (truthy(b_70038) ? (35.0 / num(({ Value t163052 = element(get(b_70038, NM(140), SITE(101517)), 1.0); add(t163052, element(get(b_70038, NM(140), SITE(101518)), 2.0)); }))) : (truthy(({ const Value t163053 = element(G.WILD2_1944, name_70035); truthy(t163053) ? t163053 : Value(!truthy(element(G.BEASTS_1948, name_70035))); })) ? 76.0 : 17.0))) / num(k_70036)));
}
// outfit 61551
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70450 = c[0]; Value a2_70451 = c[1]; Value t163933 = c[2]; if (t163933.undef()) t163933 = (equal(get(a2_70451, NM(83), SITE(102168)), TX(1083)) ? Value(7.0) : get(a2_70451, NM(80), SITE(102167))); Value id_70452 = t163933; 
return ({ Obj* t163934 = object(5); copyInto(t163934, f1184(id_70452, a2_70451)); t163934->put(NM(524), get(get(K2_70450, NM(207), SITE(102169)), NM(65), SITE(102170))); t163934->put(NM(169), Value(function(w11170, "face", 1, {K2_70450}, 2))); copyInto(t163934, (truthy(get(a2_70451, NM(1180), SITE(102171))) ? made(SHAPE(1751), {made(SHAPE(1752), {TX(11882), Value(1.0)}), TX(11883), TX(11883), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t163934, (truthy(get(a2_70451, NM(84), SITE(102176))) ? made(SHAPE(182), {(truthy(({ const Value t163937 = G.NOTOUT_2058; ({ const Value t163938[] = {get(a2_70451, NM(84), SITE(102174))}; invoke(t163937, NM(84), SITE(102175), t163938, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t163936 = ({ Value t163935 = G.PACKET_2053; element(t163935, get(a2_70451, NM(84), SITE(102172))); }); truthy(t163936) ? t163936 : get(a2_70451, NM(84), SITE(102173)); }))}) : Value(0.0))); Value{t163934}; });
}
// function 61624
Value w11183(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70481 = c.fn->held_()[0];  Value a2_70484 = c[0]; 
return Value(((((((!truthy(get(a2_70484, NM(1139), SITE(102236))) && !truthy(get(a2_70484, NM(1162), SITE(102237)))) && !truthy(get(a2_70484, NM(1147), SITE(102238)))) && less(({ const Value t164010[] = {Value((num(get(a2_70484, NM(7), SITE(102239))) - num(D11_70481)))}; call(G.abs6_2061, undefined, t164010, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70484, NM(493), SITE(102240)), Value(23.5), 1)) && less(get(a2_70484, NM(493), SITE(102241)), Value(26.3), 0)) && (({ Value t164011 = get(a2_70484, NM(496), SITE(102242)); !equal(t164011, ({ 0.0; undefined; })); }) || (less(get(a2_70484, NM(493), SITE(102243)), Value(24.6), 1) && less(get(a2_70484, NM(493), SITE(102244)), Value(25.5), 0)))));
}
// roofTop 62961
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value id_70887 = c[0]; Value i_70888 = c[1]; Value front7_70889 = c[2]; 
Value known5_70890 = (truthy(front7_70889) ? ({ const Value t165398[] = {id_70887, i_70888}; call(G.topAhead_1316, undefined, t165398, uint32_t(2)); }) : ({ const Value t165399[] = {id_70887, i_70888}; call(G.topSide_1317, undefined, t165399, uint32_t(2)); }));
return ({ const Value t165400 = known5_70890; truthy(t165400) ? t165400 : Value(function(w11262, "", 1, {front7_70889, id_70887, i_70888}, 2)); });
}
// picnic 63962
Value w11353(const Call& c) { (void)c;     Value t166790 = c[0]; if (t166790.undef()) t166790 = Value(object()); Value o_71240 = t166790; 
return Value(function(w11354, "", 1, {o_71240}, 0));
}
// bark 67590
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71330 = c[0]; Value d_71331 = c[1]; Value t167096 = c[2]; if (t167096.undef()) t167096 = Value((-16.0)); Value dB_71332 = t167096; 
return ({ const Value t167097 = S44_71330; ({ const Value t167098[] = {(truthy(({ const Value t167101 = G.SMALL3_2165; ({ const Value t167102[] = {get(d_71331, NM(1156), SITE(104548))}; invoke(t167101, NM(84), SITE(104549), t167102, uint32_t(1)); }); })) ? TX(11916) : ({ const Value t167099 = S44_71330; ({ const Value t167100[] = {TX(11917), TX(4684), TX(11918)}; invoke(t167099, NM(1132), SITE(104547), t167100, uint32_t(3)); }); })), dB_71332, d_71331}; invoke(t167097, NM(1117), SITE(104550), t167098, uint32_t(3)); }); });
}
// function 68249
static Sleeper g11416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71417 = c[0]; 
Value s2_71418 = ({ const Value t167692 = S44_71417; ({ const Value t167693[] = {TX(13), TX(9)}; invoke(t167692, NM(1132), SITE(104988), t167693, uint32_t(2)); }); }); Value a2_71419 = ({ const Value t167694 = S44_71417; ({ const Value t167695[] = {({ const Value t167696 = S44_71417; ({ const Value t167697[] = {TX(1119), TX(1342), TX(1165)}; invoke(t167696, NM(1132), SITE(104989), t167697, uint32_t(3)); }); }), s2_71418}; invoke(t167694, NM(1133), SITE(104990), t167695, uint32_t(2)); }); });
(void)({ const double t167698 = 1.0; set(a2_71419, NM(462), Value(t167698), SITE(104991)); t167698; });
(void)({ const double t167699 = 1.0; set(a2_71419, NM(466), Value(t167699), SITE(104992)); t167699; });
(void)({ const Value t167702 = ({ const Value t167700 = S44_71417; ({ const Value t167701[] = {TX(1416), TX(1417), TX(2377)}; invoke(t167700, NM(1132), SITE(104993), t167701, uint32_t(3)); }); }); set(a2_71419, NM(460), t167702, SITE(104994)); t167702; });
(void)({ const Value t167703 = S44_71417; ({ const Value t167704[] = {TX(1616), Value((-26.0)), a2_71419}; invoke(t167703, NM(1117), SITE(104995), t167704, uint32_t(3)); }); });
if (truthy(({ const Value t167705 = S44_71417; ({ const Value t167706[] = {Value(0.5)}; invoke(t167705, NM(124), SITE(104996), t167706, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167707 = a2_71419; ({ const Value t167708[] = {get(S44_71417, NM(7), SITE(104997)), get(S44_71417, NM(493), SITE(104998)), made(SHAPE(271), {Value(2.8)})}; invoke(t167707, NM(1131), SITE(104999), t167708, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167709 = a2_71419; ({ const Value t167710[] = {({ const Value t167711 = S44_71417; ({ const Value t167712[] = {TX(1494), TX(963), TX(1178), TX(1212)}; invoke(t167711, NM(1132), SITE(105000), t167712, uint32_t(4)); }); }), ({ const Value t167713 = S44_71417; ({ const Value t167714[] = {Value(3.0), Value(6.0)}; invoke(t167713, NM(126), SITE(105001), t167714, uint32_t(2)); }); })}; invoke(t167709, NM(1135), SITE(105002), t167710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167715 = a2_71419; ({ const Value t167716[] = {TX(1209), Value(3.0)}; invoke(t167715, NM(1135), SITE(105003), t167716, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167717 = a2_71419; ({ const Value t167718[] = {Value((equal(s2_71418, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(2.8)})}; invoke(t167717, NM(143), SITE(105004), t167718, uint32_t(2)); }); })});
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68463
static Sleeper g11432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71463 = c[0]; 
Value a2_71464 = ({ const Value t168129 = S44_71463; ({ const Value t168130[] = {TX(1131), ({ const Value t168131 = S44_71463; ({ const Value t168132[] = {TX(13), TX(9)}; invoke(t168131, NM(1132), SITE(105290), t168132, uint32_t(2)); }); })}; invoke(t168129, NM(1133), SITE(105291), t168130, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168133 = a2_71464; ({ const Value t168134[] = {get(S44_71463, NM(7), SITE(105292)), get(S44_71463, NM(493), SITE(105293))}; invoke(t168133, NM(1131), SITE(105294), t168134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168135 = a2_71464; ({ const Value t168136[] = {TX(1568), ({ const Value t168137 = S44_71463; ({ const Value t168138[] = {Value(3.0), Value(5.0)}; invoke(t168137, NM(126), SITE(105295), t168138, uint32_t(2)); }); })}; invoke(t168135, NM(1135), SITE(105296), t168136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168139 = a2_71464; ({ const Value t168140[] = {TX(1133), Value(1.4)}; invoke(t168139, NM(1135), SITE(105297), t168140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168141 = a2_71464; ({ const Value t168142[] = {Value((equal(get(a2_71464, NM(123), SITE(105298)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t168141, NM(143), SITE(105299), t168142, uint32_t(1)); }); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68519
Value w11437(const Call& c) { (void)c;     Value N8_71475 = c[0]; Value P15_71476 = c[1]; 
return Value(true);
}
// heard 68531
bool f11439(Value S44_71477) { 
return less(get(get(S44_71477, NM(219), SITE(105413)), NM(1157), SITE(105414)), Value(0.5), 1);
}
// function 68661
Value w11457(const Call& c) { (void)c;   const Value S44_71511 = c.fn->held_()[0]; const bool walks2_71514 = truthy(c.fn->held_()[1]); const Value to2_71521 = c.fn->held_()[2];  Value b_71531 = c[0]; Value i_71532 = c[1]; 
return ({ const Value t168573 = Value(function(w11458, "", 0, {S44_71511, i_71532, b_71531, Value(walks2_71514), to2_71521}, 0)); call(t168573, undefined, nullptr, uint32_t(0)); });
}
// function 68760
static Sleeper g11467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71559 = c[0]; 
Value a2_71560 = ({ const Value t168762 = S44_71559; ({ const Value t168763[] = {TX(1441), ({ const Value t168764 = S44_71559; ({ const Value t168765[] = {TX(13), TX(9)}; invoke(t168764, NM(1132), SITE(105730), t168765, uint32_t(2)); }); })}; invoke(t168762, NM(1133), SITE(105731), t168763, uint32_t(2)); }); });
(void)({ const Value t168766 = TX(963); set(a2_71560, NM(84), t168766, SITE(105732)); t168766; });
(void)(co_await Each{({ const Value t168767 = a2_71560; ({ const Value t168768[] = {Value((num(get(S44_71559, NM(7), SITE(105733))) - 1.0)), get(S44_71559, NM(493), SITE(105734))}; invoke(t168767, NM(1131), SITE(105735), t168768, uint32_t(2)); }); })});
Value t_71561 = ({ const Value t168769 = S44_71559; ({ const Value t168770[] = {TX(11934), add(get(S44_71559, NM(7), SITE(105736)), Value(0.4)), get(S44_71559, NM(493), SITE(105737))}; invoke(t168769, NM(411), SITE(105738), t168770, uint32_t(3)); }); });
(void)({ const Value t168771 = ({ 0.0; undefined; }); set(a2_71560, NM(84), t168771, SITE(105739)); t168771; });
{ double i_71562 = 0.0;
for (; (i_71562 < 4.0); (i_71562 = (i_71562 + 1.0))) {
{
(void)(co_await Each{({ const Value t168773 = a2_71560; ({ const Value t168774[] = {TX(1568), ({ const Value t168775 = S44_71559; ({ const Value t168776[] = {Value(4.0), Value(7.0)}; invoke(t168775, NM(126), SITE(105740), t168776, uint32_t(2)); }); }), made(SHAPE(299), {TX(1579), Value(1.0)})}; invoke(t168773, NM(1135), SITE(105741), t168774, uint32_t(3)); }); })});
(void)({ const Value t168777 = S44_71559; ({ const Value t168778[] = {({ const Value t168779 = S44_71559; ({ const Value t168780[] = {TX(4247), TX(2289), TX(3139), TX(1662)}; invoke(t168779, NM(1132), SITE(105742), t168780, uint32_t(4)); }); }), Value((-20.0)), a2_71560}; invoke(t168777, NM(1117), SITE(105743), t168778, uint32_t(3)); }); });
if (truthy(({ const Value t168781 = S44_71559; ({ const Value t168782[] = {Value(0.3)}; invoke(t168781, NM(124), SITE(105744), t168782, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168783 = a2_71560; ({ const Value t168784[] = {TX(1129), Value(2.5)}; invoke(t168783, NM(1135), SITE(105745), t168784, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168785 = a2_71560; ({ const Value t168786[] = {TX(1234), Value(1.4)}; invoke(t168785, NM(1135), SITE(105746), t168786, uint32_t(2)); }); })});
(void)({ const bool t168787 = true; set(t_71561, NM(1139), Value(t168787), SITE(105747)); t168787; });
(void)({ const Value t168788 = TX(11934); set(a2_71560, NM(84), t168788, SITE(105748)); t168788; });
(void)({ const Value t168789 = TX(1375); set(a2_71560, NM(723), t168789, SITE(105749)); t168789; });
(void)(co_await Each{({ const Value t168790 = a2_71560; invoke(t168790, NM(143), SITE(105750), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69622
Value w11496(const Call& c) { (void)c;   const Value s2_71647 = c.fn->held_()[0];  Value i_71648 = c[0]; 
return ({ const Value t169199[] = {({ const Value t169200 = s2_71647; ({ const Value t169201[] = {i_71648, add(i_71648, Value(2.0))}; invoke(t169200, NM(74), SITE(106045), t169201, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(106044)), undefined, t169199, uint32_t(2)); });
}
// slide 70048
static Sleeper g11536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71812 = c[0]; Value x_71813 = c[1]; Value t169768 = c[2]; if (t169768.undef()) t169768 = Value(1.2); Value v_71814 = t169768; Value t169769 = c[3]; if (t169769.undef()) t169769 = Value(false); Value back6_71815 = t169769; 
double d_71816 = (less(x_71813, get(a2_71812, NM(7), SITE(106527)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71815)) {
(void)({ const double t169770 = d_71816; set(a2_71812, NM(370), Value(t169770), SITE(106528)); t169770; });
}
while ((((num(x_71813) - num(get(a2_71812, NM(7), SITE(106529)))) * d_71816) > 0.01)) {
{
(void)({ const Value t169771 = a2_71812; const Value t169773 = get(t169771, NM(7), SITE(106530)); const Value t169774 = add(t169773, Value((d_71816 * ({ double t169775 = (num(v_71814) * num((co_await Rest{undefined}))); Jmin(t169775, ((num(x_71813) - num(get(a2_71812, NM(7), SITE(106531)))) * d_71816)); })))); set(t169771, NM(7), t169774, SITE(106532)); t169774; });
(void)({ const Value t169776 = get(a2_71812, NM(7), SITE(106533)); set(a2_71812, NM(374), t169776, SITE(106534)); t169776; });
}
}
co_return undefined;
}
Value w11536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cap 70436
Value w11594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_71968 = get(self, NM(2296), SITE(107115));
return (!truthy(M7_71968) ? Value(1.0) : (truthy(get(M7_71968, NM(989), SITE(107117))) ? Value(1.0) : get(M7_71968, NM(3), SITE(107116))));
}
// function 70536
Value w11621(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72044 = c.fn->held_()[0]; const Value h4_72048 = c.fn->held_()[1]; const Value z_72045 = c.fn->held_()[2];  Value b_72050 = c[0]; 
return Value(((({ Value t170585 = get(get(b_72050, NM(60), SITE(107343)), NM(496), SITE(107344)); equal(t170585, ({ 0.0; undefined; })); }) && ({ Value t170587 = ({ const Value t170586[] = {Value((num(get(get(b_72050, NM(60), SITE(107345)), NM(7), SITE(107346))) - num(x_72044)))}; call(G.abs8_2202, undefined, t170586, uint32_t(1)); }); less(t170587, add(get(b_72050, NM(4), SITE(107347)), h4_72048), 0); })) && ({ Value t170589 = ({ const Value t170588[] = {Value((num(get(get(b_72050, NM(60), SITE(107348)), NM(493), SITE(107349))) - num(z_72045)))}; call(G.abs8_2202, undefined, t170588, uint32_t(1)); }); less(t170589, add(get(b_72050, NM(550), SITE(107350)), Value(0.22)), 0); })));
}
// glass 70963
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72509 = c[0]; Value a2_72510 = c[1]; Value x_72511 = c[2]; Value y_72512 = c[3]; Value m3_72513 = c[4]; 
Value P15_72514 = ({ const Value t171274[] = {K2_72509, a2_72510, x_72511, y_72512, m3_72513}; call(G.pen2_2224, undefined, t171274, uint32_t(5)); });
{ double i_72515 = 0.0;
for (; (i_72515 < 9.0); (i_72515 = (i_72515 + 1.0))) {
(void)({ const Value t171276 = P15_72514; ({ const Value t171277[] = {Value(((i_72515 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t171278 = K2_72509; ({ const Value t171279[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t171278, NM(555), SITE(107777), t171279, uint32_t(2)); }); })}; invoke(t171276, NM(564), SITE(107778), t171277, uint32_t(5)); }); });
} }
return undefined;
}
// sign 70973
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72525 = c[0]; Value a2_72526 = c[1]; Value x_72527 = c[2]; Value y_72528 = c[3]; Value m3_72529 = c[4]; Value t_72530 = c[5]; Value line10_72531 = c[6]; 
Value P15_72532 = ({ const Value t171289[] = {K2_72525, a2_72526, x_72527, y_72528, m3_72529, line10_72531}; call(G.pen2_2224, undefined, t171289, uint32_t(6)); });
(void)({ const Value t171290 = P15_72532; ({ const Value t171291[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171292[] = {TX(11999)}; call(t_72530, undefined, t171292, uint32_t(1)); })}; invoke(t171290, NM(581), SITE(107782), t171291, uint32_t(2)); }); });
(void)({ const Value t171293 = P15_72532; ({ const Value t171294[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t171295[] = {TX(12000)}; call(t_72530, undefined, t171295, uint32_t(1)); }), Value(false)}; invoke(t171293, NM(476), SITE(107783), t171294, uint32_t(6)); }); });
return undefined;
}
// outside 72762
Value w11796(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2496;
}
// drum 72798
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2456;
}
// function 73392
Value w11907(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73478 = c.fn->held_()[0]; const Value a2_73482 = c.fn->held_()[1]; const Value s2_73484 = c.fn->held_()[2]; const Value w_73483 = c.fn->held_()[3]; const Value ph_73480 = c.fn->held_()[4]; const Value old3_73485 = c.fn->held_()[5];  Value x_73486 = c[0]; Value y_73487 = c[1]; 
double u_73488 = (num(x_73486) / num(W9_73478)); double c2_73489 = ({ double t173283 = (0.5 + (((num(a2_73482) * (num(x_73486) - (num(W9_73478) / 2.0))) / num(W9_73478)) * 4.0)); (t173283 + (0.02 * num(({ const Value t173282[] = {add(Value((num(x_73486) * 0.1)), s2_73484), Value(0.3)}; call(G.fb_2276, undefined, t173282, uint32_t(2)); })))); }); double k_73490 = (num(w_73483) * num(({ const Value t173284[] = {Value(0.45), Value(1.2), Value(u_73488)}; call(G.mix3_265, undefined, t173284, uint32_t(3)); }))); double v_73491 = ((num(y_73487) - c2_73489) / k_73490); Value t_73492 = ({ const Value t173285[] = {add(Value((num(x_73486) * 0.9)), s2_73484), Value(({ double t173286 = (num(y_73487) * 1.2); (t173286 + (num(ph_73480) * 0.01)); }))}; call(G.fb_2276, undefined, t173285, uint32_t(2)); }); double b_73493 = std::exp((((-v_73491) * v_73491) * ((v_73491 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2278 = ({ const Value t173287[] = {Value(({ double t173295 = ({ double t173291 = ({ double t173289 = (b_73493 * (1.0 + ((1.1 * num(old3_73485)) * num(t_73492)))); (t173289 * num(({ const Value t173288[] = {Value(u_73488), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173288, uint32_t(3)); }))); }); (t173291 * (1.0 - num(({ const Value t173290[] = {Value(u_73488), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t173290, uint32_t(3)); })))); }); (t173295 * (1.0 - ({ double t173294 = (0.7 * num(old3_73485)); (t173294 * num(({ const Value t173292[] = {({ const Value t173293[] = {add(Value((num(x_73486) * 0.16)), s2_73484), Value(0.7)}; call(G.fb_2276, undefined, t173293, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173292, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t173287, uint32_t(1)); }));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.15 * (1.0 - b_73493))));
return undefined;
}
// openOf 73664
Value w11933(const Call& c) { (void)c;     Value a2_73702 = c[0]; 
if (!truthy(a2_73702)) {
return Value(0.0);
}
Value heaps2_73703 = ({ Value t173530 = ({ Value t173529 = ({ Value t173528 = ({ Value t173527 = ({ Value t173526 = ({ double t173525 = (0.55 * num(get(a2_73702, NM(1278), SITE(108907)))); add(Value(t173525), get(a2_73702, NM(1279), SITE(108908))); }); add(t173526, Value((0.8 * num(get(a2_73702, NM(2269), SITE(108909)))))); }); add(t173527, Value((0.6 * num(get(a2_73702, NM(1276), SITE(108910)))))); }); add(t173528, Value((0.4 * num(get(a2_73702, NM(3169), SITE(108911)))))); }); add(t173529, Value((0.3 * num(get(a2_73702, NM(3170), SITE(108912)))))); }); add(t173530, Value((0.25 * num(get(a2_73702, NM(3171), SITE(108913)))))); }); Value shut3_73704 = ({ Value t173536 = ({ Value t173535 = ({ Value t173534 = ({ Value t173533 = ({ Value t173532 = ({ Value t173531 = get(a2_73702, NM(268), SITE(108914)); add(t173531, get(a2_73702, NM(2406), SITE(108915))); }); add(t173532, get(a2_73702, NM(1248), SITE(108916))); }); add(t173533, Value((0.8 * num(get(a2_73702, NM(417), SITE(108917)))))); }); add(t173534, Value((0.7 * num(get(a2_73702, NM(1249), SITE(108918)))))); }); add(t173535, Value((0.5 * num(get(a2_73702, NM(1284), SITE(108919)))))); }); add(t173536, get(a2_73702, NM(3172), SITE(108920))); });
return Value((num(heaps2_73703) / num(add(add(heaps2_73703, Value((1.2 * num(shut3_73704)))), Value(0.12)))));
}
// ground 75867
Value w12049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74264 = c[0]; Value X_74265 = c[1]; Value z_74266 = c[2]; 
return (less(z_74266, Value(52.0), 0) ? ({ const Value t175430 = get(self, NM(4), SITE(110783)); ({ const Value t175431[] = {X_74265}; invoke(t175430, NM(42), SITE(110784), t175431, uint32_t(1)); }); }) : ({ const Value t175432 = get(K2_74264, NM(104), SITE(110785)); ({ const Value t175433[] = {X_74265, z_74266}; invoke(t175432, NM(81), SITE(110786), t175433, uint32_t(2)); }); }));
}
// umbrella 75903
Value w12052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74281 = c[0]; Value e_74282 = c[1]; Value c2_74283 = c[2]; Value P15_74284 = c[3]; Value t_74285 = c[4]; 
Value g_74286 = ({ const Value t175499[] = {({ Value t175500 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175500, double(i32((num(get(e_74282, NM(1201), SITE(110846))) * 4.0)) | i32(0.0))); })}; call(P15_74284, undefined, t175499, uint32_t(1)); });
(void)({ const Value t175501 = c2_74283; ({ const Value t175502[] = {Value(({ double t175503 = ((num(t_74285) * num(get(e_74282, NM(412), SITE(110847)))) * 0.7); (t175503 + (0.6 * std::sin((num(t_74285) * 3.0)))); }))}; invoke(t175501, NM(279), SITE(110848), t175502, uint32_t(1)); }); });
(void)({ const Value t175504 = self; ({ const Value t175505[] = {c2_74283, g_74286, Value(0.0)}; invoke(t175504, NM(730), SITE(110849), t175505, uint32_t(3)); }); });
return undefined;
}
// cone 76103
Value w12065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74358 = c[0]; Value e_74359 = c[1]; Value c2_74360 = c[2]; Value P15_74361 = c[3]; Value t_74362 = c[4]; 
(void)({ const Value t175783 = c2_74360; ({ const Value t175784[] = {Value(0.0), Value(0.28)}; invoke(t175783, NM(187), SITE(111017), t175784, uint32_t(2)); }); });
(void)({ const Value t175785 = c2_74360; ({ const Value t175786[] = {Value(({ double t175787 = ((-num(t_74362)) * 5.0); (t175787 * Jsign(num(get(e_74359, NM(3223), SITE(111018))))); }))}; invoke(t175785, NM(279), SITE(111019), t175786, uint32_t(1)); }); });
(void)({ const Value t175789 = ({ const Value t175788[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74361, undefined, t175788, uint32_t(1)); }); set(c2_74360, NM(27), t175789, SITE(111020)); t175789; });
(void)({ const Value t175790 = c2_74360; invoke(t175790, NM(119), SITE(111021), nullptr, uint32_t(0)); });
(void)({ const Value t175791 = c2_74360; ({ const Value t175792[] = {Value((-0.3)), Value((-0.35))}; invoke(t175791, NM(326), SITE(111022), t175792, uint32_t(2)); }); });
(void)({ const Value t175793 = c2_74360; ({ const Value t175794[] = {Value(0.3), Value((-0.35))}; invoke(t175793, NM(276), SITE(111023), t175794, uint32_t(2)); }); });
(void)({ const Value t175795 = c2_74360; ({ const Value t175796[] = {Value(0.3), Value((-0.28))}; invoke(t175795, NM(276), SITE(111024), t175796, uint32_t(2)); }); });
(void)({ const Value t175797 = c2_74360; ({ const Value t175798[] = {Value(0.2), Value((-0.28))}; invoke(t175797, NM(276), SITE(111025), t175798, uint32_t(2)); }); });
(void)({ const Value t175799 = c2_74360; ({ const Value t175800[] = {Value(0.05), Value(0.4)}; invoke(t175799, NM(276), SITE(111026), t175800, uint32_t(2)); }); });
(void)({ const Value t175801 = c2_74360; ({ const Value t175802[] = {Value((-0.05)), Value(0.4)}; invoke(t175801, NM(276), SITE(111027), t175802, uint32_t(2)); }); });
(void)({ const Value t175803 = c2_74360; ({ const Value t175804[] = {Value((-0.2)), Value((-0.28))}; invoke(t175803, NM(276), SITE(111028), t175804, uint32_t(2)); }); });
(void)({ const Value t175805 = c2_74360; ({ const Value t175806[] = {Value((-0.3)), Value((-0.28))}; invoke(t175805, NM(276), SITE(111029), t175806, uint32_t(2)); }); });
(void)({ const Value t175807 = c2_74360; invoke(t175807, NM(277), SITE(111030), nullptr, uint32_t(0)); });
(void)({ const Value t175808 = c2_74360; invoke(t175808, NM(204), SITE(111031), nullptr, uint32_t(0)); });
(void)({ const Value t175810 = ({ const Value t175809[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74361, undefined, t175809, uint32_t(1)); }); set(c2_74360, NM(27), t175810, SITE(111032)); t175810; });
(void)({ const Value t175811 = c2_74360; ({ const Value t175812[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t175811, NM(46), SITE(111033), t175812, uint32_t(4)); }); });
return undefined;
}
// function 76305
Value w12082(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74395 = c.fn->held_()[0]; const Value here3_74396 = c.fn->held_()[1]; const Value L5_74397 = c.fn->held_()[2]; const Value st6_74403 = c.fn->held_()[3]; const Value P15_74400 = c.fn->held_()[4]; const Value h4_74402 = c.fn->held_()[5];   
(void)({ const Value t176105 = c2_74395; invoke(t176105, NM(119), SITE(111244), nullptr, uint32_t(0)); });
(void)({ const Value t176106 = c2_74395; ({ const Value t176107[] = {Value(0.0), Value(0.7)}; invoke(t176106, NM(326), SITE(111245), t176107, uint32_t(2)); }); });
(void)({ const Value t176108 = c2_74395; ({ const Value t176109[] = {Value(0.0), Value(2.3)}; invoke(t176108, NM(276), SITE(111246), t176109, uint32_t(2)); }); });
(void)({ const Value t176110 = c2_74395; invoke(t176110, NM(291), SITE(111247), nullptr, uint32_t(0)); });
{
double F6_74435 = ({ Value t176114 = ({ const Value t176111[] = {get(here3_74396, NM(754), SITE(111248)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t176111, uint32_t(3)); }); Value t176115 = ({ const Value t176112[] = {get(L5_74397, NM(65), SITE(111249)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176112, uint32_t(3)); }); Jmax(Jmax(num(t176114), num(t176115)), num(({ const Value t176113[] = {st6_74403, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t176113, uint32_t(3)); }))); });
(void)({ const Value t176116 = c2_74395; ({ const Value t176117[] = {Value(0.0), Value((1.9 - (0.45 * F6_74435)))}; invoke(t176116, NM(187), SITE(111250), t176117, uint32_t(2)); }); });
(void)({ const Value t176118[] = {c2_74395, ({ const Value t176119[] = {Value(1.2), Value(0.15), Value(F6_74435)}; call(G.mix3_265, undefined, t176119, uint32_t(3)); }), ({ const Value t176120[] = {Value(0.5), Value(1.05), Value(F6_74435)}; call(G.mix3_265, undefined, t176120, uint32_t(3)); })}; call(G.awning_2396, undefined, t176118, uint32_t(3)); });
(void)({ const Value t176123 = ({ const Value t176121[] = {(less(({ const Value t176122[] = {Value(4.0)}; call(h4_74402, undefined, t176122, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74400, undefined, t176121, uint32_t(1)); }); set(c2_74395, NM(27), t176123, SITE(111251)); t176123; });
(void)({ const Value t176124 = c2_74395; invoke(t176124, NM(204), SITE(111252), nullptr, uint32_t(0)); });
(void)({ const Value t176125 = c2_74395; invoke(t176125, NM(291), SITE(111253), nullptr, uint32_t(0)); });
}
return undefined;
}
// cut2 76765
Value w12121(const Call& c) { (void)c;     Value dx_74673 = c[0]; Value dy_74674 = c[1]; Value max13_74675 = c[2]; 
return Value(Jmin(1.0, (num(max13_74675) / ({ const double t176816 = Jhypot(num(dx_74673), num(dy_74674)); truthy(t176816) ? t176816 : 1.0; }))));
}
// w 77776
Value w12191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t178368 = c[0]; if (t178368.undef()) t178368 = Value(0.0); Value m3_75568 = t178368; 
return Value(Jmax(num(m3_75568), ({ double t178369 = (0.9 / num(get(self, NM(152), SITE(113167)))); (t178369 / std::sqrt(num(get(_Pen_75551->v, NM(493), SITE(113168))))); })));
}
// chain2 78164
Value w12232(const Call& c) { Globals& G = *now_; (void)c;     Value p_75745 = c[0]; Value a2_75746 = c[1]; Value b_75747 = c[2]; Value load_75748 = c[3]; 
double n3_75749 = Jmax(2.0, Jround((({ double t178739 = ({ Value t178737 = element(b_75747, 0.0); (num(t178737) - num(element(a2_75746, 0.0))); }); Jhypot(t178739, ({ Value t178738 = element(b_75747, 1.0); (num(t178738) - num(element(a2_75746, 1.0))); })); }) / 0.045)));
{ double i_75750 = 0.0;
for (; (i_75750 < n3_75749); (i_75750 = (i_75750 + 1.0))) {
{
double u_75751 = ((i_75750 + 0.5) / n3_75749); Value X_75752 = ({ const Value t178741[] = {element(a2_75746, 0.0), element(b_75747, 0.0), Value(u_75751)}; call(G.mix7_2411, undefined, t178741, uint32_t(3)); }); Value Y_75753 = ({ const Value t178742[] = {element(a2_75746, 1.0), element(b_75747, 1.0), Value(u_75751)}; call(G.mix7_2411, undefined, t178742, uint32_t(3)); });
(void)({ const Value t178743 = p_75745; ({ const Value t178744[] = {X_75752, Y_75753, Value(0.016), Value(0.0), (truthy(double(i32(i_75750) & i32(1.0))) ? TX(1840) : TX(4612)), Value(0.007)}; invoke(t178743, NM(171), SITE(113394), t178744, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 78763
Value w12318(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75995 = c.fn->held_()[0];  Value p3_75997 = c[0]; 
return ({ const Value t179502[] = {p3_75997, o_75995}; call(G.hung_2493, undefined, t179502, uint32_t(2)); });
}
// constructor 81113
Value w12465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180792 = construct(global(NM(679), SITE(114579)), nullptr, uint32_t(0)); set(self, NM(302), t180792, SITE(114580)); t180792; });
(void)({ const Value t180793 = construct(global(NM(306), SITE(114581)), nullptr, uint32_t(0)); set(self, NM(2253), t180793, SITE(114582)); t180793; });
(void)({ const double t180794 = 0.0; set(self, NM(3260), Value(t180794), SITE(114583)); t180794; });
(void)({ const double t180795 = 0.0; set(self, NM(126), Value(t180795), SITE(114584)); t180795; });
(void)({ const Value t180796 = Value(array()); set(self, NM(2714), t180796, SITE(114585)); t180796; });
(void)({ const double t180797 = 0.0; set(self, NM(550), Value(t180797), SITE(114586)); t180797; });
(void)({ const double t180799 = ({ const double t180798 = 0.0; set(self, NM(610), Value(t180798), SITE(114587)); t180798; }); set(self, NM(93), Value(t180799), SITE(114588)); t180799; });
return self;
}
// at 81758
Value w12503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76977 = c[0]; Value z_76978 = c[1]; 
if (({ Value t181460 = get(self, NM(702), SITE(115064)); !equal(t181460, ({ 0.0; undefined; })); })) {
return get(self, NM(702), SITE(115065));
}
double n3_76979 = 0.0;
while ((({ double t181461 = n3_76979; (t181461 < (num(lengthOf(G.Z3_2636, SITE(115066))) - 1.0)); }) && less(({ Value t181462 = G.Z3_2636; element(t181462, (n3_76979 + 1.0)); }), z_76978, 3))) {
(n3_76979 = (n3_76979 + 1.0));
}
double u_76980 = (({ double t181468 = (n3_76979 + 1.0); less(Value(t181468), lengthOf(G.Z3_2636, SITE(115067)), 0); }) ? ({ double t181467 = (num(z_76978) - num(({ Value t181463 = G.Z3_2636; element(t181463, n3_76979); }))); (t181467 / ({ Value t181466 = ({ Value t181464 = G.Z3_2636; element(t181464, (n3_76979 + 1.0)); }); (num(t181466) - num(({ Value t181465 = G.Z3_2636; element(t181465, n3_76979); }))); })); }) : 0.0); Value a2_76981 = element(({ const Value t181469 = self; ({ const Value t181470[] = {X_76977, ({ Value t181471 = G.Z3_2636; element(t181471, n3_76979); }), Value((700.0 + n3_76979))}; invoke(t181469, NM(42), SITE(115068), t181470, uint32_t(3)); }); }), 0.0);
return ((u_76980 > 0.01) ? ({ const Value t181472[] = {a2_76981, element(({ const Value t181473 = self; ({ const Value t181474[] = {X_76977, ({ Value t181475 = G.Z3_2636; element(t181475, (n3_76979 + 1.0)); }), Value((701.0 + n3_76979))}; invoke(t181473, NM(42), SITE(115069), t181474, uint32_t(3)); }); }), 0.0), Value(u_76980)}; call(G.mix3_265, undefined, t181472, uint32_t(3)); }) : a2_76981);
}
// kit2 87072
Value w12559(const Call& c) { (void)c;     Value K2_77300 = c[0]; Value T6_77301 = c[1]; Value o_77302 = c[2]; 
return ({ const Value t182031 = global(NM(50), SITE(115369)); ({ const Value t182032[] = {f477(K2_77300, T6_77301, o_77302), made(SHAPE(508), {K2_77300})}; invoke(t182031, NM(55), SITE(115370), t182032, uint32_t(2)); }); });
}
// function 87893
Value w12628(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77835 = c.fn->held_()[0]; const Value wide4_77836 = c.fn->held_()[1];  Value q2_77837 = c[0]; 
return ({ const Value t183550 = ({ const bool t183547 = equal(get(q2_77837, NM(83), SITE(116298)), TX(616)); !t183547 ? Value(t183547) : ({ Value t183546 = G.AIR6_2736; element(t183546, get(q2_77837, NM(478), SITE(116299))); }); }); !truthy(t183550) ? t183550 : Value(({ double t183549 = std::fabs((num(X_77835) - num(get(q2_77837, NM(103), SITE(116300))))); less(Value(t183549), add(({ Value t183548 = G.AIR6_2736; element(t183548, get(q2_77837, NM(478), SITE(116301))); }), wide4_77836), 0); })); });
}
// X 87967
Value w12643(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77908 = c.fn->held_()[0]; const double d_77909 = num(c.fn->held_()[1]); const Value sd_77910 = c.fn->held_()[2];  Value z_77911 = c[0]; 
return ({ Value t183711 = ({ Value t183707 = get(i_77908, NM(103), SITE(116398)); add(t183707, Value(((d_77909 * (num(z_77911) - 70.0)) * 0.1))); }); add(t183711, Value(({ double t183710 = (34.0 * std::sin(({ double t183708 = ((num(z_77911) - 70.0) / 150.0); (t183708 + Jmod(num(sd_77910), 6.0)); }))); (t183710 * num(({ const Value t183709[] = {Value(((num(z_77911) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t183709, uint32_t(1)); }))); }))); });
}
// snowy2 88644
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value e_78281 = c[0]; 
return ({ const bool t184554 = less(get(e_78281, NM(613), SITE(116909)), Value(0.5), 1); !t184554 ? Value(t184554) : ({ const Value t184553[] = {e_78281}; call(G.day2_2786, undefined, t184553, uint32_t(1)); }); });
}
// function 89232
Value w12788(const Call& c) { (void)c;   const Value l_78521 = c.fn->held_()[0]; const Value c2_78522 = c.fn->held_()[1]; const Value T6_78518 = c.fn->held_()[2];  const Value t185024 = listOf(c[0]); Value x_78527 = element(t185024, 0.0); Value y_78528 = element(t185024, 1.0); Value e_78529 = c[1]; 
if (truthy(e_78529)) {
{
const Value t185025 = listOf(element(l_78521, (num(e_78529) - 1.0))); Value a2_78530 = element(t185025, 0.0); Value b_78531 = element(t185025, 1.0);
(void)({ const Value t185026 = c2_78522; ({ const Value t185027[] = {Value((num(add(a2_78530, x_78527)) / 2.0)), Value(({ double t185028 = (num(add(b_78531, y_78528)) / 2.0); (t185028 + (0.3 * num(get(T6_78518, NM(302), SITE(117212))))); })), x_78527, y_78528}; invoke(t185026, NM(327), SITE(117213), t185027, uint32_t(4)); }); });
}
} else {
(void)({ const Value t185029 = c2_78522; ({ const Value t185030[] = {x_78527, y_78528}; invoke(t185029, NM(326), SITE(117214), t185030, uint32_t(2)); }); });
}
return undefined;
}
// P23 89784
Value w12832(const Call& c) { (void)c;     Value t_78706 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78706 : ({ const Value t185457[] = {t_78706}; construct(global(NM(274), SITE(117479)), t185457, uint32_t(1)); }));
}
// yucca 89981
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78862 = c[0]; 
Value m3_78863 = Value(array());
{ double i_78864 = 0.0;
for (; (i_78864 < 13.0); (i_78864 = (i_78864 + 1.0))) {
{
double a2_78865 = ((-1.35) + ((2.7 * i_78864) / 12.0)); double L5_78866 = (0.5 + (0.16 * num(({ const Value t185694[] = {s2_78862, Value(i_78864)}; call(G.hash_268, undefined, t185694, uint32_t(2)); }))));
(void)({ const Value t185695 = m3_78863; ({ const Value t185696[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_78865) * L5_78866)), Value((0.06 + (std::cos(a2_78865) * L5_78866)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185695, NM(2), SITE(117606), t185696, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185697[] = {s2_78862, Value(40.0)}; call(G.hash_268, undefined, t185697, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185698 = m3_78863; ({ const Value t185699[] = {({ const Value t185700[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2845, undefined, t185700, uint32_t(6)); })}; invoke(t185698, NM(2), SITE(117607), t185699, uint32_t(1)); }); });
(void)({ const Value t185701 = m3_78863; ({ const Value t185702[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t185701, NM(2), SITE(117608), t185702, uint32_t(1)); }); });
}
}
return ({ const Value t185703[] = {m3_78863}; call(G.many_2843, undefined, t185703, uint32_t(1)); });
}
// cottonwood 90059
Value w12884(const Call& c) { (void)c;     Value q2_78932 = c[0]; Value h4_78933 = c[1]; Value S44_78934 = c[2]; 
return get(S44_78934, NM(15), SITE(117624));
}
// cars 90445
Value w12891(const Call& c) { (void)c;     Value K2_78951 = c[0]; Value i_78952 = c[1]; Value z_78953 = c[2]; Value list5_78954 = c[3]; 
for (Walk t185823(list5_78954); t185823.next();) { const Value t185824 = listOf(t185823.now()); Value x_78955 = element(t185824, 0.0); Value k_78956 = element(t185824, 1.0); Value col_78957 = element(t185824, 2.0); Value dir_78958 = element(t185824, 3.0);
(void)({ const Value t185825 = K2_78951; ({ const Value t185826[] = {made(SHAPE(521), {k_78956, add(get(i_78952, NM(103), SITE(117634)), x_78955), ({ const Value t185827 = dir_78958; truthy(t185827) ? t185827 : Value(1.0); }), Value(0.0), Value(5.0), col_78957, Value(0.0), Value(1.0), Value(true)}), z_78953, Value(function(w12892, "", 1, {K2_78951, z_78953}, 2))}; invoke(t185825, NM(1601), SITE(117635), t185826, uint32_t(3)); }); });
}
return undefined;
}
// tortoise 91163
Value w12962(const Call& c) { (void)c;     Value K2_79412 = c[0]; Value q2_79413 = c[1]; Value T6_79414 = c[2]; 
Value X_79415 = ({ Value t187425 = get(q2_79413, NM(103), SITE(118666)); add(t187425, Value((2.4 * std::sin(({ double t187424 = (num(get(K2_79412, NM(502), SITE(118667))) * 0.02); (t187424 + (num(({ const Value t187422 = T6_79414; ({ const Value t187423[] = {Value(1.0)}; invoke(t187422, NM(61), SITE(118668), t187423, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t187426 = K2_79412; ({ const Value t187427[] = {TX(1474), X_79415, get(q2_79413, NM(493), SITE(118669)), made(SHAPE(1916), {Value(((std::cos(({ double t187430 = (num(get(K2_79412, NM(502), SITE(118670))) * 0.02); (t187430 + (num(({ const Value t187428 = T6_79414; ({ const Value t187429[] = {Value(1.0)}; invoke(t187428, NM(61), SITE(118671), t187429, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79412, NM(502), SITE(118672))) * 1.4)), TX(12571)})}; invoke(t187426, NM(1156), SITE(118673), t187427, uint32_t(4)); }); });
return undefined;
}
// species 93492
Value w13125(const Call& c) { (void)c;     Value r4_80060 = c[0]; Value d_80061 = c[1]; Value H7_80062 = c[2]; 
return (less(H7_80062, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_80060, Value(0.34), 0) ? listed({TX(2566), Value(11.0), Value(24.0)}) : (less(r4_80060, Value(0.62), 0) ? listed({TX(2567), Value(3.0), Value(6.4)}) : (less(r4_80060, Value(0.8), 0) ? listed({TX(541), Value(2.4), Value(5.4)}) : (less(r4_80060, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))))));
}
// mod 93570
Value w13127(const Call& c) { (void)c;     Value a2_80064 = c[0]; Value n3_80065 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_80064), num(n3_80065))), n3_80065)), num(n3_80065)));
}
// over32 97122
Value w13496(const Call& c) { (void)c;     Value first4_82298 = c[0]; 
return Value(function(w13497, "", 9, {first4_82298}, 2));
}
// function 97122
Value w13497(const Call& c) { (void)c;   const Value first4_82298 = c.fn->held_()[0];  Value K2_82299 = c[0]; Value n3_82300 = c[1]; Value z_82301 = c[2]; Value i0_82302 = c[3]; Value N8_82303 = c[4]; Value x02_82304 = c[5]; Value dx_82305 = c[6]; Value SP_82306 = c[7]; Value Y_82307 = c[8]; 
bool wet7_82308 = (equal(get(({ Value t194600 = get(K2_82299, NM(646), SITE(123061)); element(t194600, get(K2_82299, NM(647), SITE(123062))); }), NM(1638), SITE(123063)), TX(2100)) || equal(get(({ Value t194601 = get(K2_82299, NM(646), SITE(123064)); element(t194601, get(K2_82299, NM(649), SITE(123065))); }), NM(1638), SITE(123066)), TX(2100)));
if (wet7_82308) {
(void)f2926(K2_82299, n3_82300, z_82301, i0_82302, N8_82303, x02_82304, dx_82305, SP_82306, Y_82307);
}
(void)({ const Value t194602[] = {K2_82299, n3_82300, z_82301, i0_82302, N8_82303, x02_82304, dx_82305, SP_82306, Y_82307}; call(first4_82298, undefined, t194602, uint32_t(9)); });
if (!wet7_82308) {
(void)f2926(K2_82299, n3_82300, z_82301, i0_82302, N8_82303, x02_82304, dx_82305, SP_82306, Y_82307);
}
(void)f2941(K2_82299, z_82301, i0_82302, N8_82303, x02_82304, dx_82305);
if (equal(z_82301, Value(900.0))) {
(void)f2962(K2_82299);
}
(void)f2964(K2_82299, z_82301);
if (equal(z_82301, Value(95.0))) {
(void)f2973(K2_82299);
}
return undefined;
}
// day9 97245
Value w13501(const Call& c) { (void)c;     Value e_82311 = c[0]; 
return Value(less(get(e_82311, NM(65), SITE(123069)), Value(0.6), 0));
}
// species 97324
Value w13509(const Call& c) { (void)c;     Value r4_82343 = c[0]; 
return (less(r4_82343, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82343, Value(0.94), 0) ? listed({TX(2014), Value(0.6), Value(1.6)}) : listed({TX(2567), Value(2.4), Value(5.0)})));
}
// crocs 98368
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82915 = c[0]; Value q2_82916 = c[1]; Value T6_82917 = c[2]; 
Value lv_82918 = ({ const Value t195401 = ({ Value t195394; t195394 = ({ const Value t195396 = get(({ Value t195395 = get(K2_82915, NM(646), SITE(123400)); element(t195395, get(K2_82915, NM(647), SITE(123401))); }), NM(701), SITE(123402)); if (t195396.none()) goto L195393; get(t195396, NM(702), SITE(123403)); }); L195393: t195394; }); !t195401.none() ? t195401 : ({ Value t195398; t195398 = ({ const Value t195400 = get(({ Value t195399 = get(K2_82915, NM(646), SITE(123404)); element(t195399, get(K2_82915, NM(649), SITE(123405))); }), NM(701), SITE(123406)); if (t195400.none()) goto L195397; get(t195400, NM(702), SITE(123407)); }); L195397: t195398; }); });
if (equal(lv_82918, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_82919 = ({ const Value t195402[] = {T6_82917, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195402, uint32_t(4)); }); Value y_82920 = ({ const Value t195403 = K2_82915; ({ const Value t195404[] = {lv_82918, get(q2_82916, NM(493), SITE(123408))}; invoke(t195403, NM(593), SITE(123409), t195404, uint32_t(2)); }); }); double m3_82921 = ({ Value t195406 = get(K2_82915, NM(116), SITE(123410)); (num(t195406) / num(({ Value t195405 = get(q2_82916, NM(493), SITE(123411)); add(t195405, get(K2_82915, NM(587), SITE(123412))); }))); }); Value P15_82922 = ({ const Value t195407[] = {K2_82915, ({ const Value t195408 = K2_82915; ({ const Value t195409[] = {get(q2_82916, NM(103), SITE(123413)), get(q2_82916, NM(493), SITE(123414))}; invoke(t195408, NM(592), SITE(123415), t195409, uint32_t(2)); }); }), y_82920, Value(m3_82921), get(T6_82917, NM(190), SITE(123416))}; call(G.pen4_2837, undefined, t195407, uint32_t(5)); }); double L5_82923 = (5.0 + (5.5 * num(n3_82919)));
(void)({ const Value t195410 = P15_82922; ({ const Value t195411[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_82923 * 0.4)), Value(0.34)}), listed({Value((L5_82923 * 0.8)), Value(0.16)}), listed({Value(L5_82923), Value((-0.1))})}), ({ const Value t195412 = T6_82917; ({ const Value t195413[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t195412, NM(204), SITE(123417), t195413, uint32_t(1)); }); })}; invoke(t195410, NM(562), SITE(123418), t195411, uint32_t(2)); }); });
{ double j_82924 = 0.0;
for (; less(Value(j_82924), n3_82919, 0); (j_82924 = (j_82924 + 1.0))) {
(void)({ const Value t195415 = K2_82915; ({ const Value t195416[] = {TX(13043), ({ Value t195417 = add(get(q2_82916, NM(103), SITE(123419)), Value(0.4)); add(t195417, Value((j_82924 * 5.5))); }), get(q2_82916, NM(493), SITE(123420)), made(SHAPE(2043), {Value((less(({ const Value t195418 = T6_82917; ({ const Value t195419[] = {Value((8.0 + j_82924))}; invoke(t195418, NM(61), SITE(123421), t195419, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_82920) - (0.28 * m3_82921)))})}; invoke(t195415, NM(1156), SITE(123422), t195416, uint32_t(4)); }); });
} }
return undefined;
}
// function 100078
Value w13816(const Call& c) { (void)c;   const Value K2_83821 = c.fn->held_()[0]; const Value i_83822 = c.fn->held_()[1];  Value o_83847 = c[0]; Value z_83848 = c[1]; Value H7_83849 = c[2]; 
return ({ const Value t198361 = K2_83821; ({ const Value t198362[] = {o_83847, z_83848, (less(z_83848, Value(52.0), 0) ? H7_83849 : Value(function(w13817, "", 0, {K2_83821, i_83822}, 2)))}; invoke(t198361, NM(1601), SITE(125379), t198362, uint32_t(3)); }); });
}
// function 101122
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84442 = c[0]; 
return ({ const Value t199722[] = {add(s2_84442, Value(17.0))}; call(G.thicket_3213, undefined, t199722, uint32_t(1)); });
}
// function 102742
Value w14058(const Call& c) { (void)c;   const Value K2_85186 = c.fn->held_()[0]; const Value q2_85187 = c.fn->held_()[1];  Value X_85195 = c[0]; 
return ({ const Value t201960 = get(K2_85186, NM(104), SITE(127531)); ({ const Value t201961[] = {X_85195, get(q2_85187, NM(493), SITE(127532))}; invoke(t201960, NM(81), SITE(127533), t201961, uint32_t(2)); }); });
}
// function 104696
Value w14174(const Call& c) { (void)c;   const Value K2_86035 = c.fn->held_()[0]; const Value i_86036 = c.fn->held_()[1];  Value X_86054 = c[0]; 
return ({ const Value t204433 = get(K2_86035, NM(104), SITE(129100)); ({ const Value t204434[] = {X_86054, get(i_86036, NM(493), SITE(129101))}; invoke(t204433, NM(81), SITE(129102), t204434, uint32_t(2)); }); });
}
// palmlorry 105098
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86342 = c[0]; Value q2_86343 = c[1]; Value T6_86344 = c[2]; 
Value P15_86345 = ({ const Value t205276[] = {K2_86342, get(T6_86344, NM(7), SITE(129633)), get(T6_86344, NM(8), SITE(129634)), get(T6_86344, NM(302), SITE(129635)), get(T6_86344, NM(190), SITE(129636))}; call(G.pen5_3186, undefined, t205276, uint32_t(5)); }); Value f3_86346 = get(T6_86344, NM(204), SITE(129637));
(void)({ const Value t205277 = K2_86342; ({ const Value t205278[] = {made(SHAPE(2080), {TX(2194), get(q2_86343, NM(495), SITE(129638)), get(q2_86343, NM(103), SITE(129639)), Value(1.0), Value(0.0), Value(8.3), ({ Value t205279 = listed({TX(13120), TX(13131), TX(13133)}); element(t205279, Jmod(double(i32(num(get(q2_86343, NM(495), SITE(129640)))) & i32(255.0)), 3.0)); }), TX(13134), Value(0.0), Value(1.0), Value(true)}), get(q2_86343, NM(493), SITE(129641)), ({ const Value t205280[] = {K2_86342, q2_86343}; call(G.verge3_3290, undefined, t205280, uint32_t(2)); })}; invoke(t205277, NM(1601), SITE(129642), t205278, uint32_t(3)); }); });

{ double j_86355 = 0.0;
for (; (j_86355 < 2.0); (j_86355 = (j_86355 + 1.0))) {
{ double e_86356 = 0.0;
for (; ({ double t205283 = e_86356; (t205283 < (15.0 - (j_86355 * 3.0))); }); (e_86356 = (e_86356 + 1.0))) {
(void)({ double t205287 = ({ double t205284 = ((-3.9) + (j_86355 * 0.6)); (t205284 + (e_86356 * 0.4)); }); double t205288 = ({ double t205285 = (2.98 + (j_86355 * 0.3)); (t205285 + (0.06 * double(i32(e_86356) & i32(1.0)))); }); f14205(t205287, t205288, ({ double t205286 = e_86356; (t205286 + (j_86355 * 5.0)); }), q2_86343, P15_86345, f3_86346, T6_86344); });
} }
} }
{ double j_86357 = 0.0;
for (; (j_86357 < 2.0); (j_86357 = (j_86357 + 1.0))) {
{ double e_86358 = 0.0;
for (; ({ double t205291 = e_86358; (t205291 < (7.0 - (j_86357 * 2.0))); }); (e_86358 = (e_86358 + 1.0))) {
(void)({ double t205294 = ({ double t205292 = ((-6.7) + (j_86357 * 0.4)); (t205292 + (e_86358 * 0.4)); }); double t205295 = (0.2 + (j_86357 * 0.32)); f14205(t205294, t205295, (({ double t205293 = e_86358; (t205293 + j_86357); }) + 3.0), q2_86343, P15_86345, f3_86346, T6_86344); });
} }
} }
(void)({ const Value t205296 = K2_86342; ({ const Value t205297[] = {Value((num(get(q2_86343, NM(103), SITE(129643))) - 5.0)), Value((num(get(q2_86343, NM(493), SITE(129644))) - 0.3)), ({ Obj* t205298 = object(3); copyInto(t205298, ({ const Value t205299 = K2_86342; ({ const Value t205300[] = {get(q2_86343, NM(495), SITE(129645))}; invoke(t205299, NM(631), SITE(129646), t205300, uint32_t(1)); }); })); t205298->put(NM(361), TX(1413)); t205298->put(NM(370), Value(1.0)); Value{t205298}; })}; invoke(t205296, NM(505), SITE(129647), t205297, uint32_t(3)); }); });
(void)({ const Value t205301 = K2_86342; ({ const Value t205302[] = {Value((num(get(q2_86343, NM(103), SITE(129648))) - 7.4)), Value((num(get(q2_86343, NM(493), SITE(129649))) - 0.3)), ({ Obj* t205303 = object(4); copyInto(t205303, ({ const Value t205304 = K2_86342; ({ const Value t205305[] = {add(get(q2_86343, NM(495), SITE(129650)), Value(1.0))}; invoke(t205304, NM(631), SITE(129651), t205305, uint32_t(1)); }); })); t205303->put(NM(361), TX(1076)); t205303->put(NM(370), Value(1.0)); t205303->put(NM(84), TX(1389)); Value{t205303}; })}; invoke(t205301, NM(505), SITE(129652), t205302, uint32_t(3)); }); });
return undefined;
}
// P02 105272
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86447 = c[0]; Value T6_86448 = c[1]; Value t205551 = c[2]; if (t205551.undef()) t205551 = Value(1.0); Value dir_86449 = t205551; Value t205552 = c[3]; if (t205552.undef()) t205552 = Value(1.0); Value up6_86450 = t205552; 
(void)({ const double t205553 = 0.9; set(get(K2_86447, NM(186), SITE(129819)), NM(290), Value(t205553), SITE(129820)); t205553; });
return ({ const Value t205554[] = {K2_86447, get(T6_86448, NM(477), SITE(129821)), add(get(T6_86448, NM(8), SITE(129822)), up6_86450), get(T6_86448, NM(302), SITE(129823)), get(T6_86448, NM(49), SITE(129824)), dir_86449}; call(G.pen5_3186, undefined, t205554, uint32_t(6)); });
}
// function 106506
Value w14317(const Call& c) { (void)c;   const Value q2_87104 = c.fn->held_()[0]; const Value K2_87103 = c.fn->held_()[1];  Value X_87110 = c[0]; 
return (less(get(q2_87104, NM(493), SITE(130896)), Value(52.0), 0) ? ({ const Value t207452 = get(K2_87103, NM(500), SITE(130891)); ({ const Value t207453[] = {X_87110}; invoke(t207452, NM(42), SITE(130892), t207453, uint32_t(1)); }); }) : ({ const Value t207454 = get(K2_87103, NM(104), SITE(130893)); ({ const Value t207455[] = {X_87110, get(q2_87104, NM(493), SITE(130894))}; invoke(t207454, NM(81), SITE(130895), t207455, uint32_t(2)); }); }));
}
// function 106737
Value w14355(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87301 = c.fn->held_()[0]; const Value lift6_87302 = c.fn->held_()[1]; const Value low9_87300 = c.fn->held_()[2];  Value X_87303 = c[0]; Value z_87304 = c[1]; Value base11_87305 = c[2]; Value k_87306 = c[3]; Value sd_87307 = c[4]; 
Value n3_87308 = ({ const Value t207930[] = {sd_87307, k_87306, X_87303, z_87304}; call(G.roll3_3345, undefined, t207930, uint32_t(4)); }); double off3_87309 = Jmax(0.0, (num(z_87304) - 45.0));
double h4_87310 = (num(({ Value t207934 = add(base11_87305, Value(({ double t207932 = (num(({ const Value t207931[] = {Value(off3_87309), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t207931, uint32_t(3)); })) * num(bumps_87301)); (t207932 * ((num(n3_87308) * 1.6) - 0.2)); }))); add(t207934, Value(({ double t207933 = (off3_87309 * num(lift6_87302)); (t207933 * (0.5 + (0.8 * num(n3_87308)))); }))); })) - (Jmin(num(z_87304), 2600.0) * 0.0008));
if (less(z_87304, Value(9000.0), 1)) {
{
double r4_87311 = (1.0 - std::fabs(num(({ const Value t207935[] = {sd_87307, add(k_87306, Value(100.0)), Value((num(X_87303) / ((num(z_87304) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t207935, uint32_t(3)); })))); Value on14_87312 = ({ const Value t207936[] = {({ const Value t207937[] = {sd_87307, add(k_87306, Value(160.0)), Value((num(X_87303) / 21000.0))}; call(G.noise_269, undefined, t207937, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t207936, uint32_t(3)); });
(void)(h4_87310 = ({ double t207939 = h4_87310; (t207939 + ({ double t207938 = ((num(low9_87300) * (less(z_87304, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87312)); (t207938 * ((0.22 + (0.78 * Jpow(r4_87311, 3.0))) + (0.14 * num(n3_87308)))); })); }));
}
}
return Value(h4_87310);
}
// helmets 108202
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87520 = c[0]; 
const Value t208338 = S44_87520; needObject(t208338); Value P15_87521 = get(t208338, NM(876), SITE(131409)); Value mat5_87522 = get(t208338, NM(559), SITE(131410));
(void)({ const Value t208339 = P15_87521; ({ const Value t208340[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t208341[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87522, undefined, t208341, uint32_t(1)); }), get(S44_87520, NM(407), SITE(131411))}; invoke(t208339, NM(210), SITE(131412), t208340, uint32_t(3)); }); });
{ double k_87523 = 0.0;
for (; (k_87523 < 3.0); (k_87523 = (k_87523 + 1.0))) {
(void)({ const Value t208343 = P15_87521; ({ const Value t208344[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87523 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87523 * 0.6)))})})}), ({ const Value t208345[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87522, undefined, t208345, uint32_t(1)); }), get(S44_87520, NM(407), SITE(131413))}; invoke(t208343, NM(210), SITE(131414), t208344, uint32_t(3)); }); });
} }
(void)({ const Value t208346 = S44_87520; ({ const Value t208347[] = {Value(function(w14437, "", 0, {S44_87520, P15_87521, mat5_87522}, 2))}; invoke(t208346, NM(233), SITE(131415), t208347, uint32_t(1)); }); });
(void)({ const Value t208348[] = {S44_87520, Value(2.5)}; call(G.seller2_3370, undefined, t208348, uint32_t(2)); });
(void)({ const Value t208349[] = {S44_87520, listed({Value(0.4)})}; call(G.buyers2_3371, undefined, t208349, uint32_t(2)); });
if (less(({ const Value t208350 = S44_87520; ({ const Value t208351[] = {Value(3.0)}; invoke(t208350, NM(61), SITE(131416), t208351, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208352[] = {S44_87520, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7699, undefined, t208352, uint32_t(5)); });
}
return undefined;
}
// function 108206
Value w14437(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87520 = c.fn->held_()[0]; const Value P15_87521 = c.fn->held_()[1]; const Value mat5_87522 = c.fn->held_()[2];   
{ double k_87524 = 0.0;
for (; (k_87524 < 3.0); (k_87524 = (k_87524 + 1.0))) {
{ double e_87525 = 0.0;
for (; (e_87525 < 7.0); (e_87525 = (e_87525 + 1.0))) {
{
double x_87526 = ((-1.5) + (e_87525 * 0.5)); double y_87527 = (0.52 + (k_87524 * 0.6)); Value q2_87528 = ({ Value t208357 = G.PLASTIC_3149; element(t208357, Jmod(double(i32(num(({ double t208356 = ({ double t208355 = (e_87525 * 3.0); (t208355 + (k_87524 * 2.0)); }); add(Value(t208356), get(S44_87520, NM(495), SITE(131417))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t208358 = P15_87521; ({ const Value t208359[] = {listed({listed({Value((x_87526 - 0.19)), Value(y_87527)}), listed({Value((x_87526 - 0.2)), Value((y_87527 + 0.16))}), listed({Value((x_87526 - 0.1)), Value((y_87527 + 0.3))}), listed({Value((x_87526 + 0.08)), Value((y_87527 + 0.31))}), listed({Value((x_87526 + 0.19)), Value((y_87527 + 0.18))}), listed({Value((x_87526 + 0.2)), Value((y_87527 + 0.06))})}), ({ const Value t208360[] = {q2_87528}; call(mat5_87522, undefined, t208360, uint32_t(1)); })}; invoke(t208358, NM(562), SITE(131418), t208359, uint32_t(2)); }); });
(void)({ const Value t208361 = P15_87521; ({ const Value t208362[] = {Value((x_87526 + 0.02)), Value((y_87527 + 0.1)), Value(0.17), Value(0.09), ({ const Value t208363 = get(S44_87520, NM(1199), SITE(131419)); ({ const Value t208364[] = {G.BLACK11_3148, Value(0.5)}; invoke(t208363, NM(555), SITE(131420), t208364, uint32_t(2)); }); }), Value(false)}; invoke(t208361, NM(476), SITE(131421), t208362, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// bank 108681
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87795 = c[0]; Value X_87796 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t208934[] = {sd_87795, Value(1420.0), Value((num(X_87796) / 2600.0))}; call(G.noise_269, undefined, t208934, uint32_t(3)); })))));
}
// small6 109414
Value w14539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87843 = c[0]; Value T6_87844 = c[1]; 
(void)({ const double t209003 = 0.9; set(get(K2_87843, NM(186), SITE(131782)), NM(290), Value(t209003), SITE(131783)); t209003; });
return ({ const Value t209004[] = {K2_87843, get(T6_87844, NM(7), SITE(131784)), get(T6_87844, NM(8), SITE(131785)), get(T6_87844, NM(302), SITE(131786)), get(T6_87844, NM(190), SITE(131787))}; call(G.pen5_3186, undefined, t209004, uint32_t(5)); });
}
// whale 111022
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88771 = c[0]; Value q2_88772 = c[1]; Value T6_88773 = c[2]; 
double m3_88774 = ({ Value t211751 = get(K2_88771, NM(116), SITE(133388)); (num(t211751) / num(({ Value t211750 = get(q2_88772, NM(493), SITE(133389)); add(t211750, get(K2_88771, NM(587), SITE(133390))); }))); }); Value P15_88775 = ({ const Value t211752[] = {K2_88771, ({ const Value t211753 = K2_88771; ({ const Value t211754[] = {get(q2_88772, NM(103), SITE(133391)), get(q2_88772, NM(493), SITE(133392))}; invoke(t211753, NM(592), SITE(133393), t211754, uint32_t(2)); }); }), ({ const Value t211755 = K2_88771; ({ const Value t211756[] = {Value(0.0), get(q2_88772, NM(493), SITE(133394))}; invoke(t211755, NM(593), SITE(133395), t211756, uint32_t(2)); }); }), Value(m3_88774), get(T6_88773, NM(190), SITE(133396))}; call(G.pen5_3186, undefined, t211752, uint32_t(5)); }); double t_88776 = Jmod(num(get(K2_88771, NM(502), SITE(133397))), 16.0); double a2_88777 = std::sin((M_PI * num(({ const Value t211757[] = {Value((t_88776 / 5.0))}; call(G.clamp4_264, undefined, t211757, uint32_t(1)); })))); double b_88778 = std::sin((M_PI * num(({ const Value t211758[] = {Value(((t_88776 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t211758, uint32_t(1)); }))));
if ((a2_88777 > 0.02)) {
{
(void)({ const Value t211759 = P15_88775; ({ const Value t211760[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88777)), Value(1.0), Value((1.6 * a2_88777))}), listed({Value(5.0), Value((1.4 * a2_88777)), Value(7.0), Value(0.0)})}), ({ const Value t211761 = T6_88773; ({ const Value t211762[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211761, NM(204), SITE(133398), t211762, uint32_t(1)); }); })}; invoke(t211759, NM(747), SITE(133399), t211760, uint32_t(2)); }); });
{ double e_88779 = 0.0;
for (; (e_88779 < 6.0); (e_88779 = (e_88779 + 1.0))) {
{
const Value t211766 = listOf(({ Value t211764 = get(K2_88771, NM(502), SITE(133400)); double t211765 = e_88779; f418(t211764, Value(2.0), Value(t211765), get(q2_88772, NM(495), SITE(133401))); })); Value w_88780 = element(t211766, 0.0);
(void)({ Value t211774 = get(K2_88771, NM(186), SITE(133402)); Value t211775 = ({ const Value t211767 = P15_88775; ({ const Value t211768[] = {Value(({ double t211769 = (4.0 + ((0.5 * std::sin((e_88779 * 2.4))) * num(w_88780))); (t211769 - (num(w_88780) * 0.8)); }))}; invoke(t211767, NM(477), SITE(133403), t211768, uint32_t(1)); }); }); Value t211776 = ({ const Value t211770 = P15_88775; ({ const Value t211771[] = {Value(((1.2 * a2_88777) + ((4.0 * a2_88777) * std::sin((num(w_88780) * 2.0)))))}; invoke(t211770, NM(560), SITE(133404), t211771, uint32_t(1)); }); }); double t211777 = ((0.3 + (0.9 * num(w_88780))) * m3_88774); Value t211778 = ({ const Value t211772 = K2_88771; ({ const Value t211773[] = {get(get(K2_88771, NM(207), SITE(133405)), NM(579), SITE(133406)), G.WHITE17_3422, Value((0.5 * num(get(get(K2_88771, NM(207), SITE(133407)), NM(576), SITE(133408)))))}; invoke(t211772, NM(556), SITE(133409), t211773, uint32_t(3)); }); }); double t211779 = ((0.42 * a2_88777) * (1.0 - num(w_88780))); f425(t211774, t211775, t211776, t211777, t211778, Value(t211779), Value(e_88779)); });
}
} }
}
}
if ((b_88778 > 0.02)) {
(void)({ const Value t211780 = P15_88775; ({ const Value t211781[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88778))}), listed({Value((-3.4)), Value((3.4 * b_88778)), Value((-3.8)), Value((3.9 * b_88778))}), listed({Value((-1.6)), Value((4.1 * b_88778)), Value(0.0), Value((3.2 * b_88778))}), listed({Value(1.6), Value((4.1 * b_88778)), Value(3.8), Value((3.9 * b_88778))}), listed({Value(3.4), Value((3.2 * b_88778)), Value(0.6), Value((2.0 * b_88778))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t211782 = T6_88773; ({ const Value t211783[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211782, NM(204), SITE(133410), t211783, uint32_t(1)); }); })}; invoke(t211780, NM(747), SITE(133411), t211781, uint32_t(2)); }); });
}
return undefined;
}
// function 113404
Value w14850(const Call& c) { (void)c;     Value __89978 = c[0]; Value e_89979 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_89979) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_89979) * 8.0)))})});
}
// garrison 113803
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90269 = c[0]; Value q2_90270 = c[1]; Value T6_90271 = c[2]; 
double dir_90272 = (less(({ const Value t216332 = T6_90271; ({ const Value t216333[] = {Value(1.0)}; invoke(t216332, NM(61), SITE(136016), t216333, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216335 = listOf(({ const Value t216334[] = {K2_90269, T6_90271, Value(0.9), Value(34.0)}; call(G.pace3_3539, undefined, t216334, uint32_t(4)); })); Value u_90273 = element(t216335, 0.0); Value a2_90274 = element(t216335, 1.0);
(void)({ const Value t216336[] = {K2_90269, a2_90274, Value(function(w14897, "", 0, {q2_90270, Value(dir_90272), u_90273, K2_90269, T6_90271}, 2))}; call(G.faded2_3540, undefined, t216336, uint32_t(3)); });
return undefined;
}
// function 114278
Value w14945(const Call& c) { (void)c;     Value e_90485 = c[0]; 
return Value(less(get(get(e_90485, NM(501), SITE(136334)), NM(489), SITE(136335)), Value(0.3), 0));
}
// function 114317
Value w14956(const Call& c) { (void)c;     Value e_90532 = c[0]; 
return Value((less(get(e_90532, NM(614), SITE(136346)), Value(90.0), 1) && less(get(e_90532, NM(614), SITE(136347)), Value(300.0), 0)));
}
// on 115649
Value w15057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90769 = c[0]; Value t217241 = c[1]; if (t217241.undef()) t217241 = Value(1.0); Value a2_90770 = t217241; Value t217242 = c[2]; if (t217242.undef()) t217242 = Value(0.3); Value idle5_90771 = t217242; 
return ({ const Value t217243[] = {(truthy(get(self, NM(126), SITE(136630))) ? v_90769 : ({ const Value t217244[] = {G.GLASS7_3645, v_90769, idle5_90771}; call(G.mixc4_3635, undefined, t217244, uint32_t(3)); })), a2_90770}; call(G.css3_3634, undefined, t217243, uint32_t(2)); });
}
// icecream 116802
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91478 = c[0]; 
(void)({ const Value t218822 = E2_91478; ({ const Value t218823[] = {Value(2.0)}; invoke(t218822, NM(1727), SITE(137442), t218823, uint32_t(1)); }); });
if (less(get(E2_91478, NM(1136), SITE(137443)), Value(0.25), 1)) {
{
(void)({ const Value t218824 = E2_91478; ({ const Value t218825[] = {Value(1.0), Value((-2.1)), made(SHAPE(56), {TX(499), Value(1.0)})}; invoke(t218824, NM(425), SITE(137444), t218825, uint32_t(3)); }); });
(void)({ const Value t218826[] = {E2_91478, Value(2.0), Value((-2.9)), made(SHAPE(56), {TX(1236), Value(1.0)})}; call(G.kid2_3682, undefined, t218826, uint32_t(4)); });
(void)({ const Value t218827 = E2_91478; ({ const Value t218828[] = {Value(3.0), Value(2.4), made(SHAPE(2150), {TX(1409), TX(998), Value(1.0), Value(0.0)})}; invoke(t218827, NM(425), SITE(137445), t218828, uint32_t(3)); }); });
}
}
return undefined;
}
// role 119105
Value w15287(const Call& c) { (void)c;     Value q2_91721 = c[0]; Value i_91722 = c[1]; 
return (less(get(q2_91721, NM(271), SITE(137728)), Value(0.0), 1) ? i_91722 : Value((less(get(q2_91721, NM(271), SITE(137727)), Value(0.0), 0) ? ((num(get(q2_91721, NM(1716), SITE(137726))) - 1.0) - num(i_91722)) : 4.0)));
}
// cabin 119293
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91815 = c[0]; Value w_91816 = c[1]; Value h4_91817 = c[2]; Value sd_91818 = c[3]; 
(void)({ const Value t219481[] = {B14_91815, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3775, undefined, t219481, uint32_t(3)); });
(void)({ const Value t219482 = B14_91815; ({ const Value t219483[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t219484 = B14_91815; ({ const Value t219485[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t219484, NM(220), SITE(137846), t219485, uint32_t(3)); }); }), Value(0.8)}; invoke(t219482, NM(476), SITE(137847), t219483, uint32_t(6)); }); });
(void)({ const Value t219486 = B14_91815; ({ const Value t219487[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219486, NM(476), SITE(137848), t219487, uint32_t(5)); }); });
(void)({ const Value t219488 = B14_91815; ({ const Value t219489[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219488, NM(476), SITE(137849), t219489, uint32_t(5)); }); });
{ double e_91819 = 0.0;
for (; (e_91819 < 3.0); (e_91819 = (e_91819 + 1.0))) {
{
(void)({ const Value t219491 = B14_91815; ({ const Value t219492[] = {Value((1.3 + (e_91819 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t219491, NM(476), SITE(137850), t219492, uint32_t(6)); }); });
(void)({ const Value t219493 = B14_91815; ({ const Value t219494[] = {Value((1.36 + (e_91819 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219495 = B14_91815; ({ const Value t219496[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219495, NM(220), SITE(137851), t219496, uint32_t(3)); }); }), Value(0.0)}; invoke(t219493, NM(476), SITE(137852), t219494, uint32_t(6)); }); });
}
} }
(void)({ const Value t219497 = B14_91815; ({ const Value t219498[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219497, NM(476), SITE(137853), t219498, uint32_t(6)); }); });
{ double e_91820 = 0.0;
for (; (e_91820 < 6.0); (e_91820 = (e_91820 + 1.0))) {
(void)({ const Value t219500 = B14_91815; ({ const Value t219501[] = {Value(((-3.68) + (Jmod(e_91820, 3.0) * 0.6))), Value((2.75 + ((e_91820 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219502 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219502, Jmod(num(add(Value(e_91820), sd_91818)), 3.0)); }), Value(0.0)}; invoke(t219500, NM(476), SITE(137854), t219501, uint32_t(6)); }); });
} }
(void)({ const Value t219503 = B14_91815; ({ const Value t219504[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91818, Value(1.4)}; invoke(t219503, NM(97), SITE(137855), t219504, uint32_t(6)); }); });
(void)({ const Value t219505 = B14_91815; ({ const Value t219506[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219505, NM(49), SITE(137856), t219506, uint32_t(3)); }); });
(void)({ const Value t219507 = B14_91815; ({ const Value t219508[] = {TX(13634), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219507, NM(39), SITE(137857), t219508, uint32_t(5)); }); });
(void)({ const Value t219509[] = {B14_91815, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3774, undefined, t219509, uint32_t(2)); });
return undefined;
}
// function 121650
Value w15466(const Call& c) { (void)c;     Value s2_92771 = c[0]; 
return f3764(s2_92771, 0.8);
}
// N34 121698
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92781 = c[0]; Value k_92782 = c[1]; Value X_92783 = c[2]; Value a2_92784 = c[3]; Value b_92785 = c[4]; Value c2_92786 = c[5]; 
return Value(({ double t222130 = ({ double t222128 = (num(({ const Value t222126[] = {sd_92781, k_92782, Value((num(X_92783) / num(a2_92784)))}; call(G.noise_269, undefined, t222126, uint32_t(3)); })) * 0.6); (t222128 + (num(({ const Value t222127[] = {sd_92781, add(k_92782, Value(40.0)), Value((num(X_92783) / num(b_92785)))}; call(G.noise_269, undefined, t222127, uint32_t(3)); })) * 0.27)); }); (t222130 + (num(({ const Value t222129[] = {sd_92781, add(k_92782, Value(80.0)), Value((num(X_92783) / num(c2_92786)))}; call(G.noise_269, undefined, t222129, uint32_t(3)); })) * 0.13)); }));
}
// crop2 122002
Value w15510(const Call& c) { (void)c;     Value d_92885 = c[0]; 
(void)(d_92885 = Value(Jmod((Jmod(num(d_92885), 365.0) + 365.0), 365.0)));
for (Walk t222252(listed({listed({Value(108.0), Value(128.0), TX(496)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2180)})})); t222252.next();) { const Value t222253 = listOf(t222252.now()); Value a2_92886 = element(t222253, 0.0); Value b_92887 = element(t222253, 1.0); Value k_92888 = element(t222253, 2.0);
if ((less(d_92885, a2_92886, 3) && less(d_92885, b_92887, 0))) {
return listed({k_92888, Value(({ double t222254 = (num(d_92885) - num(a2_92886)); (t222254 / (num(b_92887) - num(a2_92886))); }))});
}
}
return listed({TX(2181), Value((less(d_92885, Value(268.0), 1) ? ((num(d_92885) - 268.0) / 205.0) : (num(add(d_92885, Value(97.0))) / 205.0)))});
}
// higan 122322
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93203 = c[0]; 
Value m3_93204 = Value(array());
{ double i_93205 = 0.0;
for (; (i_93205 < 5.0); (i_93205 = (i_93205 + 1.0))) {
{
double x_93206 = ((((i_93205 / 4.0) * 2.0) - 1.0) * 0.4); double y_93207 = (0.8 + (0.16 * num(({ const Value t222806[] = {s2_93203, Value(i_93205)}; call(G.hash_268, undefined, t222806, uint32_t(2)); }))));
(void)({ const Value t222807 = m3_93204; ({ const Value t222808[] = {({ const Value t222809[] = {Value((x_93206 * 0.8)), Value(0.0), Value(x_93206), Value(y_93207), Value(0.012), Value(0.01)}; call(G.stick3_3196, undefined, t222809, uint32_t(6)); })}; invoke(t222807, NM(2), SITE(139722), t222808, uint32_t(1)); }); });
{ double e_93208 = 0.0;
for (; (e_93208 < 5.0); (e_93208 = (e_93208 + 1.0))) {
{
double a2_93209 = ((-1.2) + ((2.4 * e_93208) / 4.0));
(void)({ const Value t222811 = m3_93204; ({ const Value t222812[] = {({ const Value t222813[] = {Value(x_93206), Value(y_93207), Value((x_93206 + (std::sin(a2_93209) * 0.16))), Value((y_93207 + (std::cos(a2_93209) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3196, undefined, t222813, uint32_t(6)); })}; invoke(t222811, NM(2), SITE(139723), t222812, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222814[] = {m3_93204}; call(G.many3_3195, undefined, t222814, uint32_t(1)); });
}
// function 125781
Value w15723(const Call& c) { (void)c;   const Value T6_94242 = c.fn->held_()[0];  Value __94247 = c[0]; Value e_94248 = c[1]; 
return listed({Value(((-34.0) + (num(e_94248) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t225317 = T6_94242; ({ const Value t225318[] = {e_94248}; invoke(t225317, NM(61), SITE(140997), t225318, uint32_t(1)); }); }))))), ({ Value t225319 = listed({TX(2477), TX(2387), TX(1820)}); element(t225319, Jmod(num(e_94248), 3.0)); })});
}
// dango 126883
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94950 = c[0]; Value q2_94951 = c[1]; Value T6_94952 = c[2]; 
Value P15_94953 = ({ const Value t227254[] = {K2_94950, T6_94952}; call(G.at11_4063, undefined, t227254, uint32_t(2)); }); Value f3_94954 = ({ const Value t227255[] = {K2_94950}; call(G.near6_3183, undefined, t227255, uint32_t(1)); });
(void)({ const Value t227256 = T6_94952; ({ const Value t227257[] = {get(T6_94952, NM(7), SITE(142054)), get(T6_94952, NM(8), SITE(142055)), Value(1.8)}; invoke(t227256, NM(239), SITE(142056), t227257, uint32_t(3)); }); });
(void)({ const Value t227258[] = {K2_94950, P15_94953, Value(2.8), ({ Value t227260 = listed({TX(13726), TX(13781), TX(13782), TX(2462)}); element(t227260, ({ const Value t227259[] = {get(q2_94951, NM(495), SITE(142057)), Value(4.0)}; call(G.mod2_3970, undefined, t227259, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_94951, NM(495), SITE(142058))}; call(G.stand4_4070, undefined, t227258, uint32_t(7)); });
(void)({ const Value t227261 = P15_94953; ({ const Value t227262[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t227263[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_94954, undefined, t227263, uint32_t(1)); })}; invoke(t227261, NM(476), SITE(142059), t227262, uint32_t(5)); }); });
(void)({ double t227264 = (num(get(q2_94951, NM(103), SITE(142060))) - 0.5); Value t227265 = add(get(q2_94951, NM(493), SITE(142061)), Value(0.3)); Value t227266 = get(q2_94951, NM(495), SITE(142062)); f4029(K2_94950, Value(t227264), t227265, t227266, made(SHAPE(2229), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t227267 = K2_94950; ({ const Value t227268[] = {add(get(q2_94951, NM(103), SITE(142063)), Value(2.3)), Value((num(get(q2_94951, NM(493), SITE(142064))) - 0.1)), ({ Obj* t227269 = object(3); copyInto(t227269, ({ const Value t227270 = K2_94950; ({ const Value t227271[] = {add(get(q2_94951, NM(495), SITE(142065)), Value(2.0))}; invoke(t227270, NM(631), SITE(142066), t227271, uint32_t(1)); }); })); t227269->put(NM(361), TX(1320)); t227269->put(NM(370), Value(1.0)); Value{t227269}; })}; invoke(t227267, NM(505), SITE(142067), t227268, uint32_t(3)); }); });
Value c2_94955 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t227272 = P15_94953; ({ const Value t227273[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t227274[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94954, undefined, t227274, uint32_t(1)); }), Value(1.3)}; invoke(t227272, NM(210), SITE(142068), t227273, uint32_t(3)); }); });
(void)({ const Value t227275 = P15_94953; ({ const Value t227276[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t227277[] = {element(c2_94955, 0.0)}; call(f3_94954, undefined, t227277, uint32_t(1)); })}; invoke(t227275, NM(562), SITE(142069), t227276, uint32_t(2)); }); });
return undefined;
}
// lavender 127205
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95187 = c[0]; Value q2_95188 = c[1]; Value T6_95189 = c[2]; 
(void)({ const Value t227932[] = {K2_95187, q2_95188, T6_95189, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t227937 = ({ const Value t227933[] = {({ const Value t227934[] = {K2_95187}; call(G.dayOf2_3904, undefined, t227934, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t227933, uint32_t(3)); }); (num(t227937) * (1.0 - num(({ const Value t227935[] = {({ const Value t227936[] = {K2_95187}; call(G.dayOf2_3904, undefined, t227936, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t227935, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4084, undefined, t227932, uint32_t(6)); });
return undefined;
}
// room 128605
Value w15970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95607 = c[0]; Value after_95608 = c[1]; 
for (Walk t228832((truthy(get(self, NM(1751), SITE(142908))) ? listed({TX(11911), TX(4007), TX(11861), TX(13822), TX(304), TX(393), TX(13821), TX(1826)}) : listed({TX(11911), TX(4007), TX(11861), TX(13822)}))); t228832.next();) { Value k_95609 = t228832.now();
{
Value b_95610 = ({ const Value t228833[] = {add(add(lengthOf(element(self, k_95609), SITE(142909)), before2_95607), after_95608)}; construct(global(NM(213), SITE(142910)), t228833, uint32_t(1)); });
(void)({ const Value t228834 = b_95610; ({ const Value t228835[] = {element(self, k_95609), before2_95607}; invoke(t228834, NM(76), SITE(142911), t228835, uint32_t(2)); }); });
(void)({ const Value t228836 = b_95610; put(self, k_95609, t228836); t228836; });
}
}
(void)({ const Value t228837 = self; const Value t228839 = get(t228837, NM(171), SITE(142912)); const Value t228840 = add(t228839, before2_95607); set(t228837, NM(171), t228840, SITE(142913)); t228840; });
return undefined;
}
// aside 128774
Value w15988(const Call& c) { Globals& G = *now_; (void)c;     Value p_95713 = c[0]; Value o_95714 = c[1]; 
return (truthy(get(p_95713, NM(1856), SITE(143065))) ? ({ const Value t229047[] = {p_95713, o_95714}; call(G.lay3_4159, undefined, t229047, uint32_t(2)); }) : listed({Value((num(get(p_95713, NM(186), SITE(143063))) * num(o_95714))), Value((num(get(p_95713, NM(126), SITE(143064))) * num(o_95714)))}));
}
// closer 131640
Value w16184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96679 = c[0]; Value F6_96680 = c[1]; 
if (truthy(({ const bool t230467 = less(get(g_96679, NM(493), SITE(144002)), Value(200.0), 0); t230467 ? Value(t230467) : get(F6_96680, NM(258), SITE(144003)); }))) {
return get(g_96679, NM(493), SITE(144004));
}
Value c2_96681 = get(self, NM(186), SITE(144005)); Value w_96682 = get(c2_96681, NM(4), SITE(144006)); double a2_96683 = ({ Value t230468 = get(g_96679, NM(103), SITE(144007)); (num(t230468) - num(get(F6_96680, NM(295), SITE(144008)))); }); Value b_96684 = ({ Value t230469 = get(g_96679, NM(103), SITE(144009)); add(t230469, get(F6_96680, NM(295), SITE(144010))); });
if (truthy(({ const Value t230472 = ({ const Value t230470 = w_96682; ({ const Value t230471[] = {Value((a2_96683 - 900.0)), b_96684, TX(492)}; invoke(t230470, NM(100), SITE(144011), t230471, uint32_t(3)); }); }); ({ const Value t230473[] = {Value(function(w16185, "", 1, {Value(a2_96683)}, 2))}; invoke(t230472, NM(73), SITE(144012), t230473, uint32_t(1)); }); }))) {
return get(g_96679, NM(493), SITE(144013));
}
Value S44_96685 = ({ const Value t230478 = ({ const Value t230476 = ({ const Value t230474 = w_96682; ({ const Value t230475[] = {Value((a2_96683 - 100.0)), add(b_96684, Value(100.0)), TX(616)}; invoke(t230474, NM(100), SITE(144014), t230475, uint32_t(3)); }); }); ({ const Value t230477[] = {Value(function(w16186, "", 1, {g_96679}, 2))}; invoke(t230476, NM(70), SITE(144015), t230477, uint32_t(1)); }); }); ({ const Value t230479[] = {Value(function(w16187, "", 1, {c2_96681}, 2))}; invoke(t230478, NM(16), SITE(144016), t230479, uint32_t(1)); }); });
for (Walk t230480(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t230480.next();) { Value z_96694 = t230480.now();
if (((less(z_96694, Value((num(get(g_96679, NM(493), SITE(144017))) - 20.0)), 0) && !truthy(({ const Value t230481 = S44_96685; ({ const Value t230482[] = {Value(function(w16189, "", 1, {z_96694}, 2))}; invoke(t230481, NM(73), SITE(144018), t230482, uint32_t(1)); }); }))) && !f16188(z_96694, a2_96683, b_96684, c2_96681))) {
return z_96694;
}
}
return get(g_96679, NM(493), SITE(144019));
}
// function 133501
Value w16319(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97602 = c.fn->held_()[0];   
Value l_97603 = Value(array()); Value first4_97604 = (less(s2_97602, Value(0.0), 0) ? listed({TX(13830), TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841)}) : listed({TX(13842), TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13838), TX(13848), TX(13849), TX(13850), TX(13851), TX(13832)})); Value all6_97605 = listed({TX(2598), TX(3302), TX(13852), TX(12493), TX(2564), TX(13853), TX(13854), TX(13855), TX(1613), TX(13853)});
double X_97606 = (less(s2_97602, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97607 = TX(2);
{ double i_97608 = 0.0;
for (; (X_97606 < 1700.0); (i_97608 = (i_97608 + 1.0))) {
{
const Value t232004 = listOf(({ const Value t232003 = ({ Value t232000; t232000 = ({ const Value t232001 = element(first4_97604, i_97608); if (t232001.none()) goto L231999; ({ const Value t232002[] = {TX(1)}; invoke(t232001, NM(20), SITE(144834), t232002, uint32_t(1)); }); }); L231999: t232000; }); truthy(t232003) ? t232003 : Value(array()); })); Value k_97609 = element(t232004, 0.0); Value w_97610 = element(t232004, 1.0);
if (!truthy(k_97609)) {
{
double e_97611 = double(i32(({ Value t232006 = ({ const Value t232005[] = {Value(86.0), Value(i_97608), add(s2_97602, Value(2.0))}; call(G.hash_268, undefined, t232005, uint32_t(3)); }); (num(t232006) * num(lengthOf(all6_97605, SITE(144835)))); })) | i32(0.0));
if (({ Value t232007 = element(all6_97605, e_97611); equal(t232007, was_97607); })) {
(void)(e_97611 = ({ double t232008 = (e_97611 + 3.0); Jmod(t232008, num(lengthOf(all6_97605, SITE(144836)))); }));
}
(void)(k_97609 = element(all6_97605, e_97611));
(void)(w_97610 = Value((15.0 + (25.0 * num(({ const Value t232009[] = {Value(87.0), Value(i_97608), add(s2_97602, Value(2.0))}; call(G.hash_268, undefined, t232009, uint32_t(3)); }))))));
}
}
(void)({ const Value t232010 = l_97603; ({ const Value t232011[] = {listed({Value(X_97606), Value(({ double t232012 = X_97606; (t232012 + num(w_97610)); })), k_97609})}; invoke(t232010, NM(2), SITE(144837), t232011, uint32_t(1)); }); });
(void)(X_97606 = ({ double t232013 = X_97606; (t232013 + num(w_97610)); }));
(void)(was_97607 = k_97609);
}
} }
return l_97603;
}
// function 135152
Value w16416(const Call& c) { (void)c;   const Value s2_98138 = c.fn->held_()[0];  Value a2_98145 = c[0]; Value b_98146 = c[1]; 
return Value(({ double t233725 = std::fabs((num(get(a2_98145, NM(477), SITE(145717))) - num(s2_98138))); (t233725 - std::fabs((num(get(b_98146, NM(477), SITE(145718))) - num(s2_98138)))); }));
}
// nevada 135688
Value w16440(const Call& c) { (void)c;     Value R6_98232 = c[0]; 
return (truthy(get(R6_98232, NM(821), SITE(145755))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98232, NM(1662), SITE(145754)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 136680
Value w16650(const Call& c) { (void)c;   const Value o_99301 = c.fn->held_()[0]; const double e_99305 = num(c.fn->held_()[1]);  Value f3_99316 = c[0]; 
return add(({ const Value t235532[] = {f3_99316}; call(o_99301, undefined, t235532, uint32_t(1)); }), Value(e_99305));
}
// tram 136729
Value w16675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99402 = c[0]; Value h4_99403 = c[1]; Value Q6_99404 = c[2]; Value l_99405 = c[3]; const Value t235614 = c[4]; needObject(t235614); Value z_99406 = get(t235614, NM(493), SITE(146891)); 
if (less(get(Q6_99404, NM(271), SITE(146892)), Value(0.0), 1)) {
return undefined;
}
const Value t235615 = k_99402; needObject(t235615); Value band7_99407 = get(t235615, NM(417), SITE(146893)); Value fine2_99408 = get(t235615, NM(285), SITE(146894)); Value m3_99409 = ({ const Value t235616 = l_99405; ({ const Value t235617[] = {Value(function(w16676, "", 1, {h4_99403}, 2))}; invoke(t235616, NM(70), SITE(146895), t235617, uint32_t(1)); }); });
if (less(lengthOf(m3_99409, SITE(146896)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235618(listed({Value((-G.TRACK2_4492)), Value(G.TRACK2_4492)})); t235618.next();) { Value e_99411 = t235618.now();
{
Value o_99412 = Value(function(w16677, "o", 1, {Q6_99404, z_99406, e_99411, self}, 2));
if (!truthy(fine2_99408)) {
{
(void)({ const Value t235619[] = {m3_99409, Value(function(w16678, "", 1, {o_99412}, 2)), Value(0.14), Value(function(w16679, "", 1, {o_99412}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3444), SITE(146897))}; call(band7_99407, undefined, t235619, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235620[] = {m3_99409, Value(function(w16680, "", 1, {o_99412}, 2)), Value(0.13), Value(function(w16681, "", 1, {o_99412}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3444), SITE(146898))}; call(band7_99407, undefined, t235620, uint32_t(7)); });
for (Walk t235621(listed({Value((-0.72)), Value(0.72)})); t235621.next();) { Value x_99418 = t235621.now();
(void)({ const Value t235622[] = {m3_99409, Value(function(w16682, "", 1, {o_99412, x_99418}, 2)), Value(0.15), Value(function(w16683, "", 1, {o_99412, x_99418}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3444), SITE(146899))}; call(band7_99407, undefined, t235622, uint32_t(7)); });
}
}
}
return undefined;
}
// function 136744
Value w16685(const Call& c) { (void)c;   const Value h4_99422 = c.fn->held_()[0];  Value s2_99431 = c[0]; 
return Value((less(s2_99431, add(get(h4_99422, NM(60), SITE(146919)), Value(8.0)), 1) && less(s2_99431, Value((num(get(h4_99422, NM(129), SITE(146920))) - 8.0)), 0)));
}
// P15 136758
Value f16689(Value e_99460, double r4_99461, double u_99462, Value pt_99448, Value f3_99456, Value o_99457) { 
Value p_99463 = ({ const Value t235684[] = {f3_99456, add(o_99457, Value(((std::sin(num(e_99460)) * r4_99461) * 0.5))), Value(u_99462)}; call(pt_99448, undefined, t235684, uint32_t(3)); }); double d_99464 = (std::cos(num(e_99460)) * r4_99461);
return listed({({ Value t235685 = element(p_99463, 0.0); add(t235685, Value((num(get(f3_99456, NM(126), SITE(146946))) * d_99464))); }), element(p_99463, 1.0), Value(({ Value t235686 = element(p_99463, 2.0); (num(t235686) - (num(get(f3_99456, NM(186), SITE(146947))) * d_99464)); }))});
}
// function 136795
Value w16699(const Call& c) { (void)c;   const Value o_99517 = c.fn->held_()[0];  Value f3_99529 = c[0]; 
return Value((num(({ const Value t235762[] = {f3_99529}; call(o_99517, undefined, t235762, uint32_t(1)); })) - 3.4));
}
// f0 141284
Value w16961(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100566 = c.fn->held_()[0]; const Value z_100568 = c.fn->held_()[1];  Value X_100582 = c[0]; 
return (less(side8_100566, Value(0.0), 0) ? ({ const Value t237888 = self; ({ const Value t237889[] = {X_100582, z_100568}; invoke(t237888, NM(12), SITE(148706), t237889, uint32_t(2)); }); }) : ({ const Value t237890 = self; ({ const Value t237891[] = {X_100582, z_100568}; invoke(t237890, NM(595), SITE(148707), t237891, uint32_t(2)); }); }));
}
// line10 141665
Value w17018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_100914 = c.fn->held_()[0]; const Value w_100913 = c.fn->held_()[1]; const Value ox_100917 = c.fn->held_()[2]; const Value oy_100918 = c.fn->held_()[3]; const Value oz_100919 = c.fn->held_()[4]; const Value stops2_100932 = c.fn->held_()[5]; const Value tun_100929 = c.fn->held_()[6];  Value s2_100960 = c[0]; 
Value p_100961 = ({ const Value t238958 = T6_100914; ({ const Value t238959[] = {s2_100960, Value(object())}; invoke(t238958, NM(81), SITE(149615), t238959, uint32_t(2)); }); }); Value q2_100962 = ({ const Value t238960 = w_100913; ({ const Value t238961[] = {s2_100960}; invoke(t238960, NM(497), SITE(149616), t238961, uint32_t(1)); }); });
return ({ Obj* t238962 = object(13); t238962->put(NM(103), s2_100960); copyInto(t238962, ({ const Value t238963 = T6_100914; ({ const Value t238964[] = {s2_100960, Value(object())}; invoke(t238963, NM(1192), SITE(149617), t238964, uint32_t(2)); }); })); t238962->put(NM(7), Value((num(get(p_100961, NM(7), SITE(149618))) - num(ox_100917)))); t238962->put(NM(8), Value((num(get(p_100961, NM(8), SITE(149619))) - num(oy_100918)))); t238962->put(NM(493), Value((num(get(p_100961, NM(493), SITE(149620))) - num(oz_100919)))); t238962->put(NM(186), Value(std::cos(num(get(p_100961, NM(60), SITE(149621)))))); t238962->put(NM(126), Value(std::sin(num(get(p_100961, NM(60), SITE(149622)))))); t238962->put(NM(542), get(p_100961, NM(8), SITE(149623))); t238962->put(NM(806), q2_100962); t238962->put(NM(1070), Value((num(({ const Value t238965[] = {q2_100962}; call(G.farOf_299, undefined, t238965, uint32_t(1)); })) - 30.0))); t238962->put(NM(1788), ({ double t238970 = (30.0 - num(({ const Value t238966[] = {q2_100962}; call(G.nearOf_298, undefined, t238966, uint32_t(1)); }))); add(Value(t238970), (truthy(f17016(s2_100960, stops2_100932)) ? ({ const Value t238967 = self; ({ const Value t238968[] = {f17016(s2_100960, stops2_100932), s2_100960, Value((30.0 - num(({ const Value t238969[] = {q2_100962}; call(G.nearOf_298, undefined, t238969, uint32_t(1)); }))))}; invoke(t238967, NM(1529), SITE(149624), t238968, uint32_t(3)); }); }) : Value(0.0))); })); t238962->put(NM(1072), Value((30.0 - num(({ const Value t238971[] = {q2_100962}; call(G.nearOf_298, undefined, t238971, uint32_t(1)); }))))); t238962->put(NM(1795), f17012(s2_100960, tun_100929)); Value{t238962}; });
}
// function 141942
Value w17062(const Call& c) { (void)c;   const Value X2_101176 = c.fn->held_()[0]; const Value r4_101177 = c.fn->held_()[1];  Value q2_101179 = c[0]; 
return Value((less(X2_101176, Value((num(get(q2_101179, NM(103), SITE(149833))) - num(r4_101177))), 1) && less(X2_101176, add(get(q2_101179, NM(101), SITE(149834)), r4_101177), 0)));
}
// function 141965
Value w17075(const Call& c) { (void)c;   const Value X2_101194 = c.fn->held_()[0]; const Value r4_101195 = c.fn->held_()[1];  Value q2_101199 = c[0]; 
return Value(({ double t239190 = std::fabs((num(X2_101194) - num(get(q2_101199, NM(103), SITE(149861))))); less(Value(t239190), add(Value(60.0), r4_101195), 0); }));
}
// function 141993
Value w17080(const Call& c) { (void)c;     Value i_101213 = c[0]; 
return Value(equal(get(i_101213, NM(83), SITE(149873)), TX(644)));
}
// U2 142166
Value f17107(Value q2_101342, Box* h4_101328) { 
return listed({element(q2_101342, 0.0), ({ Value t239449 = element(q2_101342, 1.0); add(t239449, h4_101328->v); }), element(q2_101342, 2.0)});
}
// function 142300
Value w17137(const Call& c) { (void)c;   const Value i_101496 = c.fn->held_()[0]; const Value s2_101497 = c.fn->held_()[1]; const Value f3_101499 = c.fn->held_()[2];  Value o_101501 = c[0]; 
return Value(((!equal(o_101501, i_101496) && less(get(o_101501, NM(103), SITE(150396)), Value(Jmax(num(s2_101497), num(f3_101499))), 0)) && less(get(o_101501, NM(101), SITE(150397)), Value(Jmin(num(s2_101497), num(f3_101499))), 1)));
}
// run9 143032
double f17233(double d_102189) { 
return (1.0 + (d_102189 * 1.5));
}
// great2 143336
Value w17274(const Call& c) { (void)c;     Value e_102483 = c[0]; 
return Value((equal(get(e_102483, NM(83), SITE(152455)), TX(1797)) || equal(get(e_102483, NM(83), SITE(152456)), TX(1801))));
}
// function 145320
Value w17395(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_102977 = c.fn->held_()[0];  Value x_102981 = c[0]; 
return ({ const Value t242953[] = {x_102981, tail4_102977}; call(G.at13_4765, undefined, t242953, uint32_t(2)); });
}
// stopWay 146072
Value w17480(const Call& c) { (void)c;     Value d_103269 = c[0]; Value chute2_103270 = c[1]; Value t243762 = c[2]; if (t243762.undef()) t243762 = Value(1.0); Value more8_103271 = t243762; Value t243763 = c[3]; if (t243763.undef()) t243763 = Value(1.0); Value hold4_103272 = t243763; 
double v0_103273 = (num(get(d_103269, NM(2023), SITE(154299))) / 3.6); double way4_103274 = (Jmax(5.0, (less(more8_103271, Value(1.03), 1) ? ({ double t243764 = ((num(get(d_103269, NM(2024), SITE(154300))) * num(more8_103271)) - (0.45 * v0_103273)); (t243764 * (0.8 + (0.2 * num(more8_103271)))); }) : (({ double t243765 = (num(get(d_103269, NM(2024), SITE(154301))) - 10.0); (t243765 - ((truthy(chute2_103270) ? 1.2 : 0.4) * v0_103273)); }) / 1.2))) / Jmin(1.0, num(hold4_103272)));
return Value(function(w17481, "", 1, {Value(way4_103274), chute2_103270, Value(v0_103273)}, 2));
}
// unlit 147819
Value w17608(const Call& c) { (void)c;     Value o_104089 = c[0]; 
return Value((equal(get(o_104089, NM(442), SITE(155867)), Value(1.0)) || equal(get(o_104089, NM(442), SITE(155868)), Value(true))));
}
// pair 148104
Value w17640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104295 = c[0]; Value P15_104296 = c[1]; Value l_104297 = c[2]; Value z_104298 = c[3]; Value r4_104299 = c[4]; Value c2_104300 = c[5]; Value a2_104301 = c[6]; Value run9_104302 = c[7]; 
for (Walk t246376(((std::fabs(num(get(l_104297, NM(7), SITE(156583)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104297, NM(7), SITE(156581)), Value((-num(get(l_104297, NM(7), SITE(156582)))))}))); t246376.next();) { Value x_104303 = t246376.now();
{
Value p_104304 = ({ const Value t246377[] = {x_104303, get(l_104297, NM(8), SITE(156584)), z_104298}; call(P15_104296, undefined, t246377, uint32_t(3)); });
(void)({ const Value t246378 = A3_104295; ({ const Value t246379[] = {p_104304, r4_104299, c2_104300, a2_104301}; invoke(t246378, NM(1044), SITE(156585), t246379, uint32_t(4)); }); });
if (truthy(run9_104302)) {
(void)({ const Value t246380 = A3_104295; ({ const Value t246381[] = {p_104304, Value(Jmin(0.16, (num(r4_104299) * 0.26))), c2_104300, Value((num(a2_104301) * 0.8)), run9_104302}; invoke(t246380, NM(1584), SITE(156586), t246381, uint32_t(5)); }); });
}
}
}
return undefined;
}
// wall6 148418
Value f17671(Value h4_104486, double lo_104487, Value hi_104488, double u0_104489, double u1_104490, double near14_104479, Value X_104473, Value Y_104474, Value x_104471, Value F6_104475, Value R6_104472) { Globals& G = *now_; if (missing(u0_104489)) u0_104489 = 0.0; if (missing(u1_104490)) u1_104490 = 1.0; 
double d1_104491 = f17669(element(h4_104486, 0.0), R6_104472); double d0_104492 = Jmax(near14_104479, f17669(element(h4_104486, 1.0), R6_104472));
if ((d1_104491 <= (d0_104492 + 0.2))) {
return undefined;
}
Value p_104493 = ({ const Value t246798[] = {Value(d0_104492), Value(d1_104491), Value(u0_104489)}; call(G.mix3_265, undefined, t246798, uint32_t(3)); }); Value q2_104494 = ({ const Value t246799[] = {Value(d0_104492), Value(d1_104491), Value(u1_104490)}; call(G.mix3_265, undefined, t246799, uint32_t(3)); }); Value Z7_104495 = ({ Value t246800 = f17670(element(h4_104486, 2.0), R6_104472); add(t246800, Value((num(element(h4_104486, 2.0)) * 6.4))); }); Value x02_104496 = ({ const Value t246801[] = {Z7_104495, p_104493}; call(X_104473, undefined, t246801, uint32_t(2)); }); Value x12_104497 = ({ const Value t246802[] = {Z7_104495, q2_104494}; call(X_104473, undefined, t246802, uint32_t(2)); }); Value y02_104498 = ({ const Value t246803[] = {p_104493}; call(Y_104474, undefined, t246803, uint32_t(1)); }); Value y12_104499 = ({ const Value t246804[] = {q2_104494}; call(Y_104474, undefined, t246804, uint32_t(1)); });
(void)({ const Value t246805 = x_104471; ({ const Value t246806[] = {x02_104496, add(y02_104498, Value(((lo_104487 * num(F6_104475)) / num(p_104493))))}; invoke(t246805, NM(326), SITE(156880), t246806, uint32_t(2)); }); });
(void)({ const Value t246807 = x_104471; ({ const Value t246808[] = {x12_104497, add(y12_104499, Value(((lo_104487 * num(F6_104475)) / num(q2_104494))))}; invoke(t246807, NM(276), SITE(156881), t246808, uint32_t(2)); }); });
(void)({ const Value t246809 = x_104471; ({ const Value t246810[] = {x12_104497, add(y12_104499, Value(((num(hi_104488) * num(F6_104475)) / num(q2_104494))))}; invoke(t246809, NM(276), SITE(156882), t246810, uint32_t(2)); }); });
(void)({ const Value t246811 = x_104471; ({ const Value t246812[] = {x02_104496, add(y02_104498, Value(((num(hi_104488) * num(F6_104475)) / num(p_104493))))}; invoke(t246811, NM(276), SITE(156883), t246812, uint32_t(2)); }); });
(void)({ const Value t246813 = x_104471; invoke(t246813, NM(277), SITE(156884), nullptr, uint32_t(0)); });
return undefined;
}
// settle 148941
Value w17708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t247141 = c[0]; if (t247141.undef()) t247141 = Value(9000.0); Value ms_104658 = t247141; 
Value t_104659 = ({ const Value t247142 = global(NM(218), SITE(157121)); invoke(t247142, NM(219), SITE(157122), nullptr, uint32_t(0)); }); Value M7_104660 = get(self, NM(173), SITE(157123));
do {
{
(void)({ const Value t247143 = M7_104660; ({ const Value t247144[] = {Value(1000000000.0), Value(200.0)}; invoke(t247143, NM(681), SITE(157124), t247144, uint32_t(2)); }); });
}
} while (truthy(({ const Value t247147 = ({ const Value t247145 = get(M7_104660, NM(147), SITE(157125)); truthy(t247145) ? t247145 : lengthOf(get(M7_104660, NM(806), SITE(157126)), SITE(157127)); }); !truthy(t247147) ? t247147 : Value(less(Value((num(({ const Value t247146 = global(NM(218), SITE(157128)); invoke(t247146, NM(219), SITE(157129), nullptr, uint32_t(0)); })) - num(t_104659))), ms_104658, 0)); })));
return undefined;
}
// function 149253
Value w17738(const Call& c) { (void)c;   const Value ex_104722 = c.fn->held_()[0]; const Value ez_104724 = c.fn->held_()[1]; const Value gl_104693 = c.fn->held_()[2];  Value q2_104831 = c[0]; Value a2_104832 = c[1]; Value n3_104833 = c[2]; 
Value step5_104834 = ((({ double t248052 = (num(get(q2_104831, NM(7), SITE(158014))) - num(ex_104722)); Jhypot(t248052, (num(get(q2_104831, NM(493), SITE(158015))) - num(ez_104724))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_104833) / 72.0)) * 6.0))) : n3_104833);
{ Value e_104835 = n3_104833;
for (; less(e_104835, Value(0.0), 1); (void)(e_104835 = Value((num(e_104835) - num(step5_104834))))) {
{
double c3_104836 = Jmin(num(step5_104834), num(e_104835));
(void)({ const Value t248054 = gl_104693; ({ const Value t248055[] = {get(q2_104831, NM(552), SITE(158016)), Value((num(add(a2_104832, e_104835)) - c3_104836)), Value(c3_104836)}; invoke(t248054, NM(451), SITE(158017), t248055, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 149294
Value w17746(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104688 = c.fn->held_()[0]; const Value lit8_104738 = c.fn->held_()[1];   
return f4364(self, st6_104688, lit8_104738);
}
// css7 150364
Value w17857(const Call& c) { (void)c;     Value q2_105564 = c[0]; Value a2_105565 = c[1]; 
return glue({TX(218), ({ const Value t249792 = q2_105564; ({ const Value t249793[] = {Value(function(w17858, "", 1, {}, 2))}; invoke(t249792, NM(16), SITE(159646), t249793, uint32_t(1)); }); }), TX(1), a2_105565, TX(22)});
}
// function 150364
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value v_105566 = c[0]; 
return Value(Jround(num(({ const Value t249794[] = {v_105566, Value(0.0), Value(255.0)}; call(G.clamp16_4986, undefined, t249794, uint32_t(3)); }))));
}
// lit8 150879
Value f17888(double v_105915, Value L5_105887) { 
return ({ const Value t250568 = ({ const Value t250566 = L5_105887; ({ const Value t250567[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t250566, NM(193), SITE(160246), t250567, uint32_t(1)); }); }); ({ const Value t250569[] = {Value(function(w17889, "", 1, {Value(v_105915), L5_105887}, 2))}; invoke(t250568, NM(16), SITE(160247), t250569, uint32_t(1)); }); });
}
// function 153623
Value w18069(const Call& c) { (void)c;   const Value x_106988 = c.fn->held_()[0]; const Value P15_106996 = c.fn->held_()[1]; const Value k_106991 = c.fn->held_()[2]; const Value hx7_107001 = c.fn->held_()[3]; const double C1_106999 = num(c.fn->held_()[4]); const double S110_107000 = num(c.fn->held_()[5]); const double hy2_107002 = num(c.fn->held_()[6]);  Value p_107014 = c[0]; Value i_107015 = c[1]; 
return ({ const Value t253760 = x_106988; ({ Arr* t253761 = array(1); spread(t253761, f18067(p_107014, 0.0, P15_106996, k_106991, hx7_107001, C1_106999, S110_107000, hy2_107002)); const Value t253761r = invoke(t253760, NM(276), SITE(162840), t253761->a, uint32_t(t253761->n)); keep(t253761); t253761r; }); });
}
// draw 154812
Value w18156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107633 = c[0]; Value box11_107634 = c[1]; Value st6_107635 = c[2]; Value q2_107636 = c[3]; Value flat12_107637 = c[4]; 
Value on14_107638 = ({ const bool t255349 = less(get(self, NM(152), SITE(164268)), Value(1.0), 3); !t255349 ? Value(t255349) : ({ const Value t255348 = self; invoke(t255348, NM(1526), SITE(164269), nullptr, uint32_t(0)); }); }); Value r4_107639 = (truthy(on14_107638) ? ({ const Value t255350 = self; ({ const Value t255351[] = {x_107633, box11_107634, st6_107635, q2_107636}; invoke(t255350, NM(682), SITE(164270), t255351, uint32_t(4)); }); }) : null);
(void)({ const bool t255352 = !!truthy(r4_107639); set(self, NM(446), Value(t255352), SITE(164271)); t255352; });
if (truthy(r4_107639)) {
return r4_107639;
}
Value f3_107640 = call(flat12_107637, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107638)) {
(void)({ const Value t255353 = self; ({ const Value t255354[] = {x_107633, box11_107634, st6_107635, q2_107636}; invoke(t255353, NM(682), SITE(164272), t255354, uint32_t(4)); }); });
}
return f3_107640;
}
// setCar 155041
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107785 = c[0]; Value car3_107786 = c[1]; Value track3_107787 = c[2]; 
if (truthy(get(self, NM(3859), SITE(164730)))) {
(void)({ const double t255805 = 0.0; set(get(self, NM(3859), SITE(164731)), NM(126), Value(t255805), SITE(164732)); t255805; });
}
(void)({ const Value t255806 = i_107785; set(self, NM(495), t255806, SITE(164733)); t255806; });
(void)({ const Value t255807 = car3_107786; set(self, NM(1141), t255807, SITE(164734)); t255807; });
(void)({ const Value t255808 = track3_107787; set(self, NM(1561), t255808, SITE(164735)); t255808; });
(void)({ const Value t255810 = ({ const Value t255809[] = {i_107785}; call(G.shape11_5116, undefined, t255809, uint32_t(1)); }); set(self, NM(83), t255810, SITE(164736)); t255810; });
(void)({ const double t255811 = 0.0; set(self, NM(2449), Value(t255811), SITE(164737)); t255811; });
(void)({ const Value t255812 = get(self, NM(2216), SITE(164738)); ({ const Value t255813[] = {i_107785, ({ Obj* t255814 = object(2); copyInto(t255814, car3_107786); t255814->put(NM(1561), track3_107787); Value{t255814}; })}; invoke(t255812, NM(2537), SITE(164739), t255813, uint32_t(2)); }); });
return undefined;
}
// clamp26 157594
Value w18414(const Call& c) { (void)c;     Value x_108652 = c[0]; Value t258756 = c[1]; if (t258756.undef()) t258756 = Value(0.0); Value a2_108653 = t258756; Value t258757 = c[2]; if (t258757.undef()) t258757 = Value(1.0); Value b_108654 = t258757; 
return (less(x_108652, a2_108653, 0) ? a2_108653 : (less(x_108652, b_108654, 1) ? b_108654 : x_108652));
}
// start 158554
Value w18504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109070 = call(G.net3_5178, undefined, nullptr, uint32_t(0));
(void)({ const Value t259820 = ({ const Value t259819 = ({ const Value t259818 = TX(2); set(self, NM(2333), t259818, SITE(168667)); t259818; }); set(self, NM(3956), t259819, SITE(168668)); t259819; }); set(self, NM(2831), t259820, SITE(168669)); t259820; });
(void)({ const Value t259822 = ({ const Value t259821 = get(self, NM(60), SITE(168670)); invoke(t259821, NM(3959), SITE(168671), nullptr, uint32_t(0)); }); set(self, NM(91), t259822, SITE(168672)); t259822; });
if (!truthy(({ const Value t259823 = n3_109070; ({ const Value t259824[] = {get(self, NM(91), SITE(168673)), Value(equal(get(self, NM(2536), SITE(168674)), TX(14298)))}; invoke(t259823, NM(137), SITE(168675), t259824, uint32_t(2)); }); }))) {
{
(void)({ const Value t259825 = TX(14300); set(self, NM(2831), t259825, SITE(168676)); t259825; });
return undefined;
}
}
if (equal(get(self, NM(2536), SITE(168677)), TX(14298))) {
(void)({ const Value t259826 = n3_109070; invoke(t259826, NM(2427), SITE(168678), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259827 = n3_109070; invoke(t259827, NM(3960), SITE(168679), nullptr, uint32_t(0)); });
(void)({ const Value t259828 = n3_109070; ({ const Value t259829[] = {Value(true)}; invoke(t259828, NM(2193), SITE(168680), t259829, uint32_t(1)); }); });
}
}
return undefined;
}
// greet 159139
Value w18554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109238 = get(self, NM(4008), SITE(169472));
if (!truthy(get(self, NM(4007), SITE(169473)))) {
return undefined;
}
(void)({ const bool t260490 = false; set(self, NM(4007), Value(t260490), SITE(169474)); t260490; });
(void)({ const Value t260491 = self; ({ const Value t260492[] = {Value((0.1 + (0.2 * num(L5_109238))))}; invoke(t260491, NM(3671), SITE(169475), t260492, uint32_t(1)); }); });
if (truthy(get(self, NM(4013), SITE(169476)))) {
(void)({ const Value t260493 = self; ({ const Value t260494[] = {Value(0.45), Value(0.0), listed({TX(1179), TX(1428), TX(1399)}), made(SHAPE(2570), {Value(0.2), Value(1.2)})}; invoke(t260493, NM(4010), SITE(169477), t260494, uint32_t(4)); }); });
} else {
if (less(L5_109238, Value(0.85), 1)) {
{
(void)({ const Value t260495 = self; ({ const Value t260496[] = {Value(0.6), Value(0.0), listed({TX(1236), TX(1428), TX(1672)}), made(SHAPE(2570), {Value(0.35), Value(1.0)})}; invoke(t260495, NM(4010), SITE(169478), t260496, uint32_t(4)); }); });
(void)({ const Value t260497 = self; ({ const Value t260498[] = {Value(0.5), Value(0.0), TX(14410), made(SHAPE(2567), {Value(2.5)})}; invoke(t260497, NM(4010), SITE(169479), t260498, uint32_t(4)); }); });
}
} else {
if (less(L5_109238, Value(0.5), 1)) {
(void)({ const Value t260499 = self; ({ const Value t260500[] = {Value(0.25), Value(0.0), listed({TX(1428), TX(1672), TX(14410)}), made(SHAPE(2570), {Value(0.1), Value(1.2)})}; invoke(t260499, NM(4010), SITE(169480), t260500, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 159574
Value w18603(const Call& c) { (void)c;   const Value young2_109394 = c.fn->held_()[0];  Value o_109406 = c[0]; 
return ({ const Value t261270[] = {element(o_109406, 0.0)}; call(young2_109394, undefined, t261270, uint32_t(1)); });
}
// function 159999
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109620 = c[0]; 
return Value(({ double t262343 = ({ Value t262342 = ({ const Value t262341[] = {e_109620, TX(14450), TX(2100), TX(14453), TX(14451)}; call(G.at16_5343, undefined, t262341, uint32_t(5)); }); (num(t262342) * num(get(e_109620, NM(607), SITE(170990)))); }); (t262343 * (equal(get(e_109620, NM(650), SITE(170991)), TX(14453)) ? 0.6 : 1.0)); }));
}
// function 160024
Value w18746(const Call& c) { (void)c;     Value e_109643 = c[0]; 
return Value((({ Value t262481 = ({ Value t262479 = ({ const Value t262475 = e_109643; ({ const Value t262476[] = {TX(34)}; invoke(t262475, NM(81), SITE(171057), t262476, uint32_t(1)); }); }); add(t262479, Value((0.4 * num(({ const Value t262477 = e_109643; ({ const Value t262478[] = {TX(628)}; invoke(t262477, NM(81), SITE(171058), t262478, uint32_t(1)); }); }))))); }); (num(t262481) * num(({ Value t262480 = get(e_109643, NM(607), SITE(171059)); add(t262480, Value((0.7 * num(get(e_109643, NM(426), SITE(171060)))))); }))); }) * 0.7));
}
// function 160078
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value e_109693 = c[0]; 
return Value((({ double t262904 = ({ Value t262902 = ({ const Value t262900[] = {e_109693, TX(601), TX(547), TX(14478), TX(14449), TX(14477), TX(2108)}; call(G.at16_5343, undefined, t262900, uint32_t(7)); }); (num(t262902) * num(({ const Value t262901[] = {e_109693, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5344, undefined, t262901, uint32_t(4)); }))); }); (t262904 * num(({ const Value t262903[] = {e_109693}; call(G.mild_5347, undefined, t262903, uint32_t(1)); }))); }) * 0.4));
}
// warm15 160123
Value w18840(const Call& c) { Globals& G = *now_; (void)c;     Value e_109739 = c[0]; 
return ({ const Value t263168[] = {get(e_109739, NM(490), SITE(171376)), Value(25.0), Value(30.0)}; call(G.up3_5341, undefined, t263168, uint32_t(3)); });
}
// function 160144
Value w18851(const Call& c) { Globals& G = *now_; (void)c;     Value e_109751 = c[0]; 
return Value(({ Value t263190 = get(e_109751, NM(1063), SITE(171387)); (num(t263190) * num(({ const Value t263188 = ({ const Value t263187[] = {Value(8.6), Value(16.4)}; call(G.run6_5360, undefined, t263187, uint32_t(2)); }); ({ const Value t263189[] = {e_109751}; call(t263188, undefined, t263189, uint32_t(1)); }); }))); }));
}
// function 160274
Value w18929(const Call& c) { (void)c;     Value e_109834 = c[0]; 
return Value((({ Value t263664 = ({ const Value t263660 = e_109834; ({ const Value t263661[] = {TX(13077), TX(179)}; invoke(t263660, NM(81), SITE(171623), t263661, uint32_t(2)); }); }); (num(t263664) * num(({ const Value t263662 = e_109834; ({ const Value t263663[] = {Value((-1.0)), Value(4.0)}; invoke(t263662, NM(651), SITE(171624), t263663, uint32_t(2)); }); }))); }) * 1.4));
}
// function 160281
Value w18936(const Call& c) { (void)c;     Value e_109841 = c[0]; 
return Value((({ Value t263702 = ({ Value t263698 = get(e_109841, NM(607), SITE(171643)); add(t263698, Value((0.5 * num(get(e_109841, NM(4076), SITE(171644)))))); }); (num(t263702) * num(({ Value t263701 = ({ const Value t263699 = e_109841; ({ const Value t263700[] = {TX(24), TX(2100)}; invoke(t263699, NM(81), SITE(171645), t263700, uint32_t(2)); }); }); add(t263701, Value((0.5 * double(equal(get(e_109841, NM(650), SITE(171646)), TX(14453)))))); }))); }) * 0.55));
}
// function 160326
Value w18977(const Call& c) { (void)c;     Value e_109882 = c[0]; 
return Value((({ double t263972 = ({ Value t263969 = ({ const Value t263964 = e_109882; ({ const Value t263965[] = {TX(492), TX(2238), TX(646)}; invoke(t263964, NM(81), SITE(171800), t263965, uint32_t(3)); }); }); (num(t263969) * num(({ Value t263968 = ({ const Value t263966 = e_109882; ({ const Value t263967[] = {Value((-4.0)), Value(1.0)}; invoke(t263966, NM(651), SITE(171801), t263967, uint32_t(2)); }); }); add(t263968, Value((0.12 * num(get(e_109882, NM(607), SITE(171802)))))); }))); }); (t263972 * num(add(Value(0.3), ({ const Value t263970 = e_109882; ({ const Value t263971[] = {Value(40.0), Value(220.0)}; invoke(t263970, NM(678), SITE(171803), t263971, uint32_t(2)); }); })))); }) * 1.1));
}
// recall 161495
Value w19148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110433 = c[0]; 
(void)({ const Value t266205 = get(self, NM(4116), SITE(173793)); ({ const Value t266206[] = {k_110433}; invoke(t266205, NM(2), SITE(173794), t266206, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4116), SITE(173795)), SITE(173796)), Value(2.0), 1)) {
(void)({ const Value t266207 = get(self, NM(4116), SITE(173797)); invoke(t266207, NM(224), SITE(173798), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162599
Value w19294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_110982 = c[0]; 
return Value((1.0 + (({ Value t267916 = get(get(self, NM(76), SITE(175358)), NM(110), SITE(175359)); (num(t267916) * num(get(c2_110982, NM(110), SITE(175360)))); }) * 2.5)));
}
// function 162681
Value w19321(const Call& c) { (void)c;     Value c2_111040 = c[0]; 
return (equal(Value(kindOf(c2_111040)), TX(1960)) ? c2_111040 : get(c2_111040, NM(80), SITE(175509)));
}
// function 162728
Value w19337(const Call& c) { (void)c;     Value a2_111082 = c[0]; Value b_111083 = c[1]; 
return add(a2_111082, b_111083);
}
// pts3 163430
Value f19388(Value l_111373) { Globals& G = *now_; 
return ({ const Value t269128 = ({ const Value t269126 = ({ const Value t269125[] = {l_111373}; call(G.evened_58, undefined, t269125, uint32_t(1)); }); ({ const Value t269127[] = {Value(function(w19389, "", 2, {}, 2))}; invoke(t269126, NM(16), SITE(176381), t269127, uint32_t(1)); }); }); ({ const Value t269129[] = {Value(function(w19390, "", 1, {}, 2))}; invoke(t269128, NM(70), SITE(176382), t269129, uint32_t(1)); }); });
}
// function 164655
Value w19516(const Call& c) { (void)c;     Value v_112121 = c[0]; 
return Value((num(v_112121) * 40.0));
}
// bk 164797
Value w19535(const Call& c) { (void)c;   const Value x_112213 = c.fn->held_()[0]; const Value m3_112215 = c.fn->held_()[1]; const Value y_112214 = c.fn->held_()[2];  Value a2_112228 = c[0]; Value b_112229 = c[1]; 
return listed({add(x_112213, Value((num(add(a2_112228, Value(0.3))) * num(m3_112215)))), Value((num(y_112214) - (num(b_112229) * num(m3_112215))))});
}
// clamp29 165389
Value w19583(const Call& c) { (void)c;     Value x_112407 = c[0]; Value a2_112408 = c[1]; Value b_112409 = c[2]; 
return (less(x_112407, a2_112408, 0) ? a2_112408 : (less(x_112407, b_112409, 1) ? b_112409 : x_112407));
}
// yard 165463
Value w19592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271694 = get(self, NM(664), SITE(178613)); !truthy(t271694) ? t271694 : ({ const Value t271693[] = {get(self, NM(550), SITE(178614)), get(self, NM(442), SITE(178615))}; call(G.inYard_2016, undefined, t271693, uint32_t(2)); }); });
}
// steer 167628
Value w19768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113233 = c[0]; 
if (truthy(({ const Value t274633 = get(self, NM(2539), SITE(181597)); truthy(t274633) ? t274633 : get(self, NM(2650), SITE(181598)); }))) {
return Value(false);
}
if (truthy(get(self, NM(2639), SITE(181599)))) {
(void)(side8_113233 = Value((-num(side8_113233))));
}
if (truthy(({ const bool t274634 = !truthy(get(self, NM(500), SITE(181600))); t274634 ? Value(t274634) : get(self, NM(143), SITE(181601)); }))) {
return Value(false);
}
{
Value q3_113240 = ({ const Value t274635 = get(self, NM(1102), SITE(181602)); ({ const Value t274636[] = {side8_113233}; invoke(t274635, NM(774), SITE(181603), t274636, uint32_t(1)); }); });
if (!equal(q3_113240, null)) {
return q3_113240;
}
}
if (truthy(get(self, NM(1590), SITE(181604)))) {
return Value(false);
}
Value T6_113234 = get(({ const Value t274637[] = {get(self, NM(500), SITE(181605))}; call(G.liveOf_2681, undefined, t274637, uint32_t(1)); }), NM(827), SITE(181606)); Value H7_113235 = get(T6_113234, NM(1516), SITE(181607)); Value D11_113236 = get(self, NM(1102), SITE(181608)); Value hand7_113237 = ({ const Value t274640 = get(H7_113235, NM(220), SITE(181609)); !truthy(t274640) ? t274640 : ({ const Value t274639 = ({ const Value t274638 = get(self, NM(1850), SITE(181610)); !truthy(t274638) ? t274638 : get(self, NM(1600), SITE(181611)); }); truthy(t274639) ? t274639 : get(T6_113234, NM(1892), SITE(181612)); }); }); Value over25_113238 = (truthy(hand7_113237) ? Value(less(get(H7_113235, NM(776), SITE(181613)), Value(0.5), 1)) : ({ const Value t274641 = self; invoke(t274641, NM(1398), SITE(181614), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t274642 = less(side8_113233, Value(0.0), 0); !t274642 ? Value(t274642) : get(T6_113234, NM(1931), SITE(181615)); }))) {
return ({ const Value t274643 = T6_113234; ({ const Value t274644[] = {Value((-1.0))}; invoke(t274643, NM(774), SITE(181616), t274644, uint32_t(1)); }); });
}
Value q2_113239 = ({ const Value t274645[] = {D11_113236, side8_113233, over25_113238, hand7_113237}; call(G.wish_5482, undefined, t274645, uint32_t(4)); });
if (((equal(q2_113239, Value(false)) && less(side8_113233, Value(0.0), 1)) && !truthy(get(D11_113236, NM(639), SITE(181617))))) {
return ({ const Value t274646 = T6_113234; ({ const Value t274647[] = {Value(1.0)}; invoke(t274646, NM(774), SITE(181618), t274647, uint32_t(1)); }); });
}
if (!equal(q2_113239, null)) {
{
if (truthy(q2_113239)) {
(void)({ const bool t274648 = true; set(self, NM(2596), Value(t274648), SITE(181619)); t274648; });
}
return q2_113239;
}
}
return ({ const Value t274649 = T6_113234; ({ const Value t274650[] = {side8_113233}; invoke(t274649, NM(774), SITE(181620), t274650, uint32_t(1)); }); });
}
// word 168013
Value w19796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113385 = c[0]; 
(void)({ const Value t275329 = get(t_113385, NM(1992), SITE(182400)); set(self, NM(4245), t275329, SITE(182401)); t275329; });
if (truthy(get(self, NM(2539), SITE(182402)))) {
return (truthy(({ Value t275333; t275333 = get(({ const Value t275334 = get(self, NM(2652), SITE(182405)); if (t275334.none()) goto L275332; get(t275334, NM(150), SITE(182406)); }), NM(639), SITE(182407)); L275332: t275333; })) ? ({ const Value t275330 = get(self, NM(2652), SITE(182403)); ({ const Value t275331[] = {G.U_21}; invoke(t275330, NM(1639), SITE(182404), t275331, uint32_t(1)); }); }) : null);
}
Value g_113386 = ({ const Value t275335 = self; ({ const Value t275336[] = {Value(function(w19797, "", 1, {}, 2))}; invoke(t275335, NM(1580), SITE(182408), t275336, uint32_t(1)); }); });
return (truthy(({ Value t275341; t275341 = ({ const Value t275342 = g_113386; if (t275342.none()) goto L275340; get(t275342, NM(177), SITE(182410)); }); L275340: t275341; })) ? g_113386 : ({ const Value t275339 = ({ const Value t275337 = self; ({ const Value t275338[] = {t_113385}; invoke(t275337, NM(4246), SITE(182409), t275338, uint32_t(1)); }); }); truthy(t275339) ? t275339 : g_113386; }));
}
// wave 168972
Value w19894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_113876 = c[0]; Value o_113877 = c[1]; Value d_113878 = c[2]; 
Value a2_113879 = element(B14_113876, o_113877); Value b_113880 = element(B14_113876, add(o_113877, Value((2.0 * num(d_113878))))); Value c2_113881 = element(B14_113876, add(o_113877, Value((4.0 * num(d_113878))))); Value e_113882 = element(B14_113876, add(o_113877, Value((6.0 * num(d_113878))))); Value f3_113883 = add(a2_113879, c2_113881); double g_113884 = (num(a2_113879) - num(c2_113881)); Value h4_113885 = add(b_113880, e_113882); double i_113886 = (((num(b_113880) - num(e_113882)) * 1.414213562) - num(h4_113885)); Value t0_113887 = add(f3_113883, h4_113885); double t3_113888 = (num(f3_113883) - num(h4_113885)); double t1_113889 = (g_113884 + i_113886); double t2_113890 = (g_113884 - i_113886);
Value p_113891 = element(B14_113876, add(o_113877, d_113878)); Value q2_113892 = element(B14_113876, add(o_113877, Value((3.0 * num(d_113878))))); Value r4_113893 = element(B14_113876, add(o_113877, Value((5.0 * num(d_113878))))); Value s2_113894 = element(B14_113876, add(o_113877, Value((7.0 * num(d_113878))))); Value z13_113895 = add(r4_113893, q2_113892); double z10_113896 = (num(r4_113893) - num(q2_113892)); Value z11_113897 = add(p_113891, s2_113894); double z12_113898 = (num(p_113891) - num(s2_113894)); Value t7_113899 = add(z11_113897, z13_113895); double z5_113900 = ((z10_113896 + z12_113898) * 1.847759065); double t6_113901 = ((z5_113900 - (z10_113896 * 2.61312593)) - num(t7_113899)); double t5_113902 = (((num(z11_113897) - num(z13_113895)) * 1.414213562) - t6_113901); double t4_113903 = ((z5_113900 - (z12_113898 * 1.0823922)) - t5_113902);
(void)({ const Value t276870 = add(t0_113887, t7_113899); put(B14_113876, o_113877, t276870); t276870; });
(void)({ Value t276872 = add(o_113877, Value((7.0 * num(d_113878)))); ({ const double t276871 = (num(t0_113887) - num(t7_113899)); put(B14_113876, t276872, Value(t276871)); t276871; }); });
(void)({ const double t276873 = (t1_113889 + t6_113901); put(B14_113876, add(o_113877, d_113878), Value(t276873)); t276873; });
(void)({ const double t276874 = (t1_113889 - t6_113901); put(B14_113876, add(o_113877, Value((6.0 * num(d_113878)))), Value(t276874)); t276874; });
(void)({ const double t276875 = (t2_113890 + t5_113902); put(B14_113876, add(o_113877, Value((2.0 * num(d_113878)))), Value(t276875)); t276875; });
(void)({ const double t276876 = (t2_113890 - t5_113902); put(B14_113876, add(o_113877, Value((5.0 * num(d_113878)))), Value(t276876)); t276876; });
(void)({ const double t276877 = (t3_113888 + t4_113903); put(B14_113876, add(o_113877, Value((3.0 * num(d_113878)))), Value(t276877)); t276877; });
(void)({ const double t276878 = (t3_113888 - t4_113903); put(B14_113876, add(o_113877, Value((4.0 * num(d_113878)))), Value(t276878)); t276878; });
return undefined;
}
// function 170618
Value w20042(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114540 = c.fn->held_()[0]; const Value k_114539 = c.fn->held_()[1]; const Value q2_114537 = c.fn->held_()[2];  Value o2_114543 = c[0]; 
(void)({ const Value t278811 = rear2_114540; set(o2_114543, NM(148), t278811, SITE(186024)); t278811; });
(void)({ const Value t278812 = get(f852(k_114539, rear2_114540), NM(85), SITE(186025)); set(o2_114543, NM(85), t278812, SITE(186026)); t278812; });
if (truthy(({ const Value t278813 = G.COLOUR2_5651; ({ const Value t278814[] = {get(q2_114537, NM(193), SITE(186027))}; invoke(t278813, NM(72), SITE(186028), t278814, uint32_t(1)); }); }))) {
(void)({ const Value t278815 = get(q2_114537, NM(193), SITE(186029)); set(o2_114543, NM(193), t278815, SITE(186030)); t278815; });
}
if (truthy(({ const Value t278816 = G.COLOUR2_5651; ({ const Value t278817[] = {get(q2_114537, NM(1145), SITE(186031))}; invoke(t278816, NM(72), SITE(186032), t278817, uint32_t(1)); }); }))) {
(void)({ const Value t278818 = get(q2_114537, NM(1145), SITE(186033)); set(o2_114543, NM(1145), t278818, SITE(186034)); t278818; });
}
(void)({ const Value t278821 = (truthy(({ const Value t278819 = G.COLOUR2_5651; ({ const Value t278820[] = {get(q2_114537, NM(136), SITE(186036))}; invoke(t278819, NM(72), SITE(186037), t278820, uint32_t(1)); }); })) ? get(q2_114537, NM(136), SITE(186035)) : null); set(o2_114543, NM(136), t278821, SITE(186038)); t278821; });
return undefined;
}
// lines 172402
Value w20293(const Call& c) { (void)c;      
return listed({listed({TX(2649), TX(15677), TX(15678)}), listed({TX(2), TX(15679)}), listed({TX(2649), TX(15680), TX(113)})});
}
// tease 172532
Value w20334(const Call& c) { (void)c;      
return TX(15854);
}
// none 172544
Value w20341(const Call& c) { (void)c;      
return TX(15877);
}
// ollieDoes 173290
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value i_115116 = c[0]; Value part3_115117 = c[1]; 
return Value(((equal(part3_115117, TX(178)) || equal(part3_115117, TX(3182))) || (less(get(element(G.CARS6_5739, i_115116), NM(678), SITE(187348)), Value(1996.0), 0) && !equal(part3_115117, TX(3028)))));
}
// learn 173620
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115274 = c[0]; Value k_115275 = c[1]; 
if (!truthy(get(car3_115274, NM(2181), SITE(187544)))) {
(void)({ const Value t280128 = ({ const Value t280123[] = {({ const Value t280124[] = {({ Value t280127 = ({ const Value t280125 = get(car3_115274, NM(2200), SITE(187545)); truthy(t280125) ? t280125 : Value(0.0); }); add(t280127, Value(((100.0 - num(({ const Value t280126 = get(car3_115274, NM(2200), SITE(187546)); truthy(t280126) ? t280126 : Value(0.0); }))) * num(k_115275)))); }), Value(0.0), Value(100.0)}; call(G.clamp41_5724, undefined, t280124, uint32_t(3)); })}; call(G.r2_5725, undefined, t280123, uint32_t(1)); }); set(car3_115274, NM(2200), t280128, SITE(187547)); t280128; });
}
return undefined;
}
// function 173881
Value w20550(const Call& c) { (void)c;     Value q2_115327 = c[0]; 
return Value(equal(get(q2_115327, NM(152), SITE(187630)), TX(766)));
}
// ok 174068
Value w20621(const Call& c) { (void)c;     Value s2_115398 = c[0]; 
return Value((less(get(s2_115398, NM(2135), SITE(187730)), Value(3.0), 1) && looseEqual(get(get(s2_115398, NM(2157), SITE(187731)), NM(2326), SITE(187732)), null)));
}
// ok 174070
Value w20628(const Call& c) { (void)c;     Value s2_115401 = c[0]; 
return ({ const bool t280365 = (!truthy(get(get(s2_115401, NM(2157), SITE(187739)), NM(2326), SITE(187740))) && !truthy(get(get(s2_115401, NM(2157), SITE(187741)), NM(1188), SITE(187742)))); !t280365 ? Value(t280365) : lengthOf(get(s2_115401, NM(1512), SITE(187743)), SITE(187744)); });
}
// function 174073
Value w20645(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115412 = c.fn->held_()[0];  Value c2_115413 = c[0]; 
return ({ const bool t280398 = ({ Value t280396 = get(c2_115413, NM(80), SITE(187768)); equal(t280396, ({ Value t280393; t280393 = ({ const Value t280395 = ({ const Value t280394 = get(s2_115412, NM(244), SITE(187769)); if (t280394.none()) goto L280392; get(t280394, NM(127), SITE(187770)); }); if (t280395.none()) goto L280392; get(t280395, NM(1141), SITE(187771)); }); L280392: t280393; })); }); !t280398 ? Value(t280398) : ({ const Value t280397[] = {s2_115412, c2_115413}; call(G.fit2_5907, undefined, t280397, uint32_t(2)); }); });
}
// roadSky 175050
Value w20774(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115745 = c[0]; Value id_115746 = c[1]; 
double n3_115747 = ({ double t281659 = G.EVENINGS_5723; (t281659 - num(get(s2_115745, NM(2187), SITE(188733)))); }); Value day17_115748 = ({ const Value t281660[] = {get(s2_115745, NM(2135), SITE(188734)), Value(Jmax(0.0, n3_115747))}; call(G.yearDay_5670, undefined, t281660, uint32_t(2)); });
return made(SHAPE(2840), {TX(16234), ({ const Value t281661[] = {Value((16.8 + (3.2 * num(f20775(1.0, s2_115745, day17_115748, id_115746)))))}; call(G.r2_5725, undefined, t281661, uint32_t(1)); }), day17_115748, ({ const Value t281662[] = {s2_115745}; call(G.landSeed_5935, undefined, t281662, uint32_t(1)); }), Value(std::floor((num(f20775(2.0, s2_115745, day17_115748, id_115746)) * 1000000.0)))});
}
// u 175051
Value f20775(double k_115750, Value s2_115745, Value day17_115748, Value id_115746) { Globals& G = *now_; 
return ({ const Value t281663[] = {({ const Value t281664 = get(s2_115745, NM(492), SITE(188735)); truthy(t281664) ? t281664 : Value(1.0); }), add(day17_115748, Value((400.0 * num(get(s2_115745, NM(678), SITE(188736)))))), Value(double(i32(num(id_115746)) | i32(0.0))), Value(k_115750)}; call(G.hash_268, undefined, t281663, uint32_t(4)); });
}
// function 176264
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116029 = c[0]; 
return get(element(G.GEAR_5844, k2_116029), NM(91), SITE(189959));
}
// function 176306
Value w20936(const Call& c) { (void)c;     Value x_116076 = c[0]; 
return ({ const Value t283011 = ({ const Value t283007 = ({ const Value t283006 = get(x_116076, NM(806), SITE(190085)); !truthy(t283006) ? t283006 : Value(!truthy(get(get(x_116076, NM(806), SITE(190086)), NM(1123), SITE(190087)))); }); !truthy(t283007) ? t283007 : Value(!truthy(get(get(x_116076, NM(806), SITE(190088)), NM(127), SITE(190089)))); }); !truthy(t283011) ? t283011 : ({ const bool t283010 = !truthy(get(get(x_116076, NM(302), SITE(190090)), NM(442), SITE(190091))); t283010 ? Value(t283010) : ({ const Value t283008 = regex(TX(16307), ""); ({ const Value t283009[] = {get(get(x_116076, NM(302), SITE(190092)), NM(442), SITE(190093))}; invoke(t283008, NM(72), SITE(190094), t283009, uint32_t(1)); }); }); }); });
}
// function 176325
Value w20944(const Call& c) { (void)c;   const Value c2_116086 = c.fn->held_()[0]; const Value now4_116087 = c.fn->held_()[1]; const Value s2_116084 = c.fn->held_()[2];  Value p_116095 = c[0]; 
return ({ Value t283050 = get(p_116095, NM(186), SITE(190131)); f20941(t283050, get(p_116095, NM(126), SITE(190132)), c2_116086, now4_116087, s2_116084); });
}
// function 176337
Value w20957(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116108 = c.fn->held_()[0];  Value k2_116119 = c[0]; 
return (equal(k2_116119, TX(280)) ? ({ const Value t283180[] = {get(c2_116108, NM(495), SITE(190291)), TX(16658), get(G.SAW_5910, NM(390), SITE(190292))}; call(G.by2_5756, undefined, t283180, uint32_t(3)); }) : element(G.SAW_5910, k2_116119));
}
// pumping 176829
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6027;
}
// still 178064
Value w21226(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8362;
}
// function 178651
Value w21271(const Call& c) { (void)c;     Value p2_116831 = c[0]; 
(void)({ const Value t285070 = p2_116831; ({ const Value t285071[] = {TX(16869), TX(4301), TX(16870), Value(0.014)}; invoke(t285070, NM(550), SITE(192242), t285071, uint32_t(4)); }); });
(void)({ const Value t285072 = p2_116831; ({ const Value t285073[] = {TX(16871), Value(0.0), TX(4301), Value(0.05)}; invoke(t285072, NM(550), SITE(192243), t285073, uint32_t(4)); }); });
(void)({ const Value t285074 = p2_116831; ({ const Value t285075[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16872), Value(1.0)}; invoke(t285074, NM(61), SITE(192244), t285075, uint32_t(6)); }); });
(void)({ const Value t285076 = p2_116831; ({ const Value t285077[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2643)}; invoke(t285076, NM(61), SITE(192245), t285077, uint32_t(5)); }); });
(void)({ const Value t285078 = p2_116831; ({ const Value t285079[] = {TX(16873), Value((-0.19)), Value(0.012), Value(0.024), TX(16874)}; invoke(t285078, NM(174), SITE(192246), t285079, uint32_t(5)); }); });
(void)({ const Value t285080 = p2_116831; ({ const Value t285081[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16875), Value(1.0), Value(0.01)}; invoke(t285080, NM(61), SITE(192247), t285081, uint32_t(7)); }); });
(void)({ const Value t285082 = p2_116831; ({ const Value t285083[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4297)}; invoke(t285082, NM(61), SITE(192248), t285083, uint32_t(5)); }); });
(void)({ const Value t285084 = p2_116831; ({ const Value t285085[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4310)}; invoke(t285084, NM(61), SITE(192249), t285085, uint32_t(5)); }); });
(void)({ const Value t285086 = p2_116831; ({ const Value t285087[] = {Value(0.13), Value(0.035), Value(0.012), TX(1864)}; invoke(t285086, NM(171), SITE(192250), t285087, uint32_t(4)); }); });
(void)({ const Value t285088 = p2_116831; ({ const Value t285089[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2643), TX(4377), Value(0.008)}; invoke(t285088, NM(61), SITE(192251), t285089, uint32_t(7)); }); });
(void)({ const Value t285090 = p2_116831; ({ const Value t285091[] = {TX(13570), Value(0.055), Value(0.158), Value(0.016), TX(4134)}; invoke(t285090, NM(174), SITE(192252), t285091, uint32_t(5)); }); });
return undefined;
}
// function 178825
Value w21296(const Call& c) { (void)c;   const Value o_116906 = c.fn->held_()[0]; const double a2_116907 = num(c.fn->held_()[1]);  Value p_116908 = c[0]; 
return ({ const Value t285298 = p_116908; ({ const Value t285299[] = {Value(0.0), Value(0.0), Value(function(w21297, "", 1, {o_116906}, 2)), Value(a2_116907)}; invoke(t285298, NM(664), SITE(192393), t285299, uint32_t(4)); }); });
}
// function 180481
Value w21547(const Call& c) { (void)c;     Value c2_117434 = c[0]; 
return ({ const Value t286714 = c2_117434; ({ const Value t286715[] = {TX(1534), Value(function(w21548, "", 1, {c2_117434}, 2))}; invoke(t286714, NM(2444), SITE(193469), t286715, uint32_t(2)); }); });
}
// function 180498
Value w21554(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117444 = c[0]; 
Value d_117445 = ({ const Value t286744[] = {({ const Value t286745 = get(get(c2_117444, NM(103), SITE(193508)), NM(488), SITE(193509)); !t286745.none() ? t286745 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t286744, uint32_t(1)); }); Value x_117446 = get(c2_117444, NM(7), SITE(193510)); Value a2_117447 = ({ const Value t286746 = c2_117444; ({ const Value t286747[] = {get(get(c2_117444, NM(876), SITE(193511)), NM(12), SITE(193512))}; invoke(t286746, NM(477), SITE(193513), t286747, uint32_t(1)); }); }); Value k_117448 = get(get(c2_117444, NM(789), SITE(193514)), NM(152), SITE(193515));
(void)({ const Value t286748 = glue({TX(17081), Value((0.16 * num(d_117445))), TX(22)}); set(x_117446, NM(27), t286748, SITE(193516)); t286748; });
(void)({ const Value t286749 = x_117446; invoke(t286749, NM(119), SITE(193517), nullptr, uint32_t(0)); });
(void)({ const Value t286750 = x_117446; ({ const Value t286751[] = {Value((num(a2_117447) - 2.0)), Value(({ Value t286752 = get(get(c2_117444, NM(789), SITE(193518)), NM(8), SITE(193519)); (num(t286752) - (1.9 * num(k_117448))); }))}; invoke(t286750, NM(326), SITE(193520), t286751, uint32_t(2)); }); });
(void)({ const Value t286753 = x_117446; ({ const Value t286754[] = {add(a2_117447, Value((0.7 * num(k_117448)))), get(get(c2_117444, NM(789), SITE(193521)), NM(8), SITE(193522))}; invoke(t286753, NM(276), SITE(193523), t286754, uint32_t(2)); }); });
(void)({ const Value t286755 = x_117446; ({ const Value t286756[] = {Value((num(a2_117447) - 2.0)), get(get(c2_117444, NM(789), SITE(193524)), NM(8), SITE(193525))}; invoke(t286755, NM(276), SITE(193526), t286756, uint32_t(2)); }); });
(void)({ const Value t286757 = x_117446; invoke(t286757, NM(277), SITE(193527), nullptr, uint32_t(0)); });
(void)({ const Value t286758 = x_117446; invoke(t286758, NM(204), SITE(193528), nullptr, uint32_t(0)); });
return undefined;
}
// function 180796
Value w21622(const Call& c) { (void)c;   Box* s2_117603 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117603->v = Value(Jmod((num(s2_117603->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180995
Value w21637(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117655 = c[0]; 
for (Walk t287403(listed({Value(0.0), Value(0.42)})); t287403.next();) { Value a2_117656 = t287403.now();
{
(void)({ const Value t287404 = p3_117655; ({ const Value t287405[] = {a2_117656, Value((0.62 - (num(a2_117656) * 0.5))), Value(0.33), Value(0.0), TX(1840), Value(0.02)}; invoke(t287404, NM(171), SITE(193937), t287405, uint32_t(6)); }); });
{ double n3_117657 = 0.0;
for (; (n3_117657 < 9.0); (n3_117657 = (n3_117657 + 1.0))) {
(void)({ const Value t287407 = p3_117655; ({ const Value t287408[] = {listed({listed({a2_117656, Value((0.62 - (num(a2_117656) * 0.5)))}), listed({add(a2_117656, Value((std::cos((({ double t287409 = n3_117657; (t287409 * num(G.TAU76_6212)); }) / 9.0)) * 0.33))), Value(({ double t287411 = (0.62 - (num(a2_117656) * 0.5)); (t287411 + (std::sin((({ double t287410 = n3_117657; (t287410 * num(G.TAU76_6212)); }) / 9.0)) * 0.33)); }))})}), TX(17138), Value(0.005)}; invoke(t287407, NM(117), SITE(193938), t287408, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// play 181338
Value w21715(const Call& c) { (void)c;   const Value d_117870 = c.fn->held_()[0];  Value c2_117872 = c[0]; 
return f6507(c2_117872, d_117870);
}
// view 182490
Value w21771(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118037 = c.fn->held_()[0];  Value t_118042 = c[0]; 
return ({ const Value t288231 = a2_118037; ({ const Value t288232[] = {add(t_118042, Value(G.HALF9_6287))}; invoke(t288231, NM(603), SITE(194448), t288232, uint32_t(1)); }); });
}
// function 183183
Value w21902(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183709
Value w21972(const Call& c) { (void)c;     Value a2_118545 = c[0]; Value b2_118546 = c[1]; 
return Value((num(a2_118545) - num(b2_118546)));
}
// frame 184156
Value w22025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t290209 = listOf(c[0]); Value m3_118695 = element(t290209, 0.0); Value y_118696 = element(t290209, 1.0); Value z_118697 = element(t290209, 2.0); 
Value V5_118698 = get(self, NM(789), SITE(196227)); Value X_118699 = ({ const Value t290210 = V5_118698; ({ const Value t290211[] = {m3_118695}; invoke(t290210, NM(477), SITE(196228), t290211, uint32_t(1)); }); }); double Y_118700 = ({ Value t290212 = get(V5_118698, NM(8), SITE(196229)); (num(t290212) - (num(y_118696) * num(get(V5_118698, NM(152), SITE(196230))))); });
(void)(z_118697 = Value(({ Value t290214 = z_118697; Jmin(num(t290214), (({ Value t290213 = get(V5_118698, NM(4), SITE(196231)); (num(t290213) / num(get(V5_118698, NM(152), SITE(196232)))); }) / 3.4)); })));
return made(SHAPE(3015), {z_118697, ({ const Value t290215[] = {X_118699, Value(({ double t290216 = (num(get(V5_118698, NM(4), SITE(196233))) / 2.0); (t290216 / num(z_118697)); })), Value(({ Value t290218 = get(V5_118698, NM(4), SITE(196234)); (num(t290218) - ({ double t290217 = (num(get(V5_118698, NM(4), SITE(196235))) / 2.0); (t290217 / num(z_118697)); })); }))}; call(G.clamp54_6337, undefined, t290215, uint32_t(3)); }), ({ const Value t290219[] = {Value(Y_118700), Value(({ double t290220 = (num(get(V5_118698, NM(140), SITE(196236))) / 2.0); (t290220 / num(z_118697)); })), Value(({ Value t290222 = get(V5_118698, NM(140), SITE(196237)); (num(t290222) - ({ double t290221 = (num(get(V5_118698, NM(140), SITE(196238))) / 2.0); (t290221 / num(z_118697)); })); }))}; call(G.clamp54_6337, undefined, t290219, uint32_t(3)); })});
}
// floor9 184321
Value f22056(Value f3_118806, Value p_118789, Value X_118790, Value V5_118769) { 
return ({ const Value t290789 = p_118789; ({ const Value t290790[] = {({ const Value t290791[] = {Value(0.0)}; call(X_118790, undefined, t290791, uint32_t(1)); }), get(V5_118769, NM(8), SITE(196784)), f3_118806}; invoke(t290789, NM(81), SITE(196785), t290790, uint32_t(3)); }); });
}
Value w22056(const Call& c) { (void)c; const Value p_118789 = c.fn->held_()[0]; const Value X_118790 = c.fn->held_()[1]; const Value V5_118769 = c.fn->held_()[2]; return Value(f22056(c[0], p_118789, X_118790, V5_118769)); }
// function 184365
Value w22064(const Call& c) { (void)c;   const Value G23_118779 = c.fn->held_()[0]; const double up6_118787 = num(c.fn->held_()[1]);  Value p2_118831 = c[0]; 
for (Walk t290803(get(G23_118779, NM(1851), SITE(196793))); t290803.next();) { Value m3_118832 = t290803.now();
(void)({ const Value t290804 = p2_118831; ({ const Value t290805[] = {m3_118832, Value(0.0), Value(function(w22065, "", 1, {Value(up6_118787), G23_118779}, 2))}; invoke(t290804, NM(664), SITE(196794), t290805, uint32_t(3)); }); });
}
return undefined;
}
// round 185038
Value w22190(const Call& c) { Globals& G = *now_; (void)c;     Value d_119167 = c[0]; 
return made(SHAPE(2970), {TX(17366), listed({({ const Value t291582[] = {d_119167, Value(function(w22191, "", 1, {d_119167}, 2))}; call(G.scene2_6371, undefined, t291582, uint32_t(2)); })})});
}
// start 185258
Value w22223(const Call& c) { Globals& G = *now_; (void)c;     Value d_119254 = c[0]; 
return made(SHAPE(2970), {TX(17393), listed({({ const Value t291730[] = {d_119254, made(SHAPE(3049), {get(d_119254, NM(673), SITE(197658)), get(d_119254, NM(715), SITE(197659)), Value(17.0), Value(function(w22224, "play", 1, {d_119254}, 2))})}; call(G.at17_6398, undefined, t291730, uint32_t(2)); }), ({ const Value t291731[] = {d_119254, made(SHAPE(3050), {TX(3335), Value(17.4), Value(0.0), Value(function(w22225, "play", 1, {d_119254}, 2))})}; call(G.at17_6398, undefined, t291731, uint32_t(2)); })})});
}
// dateOf 185452
Value w22255(const Call& c) { (void)c;     Value q2_119308 = c[0]; 
Value d_119309 = ({ const Value t292027[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t292028 = get(q2_119308, NM(488), SITE(197912)); !t292028.none() ? t292028 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t292029 = get(q2_119308, NM(488), SITE(197913)); !t292029.none() ? t292029 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(768), SITE(197914)), t292027, uint32_t(6)); });
return d_119309;
}
// px2 185495
Value w22263(const Call& c) { (void)c;     Value p_119323 = c[0]; Value a2_119324 = c[1]; Value b_119325 = c[2]; Value f3_119326 = c[3]; 
Value x_119327 = get(p_119323, NM(7), SITE(197925));
(void)({ const Value t292045 = x_119327; invoke(t292045, NM(35), SITE(197926), nullptr, uint32_t(0)); });
(void)({ const Value t292046 = x_119327; ({ const Value t292047[] = {a2_119324, b_119325}; invoke(t292046, NM(187), SITE(197927), t292047, uint32_t(2)); }); });
(void)({ const Value t292048 = x_119327; ({ const Value t292049[] = {Value((1.0 / num(get(p_119323, NM(152), SITE(197928))))), Value(((-1.0) / num(get(p_119323, NM(152), SITE(197929)))))}; invoke(t292048, NM(188), SITE(197930), t292049, uint32_t(2)); }); });
(void)({ const Value t292050[] = {x_119327, get(p_119323, NM(152), SITE(197931))}; call(f3_119326, undefined, t292050, uint32_t(2)); });
(void)({ const Value t292051 = x_119327; invoke(t292051, NM(40), SITE(197932), nullptr, uint32_t(0)); });
return undefined;
}
// box 185571
Value w22279(const Call& c) { (void)c;     Value v_119405 = c[0]; 
return listed({Value((((-num(v_119405)) / 2.0) - 0.4)), Value(((num(v_119405) / 2.0) + 0.4))});
}
// end 185890
Value w22315(const Call& c) { (void)c;     Value l_119608 = c[0]; 
return ({ Value t292589 = get(({ const Value t292585 = l_119608; ({ const Value t292586[] = {Value((-1.0))}; invoke(t292585, NM(81), SITE(198166), t292586, uint32_t(1)); }); }), NM(302), SITE(198167)); add(t292589, Value((num(lengthOf(get(({ const Value t292587 = l_119608; ({ const Value t292588[] = {Value((-1.0))}; invoke(t292587, NM(81), SITE(198168), t292588, uint32_t(1)); }); }), NM(1506), SITE(198169)), SITE(198170))) / 2.0))); });
}
// function 185974
Value w22334(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119663 = c.fn->held_()[0];  Value v_119678 = c[0]; Value i_119679 = c[1]; 
return Value(double(i32(num(({ const Value t292797[] = {Value((num(v_119678) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_119679)))), v_119678, G23_119663}; call(G.mix31_6412, undefined, t292797, uint32_t(3)); }))) | i32(0.0)));
}
// function 186252
Value w22366(const Call& c) { (void)c;   const Value f3_119801 = c.fn->held_()[0];  Value __119802 = c[0]; Value i_119803 = c[1]; 
return ({ const Value t293148[] = {Value((num(i_119803) / 69.0))}; call(f3_119801, undefined, t293148, uint32_t(1)); });
}
// function 187171
Value w22485(const Call& c) { (void)c;   const Value keep4_120338 = c.fn->held_()[0];  Value q2_120344 = c[0]; 
return Value(!truthy(({ const Value t294575 = keep4_120338; ({ const Value t294576[] = {q2_120344}; invoke(t294575, NM(84), SITE(199755), t294576, uint32_t(1)); }); })));
}
// make6 187776
Value f22558(double w_120585, double h4_120586) { 
Value c2_120594 = ({ const Value t295356 = global(NM(5), SITE(200337)); ({ const Value t295357[] = {TX(19)}; invoke(t295356, NM(41), SITE(200338), t295357, uint32_t(1)); }); });
(void)({ const double t295358 = w_120585; set(c2_120594, NM(29), Value(t295358), SITE(200339)); t295358; });
(void)({ const double t295359 = h4_120586; set(c2_120594, NM(42), Value(t295359), SITE(200340)); t295359; });
return c2_120594;
}
// function 188142
Value w22610(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120877 = c[0]; 
(void)({ const Value t295898 = p2_120877; ({ const Value t295899[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16760), G.INK21_6539, Value(0.02)}; invoke(t295898, NM(61), SITE(200632), t295899, uint32_t(7)); }); });
(void)({ const Value t295900 = p2_120877; ({ const Value t295901[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17855)}; invoke(t295900, NM(124), SITE(200633), t295901, uint32_t(2)); }); });
{ double i_120878 = 0.0;
for (; (i_120878 < 12.0); (i_120878 = (i_120878 + 1.0))) {
(void)({ const Value t295903 = p2_120877; ({ const Value t295904[] = {Value(((-0.15) + (Jmod(i_120878, 4.0) * 0.075))), Value((0.14 + (double(i32((i_120878 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_120878 > 7.0) ? TX(17414) : TX(1840)), Value(0.0)}; invoke(t295903, NM(61), SITE(200634), t295904, uint32_t(6)); }); });
} }
(void)({ const Value t295905 = p2_120877; ({ const Value t295906[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12175), G.INK21_6539, Value(0.01)}; invoke(t295905, NM(61), SITE(200635), t295906, uint32_t(7)); }); });
(void)({ const Value t295907 = p2_120877; ({ const Value t295908[] = {TX(17856), Value(0.07), Value(0.325), Value(0.07), TX(17857), TX(9), Value(600.0)}; invoke(t295907, NM(174), SITE(200636), t295908, uint32_t(7)); }); });
return undefined;
}
// heardpump 188480
Value w22659(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121024 = c[0]; 
return made(SHAPE(3098), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6566, listed({listed({Value(0.4), TX(14531), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14532), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14533), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5030), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22660, "back", 3, {q2_121024}, 2)), Value(function(w22661, "live", 2, {q2_121024}, 2))});
}
// left 189265
Value f22790(Value p2_121372, double W9_121363, double H7_121364) { Globals& G = *now_; 
return ({ const Value t297326[] = {p2_121372, Value(W9_121363), Value(H7_121364), Value(10.0), Value(function(w22791, "", 1, {Value(W9_121363), Value(H7_121364)}, 2))}; call(G.page3_6572, undefined, t297326, uint32_t(5)); });
}
Value w22790(const Call& c) { (void)c; const double W9_121363 = num(c.fn->held_()[0]); const double H7_121364 = num(c.fn->held_()[1]); return Value(f22790(c[0], W9_121363, H7_121364)); }
// LOOK9 189690
Value w22825(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121482 = c[0]; 
return ({ const Value t297557 = ({ const Value t297556 = ({ const Value t297555 = ({ const Value t297554 = element(G.OWN10_6600, who3_121482); truthy(t297554) ? t297554 : element(made(SHAPE(3126), {get(G.LOOKS6_6301, NM(4460), SITE(201379)), get(G.LOOKS6_6301, NM(455), SITE(201380)), get(G.LOOKS6_6301, NM(2334), SITE(201381))}), who3_121482); }); truthy(t297555) ? t297555 : element(G.WHO2_6548, who3_121482); }); truthy(t297556) ? t297556 : element(G.LOOKS6_6301, who3_121482); }); truthy(t297557) ? t297557 : get(G.LOOKS6_6301, NM(1123), SITE(201382)); });
}
// live 190314
Value w22938(const Call& c) { (void)c;     Value p_121849 = c[0]; Value t_121850 = c[1]; Value q2_121851 = c[2]; 
(void)({ const Value t298505 = q2_121851; ({ const Value t298506[] = {p_121849, t_121850, TX(2649), Value(2.35), made(SHAPE(636), {TX(499)})}; invoke(t298505, NM(2204), SITE(201820), t298506, uint32_t(5)); }); });
(void)({ const Value t298507 = q2_121851; ({ const Value t298508[] = {p_121849, t_121850, TX(3234), Value(3.05), (equal(get(q2_121851, NM(1132), SITE(201821)), TX(3058)) ? made(SHAPE(3146), {Value((-1.0)), TX(499), Value(1.0), TX(1139)}) : made(SHAPE(3147), {Value((-1.0)), TX(1236), TX(1139), TX(1236), Value(1.0)}))}; invoke(t298507, NM(2204), SITE(201822), t298508, uint32_t(5)); }); });
(void)({ const Value t298509 = q2_121851; ({ const Value t298510[] = {p_121849, t_121850, TX(14951), Value(4.9), made(SHAPE(1581), {Value((-1.0)), TX(1396)})}; invoke(t298509, NM(2204), SITE(201823), t298510, uint32_t(5)); }); });
return undefined;
}
// function 191232
Value w23099(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122299 = c[0]; 
(void)({ const Value t299778 = p3_122299; ({ const Value t299779[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17734), G.INK22_6594, Value(0.003)}; invoke(t299778, NM(549), SITE(202379), t299779, uint32_t(7)); }); });
(void)({ const Value t299780 = p3_122299; ({ const Value t299781[] = {TX(18482), TX(17734), G.INK22_6594, Value(0.003)}; invoke(t299780, NM(550), SITE(202380), t299781, uint32_t(4)); }); });
(void)({ const Value t299782 = p3_122299; ({ const Value t299783[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4032), Value(0.0)}; invoke(t299782, NM(61), SITE(202381), t299783, uint32_t(6)); }); });
return undefined;
}
// menu 191522
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122501 = c[0]; 
return ({ const Value t300245[] = {Value(0.84), Value(0.0), Value(function(w23167, "", 4, {}, 2)), made(SHAPE(3182), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4708), Value((-12.0)), Value(0.7)})}), Value(function(w23170, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300245, uint32_t(4)); });
}
// function 192310
Value w23307(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_122903 = c.fn->held_()[0];  const Value t301426 = listOf(c[0]); Value w_122904 = element(t301426, 0.0); Value t_122905 = element(t301426, 1.0); Value k_122906 = c[1]; 
return (truthy(w_122904) ? glue({TX(2861), (equal(({ Value t301435; t301435 = ({ const Value t301437 = ({ Value t301436 = get(b_122903, NM(117), SITE(203568)); element(t301436, (num(k_122906) - 1.0)); }); if (t301437.none()) goto L301434; element(t301437, 0.0); }); L301434: t301435; }), w_122904) ? TX(2) : glue({TX(14160), ({ const Value t301427 = self; ({ const Value t301428[] = {({ const Value t301433 = ({ const Value t301432 = ({ Value t301430; t301430 = ({ const Value t301431 = element(G.RIVALS_5792, w_122904); if (t301431.none()) goto L301429; get(t301431, NM(126), SITE(203566)); }); L301429: t301430; }); truthy(t301432) ? t301432 : element(G.PEOPLE2_5703, w_122904); }); truthy(t301433) ? t301433 : w_122904; })}; invoke(t301427, NM(140), SITE(203567), t301428, uint32_t(1)); }); }), TX(6834)})), ({ const Value t301438 = self; ({ const Value t301439[] = {t_122905}; invoke(t301438, NM(140), SITE(203569), t301439, uint32_t(1)); }); }), TX(2803)}) : glue({TX(18662), ({ const Value t301440 = self; ({ const Value t301441[] = {t_122905}; invoke(t301440, NM(140), SITE(203570), t301441, uint32_t(1)); }); }), TX(2803)}));
}
// function 192334
Value w23317(const Call& c) { (void)c;   const Value f3_122936 = c.fn->held_()[0];  Value p_122938 = c[0]; Value k_122939 = c[1]; 
return made(SHAPE(3231), {get(p_122938, NM(495), SITE(203678)), element(get(f3_122936, NM(984), SITE(203679)), k_122939), ({ const Value t301538 = get(p_122938, NM(80), SITE(203680)); truthy(t301538) ? t301538 : TX(2); })});
}
// sky2 192384
Value w23327(const Call& c) { Globals& G = *now_; (void)c;     Value p_122973 = c[0]; Value w_122974 = c[1]; Value h4_122975 = c[2]; Value o_122976 = c[3]; 
Value H7_122977 = ({ const Value t301646 = ({ Value t301645 = G.SKY4_6704; element(t301645, get(o_122976, NM(488), SITE(203799))); }); truthy(t301646) ? t301646 : element(G.SKY4_6704, 2.0); });
(void)({ Arr* t301647 = array(4); t301647->push(p_122973); t301647->push(w_122974); t301647->push(h4_122975); spread(t301647, H7_122977); const Value t301647r = call(G.night10_6558, undefined, t301647->a, uint32_t(t301647->n)); keep(t301647); t301647r; });
if (equal(get(o_122976, NM(488), SITE(203800)), Value(6.0))) {
(void)({ const Value t301648[] = {p_122973, w_122974, h4_122975, Value(2.2), Value(26.0)}; call(G.stars2_6688, undefined, t301648, uint32_t(5)); });
} else {
{
(void)({ const Value t301649[] = {p_122973, Value((num(w_122974) * 0.2)), Value((num(h4_122975) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6687, undefined, t301649, uint32_t(5)); });
(void)({ const Value t301650[] = {p_122973, Value((num(w_122974) * 0.74)), Value((num(h4_122975) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6687, undefined, t301650, uint32_t(5)); });
}
}
return undefined;
}
// function 192813
Value w23407(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123273 = c.fn->held_()[0]; const Value t_123278 = c.fn->held_()[1]; const Value p_123277 = c.fn->held_()[2];  Value v_123279 = c[0]; Value k_123280 = c[1]; 
Value a2_123281 = ({ const Value t302231[] = {Value(({ double t302232 = (num(W9_123273) * 0.45); (t302232 + (num(k_123280) * 3.0)); })), Value(({ double t302233 = (num(W9_123273) * 2.0); (t302233 + (num(k_123280) * 3.0)); })), ({ const Value t302234[] = {t_123278, Value(0.0), Value(3.4)}; call(G.st5_6496, undefined, t302234, uint32_t(3)); })}; call(G.mix39_6679, undefined, t302231, uint32_t(3)); });
if (less(a2_123281, add(W9_123273, Value(3.0)), 0)) {
(void)({ const Value t302235 = p_123277; ({ const Value t302236[] = {a2_123281, Value(0.3), Value(function(w23408, "", 1, {v_123279, a2_123281}, 2)), Value(0.0), Value(0.84)}; invoke(t302235, NM(664), SITE(204027), t302236, uint32_t(5)); }); });
}
return undefined;
}
// deal 193634
Value w23561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123602 = c[0]; 
return ({ const Value t303465[] = {get(self, NM(492), SITE(205214)), made(SHAPE(3265), {id_123602, ({ const Value t303470 = ({ Value t303467; t303467 = ({ const Value t303468 = get(self, NM(3866), SITE(205215)); const Value t303469 = get(t303468, NM(702), SITE(205216)); if (t303469.none()) goto L303466; call(t303469, t303468, nullptr, uint32_t(0)); }); L303466: t303467; }); !t303470.none() ? t303470 : Value(2.0); })})}; call(G.newCareer_8270, undefined, t303465, uint32_t(2)); });
}
// function 193698
Value w23599(const Call& c) { (void)c;     Value g_123678 = c[0]; 
return get(g_123678, NM(2182), SITE(205558));
}
// slide4 194853
Value f23764(bool v_123989, Box* gone2_123987, Value el2_123980, Value out10_123983) { 
(void)(gone2_123987->v = Value(v_123989));
(void)({ const Value t305000 = get(el2_123980, NM(18), SITE(206694)); ({ const Value t305001[] = {TX(3232), Value(!v_123989)}; invoke(t305000, NM(19), SITE(206695), t305001, uint32_t(2)); }); });
(void)({ const Value t305002[] = {Value(v_123989)}; call(out10_123983, undefined, t305002, uint32_t(1)); });
return undefined;
}
// function 195764
Value w23902(const Call& c) { Globals& G = *now_; (void)c;     Value e_124126 = c[0]; 
if (!equal(get(G.S43_6782, NM(603), SITE(207449)), TX(3062))) {
(void)f23899(e_124126);
}
return undefined;
}
// function 195768
Value w23903(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6987, undefined, nullptr, uint32_t(0));
(void)({ const Value t305751[] = {({ const Value t305754 = ({ Value t305752 = G.BOXES4_6992; element(t305752, get(call(G.ruled2_6866, undefined, nullptr, uint32_t(0)), NM(476), SITE(207450))); }); truthy(t305754) ? t305754 : ({ Value t305753 = G.AUTOS_6993; element(t305753, get(call(G.ruled2_6866, undefined, nullptr, uint32_t(0)), NM(1491), SITE(207451))); }); })}; call(G.spellOut_6994, undefined, t305751, uint32_t(1)); });
return undefined;
}
// function 195971
Value w23954(const Call& c) { Globals& G = *now_; (void)c;     Value k_124219 = c[0]; 
return glue({({ const Value t305977 = ({ Value t305975; t305975 = ({ const Value t305976 = element(G.SAY3_4384, k_124219); if (t305976.none()) goto L305974; element(t305976, 0.0); }); L305974: t305975; }); truthy(t305977) ? t305977 : TX(2); }), TX(2953), ({ Value t305981 = ({ const Value t305978 = element(get(element(G.SITES_4394, k_124219), NM(91), SITE(207609)), 0.0); invoke(t305978, NM(2207), SITE(207610), nullptr, uint32_t(0)); }); add(t305981, ({ const Value t305979 = get(element(G.SITES_4394, k_124219), NM(91), SITE(207611)); ({ const Value t305980[] = {Value(1.0)}; invoke(t305979, NM(74), SITE(207612), t305980, uint32_t(1)); }); })); }), (truthy(({ const Value t305982 = element(G.LANDOF_6784, k_124219); truthy(t305982) ? t305982 : get(element(G.SITES_4394, k_124219), NM(104), SITE(207613)); })) ? TX(2) : TX(19349))});
}
// function 195985
Value w23965(const Call& c) { Globals& G = *now_; (void)c;     Value k_124232 = c[0]; 
return Value((!truthy(({ const Value t306072 = listed({TX(5129), TX(178), TX(965), TX(15434)}); ({ const Value t306073[] = {k_124232}; invoke(t306072, NM(443), SITE(207710), t306073, uint32_t(1)); }); })) && !(equal(k_124232, TX(307)) && !equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// sky 196005
Value w23973(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124246 = get(G.tour_7099, NM(76), SITE(207772));
return glue({(truthy(({ Value t306129; t306129 = get(({ const Value t306130 = get(G.tour_7099, NM(500), SITE(207773)); if (t306130.none()) goto L306128; get(t306130, NM(104), SITE(207774)); }), NM(1064), SITE(207775)); L306128: t306129; })) ? TX(19436) : TX(2)), (({ Value t306137 = get(q2_124246, NM(693), SITE(207781)); equal(t306137, Value(G.MINE_2352)); }) ? ({ const Value t306131[] = {TX(19437), ({ const Value t306132[] = {TX(19438), TX(19439), get(q2_124246, NM(1063), SITE(207776)), Value(1.0)}; call(G.slide3_7042, undefined, t306132, uint32_t(4)); }), ({ const Value t306133[] = {TX(19440), TX(12042), get(q2_124246, NM(489), SITE(207777)), Value(1.0), TX(19441)}; call(G.slide3_7042, undefined, t306133, uint32_t(5)); }), ({ const Value t306134[] = {TX(19442), TX(19443), get(q2_124246, NM(1250), SITE(207778)), Value(1.0)}; call(G.slide3_7042, undefined, t306134, uint32_t(4)); }), ({ const Value t306135[] = {TX(19444), TX(19445), get(q2_124246, NM(578), SITE(207779)), Value(1.0)}; call(G.slide3_7042, undefined, t306135, uint32_t(4)); }), ({ const Value t306136[] = {TX(19446), TX(14670), get(q2_124246, NM(1282), SITE(207780)), Value(1.0)}; call(G.slide3_7042, undefined, t306136, uint32_t(4)); })}; call(G.group7_7032, undefined, t306131, uint32_t(6)); }) : TX(2)), ({ const Value t306138[] = {TX(19447), ({ const Value t306139[] = {TX(19448), TX(19449), ({ const Value t306140 = G.KINDS__2354; ({ const Value t306141[] = {Value(function(w23974, "", 1, {}, 2))}; invoke(t306140, NM(16), SITE(207782), t306141, uint32_t(1)); }); }), get(q2_124246, NM(602), SITE(207783)), TX(19450)}; call(G.ask_7029, undefined, t306139, uint32_t(5)); }), ({ const Value t306142[] = {TX(19451), TX(19452), G.SEASONS_5571, get(q2_124246, NM(1464), SITE(207784)), TX(19453)}; call(G.ask_7029, undefined, t306142, uint32_t(5)); })}; call(G.group7_7032, undefined, t306138, uint32_t(3)); }), ({ const Value t306143[] = {TX(19454), (looseEqual(get(G.tour_7099, NM(488), SITE(207787)), null) ? TX(2) : ({ const Value t306144[] = {TX(19455), TX(19456), Value(num(({ const Value t306145 = Value(Jmod(num(get(G.tour_7099, NM(488), SITE(207785))), 24.0)); ({ const Value t306146[] = {Value(1.0)}; invoke(t306145, NM(437), SITE(207786), t306146, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7042, undefined, t306144, uint32_t(4)); })), ({ const Value t306147[] = {TX(19457), TX(19458), G.PACES_5569, get(q2_124246, NM(746), SITE(207788))}; call(G.ask_7029, undefined, t306147, uint32_t(4)); })}; call(G.group7_7032, undefined, t306143, uint32_t(3)); })});
}
// function 196015
Value w23979(const Call& c) { (void)c;     const Value t306204 = listOf(c[0]); Value k_124253 = element(t306204, 0.0); Value n3_124254 = element(t306204, 1.0); 
return listed({k_124253, n3_124254});
}
// function 196516
Value w24074(const Call& c) { (void)c;   const Value v_124356 = c.fn->held_()[0];  Value x_124377 = c[0]; 
return Value(!equal(x_124377, v_124356));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)w494, "germanykit.js:22 long"},
{(const void*)f506, "germanykit.js:35 put7"},
{(const void*)w561, "germanchurches.js:49 function"},
{(const void*)w668, "road.js:10 function"},
{(const void*)f672, "road.js:63 down5"},
{(const void*)f752, "road.js:31 near14"},
{(const void*)f948, "figure.js:159 disc2"}, {(const void*)w948, "figure.js:159 disc2"},
{(const void*)w1041, "figure.js:214 probe"},
{(const void*)w1308, "restplace.js:46 function"},
{(const void*)g1359, "stationlocal.js:61 function"}, {(const void*)w1359, "stationlocal.js:61 function"},
{(const void*)w1409, "stationlocal.js:92 function"},
{(const void*)g1415, "stationlocal.js:95 function"}, {(const void*)w1415, "stationlocal.js:95 function"},
{(const void*)g1533, "stationlocal.js:170 function"}, {(const void*)w1533, "stationlocal.js:170 function"},
{(const void*)g1538, "stationwild.js:10 function"}, {(const void*)w1538, "stationwild.js:10 function"},
{(const void*)g1692, "stationrest.js:45 each"}, {(const void*)w1692, "stationrest.js:45 each"},
{(const void*)g1766, "stationmoonrest.js:9 lob"}, {(const void*)w1766, "stationmoonrest.js:9 lob"},
{(const void*)w2065, "shopwrecks.js:42 function"},
{(const void*)w2102, "roadcut.js:39 function"},
{(const void*)f2168, "roadpaint.js:62 strong"},
{(const void*)w2252, "light.js:127 function"},
{(const void*)f2268, "lightview.js:28 cone"},
{(const void*)f2277, "roadview.js:191 drawRoad"}, {(const void*)w2277, "roadview.js:191 drawRoad"},
{(const void*)w2396, "roadview.js:531 function"},
{(const void*)f2446, "roadview.js:622 fits3"},
{(const void*)f2533, "roadview.js:791 txt"}, {(const void*)w2533, "roadview.js:791 txt"},
{(const void*)f2572, "roadview.js:879 span7"},
{(const void*)w2688, "roadview.js:711 function"},
{(const void*)f2799, "nevadaview.js:116 faint"},
{(const void*)w2841, "nevadaland.js:34 function"},
{(const void*)f2953, "nevadacity.js:130 glitterFronts"}, {(const void*)w2953, "nevadacity.js:130 glitterFronts"},
{(const void*)f3068, "stalls.js:45 hung2"},
{(const void*)w3109, "asiaview.js:121 function"},
{(const void*)f3309, "floridaview.js:304 at19"},
{(const void*)w3490, "mooncity.js:107 function"},
{(const void*)f3531, "mooncity.js:131 t"},
{(const void*)f3546, "mooncity.js:147 F6"},
{(const void*)f3561, "mooncity.js:179 y"},
{(const void*)f3583, "mooncity.js:199 G23"},
{(const void*)f3616, "mooncity.js:246 census"},
{(const void*)f3676, "moonlockview.js:93 strip6"},
{(const void*)w3838, "japantokyo.js:97 function"},
{(const void*)w3859, "japantokyo.js:135 function"},
{(const void*)f3914, "japantokyo.js:217 g"},
{(const void*)w3934, "japantokyo.js:237 function"},
{(const void*)w3941, "japantowns.js:23 function"},
{(const void*)f3975, "japansights.js:52 templehall"}, {(const void*)w3975, "japansights.js:52 templehall"},
{(const void*)w4050, "coarse.js:24 function"},
{(const void*)w4065, "coarse.js:53 function"},
{(const void*)w4183, "earth.js:86 function"},
{(const void*)f4298, "sown.js:45 golden2"},
{(const void*)f4479, "sites.js:335 ww"},
{(const void*)w4514, "mend.js:23 function"},
{(const void*)f4590, "form3.js:68 clear2"},
{(const void*)w4622, "form3.js:113 function"},
{(const void*)w4634, "form3.js:147 function"},
{(const void*)f4798, "storypeople.js:16 P15"},
{(const void*)f4990, "wetland.js:14 q2"},
{(const void*)w5037, "skin.js:26 function"},
{(const void*)w5081, "solid.js:24 function"},
{(const void*)w5107, "solid.js:52 function"},
{(const void*)f5235, "solid.js:145 V32"}, {(const void*)w5235, "solid.js:145 V32"},
{(const void*)w5242, "solid.js:145 function"},
{(const void*)w5332, "rear.js:56 function"},
{(const void*)f5441, "body.js:43 lasts"},
{(const void*)w5572, "builder.js:90 function"},
{(const void*)w5581, "builder.js:111 function"},
{(const void*)f5598, "builder.js:14 put7"},
{(const void*)f5692, "story.js:530 n3"}, {(const void*)w5692, "story.js:530 n3"},
{(const void*)f5713, "careerroad.js:18 of4"},
{(const void*)f5717, "careerroad.js:19 bike3"},
{(const void*)w5738, "careerroad.js:43 annul"},
{(const void*)w5810, "career.js:365 pcar"},
{(const void*)f5842, "career.js:435 offer"},
{(const void*)f5909, "career.js:755 callBefore"},
{(const void*)w6098, "shopmarta.js:13 function"},
{(const void*)w6207, "shopollie.js:132 function"},
{(const void*)w6211, "shopollie.js:132 function"},
{(const void*)f6487, "shopshed.js:268 push"},
{(const void*)w6575, "shopacts.js:47 function"},
{(const void*)f6778, "storynear.js:70 far8"},
{(const void*)f6785, "storynear.js:89 T6"},
{(const void*)w7009, "draw.js:125 function"},
{(const void*)w7297, "dials2.js:351 function"},
{(const void*)w7319, "dials2.js:399 function"},
{(const void*)w7364, "dials.js:32 snail"},
{(const void*)w7413, "dials.js:122 function"},
{(const void*)w7434, "dials.js:144 function"},
{(const void*)w7473, "dials.js:216 back"},
{(const void*)w7481, "dials.js:245 live"},
{(const void*)w7513, "dials.js:318 function"},
{(const void*)w7528, "dials.js:360 live"},
{(const void*)w7601, "dials.js:445 X"},
{(const void*)w7666, "clocks.js:6 mix2"},
{(const void*)w7672, "clocks.js:8 parts"},
{(const void*)w7732, "clocks.js:215 core"},
{(const void*)f7787, "clocks.js:302 w"},
{(const void*)w7881, "leafwork.js:10 area"},
{(const void*)w7948, "keysigns.js:3 pic"},
{(const void*)w8017, "loads.js:34 function"},
{(const void*)w8193, "traffic.js:258 face"},
{(const void*)w8209, "traffic.js:278 face"},
{(const void*)w8261, "traffic.js:367 back"},
{(const void*)w8274, "traffic.js:405 back"},
{(const void*)w8311, "traffic.js:467 back"},
{(const void*)w8403, "traffic.js:625 moonface"},
{(const void*)w8487, "eight.js:271 bonnet"},
{(const void*)w8503, "eight.js:424 bonnet"},
{(const void*)w8542, "carlines.js:71 closePath"},
{(const void*)w8550, "bodylight.js:6 function"},
{(const void*)w8675, "carart.js:1494 function"},
{(const void*)f9020, "cars3.js:99 p"},
{(const void*)w9073, "cars2.js:149 function"},
{(const void*)w9148, "hoods.js:27 jets"},
{(const void*)f9202, "hoods.js:100 d"},
{(const void*)w9335, "cars3.js:26 door"},
{(const void*)w9428, "form.js:40 arc"},
{(const void*)w9439, "form.js:44 transform"},
{(const void*)w9484, "townside.js:59 function"},
{(const void*)w9594, "germanyview.js:6 function"},
{(const void*)w9595, "germanyview.js:6 lines"},
{(const void*)w9626, "germanyview.js:89 function"},
{(const void*)f9630, "germanyview.js:91 lo"},
{(const void*)w9695, "germanydom.js:43 function"},
{(const void*)f9876, "alpsview.js:63 wood5"},
{(const void*)w10095, "germanyland.js:67 has"},
{(const void*)w10162, "germanylittles.js:8 table"},
{(const void*)w10179, "germanylittles.js:41 disc"},
{(const void*)w10227, "germanylittles.js:122 bordertower"},
{(const void*)w10262, "road.js:258 boardsOf"},
{(const void*)w10472, "roadclose.js:77 back"},
{(const void*)w10482, "roadknown.js:7 fresh"},
{(const void*)w10552, "roadhand.js:32 rail_"},
{(const void*)w10646, "roadcount.js:12 kinOf"},
{(const void*)w10825, "roadage.js:123 function"},
{(const void*)w10875, "figure.js:12 cross"},
{(const void*)w10933, "figure.js:72 ohno"},
{(const void*)w11030, "wildkin.js:11 furry"},
{(const void*)w11031, "wildkin.js:25 grow"},
{(const void*)w11044, "wildkin.js:139 macaqueWalk"},
{(const void*)w11057, "roadbeasts.js:59 fullAt"},
{(const void*)w11169, "moonsuit.js:20 outfit"},
{(const void*)w11183, "stationroom.js:24 function"},
{(const void*)w11261, "roadstop.js:92 roofTop"},
{(const void*)w11353, "stationlocal.js:35 picnic"},
{(const void*)w11389, "stationplays.js:15 bark"},
{(const void*)g11416, "stationplays.js:91 function"}, {(const void*)w11416, "stationplays.js:91 function"},
{(const void*)g11432, "stationplays.js:101 function"}, {(const void*)w11432, "stationplays.js:101 function"},
{(const void*)w11437, "stationplays.js:105 when"},
{(const void*)f11439, "stationplays.js:105 heard"},
{(const void*)w11457, "stationplays.js:112 function"},
{(const void*)g11467, "stationplays.js:120 function"}, {(const void*)w11467, "stationplays.js:120 function"},
{(const void*)w11496, "stationlife.js:17 function"},
{(const void*)g11536, "stationlife.js:99 slide"}, {(const void*)w11536, "stationlife.js:99 slide"},
{(const void*)w11594, "stationlife.js:165 cap"},
{(const void*)w11621, "stationlife.js:190 function"},
{(const void*)w11705, "stationlife.js:263 glass"},
{(const void*)w11707, "stationlife.js:263 sign"},
{(const void*)w11796, "shopwrecks.js:1 outside"},
{(const void*)w11827, "shopthings.js:1 drum"},
{(const void*)w11907, "cloudpaint.js:172 function"},
{(const void*)w11933, "skylight.js:6 openOf"},
{(const void*)w12049, "wild.js:44 ground"},
{(const void*)w12052, "wild.js:52 umbrella"},
{(const void*)w12065, "wild.js:71 cone"},
{(const void*)w12082, "wild.js:92 function"},
{(const void*)w12121, "weatherview.js:7 cut2"},
{(const void*)w12191, "shopthings.js:23 w"},
{(const void*)w12232, "shopthings.js:93 chain2"},
{(const void*)w12318, "shopwrecks.js:78 function"},
{(const void*)w12465, "stills.js:15 constructor"},
{(const void*)w12503, "roadview.js:125 at"},
{(const void*)w12559, "alpssights.js:19 kit2"},
{(const void*)w12628, "alpsvillage.js:13 function"},
{(const void*)w12643, "alpsvillage.js:30 X"},
{(const void*)w12726, "alpsregions.js:5 snowy2"},
{(const void*)w12788, "alpslittles.js:58 function"},
{(const void*)w12832, "tow.js:4 P23"},
{(const void*)w12867, "nevadaview.js:35 yucca"},
{(const void*)w12884, "nevadaview.js:46 cottonwood"},
{(const void*)w12891, "nevadaview.js:145 cars"},
{(const void*)w12962, "nevadaview.js:277 tortoise"},
{(const void*)w13125, "nevadathird.js:20 species"},
{(const void*)w13127, "lap.js:3 mod"},
{(const void*)w13496, "nevadacity.js:144 over32"},
{(const void*)w13497, "nevadacity.js:144 function"},
{(const void*)w13501, "nevada.js:4 day9"},
{(const void*)w13509, "nevada.js:27 species"},
{(const void*)w13650, "africalittles.js:54 crocs"},
{(const void*)w13816, "stalls.js:18 function"},
{(const void*)w13973, "asiaview.js:65 function"},
{(const void*)w14058, "asiaview.js:362 function"},
{(const void*)w14174, "asiaplaces.js:199 function"},
{(const void*)w14204, "asiaplaces.js:241 palmlorry"},
{(const void*)w14217, "africaplaces.js:7 P02"},
{(const void*)w14317, "africaplaces.js:205 function"},
{(const void*)w14355, "africa.js:14 function"},
{(const void*)w14436, "asiabazaar.js:28 helmets"},
{(const void*)w14437, "asiabazaar.js:28 function"},
{(const void*)w14512, "asia.js:46 bank"},
{(const void*)w14539, "floridaview.js:12 small6"},
{(const void*)w14667, "floridaview.js:243 whale"},
{(const void*)w14850, "floridaplaces.js:231 function"},
{(const void*)w14896, "floridaplaces.js:280 garrison"},
{(const void*)w14945, "floridacity.js:60 function"},
{(const void*)w14956, "florida.js:21 function"},
{(const void*)w15057, "moonstamp.js:12 on"},
{(const void*)w15192, "moontown.js:115 icecream"},
{(const void*)w15287, "moonlockview.js:11 role"},
{(const void*)w15305, "moonlockview.js:30 cabin"},
{(const void*)w15466, "dreamview.js:188 function"},
{(const void*)w15472, "dream.js:6 N34"},
{(const void*)w15510, "japankit.js:19 crop2"},
{(const void*)w15555, "japankit.js:101 higan"},
{(const void*)w15723, "japanplaces.js:76 function"},
{(const void*)w15831, "japanlittles.js:102 dango"},
{(const void*)w15868, "japanlittles.js:139 lavender"},
{(const void*)w15970, "track.js:31 room"},
{(const void*)w15988, "track.js:66 aside"},
{(const void*)w16184, "rails.js:18 closer"},
{(const void*)w16319, "sites.js:122 function"},
{(const void*)w16416, "alive.js:11 function"},
{(const void*)w16440, "backs.js:6 nevada"},
{(const void*)w16650, "moon.js:155 function"},
{(const void*)w16675, "moon.js:161 tram"},
{(const void*)w16685, "moon.js:162 function"},
{(const void*)f16689, "moon.js:163 P15"},
{(const void*)w16699, "moon.js:167 function"},
{(const void*)w16961, "scene.js:104 f0"},
{(const void*)w17018, "scene.js:192 line10"},
{(const void*)w17062, "scene.js:224 function"},
{(const void*)w17075, "scene.js:232 function"},
{(const void*)w17080, "scene.js:237 function"},
{(const void*)f17107, "scene.js:269 U2"},
{(const void*)w17137, "scene.js:294 function"},
{(const void*)f17233, "scene.js:426 run9"},
{(const void*)w17274, "sky.js:7 great2"},
{(const void*)w17395, "out.js:40 function"},
{(const void*)w17480, "rules.js:45 stopWay"},
{(const void*)w17608, "others.js:4 unlit"},
{(const void*)w17640, "others.js:73 pair"},
{(const void*)f17671, "rear.js:43 wall6"},
{(const void*)w17708, "view.js:33 settle"},
{(const void*)w17738, "view.js:79 function"},
{(const void*)w17746, "view.js:82 function"},
{(const void*)w17857, "glass.js:7 css7"},
{(const void*)w17858, "glass.js:7 function"},
{(const void*)f17888, "glass.js:94 lit8"},
{(const void*)w18069, "scene.js:611 function"},
{(const void*)w18156, "ride.js:31 draw"},
{(const void*)w18186, "strip.js:14 setCar"},
{(const void*)w18414, "pace.js:8 clamp26"},
{(const void*)w18504, "evening.js:31 start"},
{(const void*)w18554, "crowd.js:100 greet"},
{(const void*)w18603, "crowd.js:245 function"},
{(const void*)w18723, "surroundlife.js:90 function"},
{(const void*)w18746, "surroundlife.js:114 function"},
{(const void*)w18796, "surroundlife.js:167 function"},
{(const void*)w18840, "surroundlife.js:206 warm15"},
{(const void*)w18851, "surroundlife.js:210 function"},
{(const void*)w18929, "surround.js:96 function"},
{(const void*)w18936, "surround.js:103 function"},
{(const void*)w18977, "surround.js:147 function"},
{(const void*)w19148, "station.js:137 recall"},
{(const void*)w19294, "announcer.js:82 function"},
{(const void*)w19321, "announcer.js:104 function"},
{(const void*)w19337, "announcer.js:117 function"},
{(const void*)f19388, "stage.js:119 pts3"},
{(const void*)w19516, "venue.js:157 function"},
{(const void*)w19535, "venue.js:174 bk"},
{(const void*)w19583, "roaddock.js:11 clamp29"},
{(const void*)w19592, "roaddock.js:28 yard"},
{(const void*)w19768, "tour.js:86 steer"},
{(const void*)w19796, "tour.js:167 word"},
{(const void*)w19894, "jpg.js:42 wave"},
{(const void*)w20042, "fed.js:37 function"},
{(const void*)w20293, "story.js:367 lines"},
{(const void*)w20334, "story.js:435 tease"},
{(const void*)w20341, "story.js:442 none"},
{(const void*)w20432, "career.js:130 ollieDoes"},
{(const void*)w20512, "career.js:315 learn"},
{(const void*)w20550, "career.js:409 function"},
{(const void*)w20621, "career.js:500 ok"},
{(const void*)w20628, "career.js:502 ok"},
{(const void*)w20645, "career.js:505 function"},
{(const void*)w20774, "career.js:670 roadSky"},
{(const void*)f20775, "career.js:670 u"},
{(const void*)w20902, "career.js:1017 function"},
{(const void*)w20936, "career.js:1037 function"},
{(const void*)w20944, "career.js:1044 function"},
{(const void*)w20957, "career.js:1052 function"},
{(const void*)w21073, "shoprudy.js:1 pumping"},
{(const void*)w21226, "shopollie.js:1 still"},
{(const void*)w21271, "shopollie.js:79 function"},
{(const void*)w21296, "shopollie.js:103 function"},
{(const void*)w21547, "shophome.js:96 function"},
{(const void*)w21554, "shophome.js:99 function"},
{(const void*)w21622, "shopshed.js:5 function"},
{(const void*)w21637, "shopshed.js:51 function"},
{(const void*)w21715, "shopshed.js:115 play"},
{(const void*)w21771, "shopacts.js:169 view"},
{(const void*)w21902, "shoplife.js:55 function"},
{(const void*)w21972, "shopsound.js:36 function"},
{(const void*)w22025, "shop.js:55 frame"},
{(const void*)f22056, "shop.js:84 floor9"}, {(const void*)w22056, "shop.js:84 floor9"},
{(const void*)w22064, "shop.js:92 function"},
{(const void*)w22190, "shopdeal.js:104 round"},
{(const void*)w22223, "shopbig.js:65 start"},
{(const void*)w22255, "shopfilm.js:48 dateOf"},
{(const void*)w22263, "firstplaces.js:11 px2"},
{(const void*)w22279, "firstplaces.js:29 box"},
{(const void*)w22315, "firstplaces.js:103 end"},
{(const void*)w22334, "firstplaces.js:122 function"},
{(const void*)w22366, "firstevening.js:29 function"},
{(const void*)w22485, "tin.js:16 function"},
{(const void*)f22558, "lastweek.js:51 make6"},
{(const void*)w22610, "weekcard.js:52 function"},
{(const void*)w22659, "weekcard.js:104 heardpump"},
{(const void*)f22790, "weekcard.js:191 left"}, {(const void*)w22790, "weekcard.js:191 left"},
{(const void*)w22825, "storyart.js:18 LOOK9"},
{(const void*)w22938, "storyart.js:105 live"},
{(const void*)w23099, "storyart.js:189 function"},
{(const void*)w23166, "storyart.js:212 menu"},
{(const void*)w23307, "roadpages.js:35 function"},
{(const void*)w23317, "roadpages.js:48 function"},
{(const void*)w23327, "roadcards.js:22 sky2"},
{(const void*)w23407, "roadcards.js:83 function"},
{(const void*)w23561, "careerview.js:179 deal"},
{(const void*)w23599, "careerview.js:212 function"},
{(const void*)f23764, "main.js:233 slide4"},
{(const void*)w23902, "main.js:352 function"},
{(const void*)w23903, "main.js:352 function"},
{(const void*)w23954, "main.js:412 function"},
{(const void*)w23965, "main.js:422 function"},
{(const void*)w23973, "main.js:427 sky"},
{(const void*)w23979, "main.js:430 function"},
{(const void*)w24074, "main.js:510 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
