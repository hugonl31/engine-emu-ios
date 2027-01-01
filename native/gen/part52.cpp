#include "game.hpp"
// fan2 9116
Value f12(double a2_8610, double stalk_8611, double r4_8612, double wide4_8613, double tips_8614, double deep4_8615, double lean6_8594, double hy2_8595, double R6_8589, Value parts5_8596, Value fans_8597, Value s2_8588) { 
double x_8616 = (lean6_8594 + (std::cos(a2_8610) * stalk_8611)); double y_8617 = (hy2_8595 + (std::sin(a2_8610) * stalk_8611)); Value l_8618 = listed({listed({Value((x_8616 - ((std::cos(a2_8610) * r4_8612) * 0.12))), Value((y_8617 - ((std::sin(a2_8610) * r4_8612) * 0.12)))})});
{ double e_8619 = 0.0;
for (; (e_8619 <= (tips_8614 * 2.0)); (e_8619 = (e_8619 + 1.0))) {
{
double b_8620 = (a2_8610 + ((((e_8619 / tips_8614) / 2.0) - 0.5) * wide4_8613)); double t_8621 = (truthy(double(i32(e_8619) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8619 + (a2_8610 * 9.0))) | i32(0.0)), 2.0, s2_8588))))); double k_8622 = std::fabs(((e_8619 / tips_8614) - 1.0));
(void)({ const Value t154 = l_8618; ({ const Value t155[] = {listed({Value((x_8616 + ((std::cos(b_8620) * r4_8612) * t_8621))), Value(((y_8617 + ((std::sin(b_8620) * r4_8612) * t_8621)) - ((r4_8612 * 0.1) * k_8622)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8611 > (R6_8589 * 0.3))) {
(void)({ const Value t156 = parts5_8596; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8594 - 0.002)), Value((hy2_8595 - 0.002))}), listed({Value(x_8616), Value((y_8617 - 0.003))}), listed({Value(x_8616), Value((y_8617 + 0.003))}), listed({Value((lean6_8594 + 0.002)), Value((hy2_8595 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8596; ({ const Value t159[] = {f11(l_8618)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8597; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8616), Value(y_8617), Value(a2_8610), Value(r4_8612), Value(wide4_8613), Value(tips_8614), Value(deep4_8615)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// card5 10848
Value f77(Value n3_9201, double x_9202, Value y_9203, double z_9204, double w_9205, double h4_9206, Value put7_9092, Value uv_9099) { 
(void)({ Value t840 = listed({listed({Value((x_9202 - w_9205)), Value((num(y_9203) - h4_9206)), Value(z_9204)}), listed({Value((x_9202 + w_9205)), Value((num(y_9203) - h4_9206)), Value(z_9204)}), listed({Value((x_9202 + w_9205)), add(y_9203, Value(h4_9206)), Value(z_9204)}), listed({Value((x_9202 - w_9205)), add(y_9203, Value(h4_9206)), Value(z_9204)})}); f68(n3_9201, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9092, uv_9099); });
(void)({ Value t841 = listed({listed({Value((x_9202 + w_9205)), Value((num(y_9203) - h4_9206)), Value(z_9204)}), listed({Value((x_9202 - w_9205)), Value((num(y_9203) - h4_9206)), Value(z_9204)}), listed({Value((x_9202 - w_9205)), add(y_9203, Value(h4_9206)), Value(z_9204)}), listed({Value((x_9202 + w_9205)), add(y_9203, Value(h4_9206)), Value(z_9204)})}); f68(n3_9201, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9092, uv_9099); });
return undefined;
}
// function 11387
Value w89(const Call& c) { (void)c;   const Value r4_9264 = c.fn->held_()[0];  Value q2_9271 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9271); t984->push(add(r4_9264, Value(1.0))); Value{t984}; });
}
// function 12109
Value w114(const Call& c) { (void)c;   const Value q2_9357 = c.fn->held_()[0]; const Value P15_9365 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9357; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9365}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// roofglass 16198
Value f146(Value P15_9556) { Globals& G = *now_; 
Value d_9557 = TX(171);
(void)({ const Value t1986 = P15_9556; ({ const Value t1987[] = {d_9557, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9556; ({ const Value t1989[] = {d_9557, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9558 = t1990.now();
(void)({ const Value t1991 = P15_9556; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9558) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9558) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// function 23621
Value w260(const Call& c) { (void)c;     Value t_10519 = c[0]; 
return ({ const Value t3682 = t_10519; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// function 41521
Value w567(const Call& c) { (void)c;     Value q2_12700 = c[0]; 
return Value(less(element(q2_12700, 1.0), Value(10.0), 0));
}
// function 48893
Value w716(const Call& c) { (void)c;   Box* x2_13735 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13755 = c[0]; 
return Value((std::fabs(({ Value t10618 = element(q2_13755, 1.0); (num(t10618) - num(x2_13735->v)); })) < 150.0));
}
// near15 48573
Value f752(Value id_13885, Box* N8_13448, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
double j_13886 = std::floor((num(id_13885) / num(N8_13448->v))); double i_13887 = (num(id_13885) - (j_13886 * num(N8_13448->v))); Value l_13888 = f746(Value(j_13886), journeys9_13440, JOURNEYS_13434, seed2_13430);
return (((i_13887 < 0.0) || less(Value(i_13887), lengthOf(l_13888, SITE(6712)), 3)) ? null : element(l_13888, i_13887));
}
// caps 56836
Value f936(Value l2_15222, double more8_15223, double least_15224, Value c2_15159) { Globals& G = *now_; 
(void)({ const Value t13417 = c2_15159; invoke(t13417, NM(119), SITE(8760), nullptr, uint32_t(0)); });
for (Walk t13418(l2_15222); t13418.next();) { const Value t13419 = listOf(t13418.now()); Value p_15225 = element(t13419, 0.0); Value T6_15226 = element(t13419, 1.0);
{
double r4_15227 = (num(({ const Value t13420[] = {add(T6_15226, Value(more8_15223)), Value(least_15224)}; call(G.max3_1845, undefined, t13420, uint32_t(2)); })) / 2.0);
{ double i_15228 = 0.0;
for (; ({ double t13423 = i_15228; less(Value(t13423), ({ const Value t13422[] = {Value(1.0), Value((num(lengthOf(p_15225, SITE(8761))) - 1.0))}; call(G.max3_1845, undefined, t13422, uint32_t(2)); }), 0); }); (i_15228 = (i_15228 + 1.0))) {
{
const Value t13424 = listOf(element(p_15225, i_15228)); Value x02_15229 = element(t13424, 0.0); Value y02_15230 = element(t13424, 1.0); const Value t13426 = listOf(({ const Value t13425 = element(p_15225, (i_15228 + 1.0)); truthy(t13425) ? t13425 : element(p_15225, i_15228); })); Value x12_15231 = element(t13426, 0.0); Value y12_15232 = element(t13426, 1.0); double t2_15233 = ({ double t13427 = (num(y12_15232) - num(y02_15230)); std::atan2(t13427, (num(x12_15231) - num(x02_15229))); });
(void)({ const Value t13428 = c2_15159; ({ const Value t13429[] = {add(x12_15231, Value((r4_15227 * num(({ const Value t13430[] = {Value(t2_15233)}; call(G.sin3_1842, undefined, t13430, uint32_t(1)); }))))), Value((num(y12_15232) - (r4_15227 * num(({ const Value t13431[] = {Value(t2_15233)}; call(G.cos2_1843, undefined, t13431, uint32_t(1)); })))))}; invoke(t13428, NM(326), SITE(8762), t13429, uint32_t(2)); }); });
(void)({ const Value t13432 = c2_15159; ({ const Value t13433[] = {x12_15231, y12_15232, Value(r4_15227), Value((t2_15233 - (num(G.PI3_1847) / 2.0))), Value((t2_15233 + (num(G.PI3_1847) / 2.0)))}; invoke(t13432, NM(275), SITE(8763), t13433, uint32_t(5)); }); });
(void)({ const Value t13434 = c2_15159; ({ const Value t13435[] = {x02_15229, y02_15230, Value(r4_15227), Value((t2_15233 + (num(G.PI3_1847) / 2.0))), Value((t2_15233 + (num(G.PI3_1847) * 1.5)))}; invoke(t13434, NM(275), SITE(8764), t13435, uint32_t(5)); }); });
(void)({ const Value t13436 = c2_15159; invoke(t13436, NM(277), SITE(8765), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 57019
Value w958(const Call& c) { (void)c;   const Value kit5_15193 = c.fn->held_()[0]; const Value o_15163 = c.fn->held_()[1]; const Value Rh_15208 = c.fn->held_()[2]; const Value L5_15199 = c.fn->held_()[3];   
return f962(kit5_15193, get(o_15163, NM(84), SITE(8839)), Rh_15208, false, L5_15199);
}
// cuffs 57542
Value w1025(const Call& c) { (void)c;   const Value disc2_15331 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3];   
(void)({ const Value t14126[] = {add(x_15335, Value(0.05)), y_15336, Value(0.04), ({ const Value t14127[] = {TX(852)}; call(tint4_15327, undefined, t14127, uint32_t(1)); })}; call(disc2_15331, undefined, t14126, uint32_t(4)); });
return undefined;
}
// basket 57555
Value w1030(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value disc2_15331 = c.fn->held_()[4];   
(void)({ const Value t14144[] = {listed({listed({Value((num(x_15335) - 0.16)), add(y_15336, Value(0.04))}), listed({add(x_15335, Value(0.2)), add(y_15336, Value(0.04))}), listed({add(x_15335, Value(0.14)), Value((num(y_15336) - 0.14))}), listed({Value((num(x_15335) - 0.1)), Value((num(y_15336) - 0.14))})}), ({ const Value t14145[] = {TX(862)}; call(tint4_15327, undefined, t14145, uint32_t(1)); })}; call(area6_15330, undefined, t14144, uint32_t(2)); });
for (Walk t14146(listed({listed({Value((-0.08)), TX(863)}), listed({Value(0.02), TX(864)}), listed({Value(0.12), TX(865)})})); t14146.next();) { const Value t14147 = listOf(t14146.now()); Value a2_15385 = element(t14147, 0.0); Value q2_15386 = element(t14147, 1.0);
(void)({ const Value t14148[] = {add(x_15335, a2_15385), add(y_15336, Value(0.07)), Value(0.055), ({ const Value t14149[] = {q2_15386}; call(tint4_15327, undefined, t14149, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14148, uint32_t(5)); });
}
return undefined;
}
// put7 59750
Value f1123(Value l_16058, Box* c2_15986) { 
for (Walk t16918(l_16058); t16918.next();) { const Value t16919 = listOf(t16918.now()); Value p_16059 = element(t16919, 0.0); Value w_16060 = element(t16919, 1.0);
(void)f1060(c2_15986->v, p_16059, w_16060);
}
return undefined;
}
// run9 60203
Value f1140(double off3_16195, double a2_16196, double b_16197, double x02_16198, double x12_16199, double lift6_16200, double f3_16174, double big4_16175) { Globals& G = *now_; 
double u_16201 = Jmod((Jmod((f3_16174 - off3_16195), 1.0) + 1.0), 1.0);
if (((u_16201 >= a2_16196) && (u_16201 < b_16197))) {
return listed({Value((num(({ const Value t17499[] = {Value(x02_16198), Value(x12_16199), Value(((u_16201 - a2_16196) / (b_16197 - a2_16196)))}; call(G.mix3_265, undefined, t17499, uint32_t(3)); })) * big4_16175)), Value(0.0), Value(((u_16201 - a2_16196) / (b_16197 - a2_16196)))});
}
double v_16202 = (((u_16201 < a2_16196) ? ((u_16201 + 1.0) - b_16197) : (u_16201 - b_16197)) / ((1.0 - b_16197) + a2_16196)); double e_16203 = ((v_16202 * v_16202) * (3.0 - (2.0 * v_16202)));
return listed({Value((num(({ const Value t17500[] = {Value(x12_16199), Value(x02_16198), Value(e_16203)}; call(G.mix3_265, undefined, t17500, uint32_t(3)); })) * big4_16175)), Value(((lift6_16200 * num(({ const Value t17501[] = {Value((v_16202 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17501, uint32_t(1)); }))) * big4_16175)), Value((1.0 - v_16202))});
}
// function 64058
Value w1366(const Call& c) { (void)c;   const Value S44_17419 = c.fn->held_()[0];  Value a2_17422 = c[0]; Value i_17423 = c[1]; 
return ({ const Value t20876 = a2_17422; ({ const Value t20877[] = {add(get(S44_17419, NM(7), SITE(13178)), i_17423), get(S44_17419, NM(493), SITE(13179))}; invoke(t20876, NM(1127), SITE(13180), t20877, uint32_t(2)); }); });
}
// function 64677
Value w1475(const Call& c) { (void)c;     Value a2_17643 = c[0]; 
return ({ const Value t22184 = a2_17643; ({ const Value t22185[] = {TX(1179), Value(2.0)}; invoke(t22184, NM(1131), SITE(14101), t22185, uint32_t(2)); }); });
}
// n 64721
Value w1480(const Call& c) { (void)c;     Value S44_17656 = c[0]; 
return ({ const Value t22276 = S44_17656; ({ const Value t22277[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22276, NM(1128), SITE(14171), t22277, uint32_t(3)); }); });
}
// function 64997
Value w1525(const Call& c) { (void)c;   const Value S44_17750 = c.fn->held_()[0]; const Value v_17753 = c.fn->held_()[1];  Value r4_17754 = c[0]; Value i_17755 = c[1]; 
return ({ const Value t22880 = Value(function(w1526, "", 0, {S44_17750, i_17755, r4_17754, v_17753}, 0)); call(t22880, undefined, nullptr, uint32_t(0)); });
}
// function 65648
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17935 = c[0]; 
Value v_17936 = (co_await Each{({ const Value t24299 = S44_17935; ({ const Value t24300[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24299, NM(1137), SITE(15516), t24300, uint32_t(1)); }); })});
if (!truthy(v_17936)) {
co_return undefined;
}
Value a2_17937 = ({ const Value t24301 = v_17936; ({ const Value t24302[] = {({ const Value t24303 = S44_17935; ({ const Value t24304[] = {TX(1165), TX(1119), TX(1590)}; invoke(t24303, NM(1128), SITE(15517), t24304, uint32_t(3)); }); })}; invoke(t24301, NM(143), SITE(15518), t24302, uint32_t(1)); }); });
(void)({ const double t24305 = 0.0; set(a2_17937, NM(896), Value(t24305), SITE(15519)); t24305; });
(void)(co_await Each{({ const Value t24306 = a2_17937; ({ const Value t24307[] = {add(get(v_17936, NM(158), SITE(15520)), Value(0.5)), get(v_17936, NM(271), SITE(15521))}; invoke(t24306, NM(1127), SITE(15522), t24307, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24308 = a2_17937; ({ const Value t24309[] = {TX(530), Value(13.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24308, NM(1131), SITE(15523), t24309, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24310 = a2_17937; ({ const Value t24311[] = {TX(499), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24310, NM(1131), SITE(15524), t24311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24312 = a2_17937; ({ const Value t24313[] = {TX(499), Value(1.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t24312, NM(1131), SITE(15525), t24313, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24314 = v_17936; ({ const Value t24315[] = {a2_17937}; invoke(t24314, NM(1138), SITE(15526), t24315, uint32_t(1)); }); })});
(void)({ const Value t24316 = v_17936; invoke(t24316, NM(1139), SITE(15527), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24317 = S44_17935; ({ const Value t24318[] = {Value(1.0)}; invoke(t24317, NM(1069), SITE(15528), t24318, uint32_t(1)); }); })});
(void)({ const Value t24319 = v_17936; invoke(t24319, NM(1161), SITE(15529), nullptr, uint32_t(0)); });
Value b_17938 = ({ const Value t24320 = S44_17935; ({ const Value t24321[] = {TX(1363), TX(78)}; invoke(t24320, NM(1129), SITE(15530), t24321, uint32_t(2)); }); });
(void)({ const Value t24322 = S44_17935; ({ const Value t24323[] = {TX(1506), Value((-8.0)), b_17938}; invoke(t24322, NM(1113), SITE(15531), t24323, uint32_t(3)); }); });
(void)({ const Value t24324 = TX(1077); set(b_17938, NM(84), t24324, SITE(15532)); t24324; });
(void)(co_await Each{({ const Value t24325 = b_17938; ({ const Value t24326[] = {add(({ const Value t24327[] = {S44_17935}; call(G.door_2135, undefined, t24327, uint32_t(1)); }), Value(6.0)), get(G.Z_2151, NM(1162), SITE(15533)), made(SHAPE(281), {Value(true)})}; invoke(t24325, NM(1127), SITE(15534), t24326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24328 = b_17938; ({ const Value t24329[] = {TX(1379), Value(3.4)}; invoke(t24328, NM(1131), SITE(15535), t24329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24330 = b_17938; ({ const Value t24331[] = {TX(1494), Value(3.0)}; invoke(t24330, NM(1131), SITE(15536), t24331, uint32_t(2)); }); })});
if (truthy(({ const Value t24332 = S44_17935; ({ const Value t24333[] = {Value(0.5)}; invoke(t24332, NM(124), SITE(15537), t24333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24334 = b_17938; ({ const Value t24335[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t24334, NM(1131), SITE(15538), t24335, uint32_t(3)); }); })});
Value c2_17939 = (co_await Each{({ const Value t24336[] = {S44_17935, Value((num(({ const Value t24337[] = {S44_17935}; call(G.door_2135, undefined, t24337, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7486, undefined, t24336, uint32_t(3)); })});
if (truthy(c2_17939)) {
{
(void)({ const double t24338 = (-1.0); set(b_17938, NM(370), Value(t24338), SITE(15539)); t24338; });
(void)(co_await Each{({ const Value t24339 = b_17938; ({ const Value t24340[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24339, NM(1131), SITE(15540), t24340, uint32_t(3)); }); })});
(void)({ const Value t24341 = S44_17935; ({ const Value t24342[] = {TX(1185), Value((-10.0)), c2_17939}; invoke(t24341, NM(1113), SITE(15541), t24342, uint32_t(3)); }); });
(void)({ const Value t24343 = c2_17939; invoke(t24343, NM(1161), SITE(15542), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24344 = b_17938; ({ const Value t24345[] = {TX(1261), Value(2.0)}; invoke(t24344, NM(1131), SITE(15543), t24345, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24346 = b_17938; invoke(t24346, NM(715), SITE(15544), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66154
static Sleeper g1658(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18045 = c[0]; 
Value a2_18046 = ({ const Value t25357 = S44_18045; ({ const Value t25358[] = {({ Obj* t25359 = object(6); copyInto(t25359, ({ const Value t25360 = S44_18045; ({ const Value t25361[] = {TX(1119)}; invoke(t25360, NM(425), SITE(16271), t25361, uint32_t(1)); }); })); t25359->put(NM(460), TX(1615)); t25359->put(NM(258), TX(1615)); t25359->put(NM(466), Value(0.0)); t25359->put(NM(462), Value(0.0)); t25359->put(NM(297), Value(0.0)); Value{t25359}; }), TX(13)}; invoke(t25357, NM(1129), SITE(16272), t25358, uint32_t(2)); }); }); Value c2_18047 = listed({({ const Value t25362 = S44_18045; ({ const Value t25363[] = {({ const Value t25364 = S44_18045; invoke(t25364, NM(1159), SITE(16273), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25362, NM(1129), SITE(16274), t25363, uint32_t(2)); }); }), ({ const Value t25365 = S44_18045; ({ const Value t25366[] = {({ const Value t25367 = S44_18045; invoke(t25367, NM(1159), SITE(16275), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25365, NM(1129), SITE(16276), t25366, uint32_t(2)); }); })});
(void)({ const Value t25368 = element(c2_18047, 0.0); const Value t25370 = get(t25368, NM(7), SITE(16277)); const double t25371 = (num(t25370) - 5.0); set(t25368, NM(7), Value(t25371), SITE(16278)); t25371; });
(void)({ const Value t25372 = element(c2_18047, 1.0); const Value t25374 = get(t25372, NM(7), SITE(16279)); const double t25375 = (num(t25374) - 7.0); set(t25372, NM(7), Value(t25375), SITE(16280)); t25375; });
(void)({ const Value t25376 = S44_18045; ({ const Value t25377[] = {TX(1506), Value((-8.0)), element(c2_18047, 0.0)}; invoke(t25376, NM(1113), SITE(16281), t25377, uint32_t(3)); }); });
(void)({ const Value t25378 = S44_18045; ({ const Value t25379[] = {TX(1616), Value((-12.0)), a2_18046}; invoke(t25378, NM(1113), SITE(16282), t25379, uint32_t(3)); }); });
Value hide_18048 = ({ const bool t25384 = ((equal(get(get(S44_18045, NM(1136), SITE(16283)), NM(83), SITE(16284)), TX(55)) && ({ double t25380 = G.BINS_2156; less(Value(t25380), add(element(get(S44_18045, NM(603), SITE(16285)), 0.0), Value(2.0)), 1); })) && ({ double t25381 = G.BINS_2156; (t25381 < (num(element(get(S44_18045, NM(603), SITE(16286)), 1.0)) - 2.0)); })); !t25384 ? Value(t25384) : ({ const Value t25382 = S44_18045; ({ const Value t25383[] = {Value(0.6)}; invoke(t25382, NM(124), SITE(16287), t25383, uint32_t(1)); }); }); }); Value X_18049 = (truthy(hide_18048) ? Value(G.BINS_2156) : get(S44_18045, NM(7), SITE(16288))); Value z_18050 = (truthy(hide_18048) ? get(G.Z_2151, NM(496), SITE(16289)) : get(S44_18045, NM(493), SITE(16290)));
(void)({ const Value t25385 = S44_18045; ({ const Value t25386[] = {({ const Value t25387 = S44_18045; ({ Arr* t25388 = array(1); spread(t25388, ({ const Value t25389 = c2_18047; ({ const Value t25390[] = {Value(function(w1659, "", 2, {X_18049, z_18050}, 2))}; invoke(t25389, NM(16), SITE(16291), t25390, uint32_t(1)); }); })); const Value t25388r = invoke(t25387, NM(292), SITE(16292), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })}; invoke(t25385, NM(453), SITE(16293), t25386, uint32_t(1)); }); });
if (truthy(hide_18048)) {
{
Value b_18053 = made(SHAPE(287), {Value(G.BINS_2156), Value(24.5)});
(void)(co_await Each{({ const Value t25391 = a2_18046; ({ const Value t25392[] = {Value((num(X_18049) - 0.5)), z_18050, made(SHAPE(270), {Value(4.6)})}; invoke(t25391, NM(1127), SITE(16294), t25392, uint32_t(3)); }); })});
(void)({ const bool t25393 = true; set(a2_18046, NM(1158), Value(t25393), SITE(16295)); t25393; });
(void)(co_await Each{({ const Value t25394 = S44_18045; ({ const Value t25395[] = {Value(4.5)}; invoke(t25394, NM(1069), SITE(16296), t25395, uint32_t(1)); }); })});
(void)({ const Value t25396 = c2_18047; ({ const Value t25397[] = {Value(function(w1660, "", 2, {}, 2))}; invoke(t25396, NM(21), SITE(16297), t25397, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25398 = S44_18045; ({ Arr* t25399 = array(1); spread(t25399, ({ const Value t25400 = c2_18047; ({ const Value t25401[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25400, NM(16), SITE(16298), t25401, uint32_t(1)); }); })); const Value t25399r = invoke(t25398, NM(292), SITE(16299), t25399->a, uint32_t(t25399->n)); keep(t25399); t25399r; }); })});
(void)({ const Value t25402 = S44_18045; ({ const Value t25403[] = {TX(1470), Value((-10.0)), b_18053}; invoke(t25402, NM(1113), SITE(16300), t25403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25404 = S44_18045; ({ const Value t25405[] = {Value(1.4)}; invoke(t25404, NM(1069), SITE(16301), t25405, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25406 = S44_18045; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = c2_18047; ({ const Value t25409[] = {Value(function(w1662, "", 2, {b_18053, z_18050}, 2))}; invoke(t25408, NM(16), SITE(16302), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16303), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const bool t25410 = false; set(a2_18046, NM(1158), Value(t25410), SITE(16304)); t25410; });
(void)({ const Value t25412 = ({ const Value t25411 = TX(286); set(a2_18046, NM(361), t25411, SITE(16305)); t25411; }); set(a2_18046, NM(723), t25412, SITE(16306)); t25412; });
(void)(co_await Each{({ const Value t25413 = S44_18045; ({ const Value t25414[] = {Value(1.6)}; invoke(t25413, NM(1069), SITE(16307), t25414, uint32_t(1)); }); })});
(void)({ const double t25415 = 0.0; set(a2_18046, NM(723), Value(t25415), SITE(16308)); t25415; });
(void)(co_await Each{({ const Value t25416[] = {S44_18045, element(c2_18047, 0.0), a2_18046}; call(G.cuff_7488, undefined, t25416, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25417 = S44_18045; ({ const Value t25418[] = {({ const Value t25419 = a2_18046; ({ const Value t25420[] = {Value((-1.0)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t25419, NM(143), SITE(16309), t25420, uint32_t(2)); }); }), ({ const Value t25421 = element(c2_18047, 0.0); ({ const Value t25422[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25421, NM(143), SITE(16310), t25422, uint32_t(2)); }); }), ({ const Value t25423 = element(c2_18047, 1.0); ({ const Value t25424[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25423, NM(143), SITE(16311), t25424, uint32_t(2)); }); })}; invoke(t25417, NM(292), SITE(16312), t25418, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25425 = S44_18045; ({ const Value t25426[] = {({ const Value t25427 = a2_18046; ({ const Value t25428[] = {Value(1.0), made(SHAPE(270), {Value(4.6)})}; invoke(t25427, NM(143), SITE(16313), t25428, uint32_t(2)); }); })}; invoke(t25425, NM(453), SITE(16314), t25426, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25429 = S44_18045; ({ const Value t25430[] = {Value(4.0)}; invoke(t25429, NM(1069), SITE(16315), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = element(c2_18047, 1.0); ({ const Value t25432[] = {TX(1494), Value(4.0)}; invoke(t25431, NM(1131), SITE(16316), t25432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25433 = element(c2_18047, 0.0); ({ const Value t25434[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t25433, NM(1131), SITE(16317), t25434, uint32_t(3)); }); })});
(void)({ const Value t25435 = S44_18045; ({ const Value t25436[] = {TX(1520), Value((-14.0)), element(c2_18047, 0.0)}; invoke(t25435, NM(1113), SITE(16318), t25436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25437 = S44_18045; ({ Arr* t25438 = array(1); spread(t25438, ({ const Value t25439 = c2_18047; ({ const Value t25440[] = {Value(function(w1663, "", 1, {}, 2))}; invoke(t25439, NM(16), SITE(16319), t25440, uint32_t(1)); }); })); const Value t25438r = invoke(t25437, NM(292), SITE(16320), t25438->a, uint32_t(t25438->n)); keep(t25438); t25438r; }); })});
}
}
co_return undefined;
}
Value w1658(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1658(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 66330
Value f1674(Value P15_18091) { Globals& G = *now_; 
Value R6_18092 = made(SHAPE(335), {TX(55)}); Value HOT3_18093 = listed({TX(48), TX(47), TX(493), TX(509)}); Value EU_18094 = listed({TX(49), TX(56)});
(void)({ const Value t25585[] = {TX(1621), Value(0.0), ({ Obj* t25586 = object(3); copyInto(t25586, R6_18092); t25586->put(NM(1112), TX(1109)); t25586->put(NM(490), Value(5.0)); Value{t25586}; }), ({ const Value t25587[] = {made(SHAPE(336), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25587, uint32_t(1)); })}; call(P15_18091, undefined, t25585, uint32_t(4)); });
(void)({ const Value t25588[] = {TX(1622), Value(0.0), ({ Obj* t25589 = object(3); copyInto(t25589, R6_18092); t25589->put(NM(1112), TX(1109)); t25589->put(NM(490), Value(3.0)); Value{t25589}; }), ({ const Value t25590[] = {made(SHAPE(337), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2141, undefined, t25590, uint32_t(1)); })}; call(P15_18091, undefined, t25588, uint32_t(4)); });
(void)({ const Value t25591[] = {TX(1623), Value(0.0), ({ Obj* t25592 = object(3); copyInto(t25592, R6_18092); t25592->put(NM(1112), TX(1109)); t25592->put(NM(490), Value(0.0)); Value{t25592}; }), ({ const Value t25593[] = {made(SHAPE(338), {listed({TX(1135), TX(1126)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2141, undefined, t25593, uint32_t(1)); })}; call(P15_18091, undefined, t25591, uint32_t(4)); });
(void)({ const Value t25594[] = {TX(1624), Value(0.0), ({ Obj* t25595 = object(3); copyInto(t25595, R6_18092); t25595->put(NM(1112), TX(1109)); t25595->put(NM(490), Value(0.0)); Value{t25595}; }), ({ const Value t25596[] = {made(SHAPE(337), {listed({TX(1126), TX(1441)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25596, uint32_t(1)); })}; call(P15_18091, undefined, t25594, uint32_t(4)); });
(void)({ const Value t25597[] = {TX(1625), Value(0.0), ({ Obj* t25598 = object(3); copyInto(t25598, R6_18092); t25598->put(NM(1112), TX(1109)); t25598->put(NM(490), Value(12.0)); Value{t25598}; }), ({ const Value t25599[] = {made(SHAPE(339), {listed({TX(1398)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1463), TX(1140)}), listed({TX(1463), TX(1074)}), listed({TX(1619), TX(1123), TX(1620)})})})}; call(G.meal_2141, undefined, t25599, uint32_t(1)); })}; call(P15_18091, undefined, t25597, uint32_t(4)); });
(void)({ const Value t25600[] = {TX(1626), Value(0.0), ({ Obj* t25601 = object(3); copyInto(t25601, R6_18092); t25601->put(NM(1112), TX(1109)); t25601->put(NM(490), Value(10.0)); Value{t25601}; }), ({ const Value t25602[] = {made(SHAPE(339), {listed({TX(1165)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1620)}), listed({TX(1463), TX(1140)}), listed({TX(1320), TX(498)})})})}; call(G.meal_2141, undefined, t25602, uint32_t(1)); })}; call(P15_18091, undefined, t25600, uint32_t(4)); });
(void)({ const Value t25603[] = {TX(1627), Value(1.0), ({ Obj* t25604 = object(3); copyInto(t25604, R6_18092); t25604->put(NM(1112), TX(1109)); t25604->put(NM(490), Value(10.0)); Value{t25604}; }), ({ const Value t25605[] = {made(SHAPE(340), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1320), ({ 0.0; undefined; })})}), Value(function(w1675, "each", 2, {}, 0))})}; call(G.meal_2141, undefined, t25605, uint32_t(1)); })}; call(P15_18091, undefined, t25603, uint32_t(4)); });
(void)({ const Value t25606[] = {TX(1628), Value(0.0), ({ Obj* t25607 = object(3); copyInto(t25607, R6_18092); t25607->put(NM(1112), TX(1109)); t25607->put(NM(490), Value(4.0)); Value{t25607}; }), ({ const Value t25608[] = {made(SHAPE(341), {listed({Value(1.0), Value(2.0)}), Value(function(w1676, "each", 3, {}, 0))})}; call(G.meal_2141, undefined, t25608, uint32_t(1)); })}; call(P15_18091, undefined, t25606, uint32_t(4)); });
(void)({ const Value t25609[] = {TX(1629), Value(0.0), ({ Obj* t25610 = object(4); copyInto(t25610, R6_18092); t25610->put(NM(1112), TX(272)); t25610->put(NM(1115), Value(1.0)); t25610->put(NM(754), Value(true)); Value{t25610}; }), Value(function(w1680, "", 1, {}, 0))}; call(P15_18091, undefined, t25609, uint32_t(4)); });
(void)({ const Value t25611[] = {TX(1630), Value(0.0), ({ Obj* t25612 = object(5); copyInto(t25612, R6_18092); t25612->put(NM(1112), TX(1145)); t25612->put(NM(1115), Value(1.0)); t25612->put(NM(754), Value(true)); t25612->put(NM(1117), Value(function(w1681, "when", 2, {}, 2))); Value{t25612}; }), Value(function(w1682, "", 1, {}, 0))}; call(P15_18091, undefined, t25611, uint32_t(4)); });
(void)({ const Value t25613[] = {TX(1631), Value(0.0), ({ Obj* t25614 = object(4); copyInto(t25614, R6_18092); t25614->put(NM(1112), TX(1145)); t25614->put(NM(4), Value(3.0)); t25614->put(NM(490), Value(9.0)); Value{t25614}; }), Value(function(w1683, "", 1, {}, 0))}; call(P15_18091, undefined, t25613, uint32_t(4)); });
(void)({ const Value t25615[] = {TX(1632), Value(0.0), ({ Obj* t25616 = object(4); copyInto(t25616, R6_18092); t25616->put(NM(1171), get(G.WC_2107, NM(129), SITE(16427))); t25616->put(NM(1112), TX(501)); t25616->put(NM(1115), Value(1.0)); Value{t25616}; }), Value(function(w1685, "", 1, {}, 0))}; call(P15_18091, undefined, t25615, uint32_t(4)); });
(void)({ const Value t25617[] = {TX(1633), Value(0.0), ({ Obj* t25618 = object(5); copyInto(t25618, R6_18092); t25618->put(NM(1171), Value((num(get(G.WC_2107, NM(1073), SITE(16428))) - 2.0))); t25618->put(NM(1112), TX(501)); t25618->put(NM(1115), Value(1.0)); t25618->put(NM(754), Value(true)); Value{t25618}; }), Value(function(w1686, "", 1, {}, 0))}; call(P15_18091, undefined, t25617, uint32_t(4)); });
(void)({ const Value t25619[] = {TX(1634), Value(0.0), ({ Obj* t25620 = object(5); copyInto(t25620, R6_18092); t25620->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16429))); t25620->put(NM(1112), TX(501)); t25620->put(NM(1115), Value(1.0)); t25620->put(NM(754), Value(true)); Value{t25620}; }), Value(function(w1691, "", 1, {}, 0))}; call(P15_18091, undefined, t25619, uint32_t(4)); });
(void)({ const Value t25621[] = {TX(1635), Value(2.0), ({ Obj* t25622 = object(5); copyInto(t25622, R6_18092); t25622->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16430))); t25622->put(NM(1112), TX(501)); t25622->put(NM(1115), Value(1.0)); t25622->put(NM(754), Value(true)); Value{t25622}; }), Value(function(w1692, "", 1, {}, 0))}; call(P15_18091, undefined, t25621, uint32_t(4)); });
(void)({ const Value t25623[] = {TX(1636), Value(0.0), ({ Obj* t25624 = object(5); copyInto(t25624, R6_18092); t25624->put(NM(1171), Value(G.BOARD2_2110)); t25624->put(NM(1112), TX(501)); t25624->put(NM(1115), Value(1.0)); t25624->put(NM(754), Value(true)); Value{t25624}; }), Value(function(w1693, "", 1, {}, 0))}; call(P15_18091, undefined, t25623, uint32_t(4)); });
(void)({ const Value t25625[] = {TX(1637), Value(0.0), ({ Obj* t25626 = object(5); copyInto(t25626, R6_18092); t25626->put(NM(1171), Value(G.SCOPE_2111)); t25626->put(NM(1112), TX(272)); t25626->put(NM(1115), Value(1.0)); t25626->put(NM(1156), listed({TX(191)})); Value{t25626}; }), Value(function(w1699, "", 1, {}, 0))}; call(P15_18091, undefined, t25625, uint32_t(4)); });
(void)({ const Value t25627[] = {TX(1638), Value(0.0), ({ Obj* t25628 = object(3); copyInto(t25628, R6_18092); t25628->put(NM(1112), TX(272)); t25628->put(NM(4), Value(3.0)); Value{t25628}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18091, undefined, t25627, uint32_t(4)); });
(void)({ const Value t25629[] = {TX(1639), Value(0.0), ({ Obj* t25630 = object(4); copyInto(t25630, R6_18092); t25630->put(NM(1112), listed({TX(272), TX(1116)})); t25630->put(NM(4), Value(3.4)); t25630->put(NM(490), Value(15.0)); Value{t25630}; }), Value(function(w1702, "", 1, {}, 0))}; call(P15_18091, undefined, t25629, uint32_t(4)); });
(void)({ const Value t25631[] = {TX(1640), Value(0.0), ({ Obj* t25632 = object(4); copyInto(t25632, R6_18092); t25632->put(NM(1112), TX(272)); t25632->put(NM(4), Value(4.4)); t25632->put(NM(490), Value(7.0)); Value{t25632}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18091, undefined, t25631, uint32_t(4)); });
(void)({ const Value t25633[] = {TX(1641), Value(0.0), ({ Obj* t25634 = object(4); copyInto(t25634, R6_18092); t25634->put(NM(1112), TX(272)); t25634->put(NM(4), Value(7.0)); t25634->put(NM(490), Value(8.0)); Value{t25634}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18091, undefined, t25633, uint32_t(4)); });
(void)({ const Value t25635[] = {TX(1642), Value(0.0), ({ Obj* t25636 = object(4); copyInto(t25636, R6_18092); t25636->put(NM(1112), TX(272)); t25636->put(NM(4), Value(8.0)); t25636->put(NM(490), Value(12.0)); Value{t25636}; }), Value(function(w1712, "", 1, {}, 0))}; call(P15_18091, undefined, t25635, uint32_t(4)); });
(void)({ const Value t25637[] = {TX(1643), Value(0.0), ({ Obj* t25638 = object(3); copyInto(t25638, R6_18092); t25638->put(NM(1112), TX(272)); t25638->put(NM(4), Value(7.0)); Value{t25638}; }), Value(function(w1713, "", 1, {}, 0))}; call(P15_18091, undefined, t25637, uint32_t(4)); });
(void)({ const Value t25639[] = {TX(1644), Value(0.0), ({ Obj* t25640 = object(4); copyInto(t25640, R6_18092); t25640->put(NM(1112), TX(501)); t25640->put(NM(4), Value(3.0)); t25640->put(NM(490), Value(4.0)); Value{t25640}; }), Value(function(w1714, "", 1, {}, 0))}; call(P15_18091, undefined, t25639, uint32_t(4)); });
(void)({ const Value t25641[] = {TX(1645), Value(0.0), ({ Obj* t25642 = object(4); copyInto(t25642, R6_18092); t25642->put(NM(1112), TX(1116)); t25642->put(NM(4), Value(4.0)); t25642->put(NM(490), Value(9.0)); Value{t25642}; }), Value(function(w1716, "", 1, {}, 0))}; call(P15_18091, undefined, t25641, uint32_t(4)); });
(void)({ const Value t25643[] = {TX(1646), Value(1.0), ({ Obj* t25644 = object(4); copyInto(t25644, R6_18092); t25644->put(NM(1112), listed({TX(1116), TX(272)})); t25644->put(NM(4), Value(4.0)); t25644->put(NM(490), Value(7.0)); Value{t25644}; }), Value(function(w1726, "", 1, {}, 0))}; call(P15_18091, undefined, t25643, uint32_t(4)); });
(void)({ const Value t25645[] = {TX(1647), Value(1.0), ({ Obj* t25646 = object(4); t25646->put(NM(1116), TX(1192)); copyInto(t25646, R6_18092); t25646->put(NM(1112), TX(1109)); t25646->put(NM(490), Value(12.0)); Value{t25646}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18091, undefined, t25645, uint32_t(4)); });
(void)({ const Value t25647[] = {TX(1648), Value(1.0), ({ Obj* t25648 = object(5); copyInto(t25648, R6_18092); t25648->put(NM(1112), TX(272)); t25648->put(NM(4), Value(3.0)); t25648->put(NM(490), Value(12.0)); t25648->put(NM(65), Value(false)); Value{t25648}; }), Value(function(w1728, "", 1, {}, 0))}; call(P15_18091, undefined, t25647, uint32_t(4)); });
(void)({ const Value t25649[] = {TX(1649), Value(1.0), ({ Obj* t25650 = object(4); copyInto(t25650, R6_18092); t25650->put(NM(1112), TX(272)); t25650->put(NM(4), Value(2.6)); t25650->put(NM(65), Value(false)); Value{t25650}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18091, undefined, t25649, uint32_t(4)); });
(void)({ const Value t25651[] = {TX(1650), Value(2.0), ({ Obj* t25652 = object(5); copyInto(t25652, R6_18092); t25652->put(NM(1112), TX(272)); t25652->put(NM(4), Value(3.0)); t25652->put(NM(490), Value(23.0)); t25652->put(NM(1111), HOT3_18093); Value{t25652}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18091, undefined, t25651, uint32_t(4)); });
(void)({ const Value t25653[] = {TX(1651), Value(2.0), ({ Obj* t25654 = object(5); copyInto(t25654, R6_18092); t25654->put(NM(1112), listed({TX(501), TX(1116)})); t25654->put(NM(4), Value(3.0)); t25654->put(NM(490), Value(13.0)); t25654->put(NM(65), Value(false)); Value{t25654}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18091, undefined, t25653, uint32_t(4)); });
(void)({ const Value t25655[] = {TX(1652), Value(2.0), ({ Obj* t25656 = object(3); copyInto(t25656, R6_18092); t25656->put(NM(1112), TX(1109)); t25656->put(NM(490), Value(3.0)); Value{t25656}; }), Value(function(w1733, "", 1, {}, 0))}; call(P15_18091, undefined, t25655, uint32_t(4)); });
(void)({ const Value t25657[] = {TX(1653), Value(2.0), ({ Obj* t25658 = object(6); t25658->put(NM(1116), TX(1192)); copyInto(t25658, R6_18092); t25658->put(NM(1111), listed({TX(49), TX(56), TX(48), TX(47)})); t25658->put(NM(1112), TX(272)); t25658->put(NM(4), Value(6.0)); t25658->put(NM(490), Value(6.0)); Value{t25658}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18091, undefined, t25657, uint32_t(4)); });
(void)({ const Value t25659[] = {TX(1654), Value(2.0), ({ Obj* t25660 = object(5); copyInto(t25660, R6_18092); t25660->put(NM(1112), TX(1109)); t25660->put(NM(490), Value(2.0)); t25660->put(NM(65), Value(false)); t25660->put(NM(1111), ({ Arr* t25661 = array(3); spread(t25661, EU_18094); t25661->push(TX(493)); t25661->push(TX(48)); Value{t25661}; })); Value{t25660}; }), Value(function(w1741, "", 1, {}, 0))}; call(P15_18091, undefined, t25659, uint32_t(4)); });
(void)({ const Value t25662[] = {TX(1655), Value(2.0), ({ Obj* t25663 = object(5); copyInto(t25663, R6_18092); t25663->put(NM(1112), TX(272)); t25663->put(NM(4), Value(6.0)); t25663->put(NM(1111), ({ Arr* t25664 = array(2); spread(t25664, EU_18094); t25664->push(TX(493)); Value{t25664}; })); t25663->put(NM(65), Value(false)); Value{t25663}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18091, undefined, t25662, uint32_t(4)); });
(void)({ const Value t25665[] = {TX(1656), Value(0.0), ({ Obj* t25666 = object(3); copyInto(t25666, R6_18092); t25666->put(NM(1112), TX(1116)); t25666->put(NM(4), Value(2.6)); Value{t25666}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18091, undefined, t25665, uint32_t(4)); });
return undefined;
}
// each 66343
static Sleeper g1676(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18098 = c[0]; Value l_18099 = c[1]; Value T6_18100 = c[2]; 
if (truthy(get(S44_18098, NM(1172), SITE(16434)))) {
co_return undefined;
}
(void)({ const bool t25673 = true; set(S44_18098, NM(1172), Value(t25673), SITE(16435)); t25673; });
Value k_18101 = (equal(get(get(S44_18098, NM(219), SITE(16440)), NM(104), SITE(16441)), TX(47)) ? TX(1015) : (equal(get(get(S44_18098, NM(219), SITE(16438)), NM(104), SITE(16439)), TX(493)) ? TX(1327) : (equal(get(get(S44_18098, NM(219), SITE(16436)), NM(104), SITE(16437)), TX(509)) ? TX(1482) : TX(1451)))); Value b_18102 = ({ const Value t25674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25675[] = {Value(function(w1677, "", 1, {S44_18098, k_18101, T6_18100}, 2))}; invoke(t25674, NM(16), SITE(16442), t25675, uint32_t(1)); }); });
(void)({ const Value t25676 = b_18102; ({ const Value t25677[] = {Value(function(w1678, "", 2, {S44_18098, k_18101, T6_18100}, 2))}; invoke(t25676, NM(21), SITE(16443), t25677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25678 = element(l_18099, 0.0); ({ const Value t25679[] = {TX(1390), Value(1.6), made(SHAPE(181), {TX(1123)})}; invoke(t25678, NM(1131), SITE(16444), t25679, uint32_t(3)); }); })});
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66486
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18147 = c[0]; 
Value l_18148 = ({ const Value t25948 = global(NM(122), SITE(16616)); ({ const Value t25949[] = {made(SHAPE(6), {({ const Value t25950 = S44_18147; ({ const Value t25951[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t25950, NM(1128), SITE(16617), t25951, uint32_t(3)); }); })}), Value(function(w1694, "", 2, {S44_18147}, 2))}; invoke(t25948, NM(123), SITE(16618), t25949, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25952 = S44_18147; ({ Arr* t25953 = array(1); spread(t25953, ({ const Value t25954 = l_18148; ({ const Value t25955[] = {Value(function(w1695, "", 2, {}, 2))}; invoke(t25954, NM(16), SITE(16619), t25955, uint32_t(1)); }); })); const Value t25953r = invoke(t25952, NM(292), SITE(16620), t25953->a, uint32_t(t25953->n)); keep(t25953); t25953r; }); })});
(void)({ const Value t25956 = l_18148; ({ const Value t25957[] = {Value(function(w1696, "", 2, {}, 2))}; invoke(t25956, NM(21), SITE(16621), t25957, uint32_t(1)); }); });
{ double i_18155 = 0.0;
for (; (i_18155 < 3.0); (i_18155 = (i_18155 + 1.0))) {
{
(void)(co_await Each{({ const Value t25959 = S44_18147; ({ Arr* t25960 = array(1); spread(t25960, ({ const Value t25961 = l_18148; ({ const Value t25962[] = {Value(function(w1697, "", 2, {S44_18147}, 2))}; invoke(t25961, NM(16), SITE(16622), t25962, uint32_t(1)); }); })); const Value t25960r = invoke(t25959, NM(292), SITE(16623), t25960->a, uint32_t(t25960->n)); keep(t25960); t25960r; }); })});
}
} }
(void)(co_await Each{({ const Value t25963 = S44_18147; ({ Arr* t25964 = array(1); spread(t25964, ({ const Value t25965 = l_18148; ({ const Value t25966[] = {Value(function(w1698, "", 1, {}, 2))}; invoke(t25965, NM(16), SITE(16624), t25966, uint32_t(1)); }); })); const Value t25964r = invoke(t25963, NM(292), SITE(16625), t25964->a, uint32_t(t25964->n)); keep(t25964); t25964r; }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67143
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18383 = c.fn->held_()[0]; const Value i_18384 = c.fn->held_()[1]; const Value l_18382 = c.fn->held_()[2]; const Value S44_18381 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27388 = a2_18383; ({ const Value t27389[] = {Value(({ double t27390 = (num(get(G.WC_2107, NM(1073), SITE(17551))) - 1.1); (t27390 - (num(i_18384) * 0.8)); })), Value(24.2), G.slow2_2145}; invoke(t27388, NM(1127), SITE(17552), t27389, uint32_t(3)); }); })});
(void)({ const double t27391 = 1.0; set(a2_18383, NM(370), Value(t27391), SITE(17553)); t27391; });
while (truthy(({ const Value t27394 = ({ const Value t27392 = l_18382; ({ const Value t27393[] = {Value(0.0), i_18384}; invoke(t27392, NM(74), SITE(17554), t27393, uint32_t(2)); }); }); ({ const Value t27395[] = {Value(function(w1768, "", 1, {}, 2))}; invoke(t27394, NM(73), SITE(17555), t27395, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27396 = a2_18383; ({ const Value t27397[] = {({ const Value t27398 = S44_18381; ({ const Value t27399[] = {TX(499), TX(1396), TX(498), TX(1129)}; invoke(t27398, NM(1128), SITE(17556), t27399, uint32_t(4)); }); }), ({ const Value t27400 = S44_18381; ({ const Value t27401[] = {Value(2.0), Value(4.0)}; invoke(t27400, NM(126), SITE(17557), t27401, uint32_t(2)); }); })}; invoke(t27396, NM(1131), SITE(17558), t27397, uint32_t(2)); }); })});
}
if (truthy(i_18384)) {
(void)(co_await Each{({ const Value t27402 = a2_18383; ({ const Value t27403[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17559))) - 1.1)), Value(24.2), G.slow2_2145}; invoke(t27402, NM(1127), SITE(17560), t27403, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27404[] = {S44_18381, a2_18383, ({ const Value t27405 = S44_18381; ({ const Value t27406[] = {Value(9.0), Value(16.0)}; invoke(t27405, NM(126), SITE(17561), t27406, uint32_t(2)); }); })}; call(G.toilet_7492, undefined, t27404, uint32_t(3)); })});
(void)({ const bool t27407 = true; set(a2_18383, NM(1072), Value(t27407), SITE(17562)); t27407; });
(void)(co_await Each{({ const Value t27408 = a2_18383; ({ const Value t27409[] = {({ Value t27410 = add(get(G.WC_2107, NM(1073), SITE(17563)), Value(1.4)); add(t27410, Value((num(i_18384) * 0.2))); }), Value(23.7), G.slow2_2145}; invoke(t27408, NM(1127), SITE(17564), t27409, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27411 = a2_18383; ({ const Value t27412[] = {Value(1.0), G.slow2_2145}; invoke(t27411, NM(143), SITE(17565), t27412, uint32_t(2)); }); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 71768
Value f1925(Value c2_18978, Value name_18979, Value x_18980, Value y_18981, Value m0_18982, Value o_18983) { Globals& G = *now_; if (missing(o_18983)) o_18983 = Value(object()); 
Value q2_18984 = ({ const Value t30100[] = {element(G.WILD3_2230, name_18979)}; call(G.ready3_2231, undefined, t30100, uint32_t(1)); }); Value k_18985 = ({ const Value t30101 = get(o_18983, NM(152), SITE(19459)); truthy(t30101) ? t30101 : Value(1.0); }); double m3_18986 = (num(m0_18982) * num(k_18985)); Value C7_18987 = get(o_18983, NM(1200), SITE(19460)); double w_18988 = (num(({ const Value t30102 = get(o_18983, NM(4), SITE(19461)); truthy(t30102) ? t30102 : Value(0.8); })) / m3_18986); bool big4_18989 = (m3_18986 > 4.4); Value wag_18990 = ({ const Value t30103 = get(o_18983, NM(983), SITE(19462)); truthy(t30103) ? t30103 : Value(0.0); }); bool moving_18991 = (({ Value t30104 = get(o_18983, NM(496), SITE(19463)); !equal(t30104, ({ 0.0; undefined; })); }) && !truthy(get(q2_18984, NM(780), SITE(19464)))); Value run9_18992 = ({ const bool t30105 = moving_18991; !t30105 ? Value(t30105) : get(o_18983, NM(617), SITE(19465)); }); Value gait_18993 = (less(get(o_18983, NM(1202), SITE(19468)), Value(0.02), 1) ? TX(1790) : (truthy(run9_18992) ? ({ const Value t30106 = get(q2_18984, NM(617), SITE(19466)); truthy(t30106) ? t30106 : TX(909); }) : ({ const Value t30107 = get(q2_18984, NM(1201), SITE(19467)); truthy(t30107) ? t30107 : TX(501); }))); double S44_18994 = (num(({ Value t30108 = get(q2_18984, NM(1203), SITE(19469)); element(t30108, (truthy(run9_18992) ? 1.0 : 0.0)); })) * num(k_18985)); double ph_18995 = (moving_18991 ? (num(get(o_18983, NM(496), SITE(19470))) / S44_18994) : 0.0); Value duty_18996 = element(G.DUTY_2226, gait_18993); double bob_18997 = (moving_18991 ? (truthy(run9_18992) ? ({ double t30109 = (num(get(q2_18984, NM(227), SITE(19471))) * 0.035); (t30109 * std::sin(((ph_18995 * G.TAU22_2222) * 1.0))); }) : ({ double t30110 = (num(get(q2_18984, NM(227), SITE(19472))) * 0.008); (t30110 * std::sin(((ph_18995 * G.TAU22_2222) * 2.0))); })) : 0.0); Value lift6_18998 = ({ const Value t30111 = get(o_18983, NM(1202), SITE(19473)); truthy(t30111) ? t30111 : Value(0.0); });
(void)({ const Value t30112 = c2_18978; invoke(t30112, NM(35), SITE(19474), nullptr, uint32_t(0)); });
(void)({ const Value t30113 = c2_18978; ({ const Value t30114[] = {x_18980, y_18981}; invoke(t30113, NM(187), SITE(19475), t30114, uint32_t(2)); }); });
if (truthy(get(o_18983, NM(380), SITE(19476)))) {
(void)({ const Value t30115 = c2_18978; ({ const Value t30116[] = {Value((-num(get(o_18983, NM(380), SITE(19477)))))}; invoke(t30115, NM(279), SITE(19478), t30116, uint32_t(1)); }); });
}
(void)({ const Value t30117 = c2_18978; ({ const Value t30118[] = {Value((num(({ const Value t30119 = get(o_18983, NM(370), SITE(19479)); truthy(t30119) ? t30119 : Value(1.0); })) * m3_18986)), Value((-m3_18986))}; invoke(t30117, NM(188), SITE(19480), t30118, uint32_t(2)); }); });
(void)({ const Value t30121 = ({ const Value t30120 = TX(225); set(c2_18978, NM(325), t30120, SITE(19481)); t30120; }); set(c2_18978, NM(303), t30121, SITE(19482)); t30121; });
Value al_18999 = get(c2_18978, NM(30), SITE(19483));
Value legs_19000 = Value(array());
if (truthy(get(q2_18984, NM(258), SITE(19484)))) {
(void)({ const Value t30122 = get(q2_18984, NM(258), SITE(19485)); ({ const Value t30123[] = {Value(function(w1926, "", 2, {q2_18984, Value(ph_18995), Value(S44_18994), k_18985, duty_18996, Value(moving_18991), run9_18992, legs_19000, gait_18993, lift6_18998}, 2))}; invoke(t30122, NM(21), SITE(19486), t30123, uint32_t(1)); }); });
}

if (truthy(lift6_18998)) {
(void)({ const Value t30124 = c2_18978; ({ const Value t30125[] = {Value(0.0), Value((num(lift6_18998) / num(k_18985)))}; invoke(t30124, NM(187), SITE(19487), t30125, uint32_t(2)); }); });
}
if (truthy(({ const Value t30127 = ({ const Value t30126 = run9_18992; !truthy(t30126) ? t30126 : Value(!truthy(get(q2_18984, NM(1204), SITE(19488)))); }); !truthy(t30127) ? t30127 : Value(equal(gait_18993, TX(909))); }))) {
(void)({ const Value t30128 = c2_18978; ({ const Value t30129[] = {Value((0.07 * std::sin(((ph_18995 * G.TAU22_2222) + 1.0))))}; invoke(t30128, NM(279), SITE(19489), t30129, uint32_t(1)); }); });
}

double turn8_19003 = (truthy(get(q2_18984, NM(124), SITE(19493))) ? ({ double t30137 = ({ double t30135 = ({ double t30132 = (-num(({ const Value t30130 = get(o_18983, NM(990), SITE(19490)); truthy(t30130) ? t30130 : Value(0.0); }))); (t30132 * num(({ const Value t30131 = get(q2_18984, NM(990), SITE(19491)); truthy(t30131) ? t30131 : Value(0.0); }))); }); (t30135 + (moving_18991 ? ({ double t30134 = ({ double t30133 = std::sin((((ph_18995 * G.TAU22_2222) * 2.0) + 1.0)); (t30133 * (equal(name_18979, TX(1791)) ? 0.035 : 0.025)); }); (t30134 * (truthy(run9_18992) ? 2.0 : 1.0)); }) : 0.0)); }); (t30137 - (truthy(({ const Value t30136 = run9_18992; !truthy(t30136) ? t30136 : Value(!truthy(get(q2_18984, NM(248), SITE(19492)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19005 = (std::sin((num(wag_18990) * 1.3)) * 0.5);




if (truthy(({ const bool t30138 = big4_18989; !t30138 ? Value(t30138) : get(C7_18987, NM(49), SITE(19494)); }))) {
{
(void)({ const Value t30139 = get(C7_18987, NM(49), SITE(19495)); set(c2_18978, NM(289), t30139, SITE(19496)); t30139; });
double W9_19064 = (w_18988 * 1.5);
(void)({ const double t30140 = (num(al_18999) * 0.75); set(c2_18978, NM(30), Value(t30140), SITE(19497)); t30140; });
for (Walk t30141(legs_19000); t30141.next();) { const Value t30142 = listOf(t30141.now()); Value l_19065 = element(t30142, 1.0);
{
(void)f1927(l_19065, c2_18978);
(void)({ const double t30143 = W9_19064; set(c2_18978, NM(290), Value(t30143), SITE(19498)); t30143; });
(void)({ const Value t30144 = c2_18978; invoke(t30144, NM(291), SITE(19499), nullptr, uint32_t(0)); });
}
}
(void)f1933(W9_19064, q2_18984, c2_18978, swing3_19005, run9_18992, moving_18991, o_18983);
(void)f1928(Value(function(w1935, "", 0, {Value(W9_19064), c2_18978, q2_18984}, 2)), c2_18978, bob_18997);
if (truthy(get(q2_18984, NM(248), SITE(19500)))) {
(void)f1929(Value(function(w1936, "", 0, {q2_18984, Value(W9_19064), o_18983, c2_18978}, 2)), c2_18978, q2_18984, turn8_19003, bob_18997);
} else {
if (truthy(get(q2_18984, NM(140), SITE(19501)))) {
(void)f1929(Value(function(w1937, "", 0, {Value(W9_19064), c2_18978, q2_18984, o_18983, wag_18990, Value(moving_18991), Value(ph_18995)}, 2)), c2_18978, q2_18984, turn8_19003, bob_18997);
}
}
(void)({ const Value t30145 = al_18999; set(c2_18978, NM(30), t30145, SITE(19502)); t30145; });
}
}

(void)({ const Value t30146 = get(C7_18987, NM(239), SITE(19503)); set(c2_18978, NM(289), t30146, SITE(19504)); t30146; });
for (Walk t30147(legs_19000); t30147.next();) { const Value t30148 = listOf(t30147.now()); Value i_19072 = element(t30148, 0.0); Value l_19073 = element(t30148, 1.0);
if (!truthy(double(i32(num(i_19072)) & i32(1.0)))) {
(void)f1938(i_19072, l_19073, true, q2_18984, C7_18987, c2_18978, big4_18989);
}
}
(void)({ const Value t30150 = (truthy(({ const Value t30149 = get(q2_18984, NM(174), SITE(19507)); !truthy(t30149) ? t30149 : Value(less(element(get(q2_18984, NM(174), SITE(19508)), 5.0), Value(0.08), 1)); })) ? get(C7_18987, NM(550), SITE(19505)) : get(C7_18987, NM(116), SITE(19506))); set(c2_18978, NM(289), t30150, SITE(19509)); t30150; });
(void)f1933(0.0, q2_18984, c2_18978, swing3_19005, run9_18992, moving_18991, o_18983);
if (truthy(({ const Value t30152 = ({ const Value t30151 = get(q2_18984, NM(174), SITE(19510)); !truthy(t30151) ? t30151 : element(get(q2_18984, NM(174), SITE(19511)), 5.0); }); !truthy(t30152) ? t30152 : Value(!truthy(run9_18992)); }))) {
{
const Value t30153 = listOf(get(q2_18984, NM(174), SITE(19512))); Value X_19074 = element(t30153, 0.0); Value Y_19075 = element(t30153, 1.0); Value dx_19076 = element(t30153, 2.0); Value dy_19077 = element(t30153, 3.0); Value T6_19078 = element(t30153, 5.0);
(void)({ const Value t30154 = get(C7_18987, NM(550), SITE(19513)); set(c2_18978, NM(289), t30154, SITE(19514)); t30154; });
(void)({ const Value t30155 = T6_19078; set(c2_18978, NM(290), t30155, SITE(19515)); t30155; });
(void)({ const Value t30156 = c2_18978; invoke(t30156, NM(119), SITE(19516), nullptr, uint32_t(0)); });
Value ex_19079 = add(add(X_19074, dx_19076), Value(((swing3_19005 * 0.16) * std::fabs(num(dy_19077))))); Value up6_19080 = ({ const Value t30157 = get(q2_18984, NM(145), SITE(19517)); !truthy(t30157) ? t30157 : Value(moving_18991); });
if (truthy(up6_19080)) {
{
(void)({ const Value t30158 = c2_18978; ({ const Value t30159[] = {add(X_19074, element(get(q2_18984, NM(145), SITE(19518)), 0.0)), add(Y_19075, element(get(q2_18984, NM(145), SITE(19519)), 1.0))}; invoke(t30158, NM(326), SITE(19520), t30159, uint32_t(2)); }); });
(void)({ const Value t30160 = c2_18978; ({ const Value t30161[] = {add(add(X_19074, element(get(q2_18984, NM(145), SITE(19521)), 0.0)), Value(0.02)), add(add(Y_19075, element(get(q2_18984, NM(145), SITE(19522)), 1.0)), Value(0.06))}; invoke(t30160, NM(276), SITE(19523), t30161, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30162 = c2_18978; ({ const Value t30163[] = {ex_19079, add(Y_19075, Value((num(dy_19077) * 0.82)))}; invoke(t30162, NM(326), SITE(19524), t30163, uint32_t(2)); }); });
(void)({ const Value t30164 = c2_18978; ({ const Value t30165[] = {ex_19079, add(Y_19075, dy_19077)}; invoke(t30164, NM(276), SITE(19525), t30165, uint32_t(2)); }); });
}
}
(void)({ const Value t30166 = c2_18978; invoke(t30166, NM(291), SITE(19526), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_18984, NM(248), SITE(19527)))) {
(void)f1929(Value(function(w1940, "", 0, {C7_18987, c2_18978, q2_18984, o_18983}, 2)), c2_18978, q2_18984, turn8_19003, bob_18997);
}
(void)f1928(Value(function(w1941, "", 0, {C7_18987, c2_18978, q2_18984}, 2)), c2_18978, bob_18997);
for (Walk t30167(legs_19000); t30167.next();) { const Value t30168 = listOf(t30167.now()); Value i_19087 = element(t30168, 0.0); Value l_19088 = element(t30168, 1.0);
if (truthy(double(i32(num(i_19087)) & i32(1.0)))) {
(void)f1938(i_19087, l_19088, false, q2_18984, C7_18987, c2_18978, big4_18989);
}
}
(void)f1928(Value(function(w1942, "", 0, {q2_18984, C7_18987, c2_18978, o_18983, Value(big4_18989), name_18979}, 2)), c2_18978, bob_18997);
if (truthy(get(q2_18984, NM(248), SITE(19528)))) {
(void)f1929(Value(function(w1943, "", 0, {c2_18978, C7_18987, q2_18984, o_18983}, 2)), c2_18978, q2_18984, turn8_19003, bob_18997);
} else {
if (truthy(get(q2_18984, NM(140), SITE(19529)))) {
(void)f1929(Value(function(w1944, "", 0, {q2_18984, o_18983, Value(big4_18989), c2_18978, name_18979, C7_18987, Value(m3_18986), al_18999, Value(w_18988), wag_18990, Value(turn8_19003), Value(moving_18991), Value(ph_18995)}, 2)), c2_18978, q2_18984, turn8_19003, bob_18997);
}
}
if (truthy(({ const Value t30169 = get(q2_18984, NM(270), SITE(19530)); !truthy(t30169) ? t30169 : Value(big4_18989); }))) {
{
(void)({ const Value t30170 = get(C7_18987, NM(239), SITE(19531)); set(c2_18978, NM(289), t30170, SITE(19532)); t30170; });
(void)({ const double t30171 = (num(get(q2_18984, NM(227), SITE(19533))) * 0.1); set(c2_18978, NM(290), Value(t30171), SITE(19534)); t30171; });
(void)({ const Value t30172 = c2_18978; ({ const Value t30173[] = {get(q2_18984, NM(270), SITE(19535))}; invoke(t30172, NM(291), SITE(19536), t30173, uint32_t(1)); }); });
}
}
(void)({ const Value t30174 = c2_18978; invoke(t30174, NM(40), SITE(19537), nullptr, uint32_t(0)); });
return undefined;
}
// billow 72744
static Sleeper g1960(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19277 = c[0]; Value h4_19278 = c[1]; Value seed2_19279 = c[2]; Value ph_19280 = c[3]; Value roots_19281 = c[4]; Value t30866 = c[5]; if (t30866.undef()) t30866 = Value(object()); const Value t30867 = t30866; needObject(t30867); Value t30868 = get(t30867, NM(1148), SITE(20117)); if (t30868.undef()) t30868 = Value(3.0); Value gen_19282 = t30868; Value t30869 = get(t30867, NM(1233), SITE(20118)); if (t30869.undef()) t30869 = Value(7.0); Value kids2_19283 = t30869; Value t30870 = get(t30867, NM(461), SITE(20119)); if (t30870.undef()) t30870 = Value(0.01); Value small11_19284 = t30870; Value t30871 = get(t30867, NM(1234), SITE(20120)); if (t30871.undef()) t30871 = Value(1.0); Value warp_19285 = t30871; Value t30872 = get(t30867, NM(191), SITE(20121)); if (t30872.undef()) t30872 = Value(0.06); Value foot8_19286 = t30872; Value t30873 = get(t30867, NM(989), SITE(20122)); if (t30873.undef()) t30873 = null; Value calm2_19287 = t30873; Value t30874 = get(t30867, NM(211), SITE(20123)); if (t30874.undef()) t30874 = Value(1.0); Value soft9_19288 = t30874; 
double n3_19289 = (num(w_19277) * num(h4_19278)); double W9_19290 = (num(w_19277) / num(h4_19278)); Value S44_19291 = ({ const Value t30876 = ({ const Value t30875[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20124)), t30875, uint32_t(1)); }); ({ const Value t30877[] = {Value((-1.0))}; invoke(t30876, NM(204), SITE(20125), t30877, uint32_t(1)); }); }); Value Z7_19292 = ({ const Value t30878[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20126)), t30878, uint32_t(1)); }); Value wx_19293 = ({ const Value t30879[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20127)), t30879, uint32_t(1)); }); Value wy_19294 = ({ const Value t30880[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20128)), t30880, uint32_t(1)); }); Value ox_19295 = ({ const Value t30881[] = {seed2_19279, Value(1.0)}; call(G.hash_268, undefined, t30881, uint32_t(2)); }); Value oy_19296 = ({ Value t30883 = ({ const Value t30882[] = {seed2_19279, Value(2.0)}; call(G.hash_268, undefined, t30882, uint32_t(2)); }); add(t30883, Value((num(ph_19280) * 0.01))); }); Value r4_19297 = ({ const Value t30884[] = {seed2_19279, Value(31.0)}; call(G.dice3_2270, undefined, t30884, uint32_t(2)); });
{ double j_19306 = 0.0;
for (; less(Value(j_19306), h4_19278, 0); (j_19306 = (j_19306 + 1.0))) {
{
double y_19307 = (1.0 - ((j_19306 + 0.5) / num(h4_19278)));
{ double i_19308 = 0.0;
for (; less(Value(i_19308), w_19277, 0); (i_19308 = (i_19308 + 1.0))) {
{
double x_19309 = ((i_19308 + 0.5) / num(h4_19278)); Value a2_19310 = ({ const Value t30887[] = {add(Value((x_19309 * 0.8)), ox_19295), add(Value((y_19307 * 0.8)), oy_19296)}; call(G.fb_2264, undefined, t30887, uint32_t(2)); }); Value b_19311 = ({ const Value t30888[] = {add(add(Value((x_19309 * 0.8)), oy_19296), Value(0.37)), add(Value((y_19307 * 0.8)), ox_19295)}; call(G.fb_2264, undefined, t30888, uint32_t(2)); }); Value c2_19312 = ({ const Value t30889[] = {add(Value((x_19309 * 2.6)), oy_19296), add(Value((y_19307 * 2.6)), ox_19295)}; call(G.fb_2264, undefined, t30889, uint32_t(2)); });
(void)({ double t30893 = ({ double t30891 = (j_19306 * num(w_19277)); (t30891 + i_19308); }); ({ const double t30892 = (x_19309 + (num(warp_19285) * ({ double t30890 = (0.05 * num(a2_19310)); (t30890 + (0.012 * num(c2_19312))); }))); put(wx_19293, Value(t30893), Value(t30892)); t30892; }); });
(void)({ double t30897 = ({ double t30895 = (j_19306 * num(w_19277)); (t30895 + i_19308); }); ({ const double t30896 = (y_19307 + (num(warp_19285) * ({ double t30894 = (0.04 * num(b_19311)); (t30894 - (0.01 * num(c2_19312))); }))); put(wy_19294, Value(t30897), Value(t30896)); t30896; }); });
}
} }
(void)(co_await Rest{Value((num(w_19277) * 0.3))});
}
} }
Value level2_19298 = roots_19281; Value all6_19299 = ({ const Value t30898 = roots_19281; invoke(t30898, NM(74), SITE(20129), nullptr, uint32_t(0)); });
{ double g_19313 = 1.0;
for (; less(Value(g_19313), gen_19282, 0); (g_19313 = (g_19313 + 1.0))) {
{
Value next3_19314 = Value(array());
for (Walk t30900(level2_19298); t30900.next();) { const Value t30901 = listOf(t30900.now()); Value x_19315 = element(t30901, 0.0); Value y_19316 = element(t30901, 1.0); Value z_19317 = element(t30901, 2.0); Value R6_19318 = element(t30901, 3.0);
{
Value c2_19319 = (truthy(calm2_19287) ? ({ const Value t30902[] = {x_19315, y_19316}; call(calm2_19287, undefined, t30902, uint32_t(2)); }) : Value(0.0)); double m3_19320 = Jround((num(kids2_19283) * ((g_19313 == 1.0) ? 1.0 : 0.8)));
{ double k_19321 = 0.0;
for (; (k_19321 < m3_19320); (k_19321 = (k_19321 + 1.0))) {
{
Value a2_19322 = ({ Value t30907 = ({ const Value t30904[] = {Value(0.0), Value(G.TAU24_2254)}; call(r4_19297, undefined, t30904, uint32_t(2)); }); add(t30907, Value(({ double t30906 = (num(ph_19280) * 0.03); (t30906 * num(({ const Value t30905[] = {Value((-1.0)), Value(1.0)}; call(r4_19297, undefined, t30905, uint32_t(2)); }))); }))); }); double q2_19323 = std::sqrt(num(({ const Value t30908[] = {Value(0.05), Value(1.0)}; call(r4_19297, undefined, t30908, uint32_t(2)); }))); double up6_19324 = std::sin(num(a2_19322)); double size2_19325 = (num(R6_19318) * num(({ const Value t30909[] = {Value(0.3), Value(0.6)}; call(r4_19297, undefined, t30909, uint32_t(2)); }))); double far8_19326 = (0.8 + (0.1 * num(({ const Value t30910[] = {Value((-1.0)), Value(1.0)}; call(r4_19297, undefined, t30910, uint32_t(2)); })))); Value keep4_19327 = call(r4_19297, undefined, nullptr, uint32_t(0));
if (((((up6_19324 < (-0.2)) && less(keep4_19327, Value(0.6), 0)) || less(keep4_19327, Value((num(c2_19319) * 0.8)), 0)) || less(Value(size2_19325), small11_19284, 0))) {
continue;
}
Value Y_19328 = add(y_19316, Value((((num(R6_19318) * far8_19326) * q2_19323) * up6_19324)));
if (less(Y_19328, Value((num(foot8_19286) - (size2_19325 * 0.4))), 0)) {
continue;
}
(void)({ const Value t30911 = next3_19314; ({ const Value t30912[] = {listed({add(x_19315, Value((((num(R6_19318) * far8_19326) * q2_19323) * std::cos(num(a2_19322))))), Y_19328, add(z_19317, Value(((num(R6_19318) * far8_19326) * std::sqrt((1.0 - ((q2_19323 * q2_19323) * 0.96)))))), Value(size2_19325)})}; invoke(t30911, NM(2), SITE(20130), t30912, uint32_t(1)); }); });
}
} }
}
}
for (Walk t30913(next3_19314); t30913.next();) { Value q2_19329 = t30913.now();
(void)({ const Value t30914 = all6_19299; ({ const Value t30915[] = {q2_19329}; invoke(t30914, NM(2), SITE(20131), t30915, uint32_t(1)); }); });
}
(void)(level2_19298 = next3_19314);
}
} }
double done2_19300 = 0.0;
for (Walk t30916(all6_19299); t30916.next();) { const Value t30917 = listOf(t30916.now()); Value cx_19330 = element(t30917, 0.0); Value cy_19331 = element(t30917, 1.0); Value cz_19332 = element(t30917, 2.0); Value R6_19333 = element(t30917, 3.0);
{
Value m3_19334 = add(add(R6_19333, Value((0.05 * num(warp_19285)))), Value(0.02)); double i0_19335 = Jmax(0.0, std::floor(((num(cx_19330) - num(m3_19334)) * num(h4_19278)))); double i1_19336 = ({ double t30918 = (num(w_19277) - 1.0); Jmin(t30918, std::ceil((num(add(cx_19330, m3_19334)) * num(h4_19278)))); }); double j0_19337 = Jmax(0.0, std::floor((((1.0 - num(cy_19331)) - num(m3_19334)) * num(h4_19278)))); double j1_19338 = ({ double t30919 = (num(h4_19278) - 1.0); Jmin(t30919, std::ceil((num(add(Value((1.0 - num(cy_19331))), m3_19334)) * num(h4_19278)))); }); double R22_19339 = (num(R6_19333) * num(R6_19333)); double lim9_19340 = Jpow(num(add(R6_19333, Value(0.03))), 2.0); double kz_19341 = (num(R6_19333) * 0.24); double ks_19342 = (0.006 + (num(R6_19333) * 0.05));
{ double j_19343 = j0_19337;
for (; (j_19343 <= j1_19338); (j_19343 = (j_19343 + 1.0))) {
{
{ double o_19344 = ((j_19343 * num(w_19277)) + i0_19335); double e_19345 = ((j_19343 * num(w_19277)) + i1_19336);
for (; (o_19344 <= e_19345); (o_19344 = (o_19344 + 1.0))) {
{
double dx_19346 = (num(element(wx_19293, o_19344)) - num(cx_19330)); double dy_19347 = (num(element(wy_19294, o_19344)) - num(cy_19331)); double d2_19348 = ((dx_19346 * dx_19346) + (dy_19347 * dy_19347));
if ((d2_19348 > lim9_19340)) {
continue;
}
double s2_19349 = (num(R6_19333) - std::sqrt(d2_19348));
(void)({ double t30924 = o_19344; ({ const Value t30923 = (less(element(S44_19291, o_19344), Value((s2_19349 - ks_19342)), 0) ? Value(s2_19349) : (less(element(S44_19291, o_19344), Value((s2_19349 + ks_19342)), 1) ? element(S44_19291, o_19344) : ({ const Value t30922[] = {Value(s2_19349), element(S44_19291, o_19344), Value(ks_19342)}; call(G.join_2271, undefined, t30922, uint32_t(3)); }))); put(S44_19291, Value(t30924), t30923); t30923; }); });
if ((d2_19348 < R22_19339)) {
{
Value z_19350 = add(cz_19332, Value(std::sqrt((R22_19339 - d2_19348))));
(void)({ double t30929 = o_19344; ({ const Value t30928 = (({ Value t30927 = element(Z7_19292, o_19344); less(t30927, Value((num(z_19350) - kz_19341)), 0); }) ? z_19350 : (({ Value t30926 = element(Z7_19292, o_19344); less(t30926, add(z_19350, Value(kz_19341)), 1); }) ? element(Z7_19292, o_19344) : ({ const Value t30925[] = {z_19350, element(Z7_19292, o_19344), Value(kz_19341)}; call(G.join_2271, undefined, t30925, uint32_t(3)); }))); put(Z7_19292, Value(t30929), t30928); t30928; }); });
}
}
}
} }
if (((done2_19300 = (done2_19300 + ((i1_19336 - i0_19335) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19300)});
(void)(done2_19300 = 0.0);
}
}
}
} }
}
}
Value C7_19301 = ({ const Value t30930[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20132)), t30930, uint32_t(1)); }); Value box11_19302 = Value(function(w1961, "box11", 1, {Value(n3_19289), h4_19278, w_19277, S44_19291, Z7_19292}, 0));
Value B0_19303 = (co_await Each{({ const Value t30931[] = {Value(Jmax(3.0, Jround((num(h4_19278) * 0.075))))}; call(box11_19302, undefined, t30931, uint32_t(1)); })}); Value B1_19304 = (co_await Each{({ const Value t30932[] = {Value(Jmax(2.0, Jround((num(h4_19278) * 0.026))))}; call(box11_19302, undefined, t30932, uint32_t(1)); })}); Value B25_19305 = (co_await Each{({ const Value t30933[] = {Value(Jmax(1.0, Jround((num(h4_19278) * 0.009))))}; call(box11_19302, undefined, t30933, uint32_t(1)); })});
{ double o_19369 = 0.0;
for (; (o_19369 < n3_19289); (o_19369 = (o_19369 + 1.0))) {
{
if (!truthy(element(B1_19304, o_19369))) {
(void)({ double t30936 = o_19369; ({ const Value t30935 = element(B0_19303, o_19369); put(B1_19304, Value(t30936), t30935); t30935; }); });
}
if (!truthy(element(B25_19305, o_19369))) {
(void)({ double t30938 = o_19369; ({ const Value t30937 = element(B1_19304, o_19369); put(B25_19305, Value(t30938), t30937); t30937; }); });
}
Value z_19370 = (less(element(S44_19291, o_19369), Value(0.0), 1) ? element(Z7_19292, o_19369) : element(B25_19305, o_19369));
(void)({ double t30944 = o_19369; ({ const Value t30943 = ({ const Value t30939[] = {Value(({ double t30942 = (1.25 * ({ Value t30940 = element(B0_19303, o_19369); (num(t30940) - num(element(B1_19304, o_19369))); })); (t30942 + (1.5 * ({ Value t30941 = element(B1_19304, o_19369); (num(t30941) - num(element(B25_19305, o_19369))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t30939, uint32_t(3)); }); put(C7_19301, Value(t30944), t30943); t30943; }); });
(void)({ double t30953 = o_19369; ({ const Value t30952 = ({ Value t30951 = ({ Value t30949 = ({ Value t30946 = element(B0_19303, o_19369); add(t30946, Value((0.8 * ({ Value t30945 = element(B1_19304, o_19369); (num(t30945) - num(element(B0_19303, o_19369))); })))); }); add(t30949, Value(({ double t30948 = (num(soft9_19288) * 0.42); (t30948 * ({ Value t30947 = element(B25_19305, o_19369); (num(t30947) - num(element(B1_19304, o_19369))); })); }))); }); add(t30951, Value(({ double t30950 = (num(soft9_19288) * 0.05); (t30950 * (num(z_19370) - num(element(B25_19305, o_19369)))); }))); }); put(Z7_19292, Value(t30953), t30952); t30952; }); });
}
} }
(void)(co_await Rest{Value((num(w_19277) * 4.0))});
co_return made(SHAPE(375), {S44_19291, Z7_19292, C7_19301});
}
Value w1960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 75476
double f2019(double h4_20270, Value world_20265, double day17_20266, double el2_20267) { Globals& G = *now_; 
return (({ Value t32543 = get(get(({ const Value t32541 = world_20265; ({ const Value t32542[] = {Value(((day17_20266 * 24.0) + h4_20270))}; invoke(t32541, NM(602), SITE(21088), t32542, uint32_t(1)); }); }), NM(575), SITE(21089)), NM(605), SITE(21090)); (num(t32543) / G.RAD6_2336); }) - el2_20267);
}
// cropAt 78784
Value f2057(Value w_20486, Value X_20487, Value side8_20488) { Globals& G = *now_; 
Value T6_20489 = ({ Value t33137 = G.SOWN_2502; element(t33137, get(get(w_20486, NM(104), SITE(21372)), NM(80), SITE(21373))); });
if (truthy(({ const bool t33138 = !truthy(T6_20489); t33138 ? Value(t33138) : get(w_20486, NM(482), SITE(21374)); }))) {
return null;
}
const Value t33141 = listOf(({ const Value t33139 = w_20486; ({ const Value t33140[] = {X_20487}; invoke(t33139, NM(684), SITE(21375), t33140, uint32_t(1)); }); })); Value a2_20490 = element(t33141, 0.0); Value b_20491 = element(t33141, 1.0); Value t_20492 = element(t33141, 2.0); Value RG_20493 = get(get(w_20486, NM(104), SITE(21376)), NM(675), SITE(21377)); Value R6_20494 = element(RG_20493, (less(t_20492, Value(0.5), 0) ? a2_20490 : b_20491));
Box* flag3_20495 = box(null);
for (Keys t33142(T6_20489); t33142.next();) { Value k2_20506 = t33142.now();
if (truthy(element(R6_20494, k2_20506))) {
(void)(flag3_20495->v = k2_20506);
}
}
if (!truthy(flag3_20495->v)) {
return null;
}
Value kind3_20496 = element(T6_20489, flag3_20495->v); Value K2_20497 = element(G.KINDS8_2503, kind3_20496); double i_20498 = std::floor((num(X_20487) / num(get(K2_20497, NM(85), SITE(21378))))); double l_20499 = ({ double t33143 = (i_20498 * num(get(K2_20497, NM(85), SITE(21379)))); (t33143 + (num(get(K2_20497, NM(359), SITE(21380))) / 2.0)); }); double r4_20500 = ({ Value t33144 = add(Value(l_20499), get(K2_20497, NM(85), SITE(21381))); (num(t33144) - num(get(K2_20497, NM(359), SITE(21382)))); });
if ((less(X_20487, Value(l_20499), 0) || less(X_20487, Value(r4_20500), 1))) {
return null;
}
Value M7_20501 = ({ const Value t33146 = w_20486; Value t33145 = get(t33146, NM(1395), SITE(21383)); if (!truthy(t33145)) { t33145 = construct(global(NM(679), SITE(21385)), nullptr, uint32_t(0)); set(t33146, NM(1395), t33145, SITE(21384)); } t33145; }); double key7_20502 = ((i_20498 * 2.0) + (less(side8_20488, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20503 = ({ const Value t33147 = M7_20501; ({ const Value t33148[] = {Value(key7_20502)}; invoke(t33147, NM(75), SITE(21386), t33148, uint32_t(1)); }); });
if ((({ Value t33149 = v_20503; !equal(t33149, ({ 0.0; undefined; })); }) && (!truthy(v_20503) || equal(get(v_20503, NM(83), SITE(21387)), kind3_20496)))) {
return v_20503;
}
if (less(get(M7_20501, NM(111), SITE(21388)), Value(4000.0), 1)) {
(void)({ const Value t33150 = M7_20501; invoke(t33150, NM(530), SITE(21389), nullptr, uint32_t(0)); });
}
double k_20504 = (i_20498 + (less(side8_20488, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); Value h4_20505 = Value(function(w2058, "h4", 1, {w_20486, Value(k_20504)}, 2));
(void)(v_20503 = (((({ Value t33151 = f2058(Value(0.0), w_20486, k_20504); less(t33151, get(K2_20497, NM(87), SITE(21390)), 0); }) && less(({ const Value t33152 = w_20486; ({ const Value t33153[] = {Value(l_20499), Value(function(w2059, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20495), 0)}, 2))}; invoke(t33152, NM(267), SITE(21391), t33153, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33154 = w_20486; ({ const Value t33155[] = {Value(r4_20500), Value(function(w2060, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20495), 0)}, 2))}; invoke(t33154, NM(267), SITE(21392), t33155, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(406), {kind3_20496, K2_20497, Value(l_20499), Value(r4_20500), Value(k_20504), h4_20505}) : null));
if (truthy(v_20503)) {
for (Walk t33156(({ const Value t33157 = w_20486; ({ const Value t33158[] = {Value((l_20499 - 330.0)), Value((r4_20500 + 330.0))}; invoke(t33157, NM(100), SITE(21393), t33158, uint32_t(2)); }); })); t33156.next();) { Value q2_20510 = t33156.now();
{
Value e_20511 = ((({ Value t33159 = get(q2_20510, NM(101), SITE(21396)); !equal(t33159, ({ 0.0; undefined; })); }) && ({ Value t33160 = get(q2_20510, NM(101), SITE(21397)); less(t33160, get(q2_20510, NM(103), SITE(21398)), 1); })) ? get(q2_20510, NM(101), SITE(21394)) : get(q2_20510, NM(103), SITE(21395))); double free4_20512 = (equal(get(q2_20510, NM(83), SITE(21407)), TX(492)) ? 50.0 : ((equal(get(q2_20510, NM(83), SITE(21405)), TX(54)) || equal(get(q2_20510, NM(83), SITE(21406)), TX(55))) ? (less(side8_20488, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20510, NM(83), SITE(21404)), TX(623)) ? (less(side8_20488, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20510, NM(83), SITE(21403)), TX(616)) ? (truthy(({ const Value t33162 = ({ const Value t33161 = get(q2_20510, NM(493), SITE(21399)); !truthy(t33161) ? t33161 : Value(less(get(q2_20510, NM(493), SITE(21400)), Value(120.0), 1)); }); truthy(t33162) ? t33162 : Value(less(side8_20488, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20510, NM(83), SITE(21401)), TX(495)) || equal(get(q2_20510, NM(83), SITE(21402)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33164 = ({ const double t33163 = free4_20512; !truthy(t33163) ? Value(t33163) : Value(((num(get(q2_20510, NM(103), SITE(21408))) - free4_20512) < r4_20500)); }); !truthy(t33164) ? t33164 : Value(less(add(e_20511, Value(free4_20512)), Value(l_20499), 1)); }))) {
{
(void)(v_20503 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33171 = ({ const Value t33165 = v_20503; !truthy(t33165) ? t33165 : Value(!equal(kind3_20496, TX(1945))); }); !truthy(t33171) ? t33171 : Value((({ Value t33169 = ({ const Value t33166[] = {w_20486, Value((l_20499 + 10.0)), side8_20488}; call(G.outlook_1496, undefined, t33166, uint32_t(3)); }); Value t33170 = ({ const Value t33167[] = {w_20486, Value(((l_20499 + r4_20500) / 2.0)), side8_20488}; call(G.outlook_1496, undefined, t33167, uint32_t(3)); }); Jmax(Jmax(num(t33169), num(t33170)), num(({ const Value t33168[] = {w_20486, Value((r4_20500 - 10.0)), side8_20488}; call(G.outlook_1496, undefined, t33168, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20503 = null);
}
(void)({ const Value t33172 = M7_20501; ({ const Value t33173[] = {Value(key7_20502), v_20503}; invoke(t33172, NM(76), SITE(21409), t33173, uint32_t(2)); }); });
return v_20503;
}
// function 80028
Value w2186(const Call& c) { (void)c;   Box* mid6_21186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21158 = c.fn->held_()[1]; const Value e_21292 = c.fn->held_()[2];  Value i_21293 = c[0]; 
return Value(({ double t34497 = f2179(element(Q6_21158, i_21293)); (t34497 + (num(e_21292) * 0.17)); }));
}
// function 80047
Value w2194(const Call& c) { (void)c;     Value q2_21315 = c[0]; 
return Value(less(get(q2_21315, NM(763), SITE(22218)), Value(0.3), 1));
}
// function 80679
Value w2238(const Call& c) { (void)c;   const Value M22_21596 = c.fn->held_()[0]; const double grey2_21573 = num(c.fn->held_()[1]); const Value land2_21597 = c.fn->held_()[2]; const Value dusty2_21575 = c.fn->held_()[3]; const Value share__21582 = c.fn->held_()[4];  Value o_21734 = c[0]; 
return f2235(o_21734, M22_21596, grey2_21573, land2_21597, dusty2_21575, share__21582);
}
// ocean 82356
bool f2276(Value world_22021, Box* s2_22042, Box* L5_22077, Box* here3_22047, Box* c2_22019, Box* yh_22052, Box* bot_22053, Value box11_22020, Box* w_22024, Box* sunEl_22059, Box* right2_22054, Box* k_22039, Box* pale2_22115, Box* view10_22057, Box* f3_22040, Value st6_22022, Box* sky3_22058, Box* PX_22055, Box* PY_22056, Box* dz_22032, Box* time_22034, Box* WX_22078, Box* H0_22049, Box* carX_22050) { Globals& G = *now_; 
const Value t37457 = listOf(({ const Value t37455 = world_22021; ({ const Value t37456[] = {s2_22042->v}; invoke(t37455, NM(684), SITE(23994), t37456, uint32_t(1)); }); })); Value a2_22443 = element(t37457, 0.0); Value b_22444 = element(t37457, 1.0); Value t_22445 = element(t37457, 2.0);
Value W_2_22446 = get(get(world_22021, NM(104), SITE(23995)), NM(615), SITE(23996));
Value deep5_22447 = ({ const Value t37458[] = {get(L5_22077->v, NM(104), SITE(23997)), (truthy(W_2_22446) ? ({ const Value t37459[] = {({ const Value t37461 = ({ const Value t37460 = element(W_2_22446, a2_22443); truthy(t37460) ? t37460 : element(W_2_22446, b_22444); }); truthy(t37461) ? t37461 : element(W_2_22446, TX(2)); }), ({ const Value t37463 = ({ const Value t37462 = element(W_2_22446, b_22444); truthy(t37462) ? t37462 : element(W_2_22446, a2_22443); }); truthy(t37463) ? t37463 : element(W_2_22446, TX(2)); }), t_22445}; call(G.mixc3_2555, undefined, t37459, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37464 = get(L5_22077->v, NM(576), SITE(23998)); (num(t37464) * (0.9 - (0.45 * num(get(here3_22047->v, NM(533), SITE(23999)))))); }))}; call(G.mixc3_2555, undefined, t37458, uint32_t(3)); });
{
Value a__22455 = ({ Value t37466; t37466 = ({ const Value t37468 = get(({ const Value t37467[] = {world_22021}; call(G.heavenOf_2335, undefined, t37467, uint32_t(1)); }), NM(329), SITE(24000)); if (t37468.none()) goto L37465; get(t37468, NM(60), SITE(24001)); }); L37465: t37466; }); double shut3_22456 = (truthy(a__22455) ? ({ Value t37471 = ({ const Value t37469[] = {get(here3_22047->v, NM(533), SITE(24002)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37469, uint32_t(3)); }); (num(t37471) * (1.0 - num(({ const Value t37470[] = {a__22455}; call(G.openOf_2299, undefined, t37470, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22456 > 0.02)) {
(void)(deep5_22447 = ({ const Value t37472[] = {deep5_22447, ({ const Value t37473[] = {get(L5_22077->v, NM(104), SITE(24003)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22077->v, NM(576), SITE(24004)))))}; call(G.mixc3_2555, undefined, t37473, uint32_t(3)); }), Value((0.72 * shut3_22456))}; call(G.mixc3_2555, undefined, t37472, uint32_t(3)); }));
}
}
Value g_22448 = ({ const Value t37474 = c2_22019->v; ({ const Value t37475[] = {Value(0.0), yh_22052->v, Value(0.0), bot_22053->v}; invoke(t37474, NM(301), SITE(24005), t37475, uint32_t(4)); }); });
(void)({ const Value t37476 = g_22448; ({ const Value t37477[] = {Value(0.0), ({ const Value t37478[] = {({ const Value t37479[] = {({ const Value t37480[] = {get(L5_22077->v, NM(579), SITE(24006)), get(L5_22077->v, NM(13), SITE(24007)), Value(0.3)}; call(G.mixc3_2555, undefined, t37480, uint32_t(3)); }), deep5_22447, Value((0.3 * num(get(L5_22077->v, NM(576), SITE(24008)))))}; call(G.mixc3_2555, undefined, t37479, uint32_t(3)); })}; call(G.css2_2554, undefined, t37478, uint32_t(1)); })}; invoke(t37476, NM(45), SITE(24009), t37477, uint32_t(2)); }); });
(void)({ const Value t37481 = g_22448; ({ const Value t37482[] = {Value(0.3), ({ const Value t37483[] = {({ const Value t37484[] = {get(L5_22077->v, NM(13), SITE(24010)), deep5_22447, Value((0.35 + (0.5 * num(get(L5_22077->v, NM(576), SITE(24011))))))}; call(G.mixc3_2555, undefined, t37484, uint32_t(3)); })}; call(G.css2_2554, undefined, t37483, uint32_t(1)); })}; invoke(t37481, NM(45), SITE(24012), t37482, uint32_t(2)); }); });
(void)({ const Value t37485 = g_22448; ({ const Value t37486[] = {Value(1.0), ({ const Value t37487[] = {({ const Value t37488[] = {({ const Value t37489[] = {get(L5_22077->v, NM(104), SITE(24013)), deep5_22447, get(L5_22077->v, NM(576), SITE(24014))}; call(G.mixc3_2555, undefined, t37489, uint32_t(3)); }), get(L5_22077->v, NM(104), SITE(24015)), Value(0.35)}; call(G.mixc3_2555, undefined, t37488, uint32_t(3)); })}; call(G.css2_2554, undefined, t37487, uint32_t(1)); })}; invoke(t37485, NM(45), SITE(24016), t37486, uint32_t(2)); }); });
(void)({ const Value t37490 = g_22448; set(c2_22019->v, NM(27), t37490, SITE(24017)); t37490; });
(void)({ const Value t37491 = c2_22019->v; ({ const Value t37492[] = {get(box11_22020, NM(7), SITE(24018)), yh_22052->v, w_22024->v, Value((num(bot_22053->v) - num(yh_22052->v)))}; invoke(t37491, NM(46), SITE(24019), t37492, uint32_t(4)); }); });
{
double q2_22457 = (0.74 * (1.0 - (0.6 * num(({ const Value t37493[] = {sunEl_22059->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37493, uint32_t(3)); }))))); Value g2_22458 = ({ const Value t37494 = c2_22019->v; ({ const Value t37495[] = {get(box11_22020, NM(7), SITE(24020)), Value(0.0), right2_22054->v, Value(0.0)}; invoke(t37494, NM(301), SITE(24021), t37495, uint32_t(4)); }); });
{ double i_22460 = 0.0;
for (; (i_22460 <= 4.0); (i_22460 = (i_22460 + 1.0))) {
(void)({ const Value t37497 = g2_22458; ({ const Value t37498[] = {Value((i_22460 / 4.0)), ({ const Value t37499[] = {({ const Value t37500[] = {({ const Value t37501 = L5_22077->v; ({ const Value t37502[] = {Value((i_22460 / 4.0))}; invoke(t37501, NM(626), SITE(24022), t37502, uint32_t(1)); }); }), get(L5_22077->v, NM(104), SITE(24023)), Value((0.3 - (0.16 * num(get(L5_22077->v, NM(863), SITE(24024))))))}; call(G.mixc3_2555, undefined, t37500, uint32_t(3)); }), Value((q2_22457 + (0.2 * num(get(L5_22077->v, NM(863), SITE(24025))))))}; call(G.css2_2554, undefined, t37499, uint32_t(2)); })}; invoke(t37497, NM(45), SITE(24026), t37498, uint32_t(2)); }); });
} }
(void)({ const Value t37503 = g2_22458; set(c2_22019->v, NM(27), t37503, SITE(24027)); t37503; });
double deepY_22459 = Jmin(num(bot_22053->v), num(add(yh_22052->v, Value(((26.0 * num(k_22039->v)) / 14.0)))));
(void)({ const double t37504 = 0.127; set(c2_22019->v, NM(30), Value(t37504), SITE(24028)); t37504; });
{ double e_22461 = 1.0;
for (; (e_22461 < 13.0); (e_22461 = (e_22461 + 1.0))) {
(void)({ const Value t37506 = c2_22019->v; ({ const Value t37507[] = {get(box11_22020, NM(7), SITE(24029)), yh_22052->v, w_22024->v, Value(((({ double t37508 = (deepY_22459 - num(yh_22052->v)); (t37508 * e_22461); }) / 12.0) * 1.15))}; invoke(t37506, NM(46), SITE(24030), t37507, uint32_t(4)); }); });
} }
(void)({ const double t37509 = 1.0; set(c2_22019->v, NM(30), Value(t37509), SITE(24031)); t37509; });
}
(void)({ Value t37512 = c2_22019->v; ({ const Value t37511 = ({ const Value t37510[] = {pale2_22115->v, Value(0.5)}; call(G.css2_2554, undefined, t37510, uint32_t(2)); }); set(t37512, NM(27), t37511, SITE(24032)); t37511; }); });
(void)({ const Value t37513 = c2_22019->v; ({ const Value t37514[] = {get(box11_22020, NM(7), SITE(24033)), Value((num(yh_22052->v) - 0.4)), w_22024->v, Value(0.8)}; invoke(t37513, NM(46), SITE(24034), t37514, uint32_t(4)); }); });
const Value t37517 = listOf(({ Value t37516 = get(sky3_22058->v, NM(575), SITE(24035)); f2277(t37516, (0.8 * num(({ const Value t37515[] = {sunEl_22059->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37515, uint32_t(3)); }))), view10_22057, box11_22020, w_22024, f3_22040, st6_22022, here3_22047); })); Value gx_22450 = element(t37517, 0.0); Value on14_22451 = element(t37517, 1.0); const Value t37522 = listOf(({ Value t37521 = get(sky3_22058->v, NM(606), SITE(24036)); f2277(t37521, ({ double t37520 = ({ Value t37518 = get(get(sky3_22058->v, NM(606), SITE(24037)), NM(66), SITE(24038)); (num(t37518) * num(get(L5_22077->v, NM(607), SITE(24039)))); }); (t37520 * num(({ const Value t37519[] = {get(get(sky3_22058->v, NM(606), SITE(24040)), NM(605), SITE(24041)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37519, uint32_t(3)); }))); }), view10_22057, box11_22020, w_22024, f3_22040, st6_22022, here3_22047); })); Value gm_22452 = element(t37522, 0.0); Value om_22453 = element(t37522, 1.0); Value wave2_22454 = ({ const Value t37523[] = {get(L5_22077->v, NM(49), SITE(24042)), G.WHITE10_2631, Value((0.25 + (0.3 * num(get(L5_22077->v, NM(576), SITE(24043))))))}; call(G.mixc3_2555, undefined, t37523, uint32_t(3)); });
if (((num(on14_22451) * num(get(L5_22077->v, NM(863), SITE(24044)))) > 0.02)) {
{
double R6_22465 = (num(w_22024->v) * 0.16); Value g3_22466 = ({ const Value t37524 = c2_22019->v; ({ const Value t37525[] = {Value((num(gx_22450) - R6_22465)), Value(0.0), add(gx_22450, Value(R6_22465)), Value(0.0)}; invoke(t37524, NM(301), SITE(24045), t37525, uint32_t(4)); }); });
for (Walk t37526(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37526.next();) { const Value t37527 = listOf(t37526.now()); Value u_22467 = element(t37527, 0.0); Value q2_22468 = element(t37527, 1.0);
(void)({ const Value t37528 = g3_22466; ({ const Value t37529[] = {u_22467, ({ const Value t37530[] = {({ const Value t37531[] = {get(L5_22077->v, NM(349), SITE(24046)), G.WHITE10_2631, Value(0.2)}; call(G.mixc3_2555, undefined, t37531, uint32_t(3)); }), Value(({ double t37532 = ((0.55 * num(q2_22468)) * num(on14_22451)); (t37532 * num(get(L5_22077->v, NM(863), SITE(24047)))); }))}; call(G.css2_2554, undefined, t37530, uint32_t(2)); })}; invoke(t37528, NM(45), SITE(24048), t37529, uint32_t(2)); }); });
}
(void)({ const Value t37533 = g3_22466; set(c2_22019->v, NM(27), t37533, SITE(24049)); t37533; });
(void)({ const Value t37534 = c2_22019->v; ({ const Value t37535[] = {Value((num(gx_22450) - R6_22465)), yh_22052->v, Value((2.0 * R6_22465)), Value((num(bot_22053->v) - num(yh_22052->v)))}; invoke(t37534, NM(46), SITE(24050), t37535, uint32_t(4)); }); });
}
}
(void)({ Value t37537 = made(SHAPE(457), {c2_22019->v, box11_22020, right2_22054->v, yh_22052->v}); f1976(t37537, ({ const Value t37536[] = {world_22021}; call(G.heavenOf_2335, undefined, t37536, uint32_t(1)); }), bot_22053->v); });
{
Value K2_22469 = made(SHAPE(458), {c2_22019->v, G.css2_2554, G.mixc3_2555, L5_22077->v, PX_22055->v, PY_22056->v, box11_22020, right2_22054->v, s2_22042->v, f3_22040->v, dz_22032->v, time_22034->v, here3_22047->v, st6_22022, sky3_22058->v, view10_22057->v, sunEl_22059->v, world_22021}); double r4_22470 = Jmax(0.14, num(({ const Value t37538[] = {K2_22469}; call(G.roughOf_1183, undefined, t37538, uint32_t(1)); })));
(void)({ const Value t37539 = c2_22019->v; invoke(t37539, NM(119), SITE(24051), nullptr, uint32_t(0)); });
(void)({ const Value t37540 = c2_22019->v; ({ const Value t37541[] = {get(box11_22020, NM(7), SITE(24052)), yh_22052->v, w_22024->v, Value((num(bot_22053->v) - num(yh_22052->v)))}; invoke(t37540, NM(120), SITE(24053), t37541, uint32_t(4)); }); });
(void)f524(K2_22469, 0.8);
(void)({ const Value t37542[] = {K2_22469, made(SHAPE(459), {(truthy(WX_22078->v) ? ({ const Value t37543 = get(WX_22078->v, NM(654), SITE(24054)); truthy(t37543) ? t37543 : Value(0.0); }) : Value(0.0)), ({ const Value t37544[] = {Value(({ double t37545 = (num(H0_22049->v) * num(f3_22040->v)); (t37545 / Jmax(4.0, (num(bot_22053->v) - num(yh_22052->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37544, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22470), (truthy(W_2_22446) ? ({ const Value t37548 = ({ const Value t37547 = ({ const Value t37546 = element(W_2_22446, a2_22443); truthy(t37546) ? t37546 : element(W_2_22446, b_22444); }); truthy(t37547) ? t37547 : element(W_2_22446, TX(2)); }); truthy(t37548) ? t37548 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7343, undefined, t37542, uint32_t(2)); });
}
if ((less(get(L5_22077->v, NM(65), SITE(24055)), Value(0.95), 0) && less(get(here3_22047->v, NM(533), SITE(24056)), Value(0.97), 0))) {
{ double i_22471 = 0.0;
for (; (i_22471 < 2.0); (i_22471 = (i_22471 + 1.0))) {
{
double z_22472 = (900.0 + (1500.0 * num(({ const Value t37550[] = {get(world_22021, NM(492), SITE(24057)), Value(870.0), Value(i_22471)}; call(G.hash_268, undefined, t37550, uint32_t(3)); })))); double gap3_22473 = (z_22472 * 1.9); double sway2_22474 = (60.0 + (0.35 * gap3_22473));
{ double n3_22475 = std::floor((((num(s2_22042->v) - (({ double t37552 = ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(24058)))) + 30.0); (t37552 * num(add(Value(z_22472), dz_22032->v))); }) / num(f3_22040->v))) - sway2_22474) / gap3_22473));
for (; ({ double t37554 = n3_22475; (t37554 <= std::ceil((num(add(add(s2_22042->v, Value((({ double t37553 = ((num(right2_22054->v) - num(carX_22050->v)) + 30.0); (t37553 * num(add(Value(z_22472), dz_22032->v))); }) / num(f3_22040->v)))), Value(sway2_22474))) / gap3_22473))); }); (n3_22475 = (n3_22475 + 1.0))) {
{
Value X_22476 = f2571(Value(({ double t37558 = (({ double t37556 = n3_22475; (t37556 + ((num(({ const Value t37555[] = {get(world_22021, NM(492), SITE(24059)), Value((871.0 + i_22471)), Value(n3_22475)}; call(G.hash_268, undefined, t37555, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22473); (t37558 + (std::sin(({ double t37557 = (num(time_22034->v) * 0.02); (t37557 + i_22471); })) * 60.0)); })), Value(z_22472), carX_22050, s2_22042, f3_22040, dz_22032); double y_22477 = num(add(yh_22052->v, Value(({ double t37559 = (num(H0_22049->v) * num(f3_22040->v)); (t37559 / num(add(Value(z_22472), dz_22032->v))); })))); double q2_22478 = Jmax(4.5, ({ double t37560 = (11.0 * num(f3_22040->v)); (t37560 / num(add(Value(z_22472), dz_22032->v))); }));
if ((less(({ const Value t37561[] = {get(world_22021, NM(492), SITE(24060)), Value((873.0 + i_22471)), Value(n3_22475)}; call(G.hash_268, undefined, t37561, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22477), bot_22053->v, 1))) {
continue;
}
double sail2_22479 = ({ double t37564 = (0.9 * (1.0 - num(({ const Value t37562[] = {get(L5_22077->v, NM(65), SITE(24061)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37562, uint32_t(3)); })))); (t37564 * (1.0 - num(({ const Value t37563[] = {get(here3_22047->v, NM(533), SITE(24062)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37563, uint32_t(3)); })))); });
(void)({ Value t37570 = c2_22019->v; ({ const Value t37569 = ({ const Value t37565[] = {({ const Value t37566[] = {({ const Value t37567 = L5_22077->v; ({ const Value t37568[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37567, NM(66), SITE(24063), t37568, uint32_t(1)); }); }), G.WHITE10_2631, Value((0.3 * num(get(L5_22077->v, NM(576), SITE(24064)))))}; call(G.mixc3_2555, undefined, t37566, uint32_t(3)); }), Value(sail2_22479)}; call(G.css2_2554, undefined, t37565, uint32_t(2)); }); set(t37570, NM(27), t37569, SITE(24065)); t37569; }); });
(void)({ const Value t37571 = c2_22019->v; invoke(t37571, NM(119), SITE(24066), nullptr, uint32_t(0)); });
(void)({ const Value t37572 = c2_22019->v; ({ const Value t37573[] = {X_22476, Value((y_22477 - 1.0))}; invoke(t37572, NM(326), SITE(24067), t37573, uint32_t(2)); }); });
(void)({ const Value t37574 = c2_22019->v; ({ const Value t37575[] = {X_22476, Value((y_22477 - (q2_22478 * 1.5)))}; invoke(t37574, NM(276), SITE(24068), t37575, uint32_t(2)); }); });
(void)({ const Value t37576 = c2_22019->v; ({ const Value t37577[] = {add(X_22476, Value((q2_22478 * 0.62))), Value((y_22477 - 1.0))}; invoke(t37576, NM(276), SITE(24069), t37577, uint32_t(2)); }); });
(void)({ const Value t37578 = c2_22019->v; ({ const Value t37579[] = {Value((num(X_22476) - 0.8)), Value((y_22477 - 1.0))}; invoke(t37578, NM(326), SITE(24070), t37579, uint32_t(2)); }); });
(void)({ const Value t37580 = c2_22019->v; ({ const Value t37581[] = {Value((num(X_22476) - 0.8)), Value((y_22477 - (q2_22478 * 1.2)))}; invoke(t37580, NM(276), SITE(24071), t37581, uint32_t(2)); }); });
(void)({ const Value t37582 = c2_22019->v; ({ const Value t37583[] = {Value((num(X_22476) - (q2_22478 * 0.4))), Value((y_22477 - 1.0))}; invoke(t37582, NM(276), SITE(24072), t37583, uint32_t(2)); }); });
(void)({ const Value t37584 = c2_22019->v; invoke(t37584, NM(204), SITE(24073), nullptr, uint32_t(0)); });
(void)({ Value t37587 = c2_22019->v; ({ const Value t37586 = ({ const Value t37585[] = {get(L5_22077->v, NM(104), SITE(24074)), Value((sail2_22479 / 0.9))}; call(G.css2_2554, undefined, t37585, uint32_t(2)); }); set(t37587, NM(27), t37586, SITE(24075)); t37586; }); });
(void)({ const Value t37588 = c2_22019->v; ({ const Value t37589[] = {Value((num(X_22476) - (q2_22478 * 0.5))), Value((y_22477 - 1.0)), Value((q2_22478 * 1.15)), Value(1.3)}; invoke(t37588, NM(46), SITE(24076), t37589, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 83775
Value w2371(const Call& c) { (void)c;     Value q2_23188 = c[0]; 
return Value(({ Value t39147 = get(q2_23188, NM(1494), SITE(24876)); !equal(t39147, ({ 0.0; undefined; })); }));
}
// red 84222
Value f2422(Value x_23524, Value yy_23525, Value a2_23526, Box* L5_22077, double m3_23497, double haze2_23501, Box* c2_22019, Box* X_23498, Box* y_23499) { Globals& G = *now_; if (missing(a2_23526)) a2_23526 = Value(1.0); 
if (less(get(L5_22077->v, NM(65), SITE(25659)), Value(0.02), 0)) {
return undefined;
}
Value q2_23527 = ({ const Value t40439[] = {Value(((1.6 * m3_23497) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40439, uint32_t(3)); });
(void)({ Value t40442 = c2_22019->v; ({ const Value t40441 = ({ const Value t40440[] = {G.RED9_2632, Value(((num(get(L5_22077->v, NM(65), SITE(25660))) * num(a2_23526)) * (0.9 - (0.5 * haze2_23501))))}; call(G.css2_2554, undefined, t40440, uint32_t(2)); }); set(t40442, NM(27), t40441, SITE(25661)); t40441; }); });
(void)({ const Value t40443 = c2_22019->v; ({ const Value t40444[] = {Value(({ Value t40446 = ({ Value t40445 = X_23498->v; add(t40445, Value((num(x_23524) * m3_23497))); }); (num(t40446) - (num(q2_23527) / 2.0)); })), Value(({ double t40448 = ({ Value t40447 = y_23499->v; (num(t40447) - (num(yy_23525) * m3_23497)); }); (t40448 - (num(q2_23527) / 2.0)); })), q2_23527, q2_23527}; invoke(t40443, NM(46), SITE(25662), t40444, uint32_t(4)); }); });
return undefined;
}
Value w2422(const Call& c) { (void)c; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23497 = num(c.fn->held_()[1]); const double haze2_23501 = num(c.fn->held_()[2]); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23498 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23499 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2422(c[0], c[1], c[2], L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499)); }
// ok2 85329
bool f2468(double X_23950, Box* near15_22171, Box* blocked_22177, Value bridges_22172, Box* stop2_22175, Box* tunnels_22173, Box* stations_22174) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41291 = near15_22171->v; ({ const Value t41292[] = {Value(function(w2469, "", 1, {Value(X_23950)}, 2))}; invoke(t41291, NM(73), SITE(26154), t41292, uint32_t(1)); }); })) && !f2628(Value(X_23950), tunnels_22173, stations_22174)) && !truthy(({ const Value t41293 = bridges_22172; ({ const Value t41294[] = {Value(function(w2470, "", 1, {Value(X_23950)}, 2))}; invoke(t41293, NM(73), SITE(26155), t41294, uint32_t(1)); }); }))) && !truthy(({ const Value t41296 = stop2_22175->v; !truthy(t41296) ? t41296 : Value(({ double t41295 = std::fabs((X_23950 - num(get(stop2_22175->v, NM(103), SITE(26156))))); less(Value(t41295), add(get(G.STOP_1480, NM(123), SITE(26157)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41297 = near15_22171->v; ({ const Value t41298[] = {Value(function(w2471, "", 1, {Value(X_23950)}, 2))}; invoke(t41297, NM(73), SITE(26158), t41298, uint32_t(1)); }); })));
}
// at19 85418
Value f2482(Value z_24008, double d_24009, double z0_24003, Value q2_24002, Value world_22021, Box* land2_22037, Box* PX_22055, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double wide4_24010 = (1.35 + (1.5 * (1.0 - num(({ const Value t41431[] = {z_24008, Value(z0_24003), Value((z0_24003 + 5.0))}; call(G.ease_267, undefined, t41431, uint32_t(3)); }))))); Value X_24011 = add(get(q2_24002, NM(103), SITE(26229)), Value((d_24009 * wide4_24010))); Value h5_24012 = (less(z_24008, Value(46.0), 0) ? ({ const Value t41432 = world_22021; ({ const Value t41433[] = {X_24011}; invoke(t41432, NM(42), SITE(26230), t41433, uint32_t(1)); }); }) : (less(z_24008, Value(53.0), 0) ? ({ const Value t41434[] = {({ const Value t41435 = world_22021; ({ const Value t41436[] = {X_24011}; invoke(t41435, NM(42), SITE(26231), t41436, uint32_t(1)); }); }), ({ const Value t41437 = land2_22037->v; ({ const Value t41438[] = {X_24011, Value(53.0)}; invoke(t41437, NM(81), SITE(26232), t41438, uint32_t(2)); }); }), Value(((num(z_24008) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41434, uint32_t(3)); }) : ({ const Value t41439 = land2_22037->v; ({ const Value t41440[] = {X_24011, z_24008}; invoke(t41439, NM(81), SITE(26233), t41440, uint32_t(2)); }); })));
return listed({f2571(X_24011, z_24008, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(h5_24012, z_24008, yh_22052, H0_22049, f3_22040, dz_22032))});
}
// run9 85599
Value f2505(double h0_24122, double h1_24123, Value col_24124, double al_24125, Box* c2_22019, double q2_24086, double ia_24084, double ib_24085, Box* PX_22055, double TZ2_24071, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value world_22021, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
(void)({ const Value t41797 = c2_22019->v; invoke(t41797, NM(119), SITE(26436), nullptr, uint32_t(0)); });
{ double i_24126 = 0.0;
for (; (i_24126 <= q2_24086); (i_24126 = (i_24126 + 1.0))) {
{
double X_24127 = (ia_24084 + (((ib_24085 - ia_24084) * i_24126) / q2_24086));
(void)({ const Value t41799 = c2_22019->v; ({ const Value t41800[] = {f2571(Value(X_24127), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add(f2504(Value(X_24127), world_22021), Value(h1_24123)), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41799, NM(276), SITE(26437), t41800, uint32_t(2)); }); });
}
} }
{ double i_24128 = q2_24086;
for (; (i_24128 >= 0.0); (i_24128 = (i_24128 - 1.0))) {
{
double X_24129 = (ia_24084 + (((ib_24085 - ia_24084) * i_24128) / q2_24086));
(void)({ const Value t41802 = c2_22019->v; ({ const Value t41803[] = {f2571(Value(X_24129), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add(f2504(Value(X_24129), world_22021), Value(h0_24122)), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41802, NM(276), SITE(26438), t41803, uint32_t(2)); }); });
}
} }
(void)({ const Value t41804 = c2_22019->v; invoke(t41804, NM(277), SITE(26439), nullptr, uint32_t(0)); });
(void)({ Value t41807 = c2_22019->v; ({ const Value t41806 = ({ const Value t41805[] = {col_24124, Value(al_24125)}; call(G.css2_2554, undefined, t41805, uint32_t(2)); }); set(t41807, NM(27), t41806, SITE(26440)); t41806; }); });
(void)({ const Value t41808 = c2_22019->v; invoke(t41808, NM(204), SITE(26441), nullptr, uint32_t(0)); });
return undefined;
}
// tone 86012
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24343 = num(c.fn->held_()[0]); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24339 = c.fn->held_()[2]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24338 = c.fn->held_()[4]; const double lit__24344 = num(c.fn->held_()[5]); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22022 = c.fn->held_()[8]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24369 = c[0]; 
return ({ const Value t42458[] = {f2531(q3_24369, kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047)}; call(G.hexOf2_2616, undefined, t42458, uint32_t(1)); });
}
// self2 86089
Value f2543(Box* lamps4_22090, Box* highK_22088, Box* here3_22047, Box* own9_22027, Box* len3_22038, Box* PX_22055, Box* zMe_22283, Value world_22021, Box* PY_22056, Box* lampK_22087, Box* thick_22096, Box* glare2_22094, Box* L5_22077, Box* me_22284, Box* c2_22019, Box* myX_22296, Box* carY_22295, Box* vel_22028, Box* stopK_22089, Box* WX_22078, Box* bored_22044, Value st6_22022, Box* T6_22281, Box* v_22029, Box* pitch_22297, Box* mine7_22301, Box* out10_22282, Box* time_22034, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* bore2_22084, Box* SOFT11_22080, Box* onGround_22083, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* land2_22037, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here__22075, Box* sky3_22058, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127, Box* eye5_22048) { Globals& G = *now_; 
if (truthy(lamps4_22090->v)) {
{
double reach9_24401 = ({ Value t42497 = ({ const Value t42496[] = {Value(75.0), Value(120.0), highK_22088->v}; call(G.mix3_265, undefined, t42496, uint32_t(3)); }); Jmin(num(t42497), (14.0 + (0.9 * num(get(here3_22047->v, NM(531), SITE(26910)))))); }); Value X_24402 = add(own9_22027->v, Value((num(len3_22038->v) * 0.46))); Value fx2_24403 = f2571(X_24402, zMe_22283->v, carX_22050, s2_22042, f3_22040, dz_22032); Value X3_24404 = add(X_24402, Value(20.0)); Value H02_24405 = ({ const Value t42498 = world_22021; ({ const Value t42499[] = {X_24402}; invoke(t42498, NM(42), SITE(26911), t42499, uint32_t(1)); }); });
double air__24407 = ({ double t42509 = ({ double t42502 = ({ double t42500 = (Jmax(num(lampK_22087->v), num(highK_22088->v)) * (1.0 + (0.6 * num(highK_22088->v)))); (t42500 * (0.03 + (0.42 * num(thick_22096->v)))); }); (t42502 * num(({ const Value t42501[] = {Value(0.3), Value(1.0), glare2_22094->v}; call(G.mix3_265, undefined, t42501, uint32_t(3)); }))); }); (t42509 * (truthy(({ const Value t42508 = get(L5_22077->v, NM(1464), SITE(26912)); !truthy(t42508) ? t42508 : Value(!truthy(({ Value t42504; t42504 = ({ const Value t42505 = get(world_22021, NM(104), SITE(26913)); const Value t42506 = get(t42505, NM(634), SITE(26914)); if (t42506.none()) goto L42503; ({ const Value t42507[] = {world_22021, X_24402}; call(t42506, t42505, t42507, uint32_t(2)); }); }); L42503: t42504; }))); })) ? 0.0 : 1.0)); }); double hi_24408 = ((num(({ const Value t42510[] = {Value(1.7), Value(3.6), highK_22088->v}; call(G.mix3_265, undefined, t42510, uint32_t(3)); })) * reach9_24401) / 75.0); double y02_24409 = f2572(add(H02_24405, Value(0.66)), zMe_22283->v, yh_22052, H0_22049, f3_22040, dz_22032);
(void)({ double t42511 = (reach9_24401 * num(me_22284->v)); double t42512 = (hi_24408 * num(me_22284->v)); f2542(fx2_24403, y02_24409, Value(1.0), t42511, t42512, (f2544(num(zMe_22283->v), PY_22056, world_22021, X3_24404, H02_24405, PX_22055, X_24402, yh_22052, H0_22049, f3_22040, dz_22032, carX_22050, s2_22042) - std::atan(((hi_24408 - 0.9) / (reach9_24401 / 2.0)))), (air__24407 * 1.5), undefined, c2_22019); });
}
}

(void)f2521(myX_22296->v, num(carY_22295->v), (num(len3_22038->v) * num(me_22284->v)), zMe_22283->v, undefined, f3_22040, dz_22032, world_22021, L5_22077, bore2_22084, SOFT11_22080, onGround_22083, s2_22042, carX_22050, PX_22055, PY_22056, c2_22019, yh_22052, H0_22049);
(void)({ Value t42514; t42514 = ({ const Value t42515 = get(world_22021, NM(104), SITE(26915)); const Value t42516 = get(t42515, NM(1579), SITE(26916)); if (t42516.none()) goto L42513; ({ const Value t42517[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), made(SHAPE(488), {own9_22027->v, vel_22028->v, Value(1.0), len3_22038->v, Value(true)}), myX_22296->v, carY_22295->v, me_22284->v, zMe_22283->v}; call(t42516, t42515, t42517, uint32_t(6)); }); }); L42513: t42514; });
if (truthy(lamps4_22090->v)) {
(void)({ Value t42518 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t42519 = add(myX_22296->v, Value(((num(len3_22038->v) * 0.47) * num(me_22284->v)))); double t42520 = (num(carY_22295->v) - (0.66 * num(me_22284->v))); double t42521 = (4.0 * num(me_22284->v)); Value t42522 = G.LAMP4_2633; f2251(t42518, t42519, t42520, t42521, t42522, ((0.7 * Jmax(num(lampK_22087->v), num(highK_22088->v))) * (0.2 + (0.8 * num(glare2_22094->v))))); });
}
if (less(stopK_22089->v, Value(0.01), 1)) {
(void)({ Value t42523 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); double t42524 = (num(myX_22296->v) - ((num(len3_22038->v) * 0.485) * num(me_22284->v))); f2254(t42523, t42524, num(carY_22295->v), num(me_22284->v), stopK_22089->v, get(here3_22047->v, NM(754), SITE(26917))); });
}
if (truthy(({ const Value t42525 = WX_22078->v; !truthy(t42525) ? t42525 : Value(((truthy(bored_22044->v) ? f60(world_22021, own9_22027->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42526 = WX_22078->v; ({ const Value t42527[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), myX_22296->v, carY_22295->v, me_22284->v, len3_22038->v}; invoke(t42526, NM(1582), SITE(26918), t42527, uint32_t(5)); }); });
}
if (truthy(get(st6_22022, NM(1137), SITE(26919)))) {
{
(void)({ const Value t42528 = c2_22019->v; invoke(t42528, NM(35), SITE(26920), nullptr, uint32_t(0)); });
(void)f2525(Value(1.0), Value((num(get(T6_22281->v, NM(1583), SITE(26921))) * 3.7)), v_22029->v, myX_22296->v, num(carY_22295->v), undefined, c2_22019, eye5_22048);
(void)({ const Value t42529[] = {Value(function(w2546, "", 0, {st6_22022, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(myX_22296), 0), Value(reinterpret_cast<uint64_t>(carY_22295), 0), Value(reinterpret_cast<uint64_t>(me_22284), 0), Value(reinterpret_cast<uint64_t>(pitch_22297), 0), Value(reinterpret_cast<uint64_t>(mine7_22301), 0)}, 2))}; call(G.plain2_1087, undefined, t42529, uint32_t(1)); });
(void)({ const Value t42530 = c2_22019->v; invoke(t42530, NM(40), SITE(26922), nullptr, uint32_t(0)); });
}
}
if (less(highK_22088->v, Value(0.01), 1)) {
(void)({ Value t42531 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t42532 = add(myX_22296->v, Value(((num(len3_22038->v) * 0.475) * num(me_22284->v)))); f2253(t42531, t42532, (num(carY_22295->v) - (0.66 * num(me_22284->v))), num(me_22284->v), highK_22088->v); });
}
if (truthy(({ const Value t42536 = ({ const bool t42535 = !equal(get(st6_22022, NM(449), SITE(26923)), Value(false)); !t42535 ? Value(t42535) : ({ const Value t42534 = ({ const Value t42533 = get(st6_22022, NM(1051), SITE(26924)); truthy(t42533) ? t42533 : Value(((!truthy(get(st6_22022, NM(442), SITE(26925))) && less(out10_22282->v, Value((-0.6)), 0)) && less(v_22029->v, Value(8.0), 0))); }); truthy(t42534) ? t42534 : Value(((std::fabs((num(get(T6_22281->v, NM(792), SITE(26926))) - num(out10_22282->v))) > 0.12) && less(v_22029->v, Value(1.0), 1))); }); }); !truthy(t42536) ? t42536 : Value((Jmod(num(time_22034->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42537 = c2_22019->v; invoke(t42537, NM(35), SITE(26927), nullptr, uint32_t(0)); });
(void)({ const Value t42538 = c2_22019->v; ({ const Value t42539[] = {myX_22296->v, carY_22295->v}; invoke(t42538, NM(187), SITE(26928), t42539, uint32_t(2)); }); });
(void)({ const Value t42540 = c2_22019->v; ({ const Value t42541[] = {Value((-num(pitch_22297->v)))}; invoke(t42540, NM(279), SITE(26929), t42541, uint32_t(1)); }); });
(void)({ Value t42544 = c2_22019->v; ({ const Value t42543 = ({ const Value t42542[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2554, undefined, t42542, uint32_t(1)); }); set(t42544, NM(27), t42543, SITE(26930)); t42543; }); });
(void)({ const Value t42545 = c2_22019->v; ({ const Value t42546[] = {Value((((-num(len3_22038->v)) * 0.485) * num(me_22284->v))), Value(((-0.72) * num(me_22284->v))), Value(2.2), Value(2.0)}; invoke(t42545, NM(46), SITE(26931), t42546, uint32_t(4)); }); });
(void)({ const Value t42547 = c2_22019->v; ({ const Value t42548[] = {Value(((num(len3_22038->v) * 0.47) * num(me_22284->v))), Value(((-0.66) * num(me_22284->v))), Value(2.2), Value(2.0)}; invoke(t42547, NM(46), SITE(26932), t42548, uint32_t(4)); }); });
(void)({ const Value t42549 = c2_22019->v; invoke(t42549, NM(40), SITE(26933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2543(const Call& c) { (void)c; Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22283 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22021 = c.fn->held_()[7]; Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22284 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22296 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22295 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22089 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22044 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22022 = c.fn->held_()[21]; Box* T6_22281 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22297 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22301 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22282 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22084 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22083 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22020 = c.fn->held_()[44]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22048 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2543(lamps4_22090, highK_22088, here3_22047, own9_22027, len3_22038, PX_22055, zMe_22283, world_22021, PY_22056, lampK_22087, thick_22096, glare2_22094, L5_22077, me_22284, c2_22019, myX_22296, carY_22295, vel_22028, stopK_22089, WX_22078, bored_22044, st6_22022, T6_22281, v_22029, pitch_22297, mine7_22301, out10_22282, time_22034, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, bore2_22084, SOFT11_22080, onGround_22083, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here__22075, sky3_22058, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127, eye5_22048)); }
// function 82542
Value w2633(const Call& c) { (void)c;   Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24846 = c[0]; 
return ({ const Value t43376 = get(element(RG_22033->v, q2_24846), NM(724), SITE(27407)); !truthy(t43376) ? t43376 : get(element(RG_22033->v, q2_24846), NM(701), SITE(27408)); });
}
// no 86737
Value f2721(Value m4_25320, Value signs_25237, double half6_25317) { 
return ({ const Value t43973 = signs_25237; ({ const Value t43974[] = {Value(function(w2722, "", 1, {m4_25320, Value(half6_25317)}, 2))}; invoke(t43973, NM(73), SITE(27888), t43974, uint32_t(1)); }); });
}
// h4 87812
Value f2731(double n3_25373, Value i_25324, Box* j_25361) { Globals& G = *now_; 
return ({ const Value t44192[] = {get(i_25324, NM(492), SITE(28014)), j_25361->v, Value(n3_25373)}; call(G.hash_268, undefined, t44192, uint32_t(3)); });
}
// fronts6 99377
Value f3007(Value K2_27205) { Globals& G = *now_; 
const Value t48097 = K2_27205; needObject(t48097); Value world_27206 = get(t48097, NM(500), SITE(30352)); Value right2_27207 = get(t48097, NM(595), SITE(30353)); Value box11_27208 = get(t48097, NM(476), SITE(30354)); Value PX_27209 = get(t48097, NM(592), SITE(30355)); Value PY_27210 = get(t48097, NM(593), SITE(30356)); Value f3_27211 = get(t48097, NM(116), SITE(30357)); Value dz_27212 = get(t48097, NM(587), SITE(30358)); Value s2_27213 = get(t48097, NM(103), SITE(30359)); Value around2_27214 = get(t48097, NM(450), SITE(30360)); Value clearOf_27215 = get(t48097, NM(598), SITE(30361)); double z_27216 = 60.0; double m3_27217 = (num(f3_27211) / num(add(Value(z_27216), dz_27212))); double G22_27218 = 13.0; double a2_27219 = std::floor(((num(s2_27213) - ((({ Value t48099 = ({ const Value t48098[] = {s2_27213, Value(z_27216)}; call(PX_27209, undefined, t48098, uint32_t(2)); }); (num(t48099) - num(get(box11_27208, NM(7), SITE(30362)))); }) + 70.0) / m3_27217)) / G22_27218)); double b_27220 = std::ceil((num(add(s2_27213, Value((((num(right2_27207) - num(({ const Value t48100[] = {s2_27213, Value(z_27216)}; call(PX_27209, undefined, t48100, uint32_t(2)); }))) + 20.0) / m3_27217)))) / G22_27218)); Value mat5_27221 = ({ const Value t48101[] = {K2_27205}; call(G.near5_2823, undefined, t48101, uint32_t(1)); }); Value ink2_27222 = ({ const Value t48102 = K2_27205; ({ const Value t48103[] = {get(K2_27205, NM(49), SITE(30363)), Value(0.75)}; invoke(t48102, NM(555), SITE(30364), t48103, uint32_t(2)); }); });
(void)({ const double t48104 = 1.0; set(get(K2_27205, NM(186), SITE(30365)), NM(290), Value(t48104), SITE(30366)); t48104; });
(void)({ const Value t48105 = ink2_27222; set(get(K2_27205, NM(186), SITE(30367)), NM(289), t48105, SITE(30368)); t48105; });
{ Box* i_27223 = box(Value(a2_27219));
for (bool t48106 = false;; t48106 = true) { if (t48106) { i_27223 = box(i_27223->v); (i_27223->v = Value((num(i_27223->v) + 1.0)));
 } if (!less(i_27223->v, Value(b_27220), 2)) break;
{
double X_27224 = (num(i_27223->v) * G22_27218); Value r4_27225 = Value(function(w3008, "r4", 1, {world_27206, Value(reinterpret_cast<uint64_t>(i_27223), 0)}, 2)); Value t_27226 = ({ const Value t48107[] = {K2_27205, Value(X_27224)}; call(G.homeAt_1029, undefined, t48107, uint32_t(2)); });
if (truthy(({ const bool t48111 = (!truthy(t_27226) || !truthy(({ const Value t48108[] = {Value((X_27224 + 6.0)), Value(22.0)}; call(clearOf_27215, undefined, t48108, uint32_t(2)); }))); t48111 ? Value(t48111) : ({ const Value t48109 = around2_27214; ({ const Value t48110[] = {Value(function(w3009, "", 1, {Value(X_27224)}, 2))}; invoke(t48109, NM(73), SITE(30369), t48110, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27227 = ({ const Value t48112[] = {K2_27205, ({ const Value t48113[] = {Value(X_27224), Value(z_27216)}; call(PX_27209, undefined, t48113, uint32_t(2)); }), add(({ const Value t48114[] = {({ const Value t48115 = world_27206; ({ const Value t48116[] = {Value((X_27224 + 5.0))}; invoke(t48115, NM(42), SITE(30370), t48116, uint32_t(1)); }); }), Value(z_27216)}; call(PY_27210, undefined, t48114, uint32_t(2)); }), Value(2.0)), Value(m3_27217), ink2_27222}; call(G.pen4_2825, undefined, t48112, uint32_t(5)); });
if (truthy(({ const double t48117 = double(i32(num(i_27223->v)) & i32(1.0)); !truthy(t48117) ? Value(t48117) : Value(less(f3008(Value(0.0), world_27206, i_27223), Value(0.68), 1)); }))) {
{
(void)({ Value t48120 = (less(f3008(Value(20.0), world_27206, i_27223), Value(0.5), 0) ? TX(2175) : TX(2176)); double t48121 = (7.0 + (2.0 * num(f3008(Value(21.0), world_27206, i_27223)))); Value t48122 = i_27223->v; Value t48123 = ({ 0.0; undefined; }); f2980(K2_27205, t48120, Value((X_27224 + 6.0)), Value(z_27216), Value(t48121), t48122, mat5_27221, t48123, ({ const Value t48118 = P15_27227; ({ const Value t48119[] = {Value(0.0)}; invoke(t48118, NM(560), SITE(30371), t48119, uint32_t(1)); }); })); });
(void)({ const Value t48124[] = {K2_27205, ({ const Value t48125[] = {K2_27205, i_27223->v, Value((-2.0))}; call(G.day10_3080, undefined, t48125, uint32_t(3)); }), Value(function(w3010, "", 0, {K2_27205, P15_27227, Value(X_27224), Value(z_27216), Value(reinterpret_cast<uint64_t>(i_27223), 0)}, 2))}; call(G.show_3082, undefined, t48124, uint32_t(3)); });
continue;
}
}
(void)f2998(K2_27205, P15_27227, r4_27225, mat5_27221, i_27223->v, Value(X_27224));
}
} }
return undefined;
}
Value w3007(const Call& c) { (void)c;  return Value(f3007(c[0])); }
// mat5 100494
Value f3069(Value q2_27705, Value K2_27688, Value z_27695) { 
return ({ const Value t49093 = K2_27688; ({ const Value t49094[] = {({ const Value t49095 = K2_27688; ({ const Value t49096[] = {({ const Value t49097 = K2_27688; ({ const Value t49098[] = {z_27695, ({ const Value t49099 = get(K2_27688, NM(207), SITE(30989)); ({ const Value t49100[] = {q2_27705}; invoke(t49099, NM(193), SITE(30990), t49100, uint32_t(1)); }); })}; invoke(t49097, NM(372), SITE(30991), t49098, uint32_t(2)); }); }), get(get(K2_27688, NM(207), SITE(30992)), NM(104), SITE(30993)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27688, NM(207), SITE(30994)), NM(576), SITE(30995)))))))}; invoke(t49095, NM(556), SITE(30996), t49096, uint32_t(3)); }); })}; invoke(t49093, NM(555), SITE(30997), t49094, uint32_t(1)); }); });
}
Value w3069(const Call& c) { (void)c; const Value K2_27688 = c.fn->held_()[0]; const Value z_27695 = c.fn->held_()[1]; return Value(f3069(c[0], K2_27688, z_27695)); }
// r4 105492
Value f3244(Value n3_29311, Value world_29288, Box* i_29305) { Globals& G = *now_; 
return ({ const Value t52526[] = {get(world_29288, NM(492), SITE(32874)), add(Value(2550.0), n3_29311), i_29305->v}; call(G.hash_268, undefined, t52526, uint32_t(3)); });
}
Value w3244(const Call& c) { (void)c; const Value world_29288 = c.fn->held_()[0]; Box* i_29305 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3244(c[0], world_29288, i_29305)); }
// function 117792
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const double w_31520 = num(c.fn->held_()[0]); const double h4_31521 = num(c.fn->held_()[1]); const double sd_31519 = num(c.fn->held_()[2]);  Value B14_31523 = c[0]; 
return ({ const Value t57606 = G.TOWER2_3641; ({ const Value t57607[] = {B14_31523, Value(w_31520), Value(h4_31521), Value(sd_31519)}; invoke(t57606, NM(574), SITE(35884), t57607, uint32_t(4)); }); });
}
// function 118346
Value w3591(const Call& c) { (void)c;     Value B14_31949 = c[0]; 
(void)({ const Value t58671 = B14_31949; ({ const Value t58672[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58671, NM(476), SITE(36585), t58672, uint32_t(5)); }); });
(void)({ const Value t58673 = B14_31949; ({ const Value t58674[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58673, NM(476), SITE(36586), t58674, uint32_t(6)); }); });
return undefined;
}
// nearGlass 118354
Value f3593(Value K2_31951) { Globals& G = *now_; 
Value t_31952 = ({ const Value t58676[] = {get(K2_31951, NM(500), SITE(36587)), get(K2_31951, NM(103), SITE(36588))}; call(G.underAt_3606, undefined, t58676, uint32_t(2)); });
if (truthy(t_31952)) {
{
for (Walk t58677(get(t_31952, NM(102), SITE(36589))); t58677.next();) { Value h4_31953 = t58677.now();
if ((({ Value t58678 = get(h4_31953, NM(129), SITE(36590)); less(t58678, get(K2_31951, NM(498), SITE(36591)), 1); }) && ({ Value t58679 = get(h4_31953, NM(60), SITE(36592)); less(t58679, get(K2_31951, NM(499), SITE(36593)), 0); }))) {
(void)f3585(K2_31951, ({ const Value t58680[] = {get(K2_31951, NM(500), SITE(36594)), h4_31953}; call(G.hallPlace_3688, undefined, t58680, uint32_t(2)); }));
}
}
}
}
for (Walk t58681(({ const Value t58682[] = {get(K2_31951, NM(500), SITE(36595)), get(K2_31951, NM(498), SITE(36596)), get(K2_31951, NM(499), SITE(36597))}; call(G.domesNear_3617, undefined, t58682, uint32_t(3)); })); t58681.next();) { Value d_31954 = t58681.now();
(void)f3585(K2_31951, ({ const Value t58683[] = {get(K2_31951, NM(500), SITE(36598)), d_31954}; call(G.domePlace_3689, undefined, t58683, uint32_t(2)); }));
}
for (Walk t58684(({ const Value t58685[] = {get(K2_31951, NM(500), SITE(36599)), Value((num(get(K2_31951, NM(103), SITE(36600))) - 60.0)), add(get(K2_31951, NM(103), SITE(36601)), Value(60.0))}; call(G.domesNear_3617, undefined, t58685, uint32_t(3)); })); t58684.next();) { Value d_31955 = t58684.now();
(void)f3571(K2_31951, ({ const Value t58686[] = {get(K2_31951, NM(500), SITE(36602)), d_31955}; call(G.domePlace_3689, undefined, t58686, uint32_t(2)); }), TX(1125));
}
return undefined;
}
// lattice 120823
Value f3724(Value P15_32991, Value x_32992, double w0_32993, double w1_32994, Value h4_32995, double n3_32996) { 
Value l_32997 = listed({listed({listed({Value((num(x_32992) - w0_32993)), Value(0.0)}), listed({Value((num(x_32992) - w1_32994)), h4_32995})}), listed({listed({add(x_32992, Value(w0_32993)), Value(0.0)}), listed({add(x_32992, Value(w1_32994)), h4_32995})})});
{ double i_32998 = 0.0;
for (; (i_32998 < n3_32996); (i_32998 = (i_32998 + 1.0))) {
{
double a2_32999 = ((num(h4_32995) * i_32998) / n3_32996); double b_33000 = ((num(h4_32995) * (i_32998 + 1.0)) / n3_32996);
(void)({ const Value t60842 = l_32997; ({ const Value t60843[] = {listed({listed({Value((num(x_32992) - num(f3725(a2_32999, w0_32993, w1_32994, h4_32995)))), Value(a2_32999)}), listed({add(x_32992, f3725(b_33000, w0_32993, w1_32994, h4_32995)), Value(b_33000)})}), listed({listed({add(x_32992, f3725(a2_32999, w0_32993, w1_32994, h4_32995)), Value(a2_32999)}), listed({Value((num(x_32992) - num(f3725(b_33000, w0_32993, w1_32994, h4_32995)))), Value(b_33000)})}), listed({listed({Value((num(x_32992) - num(f3725(b_33000, w0_32993, w1_32994, h4_32995)))), Value(b_33000)}), listed({add(x_32992, f3725(b_33000, w0_32993, w1_32994, h4_32995)), Value(b_33000)})})}; invoke(t60842, NM(2), SITE(37919), t60843, uint32_t(3)); }); });
}
} }
return l_32997;
}
// lo 122312
Value f3756(double X_33211, Value PY_33195, Value n3_33180, Value land2_33193, Value K2_33179, double dx2_33201, Value z2_33198) { 
return ({ const Value t61348[] = {(less(n3_33180, Value(11.0), 0) ? ({ Value t61352 = get(({ Value t61349 = get(land2_33193, NM(855), SITE(38227)); element(t61349, add(n3_33180, Value(1.0))); }), NM(140), SITE(38228)); element(t61352, ({ const Value t61350 = land2_33193; ({ const Value t61351[] = {add(n3_33180, Value(1.0)), get(K2_33179, NM(116), SITE(38229)), Value(Jround((X_33211 / dx2_33201)))}; invoke(t61350, NM(1494), SITE(38230), t61351, uint32_t(3)); }); })); }) : ({ const Value t61353 = land2_33193; ({ const Value t61354[] = {Value(X_33211), z2_33198}; invoke(t61353, NM(81), SITE(38231), t61354, uint32_t(2)); }); })), z2_33198}; call(PY_33195, undefined, t61348, uint32_t(2)); });
}
// X2 122494
Value f3779(double X_33397, Value K2_33329, Value z_33331, Value p0_33369, Value z2_33365) { 
return ({ Value t61731 = get(K2_33329, NM(103), SITE(38432)); add(t61731, Value(({ double t61730 = ({ double t61729 = (num(({ const Value t61727 = K2_33329; ({ const Value t61728[] = {Value(X_33397), z_33331}; invoke(t61727, NM(592), SITE(38433), t61728, uint32_t(2)); }); })) - num(p0_33369)); (t61729 * num(add(z2_33365, get(K2_33329, NM(587), SITE(38434))))); }); (t61730 / num(get(K2_33329, NM(116), SITE(38435)))); }))); });
}
// function 123448
Value w3875(const Call& c) { (void)c;   const double d_34073 = num(c.fn->held_()[0]); const double H7_34018 = num(c.fn->held_()[1]); const Value a0_34041 = c.fn->held_()[2]; const Value b0_34042 = c.fn->held_()[3];  Value X_34074 = c[0]; 
return Value((f3866(X_34074, H7_34018, a0_34041, b0_34042) + d_34073));
}
// shrines 124501
Value f3962(Value K2_34724, Value i_34725, Value T6_34726) { Globals& G = *now_; 
Value P15_34727 = ({ const Value t65062[] = {K2_34724, T6_34726}; call(G.at10_4012, undefined, t65062, uint32_t(2)); }); Value s2_34728 = get(i_34725, NM(492), SITE(40038)); Value f3_34729 = ({ const Value t65063[] = {K2_34724}; call(G.near6_3171, undefined, t65063, uint32_t(1)); }); bool red_34730 = less(({ const Value t65064 = T6_34726; ({ const Value t65065[] = {Value(1.0)}; invoke(t65064, NM(61), SITE(40039), t65065, uint32_t(1)); }); }), Value(0.4), 0); double w_34731 = (8.0 + (3.0 * num(({ const Value t65066 = T6_34726; ({ const Value t65067[] = {Value(2.0)}; invoke(t65066, NM(61), SITE(40040), t65067, uint32_t(1)); }); }))));
(void)({ const Value t65068[] = {K2_34724, P15_34727, listed({listed({Value((-12.0)), Value(16.0), TX(2387)}), listed({Value((-8.0)), Value(13.0), TX(2445)}), listed({Value(9.0), Value(15.0), TX(2387)}), listed({Value(13.0), Value(18.0), TX(2387)}), listed({Value(17.0), Value(11.0), TX(2445)})}), s2_34728}; call(G.trees_4017, undefined, t65068, uint32_t(4)); });
(void)f3925(K2_34724, P15_34727, 2.0, w_34731, made(SHAPE(643), {s2_34728, Value(red_34730)}));
(void)({ const Value t65069[] = {K2_34724, P15_34727, Value((-7.6)), Value(5.4), (red_34730 ? G.VERM_3889 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(644), {(less(({ const Value t65072 = T6_34726; ({ const Value t65073[] = {Value(3.0)}; invoke(t65072, NM(61), SITE(40041), t65073, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65071 = listed({TX(2516), TX(2517), TX(2518), TX(2519)}); element(t65071, ({ const Value t65070[] = {s2_34728, Value(4.0)}; call(G.mod2_3958, undefined, t65070, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34730)})}; call(G.torii_3915, undefined, t65069, uint32_t(6)); });
for (Walk t65074(listed({Value((-11.6)), Value((-4.0))})); t65074.next();) { Value a2_34732 = t65074.now();
(void)({ const Value t65075[] = {K2_34724, P15_34727, a2_34732, Value(1.9)}; call(G.lantern_4006, undefined, t65075, uint32_t(4)); });
}
(void)({ const Value t65076 = P15_34727; ({ const Value t65077[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65078[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34729, undefined, t65078, uint32_t(1)); })}; invoke(t65076, NM(476), SITE(40042), t65077, uint32_t(5)); }); });
(void)({ const Value t65079 = P15_34727; ({ const Value t65080[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65081[] = {element(G.WOOD5_4001, 0.0)}; call(f3_34729, undefined, t65081, uint32_t(1)); }), Value(1.6)}; invoke(t65079, NM(210), SITE(40043), t65080, uint32_t(3)); }); });
(void)({ const Value t65082 = P15_34727; ({ const Value t65083[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65084[] = {element(G.TILE5_4000, 0.0)}; call(f3_34729, undefined, t65084, uint32_t(1)); })}; invoke(t65082, NM(562), SITE(40044), t65083, uint32_t(2)); }); });
if (((less(({ const Value t65085 = T6_34726; ({ const Value t65086[] = {Value(5.0)}; invoke(t65085, NM(61), SITE(40045), t65086, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65087[] = {K2_34724}; call(G.hourOf_3893, undefined, t65087, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65088[] = {K2_34724}; call(G.hourOf_3893, undefined, t65088, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65089 = K2_34724; ({ const Value t65090[] = {add(get(i_34725, NM(103), SITE(40046)), Value(1.0)), Value((num(get(i_34725, NM(493), SITE(40047))) - 0.3)), ({ Obj* t65091 = object(2); copyInto(t65091, ({ const Value t65092 = K2_34724; ({ const Value t65093[] = {s2_34728}; invoke(t65092, NM(631), SITE(40048), t65093, uint32_t(1)); }); })); t65091->put(NM(370), Value(1.0)); Value{t65091}; })}; invoke(t65089, NM(505), SITE(40049), t65090, uint32_t(3)); }); });
}
return undefined;
}
Value w3962(const Call& c) { (void)c;  return Value(f3962(c[0], c[1], c[2])); }
// bigferry 124723
Value f3974(Value K2_34885, Value i_34886, Value T6_34887) { Globals& G = *now_; 
const Value t65612 = listOf(({ const Value t65608[] = {({ Value t65611 = get(K2_34885, NM(502), SITE(40314)); add(t65611, Value((500.0 * num(({ const Value t65609 = T6_34887; ({ const Value t65610[] = {Value(1.0)}; invoke(t65609, NM(61), SITE(40315), t65610, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2972, undefined, t65608, uint32_t(4)); })); Value u_34888 = element(t65612, 0.0); Value off3_34889 = element(t65612, 1.0); Value h4_34890 = element(t65612, 2.0); Value z_34891 = add(get(i_34886, NM(493), SITE(40316)), off3_34889); Value P15_34892 = ({ const Value t65613[] = {K2_34885, ({ const Value t65614 = K2_34885; ({ const Value t65615[] = {add(get(i_34886, NM(103), SITE(40317)), u_34888), z_34891}; invoke(t65614, NM(592), SITE(40318), t65615, uint32_t(2)); }); }), ({ const Value t65616 = K2_34885; ({ const Value t65617[] = {Value(0.0), z_34891}; invoke(t65616, NM(593), SITE(40319), t65617, uint32_t(2)); }); }), Value(({ Value t65618 = get(K2_34885, NM(116), SITE(40320)); (num(t65618) / num(add(z_34891, get(K2_34885, NM(587), SITE(40321))))); })), get(T6_34887, NM(49), SITE(40322)), ({ const Value t65619[] = {h4_34890, Value(0.2)}; call(G.broad_2974, undefined, t65619, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65613, uint32_t(6)); }); Value q2_34893 = get(T6_34887, NM(559), SITE(40323)); const Value t65620 = K2_34885; needObject(t65620); Value L5_34894 = get(t65620, NM(207), SITE(40324));
if ((({ Value t65624 = ({ const Value t65621 = P15_34892; ({ const Value t65622[] = {Value(0.0)}; invoke(t65621, NM(477), SITE(40325), t65622, uint32_t(1)); }); }); less(t65624, Value(({ Value t65623 = get(get(K2_34885, NM(476), SITE(40326)), NM(7), SITE(40327)); (num(t65623) - (160.0 * num(get(P15_34892, NM(302), SITE(40328))))); })), 0); }) || ({ Value t65628 = ({ const Value t65625 = P15_34892; ({ const Value t65626[] = {Value(0.0)}; invoke(t65625, NM(477), SITE(40329), t65626, uint32_t(1)); }); }); less(t65628, ({ Value t65627 = get(K2_34885, NM(595), SITE(40330)); add(t65627, Value((160.0 * num(get(P15_34892, NM(302), SITE(40331)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65629 = P15_34892; ({ const Value t65630[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65631[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_34893, undefined, t65631, uint32_t(1)); })}; invoke(t65629, NM(562), SITE(40332), t65630, uint32_t(2)); }); });
(void)({ const Value t65632 = P15_34892; ({ const Value t65633[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65634[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_34893, undefined, t65634, uint32_t(1)); })}; invoke(t65632, NM(562), SITE(40333), t65633, uint32_t(2)); }); });
(void)({ const Value t65635 = P15_34892; ({ const Value t65636[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65637[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34893, undefined, t65637, uint32_t(1)); })}; invoke(t65635, NM(476), SITE(40334), t65636, uint32_t(5)); }); });
(void)({ const Value t65638 = P15_34892; ({ const Value t65639[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65640[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34893, undefined, t65640, uint32_t(1)); })}; invoke(t65638, NM(476), SITE(40335), t65639, uint32_t(5)); }); });
(void)({ const Value t65641 = P15_34892; ({ const Value t65642[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65643[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34893, undefined, t65643, uint32_t(1)); })}; invoke(t65641, NM(476), SITE(40336), t65642, uint32_t(5)); }); });
(void)({ const Value t65644 = P15_34892; ({ const Value t65645[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65646[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34893, undefined, t65646, uint32_t(1)); })}; invoke(t65644, NM(476), SITE(40337), t65645, uint32_t(5)); }); });
(void)({ const Value t65647 = P15_34892; ({ const Value t65648[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65649[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34893, undefined, t65649, uint32_t(1)); }), Value(false)}; invoke(t65647, NM(476), SITE(40338), t65648, uint32_t(6)); }); });
(void)({ const Value t65650[] = {K2_34885, P15_34892, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_34886, NM(492), SITE(40339)), made(SHAPE(615), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3911, undefined, t65650, uint32_t(10)); });
(void)({ const Value t65651 = P15_34892; ({ const Value t65652[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65653[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_34893, undefined, t65653, uint32_t(1)); }), Value(false)}; invoke(t65651, NM(476), SITE(40340), t65652, uint32_t(6)); }); });
if (less(({ const Value t65654[] = {K2_34885}; call(G.eve3_3904, undefined, t65654, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65655 = P15_34892; ({ const Value t65656[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65657 = K2_34885; ({ const Value t65658[] = {({ const Value t65659 = K2_34885; ({ const Value t65660[] = {get(L5_34894, NM(579), SITE(40341)), G.WHITE25_3884, Value(0.5)}; invoke(t65659, NM(556), SITE(40342), t65660, uint32_t(3)); }); }), Value(0.4)}; invoke(t65657, NM(555), SITE(40343), t65658, uint32_t(2)); }); }), Value(false)}; invoke(t65655, NM(562), SITE(40344), t65656, uint32_t(3)); }); });
}
(void)({ const Value t65661[] = {K2_34885, P15_34892, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_34886, NM(492), SITE(40345)), ({ const Value t65662 = K2_34885; ({ const Value t65663[] = {get(L5_34894, NM(579), SITE(40346)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65662, NM(556), SITE(40347), t65663, uint32_t(3)); }); })}; call(G.steam_3953, undefined, t65661, uint32_t(9)); });
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// function 125960
Value w4006(const Call& c) { (void)c;     Value r4_35146 = c[0]; 
return ({ const Value t66283 = get(r4_35146, NM(1777), SITE(40704)); truthy(t66283) ? t66283 : Value(0.0); });
}
// part 129704
Value f4122(Value e_36079, Value g_36080, bool along4_36081) { Globals& G = *now_; 
if (along4_36081) {
{
double d_36087 = ({ Value t67842 = get(g_36080, NM(103), SITE(41642)); (num(t67842) - num(get(e_36079, NM(103), SITE(41643)))); }); Value own9_36088 = get(get(e_36079, NM(1195), SITE(41644)), NM(586), SITE(41645)); Value his2_36089 = get(get(g_36080, NM(1195), SITE(41646)), NM(586), SITE(41647)); double x_36090 = (truthy(({ const Value t67850 = own9_36088; !truthy(t67850) ? t67850 : Value(({ Value t67849 = get(own9_36088, NM(61), SITE(41657)); !equal(t67849, ({ 0.0; undefined; })); })); })) ? ((d_36087 > 0.0) ? ({ Value t67843 = get(own9_36088, NM(61), SITE(41648)); (num(t67843) - num(get(e_36079, NM(103), SITE(41649)))); }) : ({ Value t67844 = get(e_36079, NM(103), SITE(41650)); (num(t67844) - num(get(own9_36088, NM(117), SITE(41651)))); })) : (truthy(({ const Value t67848 = his2_36089; !truthy(t67848) ? t67848 : Value(({ Value t67847 = get(his2_36089, NM(61), SITE(41656)); !equal(t67847, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36087) - ((d_36087 > 0.0) ? ({ Value t67845 = get(g_36080, NM(103), SITE(41652)); (num(t67845) - num(get(his2_36089, NM(117), SITE(41653)))); }) : ({ Value t67846 = get(his2_36089, NM(61), SITE(41654)); (num(t67846) - num(get(g_36080, NM(103), SITE(41655)))); }))) : (std::fabs(d_36087) / 2.0)));
return ({ const Value t67851[] = {Value((x_36090 / std::fabs(d_36087))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67851, uint32_t(3)); });
}
}
double a2_36082 = ({ Value t67852 = get(e_36079, NM(493), SITE(41658)); Jmin(num(t67852), num(get(g_36080, NM(493), SITE(41659)))); }); double b_36083 = ({ Value t67853 = get(e_36079, NM(493), SITE(41660)); Jmax(num(t67853), num(get(g_36080, NM(493), SITE(41661)))); }); Value n3_36084 = ({ const Value t67854[] = {Value(b_36083)}; call(G.rowOf2_4165, undefined, t67854, uint32_t(1)); }); Value q2_36085 = ((a2_36082 < 57.0) ? Value(57.0) : ({ Value t67855 = G.ROWS_3_4164; element(t67855, add(n3_36084, Value(1.0))); }));
double v_36086 = ((less(q2_36085, Value(a2_36082), 1) && less(q2_36085, Value(b_36083), 0)) ? ((num(q2_36085) - a2_36082) / (b_36083 - a2_36082)) : 0.5);
return ({ const Value t67856[] = {Value((({ Value t67857 = get(e_36079, NM(493), SITE(41662)); less(t67857, get(g_36080, NM(493), SITE(41663)), 0); }) ? v_36086 : (1.0 - v_36086))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67856, uint32_t(3)); });
}
// function 129747
Value w4136(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0]; const Value tiled2_36129 = c.fn->held_()[1]; const double j_36114 = num(c.fn->held_()[2]); const Value c2_36127 = c.fn->held_()[3];  Value e_36134 = c[0]; 
return ({ const Value t67998[] = {({ const Value t67999 = sc_36108; ({ const Value t68000[] = {f4133(e_36134, tiled2_36129, j_36114, c2_36127), Value(0.6)}; invoke(t67999, NM(584), SITE(41820), t68000, uint32_t(2)); }); }), get(get(e_36134, NM(1195), SITE(41821)), NM(259), SITE(41822))}; call(G.dim5_4191, undefined, t67998, uint32_t(2)); });
}
// shore5 129844
Value f4177(Value sc_36217, Value L5_36218, Value l_36219, Value side8_36220, Value o_36221) { Globals& G = *now_; 
Value ring7_36222 = Value(array()); Value sd_36223 = get(get(sc_36217, NM(4), SITE(41958)), NM(492), SITE(41959));
{ double i_36231 = 0.0;
for (; (i_36231 < 4.0); (i_36231 = (i_36231 + 1.0))) {
{
Value e_36232 = element(l_36219, i_36231); Value g_36233 = element(l_36219, double(i32((i_36231 + 1.0)) & i32(3.0)));
(void)({ const Value t68095 = ring7_36222; ({ const Value t68096[] = {e_36232}; invoke(t68095, NM(2), SITE(41960), t68096, uint32_t(1)); }); });
if (({ bool t68097 = !equal(get(e_36232, NM(754), SITE(41961)), null); (t68097 == !equal(get(g_36233, NM(754), SITE(41962)), null)); })) {
continue;
}
Value a2_36234 = (!equal(get(e_36232, NM(754), SITE(41963)), null) ? e_36232 : g_36233); Value b_36235 = (equal(a2_36234, e_36232) ? g_36233 : e_36232); Value u_36236 = ({ const Value t68098[] = {sd_36223, ({ Value t68099 = get(a2_36234, NM(103), SITE(41964)); add(t68099, get(b_36235, NM(103), SITE(41965))); }), ({ Value t68100 = get(a2_36234, NM(493), SITE(41966)); add(t68100, get(b_36235, NM(493), SITE(41967))); }), Value(({ Value t68101 = get(b_36235, NM(140), SITE(41968)); (num(t68101) - num(get(a2_36234, NM(140), SITE(41969)))); }))}; call(G.edgeOf3_4216, undefined, t68098, uint32_t(4)); });
Value m3_36237 = ({ Obj* t68102 = object(9); copyInto(t68102, b_36235); t68102->put(NM(124), listed({({ const Value t68103[] = {element(get(a2_36234, NM(124), SITE(41970)), 0.0), element(get(b_36235, NM(124), SITE(41971)), 0.0), u_36236}; call(G.mix3_265, undefined, t68103, uint32_t(3)); }), element(get(a2_36234, NM(124), SITE(41972)), 1.0), ({ const Value t68104[] = {element(get(a2_36234, NM(124), SITE(41973)), 2.0), element(get(b_36235, NM(124), SITE(41974)), 2.0), u_36236}; call(G.mix3_265, undefined, t68104, uint32_t(3)); })})); t68102->put(NM(140), get(a2_36234, NM(140), SITE(41975))); t68102->put(NM(103), ({ const Value t68105[] = {get(a2_36234, NM(103), SITE(41976)), get(b_36235, NM(103), SITE(41977)), u_36236}; call(G.mix3_265, undefined, t68105, uint32_t(3)); })); t68102->put(NM(493), ({ const Value t68106[] = {get(a2_36234, NM(493), SITE(41978)), get(b_36235, NM(493), SITE(41979)), u_36236}; call(G.mix3_265, undefined, t68106, uint32_t(3)); })); t68102->put(NM(550), ({ const Value t68107[] = {get(a2_36234, NM(550), SITE(41980)), get(b_36235, NM(550), SITE(41981)), u_36236}; call(G.mix3_265, undefined, t68107, uint32_t(3)); })); t68102->put(NM(617), ({ const Value t68108[] = {get(a2_36234, NM(617), SITE(41982)), get(b_36235, NM(617), SITE(41983)), u_36236}; call(G.mix3_265, undefined, t68108, uint32_t(3)); })); t68102->put(NM(754), get(a2_36234, NM(754), SITE(41984))); t68102->put(NM(58), Value(1.0)); Value{t68102}; });
(void)({ const Value t68109 = ring7_36222; ({ const Value t68110[] = {m3_36237}; invoke(t68109, NM(2), SITE(41985), t68110, uint32_t(1)); }); });
}
} }
Value damp_36225 = Value(function(w4179, "damp", 1, {o_36221, sc_36217}, 2)); bool wet__36226 = (equal(get(get(get(sc_36217, NM(4), SITE(41986)), NM(104), SITE(41987)), NM(80), SITE(41988)), TX(509)) || equal(get(get(get(sc_36217, NM(4), SITE(41989)), NM(104), SITE(41990)), NM(80), SITE(41991)), TX(560))); Value G22_36227 = Value(function(w4180, "G22", 1, {Value(wet__36226), sc_36217}, 2)); Value share9_36228 = Value(function(w4181, "share9", 1, {o_36221}, 2));
Value same_36229 = ({ const Value t68111 = ring7_36222; ({ const Value t68112[] = {Value(function(w4182, "", 1, {}, 2))}; invoke(t68111, NM(70), SITE(41992), t68112, uint32_t(1)); }); }); Value dry6_36230 = ({ const Value t68113 = ring7_36222; ({ const Value t68114[] = {Value(function(w4183, "", 1, {}, 2))}; invoke(t68113, NM(70), SITE(41993), t68114, uint32_t(1)); }); });
if (((((!equal(get(element(l_36219, 0.0), NM(754), SITE(41994)), null) && !equal(get(element(l_36219, 2.0), NM(754), SITE(41995)), null)) && equal(get(element(l_36219, 1.0), NM(754), SITE(41996)), null)) && equal(get(element(l_36219, 3.0), NM(754), SITE(41997)), null)) || (((!equal(get(element(l_36219, 1.0), NM(754), SITE(41998)), null) && !equal(get(element(l_36219, 3.0), NM(754), SITE(41999)), null)) && equal(get(element(l_36219, 0.0), NM(754), SITE(42000)), null)) && equal(get(element(l_36219, 2.0), NM(754), SITE(42001)), null)))) {
{
{ double i_36251 = 0.0;
for (; (i_36251 < 8.0); (void)(i_36251 = (i_36251 + 1.0))) {
if ((!truthy(get(element(ring7_36222, i_36251), NM(58), SITE(42002))) && equal(get(element(ring7_36222, i_36251), NM(754), SITE(42003)), null))) {
(void)f4178(listed({element(ring7_36222, i_36251), element(ring7_36222, double(i32((i_36251 + 1.0)) & i32(7.0))), element(ring7_36222, double(i32((i_36251 + 7.0)) & i32(7.0)))}), 0.0, G22_36227, damp_36225, share9_36228, o_36221, L5_36218);
}
} }
(void)f4178(same_36229, 1.0, Value(function(w4184, "", 0, {o_36221}, 2)), undefined, undefined, o_36221, L5_36218);
return undefined;
}
}
if (less(lengthOf(same_36229, SITE(42004)), Value(2.0), 1)) {
(void)f4178(same_36229, 1.0, Value(function(w4185, "", 0, {o_36221}, 2)), undefined, undefined, o_36221, L5_36218);
}
if (less(lengthOf(dry6_36230, SITE(42005)), Value(2.0), 1)) {
(void)f4178(dry6_36230, 0.0, G22_36227, damp_36225, share9_36228, o_36221, L5_36218);
}
return undefined;
}
// function 130519
Value w4300(const Call& c) { (void)c;     Value q2_37187 = c[0]; 
return Value((truthy(({ const Value t69768 = get(q2_37187, NM(1668), SITE(43131)); truthy(t69768) ? t69768 : get(q2_37187, NM(1680), SITE(43132)); })) ? 1.0 : 0.0));
}
// V5 132068
Value f4400(Value p_38009, Value u_38010, Value d_38011, Value out10_37903) { 
double r4_38012 = f4399(p_38009); double k_38013 = (M_PI * num(u_38010));
return ({ double t71309 = ({ double t71308 = f4398(p_38009); (t71308 - ((r4_38012 - num(d_38011)) * std::cos(k_38013))); }); f4387(p_38009, Value(t71309), Value((2.75 + ((2.95 - num(d_38011)) * Jpow(Jmax(0.0, std::sin(k_38013)), 0.92)))), out10_37903); });
}
// over25 134856
Value f4500(Value f3_38771, double s2_38772, Value A3_38743, Value w_38737) { Globals& G = *now_; 
const Value t72156 = ({ const Value t72154 = A3_38743; ({ const Value t72155[] = {Value(s2_38772)}; invoke(t72154, NM(256), SITE(44270), t72155, uint32_t(1)); }); }); needObject(t72156); Value t_38773 = get(t72156, NM(168), SITE(44271)); Value paint4_38774 = get(t72156, NM(193), SITE(44272)); Value c2_38775 = ({ const Value t72158 = ({ Value t72157 = G.PAINT3_4404; element(t72157, get(f883(w_38737, Value(s2_38772)), NM(452), SITE(44273))); }); truthy(t72158) ? t72158 : get(G.PAINT3_4404, NM(613), SITE(44274)); }); double k_38776 = ((0.36 + (0.64 * num(({ const Value t72159[] = {Value(1.0), paint4_38774}; call(G.min10_4405, undefined, t72159, uint32_t(2)); })))) * 0.87);
return ({ const Value t72160 = f3_38771; ({ const Value t72161[] = {Value(function(w4501, "", 2, {t_38773, Value(k_38776), c2_38775}, 2))}; invoke(t72160, NM(16), SITE(44275), t72161, uint32_t(1)); }); });
}
// function 135116
Value w4532(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39034 = num(c.fn->held_()[0]); const double size2_39027 = num(c.fn->held_()[1]); const double long4_39026 = num(c.fn->held_()[2]); const Value H7_39021 = c.fn->held_()[3]; const double h4_39033 = num(c.fn->held_()[4]); const double k_39019 = num(c.fn->held_()[5]); const double turn8_39028 = num(c.fn->held_()[6]); const Value at19_39007 = c.fn->held_()[7]; const Value p_39016 = c.fn->held_()[8]; const Value side8_39011 = c.fn->held_()[9]; const double o_39017 = num(c.fn->held_()[10]); const Value sc_39002 = c.fn->held_()[11]; const double n3_39013 = num(c.fn->held_()[12]); Box* j_39032 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_39009 = c.fn->held_()[14];  Value __39035 = c[0]; Value c2_39036 = c[1]; 
double a2_39037 = ((num(c2_39036) / G.SIDES3_4427) * 6.2832); double u_39038 = ((out10_39034 * (0.78 + (0.44 * num(f4531((10.0 + Jmod(num(c2_39036), 3.0)), c2_39036, sd_39009, n3_39013))))) * size2_39027); double x_39039 = ((std::cos(a2_39037) * u_39038) * long4_39026); double z_39040 = (std::sin(a2_39037) * u_39038); Value y_39041 = add(H7_39021, Value(((h4_39033 - G.EYE4_4425) * k_39019))); double g_39042 = ((x_39039 * std::sin(turn8_39028)) + (z_39040 * std::cos(turn8_39028))); Value q2_39043 = ({ const Value t72462[] = {p_39016, Value((num(side8_39011) * o_39017)), y_39041}; call(at19_39007, undefined, t72462, uint32_t(3)); }); double t_39044 = ((x_39039 * std::cos(turn8_39028)) - (z_39040 * std::sin(turn8_39028)));
return made(SHAPE(692), {listed({({ Value t72464 = ({ Value t72463 = element(q2_39043, 0.0); add(t72463, Value((num(get(p_39016, NM(186), SITE(44402))) * t_39044))); }); add(t72464, Value((num(get(p_39016, NM(126), SITE(44403))) * g_39042))); }), Value((num(y_39041) - num(get(sc_39002, NM(1861), SITE(44404))))), Value(({ Value t72466 = ({ Value t72465 = element(q2_39043, 2.0); add(t72465, Value((num(get(p_39016, NM(126), SITE(44405))) * t_39044))); }); (num(t72466) - (num(get(p_39016, NM(186), SITE(44406))) * g_39042)); }))}), Value(h4_39033), Value(((a2_39037 * 90.0) + (Jmod(n3_39013, 97.0) * 40.0))), Value(t_39044), element(({ Value t72467 = G.BEDS_4429; element(t72467, j_39032->v); }), 2.0)});
}
// faces2 137634
Value f4616(Value f3_39653, Value card5_39654, Value put7_39655, Value tone3_39656, Value V5_39657, Value cut3_39658) { Globals& G = *now_; if (missing(V5_39657)) V5_39657 = construct(G.Walls_4518, nullptr, uint32_t(0)); if (missing(cut3_39658)) cut3_39658 = null; 
Value c0_39659 = (truthy(cut3_39658) ? element(cut3_39658, 0.0) : Value((-1000000000.0))); Value c1_39660 = (truthy(cut3_39658) ? element(cut3_39658, 1.0) : Value(1000000000.0));
double W9_39663 = ({ Value t73816 = get(card5_39654, NM(322), SITE(45577)); (num(t73816) - num(get(card5_39654, NM(321), SITE(45578)))); }); double T6_39664 = ({ Value t73817 = get(card5_39654, NM(369), SITE(45579)); (num(t73817) - num(get(card5_39654, NM(368), SITE(45580)))); }); Value U2_39665 = Value(function(w4621, "U2", 2, {card5_39654, Value(W9_39663), Value(T6_39664)}, 2));
for (Walk t73818(get(f3_39653, NM(117), SITE(45581))); t73818.next();) { Value s2_39675 = t73818.now();
{
Box* at19_39681 = box();
Box* ex_39682 = box();
Box* eb_39683 = box();
Box* col_39686 = box();
Box* B14_39687 = box();
Box* D11_39688 = box();
Box* over25_39693 = box();
Value roof6_39676 = Value(function(w4622, "roof6", 2, {c0_39659, c1_39660, s2_39675, Value(reinterpret_cast<uint64_t>(D11_39688), 0), Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(col_39686), 0), tone3_39656, Value(reinterpret_cast<uint64_t>(over25_39693), 0), cut3_39658, card5_39654, Value(reinterpret_cast<uint64_t>(ex_39682), 0), Value(reinterpret_cast<uint64_t>(eb_39683), 0), U2_39665, V5_39657, Value(reinterpret_cast<uint64_t>(at19_39681), 0), f3_39653}, 0)); Value hull32_39677 = Value(function(w4632, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), s2_39675, Value(reinterpret_cast<uint64_t>(col_39686), 0), U2_39665, Value(reinterpret_cast<uint64_t>(ex_39682), 0), Value(reinterpret_cast<uint64_t>(eb_39683), 0), V5_39657, Value(reinterpret_cast<uint64_t>(at19_39681), 0)}, 0)); Value ring7_39678 = Value(function(w4638, "ring7", 4, {s2_39675, Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), Value(reinterpret_cast<uint64_t>(ex_39682), 0), Value(reinterpret_cast<uint64_t>(eb_39683), 0), V5_39657, Value(reinterpret_cast<uint64_t>(at19_39681), 0)}, 0)); Value round14_39679 = Value(function(w4640, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), tone3_39656, U2_39665, card5_39654, V5_39657, Value(reinterpret_cast<uint64_t>(at19_39681), 0), Value(W9_39663), Value(T6_39664), Value(reinterpret_cast<uint64_t>(ex_39682), 0), Value(reinterpret_cast<uint64_t>(eb_39683), 0)}, 0));
if ((less(get(s2_39675, NM(321), SITE(45582)), c1_39660, 3) || less(get(s2_39675, NM(322), SITE(45583)), c0_39659, 2))) {
continue;
}
Value P15_39680 = ({ const Value t73819[] = {s2_39675}; call(put7_39655, undefined, t73819, uint32_t(1)); });
if (!truthy(P15_39680)) {
continue;
}
const Value t73820 = P15_39680; needObject(t73820); at19_39681->v = get(t73820, NM(81), SITE(45584)); ex_39682->v = get(t73820, NM(1879), SITE(45585)); eb_39683->v = get(t73820, NM(1880), SITE(45586)); col_39686->v = ({ const Value t73825 = f4653(s2_39675, card5_39654, tone3_39656); truthy(t73825) ? t73825 : (truthy(get(tone3_39656, NM(607), SITE(45593))) ? get(tone3_39656, NM(621), SITE(45587)) : ({ const Value t73821 = tone3_39656; ({ const Value t73822[] = {({ Value t73823 = get(s2_39675, NM(321), SITE(45588)); add(t73823, Value((0.12 * num(get(s2_39675, NM(4), SITE(45589)))))); }), ({ Value t73824 = get(s2_39675, NM(368), SITE(45590)); add(t73824, Value((0.4 * num(get(s2_39675, NM(140), SITE(45591)))))); })}; invoke(t73821, NM(1128), SITE(45592), t73822, uint32_t(2)); }); })); }); B14_39687->v = get(s2_39675, NM(129), SITE(45594)); D11_39688->v = get(s2_39675, NM(1074), SITE(45595)); Value r4_39689 = get(s2_39675, NM(565), SITE(45596)); Value side8_39690 = ({ const Value t73826[] = {s2_39675, col_39686->v, tone3_39656}; call(G.flank3_4522, undefined, t73826, uint32_t(3)); }); Value rc_39691 = (truthy(r4_39689) ? ({ const Value t73831 = f4653(r4_39689, card5_39654, tone3_39656); truthy(t73831) ? t73831 : ({ const Value t73827 = tone3_39656; ({ const Value t73828[] = {Value((num(({ Value t73829 = get(r4_39689, NM(321), SITE(45597)); add(t73829, get(r4_39689, NM(322), SITE(45598))); })) / 2.0)), ({ Value t73830 = get(r4_39689, NM(368), SITE(45599)); add(t73830, Value((0.3 * num(get(r4_39689, NM(140), SITE(45600)))))); })}; invoke(t73827, NM(1128), SITE(45601), t73828, uint32_t(2)); }); }); }) : ({ const Value t73841 = ({ Value t73833; t73833 = ({ const Value t73834 = get(s2_39675, NM(1266), SITE(45602)); if (t73834.none()) goto L73832; get(t73834, NM(186), SITE(45603)); }); L73832: t73833; }); truthy(t73841) ? t73841 : (truthy(({ const Value t73840 = ({ const Value t73836 = get(s2_39675, NM(1875), SITE(45605)); !truthy(t73836) ? t73836 : get(tone3_39656, NM(1771), SITE(45606)); }); !truthy(t73840) ? t73840 : Value(({ Value t73839 = ({ const Value t73837[] = {col_39686->v}; call(G.lum_4501, undefined, t73837, uint32_t(1)); }); less(t73839, Value((1.3 * num(({ const Value t73838[] = {get(tone3_39656, NM(1771), SITE(45607))}; call(G.lum_4501, undefined, t73838, uint32_t(1)); })))), 1); })); })) ? get(tone3_39656, NM(1771), SITE(45604)) : ({ const Value t73835[] = {col_39686->v, Value(0.72)}; call(G.dark4_4529, undefined, t73835, uint32_t(2)); })); }));

over25_39693->v = Value(array());

if (truthy(({ const Value t73842 = cut3_39658; !truthy(t73842) ? t73842 : Value(!equal(get(s2_39675, NM(83), SITE(45608)), TX(2613))); }))) {
{
double m3_39877 = (num(({ Value t73843 = get(s2_39675, NM(321), SITE(45609)); add(t73843, get(s2_39675, NM(322), SITE(45610))); })) / 2.0);
if ((less(Value(m3_39877), c0_39659, 0) || less(Value(m3_39877), c1_39660, 3))) {
continue;
}
}
}
if (equal(get(s2_39675, NM(83), SITE(45611)), TX(143))) {
{
(void)({ const Value t73844[] = {get(s2_39675, NM(124), SITE(45612)), s2_39675, get(s2_39675, NM(570), SITE(45613))}; call(round14_39679, undefined, t73844, uint32_t(3)); });
if (truthy(get(P15_39680, NM(1122), SITE(45614)))) {
{
Value g_39878 = ({ const Value t73845[] = {get(s2_39675, NM(124), SITE(45615)), add(get(s2_39675, NM(368), SITE(45616)), Value(0.1))}; call(G.span5_4498, undefined, t73845, uint32_t(2)); });
if (truthy(g_39878)) {
(void)({ const Value t73846[] = {Value(({ Value t73847 = element(g_39878, 1.0); (num(t73847) - num(element(g_39878, 0.0))); })), Value(({ Value t73848 = get(s2_39675, NM(368), SITE(45617)); (num(t73848) - num(get(P15_39680, NM(1122), SITE(45618)))); })), get(s2_39675, NM(368), SITE(45619)), (truthy(get(P15_39680, NM(619), SITE(45623))) ? ({ const Value t73849[] = {({ const Value t73850 = get(s2_39675, NM(186), SITE(45620)); truthy(t73850) ? t73850 : get(tone3_39656, NM(1104), SITE(45621)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73849, uint32_t(2)); }) : get(tone3_39656, NM(1104), SITE(45622)))}; call(ring7_39678, undefined, t73846, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39675, NM(83), SITE(45624)), TX(2614))) {
(void)call(hull32_39677, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39675, NM(83), SITE(45625)), TX(1081))) {
{
Value g_39879 = ({ const Value t73851[] = {({ const double t73853 = (({ Value t73852 = get(s2_39675, NM(4), SITE(45626)); (num(t73852) - num(get(s2_39675, NM(13), SITE(45627)))); }) / 2.0); truthy(t73853) ? Value(t73853) : get(s2_39675, NM(4), SITE(45628)); }), Value(0.0), Value((num(D11_39688->v) / 2.0))}; call(G.clamp4_264, undefined, t73851, uint32_t(3)); });
(void)({ const Value t73854[] = {({ Obj* t73855 = object(4); copyInto(t73855, s2_39675); t73855->put(NM(538), Value(({ Value t73856 = get(s2_39675, NM(538), SITE(45629)); Jmax(num(t73856), (0.36 * num(get(s2_39675, NM(140), SITE(45630))))); }))); t73855->put(NM(1864), Value(({ Value t73857 = get(s2_39675, NM(1864), SITE(45631)); Jmax(num(t73857), (0.36 * num(get(s2_39675, NM(140), SITE(45632))))); }))); t73855->put(NM(158), g_39879); Value{t73855}; }), null}; call(roof6_39676, undefined, t73854, uint32_t(2)); });
Value e_39880 = ({ const Value t73860 = ({ const Value t73858 = f4617(get(s2_39675, NM(124), SITE(45633)), cut3_39658, c0_39659, c1_39660); !truthy(t73858) ? t73858 : Value(less(get(P15_39680, NM(1122), SITE(45634)), Value(0.3), 1)); }); !truthy(t73860) ? t73860 : ({ const Value t73859[] = {get(s2_39675, NM(124), SITE(45635)), add(get(s2_39675, NM(368), SITE(45636)), Value(0.15))}; call(G.span5_4498, undefined, t73859, uint32_t(2)); }); });
if (truthy(e_39880)) {
{
Value d_39881 = get(P15_39680, NM(1122), SITE(45637)); double w_39882 = (0.8 * num(d_39881)); Value y12_39883 = add(get(s2_39675, NM(368), SITE(45638)), Value(0.05)); double y_39884 = (num(y12_39883) - num(d_39881)); Value c2_39885 = ({ const Value t73861 = get(tone3_39656, NM(561), SITE(45639)); truthy(t73861) ? t73861 : col_39686->v; }); double k_39886 = 0.62; double h4_39887 = 0.78; Value l_39888 = listed({listed({element(e_39880, 0.0), B14_39687->v}), listed({element(e_39880, 1.0), B14_39687->v}), listed({element(e_39880, 1.0), add(B14_39687->v, D11_39688->v)}), listed({element(e_39880, 0.0), add(B14_39687->v, D11_39688->v)})}); Value o_39889 = listed({listed({Value((num(element(e_39880, 0.0)) - w_39882)), Value((num(B14_39687->v) - w_39882))}), listed({add(element(e_39880, 1.0), Value(w_39882)), Value((num(B14_39687->v) - w_39882))}), listed({add(element(e_39880, 1.0), Value(w_39882)), add(add(B14_39687->v, D11_39688->v), Value(w_39882))}), listed({Value((num(element(e_39880, 0.0)) - w_39882)), add(add(B14_39687->v, D11_39688->v), Value(w_39882))})}); Value N8_39890 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39891 = box(Value(0.0));
for (bool t73862 = false;; t73862 = true) { if (t73862) { i_39891 = box(i_39891->v); (i_39891->v = Value((num(i_39891->v) + 1.0)));
 } if (!less(i_39891->v, Value(4.0), 0)) break;
{
double j_39892 = Jmod(num(add(i_39891->v, Value(1.0))), 4.0);
(void)({ Value t73864 = listed({listed({element(element(l_39888, i_39891->v), 0.0), y12_39883, element(element(l_39888, i_39891->v), 1.0)}), listed({element(element(l_39888, j_39892), 0.0), y12_39883, element(element(l_39888, j_39892), 1.0)}), listed({element(element(o_39889, j_39892), 0.0), Value(y_39884), element(element(o_39889, j_39892), 1.0)}), listed({element(element(o_39889, i_39891->v), 0.0), Value(y_39884), element(element(o_39889, i_39891->v), 1.0)})}); double t73865 = G.ROOF6_4525; Value t73866 = ({ double t73863 = (num(element(element(N8_39890, i_39891->v), 0.0)) * h4_39887); f4651(Value(t73863), k_39886, (num(element(element(N8_39890, i_39891->v), 1.0)) * h4_39887), ex_39682, eb_39683); }); f4654(t73864, t73865, c2_39885, t73866, Value(function(w4658, "", 3, {Value(reinterpret_cast<uint64_t>(i_39891), 0)}, 2)), undefined, V5_39657, at19_39681); });
}
} }
}
}
}
} else {
{
Box* blind_39908 = box();
Value p0_39896 = f4617(get(s2_39675, NM(124), SITE(45640)), cut3_39658, c0_39659, c1_39660);
if (!truthy(p0_39896)) {
continue;
}
Value p_39897 = ({ const Value t73867[] = {p0_39896}; call(G.ccw_4512, undefined, t73867, uint32_t(1)); });
if (!truthy(get(s2_39675, NM(1875), SITE(45641)))) {
(void)({ Value t73869 = Value(function(w4659, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39687), 0)}, 2)); Value t73870 = f4651(Value(0.0), 0.0, (-1.0), ex_39682, eb_39683); f4656(p0_39896, t73869, t73870, ({ const Value t73868 = get(s2_39675, NM(186), SITE(45642)); truthy(t73868) ? t73868 : col_39686->v; }), U2_39665, over25_39693, s2_39675, f3_39653, V5_39657, at19_39681); });
}
for (Walk t73871(({ const Value t73872[] = {p_39897}; call(G.pieces2_4516, undefined, t73872, uint32_t(1)); })); t73871.next();) { Value e2_39910 = t73871.now();
(void)({ Value t73876 = ({ const Value t73873 = e2_39910; ({ const Value t73874[] = {Value(function(w4660, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0)}, 2))}; invoke(t73873, NM(16), SITE(45643), t73874, uint32_t(1)); }); }); double t73877 = G.PLAIN6_4526; Value t73878 = ({ const Value t73875[] = {col_39686->v, Value(0.9)}; call(G.dark4_4529, undefined, t73875, uint32_t(2)); }); f4654(t73876, t73877, t73878, f4651(Value(0.0), 0.0, 1.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
Value e_39898 = get(s2_39675, NM(569), SITE(45644)); bool tall2_39899 = (equal(get(s2_39675, NM(1869), SITE(45645)), TX(1987)) || (!truthy(get(s2_39675, NM(424), SITE(45646))) && (((less(get(s2_39675, NM(1054), SITE(45647)), Value(2.0), 1) && less(get(s2_39675, NM(4), SITE(45648)), Value(4.0), 1)) && less(D11_39688->v, Value(3.0), 1)) || (((((!truthy(r4_39689) && !truthy(get(s2_39675, NM(1266), SITE(45649)))) && ({ Value t73879 = get(s2_39675, NM(13), SITE(45650)); less(t73879, Value((0.8 * num(get(s2_39675, NM(433), SITE(45651))))), 1); })) && ((less(lengthOf(e_39898, SITE(45652)), Value(9.0), 1) || (less(get(s2_39675, NM(140), SITE(45653)), Value(14.0), 1) && less(get(s2_39675, NM(1708), SITE(45654)), Value(6.0), 1))) || (less(get(s2_39675, NM(140), SITE(45655)), Value(30.0), 1) && less(get(s2_39675, NM(4), SITE(45656)), Value(10.0), 1)))) && less(get(s2_39675, NM(4), SITE(45657)), Value(4.0), 1)) && !truthy(({ const Value t73880 = get(f3_39653, NM(117), SITE(45658)); ({ const Value t73881[] = {Value(function(w4661, "", 1, {s2_39675, Value(reinterpret_cast<uint64_t>(B14_39687), 0)}, 2))}; invoke(t73880, NM(73), SITE(45659), t73881, uint32_t(1)); }); }))))));
const Value t73882 = (((!tall2_39899 && less(lengthOf(e_39898, SITE(45660)), Value(1.0), 1)) && less(D11_39688->v, Value(3.0), 1)) ? f4603(s2_39675, D11_39688->v) : G.BARE5_4520); needObject(t73882); Value win3_39900 = get(t73882, NM(154), SITE(45661)); Value y02_39901 = get(t73882, NM(368), SITE(45662)); Value dy_39902 = get(t73882, NM(558), SITE(45663)); Value nc_39903 = get(t73882, NM(1878), SITE(45664));
Value mute_39904 = Value(array());
if (tall2_39899) {
{
for (Walk t73883(({ const Value t73885 = get(f3_39653, NM(554), SITE(45665)); truthy(t73885) ? t73885 : Value(array()); })); t73883.next();) { const Value t73884 = listOf(t73883.now()); Value x_39913 = element(t73884, 0.0); Value y_39914 = element(t73884, 1.0); Value h4_39915 = element(t73884, 2.0);
if ((((less(x_39913, Value((num(get(s2_39675, NM(321), SITE(45666))) - 0.2)), 1) && less(x_39913, add(get(s2_39675, NM(322), SITE(45667)), Value(0.2)), 0)) && less(y_39914, Value((num(get(s2_39675, NM(368), SITE(45668))) - 0.2)), 1)) && less(y_39914, add(get(s2_39675, NM(369), SITE(45669)), Value(0.2)), 0))) {
(void)({ const Value t73886 = mute_39904; ({ const Value t73887[] = {listed({Value((less(y_39914, add(get(s2_39675, NM(368), SITE(45670)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_39914) - (1.1 * num(h4_39915))) - 0.15))), add(add(y_39914, Value((1.1 * num(h4_39915)))), Value(0.15))})}; invoke(t73886, NM(2), SITE(45671), t73887, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73888 = mute_39904; ({ const Value t73889[] = {Value(function(w4662, "", 2, {}, 2))}; invoke(t73888, NM(78), SITE(45672), t73889, uint32_t(1)); }); });

Value wall6_39906 = Value(function(w4664, "wall6", 3, {side8_39690, mute_39904, Value(reinterpret_cast<uint64_t>(blind_39908), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), Value(reinterpret_cast<uint64_t>(ex_39682), 0), Value(reinterpret_cast<uint64_t>(eb_39683), 0), Value(tall2_39899), Value(reinterpret_cast<uint64_t>(B14_39687), 0), s2_39675, U2_39665, c0_39659, c1_39660, win3_39900, nc_39903, y02_39901, dy_39902, V5_39657, Value(reinterpret_cast<uint64_t>(at19_39681), 0), f3_39653, tone3_39656, card5_39654, Value(W9_39663), Value(T6_39664)}, 2));

blind_39908->v = Value((((((((((((!truthy(win3_39900) && !tall2_39899) && !truthy(get(s2_39675, NM(1875), SITE(45673)))) && !truthy(get(P15_39680, NM(619), SITE(45674)))) && less(get(s2_39675, NM(1708), SITE(45675)), Value(3.0), 1)) && less(get(s2_39675, NM(368), SITE(45676)), Value(1.0), 0)) && less(get(s2_39675, NM(140), SITE(45677)), Value(2.6), 1)) && less(get(s2_39675, NM(140), SITE(45678)), Value(8.5), 0)) && less(get(s2_39675, NM(4), SITE(45679)), Value(4.0), 1)) && less(get(s2_39675, NM(4), SITE(45680)), Value(30.0), 0)) && less(D11_39688->v, Value(5.0), 1)) && less(D11_39688->v, Value(30.0), 0)));
{ double i_39990 = 0.0;
for (; ({ double t73891 = i_39990; less(Value(t73891), lengthOf(p_39897, SITE(45681)), 0); }); (i_39990 = (i_39990 + 1.0))) {
{
Value a2_39991 = element(p_39897, i_39990); Value b_39992 = element(p_39897, ({ double t73892 = (i_39990 + 1.0); Jmod(t73892, num(lengthOf(p_39897, SITE(45682)))); })); double dx_39993 = ({ Value t73893 = element(b_39992, 0.0); (num(t73893) - num(element(a2_39991, 0.0))); }); double dy__39994 = ({ Value t73894 = element(b_39992, 1.0); (num(t73894) - num(element(a2_39991, 1.0))); }); double g_39995 = Jhypot(dx_39993, dy__39994);
if (truthy(({ const bool t73895 = (g_39995 < 0.03); t73895 ? Value(t73895) : f4620(a2_39991, b_39992, cut3_39658, c0_39659, c1_39660); }))) {
continue;
}
double nx_39996 = (dy__39994 / g_39995); double ny_39997 = ((-dx_39993) / g_39995); Value q2_39998 = listed({listed({element(a2_39991, 0.0), element(a2_39991, 1.0), B14_39687->v}), listed({element(a2_39991, 0.0), element(a2_39991, 1.0), add(B14_39687->v, D11_39688->v)}), listed({element(b_39992, 0.0), element(b_39992, 1.0), add(B14_39687->v, D11_39688->v)}), listed({element(b_39992, 0.0), element(b_39992, 1.0), B14_39687->v})});
if (less(({ const Value t73896[] = {Value(nx_39996)}; call(G.abs10_4496, undefined, t73896, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_39999 = (truthy(({ const Value t73904 = ({ const Value t73902 = ({ const Value t73900 = ({ const Value t73898 = r4_39689; !truthy(t73898) ? t73898 : Value(!equal(get(r4_39689, NM(83), SITE(45685)), TX(143))); }); !truthy(t73900) ? t73900 : Value(({ Value t73899 = get(r4_39689, NM(158), SITE(45686)); equal(t73899, ({ 0.0; undefined; })); })); }); !truthy(t73902) ? t73902 : Value(({ Value t73901 = get(r4_39689, NM(368), SITE(45687)); less(t73901, add(get(s2_39675, NM(368), SITE(45688)), Value(1.0)), 1); })); }); !truthy(t73904) ? t73904 : ({ const Value t73903[] = {r4_39689, Value((nx_39996 > 0.0))}; call(G.hips_4530, undefined, t73903, uint32_t(2)); }); })) ? f4663(q2_39998, Value(({ Value t73897 = get(s2_39675, NM(369), SITE(45683)); Jmin(num(t73897), num(add(get(r4_39689, NM(368), SITE(45684)), Value(0.02)))); })), (-1.0)) : q2_39998);
if (truthy(e2_39999)) {
(void)f4664(e2_39999, element(a2_39991, 0.0), Value(Jsign(nx_39996)), side8_39690, mute_39904, blind_39908, D11_39688, ex_39682, eb_39683, tall2_39899, B14_39687, s2_39675, U2_39665, c0_39659, c1_39660, win3_39900, nc_39903, y02_39901, dy_39902, V5_39657, at19_39681, f3_39653, tone3_39656, card5_39654, W9_39663, T6_39664);
}
}
} else {
if ((ny_39997 < 0.0)) {
{
if ((less(({ const Value t73905[] = {Value(nx_39996)}; call(G.abs10_4496, undefined, t73905, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39675, NM(368), SITE(45689)), Value(1.4), 1) && !truthy(get(s2_39675, NM(176), SITE(45690)))))) {
(void)({ double t73907 = G.PLAIN6_4526; Value t73908 = ({ const Value t73906[] = {col_39686->v, Value(0.5)}; call(G.dark4_4529, undefined, t73906, uint32_t(2)); }); f4654(q2_39998, t73907, t73908, f4651(Value(nx_39996), ny_39997, 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
}
} else {
if (truthy(({ const Value t73909 = r4_39689; !truthy(t73909) ? t73909 : Value((ny_39997 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39675, NM(1266), SITE(45691)))) {
continue;
} else {
(void)({ double t73912 = ((ny_39997 > 0.97) ? G.PLAIN6_4526 : G.ROOF6_4525); Value t73913 = ({ const Value t73911 = get(tone3_39656, NM(561), SITE(45692)); truthy(t73911) ? t73911 : ((ny_39997 > 0.97) ? (less(get(s2_39675, NM(4), SITE(45694)), Value(2.0), 0) ? ({ const Value t73910[] = {col_39686->v, Value(0.8)}; call(G.dark4_4529, undefined, t73910, uint32_t(2)); }) : get(tone3_39656, NM(212), SITE(45693))) : rc_39691); }); Value t73914 = f4651(Value(nx_39996), ny_39997, 0.0, ex_39682, eb_39683); f4654(q2_39998, t73912, t73913, t73914, Value(function(w4679, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39687), 0)}, 2)), undefined, V5_39657, at19_39681); });
}
}
}
}
}
} }
if (truthy(get(s2_39675, NM(1266), SITE(45695)))) {
{
Value t_40003 = get(s2_39675, NM(1266), SITE(45696)); double o_40004 = 0.45; double xm_40006 = (num(({ Value t73915 = get(s2_39675, NM(321), SITE(45697)); add(t73915, get(s2_39675, NM(322), SITE(45698))); })) / 2.0); Value top3_40007 = get(t_40003, NM(369), SITE(45699)); Value C7_40008 = ({ const Value t73916 = get(tone3_39656, NM(561), SITE(45700)); truthy(t73916) ? t73916 : rc_39691; });
Value ax2_40009 = Value(xm_40006);
for (Walk t73917(get(t_40003, NM(124), SITE(45701))); t73917.next();) { Value q2_40015 = t73917.now();
if (({ Value t73918 = element(q2_40015, 1.0); less(t73918, Value((num(top3_40007) - 0.02)), 1); })) {
(void)(ax2_40009 = element(q2_40015, 0.0));
}
}
Value ax0_40010 = ax2_40009;
for (Walk t73919(listed({listed({get(t_40003, NM(321), SITE(45702)), Value((-1.0))}), listed({get(t_40003, NM(322), SITE(45703)), Value(1.0)})})); t73919.next();) { const Value t73920 = listOf(t73919.now()); Value xx_40016 = element(t73920, 0.0); Value sx_40017 = element(t73920, 1.0);
{
Box* x_40018 = box(xx_40016); Value ax3_40019 = ax0_40010; Value top4_40020 = get(t_40003, NM(369), SITE(45704)); Box* y_40021 = box(Value(f4680(x_40018->v, true, t_40003)));

if ((less(Value(({ Value t73921 = x_40018->v; Jmax(num(t73921), num(ax3_40019)); })), c0_39659, 2) || less(Value(({ Value t73922 = x_40018->v; Jmin(num(t73922), num(ax3_40019)); })), c1_39660, 3))) {
continue;
}
{
Value v_40027 = ({ const Value t73923[] = {ax3_40019, c0_39659, c1_39660}; call(G.clamp4_264, undefined, t73923, uint32_t(3)); }); Value w_40028 = ({ const Value t73924[] = {x_40018->v, c0_39659, c1_39660}; call(G.clamp4_264, undefined, t73924, uint32_t(3)); });
(void)(top4_40020 = f4681(v_40027, xx_40016, t_40003, ax0_40010));
(void)(y_40021->v = f4681(w_40028, xx_40016, t_40003, ax0_40010));
(void)(ax3_40019 = v_40027);
(void)(x_40018->v = w_40028);
}
double g_40023 = ({ const double t73928 = ({ double t73927 = ({ Value t73925 = top4_40020; (num(t73925) - num(y_40021->v)); }); Jhypot(t73927, ({ Value t73926 = ax3_40019; (num(t73926) - num(x_40018->v)); })); }); truthy(t73928) ? t73928 : 1.0; }); Value n3_40024 = ({ double t73932 = ((num(sx_40017) * ({ Value t73929 = top4_40020; (num(t73929) - num(y_40021->v)); })) / g_40023); f4651(Value(t73932), (num(({ const Value t73930[] = {Value(({ Value t73931 = ax3_40019; (num(t73931) - num(x_40018->v)); }))}; call(G.abs10_4496, undefined, t73930, uint32_t(1)); })) / g_40023), 0.0, ex_39682, eb_39683); }); double th2_40025 = 0.22;
(void)({ Value t73933 = listed({listed({x_40018->v, y_40021->v, Value((num(B14_39687->v) - o_40004))}), listed({x_40018->v, y_40021->v, add(add(B14_39687->v, D11_39688->v), Value(o_40004))}), listed({ax3_40019, top4_40020, add(add(B14_39687->v, D11_39688->v), Value(o_40004))}), listed({ax3_40019, top4_40020, Value((num(B14_39687->v) - o_40004))})}); double t73934 = G.ROOF6_4525; f4654(t73933, t73934, C7_40008, n3_40024, Value(function(w4682, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(x_40018), 0), Value(reinterpret_cast<uint64_t>(y_40021), 0)}, 2)), undefined, V5_39657, at19_39681); });
(void)({ Value t73936 = listed({listed({x_40018->v, Value((num(y_40021->v) - th2_40025)), Value((num(B14_39687->v) - o_40004))}), listed({x_40018->v, Value((num(y_40021->v) - th2_40025)), add(add(B14_39687->v, D11_39688->v), Value(o_40004))}), listed({ax3_40019, Value((num(top4_40020) - th2_40025)), add(add(B14_39687->v, D11_39688->v), Value(o_40004))}), listed({ax3_40019, Value((num(top4_40020) - th2_40025)), Value((num(B14_39687->v) - o_40004))})}); double t73937 = G.PLAIN6_4526; Value t73938 = ({ const Value t73935[] = {rc_39691, Value(0.5)}; call(G.dark4_4529, undefined, t73935, uint32_t(2)); }); f4654(t73936, t73937, t73938, f4651(Value(0.0), (-1.0), 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
(void)({ Value t73940 = listed({listed({x_40018->v, Value((num(y_40021->v) - th2_40025)), Value((num(B14_39687->v) - o_40004))}), listed({x_40018->v, y_40021->v, Value((num(B14_39687->v) - o_40004))}), listed({x_40018->v, y_40021->v, add(add(B14_39687->v, D11_39688->v), Value(o_40004))}), listed({x_40018->v, Value((num(y_40021->v) - th2_40025)), add(add(B14_39687->v, D11_39688->v), Value(o_40004))})}); double t73941 = G.PLAIN6_4526; Value t73942 = ({ const Value t73939[] = {rc_39691, Value(0.8)}; call(G.dark4_4529, undefined, t73939, uint32_t(2)); }); f4654(t73940, t73941, t73942, f4651(sx_40017, 0.0, 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
}
{
Value q2_40032 = f4617(get(t_40003, NM(124), SITE(45705)), cut3_39658, c0_39659, c1_39660);
if (truthy(q2_40032)) {
(void)({ Value t73943 = Value(function(w4683, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(o_40004)}, 2)); f4656(q2_40032, t73943, f4651(Value(0.0), 0.0, (-1.0), ex_39682, eb_39683), rc_39691, U2_39665, over25_39693, s2_39675, f3_39653, V5_39657, at19_39681); });
}
}
if ((less(get(t_40003, NM(321), SITE(45706)), c0_39659, 1) && less(get(t_40003, NM(322), SITE(45707)), c1_39660, 0))) {
(void)({ Value t73947 = ({ const Value t73945 = ({ const Value t73944[] = {listed({listed({get(t_40003, NM(321), SITE(45708)), Value(f4680(get(t_40003, NM(321), SITE(45709)), true, t_40003))}), listed({ax2_40009, top3_40007}), listed({get(t_40003, NM(322), SITE(45710)), Value(f4680(get(t_40003, NM(322), SITE(45711)), true, t_40003))}), listed({ax2_40009, Value((num(top3_40007) - 0.3))})})}; call(G.ccw_4512, undefined, t73944, uint32_t(1)); }); ({ const Value t73946[] = {Value(function(w4684, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), Value(o_40004)}, 2))}; invoke(t73945, NM(16), SITE(45712), t73946, uint32_t(1)); }); }); double t73948 = G.PLAIN6_4526; f4654(t73947, t73948, rc_39691, f4651(Value(0.0), 0.0, 1.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
}
}
if (truthy(r4_39689)) {
(void)({ const Value t73949[] = {r4_39689, wall6_39906}; call(roof6_39676, undefined, t73949, uint32_t(2)); });
}
if (less(get(P15_39680, NM(1122), SITE(45713)), Value(0.05), 1)) {
{
Value y12_40034 = add(get(s2_39675, NM(368), SITE(45714)), Value(0.02)); double y_40035 = (num(y12_40034) - num(get(P15_39680, NM(1122), SITE(45715)))); Value c2_40036 = (truthy(get(P15_39680, NM(619), SITE(45719))) ? ({ const Value t73950[] = {({ const Value t73951 = get(s2_39675, NM(186), SITE(45716)); truthy(t73951) ? t73951 : get(tone3_39656, NM(1104), SITE(45717)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73950, uint32_t(2)); }) : get(tone3_39656, NM(1104), SITE(45718))); Value g_40037 = ({ const Value t73954 = ({ const Value t73953 = ({ const Value t73952[] = {get(s2_39675, NM(124), SITE(45720)), add(get(s2_39675, NM(368), SITE(45721)), Value(0.15))}; call(G.span5_4498, undefined, t73952, uint32_t(2)); }); truthy(t73953) ? t73953 : listed({get(s2_39675, NM(321), SITE(45722)), get(s2_39675, NM(322), SITE(45723))}); }); ({ const Value t73955[] = {Value(function(w4685, "", 1, {c0_39659, c1_39660}, 2))}; invoke(t73954, NM(16), SITE(45724), t73955, uint32_t(1)); }); });
(void)({ Value t73956 = listed({listed({element(g_40037, 0.0), Value(y_40035), B14_39687->v}), listed({element(g_40037, 1.0), Value(y_40035), B14_39687->v}), listed({element(g_40037, 1.0), y12_40034, B14_39687->v}), listed({element(g_40037, 0.0), y12_40034, B14_39687->v})}); double t73957 = G.PLAIN6_4526; f4654(t73956, t73957, c2_40036, f4651(Value(0.0), 0.0, (-1.0), ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
for (Walk t73958(listed({listed({element(g_40037, 0.0), Value((-1.0))}), listed({element(g_40037, 1.0), Value(1.0)})})); t73958.next();) { const Value t73959 = listOf(t73958.now()); Value x_40039 = element(t73959, 0.0); Value sx_40040 = element(t73959, 1.0);
if ((less(x_40039, c0_39659, 1) && less(x_40039, c1_39660, 0))) {
(void)({ Value t73960 = listed({listed({x_40039, Value(y_40035), B14_39687->v}), listed({x_40039, Value(y_40035), add(B14_39687->v, D11_39688->v)}), listed({x_40039, y12_40034, add(B14_39687->v, D11_39688->v)}), listed({x_40039, y12_40034, B14_39687->v})}); double t73961 = G.PLAIN6_4526; f4654(t73960, t73961, c2_40036, f4651(sx_40040, 0.0, 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
}
(void)({ Value t73962 = listed({listed({element(g_40037, 0.0), Value(y_40035), add(B14_39687->v, D11_39688->v)}), listed({element(g_40037, 1.0), Value(y_40035), add(B14_39687->v, D11_39688->v)}), listed({element(g_40037, 1.0), y12_40034, add(B14_39687->v, D11_39688->v)}), listed({element(g_40037, 0.0), y12_40034, add(B14_39687->v, D11_39688->v)})}); double t73963 = G.PLAIN6_4526; f4654(t73962, t73963, c2_40036, f4651(Value(0.0), 0.0, 1.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
}
}
}
}
}
if (truthy(({ const Value t73964 = r4_39689; !truthy(t73964) ? t73964 : Value(equal(get(r4_39689, NM(83), SITE(45725)), TX(143))); }))) {
{
(void)({ const double t73965 = 0.0; set(over25_39693->v, NM(82), Value(t73965), SITE(45726)); t73965; });
(void)({ const Value t73966[] = {get(r4_39689, NM(124), SITE(45727)), r4_39689, Value(false)}; call(round14_39679, undefined, t73966, uint32_t(3)); });
}
}
}
}
return V5_39657;
}
// function 137657
Value w4628(const Call& c) { (void)c;     Value a2_39722 = c[0]; Value b_39723 = c[1]; 
return Value((num(a2_39722) - num(b_39723)));
}
// at_ 137707
double f4646(Value y2_39817, Value p_39793, Value q2_39794) { Globals& G = *now_; 
Value g_39818 = ({ const Value t74154[] = {p_39793, ({ const Value t74155[] = {y2_39817, add(get(q2_39794, NM(368), SITE(45845)), Value(0.02)), Value((num(get(q2_39794, NM(369), SITE(45846))) - 0.02))}; call(G.clamp4_264, undefined, t74155, uint32_t(3)); })}; call(G.span5_4498, undefined, t74154, uint32_t(2)); });
return (truthy(g_39818) ? (({ Value t74156 = element(g_39818, 1.0); (num(t74156) - num(element(g_39818, 0.0))); }) / 2.0) : 0.0);
}
// uv 137829
Value f4669(Value a2_39949, Value y_39950, Value b_39951, Box* B14_39687, Value s2_39675, Value U2_39665, Value sx_39944, Value c0_39659, Value c1_39660, Value card5_39654, double W9_39663, double T6_39664) { 
double t_39952 = ({ double t74247 = (num(b_39951) - num(B14_39687->v)); Jmod(t74247, (2.0 * num(get(s2_39675, NM(4), SITE(45910))))); });
if (({ double t74248 = t_39952; less(Value(t74248), get(s2_39675, NM(4), SITE(45911)), 1); })) {
(void)(t_39952 = ({ double t74249 = (2.0 * num(get(s2_39675, NM(4), SITE(45912)))); (t74249 - t_39952); }));
}
return f4621(((less(sx_39944, Value(0.0), 1) ? less(get(s2_39675, NM(321), SITE(45915)), c0_39659, 0) : less(get(s2_39675, NM(322), SITE(45916)), c1_39660, 2)) ? Value(({ Value t74250 = get(s2_39675, NM(322), SITE(45913)); (num(t74250) - t_39952); })) : ({ Value t74251 = get(s2_39675, NM(321), SITE(45914)); add(t74251, Value(t_39952)); })), y_39950, card5_39654, W9_39663, T6_39664);
}
Value w4669(const Call& c) { (void)c; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39675 = c.fn->held_()[1]; const Value U2_39665 = c.fn->held_()[2]; const Value sx_39944 = c.fn->held_()[3]; const Value c0_39659 = c.fn->held_()[4]; const Value c1_39660 = c.fn->held_()[5]; const Value card5_39654 = c.fn->held_()[6]; const double W9_39663 = num(c.fn->held_()[7]); const double T6_39664 = num(c.fn->held_()[8]); return Value(f4669(c[0], c[1], c[2], B14_39687, s2_39675, U2_39665, sx_39944, c0_39659, c1_39660, card5_39654, W9_39663, T6_39664)); }
// deep4 138326
double f4746(Value s2_40403, Value off3_40371, Value sg_40375, Value sc_40367, Value M7_40376, Value cols3_40377, Value out10_40369) { 
double v_40404 = 1000000000.0;
for (Walk t74885(listed({get(s2_40403, NM(321), SITE(46440)), Value((num(({ Value t74886 = get(s2_40403, NM(321), SITE(46441)); add(t74886, get(s2_40403, NM(322), SITE(46442))); })) / 2.0)), get(s2_40403, NM(322), SITE(46443))})); t74885.next();) { Value x_40405 = t74885.now();
for (Walk t74887(listed({get(s2_40403, NM(129), SITE(46444)), ({ Value t74888 = get(s2_40403, NM(129), SITE(46445)); add(t74888, Value((num(get(s2_40403, NM(1074), SITE(46446))) / 2.0))); }), ({ Value t74889 = get(s2_40403, NM(129), SITE(46447)); add(t74889, get(s2_40403, NM(1074), SITE(46448))); })})); t74887.next();) { Value b_40406 = t74887.now();
{
Value p_40407 = f4742(x_40405, cols3_40377, sc_40367, M7_40376, sg_40375, out10_40369); double o_40408 = std::fabs(num(({ Value t74891 = ({ const Value t74890[] = {p_40407}; call(off3_40371, undefined, t74890, uint32_t(1)); }); add(t74891, Value((num(sg_40375) * num(b_40406)))); }))); Value e_40409 = (less(sg_40375, Value(0.0), 0) ? get(p_40407, NM(1784), SITE(46449)) : get(p_40407, NM(1785), SITE(46450)));
(void)(v_40404 = ({ double t74894 = v_40404; Jmin(t74894, num((less(Value(o_40408), add(e_40409, Value(0.3)), 0) ? get(p_40407, NM(542), SITE(46451)) : ({ const Value t74892 = sc_40367; ({ const Value t74893[] = {p_40407, sg_40375, Value(o_40408), Value((num(M7_40376) - (num(sg_40375) * num(x_40405))))}; invoke(t74892, NM(1264), SITE(46452), t74893, uint32_t(4)); }); })))); }));
}
}
}
return v_40404;
}
// across 139526
Value w4820(const Call& c) { (void)c;   const Value WAY7_40856 = c.fn->held_()[0];   
return WAY7_40856;
}
// o 139641
Value f4834(Value d_40925, Value s2_40918) { Globals& G = *now_; 
return (less(s2_40918, Value(0.0), 0) ? Value(((G.EL2_4600 - 0.15) - num(d_40925))) : add(Value((G.ER2_4601 + 0.15)), d_40925));
}
// bar4 140227
Value f4914(double h4_41499, double t_41500, Value c2_41501, Value L5_41374, Value X0_41493, Value o_41495, double y_41496, Value X1_41494, double e_41497, Value out10_41375, Value cache2_41380, Value sc_41373) { 
return ({ const Value t77030 = L5_41374; ({ const Value t77031[] = {f4899(X0_41493, o_41495, Value((y_41496 + h4_41499)), out10_41375, cache2_41380, sc_41373), f4899(X1_41494, o_41495, Value((e_41497 + h4_41499)), out10_41375, cache2_41380, sc_41373), f4899(X1_41494, o_41495, Value(((e_41497 + h4_41499) + t_41500)), out10_41375, cache2_41380, sc_41373), f4899(X0_41493, o_41495, Value(((y_41496 + h4_41499) + t_41500)), out10_41375, cache2_41380, sc_41373), c2_41501, Value(3.0)}; invoke(t77030, NM(1749), SITE(47874), t77031, uint32_t(6)); }); });
}
// find2 143803
Value f5000(Value y_42067, double dir_42068, Value from4_42046, Value len3_42045, Value corner5_42050, Value turn8_42054, Value W9_42042, double reach9_42053, Value X_42043) { Globals& G = *now_; 
Value z0_42069 = ((dir_42068 > 0.0) ? from4_42046 : len3_42045);
double q2_42070 = 0.0;
if (((!truthy(corner5_42050) || (dir_42068 < 0.0)) || !truthy(({ const Value t77673[] = {corner5_42050, y_42067}; call(G.round12_4748, undefined, t77673, uint32_t(2)); })))) {
{
Value l_42071 = element(turn8_42054, ((dir_42068 > 0.0) ? 0.0 : 1.0)); Value w_42072 = ({ const Value t77674[] = {y_42067}; call(W9_42042, undefined, t77674, uint32_t(1)); });
{ double i_42073 = (num(lengthOf(l_42071, SITE(48272))) - 1.0);
for (; (i_42073 >= 0.0); (i_42073 = (i_42073 - 1.0))) {
if (((num(w_42072) * num(element(l_42071, i_42073))) > 0.43)) {
return add(z0_42069, Value(((dir_42068 * (i_42073 + 1.0)) / 2.0)));
}
} }
return z0_42069;
}
}
{ double d_42074 = 0.0;
for (; (d_42074 < reach9_42053); (void)(d_42074 = (d_42074 + 0.5))) {
if ((std::fabs(({ Value t77679 = ({ const Value t77677[] = {y_42067, add(z0_42069, Value((dir_42068 * (d_42074 + 0.5))))}; call(X_42043, undefined, t77677, uint32_t(2)); }); (num(t77679) - num(({ const Value t77678[] = {y_42067, add(z0_42069, Value((dir_42068 * d_42074)))}; call(X_42043, undefined, t77678, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42070 = (d_42074 + 0.5));
}
} }
return add(z0_42069, Value((dir_42068 * q2_42070)));
}
// function 144481
Value w5124(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42712 = c.fn->held_()[0]; const Value i_42780 = c.fn->held_()[1]; const Value n3_42714 = c.fn->held_()[2]; const Value l_42779 = c.fn->held_()[3]; const Value m3_42715 = c.fn->held_()[4]; const double M7_42708 = num(c.fn->held_()[5]);  Value p_42781 = c[0]; Value j_42782 = c[1]; 
Value a2_42783 = element(element(ring7_42712, Jmax(0.0, (num(i_42780) - 1.0))), j_42782); Value b_42784 = element(element(ring7_42712, ({ double t79330 = (num(n3_42714) - 1.0); Jmin(t79330, num(add(i_42780, Value(1.0)))); })), j_42782); Value q2_42785 = element(l_42779, Jmax(0.0, (num(j_42782) - 1.0))); Value r4_42786 = element(l_42779, ({ double t79331 = (num(m3_42715) - 1.0); Jmin(t79331, num(add(j_42782, Value(1.0)))); })); Value e_42787 = listed({Value(({ Value t79332 = element(b_42784, 0.0); (num(t79332) - num(element(a2_42783, 0.0))); })), Value(({ Value t79333 = element(b_42784, 1.0); (num(t79333) - num(element(a2_42783, 1.0))); })), Value(({ Value t79334 = element(b_42784, 2.0); (num(t79334) - num(element(a2_42783, 2.0))); }))}); Value f3_42788 = listed({Value(({ Value t79335 = element(r4_42786, 0.0); (num(t79335) - num(element(q2_42785, 0.0))); })), Value(({ Value t79336 = element(r4_42786, 1.0); (num(t79336) - num(element(q2_42785, 1.0))); })), Value(({ Value t79337 = element(r4_42786, 2.0); (num(t79337) - num(element(q2_42785, 2.0))); }))});
Value v_42789 = listed({Value(({ double t79340 = ({ Value t79338 = element(e_42787, 1.0); (num(t79338) * num(element(f3_42788, 2.0))); }); (t79340 - ({ Value t79339 = element(e_42787, 2.0); (num(t79339) * num(element(f3_42788, 1.0))); })); })), Value(({ double t79343 = ({ Value t79341 = element(e_42787, 2.0); (num(t79341) * num(element(f3_42788, 0.0))); }); (t79343 - ({ Value t79342 = element(e_42787, 0.0); (num(t79342) * num(element(f3_42788, 2.0))); })); })), Value(({ double t79346 = ({ Value t79344 = element(e_42787, 0.0); (num(t79344) * num(element(f3_42788, 1.0))); }); (t79346 - ({ Value t79345 = element(e_42787, 1.0); (num(t79345) * num(element(f3_42788, 0.0))); })); }))});
double g_42790 = num(({ const Value t79349 = ({ const Value t79347 = global(NM(14), SITE(49258)); ({ Arr* t79348 = array(1); spread(t79348, v_42789); const Value t79348r = invoke(t79347, NM(1881), SITE(49259), t79348->a, uint32_t(t79348->n)); keep(t79348); t79348r; }); }); truthy(t79349) ? t79349 : Value(1.0); }));
(void)(v_42789 = ({ const Value t79350 = v_42789; ({ const Value t79351[] = {Value(function(w5125, "", 1, {Value(g_42790)}, 2))}; invoke(t79350, NM(16), SITE(49260), t79351, uint32_t(1)); }); }));
if ((({ double t79353 = ({ Value t79352 = element(v_42789, 0.0); (num(t79352) * num(element(p_42781, 0.0))); }); (t79353 + (less(j_42782, Value(M7_42708), 1) ? (num(element(v_42789, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42789 = ({ const Value t79354 = v_42789; ({ const Value t79355[] = {Value(function(w5126, "", 1, {}, 2))}; invoke(t79354, NM(16), SITE(49261), t79355, uint32_t(1)); }); }));
}
if (equal(i_42780, Value(0.0))) {
(void)(v_42789 = ({ const Value t79356[] = {listed({element(v_42789, 0.0), element(v_42789, 1.0), Value((-0.9))})}; call(G.norm2_4753, undefined, t79356, uint32_t(1)); }));
}
if (equal(i_42780, Value((num(n3_42714) - 1.0)))) {
(void)(v_42789 = ({ const Value t79357[] = {listed({element(v_42789, 0.0), element(v_42789, 1.0), Value(0.9)})}; call(G.norm2_4753, undefined, t79357, uint32_t(1)); }));
}
if (equal(j_42782, Value((num(m3_42715) - 1.0)))) {
(void)(v_42789 = ({ const Value t79358[] = {listed({Value(0.0), element(v_42789, 1.0), element(v_42789, 2.0)})}; call(G.norm2_4753, undefined, t79358, uint32_t(1)); }));
}
return v_42789;
}
// function 145012
Value w5257(const Call& c) { (void)c;     Value a2_43499 = c[0]; Value b_43500 = c[1]; 
return (({ double t79856 = ({ double t79854 = std::fabs(num(get(b_43500, NM(7), SITE(49479)))); (t79854 * num(get(b_43500, NM(61), SITE(49480)))); }); (t79856 > ({ double t79855 = std::fabs(num(get(a2_43499, NM(7), SITE(49481)))); (t79855 * num(get(a2_43499, NM(61), SITE(49482)))); })); }) ? b_43500 : a2_43499);
}
// lit8 148187
Value f5317(Value v_43952, Value k_43950) { 
return ({ const Value t80707 = v_43952; ({ const Value t80708[] = {Value(function(w5318, "", 2, {k_43950}, 2))}; invoke(t80707, NM(16), SITE(50094), t80708, uint32_t(1)); }); });
}
// Y 148383
Value f5333(Value d_44035, Value G22_44025, double F6_44026, Value R6_44018, double h4_44027) { Globals& G = *now_; 
return ({ Value t81029 = get(G22_44025, NM(8), SITE(50360)); add(t81029, Value(((F6_44026 * (num(({ const Value t81028[] = {R6_44018, get(R6_44018, NM(8), SITE(50361)), d_44035}; call(G.lay4_4934, undefined, t81028, uint32_t(3)); })) - h4_44027)) / num(d_44035)))); });
}
Value w5333(const Call& c) { (void)c; const Value G22_44025 = c.fn->held_()[0]; const double F6_44026 = num(c.fn->held_()[1]); const Value R6_44018 = c.fn->held_()[2]; const double h4_44027 = num(c.fn->held_()[3]); return Value(f5333(c[0], G22_44025, F6_44026, R6_44018, h4_44027)); }
// foot6 151194
Value f5349(Value c2_44215, Value L5_44216, Value amp_44217, Value run9_44218) { Globals& G = *now_; 
(void)(c2_44215 = Value(({ Value t81283 = c2_44215; (num(t81283) - std::floor(num(c2_44215))); })));
double u_44219 = (num(c2_44215) * 20.0); double i_44220 = Jmin(19.0, double(i32(u_44219) | i32(0.0))); double off3_44221 = (truthy(run9_44218) ? 0.33 : 0.6); double mid6_44222 = (truthy(run9_44218) ? 0.12 : 0.26); double a2_44223 = Jmin(1.0, num(amp_44217)); double t_44224 = ({ double t81285 = (num(({ const Value t81284[] = {(truthy(run9_44218) ? G.RPITCH_5041 : G.PITCH_5038), Value(i_44220), Value((u_44219 - i_44220))}; call(G.smooth2_5044, undefined, t81284, uint32_t(3)); })) * a2_44223); (t81285 * G.D6_5009); });
(void)({ const double t81286 = t_44224; put(G._f_5047, Value(2.0), Value(t81286)); t81286; });
if (less(c2_44215, Value(off3_44221), 2)) {
{
(void)f5350((num(L5_44216) * (mid6_44222 - num(c2_44215))), t_44224);
return undefined;
}
}
if (truthy(run9_44218)) {
{
double w2_44229 = ((num(c2_44215) - 0.3) * 20.0); double j2_44230 = Jmin(13.0, double(i32(w2_44229) | i32(0.0)));
(void)({ Value t81289 = G._f_5047; ({ const Value t81288 = ({ const Value t81287[] = {G.RX_5042, Value(j2_44230), Value((w2_44229 - j2_44230))}; call(G.smooth2_5044, undefined, t81287, uint32_t(3)); }); put(t81289, Value(0.0), t81288); t81288; }); });
(void)({ Value t81292 = G._f_5047; ({ const Value t81291 = ({ const Value t81290[] = {G.RY_5043, Value(j2_44230), Value((w2_44229 - j2_44230))}; call(G.smooth2_5044, undefined, t81290, uint32_t(3)); }); put(t81292, Value(1.0), t81291); t81291; }); });
return undefined;
}
}
double w_44225 = ((num(c2_44215) - 0.6) * 20.0); double j_44226 = Jmin(7.0, double(i32(w_44225) | i32(0.0)));
(void)({ double t81294 = (num(L5_44216) * (mid6_44222 - off3_44221)); f5350(t81294, ({ double t81293 = (num(element(G.PITCH_5038, 12.0)) * a2_44223); (t81293 * G.D6_5009); })); });
Value x02_44227 = element(G._f_5047, 0.0);
(void)({ double t81296 = (num(L5_44216) * mid6_44222); f5350(t81296, ({ double t81295 = (num(element(G.PITCH_5038, 0.0)) * a2_44223); (t81295 * G.D6_5009); })); });
Value x12_44228 = element(G._f_5047, 0.0);
(void)({ Value t81300 = G._f_5047; ({ const Value t81299 = add(x02_44227, Value(({ double t81298 = (num(x12_44228) - num(x02_44227)); (t81298 * num(({ const Value t81297[] = {G.SWX_5039, Value(j_44226), Value((w_44225 - j_44226))}; call(G.smooth2_5044, undefined, t81297, uint32_t(3)); }))); }))); put(t81300, Value(0.0), t81299); t81299; }); });
(void)({ Value t81305 = G._f_5047; ({ const double t81304 = ({ double t81303 = G.AN_5028; (t81303 + (({ Value t81302 = ({ const Value t81301[] = {G.SWY_5040, Value(j_44226), Value((w_44225 - j_44226))}; call(G.smooth2_5044, undefined, t81301, uint32_t(3)); }); (num(t81302) - G.AN_5028); }) * std::sqrt(a2_44223))); }); put(t81305, Value(1.0), Value(t81304)); t81304; }); });
(void)({ const double t81306 = t_44224; put(G._f_5047, Value(2.0), Value(t81306)); t81306; });
return undefined;
}
Value w5349(const Call& c) { (void)c;  return Value(f5349(c[0], c[1], c[2], c[3])); }
// bone 151611
Value f5352(Value ax2_44248, Value ay2_44249, Value bx4_44250, Value by3_44251, Value l1_44252, Value l2_44253, Value side8_44254) { Globals& G = *now_; 
double dx_44255 = (num(bx4_44250) - num(ax2_44248)); double dy_44256 = (num(by3_44251) - num(ay2_44249)); double d_44257 = ({ double t81330 = dx_44255; Jhypot(t81330, dy_44256); });
double top3_44258 = (num(add(l1_44252, l2_44253)) - 0.003);
if ((d_44257 > top3_44258)) {
{
double f3_44261 = (top3_44258 / d_44257);
(void)(dx_44255 = (dx_44255 * f3_44261));
(void)(dy_44256 = (dy_44256 * f3_44261));
(void)(d_44257 = top3_44258);
}
}
if ((d_44257 < 0.08)) {
{
(void)(d_44257 = 0.08);
(void)(dy_44256 = (-d_44257));
(void)(dx_44255 = 0.0);
}
}
double a2_44259 = ({ double t81334 = ({ double t81333 = ({ double t81331 = (num(l1_44252) * num(l1_44252)); (t81331 - (num(l2_44253) * num(l2_44253))); }); (t81333 + ({ double t81332 = d_44257; (t81332 * d_44257); })); }); (t81334 / (2.0 * d_44257)); }); double h4_44260 = (std::sqrt(Jmax(0.0, ((num(l1_44252) * num(l1_44252)) - (a2_44259 * a2_44259)))) * num(side8_44254));
(void)({ Value t81338 = G.J3_5055; ({ const Value t81337 = add(ax2_44248, Value(({ double t81336 = ({ double t81335 = (dx_44255 * a2_44259); (t81335 - (dy_44256 * h4_44260)); }); (t81336 / d_44257); }))); put(t81338, Value(0.0), t81337); t81337; }); });
(void)({ Value t81342 = G.J3_5055; ({ const Value t81341 = add(ay2_44249, Value(({ double t81340 = ({ double t81339 = (dy_44256 * a2_44259); (t81339 + (dx_44255 * h4_44260)); }); (t81340 / d_44257); }))); put(t81342, Value(1.0), t81341); t81341; }); });
(void)({ Value t81344 = G.J3_5055; ({ const Value t81343 = add(ax2_44248, Value(dx_44255)); put(t81344, Value(2.0), t81343); t81343; }); });
(void)({ Value t81346 = G.J3_5055; ({ const Value t81345 = add(ay2_44249, Value(dy_44256)); put(t81346, Value(3.0), t81345); t81345; }); });
return undefined;
}
Value w5352(const Call& c) { (void)c;  return Value(f5352(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 154343
Value w5366(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44390 = c.fn->held_()[0]; const Value s2_44393 = c.fn->held_()[1]; const double y02_44395 = num(c.fn->held_()[2]);  const Value t81727 = listOf(c[0]); Value X_44409 = element(t81727, 0.0); Value Y_44410 = element(t81727, 1.0); Value i_44411 = c[1]; 
return listed({Value(({ double t81731 = ({ double t81728 = (num(X_44409) * 0.98); (t81728 + (num(mid6_44390) * 0.02)); }); (t81731 + ((num(({ const Value t81729[] = {Value(({ double t81730 = (num(i_44411) * 3.0); (t81730 + (num(element(s2_44393, 4.0)) * 40.0)); }))}; call(G.rand_5092, undefined, t81729, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81732[] = {Value(y02_44395), Y_44410, Value((0.45 + (0.22 * num(({ const Value t81733[] = {Value(({ double t81734 = (num(i_44411) * 5.0); (t81734 + (num(element(s2_44393, 3.0)) * 30.0)); }))}; call(G.rand_5092, undefined, t81733, uint32_t(1)); })))))}; call(G.mix13_5087, undefined, t81732, uint32_t(3)); })});
}
// cost 170601
Value f5605(Value x_45738, Value who3_45739, Box* round53_45493, Box* HANDS3_45461) { Globals& G = *now_; 
return ({ const Value t84275 = ({ const Value t84271[] = {({ Value t84274 = get(x_45738, NM(743), SITE(53004)); add(t84274, Value((equal(who3_45739, TX(3154)) ? 0.0 : ({ double t84273 = ({ Value t84272 = get(x_45738, NM(2173), SITE(53005)); (num(t84272) * G.HOURS3_5657); }); (t84273 * num(get(element(HANDS3_45461->v, who3_45739), NM(1715), SITE(53006)))); })))); })}; call(round53_45493->v, undefined, t84271, uint32_t(1)); }); truthy(t84275) ? t84275 : Value(0.0); });
}
// function 170812
Value w5634(const Call& c) { (void)c;   const Value eid_45817 = c.fn->held_()[0];  Value x_45820 = c[0]; 
return Value(({ Value t84558 = get(x_45820, NM(80), SITE(53238)); equal(t84558, Value(num(eid_45817))); }));
}
// keeps 172177
Value w5699(const Call& c) { (void)c;   Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45878 = c.fn->held_()[1];  Value s2_46015 = c[0]; Value id_46016 = c[1]; 
return Value(((equal(id_46016, TX(3234)) && (f5683(s2_46015, D11_45878) > 2.0)) && ({ double t84955 = f5683(s2_46015, D11_45878); less(Value(t84955), add(({ const Value t84954 = ({ Value t84952; t84952 = ({ const Value t84953 = get(get(s2_46015, NM(2197), SITE(53643)), NM(142), SITE(53644)); if (t84953.none()) goto L84951; get(t84953, NM(2208), SITE(53645)); }); L84951: t84952; }); !t84954.none() ? t84954 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 172349
Value w5733(const Call& c) { (void)c;   const Value c2_46132 = c.fn->held_()[0];  Value f3_46162 = c[0]; 
return Value(less(element(c2_46132, f3_46162), Value(0.0), 2));
}
// function 172553
Value w5757(const Call& c) { (void)c;     Value y_46223 = c[0]; 
return get(y_46223, NM(400), SITE(54161));
}
// prace 173061
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46370 = c.fn->held_()[0]; const Value car3_46365 = c.fn->held_()[1]; const Value q2_46369 = c.fn->held_()[2];   
return glue({({ const Value t85939[] = {({ const Value t85940[] = {r4_46370}; call(G.he_5779, undefined, t85940, uint32_t(1)); })}; call(G.cap3_5781, undefined, t85939, uint32_t(1)); }), TX(3403), ({ const Value t85941[] = {get(car3_46365, NM(495), SITE(54509))}; call(G.ride5_5733, undefined, t85941, uint32_t(1)); }), TX(3404), ({ const Value t85942[] = {r4_46370}; call(G.his_5780, undefined, t85942, uint32_t(1)); }), TX(3405), ({ const Value t85943[] = {r4_46370}; call(G.he_5779, undefined, t85943, uint32_t(1)); }), TX(3406), ({ const Value t85944[] = {get(get(q2_46369, NM(127), SITE(54510)), NM(2304), SITE(54511))}; call(G.money_5707, undefined, t85944, uint32_t(1)); }), TX(3407)});
}
// function 173226
Value w5820(const Call& c) { (void)c;   const Value here3_46455 = c.fn->held_()[0]; const Value had_46454 = c.fn->held_()[1];  Value t_46462 = c[0]; 
return Value((!truthy(({ const Value t86250 = here3_46455; ({ const Value t86251[] = {t_46462}; invoke(t86250, NM(443), SITE(54793), t86251, uint32_t(1)); }); })) && !truthy(({ const Value t86252 = had_46454; ({ const Value t86253[] = {t_46462}; invoke(t86252, NM(443), SITE(54794), t86253, uint32_t(1)); }); }))));
}
// usual2 174633
Value f5891(Value s2_46695, Value e_46696) { Globals& G = *now_; 

if (truthy(get(e_46696, NM(2034), SITE(55586)))) {
return Value((f5892(get(e_46696, NM(2034), SITE(55587)), e_46696, s2_46695) * 1.01));
}
Value f3_46698 = ({ const Value t87099[] = {e_46696, get(e_46696, NM(2333), SITE(55588))}; call(G.fieldOf_5932, undefined, t87099, uint32_t(2)); }); Value p_46699 = ({ const Value t87100[] = {s2_46695, get(e_46696, NM(2333), SITE(55589))}; call(G.person5_5826, undefined, t87100, uint32_t(2)); });
return (truthy(f3_46698) ? Value(({ double t87101 = f5892(get(f3_46698, NM(495), SITE(55590)), e_46696, s2_46695); (t87101 * num(get(f3_46698, NM(152), SITE(55591)))); })) : ({ double t87107 = ({ double t87102 = f5892(get(p_46699, NM(495), SITE(55592)), e_46696, s2_46695); (t87102 * num(get(p_46699, NM(442), SITE(55593)))); }); add(Value(t87107), ({ const Value t87106 = ({ Value t87104; t87104 = ({ const Value t87105 = get(e_46696, NM(127), SITE(55594)); if (t87105.none()) goto L87103; get(t87105, NM(655), SITE(55595)); }); L87103: t87104; }); truthy(t87106) ? t87106 : Value(0.0); })); }));
}
// function 175371
Value w5955(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46956 = c[0]; 
return (equal(n3_46956, TX(3154)) ? n3_46956 : add(TX(3640), ({ const Value t88357[] = {Value(23.0)}; call(G.carName_5724, undefined, t88357, uint32_t(1)); })));
}
// lift3 177038
Value f6083(Value p_47367, Value G22_47368, Value up6_47369, Value near15_47370) { Globals& G = *now_; 
double top3_47371 = Jmax(0.06, (num(add(up6_47369, get(G22_47368, NM(796), SITE(57721)))) - 0.13)); double a2_47372 = (truthy(near15_47370) ? 0.0 : 0.05); Value c2_47373 = (truthy(near15_47370) ? TX(4198) : TX(421)); double y_47374 = (truthy(near15_47370) ? 0.0 : 0.02);
(void)({ const Value t89439 = p_47367; ({ const Value t89440[] = {Value((num(get(G22_47368, NM(186), SITE(57722))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1840), Value(1.0)}; invoke(t89439, NM(61), SITE(57723), t89440, uint32_t(6)); }); });
if (less(up6_47369, Value(0.02), 1)) {
(void)({ const Value t89441 = p_47367; ({ const Value t89442[] = {Value(((num(get(G22_47368, NM(186), SITE(57724))) - 0.065) + a2_47372)), Value(y_47374), Value(0.13), Value((top3_47371 - 0.05)), ({ const Value t89443 = p_47367; ({ const Value t89444[] = {Value((num(get(G22_47368, NM(186), SITE(57725))) - 0.065)), Value(0.0), add(get(G22_47368, NM(186), SITE(57726)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near15_47370) ? TX(4199) : TX(4200))}), listed({Value(0.35), (truthy(near15_47370) ? TX(4201) : TX(4202))}), listed({Value(1.0), (truthy(near15_47370) ? TX(4203) : TX(23))})}; invoke(t89443, NM(127), SITE(57727), t89444, uint32_t(7)); }); })}; invoke(t89441, NM(61), SITE(57728), t89442, uint32_t(5)); }); });
}
if (less(up6_47369, Value(0.3), 1)) {
(void)({ const Value t89445 = p_47367; ({ const Value t89446[] = {TX(4204), get(G22_47368, NM(186), SITE(57729)), Value((top3_47371 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89445, NM(174), SITE(57730), t89446, uint32_t(7)); }); });
}
const Value t89449 = listOf(listed({Value(({ Value t89447 = get(G22_47368, NM(186), SITE(57731)); (num(t89447) - Jmin(0.92, (num(get(G22_47368, NM(435), SITE(57732))) * 0.33))); })), ({ Value t89448 = get(G22_47368, NM(186), SITE(57733)); add(t89448, Value(Jmin(0.92, (num(get(G22_47368, NM(435), SITE(57734))) * 0.33)))); })})); Value s2_47375 = element(t89449, 0.0); Value e_47376 = element(t89449, 1.0);
(void)({ const Value t89450 = p_47367; ({ const Value t89451[] = {Value((num(s2_47375) - 0.05)), Value((top3_47371 - 0.075)), Value(((num(e_47376) - num(s2_47375)) + 0.1)), Value(0.085), (truthy(near15_47370) ? TX(4205) : TX(4206)), Value(1.0), Value(0.015)}; invoke(t89450, NM(61), SITE(57735), t89451, uint32_t(7)); }); });
if (less(up6_47369, Value(0.02), 1)) {
for (Walk t89452(listed({s2_47375, e_47376})); t89452.next();) { Value q2_47377 = t89452.now();
{
(void)({ const Value t89453 = p_47367; ({ const Value t89454[] = {Value((num(q2_47377) - 0.035)), Value(top3_47371), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47369, get(G22_47368, NM(796), SITE(57736)))) - top3_47371) - 0.02))), TX(1840)}; invoke(t89453, NM(61), SITE(57737), t89454, uint32_t(5)); }); });
(void)({ const Value t89455 = p_47367; ({ const Value t89456[] = {Value((num(q2_47377) - 0.06)), Value((num(add(up6_47369, get(G22_47368, NM(796), SITE(57738)))) - 0.035)), Value(0.12), Value(0.035), TX(672), Value(1.0), Value(0.01)}; invoke(t89455, NM(61), SITE(57739), t89456, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89458 = ({ const Value t89457 = near15_47370; !truthy(t89457) ? t89457 : Value(equal(get(G22_47368, NM(83), SITE(57740)), TX(772))); }); !truthy(t89458) ? t89458 : Value(less(up6_47369, Value(0.02), 1)); }))) {
for (Walk t89459(listed({listed({Value((num(get(get(G22_47368, NM(149), SITE(57741)), NM(7), SITE(57742))) - 0.2)), Value((num(get(G22_47368, NM(227), SITE(57743))) * 0.6)), e_47376}), listed({add(get(get(G22_47368, NM(158), SITE(57744)), NM(7), SITE(57745)), Value(0.2)), Value((num(get(G22_47368, NM(227), SITE(57746))) * 0.56)), s2_47375})})); t89459.next();) { const Value t89460 = listOf(t89459.now()); Value a3_47378 = element(t89460, 0.0); Value b_47379 = element(t89460, 1.0); Value q2_47380 = element(t89460, 2.0);
{
Value y2_47381 = add(up6_47369, b_47379); double m3_47382 = 0.42; Value X_47383 = ({ const Value t89461[] = {a3_47378, q2_47380, Value(m3_47382)}; call(G.mix17_6008, undefined, t89461, uint32_t(3)); }); Value Y_47384 = ({ const Value t89462[] = {y2_47381, Value((top3_47371 - 0.02)), Value(m3_47382)}; call(G.mix17_6008, undefined, t89462, uint32_t(3)); }); double r4_47385 = ({ double t89463 = ((top3_47371 - 0.02) - num(y2_47381)); std::atan2(t89463, (num(q2_47380) - num(a3_47378))); });
(void)({ const Value t89464 = p_47367; ({ const Value t89465[] = {listed({listed({a3_47378, y2_47381}), listed({q2_47380, Value((top3_47371 - 0.02))})}), TX(4207), Value(0.036)}; invoke(t89464, NM(117), SITE(57747), t89465, uint32_t(3)); }); });
(void)({ const Value t89466 = p_47367; ({ const Value t89467[] = {listed({listed({a3_47378, y2_47381}), listed({q2_47380, Value((top3_47371 - 0.02))})}), TX(4208), Value(0.024)}; invoke(t89466, NM(117), SITE(57748), t89467, uint32_t(3)); }); });
(void)({ const Value t89468 = p_47367; ({ const Value t89469[] = {X_47383, Y_47384, Value(function(w6084, "", 1, {}, 2)), Value(r4_47385)}; invoke(t89468, NM(664), SITE(57749), t89469, uint32_t(4)); }); });
(void)({ const Value t89470 = p_47367; ({ const Value t89471[] = {a3_47378, y2_47381, Value(0.014), TX(1864), Value(0.7)}; invoke(t89470, NM(171), SITE(57750), t89471, uint32_t(5)); }); });
(void)({ const Value t89472 = p_47367; ({ const Value t89473[] = {q2_47380, Value((top3_47371 - 0.02)), Value(0.014), TX(1864), Value(0.7)}; invoke(t89472, NM(171), SITE(57751), t89473, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 177895
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47612 = c.fn->held_()[0];  Value p2_47688 = c[0]; 
(void)({ const Value t90086 = p2_47688; ({ const Value t90087[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4297)}; invoke(t90086, NM(61), SITE(58111), t90087, uint32_t(5)); }); });
(void)({ const Value t90088 = p2_47688; ({ const Value t90089[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4324)}; invoke(t90088, NM(61), SITE(58112), t90089, uint32_t(5)); }); });
(void)({ const Value t90090 = p2_47688; ({ const Value t90091[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4325), Value(0.0)}; invoke(t90090, NM(549), SITE(58113), t90091, uint32_t(6)); }); });
Value C7_47689 = TX(4326); Value q3_47690 = ({ const Value t90094 = ({ Value t90093 = G.SAID_6084; element(t90093, ({ const Value t90092 = get(s2_47612, NM(2424), SITE(58114)); !t90092.none() ? t90092 : Value(0.0); })); }); ({ const Value t90095[] = {TX(254)}; invoke(t90094, NM(20), SITE(58115), t90095, uint32_t(1)); }); });
(void)({ const Value t90096 = p2_47688; ({ const Value t90097[] = {element(q3_47690, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47689}; invoke(t90096, NM(174), SITE(58116), t90097, uint32_t(5)); }); });
(void)({ const Value t90098 = p2_47688; ({ const Value t90099[] = {element(q3_47690, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47689}; invoke(t90098, NM(174), SITE(58117), t90099, uint32_t(5)); }); });
(void)({ const Value t90100 = p2_47688; ({ const Value t90101[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4327), Value(0.008)}; invoke(t90100, NM(117), SITE(58118), t90101, uint32_t(3)); }); });
(void)({ const Value t90102 = p2_47688; ({ const Value t90103[] = {TX(4328), Value(0.2), Value(0.17), Value(0.06), TX(4329)}; invoke(t90102, NM(174), SITE(58119), t90103, uint32_t(5)); }); });
(void)({ const Value t90104 = p2_47688; ({ const Value t90105[] = {TX(4330), Value(0.2), Value(0.1), Value(0.06), TX(4329)}; invoke(t90104, NM(174), SITE(58120), t90105, uint32_t(5)); }); });
(void)({ const Value t90106 = p2_47688; ({ const Value t90107[] = {TX(4331), Value(0.2), Value(0.03), Value(0.06), TX(4329)}; invoke(t90106, NM(174), SITE(58121), t90107, uint32_t(5)); }); });
{ double n3_47691 = 0.0;
for (; ({ double t90110 = n3_47691; less(Value(t90110), ({ const Value t90109 = get(s2_47612, NM(2425), SITE(58122)); truthy(t90109) ? t90109 : Value(1.0); }), 0); }); (n3_47691 = (n3_47691 + 1.0))) {
{
double a2_47692 = ({ double t90111 = (0.46 + (n3_47691 * 0.035)); (t90111 + (double(i32((n3_47691 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47691, 5.0) == 4.0)) {
(void)({ const Value t90112 = p2_47688; ({ const Value t90113[] = {listed({listed({Value((a2_47692 - 0.13)), Value(0.07)}), listed({Value((a2_47692 - 0.02)), Value(0.15)})}), C7_47689, Value(0.008)}; invoke(t90112, NM(117), SITE(58123), t90113, uint32_t(3)); }); });
} else {
(void)({ const Value t90114 = p2_47688; ({ const Value t90115[] = {listed({listed({Value(a2_47692), Value(0.06)}), listed({Value((a2_47692 + 0.004)), Value(0.16)})}), C7_47689, Value(0.008)}; invoke(t90114, NM(117), SITE(58124), t90115, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90116 = p2_47688; ({ const Value t90117[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4332)}; invoke(t90116, NM(61), SITE(58125), t90117, uint32_t(5)); }); });
(void)({ const Value t90118 = p2_47688; ({ const Value t90119[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4333)}; invoke(t90118, NM(61), SITE(58126), t90119, uint32_t(5)); }); });
return undefined;
}
// plan7 178656
Value f6218(Value i_47867, Value wide4_47868, Value G22_47869, Value q2_47870) { Globals& G = *now_; if (missing(wide4_47868)) wide4_47868 = Value(0.0); if (missing(q2_47870)) q2_47870 = Value(object()); 
Value A3_47871 = element(G.ART2_708, i_47867); double c2_47872 = (num(({ Value t90524 = get(A3_47871, NM(394), SITE(58328)); add(t90524, get(A3_47871, NM(166), SITE(58329))); })) / 2.0); double h4_47873 = ({ double t90525 = G.HALF7_6127; Jmax(t90525, (num(lengthOf(A3_47871, SITE(58330))) / 2.0)); }); double l_47874 = ((c2_47872 - h4_47873) - 0.22); double r4_47875 = ((c2_47872 + h4_47873) + 0.2); Value W9_47876 = Value(array()); Value D11_47878 = ({ Value t90527 = G.PLACES7_6131; element(t90527, ({ const Value t90526 = get(q2_47870, NM(1136), SITE(58331)); truthy(t90526) ? t90526 : TX(3335); })); });
if (equal(get(D11_47878, NM(83), SITE(58332)), TX(1107))) {
{
(void)f6219(TX(4395), (c2_47872 - 1.05), 1.42, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(1.0)})}), W9_47876);
(void)f6219(TX(4396), (c2_47872 + 0.62), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.86), Value(2.02)})}), W9_47876);
(void)f6219(TX(4397), (c2_47872 + 1.62), 1.1, TX(1531), made(SHAPE(286), {listed({Value(0.36), Value(0.46)})}), W9_47876);
(void)f6219(TX(1960), (c2_47872 + 0.34), 1.75, TX(1531), made(SHAPE(286), {listed({Value(0.2), Value(0.16)})}), W9_47876);
(void)f6219(TX(4398), (c2_47872 + 0.97), 2.2, TX(1531), made(SHAPE(286), {listed({Value(0.18), Value(0.28)})}), W9_47876);
(void)f6219(TX(1734), (l_47874 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.56), Value(1.07)})}), W9_47876);
(void)f6219(TX(4399), (r4_47875 + 0.02), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.24), Value(0.5)})}), W9_47876);
}
}
if (equal(get(D11_47878, NM(83), SITE(58333)), TX(4400))) {
{
(void)f6219(TX(4401), (c2_47872 - 1.5), 0.02, TX(1531), made(SHAPE(286), {listed({Value(2.7), Value(2.7)})}), W9_47876);
(void)f6219(TX(4402), (c2_47872 + 1.45), 1.9, TX(1531), made(SHAPE(286), {listed({Value(0.16), Value(0.16)})}), W9_47876);
(void)f6219(TX(2017), (r4_47875 - 0.05), 0.0, TX(2604), made(SHAPE(286), {listed({Value(1.15), Value(1.35)})}), W9_47876);
(void)f6219(TX(4403), (l_47874 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.36), Value(0.72)})}), W9_47876);
}
}
if (equal(get(D11_47878, NM(83), SITE(58334)), TX(2161))) {
{
(void)f6219(TX(1960), (c2_47872 - 0.1), 2.12, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.22)})}), W9_47876);
(void)f6219(TX(2347), (l_47874 - 0.34), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.16), Value(0.95)})}), W9_47876);
(void)f6219(TX(4404), (r4_47875 + 0.15), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.78), Value(1.0)})}), W9_47876);
}
}
if (equal(get(D11_47878, NM(83), SITE(58335)), TX(3637))) {
{
(void)f6219(TX(4405), (r4_47875 - 0.35), 0.02, TX(2604), made(SHAPE(286), {listed({Value(2.2), Value(2.5)})}), W9_47876);
(void)f6219(TX(4406), (r4_47875 + 0.1), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.52), Value(0.4)})}), W9_47876);
(void)f6219(TX(1108), (l_47874 - 1.0), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.8), Value(1.3)})}), W9_47876);
}
}
return made(SHAPE(1032), {W9_47876, ({ const Value t90528 = global(NM(50), SITE(58336)); ({ const Value t90529[] = {({ const Value t90530 = W9_47876; ({ const Value t90531[] = {Value(function(w6220, "", 1, {}, 2))}; invoke(t90530, NM(16), SITE(58337), t90531, uint32_t(1)); }); })}; invoke(t90528, NM(1380), SITE(58338), t90529, uint32_t(1)); }); }), Value(l_47874), Value(r4_47875), Value(c2_47872), Value(1.0), ({ const Value t90532 = get(q2_47870, NM(1136), SITE(58339)); truthy(t90532) ? t90532 : TX(3335); }), Value((l_47874 - 0.72)), Value((l_47874 - 0.06)), (equal(get(D11_47878, NM(83), SITE(58340)), TX(1107)) ? listed({Value((c2_47872 - 2.35)), Value((c2_47872 + 2.45))}) : listed({Value((c2_47872 - 1.9)), Value((c2_47872 + 2.25))})), Value(Jmax((r4_47875 + 0.5), (c2_47872 + 2.95)))});
}
Value w6218(const Call& c) { (void)c;  return Value(f6218(c[0], c[1], c[2], c[3])); }
// function 179619
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48135 = c.fn->held_()[0]; const double L5_48134 = num(c.fn->held_()[1]);   
return ({ const Value t91554[] = {p3_48135, Value(L5_48134), TX(4484)}; call(G.spanner_2439, undefined, t91554, uint32_t(3)); });
}
// function 179906
Value w6325(const Call& c) { (void)c;   const Value p2_48186 = c.fn->held_()[0];  const Value t91698 = listOf(c[0]); Value a2_48187 = element(t91698, 0.0); Value b_48188 = element(t91698, 1.0); Value h4_48189 = element(t91698, 2.0); 
(void)({ const Value t91699 = p2_48186; ({ const Value t91700[] = {Value((num(b_48188) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48187, Value(0.0)}; invoke(t91699, NM(61), SITE(58965), t91700, uint32_t(6)); }); });
(void)({ const Value t91701 = p2_48186; ({ const Value t91702[] = {b_48188, Value(0.15), Value(0.022), TX(4577), Value(0.0)}; invoke(t91701, NM(171), SITE(58966), t91702, uint32_t(5)); }); });
(void)({ const Value t91703 = p2_48186; ({ const Value t91704[] = {Value((num(b_48188) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48189, Value(0.0)}; invoke(t91703, NM(61), SITE(58967), t91704, uint32_t(6)); }); });
return undefined;
}
// function 180691
Value w6354(const Call& c) { (void)c;   const Value t_48285 = c.fn->held_()[0]; const Value X_48280 = c.fn->held_()[1]; const Value u_48286 = c.fn->held_()[2];  Value p_48290 = c[0]; 
if (less(t_48285, Value(12.9), 1)) {
(void)({ const Value t91973 = p_48290; ({ const Value t91974[] = {add(X_48280, Value(1.35)), Value(0.0), Value(function(w6355, "", 1, {}, 2))}; invoke(t91973, NM(664), SITE(59085), t91974, uint32_t(3)); }); });
} else {
(void)({ const Value t91975 = p_48290; ({ const Value t91976[] = {X_48280, Value(0.122), Value(function(w6356, "", 1, {u_48286, t_48285}, 2))}; invoke(t91975, NM(664), SITE(59086), t91976, uint32_t(3)); }); });
}
return undefined;
}
// seizes 180883
Value f6395(Value c2_48383, Value d_48384) { 
const Value t92270 = c2_48383; needObject(t92270); Value P15_48385 = get(t92270, NM(876), SITE(59254)); Value G22_48386 = get(t92270, NM(703), SITE(59255)); Value X_48387 = add(get(G22_48386, NM(166), SITE(59256)), Value(0.42)); double dead2_48388 = 5.4; double x02_48389 = (num(get(G22_48386, NM(2134), SITE(59257))) - 0.52); double len3_48390 = 14.0; double mid6_48391 = (num(add(add(get(G22_48386, NM(394), SITE(59258)), X_48387), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48390), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48388), Value(function(w6396, "view", 1, {Value(x02_48389), Value(mid6_48391)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(11.2), TX(3070), TX(4703)})}), listed({listed({Value(dead2_48388), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48390)})}), Value(function(w6397, "at", 1, {Value(dead2_48388), X_48387, G22_48386, d_48384, Value(x02_48389)}, 0))});
}
Value w6395(const Call& c) { (void)c;  return Value(f6395(c[0], c[1])); }
// function 181057
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48577 = c.fn->held_()[0]; const double push_48589 = num(c.fn->held_()[1]);  Value p_48595 = c[0]; 
return ({ const Value t92564[] = {p_48595, add(get(P15_48577, NM(621), SITE(59483)), Value(0.72)), Value(6.0), Value((push_48589 * 0.25))}; call(G.tyres_6204, undefined, t92564, uint32_t(4)); });
}
// function 181210
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48737 = c[0]; 
return ({ const Value t92832[] = {p2_48737, Value(1.15)}; call(G.bow3_6231, undefined, t92832, uint32_t(2)); });
}
// filmOf 181230
Value f6514(Value a2_48743, Value s2_48744, Value n3_48745, Value coat3_48746) { Globals& G = *now_; 
Value d0_48747 = ({ Value t92847; t92847 = ({ const Value t92848 = get(s2_48744, NM(2143), SITE(59668)); if (t92848.none()) goto L92846; get(t92848, NM(2146), SITE(59669)); }); L92846: t92847; }); Value d1_48748 = ({ Value t92850; t92850 = ({ const Value t92851 = get(n3_48745, NM(2143), SITE(59670)); if (t92851.none()) goto L92849; get(t92851, NM(2146), SITE(59671)); }); L92849: t92850; }); Value k_48749 = ({ const Value t92858 = ({ Value t92853; t92853 = ({ const Value t92854 = d1_48748; if (t92854.none()) goto L92852; get(t92854, NM(152), SITE(59672)); }); L92852: t92853; }); truthy(t92858) ? t92858 : ({ Value t92856; t92856 = ({ const Value t92857 = d0_48747; if (t92857.none()) goto L92855; get(t92857, NM(152), SITE(59673)); }); L92855: t92856; }); }); Value c2_48750 = ({ const Value t92863 = ({ const Value t92859 = get(n3_48745, NM(1508), SITE(59674)); ({ const Value t92860[] = {Value(function(w6515, "", 1, {d1_48748, d0_48747}, 2))}; invoke(t92859, NM(208), SITE(59675), t92860, uint32_t(1)); }); }); truthy(t92863) ? t92863 : ({ const Value t92861 = get(s2_48744, NM(1508), SITE(59676)); ({ const Value t92862[] = {Value(function(w6516, "", 1, {d1_48748, d0_48747}, 2))}; invoke(t92861, NM(208), SITE(59677), t92862, uint32_t(1)); }); }); }); Value was_48751 = ({ const Value t92864 = get(s2_48744, NM(1508), SITE(59678)); ({ const Value t92865[] = {Value(function(w6517, "", 1, {c2_48750}, 2))}; invoke(t92864, NM(208), SITE(59679), t92865, uint32_t(1)); }); }); Value base11_48752 = ({ const Value t92868 = c2_48750; !truthy(t92868) ? t92868 : made(SHAPE(1093), {k_48749, get(c2_48750, NM(495), SITE(59680)), ({ const Value t92866[] = {c2_48750}; call(coat3_48746, undefined, t92866, uint32_t(1)); }), get(n3_48745, NM(2121), SITE(59681)), ({ double t92867 = ((num(get(n3_48745, NM(678), SITE(59682))) - 1.0) * 20.0); add(Value(t92867), get(n3_48745, NM(2121), SITE(59683))); })}); });
if (!truthy(k_48749)) {
return null;
}
if ((equal(({ Value t92870; t92870 = ({ const Value t92871 = get(n3_48745, NM(244), SITE(59684)); if (t92871.none()) goto L92869; get(t92871, NM(152), SITE(59685)); }); L92869: t92870; }), TX(3042)) && !equal(({ Value t92873; t92873 = ({ const Value t92874 = get(s2_48744, NM(244), SITE(59686)); if (t92874.none()) goto L92872; get(t92874, NM(152), SITE(59687)); }); L92872: t92873; }), TX(3042)))) {
return made(SHAPE(1094), {TX(4243), base11_48752});
}
if ((equal(({ Value t92876; t92876 = ({ const Value t92877 = get(s2_48744, NM(244), SITE(59688)); if (t92877.none()) goto L92875; get(t92877, NM(152), SITE(59689)); }); L92875: t92876; }), TX(3042)) && equal(({ Value t92879; t92879 = ({ const Value t92880 = d1_48748; if (t92880.none()) goto L92878; get(t92880, NM(1613), SITE(59690)); }); L92878: t92879; }), TX(3058)))) {
return (truthy(({ const Value t92881[] = {made(SHAPE(229), {k_48749})}; call(G.kin4_6197, undefined, t92881, uint32_t(1)); })) ? made(SHAPE(1094), {TX(3058), base11_48752}) : null);
}
if ((equal(({ Value t92883; t92883 = ({ const Value t92884 = get(n3_48745, NM(244), SITE(59691)); if (t92884.none()) goto L92882; get(t92884, NM(152), SITE(59692)); }); L92882: t92883; }), TX(3044)) && !equal(({ Value t92886; t92886 = ({ const Value t92887 = get(s2_48744, NM(244), SITE(59693)); if (t92887.none()) goto L92885; get(t92887, NM(152), SITE(59694)); }); L92885: t92886; }), TX(3044)))) {
return made(SHAPE(1094), {TX(4761), base11_48752});
}
if (truthy(({ const Value t92896 = ({ const Value t92895 = ({ const Value t92894 = ({ Value t92889; t92889 = ({ const Value t92890 = c2_48750; if (t92890.none()) goto L92888; get(t92890, NM(2146), SITE(59695)); }); L92888: t92889; }); !truthy(t92894) ? t92894 : ({ Value t92892; t92892 = ({ const Value t92893 = was_48751; if (t92893.none()) goto L92891; get(t92893, NM(2146), SITE(59696)); }); L92891: t92892; }); }); !truthy(t92895) ? t92895 : get(was_48751, NM(143), SITE(59697)); }); !truthy(t92896) ? t92896 : Value(!truthy(get(c2_48750, NM(143), SITE(59698)))); }))) {
return made(SHAPE(1094), {TX(4762), base11_48752});
}
if ((equal(({ Value t92898; t92898 = ({ const Value t92899 = d0_48747; if (t92899.none()) goto L92897; get(t92899, NM(1613), SITE(59699)); }); L92897: t92898; }), TX(272)) && equal(({ Value t92901; t92901 = ({ const Value t92902 = d1_48748; if (t92902.none()) goto L92900; get(t92902, NM(1613), SITE(59700)); }); L92900: t92901; }), TX(3029)))) {
return made(SHAPE(1094), {TX(3029), ({ Obj* t92903 = object(2); copyInto(t92903, base11_48752); t92903->put(NM(2222), (equal(a2_48743, TX(4763)) ? TX(3062) : (equal(a2_48743, TX(3010)) ? TX(3010) : (truthy(({ const Value t92904 = listed({TX(3178), TX(625)}); ({ const Value t92905[] = {a2_48743}; invoke(t92904, NM(443), SITE(59701), t92905, uint32_t(1)); }); })) ? TX(3178) : (equal(a2_48743, TX(3355)) ? TX(52) : TX(3062)))))); Value{t92903}; })});
}
if ((equal(({ Value t92907; t92907 = ({ const Value t92908 = get(n3_48745, NM(244), SITE(59702)); if (t92908.none()) goto L92906; get(t92908, NM(152), SITE(59703)); }); L92906: t92907; }), TX(3057)) && !equal(({ Value t92910; t92910 = ({ const Value t92911 = get(s2_48744, NM(244), SITE(59704)); if (t92911.none()) goto L92909; get(t92911, NM(152), SITE(59705)); }); L92909: t92910; }), TX(3057)))) {
return made(SHAPE(1094), {TX(4764), base11_48752});
}
if (truthy(({ const Value t92913 = ({ const Value t92912 = d0_48747; !truthy(t92912) ? t92912 : Value(!truthy(d1_48748)); }); !truthy(t92913) ? t92913 : Value(equal(get(d0_48747, NM(1613), SITE(59706)), TX(3029))); }))) {
return made(SHAPE(1094), {TX(4765), base11_48752});
}
return null;
}
// at 181344
Value w6533(const Call& c) { Globals& G = *now_; (void)c;   const double B14_48836 = num(c.fn->held_()[0]); const Value way4_48837 = c.fn->held_()[1]; const Value base11_48839 = c.fn->held_()[2]; const double A3_48835 = num(c.fn->held_()[3]); const Value from4_48831 = c.fn->held_()[4]; const Value scene3_48844 = c.fn->held_()[5]; const Value host5_48843 = c.fn->held_()[6]; const Value G22_48833 = c.fn->held_()[7]; const Value col_48834 = c.fn->held_()[8]; const Value lx2_48842 = c.fn->held_()[9];  Value t_48853 = c[0]; 
if (less(t_48853, Value(B14_48836), 0)) {
{
Value q2_48860 = ({ Obj* t93007 = object(2); copyInto(t93007, ({ const Value t93008 = way4_48837; ({ const Value t93009[] = {t_48853}; invoke(t93008, NM(81), SITE(59800), t93009, uint32_t(1)); }); })); t93007->put(NM(174), t_48853); Value{t93007}; }); Value m4_48861 = f6520(TX(1530), q2_48860, t_48853, 0.0, base11_48839); Value go4_48862 = ({ const Value t93012 = ({ const Value t93010[] = {t_48853, Value(0.14), Value((A3_48835 - 0.02))}; call(G.on8_6239, undefined, t93010, uint32_t(3)); }); truthy(t93012) ? t93012 : ({ const Value t93011[] = {t_48853, Value((A3_48835 + 0.06)), Value((B14_48836 - 0.06))}; call(G.on8_6239, undefined, t93011, uint32_t(3)); }); });
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48831, get(q2_48860, NM(1054), SITE(59801)), made(SHAPE(1115), {Value(2.0)})})}), scene3_48844, listed({host5_48843, m4_48861}), listed({({ const Value t93013[] = {m4_48861, Value((num(get(G22_48833, NM(394), SITE(59802))) - 2.4)), Value(1.1), TX(4284)}; call(G.hose_6246, undefined, t93013, uint32_t(4)); })}), (truthy(go4_48862) ? ({ const Value t93014[] = {q2_48860, col_48834, Value(true)}; call(G.mist4_6245, undefined, t93014, uint32_t(3)); }) : null)});
}
}
double u_48854 = (num(t_48853) - B14_48836); Value r4_48855 = ({ const Value t93015[] = {Value(u_48854), Value(0.1), Value(0.85)}; call(G.S38_6238, undefined, t93015, uint32_t(3)); }); Value hot3_48856 = ({ const Value t93016[] = {Value(u_48854), Value(0.95), Value(1.35)}; call(G.S38_6238, undefined, t93016, uint32_t(3)); }); Value X_48857 = ({ const Value t93017[] = {add(lx2_48842, Value(0.5)), lx2_48842, r4_48855}; call(G.mix25_6235, undefined, t93017, uint32_t(3)); }); double py2_48858 = (truthy(get(G22_48833, NM(461), SITE(59805))) ? ((num(get(G22_48833, NM(227), SITE(59803))) * 0.95) + 0.42) : Jmax(num(add(get(G22_48833, NM(2406), SITE(59804)), Value(0.55))), 1.35)); Value m3_48859 = ({ Value t93019 = listed({listed({Value(0.0), add(lx2_48842, Value(1.06)), TX(1383)}), listed({Value(0.9), add(lx2_48842, Value(0.56)), TX(1383)}), listed({Value(1.05), add(lx2_48842, Value(0.56)), TX(1209)})}); f6104(Value(u_48854), TX(1530), t93019, ({ Obj* t93018 = object(3); copyInto(t93018, base11_48839); t93018->put(NM(370), Value((-1.0))); t93018->put(NM(84), null); Value{t93018}; })); });
if ((u_48854 < 1.0)) {
{
(void)({ const double t93020 = (-1.0); set(m3_48859, NM(370), Value(t93020), SITE(59806)); t93020; });
(void)({ Value t93021 = add(X_48857, Value(0.06)); f6105(m3_48859, t93021, Value(1.05), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const Value t93022 = ((u_48854 < 0.85) ? Value((num(get(m3_48859, NM(7), SITE(59807))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_48859, NM(496), t93022, SITE(59808)); t93022; });
if (({ Value t93023 = get(m3_48859, NM(496), SITE(59809)); !equal(t93023, ({ 0.0; undefined; })); })) {
(void)({ const double t93024 = 1.0; set(m3_48859, NM(400), Value(t93024), SITE(59810)); t93024; });
}
}
}
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48831, null, made(SHAPE(1115), {Value(2.0)})})}), scene3_48844, listed({host5_48843, m3_48859}), listed({Value(function(w6534, "", 1, {X_48857, Value(py2_48858), hot3_48856, G22_48833}, 2))}), (less(hot3_48856, Value(0.02), 1) ? Value(function(w6535, "", 3, {X_48857, Value(py2_48858), hot3_48856}, 2)) : null)});
}
// function 181485
Value w6548(const Call& c) { (void)c;     Value p2_48949 = c[0]; 
return ({ const Value t93232 = p2_48949; ({ const Value t93233[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93232, NM(239), SITE(59917), t93233, uint32_t(3)); }); });
}
// function 181526
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48967 = c.fn->held_()[0]; const Value n3_48968 = c.fn->held_()[1]; const Value c2_48966 = c.fn->held_()[2];  Value p3_48989 = c[0]; 
return ({ const Value t93321[] = {p3_48989, get(G22_48967, NM(495), SITE(59964)), n3_48968, Value(0.4), get(c2_48966, NM(1223), SITE(59965))}; call(G.wheel4_2413, undefined, t93321, uint32_t(5)); });
}
// function 184383
Value w6701(const Call& c) { (void)c;   const Value s2_49570 = c.fn->held_()[0];  Value q3_49580 = c[0]; 
return ({ const Value t94389 = get(q3_49580, NM(2317), SITE(60682)); !truthy(t94389) ? t94389 : Value(!truthy(({ Value t94385; t94385 = ({ const Value t94388 = ({ const Value t94386 = get(s2_49570, NM(1310), SITE(60683)); ({ const Value t94387[] = {Value(function(w6702, "", 1, {q3_49580}, 2))}; invoke(t94386, NM(208), SITE(60684), t94387, uint32_t(1)); }); }); if (t94388.none()) goto L94384; get(t94388, NM(2317), SITE(60685)); }); L94384: t94385; }))); });
}
// function 184449
Value w6720(const Call& c) { (void)c;   const Value a2_49618 = c.fn->held_()[0]; const Value t_49626 = c.fn->held_()[1];  const Value t94441 = listOf(c[0]); Value w_49629 = element(t94441, 0.0); Value q2_49630 = element(t94441, 1.0); Value n3_49631 = c[1]; 
return ({ Obj* t94442 = object(6); t94442->put(NM(425), w_49629); t94442->put(NM(7), add(a2_49618, q2_49630)); t94442->put(NM(370), Value((-1.0))); t94442->put(NM(361), (less(t_49626, Value(1.6), 0) ? TX(1396) : element(listed({TX(1428), TX(1261), TX(1413)}), n3_49631))); t94442->put(NM(174), add(t_49626, Value((num(n3_49631) * 0.3)))); copyInto(t94442, (equal(n3_49631, Value(1.0)) ? made(SHAPE(560), {Value(1.0)}) : Value(0.0))); Value{t94442}; });
}
// view 184480
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49688 = num(c.fn->held_()[0]); const double B14_49689 = num(c.fn->held_()[1]); const Value P15_49684 = c.fn->held_()[2]; const Value view10_49690 = c.fn->held_()[3];  Value t_49691 = c[0]; 
return (truthy(({ const Value t94497[] = {t_49691, Value(A3_49688), Value(B14_49689)}; call(G.on12_6364, undefined, t94497, uint32_t(3)); })) ? listed({get(P15_49684, NM(186), SITE(60765)), Value(1.3), Value((({ Value t94496 = get(P15_49684, NM(595), SITE(60766)); (num(t94496) - num(get(P15_49684, NM(12), SITE(60767)))); }) / 1.7))}) : view10_49690);
}
// rebuild 193499
Value f6819() { Globals& G = *now_; 
if (truthy(get(G.tour_7079, NM(2529), SITE(61493)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6761, NM(504), SITE(61494)), get(G.S43_6761, NM(495), SITE(61495)));
(void)({ const Value t95351 = G.store4_5144; ({ const Value t95352[] = {TX(5052), get(G.S43_6761, NM(504), SITE(61496))}; invoke(t95351, NM(76), SITE(61497), t95352, uint32_t(2)); }); });
(void)({ Value t95355 = G.S43_6761; ({ const Value t95354 = ({ const Value t95353 = global(NM(218), SITE(61498)); invoke(t95353, NM(219), SITE(61499), nullptr, uint32_t(0)); }); set(t95355, NM(2535), t95354, SITE(61500)); t95354; }); });
(void)({ const Value t95356 = G.host4_6742; ({ const Value t95357[] = {TX(3518)}; invoke(t95356, NM(2528), SITE(61501), t95357, uint32_t(1)); }); });
return undefined;
}
// f3 196380
Value f6886(Value h4_50231) { Globals& G = *now_; 
(void)({ Value t96435 = ({ const Value t96433[] = {TX(5065)}; call(G.__6734, undefined, t96433, uint32_t(1)); }); ({ const Value t96434 = ({ const Value t96426[] = {h4_50231, made(SHAPE(1241), {f6884(h4_50231), ({ const Value t96427[] = {get(get(h4_50231, NM(1830), SITE(62689)), NM(80), SITE(62690))}; call(G.nextCourse_7110, undefined, t96427, uint32_t(1)); }), Value(!!truthy(get(h4_50231, NM(2070), SITE(62691)))), (truthy(get(h4_50231, NM(2597), SITE(62694))) ? ({ const Value t96428 = get(G.evening2_6996, NM(695), SITE(62692)); invoke(t96428, NM(219), SITE(62693), nullptr, uint32_t(0)); }) : null), ({ Value t96432 = (truthy(get(h4_50231, NM(2070), SITE(62698))) ? get(({ Value t96429 = G.LEVELS3_4795; element(t96429, get(G.S43_6761, NM(702), SITE(62695))); }), NM(91), SITE(62696)) : ({ const Value t96430[] = {get(G.S43_6761, NM(702), SITE(62697)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t96430, uint32_t(2)); })); add(t96432, (truthy(({ const Value t96431 = get(h4_50231, NM(1308), SITE(62699)); !truthy(t96431) ? t96431 : get(G.S43_6761, NM(702), SITE(62700)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8221, undefined, t96426, uint32_t(2)); }); set(t96435, NM(108), t96434, SITE(62701)); t96434; }); });
return undefined;
}
Value w6886(const Call& c) { (void)c; const Value h4_50231 = c.fn->held_()[0]; return Value(f6886(h4_50231)); }
// saying 28
Value w6938(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// function 327
Value w6968(const Call& c) { (void)c;   const Value F6_50460 = c.fn->held_()[0];  Value id_50464 = c[0]; 
return ({ const Value t97899 = get(F6_50460, NM(872), SITE(64279)); ({ const Value t97900[] = {id_50464}; invoke(t97899, NM(2565), SITE(64280), t97900, uint32_t(1)); }); });
}
// litres 745
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value l_50648 = c[0]; 
Value v_50649 = ({ const Value t98346 = G.U_21; ({ const Value t98347[] = {TX(5326), ({ const Value t98348 = l_50648; truthy(t98348) ? t98348 : Value(0.0); })}; invoke(t98346, NM(267), SITE(64744), t98347, uint32_t(2)); }); });
return ({ const Value t98349 = v_50649; ({ const Value t98350[] = {Value((less(v_50649, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98349, NM(437), SITE(64745), t98350, uint32_t(1)); }); });
}
// group 782
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value w_50673 = c[0]; Value h4_50674 = c[1]; Value plate6_50675 = c[2]; 
if (truthy(get(G.upright_67, NM(2568), SITE(64793)))) {
{
(void)(h4_50674 = Value(Jmax(num(h4_50674), 60.0)));
double d2_50679 = Jmax(40.0, (truthy(plate6_50675) ? Jmax(112.0, (num(w_50673) * 0.32)) : Jmin(104.0, (num(w_50673) * 0.32)))); double side8_50680 = (((num(w_50673) / 2.0) - (d2_50679 / 2.0)) - 8.0);
return made(SHAPE(1263), {Value(1.0), Value(d2_50679), Value((num(h4_50674) - 16.0)), Value((num(w_50673) / 2.0)), Value(({ double t98418 = (num(h4_50674) - 2.0); (t98418 - ((num(h4_50674) - 16.0) / 2.0)); })), Value(side8_50680), Value((((num(w_50673) / 2.0) + (d2_50679 / 2.0)) + 10.0))});
}
}
Value room9_50676 = (less(get(G.HUD_71, NM(673), SITE(64795)), Value(0.0), 1) ? Value(Jmin(num(w_50673), num(get(G.HUD_71, NM(673), SITE(64794))))) : w_50673); bool tight2_50677 = less(room9_50676, Value(200.0), 0); Value d_50678 = (tight2_50677 ? ({ const Value t98419[] = {Value((num(room9_50676) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98419, uint32_t(3)); }) : (truthy(plate6_50675) ? ({ const Value t98420[] = {Value((num(room9_50676) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98420, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1264), {Value(0.0), Value(tight2_50677), d_50678, Value(Jmin(num(d_50678), 96.0)), Value(((num(d_50678) / 2.0) + 1.0)), Value(((num(h4_50674) - 17.0) - (Jmin(num(d_50678), 96.0) / 2.0))), add(d_50678, Value(9.0)), room9_50676});
}
// function 996
Value w7080(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_50843 = c.fn->held_()[0];  Value k_50861 = c[0]; 
Value c2_50862 = f7078(k_50861, Q6_50843);
return listed({get(c2_50862, NM(126), SITE(65222)), get(c2_50862, NM(174), SITE(65223)), get(c2_50862, NM(125), SITE(65224)), ({ const Value t98871 = get(c2_50862, NM(186), SITE(65225)); truthy(t98871) ? t98871 : get(G.C_30, NM(39), SITE(65226)); }), get(c2_50862, NM(4), SITE(65227))});
}
// max 3206
Value w7290(const Call& c) { (void)c;     Value r4_52225 = c[0]; 
return Value((std::ceil(((num(r4_52225) * 1.1) / 1000.0)) * 1000.0));
}
// shape12 4762
Value f7395(Value x_52901, Value kind3_52895, Value T6_52902, double h4_52903, Value L5_52896, Value w_52897, Value o_52900) { 
(void)({ const Value t103411 = x_52901; invoke(t103411, NM(119), SITE(68106), nullptr, uint32_t(0)); });
if (equal(kind3_52895, TX(5537))) {
{
(void)({ const Value t103412 = x_52901; ({ const Value t103413[] = {Value((-num(T6_52902))), Value(((-h4_52903) * 1.15))}; invoke(t103412, NM(326), SITE(68107), t103413, uint32_t(2)); }); });
(void)({ const Value t103414 = x_52901; ({ const Value t103415[] = {L5_52896, Value((-0.5))}; invoke(t103414, NM(276), SITE(68108), t103415, uint32_t(2)); }); });
(void)({ const Value t103416 = x_52901; ({ const Value t103417[] = {L5_52896, Value(0.5)}; invoke(t103416, NM(276), SITE(68109), t103417, uint32_t(2)); }); });
(void)({ const Value t103418 = x_52901; ({ const Value t103419[] = {Value((-num(T6_52902))), Value((h4_52903 * 1.15))}; invoke(t103418, NM(276), SITE(68110), t103419, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52895, TX(5566))) {
{
(void)({ const Value t103420 = x_52901; ({ const Value t103421[] = {Value((-num(T6_52902))), Value((-h4_52903))}; invoke(t103420, NM(326), SITE(68111), t103421, uint32_t(2)); }); });
(void)({ const Value t103422 = x_52901; ({ const Value t103423[] = {Value((num(L5_52896) - num(w_52897))), Value((-h4_52903))}; invoke(t103422, NM(276), SITE(68112), t103423, uint32_t(2)); }); });
(void)({ const Value t103424 = x_52901; ({ const Value t103425[] = {L5_52896, Value(0.0)}; invoke(t103424, NM(276), SITE(68113), t103425, uint32_t(2)); }); });
(void)({ const Value t103426 = x_52901; ({ const Value t103427[] = {Value((num(L5_52896) - num(w_52897))), Value(h4_52903)}; invoke(t103426, NM(276), SITE(68114), t103427, uint32_t(2)); }); });
(void)({ const Value t103428 = x_52901; ({ const Value t103429[] = {Value((-num(T6_52902))), Value(h4_52903)}; invoke(t103428, NM(276), SITE(68115), t103429, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52895, TX(1389))) {
{
(void)({ const Value t103430 = x_52901; ({ const Value t103431[] = {Value((-num(T6_52902))), Value((-h4_52903)), add(L5_52896, T6_52902), w_52897}; invoke(t103430, NM(120), SITE(68116), t103431, uint32_t(4)); }); });
}
} else {
if (equal(kind3_52895, TX(5613))) {
{
(void)({ const Value t103432 = x_52901; ({ const Value t103433[] = {Value((-num(T6_52902))), Value((-h4_52903))}; invoke(t103432, NM(326), SITE(68117), t103433, uint32_t(2)); }); });
(void)({ const Value t103434 = x_52901; ({ const Value t103435[] = {Value(((-num(T6_52902)) * 0.5)), Value(((-h4_52903) * 0.4))}; invoke(t103434, NM(276), SITE(68118), t103435, uint32_t(2)); }); });
(void)({ const Value t103436 = x_52901; ({ const Value t103437[] = {Value((num(L5_52896) * 0.56)), Value(((-h4_52903) * 0.4))}; invoke(t103436, NM(276), SITE(68119), t103437, uint32_t(2)); }); });
(void)({ const Value t103438 = x_52901; ({ const Value t103439[] = {Value((num(L5_52896) * 0.66)), Value((-h4_52903))}; invoke(t103438, NM(276), SITE(68120), t103439, uint32_t(2)); }); });
(void)({ const Value t103440 = x_52901; ({ const Value t103441[] = {L5_52896, Value(0.0)}; invoke(t103440, NM(276), SITE(68121), t103441, uint32_t(2)); }); });
(void)({ const Value t103442 = x_52901; ({ const Value t103443[] = {Value((num(L5_52896) * 0.66)), Value(h4_52903)}; invoke(t103442, NM(276), SITE(68122), t103443, uint32_t(2)); }); });
(void)({ const Value t103444 = x_52901; ({ const Value t103445[] = {Value((num(L5_52896) * 0.56)), Value((h4_52903 * 0.4))}; invoke(t103444, NM(276), SITE(68123), t103445, uint32_t(2)); }); });
(void)({ const Value t103446 = x_52901; ({ const Value t103447[] = {Value(((-num(T6_52902)) * 0.5)), Value((h4_52903 * 0.4))}; invoke(t103446, NM(276), SITE(68124), t103447, uint32_t(2)); }); });
(void)({ const Value t103448 = x_52901; ({ const Value t103449[] = {Value((-num(T6_52902))), Value(h4_52903)}; invoke(t103448, NM(276), SITE(68125), t103449, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52895, TX(6157))) {
{
(void)({ const Value t103450 = x_52901; ({ const Value t103451[] = {Value((-num(T6_52902))), Value(0.0)}; invoke(t103450, NM(326), SITE(68126), t103451, uint32_t(2)); }); });
(void)({ const Value t103452 = x_52901; ({ const Value t103453[] = {Value(0.0), Value(((-h4_52903) * 0.5))}; invoke(t103452, NM(276), SITE(68127), t103453, uint32_t(2)); }); });
(void)({ const Value t103454 = x_52901; ({ const Value t103455[] = {Value((num(L5_52896) * 0.62)), Value(((-h4_52903) * 0.35))}; invoke(t103454, NM(276), SITE(68128), t103455, uint32_t(2)); }); });
(void)({ const Value t103456 = x_52901; ({ const Value t103457[] = {Value((num(L5_52896) * 0.74)), Value(((-h4_52903) * 1.7)), L5_52896, Value(0.0)}; invoke(t103456, NM(327), SITE(68129), t103457, uint32_t(4)); }); });
(void)({ const Value t103458 = x_52901; ({ const Value t103459[] = {Value((num(L5_52896) * 0.74)), Value((h4_52903 * 1.7)), Value((num(L5_52896) * 0.62)), Value((h4_52903 * 0.35))}; invoke(t103458, NM(327), SITE(68130), t103459, uint32_t(4)); }); });
(void)({ const Value t103460 = x_52901; ({ const Value t103461[] = {Value(0.0), Value((h4_52903 * 0.5))}; invoke(t103460, NM(276), SITE(68131), t103461, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52895, TX(4932))) {
{
Value q2_52905 = ({ const Value t103462 = get(o_52900, NM(123), SITE(68132)); !t103462.none() ? t103462 : Value((num(L5_52896) * 0.6)); });
(void)({ const Value t103463 = x_52901; ({ const Value t103464[] = {q2_52905, Value((-h4_52903))}; invoke(t103463, NM(326), SITE(68133), t103464, uint32_t(2)); }); });
(void)({ const Value t103465 = x_52901; ({ const Value t103466[] = {L5_52896, Value((-0.7))}; invoke(t103465, NM(276), SITE(68134), t103466, uint32_t(2)); }); });
(void)({ const Value t103467 = x_52901; ({ const Value t103468[] = {L5_52896, Value(0.7)}; invoke(t103467, NM(276), SITE(68135), t103468, uint32_t(2)); }); });
(void)({ const Value t103469 = x_52901; ({ const Value t103470[] = {q2_52905, Value(h4_52903)}; invoke(t103469, NM(276), SITE(68136), t103470, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// major 5808
Value w7495(const Call& c) { (void)c;     Value r4_53405 = c[0]; 
return Value((less(r4_53405, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// H7 7711
Value f7697(double i_54386) { Globals& G = *now_; 
return ((i_54386 < 12.0) ? ({ const Value t107599[] = {Value(1.1), Value(3.2), Value((i_54386 / 12.0))}; call(G.mix2_189, undefined, t107599, uint32_t(3)); }) : Value(3.2));
}
// on 7818
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value p_54427 = c[0]; Value v_54428 = c[1]; 
(void)({ const Value t107657[] = {p_54427, v_54428, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4380), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t107657, uint32_t(8)); });
return undefined;
}
// function 8010
Value w7726(const Call& c) { (void)c;     Value c2_54490 = c[0]; 
return element(c2_54490, 1.0);
}
// function 8780
Value w7822(const Call& c) { (void)c;     Value a2_54930 = c[0]; Value b_54931 = c[1]; 
return Value(({ Value t109008 = element(b_54931, 1.0); (num(t109008) - num(element(a2_54930, 1.0))); }));
}
// function 8780
Value w7824(const Call& c) { (void)c;     Value q2_54934 = c[0]; 
return Value(!equal(q2_54934, TX(2)));
}
// soilOf 9659
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55178 = c[0]; Value R6_55179 = c[1]; 
return ({ const Value t109512 = ({ const Value t109511 = get(R6_55179, NM(1405), SITE(72938)); truthy(t109511) ? t109511 : ({ Value t109508; t109508 = ({ const Value t109510 = ({ Value t109509 = G.DIRT_311; element(t109509, get(land2_55178, NM(80), SITE(72939))); }); if (t109510.none()) goto L109507; get(t109510, NM(178), SITE(72940)); }); L109507: t109508; }); }); truthy(t109512) ? t109512 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// zero 9741
Value w7905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109577 = false; set(self, NM(220), Value(t109577), SITE(72976)); t109577; });
(void)({ const double t109588 = ({ const double t109587 = ({ const double t109586 = ({ const double t109585 = ({ const double t109584 = ({ const double t109583 = ({ const double t109582 = ({ const double t109581 = ({ const double t109580 = ({ const double t109579 = ({ const double t109578 = 0.0; set(self, NM(2860), Value(t109578), SITE(72977)); t109578; }); set(self, NM(296), Value(t109579), SITE(72978)); t109579; }); set(self, NM(412), Value(t109580), SITE(72979)); t109580; }); set(self, NM(2), Value(t109581), SITE(72980)); t109581; }); set(self, NM(723), Value(t109582), SITE(72981)); t109582; }); set(self, NM(448), Value(t109583), SITE(72982)); t109583; }); set(self, NM(452), Value(t109584), SITE(72983)); t109584; }); set(self, NM(558), Value(t109585), SITE(72984)); t109585; }); set(self, NM(557), Value(t109586), SITE(72985)); t109586; }); set(self, NM(158), Value(t109587), SITE(72986)); t109587; }); set(self, NM(124), Value(t109588), SITE(72987)); t109588; });
(void)({ const double t109589 = 1.0; set(self, NM(57), Value(t109589), SITE(72988)); t109589; });
(void)({ const Value t109591 = ({ const Value t109590 = get(self, NM(2861), SITE(72989)); truthy(t109590) ? t109590 : Value(0.0); }); set(self, NM(2861), t109591, SITE(72990)); t109591; });
(void)({ const double t109592 = 9.0; set(self, NM(1236), Value(t109592), SITE(72991)); t109592; });
(void)({ const Value t109593 = null; set(self, NM(2583), t109593, SITE(72992)); t109593; });
(void)({ const double t109594 = 0.0; set(get(self, NM(117), SITE(72993)), NM(82), Value(t109594), SITE(72994)); t109594; });
return undefined;
}
// function 10771
Value w8009(const Call& c) { (void)c;     Value v_55872 = c[0]; 
return Value((num(v_55872) * 0.7));
}
// wipe 11441
Value w8087(const Call& c) { (void)c;     Value P15_56179 = c[0]; Value y_56180 = c[1]; Value l_56181 = c[2]; Value t111374 = c[3]; if (t111374.undef()) t111374 = Value(true); Value two11_56182 = t111374; 
(void)({ const Value t111375 = P15_56179; ({ const Value t111376[] = {glue({TX(89), Value(((-num(l_56181)) * 0.1)), TX(1), y_56180, TX(69), Value(((-num(l_56181)) * 0.96)), TX(1), add(y_56180, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111375, NM(117), SITE(73999), t111376, uint32_t(4)); }); });
if (truthy(two11_56182)) {
(void)({ const Value t111377 = P15_56179; ({ const Value t111378[] = {glue({TX(89), Value((num(l_56181) * 0.9)), TX(1), y_56180, TX(69), Value((num(l_56181) * 0.12)), TX(1), add(y_56180, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111377, NM(117), SITE(74000), t111378, uint32_t(4)); }); });
}
return undefined;
}
// nose 11956
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56261 = c[0]; 
(void)({ Value t111758 = ({ const Value t111757[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111757, uint32_t(4)); }); f97(P15_56261, t111758, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111759 = P15_56261; ({ const Value t111760[] = {({ const Value t111761[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111761, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111759, NM(128), SITE(74112), t111760, uint32_t(4)); }); });
(void)({ const Value t111762 = P15_56261; ({ const Value t111763[] = {TX(143), ({ const Value t111764[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111764, uint32_t(4)); })}; invoke(t111762, NM(133), SITE(74113), t111763, uint32_t(2)); }); });
Value d_56262 = ({ const Value t111765[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111765, uint32_t(7)); });
(void)({ const Value t111766[] = {P15_56261, d_56262, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111766, uint32_t(4)); });
(void)({ const Value t111767[] = {P15_56261, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111767, uint32_t(8)); });
(void)({ const Value t111768 = P15_56261; ({ const Value t111769[] = {d_56262, Value(1.1), TX(152), Value(0.8)}; invoke(t111768, NM(117), SITE(74114), t111769, uint32_t(4)); }); });
(void)({ const Value t111770[] = {P15_56261, ({ const Value t111771[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111771, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111770, uint32_t(4)); });
(void)({ const Value t111772 = P15_56261; ({ const Value t111773[] = {({ const Value t111774[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111774, uint32_t(4)); }), TX(70)}; invoke(t111772, NM(129), SITE(74115), t111773, uint32_t(2)); }); });
(void)f107(P15_56261, 70.0, 32.0, 3.5);
return undefined;
}
// lid 12182
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56313 = c[0]; 
(void)({ const Value t111934[] = {P15_56313, ({ const Value t111935[] = {G.PICK_495}; call(G.shell_450, undefined, t111935, uint32_t(1)); }), Value(function(w8140, "", 0, {P15_56313}, 2))}; call(G.inside3_452, undefined, t111934, uint32_t(3)); });
(void)({ const Value t111936 = P15_56313; ({ const Value t111937[] = {({ const Value t111938[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t111938, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t111936, NM(127), SITE(74174), t111937, uint32_t(4)); }); });
return undefined;
}
// function 12701
Value w8174(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56399 = c.fn->held_()[0];   
(void)({ const Value t112634 = P15_56399; ({ const Value t112635[] = {({ const Value t112636[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112636, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112634, NM(116), SITE(74362), t112635, uint32_t(2)); }); });
(void)({ const Value t112637 = P15_56399; ({ const Value t112638[] = {({ const Value t112639[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112639, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112637, NM(116), SITE(74363), t112638, uint32_t(3)); }); });
return undefined;
}
// function 13182
Value w8212(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56477 = c.fn->held_()[0];   
return ({ const Value t113198 = P15_56477; ({ const Value t113199[] = {({ const Value t113200[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113200, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113198, NM(116), SITE(74525), t113199, uint32_t(2)); }); });
}
// ustape 14301
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56672 = c[0]; Value x_56673 = c[1]; Value y02_56674 = c[2]; Value y12_56675 = c[3]; 
{ double q2_56676 = 0.0;
for (; ({ double t114211 = q2_56676; (t114211 < (num(x_56673) - 14.0)); }); (void)(q2_56676 = (q2_56676 + 30.0))) {
{
(void)({ const Value t114212 = P15_56672; ({ const Value t114213[] = {({ const Value t114214[] = {Value(({ double t114215 = q2_56676; (t114215 + (truthy(q2_56676) ? 0.0 : 1.0)); })), y02_56674, Value((q2_56676 + 15.0)), add(y02_56674, Value(5.0))}; call(G.bx3_445, undefined, t114214, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114212, NM(129), SITE(74830), t114213, uint32_t(2)); }); });
(void)({ const Value t114216 = P15_56672; ({ const Value t114217[] = {({ const Value t114218[] = {Value((q2_56676 + 15.0)), y02_56674, Value(Jmin((q2_56676 + 30.0), num(x_56673))), add(y02_56674, Value(5.0))}; call(G.bx3_445, undefined, t114218, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114216, NM(129), SITE(74831), t114217, uint32_t(2)); }); });
}
} }
(void)({ const Value t114219 = P15_56672; ({ const Value t114220[] = {({ const Value t114221[] = {Value((num(x_56673) - 26.0)), Value((num(y12_56675) - 5.0)), x_56673, y12_56675}; call(G.bx3_445, undefined, t114221, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114219, NM(129), SITE(74832), t114220, uint32_t(3)); }); });
(void)({ const Value t114222 = P15_56672; ({ const Value t114223[] = {({ const Value t114224[] = {Value((num(x_56673) - 5.0)), Value((num(y12_56675) - 28.0)), x_56673, Value((num(y12_56675) - 5.0))}; call(G.bx3_445, undefined, t114224, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114222, NM(129), SITE(74833), t114223, uint32_t(3)); }); });
return undefined;
}
// rear 15075
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56851 = c[0]; 
(void)({ const Value t115123[] = {P15_56851, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115123, uint32_t(4)); });
(void)({ const Value t115124[] = {P15_56851, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115124, uint32_t(3)); });
(void)({ const Value t115125 = P15_56851; ({ const Value t115126[] = {({ const Value t115127[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115127, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115125, NM(116), SITE(75143), t115126, uint32_t(3)); }); });
(void)({ const Value t115128 = P15_56851; ({ const Value t115129[] = {({ const Value t115130[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115130, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115128, NM(117), SITE(75144), t115129, uint32_t(4)); }); });
(void)({ const Value t115131[] = {P15_56851, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115131, uint32_t(3)); });
(void)({ const Value t115132[] = {P15_56851, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115132, uint32_t(5)); });
(void)({ const Value t115133[] = {P15_56851, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115133, uint32_t(5)); });
(void)({ const Value t115134[] = {P15_56851, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115134, uint32_t(6)); });
Value c2_56852 = ({ const Value t115135[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115135, uint32_t(5)); });
(void)({ const Value t115136 = P15_56851; ({ const Value t115137[] = {c2_56852, TX(120)}; invoke(t115136, NM(129), SITE(75145), t115137, uint32_t(2)); }); });
(void)({ const Value t115138 = P15_56851; ({ const Value t115139[] = {c2_56852, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115138, NM(135), SITE(75146), t115139, uint32_t(4)); }); });
(void)({ const Value t115140 = P15_56851; ({ const Value t115141[] = {c2_56852, Value(0.6), TX(70), Value(0.8)}; invoke(t115140, NM(128), SITE(75147), t115141, uint32_t(4)); }); });
(void)({ const Value t115142 = P15_56851; ({ const Value t115143[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115142, NM(128), SITE(75148), t115143, uint32_t(4)); }); });
(void)({ const Value t115144 = P15_56851; ({ const Value t115145[] = {({ const Value t115146[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115146, uint32_t(5)); }), TX(119)}; invoke(t115144, NM(129), SITE(75149), t115145, uint32_t(2)); }); });
(void)({ const Value t115147 = P15_56851; ({ const Value t115148[] = {({ const Value t115149[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115149, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115147, NM(129), SITE(75150), t115148, uint32_t(3)); }); });
Value t_56853 = ({ const Value t115150[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115150, uint32_t(5)); });
(void)({ const Value t115151 = P15_56851; ({ const Value t115152[] = {t_56853, TX(120)}; invoke(t115151, NM(116), SITE(75151), t115152, uint32_t(2)); }); });
(void)({ const Value t115153 = P15_56851; ({ const Value t115154[] = {t_56853, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115153, NM(127), SITE(75152), t115154, uint32_t(4)); }); });
(void)({ const Value t115155 = P15_56851; ({ const Value t115156[] = {t_56853, Value(0.6), TX(70), Value(0.8)}; invoke(t115155, NM(117), SITE(75153), t115156, uint32_t(4)); }); });
(void)({ const Value t115157 = P15_56851; ({ const Value t115158[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115157, NM(117), SITE(75154), t115158, uint32_t(4)); }); });
(void)({ const Value t115159 = P15_56851; ({ const Value t115160[] = {({ const Value t115161[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115161, uint32_t(5)); }), TX(119)}; invoke(t115159, NM(116), SITE(75155), t115160, uint32_t(2)); }); });
(void)({ const Value t115162 = P15_56851; ({ const Value t115163[] = {({ const Value t115164[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115164, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115162, NM(116), SITE(75156), t115163, uint32_t(3)); }); });
Value s2_56854 = ({ const Value t115165[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115165, uint32_t(4)); });
(void)({ const Value t115166 = P15_56851; ({ const Value t115167[] = {s2_56854, TX(120)}; invoke(t115166, NM(116), SITE(75157), t115167, uint32_t(2)); }); });
(void)({ const Value t115168 = P15_56851; ({ const Value t115169[] = {s2_56854, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115168, NM(127), SITE(75158), t115169, uint32_t(4)); }); });
(void)({ const Value t115170 = P15_56851; ({ const Value t115171[] = {TX(60), ({ const Value t115172[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115172, uint32_t(5)); })}; invoke(t115170, NM(133), SITE(75159), t115171, uint32_t(2)); }); });
(void)({ const Value t115173 = P15_56851; ({ const Value t115174[] = {TX(143), ({ const Value t115175[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115175, uint32_t(4)); })}; invoke(t115173, NM(133), SITE(75160), t115174, uint32_t(2)); }); });
(void)({ const Value t115176 = P15_56851; ({ const Value t115177[] = {({ const Value t115178[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115178, uint32_t(4)); }), TX(119)}; invoke(t115176, NM(116), SITE(75161), t115177, uint32_t(2)); }); });
(void)({ const Value t115179 = P15_56851; ({ const Value t115180[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115179, NM(136), SITE(75162), t115180, uint32_t(4)); }); });
(void)({ const Value t115181 = P15_56851; ({ const Value t115182[] = {({ const Value t115183[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115183, uint32_t(4)); }), TX(128)}; invoke(t115181, NM(116), SITE(75163), t115182, uint32_t(2)); }); });
(void)({ const Value t115184 = P15_56851; ({ const Value t115185[] = {({ const Value t115186[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115186, uint32_t(4)); }), TX(70)}; invoke(t115184, NM(116), SITE(75164), t115185, uint32_t(2)); }); });
(void)({ const Value t115187[] = {P15_56851, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115187, uint32_t(5)); });
return undefined;
}
// front 15179
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56862 = c[0]; 
Value sk_56863 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_56862, NM(171), SITE(75214)), NM(172), SITE(75215)))) {
{
(void)({ const Value t115301 = P15_56862; ({ const Value t115302[] = {TX(7189), Value(10.4), sk_56863, Value(1.0)}; invoke(t115301, NM(117), SITE(75216), t115302, uint32_t(4)); }); });
(void)({ const Value t115303 = P15_56862; ({ const Value t115304[] = {TX(7190), Value(10.4), sk_56863, Value(1.0)}; invoke(t115303, NM(117), SITE(75217), t115304, uint32_t(4)); }); });
(void)({ const Value t115305 = P15_56862; ({ const Value t115306[] = {({ const Value t115307[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115307, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115305, NM(116), SITE(75218), t115306, uint32_t(2)); }); });
(void)({ const Value t115308 = P15_56862; ({ const Value t115309[] = {({ const Value t115310[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115310, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115308, NM(116), SITE(75219), t115309, uint32_t(2)); }); });
(void)({ const Value t115311 = P15_56862; ({ const Value t115312[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115311, NM(117), SITE(75220), t115312, uint32_t(4)); }); });
(void)({ const Value t115313 = P15_56862; ({ const Value t115314[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115313, NM(117), SITE(75221), t115314, uint32_t(4)); }); });
(void)({ const Value t115315[] = {P15_56862, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115315, uint32_t(6)); });
(void)({ const Value t115316 = P15_56862; ({ const Value t115317[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115316, NM(117), SITE(75222), t115317, uint32_t(4)); }); });
}
}
(void)({ const Value t115318[] = {P15_56862, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115318, uint32_t(4)); });
(void)({ const Value t115319 = P15_56862; ({ const Value t115320[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115319, NM(128), SITE(75223), t115320, uint32_t(4)); }); });
(void)({ const Value t115321 = P15_56862; ({ const Value t115322[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115321, NM(117), SITE(75224), t115322, uint32_t(4)); }); });
(void)({ const Value t115323 = P15_56862; ({ const Value t115324[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115323, NM(117), SITE(75225), t115324, uint32_t(4)); }); });
(void)({ const Value t115325[] = {P15_56862, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_56863}; call(G.arm_550, undefined, t115325, uint32_t(7)); });
(void)({ const Value t115326 = P15_56862; ({ const Value t115327[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115326, NM(128), SITE(75226), t115327, uint32_t(4)); }); });
(void)({ const Value t115328 = P15_56862; ({ const Value t115329[] = {({ const Value t115330[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115330, uint32_t(3)); }), TX(70)}; invoke(t115328, NM(116), SITE(75227), t115329, uint32_t(2)); }); });
(void)({ const Value t115331 = P15_56862; ({ const Value t115332[] = {({ const Value t115333[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115333, uint32_t(3)); }), TX(118)}; invoke(t115331, NM(116), SITE(75228), t115332, uint32_t(2)); }); });
if (truthy(get(get(P15_56862, NM(171), SITE(75229)), NM(66), SITE(75230)))) {
(void)({ const Value t115334 = P15_56862; ({ const Value t115335[] = {({ const Value t115336[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115336, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115334, NM(116), SITE(75231), t115335, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_56862, NM(171), SITE(75232)), NM(172), SITE(75233)))) {
{
(void)({ const Value t115337 = P15_56862; ({ const Value t115338[] = {({ const Value t115339[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115339, uint32_t(5)); }), sk_56863}; invoke(t115337, NM(116), SITE(75234), t115338, uint32_t(2)); }); });
(void)({ const Value t115340 = P15_56862; ({ const Value t115341[] = {({ const Value t115342[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115342, uint32_t(4)); }), sk_56863}; invoke(t115340, NM(116), SITE(75235), t115341, uint32_t(2)); }); });
(void)({ const Value t115343 = P15_56862; ({ const Value t115344[] = {({ const Value t115345[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115345, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115343, NM(116), SITE(75236), t115344, uint32_t(2)); }); });
}
}
(void)f141(P15_56862, 157.0, 1.0);
return undefined;
}
// moonface 15690
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56945 = c[0]; Value w_56946 = c[1]; Value v_56947 = c[2]; Value y_56948 = c[3]; Value foot8_56949 = c[4]; 
(void)f115(P15_56945, v_56947, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t115857 = P15_56945; ({ const Value t115858[] = {({ const Value t115859[] = {Value((num(element(v_56947, 1.0)) * 0.2)), Value((num(element(v_56947, 2.0)) - 14.0)), Value(((num(element(v_56947, 1.0)) * 0.2) + 22.0)), Value((num(element(v_56947, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t115859, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115857, NM(129), SITE(75419), t115858, uint32_t(3)); }); });
Value d_56950 = ({ const Value t115860[] = {y_56948, Value((num(w_56946) - 14.0)), add(y_56948, Value(15.0)), Value((num(w_56946) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t115860, uint32_t(5)); });
(void)({ const Value t115861 = P15_56945; ({ const Value t115862[] = {d_56950, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115861, NM(116), SITE(75420), t115862, uint32_t(2)); }); });
(void)({ const Value t115863 = P15_56945; ({ const Value t115864[] = {d_56950, Value(0.6), TX(70), Value(0.8)}; invoke(t115863, NM(117), SITE(75421), t115864, uint32_t(4)); }); });
(void)({ const Value t115865[] = {P15_56945, TX(117), ({ const Value t115866[] = {Value((num(w_56946) - 52.0)), add(y_56948, Value(3.4)), Value((num(w_56946) - 18.0)), add(y_56948, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t115866, uint32_t(5)); })}; call(G.strip_564, undefined, t115865, uint32_t(3)); });
(void)({ const Value t115867[] = {P15_56945, TX(143), ({ const Value t115868[] = {Value((num(w_56946) - 66.0)), add(y_56948, Value(3.4)), Value((num(w_56946) - 57.0)), add(y_56948, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t115868, uint32_t(5)); })}; call(G.strip_564, undefined, t115867, uint32_t(3)); });
(void)({ const Value t115869[] = {P15_56945, foot8_56949, add(foot8_56949, Value(24.0)), TX(129), Value((num(w_56946) - 2.0)), Value((num(w_56946) - 8.0))}; call(G.bump_7233, undefined, t115869, uint32_t(6)); });
return undefined;
}
// function 16238
Value w8447(const Call& c) { (void)c;     Value q2_57061 = c[0]; 
Value hard_57062 = ({ const Value t116427 = q2_57061; ({ const Value t116428[] = {TX(253)}; invoke(t116427, NM(202), SITE(75584), t116428, uint32_t(1)); }); }); const Value t116435 = listOf(({ const Value t116433 = ({ const Value t116431 = ({ const Value t116429 = q2_57061; ({ const Value t116430[] = {TX(253), TX(2)}; invoke(t116429, NM(1654), SITE(75585), t116430, uint32_t(2)); }); }); ({ const Value t116432[] = {TX(1)}; invoke(t116431, NM(20), SITE(75586), t116432, uint32_t(1)); }); }); ({ const Value t116434[] = {global(NM(305), SITE(75587))}; invoke(t116433, NM(16), SITE(75588), t116434, uint32_t(1)); }); })); Value x_57063 = element(t116435, 0.0); Value y_57064 = element(t116435, 1.0);
return made(SHAPE(1436), {x_57063, y_57064, hard_57062});
}
// front 16522
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57145 = c[0]; 
Value B14_57146 = ({ const Value t116975[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t116975, uint32_t(2)); });
(void)({ const Value t116976 = P15_57145; ({ const Value t116977[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t116976, NM(150), SITE(75773), t116977, uint32_t(3)); }); });
(void)({ const Value t116978 = P15_57145; ({ const Value t116979[] = {({ const Value t116980[] = {TX(7383)}; call(G.m_577, undefined, t116980, uint32_t(1)); }), TX(70)}; invoke(t116978, NM(116), SITE(75774), t116979, uint32_t(2)); }); });
(void)({ const Value t116981 = P15_57145; ({ const Value t116982[] = {B14_57146}; invoke(t116981, NM(116), SITE(75775), t116982, uint32_t(1)); }); });
(void)({ const Value t116983[] = {P15_57145, B14_57146, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t116983, uint32_t(6)); });
(void)({ const Value t116984 = P15_57145; ({ const Value t116985[] = {({ const Value t116986[] = {TX(7384)}; call(G.m_577, undefined, t116986, uint32_t(1)); }), TX(70)}; invoke(t116984, NM(116), SITE(75776), t116985, uint32_t(2)); }); });
(void)({ const Value t116987 = P15_57145; ({ const Value t116988[] = {({ const Value t116989[] = {TX(7385)}; call(G.m_577, undefined, t116989, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116987, NM(127), SITE(75777), t116988, uint32_t(4)); }); });
(void)({ const Value t116990 = P15_57145; ({ const Value t116991[] = {({ const Value t116992[] = {TX(7386)}; call(G.s_576, undefined, t116992, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116990, NM(128), SITE(75778), t116991, uint32_t(4)); }); });
Value K2_57147 = ({ const Value t116993[] = {TX(7387)}; call(G.m_577, undefined, t116993, uint32_t(1)); });
(void)({ const Value t116994 = P15_57145; ({ const Value t116995[] = {K2_57147, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116994, NM(127), SITE(75779), t116995, uint32_t(4)); }); });
(void)({ const Value t116996 = P15_57145; ({ const Value t116997[] = {({ const Value t116998[] = {TX(7388)}; call(G.s_576, undefined, t116998, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116996, NM(135), SITE(75780), t116997, uint32_t(4)); }); });
(void)({ const Value t116999 = P15_57145; ({ const Value t117000[] = {({ const Value t117001[] = {TX(7389)}; call(G.s_576, undefined, t117001, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116999, NM(128), SITE(75781), t117000, uint32_t(4)); }); });
(void)({ const Value t117002 = P15_57145; ({ const Value t117003[] = {({ const Value t117004[] = {TX(7390)}; call(G.s_576, undefined, t117004, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117002, NM(135), SITE(75782), t117003, uint32_t(4)); }); });
(void)({ const Value t117005 = P15_57145; ({ const Value t117006[] = {({ const Value t117007[] = {TX(7391)}; call(G.s_576, undefined, t117007, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117005, NM(117), SITE(75783), t117006, uint32_t(4)); }); });
(void)({ const Value t117008 = P15_57145; ({ const Value t117009[] = {({ const Value t117010[] = {TX(7392)}; call(G.s_576, undefined, t117010, uint32_t(1)); }), TX(70)}; invoke(t117008, NM(129), SITE(75784), t117009, uint32_t(2)); }); });
(void)({ const Value t117011 = P15_57145; ({ const Value t117012[] = {({ const Value t117013[] = {TX(7393)}; call(G.s_576, undefined, t117013, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117011, NM(129), SITE(75785), t117012, uint32_t(3)); }); });
Value L5_57148 = ({ const Value t117014[] = {TX(7394)}; call(G.s_576, undefined, t117014, uint32_t(1)); });
(void)({ const Value t117015 = P15_57145; ({ const Value t117016[] = {L5_57148, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117015, NM(129), SITE(75786), t117016, uint32_t(2)); }); });
(void)({ const Value t117017 = P15_57145; ({ const Value t117018[] = {L5_57148, Value(0.4), TX(123), Value(0.9)}; invoke(t117017, NM(128), SITE(75787), t117018, uint32_t(4)); }); });
(void)({ const Value t117019 = P15_57145; ({ const Value t117020[] = {L5_57148, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117019, NM(135), SITE(75788), t117020, uint32_t(4)); }); });
(void)({ const Value t117021 = P15_57145; ({ const Value t117022[] = {TX(117), ({ const Value t117023[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117023, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117021, NM(133), SITE(75789), t117022, uint32_t(3)); }); });
(void)({ const Value t117024 = P15_57145; ({ const Value t117025[] = {({ const Value t117026[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117026, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117024, NM(128), SITE(75790), t117025, uint32_t(4)); }); });
(void)({ const Value t117027 = P15_57145; ({ const Value t117028[] = {TX(7020), ({ const Value t117029[] = {TX(7395)}; call(G.s_576, undefined, t117029, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117027, NM(133), SITE(75791), t117028, uint32_t(3)); }); });
{ double y_57150 = 67.6;
for (; (y_57150 < 76.4); (void)(y_57150 = (y_57150 + 1.45))) {
(void)({ const Value t117031 = P15_57145; ({ const Value t117032[] = {glue({TX(7396), Value(y_57150), TX(7397), Value(y_57150)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117031, NM(128), SITE(75792), t117032, uint32_t(4)); }); });
} }
(void)({ const Value t117033 = P15_57145; ({ const Value t117034[] = {TX(143), ({ const Value t117035[] = {TX(7398)}; call(G.s_576, undefined, t117035, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117033, NM(133), SITE(75793), t117034, uint32_t(3)); }); });
(void)({ const Value t117036[] = {P15_57145, B14_57146, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117036, uint32_t(6)); });
(void)({ const Value t117037[] = {P15_57145, B14_57146, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117037, uint32_t(6)); });
(void)({ const Value t117038 = P15_57145; ({ const Value t117039[] = {({ const Value t117040[] = {TX(7399)}; call(G.s_576, undefined, t117040, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117038, NM(117), SITE(75794), t117039, uint32_t(4)); }); });
Value M7_57149 = ({ const Value t117041[] = {TX(7400)}; call(G.m_577, undefined, t117041, uint32_t(1)); });
(void)({ const Value t117042 = P15_57145; ({ const Value t117043[] = {M7_57149, TX(70)}; invoke(t117042, NM(116), SITE(75795), t117043, uint32_t(2)); }); });
(void)({ const Value t117044 = P15_57145; ({ const Value t117045[] = {M7_57149, Value(0.5), TX(123), Value(0.8)}; invoke(t117044, NM(117), SITE(75796), t117045, uint32_t(4)); }); });
(void)({ const Value t117046 = P15_57145; ({ const Value t117047[] = {({ const Value t117048[] = {TX(7401)}; call(G.s_576, undefined, t117048, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117046, NM(135), SITE(75797), t117047, uint32_t(4)); }); });
{ double x_57151 = 32.0;
for (; (x_57151 < 70.0); (void)(x_57151 = (x_57151 + 2.4))) {
(void)({ const Value t117050 = P15_57145; ({ const Value t117051[] = {glue({TX(89), Value(x_57151), TX(7402), Value(x_57151), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117050, NM(128), SITE(75798), t117051, uint32_t(4)); }); });
} }
(void)({ const Value t117052 = P15_57145; ({ const Value t117053[] = {({ const Value t117054[] = {TX(7404)}; call(G.m_577, undefined, t117054, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117052, NM(116), SITE(75799), t117053, uint32_t(2)); }); });
(void)({ const Value t117055 = P15_57145; ({ const Value t117056[] = {({ const Value t117057[] = {TX(7405)}; call(G.s_576, undefined, t117057, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117055, NM(128), SITE(75800), t117056, uint32_t(4)); }); });
(void)({ const Value t117058 = P15_57145; ({ const Value t117059[] = {({ const Value t117060[] = {TX(7406)}; call(G.s_576, undefined, t117060, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117058, NM(128), SITE(75801), t117059, uint32_t(4)); }); });
(void)({ const Value t117061 = P15_57145; ({ const Value t117062[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117061, NM(136), SITE(75802), t117062, uint32_t(4)); }); });
(void)({ const Value t117063 = P15_57145; ({ const Value t117064[] = {({ const Value t117065[] = {TX(7407)}; call(G.s_576, undefined, t117065, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117063, NM(128), SITE(75803), t117064, uint32_t(4)); }); });
return undefined;
}
// function 19843
Value w8579(const Call& c) { (void)c;   const double n3_57799 = num(c.fn->held_()[0]);  Value v_57802 = c[0]; 
return listed({element(v_57802, 0.0), element(v_57802, 1.0), element(v_57802, 2.0), add(element(v_57802, 3.0), Value((n3_57799 * 0.15))), element(v_57802, 4.0)});
}
// closePath 23789
Value w8634(const Call& c) { (void)c;   const Value p_57951 = c.fn->held_()[0];   
(void)({ const Value t121568 = p_57951; invoke(t121568, NM(277), SITE(77512), nullptr, uint32_t(0)); });
return undefined;
}
// function 24008
Value w8665(const Call& c) { (void)c;     Value v_58046 = c[0]; 
return ({ const Value t121733 = ({ const Value t121731 = Value(Jround(num(v_58046))); ({ const Value t121732[] = {Value(16.0)}; invoke(t121731, NM(1193), SITE(77638), t121732, uint32_t(1)); }); }); ({ const Value t121734[] = {Value(2.0), TX(10)}; invoke(t121733, NM(1194), SITE(77639), t121734, uint32_t(2)); }); });
}
// draw 25736
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58287 = c[0]; 
Value c2_58288 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58289 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122552[] = {P15_58287, Value(3.6)}; call(G.stalks_751, undefined, t122552, uint32_t(2)); });
for (Walk t122553(listed({Value((-1.0)), Value(1.0)})); t122553.next();) { Value k_58290 = t122553.now();
{
(void)({ const Value t122554[] = {P15_58287, listed({listed({Value((num(k_58290) * 5.0)), Value(0.2)}), listed({Value((num(k_58290) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58288}; call(G.spoke2_749, undefined, t122554, uint32_t(5)); });
(void)({ const Value t122555 = P15_58287; ({ const Value t122556[] = {({ const Value t122557[] = {glue({Value((num(k_58290) * 8.4)), TX(8278), Value((num(k_58290) * 13.6)), TX(8279), Value((num(k_58290) * 13.4)), TX(8280), Value((num(k_58290) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122557, uint32_t(1)); }), e_58289}; invoke(t122555, NM(116), SITE(77921), t122556, uint32_t(2)); }); });
}
}
(void)({ const Value t122558[] = {P15_58287, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58288}; call(G.spoke2_749, undefined, t122558, uint32_t(5)); });
(void)({ const Value t122559 = P15_58287; ({ const Value t122560[] = {({ const Value t122561[] = {TX(8282)}; call(G.shut_739, undefined, t122561, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122559, NM(116), SITE(77922), t122560, uint32_t(3)); }); });
(void)({ const Value t122562[] = {P15_58287, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122562, uint32_t(4)); });
(void)({ const Value t122563 = P15_58287; ({ const Value t122564[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122563, NM(117), SITE(77923), t122564, uint32_t(4)); }); });
(void)({ const Value t122565 = P15_58287; ({ const Value t122566[] = {({ const Value t122567[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122567, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122565, NM(116), SITE(77924), t122566, uint32_t(2)); }); });
(void)({ const Value t122568 = P15_58287; ({ const Value t122569[] = {({ const Value t122570[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122570, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122568, NM(127), SITE(77925), t122569, uint32_t(4)); }); });
(void)({ const Value t122571 = P15_58287; ({ const Value t122572[] = {({ const Value t122573[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122573, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122571, NM(117), SITE(77926), t122572, uint32_t(4)); }); });
(void)({ const Value t122574 = P15_58287; ({ const Value t122575[] = {({ const Value t122576[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122576, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122574, NM(117), SITE(77927), t122575, uint32_t(4)); }); });
(void)({ const Value t122577 = P15_58287; ({ const Value t122578[] = {({ const Value t122579[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122579, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122577, NM(116), SITE(77928), t122578, uint32_t(2)); }); });
(void)({ const Value t122580 = P15_58287; ({ const Value t122581[] = {({ const Value t122582[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122582, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122580, NM(117), SITE(77929), t122581, uint32_t(4)); }); });
return undefined;
}
// rear 25763
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58291 = c[0]; 
(void)({ const Value t122583 = P15_58291; ({ const Value t122584[] = {({ const Value t122585[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122585, uint32_t(4)); }), TX(70)}; invoke(t122583, NM(116), SITE(77930), t122584, uint32_t(2)); }); });
(void)({ const Value t122586 = P15_58291; ({ const Value t122587[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122586, NM(150), SITE(77931), t122587, uint32_t(3)); }); });
(void)({ const Value t122588 = P15_58291; ({ const Value t122589[] = {({ const Value t122590[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122590, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122588, NM(116), SITE(77932), t122589, uint32_t(2)); }); });
(void)({ const Value t122591[] = {P15_58291, ({ const Value t122592[] = {G.E53r_759}; call(G.half_737, undefined, t122592, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122591, uint32_t(6)); });
(void)({ const Value t122593 = P15_58291; ({ const Value t122594[] = {({ const Value t122595[] = {TX(8284)}; call(G.shut_739, undefined, t122595, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122593, NM(129), SITE(77933), t122594, uint32_t(3)); }); });
(void)({ const Value t122596 = P15_58291; ({ const Value t122597[] = {({ const Value t122598[] = {TX(8285)}; call(G.run2_740, undefined, t122598, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122596, NM(128), SITE(77934), t122597, uint32_t(4)); }); });
(void)({ const Value t122599[] = {P15_58291, ({ const Value t122600[] = {TX(8286)}; call(G.half_737, undefined, t122600, uint32_t(1)); }), ({ const Value t122601[] = {TX(8287)}; call(G.half_737, undefined, t122601, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122599, uint32_t(5)); });
(void)({ const Value t122602 = P15_58291; ({ const Value t122603[] = {({ const Value t122604[] = {TX(8288)}; call(G.half_737, undefined, t122604, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122602, NM(127), SITE(77935), t122603, uint32_t(4)); }); });
(void)({ const Value t122605 = P15_58291; ({ const Value t122606[] = {({ const Value t122607[] = {TX(8289)}; call(G.shut_739, undefined, t122607, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122605, NM(116), SITE(77936), t122606, uint32_t(3)); }); });
(void)({ const Value t122608 = P15_58291; ({ const Value t122609[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122608, NM(117), SITE(77937), t122609, uint32_t(3)); }); });
(void)({ const Value t122610 = P15_58291; ({ const Value t122611[] = {({ const Value t122612[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122612, uint32_t(4)); }), TX(70)}; invoke(t122610, NM(116), SITE(77938), t122611, uint32_t(2)); }); });
(void)({ const Value t122613 = P15_58291; ({ const Value t122614[] = {({ const Value t122615[] = {TX(8291)}; call(G.half_737, undefined, t122615, uint32_t(1)); }), TX(152)}; invoke(t122613, NM(116), SITE(77939), t122614, uint32_t(2)); }); });
(void)({ const Value t122616 = P15_58291; ({ const Value t122617[] = {({ const Value t122618[] = {TX(8292)}; call(G.half_737, undefined, t122618, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122616, NM(116), SITE(77940), t122617, uint32_t(2)); }); });
(void)({ const Value t122619 = P15_58291; ({ const Value t122620[] = {({ const Value t122621[] = {TX(8293)}; call(G.shut_739, undefined, t122621, uint32_t(1)); }), TX(281)}; invoke(t122619, NM(129), SITE(77941), t122620, uint32_t(2)); }); });
(void)({ const Value t122622 = P15_58291; ({ const Value t122623[] = {({ const Value t122624[] = {TX(8294)}; call(G.shut_739, undefined, t122624, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122622, NM(129), SITE(77942), t122623, uint32_t(3)); }); });
(void)({ const Value t122625 = P15_58291; ({ const Value t122626[] = {({ const Value t122627[] = {TX(8295)}; call(G.half_737, undefined, t122627, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122625, NM(116), SITE(77943), t122626, uint32_t(3)); }); });
Value W9_58292 = ({ const Value t122628[] = {TX(8296)}; call(G.half_737, undefined, t122628, uint32_t(1)); });
(void)({ const Value t122629 = P15_58291; ({ const Value t122630[] = {W9_58292}; invoke(t122629, NM(116), SITE(77944), t122630, uint32_t(1)); }); });
(void)({ const Value t122631 = P15_58291; ({ const Value t122632[] = {W9_58292, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122631, NM(127), SITE(77945), t122632, uint32_t(4)); }); });
(void)({ const Value t122633 = P15_58291; ({ const Value t122634[] = {W9_58292, Value(0.4), TX(123), Value(0.7)}; invoke(t122633, NM(117), SITE(77946), t122634, uint32_t(4)); }); });
(void)({ const Value t122635 = P15_58291; ({ const Value t122636[] = {({ const Value t122637[] = {TX(8297)}; call(G.half_737, undefined, t122637, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122635, NM(127), SITE(77947), t122636, uint32_t(4)); }); });
(void)({ const Value t122638 = P15_58291; ({ const Value t122639[] = {({ const Value t122640[] = {TX(8298)}; call(G.half_737, undefined, t122640, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122638, NM(127), SITE(77948), t122639, uint32_t(4)); }); });
(void)({ const Value t122641 = P15_58291; ({ const Value t122642[] = {({ const Value t122643[] = {TX(8299)}; call(G.arch_738, undefined, t122643, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122641, NM(117), SITE(77949), t122642, uint32_t(4)); }); });
Value H7_58293 = ({ const Value t122644[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122644, uint32_t(5)); });
(void)({ const Value t122645 = P15_58291; ({ const Value t122646[] = {H7_58293}; invoke(t122645, NM(116), SITE(77950), t122646, uint32_t(1)); }); });
(void)({ const Value t122647 = P15_58291; ({ const Value t122648[] = {H7_58293, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122647, NM(127), SITE(77951), t122648, uint32_t(4)); }); });
(void)({ const Value t122649 = P15_58291; ({ const Value t122650[] = {H7_58293, Value(0.4), TX(123), Value(0.6)}; invoke(t122649, NM(117), SITE(77952), t122650, uint32_t(4)); }); });
(void)({ const Value t122651 = P15_58291; ({ const Value t122652[] = {({ const Value t122653[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t122653, uint32_t(5)); }), TX(1971), Value(0.55)}; invoke(t122651, NM(116), SITE(77953), t122652, uint32_t(3)); }); });
(void)({ const Value t122654 = P15_58291; ({ const Value t122655[] = {TX(144), ({ const Value t122656[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t122656, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t122654, NM(133), SITE(77954), t122655, uint32_t(3)); }); });
for (Walk t122657(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t122657.next();) { Value y_58295 = t122657.now();
(void)({ const Value t122658 = P15_58291; ({ const Value t122659[] = {glue({TX(8300), y_58295, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t122658, NM(128), SITE(77955), t122659, uint32_t(4)); }); });
}
(void)({ const Value t122660 = P15_58291; ({ const Value t122661[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t122660, NM(136), SITE(77956), t122661, uint32_t(4)); }); });
(void)({ const Value t122662 = P15_58291; ({ const Value t122663[] = {({ const Value t122664[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122664, uint32_t(5)); }), TX(70)}; invoke(t122662, NM(116), SITE(77957), t122663, uint32_t(2)); }); });
(void)({ const Value t122665 = P15_58291; ({ const Value t122666[] = {({ const Value t122667[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122667, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t122665, NM(117), SITE(77958), t122666, uint32_t(4)); }); });
(void)({ const Value t122668 = P15_58291; ({ const Value t122669[] = {({ const Value t122670[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t122670, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122668, NM(116), SITE(77959), t122669, uint32_t(2)); }); });
(void)({ const Value t122671 = P15_58291; ({ const Value t122672[] = {({ const Value t122673[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t122673, uint32_t(3)); }), TX(152)}; invoke(t122671, NM(116), SITE(77960), t122672, uint32_t(2)); }); });
(void)({ const Value t122674 = P15_58291; ({ const Value t122675[] = {({ const Value t122676[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122676, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t122674, NM(116), SITE(77961), t122675, uint32_t(2)); }); });
(void)({ const Value t122677 = P15_58291; ({ const Value t122678[] = {({ const Value t122679[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122679, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t122677, NM(117), SITE(77962), t122678, uint32_t(4)); }); });
(void)({ const Value t122680 = P15_58291; ({ const Value t122681[] = {({ const Value t122682[] = {TX(8302)}; call(G.shut_739, undefined, t122682, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t122680, NM(129), SITE(77963), t122681, uint32_t(3)); }); });
(void)({ const Value t122683 = P15_58291; ({ const Value t122684[] = {TX(279), ({ const Value t122685[] = {TX(8303)}; call(G.shut_739, undefined, t122685, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t122683, NM(133), SITE(77964), t122684, uint32_t(3)); }); });
(void)({ const Value t122686 = P15_58291; ({ const Value t122687[] = {TX(143), ({ const Value t122688[] = {TX(8304)}; call(G.shut_739, undefined, t122688, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t122686, NM(133), SITE(77965), t122687, uint32_t(3)); }); });
(void)({ const Value t122689 = P15_58291; ({ const Value t122690[] = {TX(60), ({ const Value t122691[] = {TX(8305)}; call(G.shut_739, undefined, t122691, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t122689, NM(133), SITE(77966), t122690, uint32_t(3)); }); });
for (Walk t122692(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t122692.next();) { Value y_58296 = t122692.now();
(void)({ const Value t122693 = P15_58291; ({ const Value t122694[] = {glue({TX(133), y_58296, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t122693, NM(128), SITE(77967), t122694, uint32_t(4)); }); });
}
(void)({ const Value t122695 = P15_58291; ({ const Value t122696[] = {({ const Value t122697[] = {TX(8307)}; call(G.shut_739, undefined, t122697, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t122695, NM(135), SITE(77968), t122696, uint32_t(4)); }); });
Value B14_58294 = ({ const Value t122698[] = {TX(8308)}; call(G.half_737, undefined, t122698, uint32_t(1)); });
(void)({ const Value t122699 = P15_58291; ({ const Value t122700[] = {B14_58294}; invoke(t122699, NM(116), SITE(77969), t122700, uint32_t(1)); }); });
(void)({ const Value t122701 = P15_58291; ({ const Value t122702[] = {B14_58294, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122701, NM(127), SITE(77970), t122702, uint32_t(4)); }); });
(void)({ const Value t122703 = P15_58291; ({ const Value t122704[] = {({ const Value t122705[] = {TX(8309)}; call(G.arch_738, undefined, t122705, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t122703, NM(117), SITE(77971), t122704, uint32_t(4)); }); });
(void)({ const Value t122706 = P15_58291; ({ const Value t122707[] = {({ const Value t122708[] = {TX(8310)}; call(G.arch_738, undefined, t122708, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t122706, NM(117), SITE(77972), t122707, uint32_t(4)); }); });
(void)({ const Value t122709 = P15_58291; ({ const Value t122710[] = {({ const Value t122711[] = {TX(8311)}; call(G.run2_740, undefined, t122711, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122709, NM(128), SITE(77973), t122710, uint32_t(4)); }); });
(void)({ const Value t122712 = P15_58291; ({ const Value t122713[] = {({ const Value t122714[] = {TX(8312)}; call(G.half_737, undefined, t122714, uint32_t(1)); }), TX(70)}; invoke(t122712, NM(116), SITE(77974), t122713, uint32_t(2)); }); });
(void)({ const Value t122715 = P15_58291; ({ const Value t122716[] = {TX(8313), Value(1.2), TX(281)}; invoke(t122715, NM(117), SITE(77975), t122716, uint32_t(3)); }); });
(void)({ const Value t122717 = P15_58291; ({ const Value t122718[] = {({ const Value t122719[] = {TX(8314)}; call(G.shut_739, undefined, t122719, uint32_t(1)); }), TX(70)}; invoke(t122717, NM(116), SITE(77976), t122718, uint32_t(2)); }); });
(void)({ const Value t122720 = P15_58291; ({ const Value t122721[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t122720, NM(153), SITE(77977), t122721, uint32_t(5)); }); });
(void)({ const Value t122722 = P15_58291; ({ const Value t122723[] = {({ const Value t122724[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t122724, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t122722, NM(117), SITE(77978), t122723, uint32_t(4)); }); });
(void)({ const Value t122725 = P15_58291; ({ const Value t122726[] = {({ const Value t122727[] = {TX(8315)}; call(G.run2_740, undefined, t122727, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122725, NM(128), SITE(77979), t122726, uint32_t(4)); }); });
(void)({ const Value t122728 = P15_58291; ({ const Value t122729[] = {({ const Value t122730[] = {TX(8316)}; call(G.shut_739, undefined, t122730, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122728, NM(135), SITE(77980), t122729, uint32_t(4)); }); });
(void)({ const Value t122731 = P15_58291; ({ const Value t122732[] = {({ const Value t122733[] = {TX(8317)}; call(G.run2_740, undefined, t122733, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122731, NM(128), SITE(77981), t122732, uint32_t(4)); }); });
return undefined;
}
// draw 26447
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58403 = c[0]; 
Value c2_58404 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58405 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124075[] = {P15_58403, Value(4.0)}; call(G.stalks_751, undefined, t124075, uint32_t(2)); });
for (Walk t124076(listed({Value((-1.0)), Value(1.0)})); t124076.next();) { Value k_58408 = t124076.now();
{
(void)({ const Value t124077[] = {P15_58403, listed({listed({Value((num(k_58408) * 5.0)), Value((-1.2))}), listed({Value((num(k_58408) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58404}; call(G.spoke2_749, undefined, t124077, uint32_t(5)); });
(void)({ const Value t124078[] = {P15_58403, listed({listed({Value((num(k_58408) * 9.4)), Value((-3.6))}), listed({Value((num(k_58408) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58405}; call(G.spoke2_749, undefined, t124078, uint32_t(5)); });
}
}
(void)({ const Value t124079[] = {P15_58403, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58404}; call(G.spoke2_749, undefined, t124079, uint32_t(5)); });
(void)({ const Value t124080[] = {P15_58403, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58405}; call(G.spoke2_749, undefined, t124080, uint32_t(5)); });
(void)({ const Value t124081[] = {P15_58403, Value(18.6), Value(3.2), c2_58404}; call(G.rim_748, undefined, t124081, uint32_t(4)); });
Value h4_58406 = ({ const Value t124082[] = {TX(8583)}; call(G.shut_739, undefined, t124082, uint32_t(1)); });
(void)({ const Value t124083 = P15_58403; ({ const Value t124084[] = {h4_58406, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124083, NM(127), SITE(78421), t124084, uint32_t(4)); }); });
(void)({ const Value t124085 = P15_58403; ({ const Value t124086[] = {h4_58406, Value(0.4), TX(70), Value(0.7)}; invoke(t124085, NM(117), SITE(78422), t124086, uint32_t(4)); }); });
Value q2_58407 = ({ const Value t124087[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124087, uint32_t(5)); });
(void)({ const Value t124088 = P15_58403; ({ const Value t124089[] = {q2_58407, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124088, NM(116), SITE(78423), t124089, uint32_t(2)); }); });
(void)({ const Value t124090 = P15_58403; ({ const Value t124091[] = {q2_58407, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124090, NM(117), SITE(78424), t124091, uint32_t(4)); }); });
return undefined;
}
// rear 28633
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58897 = c[0]; 
Value D11_58898 = ({ const Value t127175[] = {G.B19_817}; call(G.sym_803, undefined, t127175, uint32_t(1)); });
(void)({ const Value t127176 = P15_58897; ({ const Value t127177[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127176, NM(150), SITE(79536), t127177, uint32_t(3)); }); });
(void)({ const Value t127178[] = {P15_58897, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127178, uint32_t(4)); });
(void)({ const Value t127179 = P15_58897; ({ const Value t127180[] = {TX(9108), TX(128)}; invoke(t127179, NM(116), SITE(79537), t127180, uint32_t(2)); }); });
(void)({ const Value t127181 = P15_58897; ({ const Value t127182[] = {D11_58898}; invoke(t127181, NM(116), SITE(79538), t127182, uint32_t(1)); }); });
(void)({ const Value t127183[] = {P15_58897, D11_58898, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127183, uint32_t(5)); });
(void)({ const Value t127184[] = {P15_58897, D11_58898, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127184, uint32_t(7)); });
(void)({ const Value t127185[] = {P15_58897, D11_58898, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127185, uint32_t(7)); });
Value W9_58899 = TX(9109);
(void)({ const Value t127186[] = {P15_58897, W9_58899, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127186, uint32_t(5)); });
(void)({ const Value t127187 = P15_58897; ({ const Value t127188[] = {W9_58899, Value(0.45), TX(123), Value(0.6)}; invoke(t127187, NM(117), SITE(79539), t127188, uint32_t(4)); }); });
(void)({ const Value t127189 = P15_58897; ({ const Value t127190[] = {({ const Value t127191[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127191, uint32_t(4)); }), TX(70)}; invoke(t127189, NM(116), SITE(79540), t127190, uint32_t(2)); }); });
(void)({ const Value t127192 = P15_58897; ({ const Value t127193[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127192, NM(117), SITE(79541), t127193, uint32_t(4)); }); });
(void)({ const Value t127194 = P15_58897; ({ const Value t127195[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127194, NM(117), SITE(79542), t127195, uint32_t(4)); }); });
(void)({ const Value t127196 = P15_58897; ({ const Value t127197[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127196, NM(117), SITE(79543), t127197, uint32_t(4)); }); });
(void)({ const Value t127198 = P15_58897; ({ const Value t127199[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127198, NM(128), SITE(79544), t127199, uint32_t(4)); }); });
(void)({ const Value t127200 = P15_58897; ({ const Value t127201[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127200, NM(128), SITE(79545), t127201, uint32_t(4)); }); });
(void)({ const Value t127202 = P15_58897; ({ const Value t127203[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127202, NM(135), SITE(79546), t127203, uint32_t(4)); }); });
Value H7_58900 = ({ const Value t127204[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127204, uint32_t(5)); });
(void)({ const Value t127205 = P15_58897; ({ const Value t127206[] = {H7_58900, TX(281), Value(0.7)}; invoke(t127205, NM(116), SITE(79547), t127206, uint32_t(3)); }); });
(void)({ const Value t127207 = P15_58897; ({ const Value t127208[] = {H7_58900, Value(0.4), TX(123), Value(0.7)}; invoke(t127207, NM(117), SITE(79548), t127208, uint32_t(4)); }); });
(void)({ const Value t127209 = P15_58897; ({ const Value t127210[] = {({ const Value t127211[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127211, uint32_t(5)); }), TX(70)}; invoke(t127209, NM(116), SITE(79549), t127210, uint32_t(2)); }); });
(void)({ const Value t127212 = P15_58897; ({ const Value t127213[] = {({ const Value t127214[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127214, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127212, NM(116), SITE(79550), t127213, uint32_t(3)); }); });
(void)({ const Value t127215 = P15_58897; ({ const Value t127216[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127215, NM(127), SITE(79551), t127216, uint32_t(4)); }); });
Value L5_58901 = TX(9118);
(void)({ const Value t127217 = P15_58897; ({ const Value t127218[] = {L5_58901, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127217, NM(129), SITE(79552), t127218, uint32_t(2)); }); });
(void)({ const Value t127219 = P15_58897; ({ const Value t127220[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127219, NM(133), SITE(79553), t127220, uint32_t(3)); }); });
(void)({ const Value t127221 = P15_58897; ({ const Value t127222[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127221, NM(133), SITE(79554), t127222, uint32_t(3)); }); });
(void)({ const Value t127223 = P15_58897; ({ const Value t127224[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127223, NM(133), SITE(79555), t127224, uint32_t(3)); }); });
(void)({ const Value t127225 = P15_58897; ({ const Value t127226[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127225, NM(129), SITE(79556), t127226, uint32_t(3)); }); });
for (Walk t127227(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127227.next();) { Value y_58905 = t127227.now();
(void)({ const Value t127228 = P15_58897; ({ const Value t127229[] = {glue({TX(89), Value(((less(y_58905, Value(80.0), 0) && less(y_58905, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_58905, TX(69), Value((79.6 - (Jmax(0.0, (num(y_58905) - 76.0)) * 0.45))), TX(1), y_58905}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127228, NM(128), SITE(79557), t127229, uint32_t(4)); }); });
}
(void)({ const Value t127230 = P15_58897; ({ const Value t127231[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127230, NM(128), SITE(79558), t127231, uint32_t(4)); }); });
(void)({ const Value t127232 = P15_58897; ({ const Value t127233[] = {L5_58901, Value(0.45), TX(123), Value(0.8)}; invoke(t127232, NM(128), SITE(79559), t127233, uint32_t(4)); }); });
(void)({ const Value t127234 = P15_58897; ({ const Value t127235[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127234, NM(128), SITE(79560), t127235, uint32_t(4)); }); });
Value S44_58902 = TX(9125);
(void)({ const Value t127236 = P15_58897; ({ const Value t127237[] = {S44_58902, TX(119)}; invoke(t127236, NM(129), SITE(79561), t127237, uint32_t(2)); }); });
(void)({ const Value t127238 = P15_58897; ({ const Value t127239[] = {S44_58902, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127238, NM(135), SITE(79562), t127239, uint32_t(4)); }); });
(void)({ const Value t127240 = P15_58897; ({ const Value t127241[] = {S44_58902, Value(0.4), TX(123), Value(0.8)}; invoke(t127240, NM(128), SITE(79563), t127241, uint32_t(4)); }); });
Value N8_58903 = TX(9126);
(void)({ const Value t127242 = P15_58897; ({ const Value t127243[] = {N8_58903, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t127242, NM(127), SITE(79564), t127243, uint32_t(4)); }); });
(void)({ const Value t127244 = P15_58897; ({ const Value t127245[] = {N8_58903, Value(0.35), TX(123), Value(0.4)}; invoke(t127244, NM(117), SITE(79565), t127245, uint32_t(4)); }); });
(void)({ const Value t127246 = P15_58897; ({ const Value t127247[] = {({ const Value t127248[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127248, uint32_t(5)); }), TX(70)}; invoke(t127246, NM(116), SITE(79566), t127247, uint32_t(2)); }); });
(void)({ const Value t127249 = P15_58897; ({ const Value t127250[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127249, NM(136), SITE(79567), t127250, uint32_t(4)); }); });
Value U2_58904 = ({ const Value t127251[] = {TX(9127)}; call(G.sym_803, undefined, t127251, uint32_t(1)); });
(void)({ const Value t127252 = P15_58897; ({ const Value t127253[] = {U2_58904, TX(119)}; invoke(t127252, NM(116), SITE(79568), t127253, uint32_t(2)); }); });
(void)({ const Value t127254 = P15_58897; ({ const Value t127255[] = {U2_58904, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127254, NM(127), SITE(79569), t127255, uint32_t(4)); }); });
(void)({ const Value t127256 = P15_58897; ({ const Value t127257[] = {TX(9128), TX(70)}; invoke(t127256, NM(116), SITE(79570), t127257, uint32_t(2)); }); });
return undefined;
}
// p 29104
Value f8881(Value r4_58991, double t_58992, double c2_58987, double s2_58988) { 
return glue({({ const Value t128008 = Value(((num(r4_58991) * c2_58987) - (t_58992 * s2_58988))); ({ const Value t128009[] = {Value(2.0)}; invoke(t128008, NM(437), SITE(79867), t128009, uint32_t(1)); }); }), TX(1), ({ const Value t128010 = Value(((num(r4_58991) * s2_58988) + (t_58992 * c2_58987))); ({ const Value t128011[] = {Value(2.0)}; invoke(t128010, NM(437), SITE(79868), t128011, uint32_t(1)); }); })});
}
// dash 31456
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59591 = c[0]; 
(void)({ const Value t132057[] = {P15_59591, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132057, uint32_t(5)); });
(void)({ const Value t132058 = P15_59591; ({ const Value t132059[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132058, NM(117), SITE(81455), t132059, uint32_t(4)); }); });
(void)({ const Value t132060 = P15_59591; ({ const Value t132061[] = {({ const Value t132062[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132062, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132060, NM(116), SITE(81456), t132061, uint32_t(2)); }); });
(void)({ const Value t132063 = P15_59591; ({ const Value t132064[] = {({ const Value t132065[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132065, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132063, NM(127), SITE(81457), t132064, uint32_t(4)); }); });
(void)({ const Value t132066 = P15_59591; ({ const Value t132067[] = {({ const Value t132068[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132068, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132066, NM(116), SITE(81458), t132067, uint32_t(2)); }); });
(void)({ const Value t132069 = P15_59591; ({ const Value t132070[] = {({ const Value t132071[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132071, uint32_t(3)); }), TX(70)}; invoke(t132069, NM(116), SITE(81459), t132070, uint32_t(2)); }); });
(void)({ const Value t132072 = P15_59591; ({ const Value t132073[] = {({ const Value t132074[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132074, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132072, NM(117), SITE(81460), t132073, uint32_t(4)); }); });
for (Walk t132075(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132075.next();) { Value y_59595 = t132075.now();
(void)({ const Value t132076 = P15_59591; ({ const Value t132077[] = {glue({TX(10111), y_59595, TX(10112), y_59595}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132076, NM(117), SITE(81461), t132077, uint32_t(4)); }); });
}
Value c2_59592 = TX(10113);
(void)({ const Value t132078 = P15_59591; ({ const Value t132079[] = {c2_59592, TX(70)}; invoke(t132078, NM(116), SITE(81462), t132079, uint32_t(2)); }); });
(void)({ const Value t132080 = P15_59591; ({ const Value t132081[] = {c2_59592, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132080, NM(117), SITE(81463), t132081, uint32_t(4)); }); });
(void)({ const Value t132082 = P15_59591; ({ const Value t132083[] = {c2_59592, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132082, NM(116), SITE(81464), t132083, uint32_t(2)); }); });
(void)({ const Value t132084 = P15_59591; ({ const Value t132085[] = {c2_59592, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132084, NM(127), SITE(81465), t132085, uint32_t(4)); }); });
(void)({ const Value t132086 = P15_59591; ({ const Value t132087[] = {c2_59592, Value(0.4), TX(70), Value(0.7)}; invoke(t132086, NM(117), SITE(81466), t132087, uint32_t(4)); }); });
for (Walk t132088(listed({Value((-10.6)), Value(10.6)})); t132088.next();) { Value x_59596 = t132088.now();
(void)({ const Value t132089 = P15_59591; ({ const Value t132090[] = {({ const Value t132091[] = {x_59596, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132091, uint32_t(3)); }), TX(70)}; invoke(t132089, NM(116), SITE(81467), t132090, uint32_t(2)); }); });
}
Value m3_59593 = TX(10114);
(void)({ const Value t132092 = P15_59591; ({ const Value t132093[] = {m3_59593, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132092, NM(116), SITE(81468), t132093, uint32_t(2)); }); });
(void)({ const Value t132094 = P15_59591; ({ const Value t132095[] = {m3_59593, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132094, NM(127), SITE(81469), t132095, uint32_t(4)); }); });
(void)({ const Value t132096 = P15_59591; ({ const Value t132097[] = {m3_59593, Value(0.45), TX(70), Value(0.7)}; invoke(t132096, NM(117), SITE(81470), t132097, uint32_t(4)); }); });
for (Walk t132098(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132098.next();) { const Value t132099 = listOf(t132098.now()); Value x_59597 = element(t132099, 0.0); Value y_59598 = element(t132099, 1.0);
{
(void)({ const Value t132100 = P15_59591; ({ const Value t132101[] = {({ const Value t132102[] = {x_59597, y_59598, Value(4.3)}; call(G.el_838, undefined, t132102, uint32_t(3)); }), TX(70)}; invoke(t132100, NM(116), SITE(81471), t132101, uint32_t(2)); }); });
(void)({ const Value t132103 = P15_59591; ({ const Value t132104[] = {({ const Value t132105[] = {x_59597, y_59598, Value(3.8)}; call(G.el_838, undefined, t132105, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132103, NM(116), SITE(81472), t132104, uint32_t(2)); }); });
(void)({ const Value t132106 = P15_59591; ({ const Value t132107[] = {({ const Value t132108[] = {x_59597, y_59598, Value(3.0)}; call(G.el_838, undefined, t132108, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132106, NM(116), SITE(81473), t132107, uint32_t(2)); }); });
}
}
Value l_59594 = TX(10115);
(void)({ const Value t132109 = P15_59591; ({ const Value t132110[] = {l_59594, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132109, NM(116), SITE(81474), t132110, uint32_t(2)); }); });
(void)({ const Value t132111 = P15_59591; ({ const Value t132112[] = {l_59594, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132111, NM(127), SITE(81475), t132112, uint32_t(4)); }); });
(void)({ const Value t132113 = P15_59591; ({ const Value t132114[] = {l_59594, Value(0.5), TX(70), Value(0.85)}; invoke(t132113, NM(117), SITE(81476), t132114, uint32_t(4)); }); });
(void)({ const Value t132115 = P15_59591; ({ const Value t132116[] = {({ const Value t132117[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132117, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132115, NM(116), SITE(81477), t132116, uint32_t(2)); }); });
(void)({ const Value t132118 = P15_59591; ({ const Value t132119[] = {({ const Value t132120[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132120, uint32_t(5)); }), TX(70)}; invoke(t132118, NM(116), SITE(81478), t132119, uint32_t(2)); }); });
(void)({ const Value t132121[] = {P15_59591, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132121, uint32_t(7)); });
(void)({ const Value t132122[] = {P15_59591, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132122, uint32_t(7)); });
(void)({ const Value t132123[] = {P15_59591, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132123, uint32_t(5)); });
return undefined;
}
// lens2 33163
Value w9051(const Call& c) { (void)c;     Value P15_60102 = c[0]; Value d_60103 = c[1]; Value y02_60104 = c[2]; Value y12_60105 = c[3]; 
return ({ const Value t134934 = P15_60102; ({ const Value t134935[] = {d_60103, y02_60104, y12_60105, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t134934, NM(135), SITE(82594), t134935, uint32_t(4)); }); });
}
// bonnet 34182
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60302 = c[0]; 
Value d_60303 = ({ const Value t136960[] = {TX(11043)}; call(G.shut_739, undefined, t136960, uint32_t(1)); });
(void)({ const Value t136961 = P15_60302; ({ const Value t136962[] = {d_60303}; invoke(t136961, NM(116), SITE(83277), t136962, uint32_t(1)); }); });
(void)({ const Value t136963 = P15_60302; ({ const Value t136964[] = {d_60303, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136963, NM(127), SITE(83278), t136964, uint32_t(4)); }); });
(void)({ const Value t136965 = P15_60302; ({ const Value t136966[] = {({ const Value t136967[] = {TX(11044)}; call(G.run2_740, undefined, t136967, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136965, NM(117), SITE(83279), t136966, uint32_t(4)); }); });
(void)({ const Value t136968 = P15_60302; ({ const Value t136969[] = {({ const Value t136970[] = {TX(11045)}; call(G.run2_740, undefined, t136970, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136968, NM(117), SITE(83280), t136969, uint32_t(4)); }); });
return undefined;
}
// draw 35207
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60695 = c[0]; Value L5_60696 = c[1]; Value X_60697 = c[2]; 
const Value t138859 = listOf(({ const Value t138858[] = {P15_60695, L5_60696, X_60697, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t138858, uint32_t(4)); })); Value x_60698 = element(t138859, 0.0); Value y_60699 = element(t138859, 1.0);
for (Walk t138860(listed({Value(1.0), Value((-1.0))})); t138860.next();) { Value s2_60700 = t138860.now();
(void)({ const Value t138861[] = {P15_60695, listed({listed({Value((num(s2_60700) * 15.6)), Value((num(y_60699) * 0.56))}), listed({Value((num(s2_60700) * 26.0)), Value((num(y_60699) * 0.84))}), listed({Value((num(s2_60700) * 5.0)), Value((num(y_60699) * 0.84))}), listed({Value((num(s2_60700) * 13.6)), Value((num(y_60699) * 0.56))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138861, uint32_t(3)); });
}
(void)({ const Value t138862[] = {P15_60695, listed({listed({Value((-7.0)), Value((num(y_60699) * 0.52))}), listed({Value(7.0), Value((num(y_60699) * 0.52))}), listed({Value(1.0), Value((num(y_60699) * 0.74))}), listed({Value((-1.0)), Value((num(y_60699) * 0.74))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138862, uint32_t(3)); });
(void)({ const Value t138863[] = {P15_60695, listed({listed({Value(15.0), Value((num(y_60699) * 0.08))}), listed({Value(42.0), Value((num(y_60699) * 0.08))}), listed({Value(42.0), Value((num(y_60699) * 0.19))}), listed({Value(15.0), Value((num(y_60699) * 0.19))})}), made(SHAPE(1483), {Value(1.7)})}; call(G.hole3_930, undefined, t138863, uint32_t(3)); });
(void)({ const Value t138864[] = {P15_60695, listed({listed({Value(42.0), Value((num(y_60699) * 0.905))}), listed({Value(66.0), Value((num(y_60699) * 0.905))}), listed({Value(66.0), Value((num(y_60699) * 0.955))}), listed({Value(42.0), Value((num(y_60699) * 0.955))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138864, uint32_t(3)); });
(void)({ const Value t138865[] = {P15_60695, Value((num(x_60698) * 0.55)), Value((num(y_60699) * 0.34)), Value((num(y_60699) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t138865, uint32_t(8)); });
for (Walk t138866(listed({Value(0.8)})); t138866.next();) { Value e_60701 = t138866.now();
{
(void)({ const Value t138867 = P15_60695; ({ const Value t138868[] = {({ const Value t138869[] = {Value(((num(x_60698) * num(e_60701)) - 2.0)), Value((num(y_60699) - 9.0)), Value(((num(x_60698) * num(e_60701)) + 2.0)), Value((num(y_60699) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t138869, uint32_t(5)); }), TX(116)}; invoke(t138867, NM(129), SITE(83935), t138868, uint32_t(2)); }); });
(void)({ const Value t138870 = P15_60695; ({ const Value t138871[] = {glue({TX(89), ({ const Value t138872[] = {Value(((num(x_60698) * num(e_60701)) - 1.4))}; call(G.N3_922, undefined, t138872, uint32_t(1)); }), TX(1), ({ const Value t138873[] = {Value((num(y_60699) - 7.0))}; call(G.N3_922, undefined, t138873, uint32_t(1)); }), TX(11322)}), Value(0.5), TX(70), Value(0.9)}; invoke(t138870, NM(128), SITE(83936), t138871, uint32_t(4)); }); });
}
}
(void)({ const Value t138874[] = {P15_60695, ({ const Value t138875[] = {Value((num(x_60698) * 0.8)), Value(0.0), Value((num(x_60698) * 0.78)), Value((num(y_60699) - 12.0))}; call(G.two3_935, undefined, t138875, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t138874, uint32_t(3)); });
return undefined;
}
// door 36366
Value w9287(const Call& c) { (void)c;     Value D11_61343 = c[0]; 
Value I2_61344 = TX(11426);
(void)({ const Value t140619 = D11_61343; ({ const Value t140620[] = {I2_61344, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140619, NM(116), SITE(84576), t140620, uint32_t(2)); }); });
(void)({ const Value t140621 = D11_61343; ({ const Value t140622[] = {I2_61344, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140621, NM(127), SITE(84577), t140622, uint32_t(2)); }); });
(void)({ const Value t140623 = D11_61343; ({ const Value t140624[] = {I2_61344, Value(0.45), TX(70), Value(0.8)}; invoke(t140623, NM(48), SITE(84578), t140624, uint32_t(4)); }); });
(void)({ const Value t140625 = D11_61343; ({ const Value t140626[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140625, NM(116), SITE(84579), t140626, uint32_t(2)); }); });
for (Walk t140627(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140627.next();) { const Value t140628 = listOf(t140627.now()); Value b_61345 = element(t140628, 0.0); Value h4_61346 = element(t140628, 1.0);
{
(void)({ const Value t140629 = D11_61343; ({ const Value t140630[] = {({ const Value t140631 = D11_61343; ({ const Value t140632[] = {b_61345, h4_61346, add(b_61345, Value(2.6)), add(h4_61346, Value(3.0)), Value(0.5)}; invoke(t140631, NM(476), SITE(84580), t140632, uint32_t(5)); }); }), TX(70)}; invoke(t140629, NM(116), SITE(84581), t140630, uint32_t(2)); }); });
(void)({ const Value t140633 = D11_61343; ({ const Value t140634[] = {({ const Value t140635 = D11_61343; ({ const Value t140636[] = {b_61345, h4_61346, add(b_61345, Value(2.6)), add(h4_61346, Value(3.0)), Value(0.5)}; invoke(t140635, NM(476), SITE(84582), t140636, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140633, NM(48), SITE(84583), t140634, uint32_t(4)); }); });
}
}
(void)({ const Value t140637 = D11_61343; ({ const Value t140638[] = {({ const Value t140639 = D11_61343; ({ const Value t140640[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140639, NM(476), SITE(84584), t140640, uint32_t(5)); }); }), TX(152)}; invoke(t140637, NM(116), SITE(84585), t140638, uint32_t(2)); }); });
(void)({ const Value t140641 = D11_61343; ({ const Value t140642[] = {({ const Value t140643 = D11_61343; ({ const Value t140644[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140643, NM(476), SITE(84586), t140644, uint32_t(5)); }); }), TX(70)}; invoke(t140641, NM(116), SITE(84587), t140642, uint32_t(2)); }); });
(void)({ const Value t140645 = D11_61343; ({ const Value t140646[] = {({ const Value t140647 = D11_61343; ({ const Value t140648[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140647, NM(476), SITE(84588), t140648, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140645, NM(116), SITE(84589), t140646, uint32_t(4)); }); });
(void)({ const Value t140649 = D11_61343; ({ const Value t140650[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t140649, NM(117), SITE(84590), t140650, uint32_t(5)); }); });
(void)({ const Value t140651 = D11_61343; ({ const Value t140652[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140651, NM(116), SITE(84591), t140652, uint32_t(4)); }); });
return undefined;
}
// door 36931
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61457 = c[0]; 
(void)({ const Value t141339 = D11_61457; ({ const Value t141340[] = {TX(11527), Value(0.9), TX(116), Value(0.95)}; invoke(t141339, NM(117), SITE(84920), t141340, uint32_t(4)); }); });
(void)({ const Value t141341 = D11_61457; ({ const Value t141342[] = {TX(11528), Value(0.3), TX(70), Value(0.7)}; invoke(t141341, NM(117), SITE(84921), t141342, uint32_t(4)); }); });
(void)({ const Value t141343 = D11_61457; ({ const Value t141344[] = {TX(11529), Value(0.8), TX(116), Value(0.9)}; invoke(t141343, NM(117), SITE(84922), t141344, uint32_t(4)); }); });
(void)({ const Value t141345 = D11_61457; ({ const Value t141346[] = {TX(11530), Value(0.3), TX(70), Value(0.7)}; invoke(t141345, NM(117), SITE(84923), t141346, uint32_t(4)); }); });
(void)({ const Value t141347 = D11_61457; ({ const Value t141348[] = {({ const Value t141349 = D11_61457; ({ const Value t141350[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141349, NM(15), SITE(84924), t141350, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141347, NM(116), SITE(84925), t141348, uint32_t(4)); }); });
(void)({ const Value t141351 = D11_61457; ({ const Value t141352[] = {TX(11531), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141351, NM(117), SITE(84926), t141352, uint32_t(5)); }); });
(void)({ const Value t141353 = D11_61457; ({ const Value t141354[] = {TX(11532), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141353, NM(117), SITE(84927), t141354, uint32_t(5)); }); });
(void)({ const Value t141355[] = {D11_61457, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141355, uint32_t(6)); });
(void)({ const Value t141356 = D11_61457; ({ const Value t141357[] = {TX(11533), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141356, NM(116), SITE(84928), t141357, uint32_t(4)); }); });
(void)({ const Value t141358 = D11_61457; ({ const Value t141359[] = {TX(11534), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141358, NM(117), SITE(84929), t141359, uint32_t(5)); }); });
return undefined;
}
// clip 38318
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61785 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142215 = get(G.P_1053, NM(121), SITE(85430)); ({ const Value t142216[] = {self, l_61785}; invoke(t142215, NM(547), SITE(85431), t142216, uint32_t(2)); }); });
return undefined;
}
// function 38570
Value w9453(const Call& c) { (void)c;   const double a2_61885 = num(c.fn->held_()[0]); const double b_61886 = num(c.fn->held_()[1]);  Value s2_61888 = c[0]; 
return Value((less(s2_61888, Value((a2_61885 - 14.0)), 1) && less(s2_61888, Value((b_61886 + 14.0)), 0)));
}
// hi 40817
Value f9619(double X_62792, Value dx_62747, Value i0_62744, Value N8_62745, Value Y_62749) { Globals& G = *now_; 
Value u_62793 = ({ const Value t144240[] = {Value(((X_62792 / num(dx_62747)) - num(i0_62744))), Value(0.0), Value((num(N8_62745) - 1.001))}; call(G.clamp4_264, undefined, t144240, uint32_t(3)); }); double j_62794 = double(i32(num(u_62793)) | i32(0.0));
return ({ const Value t144241[] = {element(Y_62749, j_62794), element(Y_62749, (j_62794 + 1.0)), Value((num(u_62793) - j_62794))}; call(G.mix3_265, undefined, t144241, uint32_t(3)); });
}
// draw 41237
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62963 = c[0]; Value r4_62964 = c[1]; Value s2_62965 = c[2]; 
Value q2_62966 = (less(({ const Value t144579[] = {Value(1.0)}; call(r4_62964, undefined, t144579, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62967 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144580 = P15_62963; ({ const Value t144581[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62966}; invoke(t144580, NM(476), SITE(87113), t144581, uint32_t(5)); }); });
(void)({ const Value t144582 = P15_62963; ({ const Value t144583[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144584 = P15_62963; ({ const Value t144585[] = {G.TILE2_1216}; invoke(t144584, NM(565), SITE(87114), t144585, uint32_t(1)); }); })}; invoke(t144582, NM(562), SITE(87115), t144583, uint32_t(2)); }); });
(void)({ const Value t144586[] = {P15_62963, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62965, Value(0.3)}; call(G.win_1219, undefined, t144586, uint32_t(9)); });
(void)({ const Value t144587 = P15_62963; ({ const Value t144588[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62966}; invoke(t144587, NM(476), SITE(87116), t144588, uint32_t(5)); }); });
(void)({ const Value t144589 = P15_62963; ({ const Value t144590[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62966}; invoke(t144589, NM(562), SITE(87117), t144590, uint32_t(2)); }); });
(void)({ const Value t144591 = P15_62963; ({ const Value t144592[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1225}; invoke(t144591, NM(349), SITE(87118), t144592, uint32_t(4)); }); });
(void)({ const Value t144593 = P15_62963; ({ const Value t144594[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144593, NM(476), SITE(87119), t144594, uint32_t(5)); }); });
(void)({ const Value t144595[] = {P15_62963, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62965, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144595, uint32_t(9)); });
for (Walk t144596(listed({Value(0.0), Value(19.0)})); t144596.next();) { Value a2_62968 = t144596.now();
{
(void)({ const Value t144597 = P15_62963; ({ const Value t144598[] = {a2_62968, Value((-2.0)), Value(7.6), Value(34.0), q2_62966}; invoke(t144597, NM(476), SITE(87120), t144598, uint32_t(5)); }); });
for (Walk t144599(listed({Value(11.0), Value(22.0), Value(31.0)})); t144599.next();) { Value b_62969 = t144599.now();
(void)({ const Value t144600 = P15_62963; ({ const Value t144601[] = {Value((num(a2_62968) - 0.3)), b_62969, Value(8.2), Value(0.8), w_62967}; invoke(t144600, NM(476), SITE(87121), t144601, uint32_t(5)); }); });
}
(void)({ const Value t144602[] = {P15_62963, add(a2_62968, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62965, a2_62968), Value(0.2)}; call(G.win_1219, undefined, t144602, uint32_t(9)); });
(void)({ const Value t144603[] = {P15_62963, add(a2_62968, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62965, a2_62968), Value(1.0)), Value(0.2)}; call(G.win_1219, undefined, t144603, uint32_t(9)); });
(void)({ const Value t144604[] = {P15_62963, add(a2_62968, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1221, undefined, t144604, uint32_t(4)); });
(void)({ const Value t144605[] = {P15_62963, a2_62968, Value(32.0), Value(7.6), G.COPPER_1214}; call(G.onion_1223, undefined, t144605, uint32_t(5)); });
}
}
return undefined;
}
// function 41636
Value w9685(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_63122 = c.fn->held_()[0];  Value K2_63123 = c[0]; Value n3_63124 = c[1]; Value z_63125 = c[2]; Value i0_63126 = c[3]; Value N8_63127 = c[4]; Value x02_63128 = c[5]; Value dx_63129 = c[6]; Value SP_63130 = c[7]; Value Y_63131 = c[8]; 
(void)({ const Value t144996[] = {K2_63123, n3_63124, z_63125, i0_63126, N8_63127, x02_63128, dx_63129, SP_63130, Y_63131}; call(first4_63122, undefined, t144996, uint32_t(9)); });
Value A3_63132 = ({ Value t144997 = get(K2_63123, NM(646), SITE(87366)); element(t144997, get(K2_63123, NM(647), SITE(87367))); }); Value B14_63133 = ({ Value t144998 = get(K2_63123, NM(646), SITE(87368)); element(t144998, get(K2_63123, NM(649), SITE(87369))); });
if (!truthy(({ const Value t145001 = ({ const Value t145000 = ({ const Value t144999 = get(A3_63132, NM(2915), SITE(87370)); truthy(t144999) ? t144999 : get(B14_63133, NM(2915), SITE(87371)); }); truthy(t145000) ? t145000 : get(A3_63132, NM(2916), SITE(87372)); }); truthy(t145001) ? t145001 : get(B14_63133, NM(2916), SITE(87373)); }))) {
return undefined;
}
Value q2_63134 = Value(function(w9686, "q2", 1, {}, 2));
if (truthy(({ const Value t145002 = get(A3_63132, NM(2916), SITE(87374)); truthy(t145002) ? t145002 : get(B14_63133, NM(2916), SITE(87375)); }))) {
{
if ((equal(z_63125, Value(480.0)) || equal(z_63125, Value(260.0)))) {
(void)f512(K2_63123, made(SHAPE(1527), {Value((equal(z_63125, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9687, "sure", 1, {K2_63123, z_63125}, 2)), add(Value(90.0), z_63125), Value(112.0), Value(true), Value(function(w9688, "has", 1, {}, 2)), G.blocks_1251}));
}
if ((!truthy(get(A3_63132, NM(2915), SITE(87376))) && !truthy(get(B14_63133, NM(2915), SITE(87377))))) {
return undefined;
}
}
}
if ((equal(z_63125, Value(900.0)) || equal(z_63125, Value(480.0)))) {
(void)f512(K2_63123, made(SHAPE(1527), {Value((equal(z_63125, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9689, "sure", 1, {K2_63123, z_63125}, 2)), add(Value(90.0), z_63125), Value(112.0), Value(true), q2_63134, G.blocks_1251}));
}
if (equal(z_63125, Value(150.0))) {
(void)f512(K2_63123, made(SHAPE(512), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_63134, G.oldfront_1250}));
}
if (equal(z_63125, Value(53.0))) {
(void)f512(K2_63123, made(SHAPE(1528), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_63134, G.promenade_1252}));
}
return undefined;
}
// wet 41649
Value w9690(const Call& c) { (void)c;     Value K2_63139 = c[0]; 
return ({ const Value t145007 = get(({ Value t145005 = get(K2_63139, NM(646), SITE(87380)); element(t145005, get(K2_63139, NM(647), SITE(87381))); }), NM(701), SITE(87382)); truthy(t145007) ? t145007 : get(({ Value t145006 = get(K2_63139, NM(646), SITE(87383)); element(t145006, get(K2_63139, NM(649), SITE(87384))); }), NM(701), SITE(87385)); });
}
// function 41675
Value w9695(const Call& c) { (void)c;   const Value K2_63163 = c.fn->held_()[0]; const Value z_63165 = c.fn->held_()[1];  Value X1_63168 = c[0]; 
return ({ const Value t145078 = get(K2_63163, NM(104), SITE(87422)); ({ const Value t145079[] = {X1_63168, z_63165}; invoke(t145078, NM(81), SITE(87423), t145079, uint32_t(2)); }); });
}
// function 42203
Value w9770(const Call& c) { (void)c;   const Value S44_63457 = c.fn->held_()[0];  Value x_63473 = c[0]; 
return listed({x_63473, ({ const Value t145882 = S44_63457; ({ const Value t145883[] = {x_63473, ({ const Value t145884 = S44_63457; ({ const Value t145885[] = {x_63473}; invoke(t145884, NM(450), SITE(87960), t145885, uint32_t(1)); }); })}; invoke(t145882, NM(140), SITE(87961), t145883, uint32_t(2)); }); })});
}
// P15 43179
Value f9876(double t_64038, Value z_64032, double z2_64034, Value i_64027, double up6_64033, Value K2_64026, double w_64035) { Globals& G = *now_; 
Value Z7_64039 = ({ const Value t147409[] = {z_64032, Value(z2_64034), Value(t_64038)}; call(G.mix3_265, undefined, t147409, uint32_t(3)); }); Value X_64040 = ({ Value t147410 = add(get(i_64027, NM(103), SITE(88936)), Value(((up6_64033 * 150.0) * t_64038))); add(t147410, Value(((26.0 * std::sin(num(add(Value((t_64038 * 7.0)), get(i_64027, NM(492), SITE(88937)))))) * t_64038))); });
return listed({({ const Value t147411 = K2_64026; ({ const Value t147412[] = {X_64040, Z7_64039}; invoke(t147411, NM(592), SITE(88938), t147412, uint32_t(2)); }); }), ({ const Value t147413 = K2_64026; ({ const Value t147414[] = {add(({ const Value t147415 = get(K2_64026, NM(104), SITE(88939)); ({ const Value t147416[] = {X_64040, Z7_64039}; invoke(t147415, NM(81), SITE(88940), t147416, uint32_t(2)); }); }), Value(1.0)), Z7_64039}; invoke(t147413, NM(593), SITE(88941), t147414, uint32_t(2)); }); }), Value((({ double t147417 = (w_64035 * num(get(K2_64026, NM(116), SITE(88942)))); (t147417 / num(add(Z7_64039, get(K2_64026, NM(587), SITE(88943))))); }) * (0.7 + (0.3 * std::cos((t_64038 * 5.0))))))});
}
// dam 43351
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64141 = c[0]; Value i_64142 = c[1]; Value T6_64143 = c[2]; 
const Value t147631 = K2_64141; needObject(t147631); Value c2_64144 = get(t147631, NM(186), SITE(89080)); Value css12_64145 = get(t147631, NM(555), SITE(89081)); Value L5_64146 = get(t147631, NM(207), SITE(89082)); const Value t147632 = T6_64143; needObject(t147632); Value m3_64147 = get(t147632, NM(302), SITE(89083)); Value X_64148 = get(t147632, NM(477), SITE(89084)); Value y_64149 = get(t147632, NM(8), SITE(89085)); double w_64150 = (95.0 + (60.0 * num(({ const Value t147633 = T6_64143; ({ const Value t147634[] = {Value(1.0)}; invoke(t147633, NM(61), SITE(89086), t147634, uint32_t(1)); }); })))); double h4_64151 = 62.0; double top3_64152 = (num(y_64149) - (h4_64151 * num(m3_64147)));

(void)({ const Value t147635 = c2_64144; invoke(t147635, NM(119), SITE(89087), nullptr, uint32_t(0)); });
(void)({ const Value t147636 = c2_64144; ({ const Value t147637[] = {Value((num(X_64148) - (w_64150 * num(m3_64147)))), Value(top3_64152)}; invoke(t147636, NM(326), SITE(89088), t147637, uint32_t(2)); }); });
(void)({ const Value t147638 = c2_64144; ({ const Value t147639[] = {X_64148, Value((top3_64152 + (5.0 * num(m3_64147)))), add(X_64148, Value((w_64150 * num(m3_64147)))), Value(top3_64152)}; invoke(t147638, NM(327), SITE(89089), t147639, uint32_t(4)); }); });
(void)({ const Value t147640 = c2_64144; ({ const Value t147641[] = {add(X_64148, Value(((w_64150 * 0.6) * num(m3_64147)))), add(y_64149, Value((6.0 * num(m3_64147))))}; invoke(t147640, NM(276), SITE(89090), t147641, uint32_t(2)); }); });
(void)({ const Value t147642 = c2_64144; ({ const Value t147643[] = {Value((num(X_64148) - ((w_64150 * 0.6) * num(m3_64147)))), add(y_64149, Value((6.0 * num(m3_64147))))}; invoke(t147642, NM(276), SITE(89091), t147643, uint32_t(2)); }); });
(void)({ const Value t147644 = c2_64144; invoke(t147644, NM(277), SITE(89092), nullptr, uint32_t(0)); });
(void)({ const Value t147647 = ({ const Value t147645 = T6_64143; ({ const Value t147646[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147645, NM(559), SITE(89093), t147646, uint32_t(1)); }); }); set(c2_64144, NM(27), t147647, SITE(89094)); t147647; });
(void)({ const Value t147648 = c2_64144; invoke(t147648, NM(204), SITE(89095), nullptr, uint32_t(0)); });
(void)({ const Value t147649 = get(T6_64143, NM(49), SITE(89096)); set(c2_64144, NM(289), t147649, SITE(89097)); t147649; });
(void)({ const double t147650 = 0.8; set(c2_64144, NM(290), Value(t147650), SITE(89098)); t147650; });
(void)({ const Value t147651 = c2_64144; invoke(t147651, NM(291), SITE(89099), nullptr, uint32_t(0)); });
(void)({ const Value t147652 = c2_64144; invoke(t147652, NM(35), SITE(89100), nullptr, uint32_t(0)); });
(void)({ const double t147653 = 0.3; set(c2_64144, NM(30), Value(t147653), SITE(89101)); t147653; });
(void)({ const Value t147654 = c2_64144; invoke(t147654, NM(119), SITE(89102), nullptr, uint32_t(0)); });
{ double e_64158 = (-5.0);
for (; (e_64158 <= 5.0); (e_64158 = (e_64158 + 1.0))) {
{
(void)({ const Value t147656 = c2_64144; ({ const Value t147657[] = {add(X_64148, Value((((e_64158 * w_64150) * 0.17) * num(m3_64147)))), Value((top3_64152 + (3.0 * num(m3_64147))))}; invoke(t147656, NM(326), SITE(89103), t147657, uint32_t(2)); }); });
(void)({ const Value t147658 = c2_64144; ({ const Value t147659[] = {add(X_64148, Value((((e_64158 * w_64150) * 0.11) * num(m3_64147)))), add(y_64149, Value((4.0 * num(m3_64147))))}; invoke(t147658, NM(276), SITE(89104), t147659, uint32_t(2)); }); });
}
} }
(void)({ const Value t147660 = c2_64144; invoke(t147660, NM(291), SITE(89105), nullptr, uint32_t(0)); });
(void)({ const Value t147661 = c2_64144; invoke(t147661, NM(40), SITE(89106), nullptr, uint32_t(0)); });
(void)({ const Value t147665 = ({ const Value t147662[] = {({ const Value t147663 = K2_64141; ({ const Value t147664[] = {get(L5_64146, NM(579), SITE(89107)), G.WHITE6_1339, Value((0.3 + (0.5 * num(get(L5_64146, NM(576), SITE(89108))))))}; invoke(t147663, NM(556), SITE(89109), t147664, uint32_t(3)); }); }), Value(0.75)}; call(css12_64145, undefined, t147662, uint32_t(2)); }); set(c2_64144, NM(27), t147665, SITE(89110)); t147665; });
if (less(({ const Value t147666 = T6_64143; ({ const Value t147667[] = {Value(2.0)}; invoke(t147666, NM(61), SITE(89111), t147667, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147668 = c2_64144; ({ const Value t147669[] = {Value((num(X_64148) - 1.0)), Value((top3_64152 + (3.0 * num(m3_64147)))), Value(2.2), Value((h4_64151 * num(m3_64147)))}; invoke(t147668, NM(46), SITE(89112), t147669, uint32_t(4)); }); });
}
(void)f9894((-1.0), c2_64144, X_64148, w_64150, m3_64147, y_64149, h4_64151, top3_64152, i_64142, K2_64141, L5_64146, T6_64143, css12_64145);
(void)f9894(1.0, c2_64144, X_64148, w_64150, m3_64147, y_64149, h4_64151, top3_64152, i_64142, K2_64141, L5_64146, T6_64143, css12_64145);
{ double e_64159 = (-6.0);
for (; (e_64159 <= 6.0); (e_64159 = (e_64159 + 1.0))) {
{
Value a2_64160 = ({ const Value t147671 = L5_64146; ({ const Value t147672[] = {Value(((e_64159 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147671, NM(220), SITE(89113), t147672, uint32_t(4)); }); });
if (less(a2_64160, Value(0.01), 1)) {
(void)({ const Value t147674 = ({ const Value t147673[] = {G.WARM7_1340, Value((0.8 * num(a2_64160)))}; call(css12_64145, undefined, t147673, uint32_t(2)); }); set(c2_64144, NM(27), t147674, SITE(89114)); t147674; });
(void)({ const Value t147675 = c2_64144; ({ const Value t147676[] = {add(X_64148, Value((((e_64159 * w_64150) * 0.15) * num(m3_64147)))), Value((top3_64152 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147675, NM(46), SITE(89115), t147676, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 46629
Value w10105(const Call& c) { (void)c;   const double mid6_65743 = num(c.fn->held_()[0]);  Value e_65744 = c[0]; 
return add(Value(mid6_65743), e_65744);
}
// species 46950
Value w10135(const Call& c) { (void)c;     Value r4_65821 = c[0]; 
return (less(r4_65821, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65821, Value(0.85), 0) ? listed({TX(537), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// two5 49438
Value w10270(const Call& c) { (void)c;     Value o_66479 = c[0]; 
return Value((truthy(get(o_66479, NM(1510), SITE(93231))) ? (((equal(get(o_66479, NM(152), SITE(93224)), Value(12.0)) || equal(get(o_66479, NM(152), SITE(93225)), Value(13.0))) || equal(get(o_66479, NM(152), SITE(93226)), Value(14.0))) || equal(get(o_66479, NM(152), SITE(93227)), Value(20.0))) : ((equal(get(o_66479, NM(152), SITE(93228)), TX(259)) || equal(get(o_66479, NM(152), SITE(93229)), TX(1614))) || equal(get(o_66479, NM(152), SITE(93230)), TX(2164)))));
}
// function 49759
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value J4_66519 = c[0]; 
return made(SHAPE(1604), {J4_66519, ({ const Value t154117[] = {J4_66519, made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t154117, uint32_t(2)); })});
}
// P3 49907
Value w10310(const Call& c) { Globals& G = *now_; (void)c;     Value t_66582 = c[0]; 
return (G.DOM_1580 ? ({ const Value t154229[] = {t_66582}; construct(global(NM(274), SITE(93309)), t154229, uint32_t(1)); }) : t_66582);
}
// do 50786
Value w10363(const Call& c) { (void)c;   const double n3_66740 = num(c.fn->held_()[0]); const Value T6_66736 = c.fn->held_()[1];  Value q2_66744 = c[0]; 
(void)({ const double t154670 = n3_66740; set(q2_66744, NM(2958), Value(t154670), SITE(93676)); t154670; });
(void)({ const double t154671 = 0.0; set(q2_66744, NM(2959), Value(t154671), SITE(93677)); t154671; });
if (truthy(({ const Value t154675 = ({ const Value t154672 = get(T6_66736, NM(346), SITE(93678)); !truthy(t154672) ? t154672 : Value(equal(get(q2_66744, NM(776), SITE(93679)), Value(0.0))); }); !truthy(t154675) ? t154675 : Value(!truthy(get(({ const Value t154673 = get(T6_66736, NM(474), SITE(93680)); ({ const Value t154674[] = {get(q2_66744, NM(103), SITE(93681))}; invoke(t154673, NM(81), SITE(93682), t154674, uint32_t(1)); }); }), NM(720), SITE(93683)))); }))) {
(void)({ const double t154676 = n3_66740; set(q2_66744, NM(2454), Value(t154676), SITE(93684)); t154676; });
}
return undefined;
}
// function 52616
Value w10523(const Call& c) { (void)c;   const Value o_67532 = c.fn->held_()[0];  Value a2_67540 = c[0]; Value b_67541 = c[1]; 
return Value(({ double t156648 = std::fabs(({ Value t156646 = get(a2_67540, NM(103), SITE(95727)); (num(t156646) - num(get(o_67532, NM(103), SITE(95728)))); })); (t156648 - std::fabs(({ Value t156647 = get(b_67541, NM(103), SITE(95729)); (num(t156647) - num(get(o_67532, NM(103), SITE(95730)))); }))); }));
}
// stays_ 52827
Value w10546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67666 = get(self, NM(790), SITE(95952)); Value m3_67667 = ({ const Value t156887 = self; ({ const Value t156888[] = {get(T6_67666, NM(103), SITE(95953)), get(T6_67666, NM(296), SITE(95954))}; invoke(t156887, NM(1892), SITE(95955), t156888, uint32_t(2)); }); }); Value w_67668 = ({ const Value t156889 = self; ({ const Value t156890[] = {get(T6_67666, NM(103), SITE(95956)), get(T6_67666, NM(296), SITE(95957))}; invoke(t156889, NM(640), SITE(95958), t156890, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(95959)), null) && !({ Value t156891 = get(T6_67666, NM(143), SITE(95960)); less(t156891, Value((num(get(self, NM(126), SITE(95961))) - 0.5)), 1); })) || less(w_67668, Value(G.SLIM_1712), 0)) || ({ Value t156897 = get(T6_67666, NM(143), SITE(95962)); less(t156897, Value(({ double t156896 = (num(add(({ const Value t156895 = ({ Value t156893; t156893 = ({ const Value t156894 = get(self, NM(806), SITE(95963)); if (t156894.none()) goto L156892; get(t156894, NM(126), SITE(95964)); }); L156892: t156893; }); !t156895.none() ? t156895 : get(self, NM(126), SITE(95965)); }), m3_67667)) - 1.0); (t156896 + (num(w_67668) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t156898 = (num(m3_67667) - 1.0); set(self, NM(152), Value(t156898), SITE(95966)); t156898; });
(void)({ const Value t156899 = w_67668; set(self, NM(62), t156899, SITE(95967)); t156899; });
return Value(({ const bool t156900 = true; set(self, NM(3009), Value(t156900), SITE(95968)); t156900; }));
}
// beside 53077
Value w10565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67763 = c[0]; Value s2_67764 = c[1]; Value v_67765 = c[2]; Value N8_67766 = c[3]; Value x_67767 = c[4]; 
(void)({ const Value t157174 = self; ({ const Value t157175[] = {s2_67764, v_67765, N8_67766}; invoke(t157174, NM(695), SITE(96261), t157175, uint32_t(3)); }); });
(void)({ const Value t157176 = x_67767; set(self, NM(2993), t157176, SITE(96262)); t157176; });
(void)({ const Value t157177 = self; invoke(t157177, NM(142), SITE(96263), nullptr, uint32_t(0)); });
(void)({ const Value t157178 = self; ({ const Value t157179[] = {dt_67763, s2_67764, v_67765, N8_67766, ({ const Value t157180 = self; ({ const Value t157181[] = {x_67767}; invoke(t157180, NM(8), SITE(96264), t157181, uint32_t(1)); }); })}; invoke(t157178, NM(3034), SITE(96265), t157179, uint32_t(5)); }); });
return undefined;
}
// kin2 54095
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value what_68250 = c[0]; Value l_68251 = restArgs(c, 1); 
for (Walk t158763(l_68251); t158763.next();) { Value k_68252 = t158763.now();
(void)({ const Value t158764 = what_68250; put(G.KIN_1731, k_68252, t158764); t158764; });
}
return undefined;
}
// toned 55906
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_68853 = c[0]; 
return (G.l__1796 = ({ const Value t160888 = G.WARM8_1789; ({ const Value t160889[] = {Value(function(w10729, "", 2, {tint4_68853}, 2))}; invoke(t160888, NM(16), SITE(100560), t160889, uint32_t(1)); }); }));
}
// phone 56555
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value t_69449 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t161974[] = {Value((num(t_69449) * 7.0))}; call(G.sin3_1842, undefined, t161974, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// call 56556
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value t_69450 = c[0]; 
return made(SHAPE(1698), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t161975[] = {Value(0.0), ({ const Value t161976[] = {Value((num(t_69450) * 1.3))}; call(G.sin3_1842, undefined, t161976, uint32_t(1)); })}; call(G.max3_1845, undefined, t161975, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t161977[] = {Value((num(t_69450) * 0.6))}; call(G.sin3_1842, undefined, t161977, uint32_t(1)); })))), Value(0.03)});
}
// point 56559
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value t_69453 = c[0]; 
return made(SHAPE(160), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t161989[] = {Value((num(t_69453) * 3.0))}; call(G.sin3_1842, undefined, t161989, uint32_t(1)); })))))}), G.E_1856});
}
// cry 56670
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value t_69524 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t162118[] = {Value((num(t_69524) * 8.0))}; call(G.sin3_1842, undefined, t162118, uint32_t(1)); }))))), Value(0.35)});
}
// overone 56755
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value t_69585 = c[0]; 
return made(SHAPE(1694), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t162212[] = {Value((num(t_69585) * 5.0))}; call(G.sin3_1842, undefined, t162212, uint32_t(1)); }))))), Value(0.47)}), G.E_1856, Value((-0.4))});
}
// constructor 60820
Value w11057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69901 = c[0]; Value land2_69902 = c[1]; 
(void)({ const Value t162725 = w_69901; set(self, NM(4), t162725, SITE(101279)); t162725; });
(void)({ const Value t162726 = land2_69902; set(self, NM(104), t162726, SITE(101280)); t162726; });
(void)({ const bool t162727 = (equal(get(get(w_69901, NM(104), SITE(101281)), NM(80), SITE(101282)), TX(191)) && !truthy(get(w_69901, NM(482), SITE(101283)))); set(self, NM(606), Value(t162727), SITE(101284)); t162727; });
(void)({ const Value t162728 = listed({construct(global(NM(679), SITE(101285)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101286)), nullptr, uint32_t(0))}); set(self, NM(329), t162728, SITE(101287)); t162728; });
(void)({ const Value t162729 = listed({construct(global(NM(679), SITE(101288)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101289)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101290)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101291)), nullptr, uint32_t(0))}); set(self, NM(365), t162729, SITE(101292)); t162729; });
(void)({ const Value t162730 = (truthy(get(self, NM(606), SITE(101294))) ? construct(global(NM(306), SITE(101293)), nullptr, uint32_t(0)) : G.WHEELS_1984); set(self, NM(1555), t162730, SITE(101295)); t162730; });
return self;
}
// verge 61088
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value d_70126 = c[0]; 
return ({ const Value t163212[] = {d_70126, Value(G.SIDE4_2001)}; call(G.edge3_2009, undefined, t163212, uint32_t(2)); });
}
// function 61290
Value w11132(const Call& c) { (void)c;     Value a2_70213 = c[0]; Value b_70214 = c[1]; 
return Value(({ Value t163402 = element(b_70214, 1.0); (num(t163402) - num(element(a2_70213, 1.0))); }));
}
// N0 61527
bool f11168(Value S44_70294) { 
return less(get(get(S44_70294, NM(219), SITE(102062)), NM(65), SITE(102063)), Value(0.6), 1);
}
// stream 62220
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70531 = c[0]; Value i_70532 = c[1]; Value B14_70533 = c[2]; Value T6_70534 = c[3]; 
Value P15_70535 = get(T6_70534, NM(876), SITE(102478)); const Value t164497 = K2_70531; needObject(t164497); Value L5_70536 = get(t164497, NM(207), SITE(102479)); Value cream_70537 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70538 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70539 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t164498 = B14_70533; ({ const Value t164499[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t164500[] = {({ const Value t164501 = cream_70537; ({ const Value t164502[] = {Value(function(w11208, "", 1, {}, 2))}; invoke(t164501, NM(16), SITE(102480), t164502, uint32_t(1)); }); })}; call(P15_70535, undefined, t164500, uint32_t(1)); })}; invoke(t164498, NM(120), SITE(102481), t164499, uint32_t(5)); }); });
(void)({ const Value t164503 = B14_70533; ({ const Value t164504[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t164505[] = {sea_70538}; call(P15_70535, undefined, t164505, uint32_t(1)); })}; invoke(t164503, NM(120), SITE(102482), t164504, uint32_t(5)); }); });
(void)({ const Value t164506 = B14_70533; ({ const Value t164507[] = {({ const Value t164508[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2067, undefined, t164508, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t164506, NM(210), SITE(102483), t164507, uint32_t(3)); }); });
(void)({ const Value t164509 = B14_70533; ({ const Value t164510[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t164511[] = {cream_70537}; call(P15_70535, undefined, t164511, uint32_t(1)); })}; invoke(t164509, NM(120), SITE(102484), t164510, uint32_t(5)); }); });
(void)({ const Value t164512 = B14_70533; ({ const Value t164513[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t164514[] = {sea_70538}; call(P15_70535, undefined, t164514, uint32_t(1)); }), Value(false)}; invoke(t164512, NM(120), SITE(102485), t164513, uint32_t(6)); }); });
for (Walk t164515(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t164515.next();) { const Value t164516 = listOf(t164515.now()); Value x_70544 = element(t164516, 0.0); Value w_70545 = element(t164516, 1.0); Value k_70546 = element(t164516, 2.0);
(void)({ const Value t164517 = B14_70533; ({ const Value t164518[] = {x_70544, Value(0.42), w_70545, Value(3.68), ({ const Value t164519[] = {({ const Value t164520 = cream_70537; ({ const Value t164521[] = {Value(function(w11209, "", 1, {k_70546}, 2))}; invoke(t164520, NM(16), SITE(102486), t164521, uint32_t(1)); }); })}; call(P15_70535, undefined, t164519, uint32_t(1)); }), Value(false)}; invoke(t164517, NM(120), SITE(102487), t164518, uint32_t(6)); }); });
}
(void)({ const Value t164522 = T6_70534; ({ const Value t164523[] = {B14_70533}; invoke(t164522, NM(673), SITE(102488), t164523, uint32_t(1)); }); });
(void)({ const Value t164524 = B14_70533; ({ const Value t164525[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t164526[] = {cream_70537}; call(P15_70535, undefined, t164526, uint32_t(1)); })}; invoke(t164524, NM(120), SITE(102489), t164525, uint32_t(5)); }); });
(void)({ const Value t164527 = B14_70533; ({ const Value t164528[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t164529[] = {cream_70537}; call(P15_70535, undefined, t164529, uint32_t(1)); })}; invoke(t164527, NM(120), SITE(102490), t164528, uint32_t(5)); }); });
{ double e_70548 = 0.0;
for (; (e_70548 < 3.0); (e_70548 = (e_70548 + 1.0))) {
(void)({ const Value t164531 = B14_70533; ({ const Value t164532[] = {Value((-7.8)), Value((3.26 + (e_70548 * 0.24))), Value(13.6), Value(0.1), ({ const Value t164533[] = {(truthy(double(i32(e_70548) & i32(1.0))) ? sea_70538 : coral_70539)}; call(P15_70535, undefined, t164533, uint32_t(1)); }), Value(false)}; invoke(t164531, NM(120), SITE(102491), t164532, uint32_t(6)); }); });
} }
(void)({ const Value t164534 = B14_70533; ({ const Value t164535[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t164536[] = {cream_70537}; call(P15_70535, undefined, t164536, uint32_t(1)); })}; invoke(t164534, NM(581), SITE(102492), t164535, uint32_t(2)); }); });
(void)({ const Value t164537 = B14_70533; ({ const Value t164538[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t164539[] = {coral_70539}; call(P15_70535, undefined, t164539, uint32_t(1)); })}; invoke(t164537, NM(581), SITE(102493), t164538, uint32_t(2)); }); });
(void)({ const Value t164542 = ({ const Value t164540 = TX(548); ({ const Value t164541[] = {TX(2)}; invoke(t164540, NM(20), SITE(102494), t164541, uint32_t(1)); }); }); ({ const Value t164543[] = {Value(function(w11210, "", 2, {K2_70531, B14_70533, T6_70534}, 2))}; invoke(t164542, NM(21), SITE(102495), t164543, uint32_t(1)); }); });
(void)({ Value t164544 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11207(t164544, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70536, B14_70533); });
(void)({ Value t164545 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11207(t164545, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70536, B14_70533); });
if (!truthy(get(T6_70534, NM(682), SITE(102496)))) {
for (Walk t164546(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t164546.next();) { const Value t164547 = listOf(t164546.now()); Value x_70551 = element(t164547, 0.0); Value h4_70552 = element(t164547, 1.0);
{
(void)({ const Value t164548[] = {B14_70533, T6_70534, x_70551, h4_70552, add(get(K2_70531, NM(502), SITE(102497)), x_70551)}; call(G.palm_2074, undefined, t164548, uint32_t(5)); });
(void)({ const Value t164549 = B14_70533; ({ const Value t164550[] = {Value((num(x_70551) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t164551[] = {cream_70537}; call(P15_70535, undefined, t164551, uint32_t(1)); })}; invoke(t164549, NM(120), SITE(102498), t164550, uint32_t(5)); }); });
}
}
}
return undefined;
}
// cop 69781
Value w11498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71550 = get(get(self, NM(219), SITE(106085)), NM(104), SITE(106086));
return ((equal(L5_71550, TX(48)) || equal(L5_71550, TX(47))) ? ({ const Value t169174 = self; ({ const Value t169175[] = {TX(1119), made(SHAPE(1785), {TX(11949), (equal(L5_71550, TX(48)) ? TX(11950) : TX(11946)), Value((equal(L5_71550, TX(48)) ? 5.0 : 2.0)), TX(11951), TX(11952), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169174, NM(425), SITE(106087), t169175, uint32_t(2)); }); }) : ({ const Value t169176 = self; ({ const Value t169177[] = {TX(1119), made(SHAPE(1786), {(equal(L5_71550, TX(509)) ? TX(11953) : (equal(L5_71550, TX(560)) ? TX(11954) : TX(11955))), (equal(L5_71550, TX(509)) ? TX(11956) : TX(11957)), Value(1.0), TX(11958), TX(11959), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169176, NM(425), SITE(106088), t169177, uint32_t(2)); }); }));
}
// case 70726
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72200 = c[0]; Value a2_72201 = c[1]; Value x_72202 = c[2]; Value y_72203 = c[3]; Value m3_72204 = c[4]; Value t_72205 = c[5]; Value line10_72206 = c[6]; 
return ({ const Value t170695 = ({ const Value t170694[] = {K2_72200, a2_72201, x_72202, y_72203, m3_72204, line10_72206}; call(G.pen2_2212, undefined, t170694, uint32_t(6)); }); ({ const Value t170696[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t170697[] = {({ const Value t170698 = get(a2_72201, NM(512), SITE(107384)); truthy(t170698) ? t170698 : TX(11995); })}; call(t_72205, undefined, t170697, uint32_t(1)); })}; invoke(t170695, NM(476), SITE(107385), t170696, uint32_t(5)); }); });
}
// function 73203
Value w11882(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73285 = c.fn->held_()[0]; const Value ph_73284 = c.fn->held_()[1]; const Value s22_73286 = c.fn->held_()[2]; const Value W9_73282 = c.fn->held_()[3];  Value x_73287 = c[0]; Value y_73288 = c[1]; 
Value m3_73289 = ({ const Value t172799[] = {add(Value((num(x_73287) * 0.24)), s2_73285), Value(({ double t172800 = (num(y_73288) * 0.3); (t172800 + (num(ph_73284) * 0.02)); }))}; call(G.fb_2264, undefined, t172799, uint32_t(2)); }); Value f3_73290 = ({ const Value t172801[] = {add(Value((num(x_73287) * 0.7)), s22_73286), Value(({ double t172802 = (num(y_73288) * 1.1); (t172802 + (num(ph_73284) * 0.03)); }))}; call(G.fb_2264, undefined, t172801, uint32_t(2)); }); double u_73291 = (((num(x_73287) / num(W9_73282)) - 0.5) * 2.0); double top3_73292 = ({ double t172803 = ((0.72 - ((0.45 * u_73291) * u_73291)) * (0.78 + (0.75 * num(m3_73289)))); (t172803 + (0.1 * num(f3_73290))); });
(void)(G.A_2266 = Value(({ double t172809 = ({ double t172808 = ({ double t172806 = (1.0 - num(({ const Value t172804[] = {y_73288, Value((top3_73292 * 0.35)), Value((top3_73292 + 0.1))}; call(G.ease_267, undefined, t172804, uint32_t(3)); }))); (t172806 * num(({ const Value t172805[] = {y_73288, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t172805, uint32_t(3)); }))); }); (t172808 * (1.0 - num(({ const Value t172807[] = {Value((std::fabs(u_73291) + (0.3 * num(m3_73289)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172807, uint32_t(3)); })))); }); (t172809 * (0.82 + (0.5 * num(f3_73290)))); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value(({ double t172810 = (0.3 * (1.0 - num(y_73288))); (t172810 + (0.1 * num(f3_73290))); })));
return undefined;
}
// small 74011
Value w11928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73573 = c[0]; Value want_73574 = c[1]; Value in__73575 = c[2]; Value swift_73576 = c[3]; 
if ((less(want_73574, Value(0.0), 2) && !truthy(({ const Value t173262 = get(self, NM(1309), SITE(108779)); ({ const Value t173263[] = {id_73573}; invoke(t173262, NM(84), SITE(108780), t173263, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73577 = ({ const Value t173264 = self; ({ const Value t173265[] = {id_73573}; invoke(t173264, NM(1310), SITE(108781), t173265, uint32_t(1)); }); });
if (truthy(({ const Value t173268 = ({ const Value t173266 = get(self, NM(485), SITE(108782)); truthy(t173266) ? t173266 : Value(!truthy(in__73575)); }); truthy(t173268) ? t173268 : ({ const bool t173267 = less(get(q2_73577, NM(296), SITE(108783)), Value(0.0), 0); !t173267 ? Value(t173267) : get(self, NM(3164), SITE(108784)); }); }))) {
(void)({ const Value t173269 = want_73574; set(q2_73577, NM(296), t173269, SITE(108785)); t173269; });
} else {
{
double e_73578 = ({ Value t173271 = get(self, NM(1307), SITE(108786)); (num(t173271) / num(get(({ Value t173270 = G.PACE2_2328; element(t173270, (truthy(swift_73576) ? TX(752) : TX(5063))); }), NM(461), SITE(108787)))); });
(void)({ const double t173272 = Jmax(0.0, num(get(q2_73577, NM(296), SITE(108788)))); set(q2_73577, NM(296), Value(t173272), SITE(108789)); t173272; });
(void)({ const Value t173273 = q2_73577; const Value t173275 = get(t173273, NM(296), SITE(108790)); const Value t173276 = add(t173275, ({ const Value t173277[] = {Value((num(want_73574) - num(get(q2_73577, NM(296), SITE(108791))))), Value((-e_73578)), Value(e_73578)}; call(G.clamp4_264, undefined, t173277, uint32_t(3)); })); set(t173273, NM(296), t173276, SITE(108792)); t173276; });
}
}
return get(q2_73577, NM(296), SITE(108793));
}
// floods 75346
Value w11991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73925 = c[0]; Value b_73926 = c[1]; 
Value out10_73927 = Value(array()); double G22_73928 = 900.0; Value w_73929 = get(self, NM(500), SITE(110151));
if (less(get(get(self, NM(640), SITE(110152)), NM(567), SITE(110153)), Value(2.0), 0)) {
return out10_73927;
}
{ double i_73930 = (std::floor((num(a2_73925) / G22_73928)) - 1.0);
for (; ({ double t174634 = i_73930; (t174634 <= (std::floor((num(b_73926) / G22_73928)) + 1.0)); }); (i_73930 = (i_73930 + 1.0))) {
{
Box* d_73931 = box(({ const Value t174635 = get(self, NM(3186), SITE(110154)); ({ const Value t174636[] = {Value(i_73930)}; invoke(t174635, NM(75), SITE(110155), t174636, uint32_t(1)); }); }));
if (({ Value t174637 = d_73931->v; equal(t174637, ({ 0.0; undefined; })); })) {
{
(void)(d_73931->v = null);
Value lo_73936 = Value(1000000000.0); Value at19_73937 = Value(0.0);
{ double q2_73940 = 0.0;
for (; (q2_73940 <= G22_73928); (void)(q2_73940 = (q2_73940 + 30.0))) {
{
Value h4_73941 = ({ const Value t174639 = w_73929; ({ const Value t174640[] = {Value(({ double t174641 = (i_73930 * G22_73928); (t174641 + q2_73940); }))}; invoke(t174639, NM(42), SITE(110156), t174640, uint32_t(1)); }); });
if (less(h4_73941, lo_73936, 0)) {
{
(void)(lo_73936 = h4_73941);
(void)(at19_73937 = Value(({ double t174642 = (i_73930 * G22_73928); (t174642 + q2_73940); })));
}
}
}
} }
{ double e_73942 = 15.0;
for (; (e_73942 > 0.4); (void)(e_73942 = (e_73942 / 2.0))) {
for (Walk t174644(listed({Value(({ Value t174645 = at19_73937; (num(t174645) - e_73942); })), ({ Value t174646 = at19_73937; add(t174646, Value(e_73942)); })})); t174644.next();) { Value q2_73943 = t174644.now();
if (({ Value t174649 = ({ const Value t174647 = w_73929; ({ const Value t174648[] = {q2_73943}; invoke(t174647, NM(42), SITE(110157), t174648, uint32_t(1)); }); }); less(t174649, lo_73936, 0); })) {
{
(void)(lo_73936 = ({ const Value t174650 = w_73929; ({ const Value t174651[] = {q2_73943}; invoke(t174650, NM(42), SITE(110158), t174651, uint32_t(1)); }); }));
(void)(at19_73937 = q2_73943);
}
}
}
} }
Value p_73938 = ({ const Value t174652 = w_73929; ({ const Value t174653[] = {at19_73937, Value(12.0)}; invoke(t174652, NM(81), SITE(110159), t174653, uint32_t(2)); }); }); double slope2_73939 = ({ double t174659 = ({ Value t174658 = ({ const Value t174654 = w_73929; ({ const Value t174655[] = {Value((num(at19_73937) - 120.0))}; invoke(t174654, NM(42), SITE(110160), t174655, uint32_t(1)); }); }); Jmin(num(t174658), num(({ const Value t174656 = w_73929; ({ const Value t174657[] = {add(at19_73937, Value(120.0))}; invoke(t174656, NM(42), SITE(110161), t174657, uint32_t(1)); }); }))); }); (t174659 - num(lo_73936)); });
if ((((((((({ Value t174660 = at19_73937; less(t174660, Value(((i_73930 * G22_73928) + 30.0)), 1); }) && ({ Value t174661 = at19_73937; less(t174661, Value((((i_73930 * G22_73928) + G22_73928) - 30.0)), 0); })) && (slope2_73939 > 0.5)) && !truthy(get(p_73938, NM(720), SITE(110162)))) && !truthy(get(p_73938, NM(751), SITE(110163)))) && !truthy(get(p_73938, NM(487), SITE(110164)))) && !truthy(lengthOf(({ const Value t174662 = w_73929; ({ const Value t174663[] = {Value((num(at19_73937) - 160.0)), add(at19_73937, Value(160.0)), TX(54)}; invoke(t174662, NM(100), SITE(110165), t174663, uint32_t(3)); }); }), SITE(110166)))) && less(get(p_73938, NM(42), SITE(110167)), Value(1500.0), 0))) {
(void)(d_73931->v = made(SHAPE(1854), {at19_73937, lo_73936}));
}
if (less(get(get(self, NM(3186), SITE(110168)), NM(111), SITE(110169)), Value(60.0), 1)) {
(void)({ const Value t174664 = get(self, NM(3186), SITE(110170)); invoke(t174664, NM(530), SITE(110171), nullptr, uint32_t(0)); });
}
(void)({ const Value t174665 = get(self, NM(3186), SITE(110172)); ({ const Value t174666[] = {Value(i_73930), d_73931->v}; invoke(t174665, NM(76), SITE(110173), t174666, uint32_t(2)); }); });
}
}
if (!truthy(d_73931->v)) {
continue;
}
Value top3_73932 = ({ Value t174667 = get(d_73931->v, NM(319), SITE(110174)); add(t174667, Value((num(get(get(self, NM(640), SITE(110175)), NM(567), SITE(110176))) / 100.0))); }); double l_73934 = f11992((-1.0), w_73929, d_73931, top3_73932); double r4_73935 = f11992(1.0, w_73929, d_73931, top3_73932);
if (((less(add(get(d_73931->v, NM(103), SITE(110177)), Value(r4_73935)), a2_73925, 1) && less(Value((num(get(d_73931->v, NM(103), SITE(110178))) - l_73934)), b_73926, 0)) && ((l_73934 + r4_73935) > 6.0))) {
(void)({ const Value t174668 = out10_73927; ({ const Value t174669[] = {made(SHAPE(1855), {get(d_73931->v, NM(103), SITE(110179)), Value((num(get(d_73931->v, NM(103), SITE(110180))) - l_73934)), add(get(d_73931->v, NM(103), SITE(110181)), Value(r4_73935)), top3_73932})}; invoke(t174668, NM(2), SITE(110182), t174669, uint32_t(1)); }); });
}
}
} }
return out10_73927;
}
// when 75575
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73984 = c[0]; 
return ({ const Value t174794[] = {get(q2_73984, NM(268), SITE(110276)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t174794, uint32_t(3)); });
}
// bin 75811
Value w12031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74100 = c[0]; Value e_74101 = c[1]; Value c2_74102 = c[2]; Value P15_74103 = c[3]; Value t_74104 = c[4]; 
(void)({ const Value t175151 = c2_74102; ({ const Value t175152[] = {Value(0.0), Value(0.45)}; invoke(t175151, NM(187), SITE(110573), t175152, uint32_t(2)); }); });
(void)({ const Value t175153 = c2_74102; ({ const Value t175154[] = {Value(({ double t175155 = ((-num(t_74104)) * 3.4); (t175155 * Jsign(num(get(e_74101, NM(3209), SITE(110574))))); }))}; invoke(t175153, NM(279), SITE(110575), t175154, uint32_t(1)); }); });
(void)({ const Value t175156 = self; ({ const Value t175157[] = {c2_74102, ({ const Value t175158[] = {({ Value t175159 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175159, double(i32((num(get(e_74101, NM(1197), SITE(110576))) * 4.0)) | i32(0.0))); })}; call(P15_74103, undefined, t175158, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74104) * 8.0)))))}; invoke(t175156, NM(3214), SITE(110577), t175157, uint32_t(4)); }); });
return undefined;
}
// side8 76462
Value f12084(double d_74388, double k_74389, Value hs_74374, double m3_74361, Value K2_74351, Value q2_74352, Value time_74358, Value z_74360, double slim4_74367, double H7_74363, double tip2_74366, Value G22_74362) { if (missing(k_74389)) k_74389 = 1.0; 
return ({ const Value t176237 = hs_74374; ({ const Value t176238[] = {Value(function(w12085, "", 1, {Value(d_74388), Value(k_74389), Value(m3_74361), K2_74351, q2_74352, time_74358, z_74360, Value(slim4_74367), Value(H7_74363), Value(tip2_74366), G22_74362}, 2))}; invoke(t176237, NM(16), SITE(111409), t176238, uint32_t(1)); }); });
}
// lamp3 78332
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value p_75696 = c[0]; 
(void)({ const Value t178853 = p_75696; ({ const Value t178854[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4381)}; invoke(t178853, NM(61), SITE(113366), t178854, uint32_t(5)); }); });
(void)({ const Value t178855 = p_75696; ({ const Value t178856[] = {TX(12234), TX(12235), TX(1840), Value(0.01)}; invoke(t178855, NM(550), SITE(113367), t178856, uint32_t(4)); }); });
(void)({ const Value t178857 = p_75696; ({ const Value t178858[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2397), G.STEEL4_2406, Value(0.008)}; invoke(t178857, NM(275), SITE(113368), t178858, uint32_t(7)); }); });
return undefined;
}
// function 78517
Value w12279(const Call& c) { (void)c;   const Value G22_75726 = c.fn->held_()[0]; const Value p_75725 = c.fn->held_()[1]; const Value hx7_75730 = c.fn->held_()[2]; const Value hy2_75731 = c.fn->held_()[3]; const double a2_75732 = num(c.fn->held_()[4]);  Value p3_75737 = c[0]; 
return f12276(Value(function(w12280, "", 1, {G22_75726}, 2)), p_75725, hx7_75730, hy2_75731, G22_75726, a2_75732);
}
// apple 78866
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75906 = c[0]; 
double fork3_75908 = (0.24 + (0.05 * num(f12330(1.0, s2_75906)))); double lean6_75909 = (0.05 * (num(f12330(2.0, s2_75906)) - 0.5)); Value wood5_75910 = listed({({ const Value t179253[] = {Value(0.0), Value(0.0), Value(lean6_75909), Value((fork3_75908 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2511, undefined, t179253, uint32_t(6)); })}); Value leaf4_75911 = Value(array()); double n3_75912 = (7.0 + double(i32(num(s2_75906)) & i32(1.0)));
{ double i_75915 = 0.0;
for (; (i_75915 < n3_75912); (i_75915 = (i_75915 + 1.0))) {
{
double a2_75916 = (M_PI * ((-0.08) + ((1.16 * ({ double t179255 = (i_75915 + 0.2); (t179255 + (0.5 * num(f12330((10.0 + i_75915), s2_75906)))); })) / n3_75912))); double d_75917 = (0.78 + (0.22 * num(f12330((20.0 + i_75915), s2_75906)))); double x_75918 = (lean6_75909 + ((std::cos(a2_75916) * 0.4) * d_75917)); double y_75919 = (0.55 + ((std::sin(a2_75916) * 0.33) * d_75917));
(void)({ const Value t179256 = wood5_75910; ({ const Value t179257[] = {({ const Value t179258[] = {Value((lean6_75909 * 0.9)), Value(fork3_75908), Value((x_75918 * 0.82)), ({ const Value t179259[] = {Value(fork3_75908), Value(y_75919), Value(0.86)}; call(G.mix3_265, undefined, t179259, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2511, undefined, t179258, uint32_t(6)); })}; invoke(t179256, NM(2), SITE(113569), t179257, uint32_t(1)); }); });
(void)({ const Value t179260 = leaf4_75911; ({ const Value t179261[] = {({ const Value t179262[] = {Value(({ double t179263 = (num(s2_75906) * 31.0); (t179263 + i_75915); })), Value(x_75918), Value(y_75919), Value((0.125 + (0.035 * num(f12330((30.0 + i_75915), s2_75906))))), Value((0.088 + (0.024 * num(f12330((40.0 + i_75915), s2_75906))))), Value(15.0), Value(0.3)}; call(G.tuft_2510, undefined, t179262, uint32_t(7)); })}; invoke(t179260, NM(2), SITE(113570), t179261, uint32_t(1)); }); });
}
} }
{ double i_75920 = 0.0;
for (; (i_75920 < 4.0); (i_75920 = (i_75920 + 1.0))) {
(void)({ const Value t179265 = leaf4_75911; ({ const Value t179266[] = {({ const Value t179267[] = {Value(({ double t179268 = (num(s2_75906) * 17.0); (t179268 + i_75920); })), Value((lean6_75909 + ((num(f12330((50.0 + i_75920), s2_75906)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12330((60.0 + i_75920), s2_75906))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2510, undefined, t179267, uint32_t(7)); })}; invoke(t179265, NM(2), SITE(113571), t179266, uint32_t(1)); }); });
} }
Value all6_75913 = made(SHAPE(3), {({ Arr* t179269 = array(2); spread(t179269, wood5_75910); spread(t179269, leaf4_75911); Value{t179269}; })});
(void)({ const Value t179270 = wood5_75910; set(all6_75913, NM(53), t179270, SITE(113572)); t179270; });
(void)({ const Value t179277 = ({ const Value t179275 = ({ const Value t179273 = ({ const Value t179271 = leaf4_75911; ({ const Value t179272[] = {Value(1.0), Value((n3_75912 - 1.0))}; invoke(t179271, NM(74), SITE(113573), t179272, uint32_t(2)); }); }); ({ const Value t179274[] = {Value(function(w12331, "", 1, {}, 2))}; invoke(t179273, NM(16), SITE(113574), t179274, uint32_t(1)); }); }); ({ const Value t179276[] = {Value(function(w12334, "", 1, {}, 2))}; invoke(t179275, NM(70), SITE(113575), t179276, uint32_t(1)); }); }); set(all6_75913, NM(561), t179277, SITE(113576)); t179277; });
return all6_75913;
}
// lit 79438
Value w12361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76054 = c[0]; Value T6_76055 = c[1]; const Value t179481 = c[2]; needObject(t179481); Value own9_76056 = get(t179481, NM(484), SITE(113655)); Value zMe_76057 = get(t179481, NM(1518), SITE(113656)); Value len3_76058 = get(t179481, NM(85), SITE(113657)); Value t179482 = get(t179481, NM(392), SITE(113658)); if (t179482.undef()) t179482 = Value(0.0); Value brake_76059 = t179482; 
const Value t179483 = K2_76054; needObject(t179483); Value L5_76060 = get(t179483, NM(207), SITE(113659)); Value mixc18_76061 = get(t179483, NM(556), SITE(113660)); Value dark5_76062 = ({ const Value t179484[] = {get(L5_76060, NM(65), SITE(113661)), Value(0.05), Value(0.55)}; call(G.ease6_2524, undefined, t179484, uint32_t(3)); });
if (less(dark5_76062, Value(0.0), 2)) {
{
for (Walk t179485(get(self, NM(117), SITE(113662))); t179485.next();) { Value p_76064 = t179485.now();
(void)({ const Value t179486 = get(p_76064, NM(178), SITE(113663)); set(p_76064, NM(186), t179486, SITE(113664)); t179486; });
}
return undefined;
}
}
Value S44_76063 = Value(array());
{
Value on14_76065 = ({ const Value t179487 = get(K2_76054, NM(1428), SITE(113665)); !t179487.none() ? t179487 : dark5_76062; });
(void)({ const Value t179488 = S44_76063; ({ const Value t179489[] = {listed({own9_76056, zMe_76057, Value(1.0), Value((num(len3_76058) / 2.0)), on14_76065, Value(({ double t179490 = (num(on14_76065) * 0.3); Jmax(t179490, (less(brake_76059, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t179488, NM(2), SITE(113666), t179489, uint32_t(1)); }); });
}
for (Walk t179491(get(T6_76055, NM(117), SITE(113667))); t179491.next();) { Value o_76066 = t179491.now();
if (((!truthy(get(o_76066, NM(780), SITE(113668))) && (std::fabs((num(get(o_76066, NM(103), SITE(113669))) - num(own9_76056))) < 75.0)) && !equal(get(o_76066, NM(152), SITE(113670)), TX(2164)))) {
(void)({ const Value t179492 = S44_76063; ({ const Value t179493[] = {listed({get(o_76066, NM(103), SITE(113671)), ({ const Value t179494 = get(K2_76054, NM(500), SITE(113672)); ({ const Value t179495[] = {get(o_76066, NM(103), SITE(113673)), get(o_76066, NM(81), SITE(113674)), get(o_76066, NM(370), SITE(113675))}; invoke(t179494, NM(493), SITE(113676), t179495, uint32_t(3)); }); }), get(o_76066, NM(370), SITE(113677)), Value((num(({ const Value t179496 = get(o_76066, NM(85), SITE(113678)); truthy(t179496) ? t179496 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76066, NM(393), SITE(113679))) ? 0.0 : (num(dark5_76062) * 0.75))), Value((less(get(o_76066, NM(392), SITE(113681)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76066, NM(393), SITE(113680))) ? 0.0 : (num(dark5_76062) * 0.3))))})}; invoke(t179492, NM(2), SITE(113682), t179493, uint32_t(1)); }); });
}
}
for (Walk t179497(get(self, NM(117), SITE(113683))); t179497.next();) { Value p_76067 = t179497.now();
{
if (equal(get(p_76067, NM(83), SITE(113684)), TX(12327))) {
{
(void)({ const Value t179498 = get(p_76067, NM(178), SITE(113685)); set(p_76067, NM(186), t179498, SITE(113686)); t179498; });
continue;
}
}
Value raw_76068 = ({ const Value t179499 = get(p_76067, NM(1750), SITE(113687)); truthy(t179499) ? t179499 : get(G.RAW2_2529, NM(1180), SITE(113688)); }); Value n3_76069 = (truthy(({ Value t179509; t179509 = ({ const Value t179510 = get(get(K2_76054, NM(500), SITE(113697)), NM(1902), SITE(113698)); if (t179510.none()) goto L179508; get(t179510, NM(93), SITE(113699)); }); L179508: t179509; })) ? get(p_76067, NM(178), SITE(113689)) : ({ const Value t179501 = p_76067; Value t179500 = get(t179501, NM(607), SITE(113690)); if (!truthy(t179500)) { t179500 = (equal(raw_76068, get(G.RAW2_2529, NM(561), SITE(113696))) ? ({ const Value t179502 = get(K2_76054, NM(640), SITE(113692)); ({ const Value t179503[] = {Value(function(w12362, "", 1, {}, 2))}; invoke(t179502, NM(16), SITE(113693), t179503, uint32_t(1)); }); }) : ({ const Value t179506 = ({ const Value t179504 = L5_76060; ({ const Value t179505[] = {raw_76068}; invoke(t179504, NM(193), SITE(113694), t179505, uint32_t(1)); }); }); ({ const Value t179507[] = {Value(function(w12363, "", 1, {}, 2))}; invoke(t179506, NM(16), SITE(113695), t179507, uint32_t(1)); }); })); set(t179501, NM(607), t179500, SITE(113691)); } t179500; }));
Box* w_76070 = box(Value(0.0)); Box* r4_76071 = box(Value(0.0));
for (Walk t179511(S44_76063); t179511.next();) { const Value t179512 = listOf(t179511.now()); Value X_76074 = element(t179512, 0.0); Value z_76075 = element(t179512, 1.0); Value d_76076 = element(t179512, 2.0); Value h4_76077 = element(t179512, 3.0); Value beam2_76078 = element(t179512, 4.0); Value tail4_76079 = element(t179512, 5.0);
{
double x_76080 = ((num(get(p_76067, NM(477), SITE(113700))) - num(X_76074)) * num(d_76076)); double y_76081 = std::fabs((num(get(p_76067, NM(493), SITE(113701))) - num(z_76075)));
if ((((less(beam2_76078, Value(0.02), 1) && (x_76080 > (num(h4_76077) - 1.5))) && less(Value(x_76080), add(h4_76077, Value(40.0)), 0)) && (y_76081 < 9.0))) {
{
double f3_76082 = Jmax(0.0, (x_76080 - num(h4_76077))); double v_76083 = (y_76081 / (1.1 + (f3_76082 * 0.2)));
(void)(w_76070->v = ({ Value t179518 = w_76070->v; add(t179518, Value(({ double t179517 = ({ double t179515 = ((num(beam2_76078) * num(({ const Value t179513[] = {Value(x_76080), Value((num(h4_76077) - 1.5)), add(h4_76077, Value(0.3))}; call(G.ease6_2524, undefined, t179513, uint32_t(3)); }))) * std::exp(((-v_76083) * v_76083))); (t179515 * (1.0 - num(({ const Value t179514[] = {Value(f3_76082), Value(12.0), Value(40.0)}; call(G.ease6_2524, undefined, t179514, uint32_t(3)); })))); }); (t179517 * (1.0 - num(({ const Value t179516[] = {get(p_76067, NM(140), SITE(113702)), Value((1.2 + (f3_76082 * 0.03))), Value((2.6 + (f3_76082 * 0.05)))}; call(G.ease6_2524, undefined, t179516, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76079, Value(0.02), 1) && less(Value(x_76080), h4_76077, 0)) && (x_76080 > ((-num(h4_76077)) - 4.0)))) {
{
double e_76084 = ({ Value t179519 = add(Value(x_76080), h4_76077); Jhypot({num(t179519), Jmax(0.0, (y_76081 - 0.6)), (num(get(p_76067, NM(140), SITE(113703))) - 0.7)}); }); double q2_76085 = (1.0 - (e_76084 / 3.1));
if ((q2_76085 > 0.0)) {
(void)(r4_76071->v = ({ Value t179520 = r4_76071->v; add(t179520, Value(((num(tail4_76079) * q2_76085) * q2_76085))); }));
}
}
}
}
}
(void)(w_76070->v = Value(((Jmin(1.0, num(w_76070->v)) * 0.78) * num(dark5_76062))));
(void)(r4_76071->v = Value(((Jmin(1.0, num(r4_76071->v)) * 0.5) * num(dark5_76062))));
(void)({ const Value t179524 = ({ const Value t179522 = ({ const Value t179521[] = {get(p_76067, NM(178), SITE(113704)), n3_76069, dark5_76062}; call(mixc18_76061, undefined, t179521, uint32_t(3)); }); ({ const Value t179523[] = {Value(function(w12364, "", 2, {raw_76068, Value(reinterpret_cast<uint64_t>(w_76070), 0), Value(reinterpret_cast<uint64_t>(r4_76071), 0)}, 2))}; invoke(t179522, NM(16), SITE(113705), t179523, uint32_t(1)); }); }); set(p_76067, NM(186), t179524, SITE(113706)); t179524; });
}
}
return undefined;
}
// draw 80939
Value w12441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76482 = c[0]; Value key7_76483 = c[1]; Value x_76484 = c[2]; Value y_76485 = c[3]; Value m3_76486 = c[4]; Value box11_76487 = c[5]; Value turn8_76488 = c[6]; Value paint4_76489 = c[7]; Value again4_76490 = c[8]; Value t180325 = c[9]; if (t180325.undef()) t180325 = Value(1000000000.0); Value high4_76491 = t180325; 
if (truthy(({ const Value t180328 = ({ const Value t180326 = get(self, NM(2239), SITE(114256)); ({ const Value t180327[] = {key7_76483}; invoke(t180326, NM(84), SITE(114257), t180327, uint32_t(1)); }); }); truthy(t180328) ? t180328 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76489, undefined, nullptr, uint32_t(0));
}
Value e_76492 = ({ const Value t180329 = get(self, NM(302), SITE(114258)); ({ const Value t180330[] = {key7_76483}; invoke(t180329, NM(75), SITE(114259), t180330, uint32_t(1)); }); });
if (truthy(({ const Value t180332 = e_76492; !truthy(t180332) ? t180332 : Value(({ Value t180331 = get(get(e_76492, NM(605), SITE(114260)), NM(586), SITE(114261)); !equal(t180331, (equal(get(c2_76482, NM(522), SITE(114263)), Value(true)) ? get(c2_76482, NM(586), SITE(114262)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t180333 = self; ({ const Value t180334[] = {key7_76483, e_76492}; invoke(t180333, NM(1122), SITE(114264), t180334, uint32_t(2)); }); });
(void)(e_76492 = null);
}
}
if (truthy(e_76492)) {
{
(void)({ Value t180336 = e_76492; ({ const Value t180335 = get(self, NM(126), SITE(114265)); set(t180336, NM(3166), t180335, SITE(114266)); t180335; }); });
(void)({ const Value t180337 = m3_76486; set(e_76492, NM(3247), t180337, SITE(114267)); t180337; });
if ((({ Value t180338 = get(e_76492, NM(145), SITE(114268)); less(t180338, element(box11_76487, 1.0), 0); }) && less(get(e_76492, NM(145), SITE(114269)), high4_76491, 0))) {
{
(void)({ const Value t180339 = self; ({ const Value t180340[] = {key7_76483, e_76492}; invoke(t180339, NM(1122), SITE(114270), t180340, uint32_t(2)); }); });
(void)(e_76492 = null);
}
}
}
}
if (!truthy(e_76492)) {
{
Value d_76494 = get(self, NM(550), SITE(114271)); double up6_76495 = ({ Value t180341 = element(box11_76487, 1.0); Jmin(num(t180341), num(add(high4_76491, Value((60.0 / num(m3_76486)))))); }); double ox_76496 = (std::ceil((((-num(element(box11_76487, 0.0))) * num(m3_76486)) * num(d_76494))) + 3.0); double oy_76497 = (std::ceil(((up6_76495 * num(m3_76486)) * num(d_76494))) + 3.0); double W9_76498 = ((ox_76496 + std::ceil(((num(element(box11_76487, 2.0)) * num(m3_76486)) * num(d_76494)))) + 3.0); double H7_76499 = ((oy_76497 + std::ceil(((num(element(box11_76487, 3.0)) * num(m3_76486)) * num(d_76494)))) + 3.0);
if ((((!((W9_76498 > 0.0) && (H7_76499 > 0.0)) || ((W9_76498 * H7_76499) > G.BIG4_2612)) || less(get(self, NM(12), SITE(114272)), Value(0.0), 2)) || ({ Value t180342 = add(get(self, NM(3246), SITE(114273)), Value(((W9_76498 * H7_76499) * 4.0))); less(t180342, Value(G.MOST9_2611), 1); }))) {
return call(paint4_76489, undefined, nullptr, uint32_t(0));
}
Value el2_76500 = (equal(get(c2_76482, NM(522), SITE(114278)), Value(true)) ? ({ const Value t180343 = get(c2_76482, NM(586), SITE(114274)); ({ const Value t180344[] = {Value(W9_76498), Value(H7_76499)}; invoke(t180343, NM(1264), SITE(114275), t180344, uint32_t(2)); }); }) : ({ const Value t180345 = global(NM(5), SITE(114276)); ({ const Value t180346[] = {TX(19)}; invoke(t180345, NM(41), SITE(114277), t180346, uint32_t(1)); }); }));
(void)({ const double t180347 = W9_76498; set(el2_76500, NM(29), Value(t180347), SITE(114279)); t180347; });
(void)({ const double t180348 = H7_76499; set(el2_76500, NM(42), Value(t180348), SITE(114280)); t180348; });
Value X_76501 = ({ const Value t180349 = el2_76500; ({ const Value t180350[] = {TX(20)}; invoke(t180349, NM(43), SITE(114281), t180350, uint32_t(1)); }); });
if (!truthy(X_76501)) {
return call(paint4_76489, undefined, nullptr, uint32_t(0));
}
(void)(e_76492 = made(SHAPE(1881), {el2_76500, X_76501, Value(up6_76495), Value(W9_76498), Value(H7_76499), Value(ox_76496), Value(oy_76497), m3_76486, m3_76486, m3_76486, null, null, get(self, NM(126), SITE(114282))}));
if (truthy(({ const Value t180351 = self; ({ const Value t180352[] = {e_76492, x_76484, y_76485, turn8_76488, paint4_76489}; invoke(t180351, NM(204), SITE(114283), t180352, uint32_t(5)); }); }))) {
{
(void)({ const Value t180353 = get(self, NM(2239), SITE(114284)); ({ const Value t180354[] = {key7_76483}; invoke(t180353, NM(307), SITE(114285), t180354, uint32_t(1)); }); });
(void)({ const double t180356 = ({ const double t180355 = 0.0; set(el2_76500, NM(42), Value(t180355), SITE(114286)); t180355; }); set(el2_76500, NM(29), Value(t180356), SITE(114287)); t180356; });
return call(paint4_76489, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t180357 = get(self, NM(302), SITE(114288)); ({ const Value t180358[] = {key7_76483, e_76492}; invoke(t180357, NM(76), SITE(114289), t180358, uint32_t(2)); }); });
(void)({ const Value t180359 = self; const Value t180361 = get(t180359, NM(3246), SITE(114290)); const Value t180362 = add(t180361, Value(((W9_76498 * H7_76499) * 4.0))); set(t180359, NM(3246), t180362, SITE(114291)); t180362; });
}
} else {
if (truthy(({ const bool t180366 = (less(get(self, NM(12), SITE(114292)), Value(0.0), 1) && ({ Value t180363 = get(e_76492, NM(81), SITE(114293)); !equal(t180363, get(self, NM(126), SITE(114294))); })); !t180366 ? Value(t180366) : ({ const Value t180364 = self; ({ const Value t180365[] = {e_76492}; invoke(t180364, NM(456), SITE(114295), t180365, uint32_t(1)); }); }); }))) {
{
double q3_76502 = (num(m3_76486) / num(get(e_76492, NM(3248), SITE(114296))));
if (((q3_76502 > 1.008) || (q3_76502 < 0.97))) {
{
(void)({ const Value t180367 = self; ({ const Value t180368[] = {key7_76483, e_76492}; invoke(t180367, NM(1122), SITE(114297), t180368, uint32_t(2)); }); });
return ({ const Value t180369 = self; ({ const Value t180370[] = {c2_76482, key7_76483, x_76484, y_76485, m3_76486, box11_76487, turn8_76488, paint4_76489, again4_76490, high4_76491}; invoke(t180369, NM(451), SITE(114298), t180370, uint32_t(10)); }); });
}
}
(void)({ const Value t180371 = m3_76486; set(e_76492, NM(302), t180371, SITE(114299)); t180371; });
(void)({ const Value t180372 = get(e_76492, NM(477), SITE(114300)); ({ const Value t180373[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180372, NM(118), SITE(114301), t180373, uint32_t(6)); }); });
(void)({ const Value t180374 = get(e_76492, NM(477), SITE(114302)); ({ const Value t180375[] = {Value(0.0), Value(0.0), get(e_76492, NM(997), SITE(114303)), get(e_76492, NM(542), SITE(114304))}; invoke(t180374, NM(1927), SITE(114305), t180375, uint32_t(4)); }); });
(void)({ const Value t180376 = self; ({ const Value t180377[] = {e_76492, x_76484, y_76485, turn8_76488, paint4_76489}; invoke(t180376, NM(204), SITE(114306), t180377, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76492, NM(761), SITE(114307)), NM(176), SITE(114308)), SITE(114309)))) {
(void)({ const Value t180378[] = {get(get(e_76492, NM(761), SITE(114310)), NM(176), SITE(114311))}; call(again4_76490, undefined, t180378, uint32_t(1)); });
}
double q2_76493 = ({ double t180379 = (num(m3_76486) / num(get(e_76492, NM(302), SITE(114312)))); (t180379 / num(get(self, NM(550), SITE(114313)))); });
(void)({ const Value t180380 = c2_76482; ({ const Value t180381[] = {get(e_76492, NM(605), SITE(114314)), Value((num(x_76484) - (num(get(e_76492, NM(1859), SITE(114315))) * q2_76493))), Value((num(y_76485) - (num(get(e_76492, NM(1861), SITE(114316))) * q2_76493))), Value((num(get(e_76492, NM(997), SITE(114317))) * q2_76493)), Value((num(get(e_76492, NM(542), SITE(114318))) * q2_76493))}; invoke(t180380, NM(47), SITE(114319), t180381, uint32_t(5)); }); });
({ const Value t180382 = self; const Value t180384 = get(t180382, NM(610), SITE(114320)); const double t180385 = (num(t180384) + 1.0); set(t180382, NM(610), Value(t180385), SITE(114321)); t180385; });
if (truthy(lengthOf(get(e_76492, NM(761), SITE(114322)), SITE(114323)))) {
(void)({ const Value t180386[] = {get(e_76492, NM(761), SITE(114324))}; call(again4_76490, undefined, t180386, uint32_t(1)); });
}
return undefined;
}
// vinehamlet 87415
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77446 = c[0]; Value i_77447 = c[1]; Value T6_77448 = c[2]; 
Value P15_77449 = f477(K2_77446, T6_77448, made(SHAPE(963), {({ const Value t182596 = K2_77446; ({ const Value t182597[] = {Value(0.7), get(T6_77448, NM(302), SITE(115602))}; invoke(t182596, NM(34), SITE(115603), t182597, uint32_t(2)); }); })})); double n3_77450 = (6.0 + double(i32((num(({ const Value t182598 = T6_77448; ({ const Value t182599[] = {Value(1.0)}; invoke(t182598, NM(61), SITE(115604), t182599, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77451 = 1.0;
for (; (q2_77451 >= 0.0); (q2_77451 = (q2_77451 - 1.0))) {
{
if (!truthy(q2_77451)) {
{
(void)({ const Value t182601 = P15_77449; ({ const Value t182602[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182601, NM(282), SITE(115605), t182602, uint32_t(8)); }); });
(void)({ const Value t182603 = P15_77449; ({ const Value t182604[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77447, NM(492), SITE(115606)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182603, NM(569), SITE(115607), t182604, uint32_t(10)); }); });
(void)({ const Value t182605[] = {P15_77449, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77447, NM(492), SITE(115608)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2706, undefined, t182605, uint32_t(8)); });
}
}
{ double e_77452 = 0.0;
for (; ({ double t182607 = e_77452; (t182607 < (n3_77450 - (q2_77451 * 2.0))); }); (e_77452 = (e_77452 + 1.0))) {
{
double a2_77453 = ({ double t182612 = (({ double t182608 = (e_77452 - (n3_77450 / 2.0)); (t182608 + q2_77451); }) * 12.0); (t182612 + (5.0 * num(({ const Value t182609 = T6_77448; ({ const Value t182610[] = {Value(2.0), Value(({ double t182611 = e_77452; (t182611 + (q2_77451 * 9.0)); }))}; invoke(t182609, NM(61), SITE(115609), t182610, uint32_t(2)); }); })))); }); double b_77454 = ((q2_77451 * 6.0) - 1.0); double w_77455 = (8.0 + (3.0 * num(({ const Value t182613 = T6_77448; ({ const Value t182614[] = {Value(3.0), Value(({ double t182615 = e_77452; (t182615 + (q2_77451 * 9.0)); }))}; invoke(t182613, NM(61), SITE(115610), t182614, uint32_t(2)); }); })))); bool stone3_77456 = less(({ const Value t182616 = T6_77448; ({ const Value t182617[] = {Value(4.0), Value(({ double t182618 = e_77452; (t182618 + (q2_77451 * 9.0)); }))}; invoke(t182616, NM(61), SITE(115611), t182617, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77456) {
(void)({ const Value t182619 = P15_77449; ({ const Value t182620[] = {Value(a2_77453), Value(b_77454), Value(w_77455), Value(7.6), Value(3.0), ({ Value t182623 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t182623, double(i32((num(({ const Value t182621 = T6_77448; ({ const Value t182622[] = {Value(5.0), Value(e_77452)}; invoke(t182621, NM(61), SITE(115612), t182622, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t182619, NM(568), SITE(115613), t182620, uint32_t(8)); }); });
} else {
{
(void)({ const Value t182624 = P15_77449; ({ const Value t182625[] = {Value(a2_77453), Value(b_77454), Value(w_77455), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t182624, NM(568), SITE(115614), t182625, uint32_t(8)); }); });
(void)({ const Value t182626 = P15_77449; ({ const Value t182627[] = {Value(a2_77453), Value(b_77454), Value(w_77455), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t182626, NM(476), SITE(115615), t182627, uint32_t(5)); }); });
}
}
(void)({ const Value t182628 = P15_77449; ({ const Value t182629[] = {Value((a2_77453 + 1.4)), Value((b_77454 + 1.4)), Value(2.0), Value(2.0), Value((w_77455 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t182631 = ({ Value t182630 = get(i_77447, NM(492), SITE(115616)); add(t182630, Value(e_77452)); }); add(t182631, Value((q2_77451 * 20.0))); })}; invoke(t182628, NM(569), SITE(115617), t182629, uint32_t(9)); }); });
if (!truthy(q2_77451)) {
(void)({ const Value t182632 = P15_77449; ({ const Value t182633[] = {Value(((a2_77453 + (w_77455 / 2.0)) - 0.6)), Value(b_77454), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t182632, NM(476), SITE(115618), t182633, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 88128
Value w12666(const Call& c) { (void)c;     Value R6_77921 = c[0]; 
return Value((truthy(get(R6_77921, NM(1493), SITE(116422))) ? 1.0 : 0.0));
}
// eisstock 89096
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78356 = c[0]; Value q2_78357 = c[1]; Value T6_78358 = c[2]; 
if ((!truthy(({ const Value t184626[] = {K2_78356}; call(G.snowy3_2791, undefined, t184626, uint32_t(1)); })) || !truthy(({ const Value t184627[] = {K2_78356}; call(G.out4_2789, undefined, t184627, uint32_t(1)); })))) {
return undefined;
}
Value P15_78359 = f477(K2_78356, T6_78358, undefined); double u_78360 = Jmod(num(get(K2_78356, NM(502), SITE(116921))), 8.0);
(void)({ const Value t184628 = P15_78359; ({ const Value t184629[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t184630 = K2_78356; ({ const Value t184631[] = {({ const Value t184632 = K2_78356; ({ const Value t184633[] = {get(get(K2_78356, NM(207), SITE(116922)), NM(579), SITE(116923)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78356, NM(207), SITE(116924)), NM(576), SITE(116925))))))}; invoke(t184632, NM(556), SITE(116926), t184633, uint32_t(3)); }); })}; invoke(t184630, NM(555), SITE(116927), t184631, uint32_t(1)); }); })}; invoke(t184628, NM(476), SITE(116928), t184629, uint32_t(5)); }); });

(void)f12770(6.0, P15_78359);
(void)f12770(7.1, P15_78359);
(void)f12770(((-7.0) + (11.6 * num(({ const Value t184634[] = {Value(u_78360), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t184634, uint32_t(3)); })))), P15_78359);
{ double e_78363 = 0.0;
for (; (e_78363 < 2.0); (e_78363 = (e_78363 + 1.0))) {
(void)({ const Value t184636[] = {K2_78356, q2_78357, Value(((-8.0) + (e_78363 * (-1.2)))), made(SHAPE(1909), {Value(1.0), (truthy(({ const double t184637 = e_78363; truthy(t184637) ? Value(t184637) : Value((u_78360 > 1.4)); })) ? TX(500) : TX(1076)), Value(3.0), TX(12487)}), Value(e_78363)}; call(G.one6_2792, undefined, t184636, uint32_t(5)); });
} }
{ double e_78364 = 0.0;
for (; (e_78364 < 3.0); (e_78364 = (e_78364 + 1.0))) {
(void)({ const Value t184639[] = {K2_78356, q2_78357, Value((8.4 + e_78364)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(12488), ((e_78364 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78364 + 3.0))}; call(G.one6_2792, undefined, t184639, uint32_t(5)); });
} }
return undefined;
}
// species 89232
Value w12785(const Call& c) { (void)c;     Value r4_78418 = c[0]; Value d_78419 = c[1]; Value H7_78420 = c[2]; 
return (less(r4_78418, Value(0.45), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : (less(r4_78418, Value(0.58), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : (less(r4_78418, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// dusk2 89971
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78722 = c[0]; 
double e_78723 = (num(get(get(get(K2_78722, NM(602), SITE(117260)), NM(575), SITE(117261)), NM(605), SITE(117262))) / 0.01745);
return Value(({ double t185310 = ({ Value t185309 = ({ const Value t185307[] = {Value(e_78723), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t185307, uint32_t(3)); }); (num(t185309) * (1.0 - num(({ const Value t185308[] = {Value(e_78723), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t185308, uint32_t(3)); })))); }); (t185310 * (1.0 - (num(get(get(K2_78722, NM(501), SITE(117263)), NM(533), SITE(117264))) * 0.8))); }));
}
// function 90537
Value w12885(const Call& c) { (void)c;     Value a2_78918 = c[0]; 
return listed({listed({a2_78918, Value(0.0)}), listed({a2_78918, Value(2.6)})});
}
// function 92097
Value w13036(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79687 = c.fn->held_()[0]; const Value T6_79686 = c.fn->held_()[1]; const Value town2_79683 = c.fn->held_()[2];  Value K3_79688 = c[0]; Value P15_79689 = c[1]; 
if (truthy(({ const bool t188011 = (Jmod(num(({ Value t188008 = get(p_79687, NM(495), SITE(118949)); add(t188008, get(T6_79686, NM(127), SITE(118950))); })), 3.0) == 2.0); t188011 ? Value(t188011) : ({ const Value t188010 = town2_79683; !truthy(t188010) ? t188010 : ({ const Value t188009[] = {K3_79688, get(p_79687, NM(477), SITE(118951))}; call(G.atSign_2931, undefined, t188009, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188012 = P15_79689; ({ const Value t188013[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_79687, NM(495), SITE(118952))}; invoke(t188012, NM(574), SITE(118953), t188013, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188014[] = {P15_79689, Value(0.0), Value((-0.1)), Value(({ double t188015 = (truthy(town2_79683) ? 10.0 : 8.0); (t188015 + (3.0 * num(get(p_79687, NM(140), SITE(118954))))); })), Value(double(i32(num(({ Value t188016 = get(p_79687, NM(495), SITE(118955)); add(t188016, get(T6_79686, NM(127), SITE(118956))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t188014, uint32_t(5)); });
if (truthy(({ const Value t188018 = ({ const Value t188017 = town2_79683; !truthy(t188017) ? t188017 : Value(less(get(get(K3_79688, NM(207), SITE(118957)), NM(65), SITE(118958)), Value(0.02), 1)); }); !truthy(t188018) ? t188018 : Value(!truthy(get(get(K3_79688, NM(268), SITE(118959)), NM(1455), SITE(118960)))); }))) {
(void)({ const Value t188019[] = {K3_79688, P15_79689, Value(function(w13037, "", 2, {p_79687, T6_79686}, 2))}; call(G.alive_2608, undefined, t188019, uint32_t(3)); });
}
return undefined;
}
// hidden 93388
Value w13112(const Call& c) { (void)c;     Value K2_79894 = c[0]; Value X_79895 = c[1]; Value z_79896 = c[2]; Value H7_79897 = c[3]; 
Value eye5_79898 = (truthy(({ Value t188286 = ({ const Value t188282 = K2_79894; ({ const Value t188283[] = {Value(0.0), Value(100.0)}; invoke(t188282, NM(593), SITE(119130), t188283, uint32_t(2)); }); }); (num(t188286) - num(({ const Value t188284 = K2_79894; ({ const Value t188285[] = {Value(1.0), Value(100.0)}; invoke(t188284, NM(593), SITE(119131), t188285, uint32_t(2)); }); }))); })) ? ({ Value t188281 = ({ const Value t188268 = get(K2_79894, NM(500), SITE(119121)); ({ const Value t188269[] = {X_79895}; invoke(t188268, NM(42), SITE(119122), t188269, uint32_t(1)); }); }); add(t188281, Value(({ double t188280 = ({ Value t188274 = get(K2_79894, NM(856), SITE(119123)); (num(t188274) - num(({ const Value t188270 = K2_79894; ({ const Value t188271[] = {({ const Value t188272 = get(K2_79894, NM(500), SITE(119124)); ({ const Value t188273[] = {get(K2_79894, NM(103), SITE(119125))}; invoke(t188272, NM(42), SITE(119126), t188273, uint32_t(1)); }); }), Value(100.0)}; invoke(t188270, NM(593), SITE(119127), t188271, uint32_t(2)); }); }))); }); (t188280 / ({ Value t188279 = ({ const Value t188275 = K2_79894; ({ const Value t188276[] = {Value(1.0), Value(100.0)}; invoke(t188275, NM(593), SITE(119128), t188276, uint32_t(2)); }); }); (num(t188279) - num(({ const Value t188277 = K2_79894; ({ const Value t188278[] = {Value(0.0), Value(100.0)}; invoke(t188277, NM(593), SITE(119129), t188278, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_79899 = 0.0;
{ double e_79900 = 56.0;
for (; ({ double t188288 = e_79900; (t188288 < (num(z_79896) - 20.0)); }); (void)(e_79900 = (e_79900 * 1.12))) {
{
double r4_79901 = ({ Value t188290 = ({ double t188289 = e_79900; add(Value(t188289), get(K2_79894, NM(587), SITE(119132))); }); (num(t188290) / num(add(z_79896, get(K2_79894, NM(587), SITE(119133))))); });
(void)(up6_79899 = ({ double t188293 = up6_79899; Jmax(t188293, (num(add(Value(((num(({ const Value t188291 = get(K2_79894, NM(104), SITE(119134)); ({ const Value t188292[] = {X_79895, Value(e_79900)}; invoke(t188291, NM(81), SITE(119135), t188292, uint32_t(2)); }); })) - num(eye5_79898)) / r4_79901)), eye5_79898)) - num(H7_79897))); }));
}
} }
return Value(up6_79899);
}
// block3 93413
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79909 = c[0]; Value P15_79910 = c[1]; Value a2_79911 = c[2]; Value b_79912 = c[3]; Value w_79913 = c[4]; Value h4_79914 = c[5]; Value s2_79915 = c[6]; Value t188318 = c[7]; if (t188318.undef()) t188318 = G.GRANITE2_2981; Value q2_79916 = t188318; 
double n3_79917 = 26.0; Value l_79918 = Value(array()); double sun_79919 = ({ Value t188320 = ({ const Value t188319[] = {K2_79909}; call(G.sunSide_1153, undefined, t188319, uint32_t(1)); }); (num(t188320) * num(get(P15_79910, NM(370), SITE(119164)))); });
{ double e_79920 = 0.0;
for (; (e_79920 < n3_79917); (e_79920 = (e_79920 + 1.0))) {
{
double t_79921 = ({ double t188322 = (e_79920 / n3_79917); (t188322 * G.TAU8_1155); }); double u_79922 = std::cos(t_79921); double v_79923 = std::sin(t_79921); double k_79924 = (({ double t188324 = ({ double t188323 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_79921)), s2_79915))))); (t188323 + (0.04 * std::sin(((3.0 * t_79921) + (num(s2_79915) * 1.7))))); }); (t188324 + (0.02 * std::sin(((5.0 * t_79921) + (num(s2_79915) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_79922), 1.35) + Jpow(std::fabs(v_79923), 1.35)), 0.01), 0.5));
(void)({ const Value t188325 = l_79918; ({ const Value t188326[] = {listed({add(a2_79911, Value((((u_79922 * num(w_79913)) / 2.0) * k_79924))), Value(({ Value t188328 = add(b_79912, Value((num(h4_79914) * 0.05))); Jmax(num(t188328), num(({ Value t188327 = add(b_79912, Value((num(h4_79914) / 2.0))); add(t188327, Value((((v_79923 * num(h4_79914)) / 2.0) * k_79924))); }))); }))})}; invoke(t188325, NM(2), SITE(119165), t188326, uint32_t(1)); }); });
}
} }
(void)({ const Value t188329 = P15_79910; ({ const Value t188330[] = {l_79918, ({ const Value t188331 = K2_79909; ({ const Value t188332[] = {q2_79916, Value(0.25)}; invoke(t188331, NM(584), SITE(119166), t188332, uint32_t(2)); }); })}; invoke(t188329, NM(562), SITE(119167), t188330, uint32_t(2)); }); });
(void)({ const Value t188333[] = {Value(sun_79919), Value(function(w13115, "", 2, {K2_79909, P15_79910, l_79918, a2_79911, w_79913, b_79912, h4_79914}, 2))}; call(G.halves_1154, undefined, t188333, uint32_t(2)); });
if (((num(get(P15_79910, NM(302), SITE(119168))) * num(w_79913)) > 26.0)) {
(void)({ const Value t188334 = P15_79910; ({ const Value t188335[] = {listed({listed({listed({add(a2_79911, Value((num(w_79913) * ((0.3 * num(({ const Value t188336[] = {s2_79915, Value(30.0)}; call(G.hash_268, undefined, t188336, uint32_t(2)); }))) - 0.2)))), add(b_79912, Value((num(h4_79914) * 0.95)))}), listed({add(a2_79911, Value((num(w_79913) * ((0.2 * num(({ const Value t188337[] = {s2_79915, Value(31.0)}; call(G.hash_268, undefined, t188337, uint32_t(2)); }))) - 0.1)))), add(b_79912, Value((num(h4_79914) * 0.55)))}), listed({add(a2_79911, Value((num(w_79913) * ((0.3 * num(({ const Value t188338[] = {s2_79915, Value(32.0)}; call(G.hash_268, undefined, t188338, uint32_t(2)); }))) - 0.1)))), add(b_79912, Value((num(h4_79914) * 0.2)))})})}), ({ const Value t188339 = K2_79909; ({ const Value t188340[] = {get(get(K2_79909, NM(207), SITE(119169)), NM(104), SITE(119170)), Value(0.4)}; invoke(t188339, NM(555), SITE(119171), t188340, uint32_t(2)); }); }), Value(0.8)}; invoke(t188334, NM(210), SITE(119172), t188335, uint32_t(3)); }); });
}
return undefined;
}
// function 93517
Value w13130(const Call& c) { (void)c;   const double x_80006 = num(c.fn->held_()[0]); const double d_80005 = num(c.fn->held_()[1]);  const Value t188552 = listOf(c[0]); Value a2_80012 = element(t188552, 0.0); Value b_80013 = element(t188552, 1.0); 
return listed({Value((x_80006 + (num(a2_80012) * d_80005))), Value((num(b_80013) - 0.4))});
}
// huntlodge 94231
Value w13194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80437 = c[0]; Value i_80438 = c[1]; Value T6_80439 = c[2]; 
(void)({ const Value t189793[] = {K2_80437, i_80438, Value(function(w13195, "", 0, {K2_80437, T6_80439, i_80438}, 2))}; call(G.rooted_2987, undefined, t189793, uint32_t(3)); });
(void)({ const Value t189794[] = {K2_80437, i_80438, Value(Jmax(53.0, (num(get(i_80438, NM(493), SITE(120038))) - 5.0))), listed({listed({Value((-18.0)), TX(1735), element(G.PAINT_2988, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_2988, 3.0)}), listed({Value(15.0), TX(1735), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189794, uint32_t(4)); });
return undefined;
}
// oldtractors 96038
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81604 = c[0]; Value q2_81605 = c[1]; Value T6_81606 = c[2]; 
Value g_81607 = ({ const Value t192779[] = {K2_81604, Value(110.0), Value(3.4), Value((num(({ const Value t192780 = T6_81606; ({ const Value t192781[] = {Value(1.0)}; invoke(t192780, NM(61), SITE(121886), t192781, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192779, uint32_t(4)); }); Value d_81608 = ({ const Value t192782 = get(g_81607, NM(370), SITE(121887)); truthy(t192782) ? t192782 : Value(1.0); });
{ double e_81609 = 0.0;
for (; (e_81609 < 4.0); (e_81609 = (e_81609 + 1.0))) {
{
double X_81610 = ({ Value t192785 = ({ Value t192784 = get(q2_81605, NM(103), SITE(121888)); add(t192784, get(g_81607, NM(7), SITE(121889))); }); (num(t192785) - ((num(d_81608) * e_81609) * 5.4)); }); const Value t192788 = listOf(({ const Value t192786 = T6_81606; ({ const Value t192787[] = {Value(X_81610)}; invoke(t192786, NM(81), SITE(121890), t192787, uint32_t(1)); }); })); Value x_81611 = element(t192788, 0.0); Value y_81612 = element(t192788, 1.0);
(void)({ const Value t192789 = G.small4_3019; ({ const Value t192790[] = {K2_81604, ({ Obj* t192791 = object(2); copyInto(t192791, q2_81605); t192791->put(NM(495), ({ Value t192792 = get(q2_81605, NM(495), SITE(121891)); add(t192792, Value(e_81609)); })); Value{t192791}; }), ({ Obj* t192793 = object(4); copyInto(t192793, T6_81606); t192793->put(NM(7), x_81611); t192793->put(NM(8), y_81612); t192793->put(NM(61), Value(function(w13400, "r", 0, {d_81608}, 2))); Value{t192793}; })}; invoke(t192789, NM(3306), SITE(121892), t192790, uint32_t(3)); }); });
(void)({ const Value t192794 = get(K2_81604, NM(186), SITE(121893)); invoke(t192794, NM(35), SITE(121894), nullptr, uint32_t(0)); });
(void)({ const Value t192795 = get(K2_81604, NM(186), SITE(121895)); ({ const Value t192796[] = {Value(0.0), Value(((-0.72) * num(get(T6_81606, NM(302), SITE(121896)))))}; invoke(t192795, NM(187), SITE(121897), t192796, uint32_t(2)); }); });
(void)({ const Value t192797 = K2_81604; ({ const Value t192798[] = {Value((X_81610 - (0.72 * num(d_81608)))), get(q2_81605, NM(493), SITE(121898)), ({ Obj* t192799 = object(5); copyInto(t192799, ({ const Value t192800 = K2_81604; ({ const Value t192801[] = {({ Value t192802 = get(q2_81605, NM(495), SITE(121899)); add(t192802, Value(e_81609)); })}; invoke(t192800, NM(631), SITE(121900), t192801, uint32_t(1)); }); })); t192799->put(NM(361), TX(1320)); t192799->put(NM(370), d_81608); t192799->put(NM(297), Value(2.0)); t192799->put(NM(152), Value(0.96)); Value{t192799}; })}; invoke(t192797, NM(505), SITE(121901), t192798, uint32_t(3)); }); });
(void)({ const Value t192803 = get(K2_81604, NM(186), SITE(121902)); invoke(t192803, NM(40), SITE(121903), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pool2 96157
Value w13421(const Call& c) { (void)c;     Value K2_81707 = c[0]; Value P15_81708 = c[1]; Value a2_81709 = c[2]; Value w_81710 = c[3]; Value t192951 = c[4]; if (t192951.undef()) t192951 = Value(0.5); Value y_81711 = t192951; 
(void)({ const Value t192952 = P15_81708; ({ const Value t192953[] = {Value((num(a2_81709) - 0.6)), Value((-1.4)), add(w_81710, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t192952, NM(476), SITE(122007), t192953, uint32_t(5)); }); });
(void)({ const Value t192954 = P15_81708; ({ const Value t192955[] = {listed({listed({a2_81709, y_81711}), listed({add(a2_81709, Value(1.4)), add(y_81711, Value(0.7))}), listed({Value((num(add(a2_81709, w_81710)) - 1.4)), add(y_81711, Value(0.7))}), listed({add(a2_81709, w_81710), y_81711})}), ({ const Value t192956 = K2_81707; ({ const Value t192957[] = {({ const Value t192958 = K2_81707; ({ const Value t192959[] = {({ const Value t192960 = K2_81707; ({ const Value t192961[] = {get(get(K2_81707, NM(207), SITE(122008)), NM(579), SITE(122009)), ({ const Value t192962 = get(K2_81707, NM(207), SITE(122010)); ({ const Value t192963[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t192962, NM(193), SITE(122011), t192963, uint32_t(1)); }); }), Value(0.4)}; invoke(t192960, NM(556), SITE(122012), t192961, uint32_t(3)); }); }), get(get(K2_81707, NM(207), SITE(122013)), NM(104), SITE(122014)), Value(0.2)}; invoke(t192958, NM(556), SITE(122015), t192959, uint32_t(3)); }); })}; invoke(t192956, NM(555), SITE(122016), t192957, uint32_t(1)); }); }), Value(false)}; invoke(t192954, NM(562), SITE(122017), t192955, uint32_t(3)); }); });
return undefined;
}
// w 96359
Value f13430(double y_81817) { Globals& G = *now_; 
return ((y_81817 < 57.0) ? ({ const Value t193349[] = {Value(31.0), Value(17.0), Value(Jpow((y_81817 / 57.0), 0.8))}; call(G.mix3_265, undefined, t193349, uint32_t(3)); }) : ((y_81817 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t193350[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t193351[] = {Value(y_81817), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t193351, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t193350, uint32_t(3)); })));
}
// function 98184
Value w13629(const Call& c) { Globals& G = *now_; (void)c;   const Value k_82741 = c.fn->held_()[0]; const Value T6_82735 = c.fn->held_()[1];  Value P15_82742 = c[0]; 
if (less(k_82741, Value(0.3), 0)) {
{
(void)({ const Value t194997[] = {P15_82742, ({ const Value t194998 = T6_82735; ({ const Value t194999[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194998, NM(204), SITE(123103), t194999, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3103, undefined, t194997, uint32_t(3)); });
(void)({ const Value t195000 = P15_82742; ({ const Value t195001[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195002 = T6_82735; ({ const Value t195003[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195002, NM(204), SITE(123104), t195003, uint32_t(1)); }); })}; invoke(t195000, NM(476), SITE(123105), t195001, uint32_t(5)); }); });
}
} else {
if (less(k_82741, Value(0.55), 0)) {
{
{ double e_82743 = 0.0;
for (; (e_82743 < 3.0); (e_82743 = (e_82743 + 1.0))) {
(void)({ const Value t195005 = P15_82742; ({ const Value t195006[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_82743 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_82743 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_82743 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_82743 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_82743 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_82743 * 0.2)))})}), ({ const Value t195007 = T6_82735; ({ const Value t195008[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195007, NM(204), SITE(123106), t195008, uint32_t(1)); }); })}; invoke(t195005, NM(562), SITE(123107), t195006, uint32_t(2)); }); });
} }
}
} else {
if (less(k_82741, Value(0.75), 0)) {
(void)({ const Value t195009 = P15_82742; ({ const Value t195010[] = {({ const Value t195011 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195012[] = {Value(function(w13630, "", 1, {}, 2))}; invoke(t195011, NM(16), SITE(123108), t195012, uint32_t(1)); }); }), ({ const Value t195013 = T6_82735; ({ const Value t195014[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195013, NM(204), SITE(123109), t195014, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_82742, NM(302), SITE(123110))))))}; invoke(t195009, NM(210), SITE(123111), t195010, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 98497
Value w13671(const Call& c) { (void)c;   const Value T6_82969 = c.fn->held_()[0];  Value o_82972 = c[0]; 
return ({ const Value t195812 = T6_82969; ({ const Value t195813[] = {o_82972}; invoke(t195812, NM(204), SITE(123610), t195813, uint32_t(1)); }); });
}
// kiosk 100154
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83747 = c[0]; 
const Value t198186 = S44_83747; needObject(t198186); Value P15_83748 = get(t198186, NM(876), SITE(125206)); Value mat5_83749 = get(t198186, NM(559), SITE(125207)); Value K2_83750 = get(t198186, NM(1195), SITE(125208)); Value q2_83751 = ({ Value t198187 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198187, double(i32(num(get(S44_83747, NM(495), SITE(125209)))) & i32(3.0))); }); double w_83752 = 2.3;
(void)({ const Value t198188 = P15_83748; ({ const Value t198189[] = {Value(((-w_83752) / 2.0)), Value(0.08), Value(w_83752), Value(2.3), ({ const Value t198190[] = {q2_83751}; call(mat5_83749, undefined, t198190, uint32_t(1)); })}; invoke(t198188, NM(476), SITE(125210), t198189, uint32_t(5)); }); });
(void)({ const Value t198191 = P15_83748; ({ const Value t198192[] = {Value((((-w_83752) / 2.0) + 0.25)), Value(1.0), Value((w_83752 - 0.5)), Value(0.85), ({ const Value t198193 = K2_83750; ({ const Value t198194[] = {({ const Value t198195 = K2_83750; ({ const Value t198196[] = {({ const Value t198197 = get(K2_83750, NM(207), SITE(125211)); ({ const Value t198198[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t198197, NM(193), SITE(125212), t198198, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t198199 = (0.75 * num(get(S44_83747, NM(66), SITE(125213)))); (t198199 * (0.3 + (0.7 * num(get(S44_83747, NM(143), SITE(125214)))))); }))}; invoke(t198195, NM(556), SITE(125215), t198196, uint32_t(3)); }); })}; invoke(t198193, NM(555), SITE(125216), t198194, uint32_t(1)); }); })}; invoke(t198191, NM(476), SITE(125217), t198192, uint32_t(5)); }); });
(void)({ const Value t198200 = P15_83748; ({ const Value t198201[] = {listed({listed({Value((((-w_83752) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_83752) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_83752 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_83752 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t198202[] = {({ const Value t198203 = q2_83751; ({ const Value t198204[] = {Value(function(w13832, "", 1, {}, 2))}; invoke(t198203, NM(16), SITE(125218), t198204, uint32_t(1)); }); })}; call(mat5_83749, undefined, t198202, uint32_t(1)); })}; invoke(t198200, NM(562), SITE(125219), t198201, uint32_t(2)); }); });
(void)({ const Value t198205 = P15_83748; ({ const Value t198206[] = {Value((((-w_83752) / 2.0) - 0.1)), Value(2.36), Value((w_83752 + 0.2)), Value(0.5), ({ const Value t198207[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_83749, undefined, t198207, uint32_t(1)); })}; invoke(t198205, NM(476), SITE(125220), t198206, uint32_t(5)); }); });
(void)({ const Value t198208 = P15_83748; ({ const Value t198209[] = {(less(({ const Value t198210 = S44_83747; ({ const Value t198211[] = {Value(5.0)}; invoke(t198210, NM(61), SITE(125221), t198211, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t198212 = K2_83750; ({ const Value t198213[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t198212, NM(555), SITE(125222), t198213, uint32_t(2)); }); })}; invoke(t198208, NM(39), SITE(125223), t198209, uint32_t(5)); }); });
if (truthy(get(S44_83747, NM(34), SITE(125224)))) {
(void)({ const Value t198214 = P15_83748; ({ const Value t198215[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t198216[] = {S44_83747, Value(0.2)}; call(G.K__3144, undefined, t198216, uint32_t(2)); }), Value(0.7)}; invoke(t198214, NM(210), SITE(125225), t198215, uint32_t(3)); }); });
}
(void)({ const Value t198217 = S44_83747; ({ const Value t198218[] = {Value(function(w13833, "", 0, {K2_83750, S44_83747}, 2))}; invoke(t198217, NM(233), SITE(125226), t198218, uint32_t(1)); }); });
(void)({ const Value t198219[] = {S44_83747, Value(2.1), q2_83751, made(SHAPE(1313), {Value(1.1)})}; call(G.sunshade_7675, undefined, t198219, uint32_t(4)); });
(void)({ const Value t198220 = S44_83747; ({ const Value t198221[] = {Value(0.0), Value(1.8)}; invoke(t198220, NM(1664), SITE(125227), t198221, uint32_t(2)); }); });
return undefined;
}
// function 100476
Value w13871(const Call& c) { (void)c;   const Value K2_83871 = c.fn->held_()[0]; const Value z_83874 = c.fn->held_()[1];  Value X_83878 = c[0]; 
return ({ const Value t198651 = get(K2_83871, NM(104), SITE(125475)); ({ const Value t198652[] = {X_83878, Value((num(z_83874) - 0.8))}; invoke(t198651, NM(81), SITE(125476), t198652, uint32_t(2)); }); });
}
// curve 100549
Value w13883(const Call& c) { (void)c;   const Value c2_83898 = c.fn->held_()[0]; const Value X_83899 = c.fn->held_()[1]; const Value Y_83900 = c.fn->held_()[2]; const Value ink2_83896 = c.fn->held_()[3]; const Value x_83893 = c.fn->held_()[4]; const Value m3_83895 = c.fn->held_()[5]; const Value dir_83897 = c.fn->held_()[6]; const Value y_83894 = c.fn->held_()[7];  Value l_83913 = c[0]; Value f3_83914 = c[1]; Value t198718 = c[2]; if (t198718.undef()) t198718 = Value(true); Value s2_83915 = t198718; 
(void)({ const Value t198719 = c2_83898; invoke(t198719, NM(119), SITE(125521), nullptr, uint32_t(0)); });
(void)({ const Value t198720 = c2_83898; ({ const Value t198721[] = {f13879(element(element(l_83913, 0.0), 0.0), x_83893, m3_83895, dir_83897), Value(f13880(element(element(l_83913, 0.0), 1.0), y_83894, m3_83895))}; invoke(t198720, NM(326), SITE(125522), t198721, uint32_t(2)); }); });
{ double i_83916 = 1.0;
for (; ({ double t198723 = i_83916; less(Value(t198723), lengthOf(l_83913, SITE(125523)), 0); }); (i_83916 = (i_83916 + 1.0))) {
{
Value q2_83917 = element(l_83913, i_83916);
if (less(lengthOf(q2_83917, SITE(125524)), Value(2.0), 1)) { (void)({ const Value t198724 = c2_83898; ({ const Value t198725[] = {f13879(element(q2_83917, 0.0), x_83893, m3_83895, dir_83897), Value(f13880(element(q2_83917, 1.0), y_83894, m3_83895)), f13879(element(q2_83917, 2.0), x_83893, m3_83895, dir_83897), Value(f13880(element(q2_83917, 3.0), y_83894, m3_83895))}; invoke(t198724, NM(327), SITE(125525), t198725, uint32_t(4)); }); });
 } else { (void)({ const Value t198726 = c2_83898; ({ const Value t198727[] = {f13879(element(q2_83917, 0.0), x_83893, m3_83895, dir_83897), Value(f13880(element(q2_83917, 1.0), y_83894, m3_83895))}; invoke(t198726, NM(276), SITE(125526), t198727, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_83914)) {
{
(void)({ const Value t198728 = c2_83898; invoke(t198728, NM(277), SITE(125527), nullptr, uint32_t(0)); });
(void)({ const Value t198729 = f3_83914; set(c2_83898, NM(27), t198729, SITE(125528)); t198729; });
(void)({ const Value t198730 = c2_83898; invoke(t198730, NM(204), SITE(125529), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83915)) {
{
(void)({ const Value t198731 = (equal(s2_83915, Value(true)) ? ink2_83896 : s2_83915); set(c2_83898, NM(289), t198731, SITE(125530)); t198731; });
(void)({ const Value t198732 = c2_83898; invoke(t198732, NM(291), SITE(125531), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 100631
Value w13893(const Call& c) { (void)c;   const Value a2_83972 = c.fn->held_()[0]; const Value b_83973 = c.fn->held_()[1];  Value i_83975 = c[0]; 
return Value((num(({ Value t198849 = element(a2_83972, i_83975); add(t198849, element(b_83973, i_83975)); })) / 2.0));
}
// room 103149
Value w14065(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1092)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// oilpalm 103308
Value w14083(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202486[] = {Value(6.0), ({ const Value t202487[] = {G.oilpalm_3258}; call(G.mid3_3204, undefined, t202487, uint32_t(1)); })}; call(G.set7_3181, undefined, t202486, uint32_t(2)); });
}
// function 104032
Value w14102(const Call& c) { (void)c;   const double cy_85485 = num(c.fn->held_()[0]);  Value __85502 = c[0]; Value e_85503 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85503) * 1.24))), Value((cy_85485 - (num(e_85503) * 0.84)))}), listed({Value(((-4.6) - (num(e_85503) * 1.24))), Value(((cy_85485 + 1.0) - (num(e_85503) * 0.84)))})});
}
// palmmill 104441
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85808 = c[0]; Value i_85809 = c[1]; Value T6_85810 = c[2]; 
Value P15_85811 = ({ const Value t203846[] = {K2_85808, T6_85810, Value((less(({ const Value t203847 = T6_85810; ({ const Value t203848[] = {Value(1.0)}; invoke(t203847, NM(61), SITE(128692), t203848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3254, undefined, t203846, uint32_t(3)); }); const Value t203849 = K2_85808; needObject(t203849); Value c2_85812 = get(t203849, NM(186), SITE(128693)); Value L5_85813 = get(t203849, NM(207), SITE(128694)); Value time_85814 = get(t203849, NM(502), SITE(128695)); const Value t203850 = T6_85810; needObject(t203850); Value r4_85815 = get(t203850, NM(61), SITE(128696)); Value tin_85816 = ({ const Value t203851 = T6_85810; ({ const Value t203852[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t203851, NM(559), SITE(128697), t203852, uint32_t(1)); }); }); Value blue2_85817 = ({ const Value t203853 = T6_85810; ({ const Value t203854[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t203853, NM(559), SITE(128698), t203854, uint32_t(1)); }); });
(void)({ const Value t203855 = P15_85811; ({ const Value t203856[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_85816}; invoke(t203855, NM(476), SITE(128699), t203856, uint32_t(5)); }); });
(void)({ const Value t203857 = P15_85811; ({ const Value t203858[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_85817}; invoke(t203857, NM(562), SITE(128700), t203858, uint32_t(2)); }); });
(void)({ const Value t203859 = P15_85811; ({ const Value t203860[] = {({ const Value t203861 = global(NM(122), SITE(128701)); ({ const Value t203862[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14144, "", 2, {}, 2))}; invoke(t203861, NM(123), SITE(128702), t203862, uint32_t(2)); }); }), ({ const Value t203863[] = {K2_85808, Value(0.13)}; call(G.shade7_3255, undefined, t203863, uint32_t(2)); }), Value(0.6)}; invoke(t203859, NM(210), SITE(128703), t203860, uint32_t(3)); }); });
(void)({ const Value t203864 = P15_85811; ({ const Value t203865[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t203866[] = {K2_85808, Value(0.55)}; call(G.shade7_3255, undefined, t203866, uint32_t(2)); })}; invoke(t203864, NM(476), SITE(128704), t203865, uint32_t(5)); }); });
(void)({ const Value t203867 = P15_85811; ({ const Value t203868[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_85816}; invoke(t203867, NM(476), SITE(128705), t203868, uint32_t(5)); }); });
(void)({ const Value t203869 = P15_85811; ({ const Value t203870[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_85817}; invoke(t203869, NM(562), SITE(128706), t203870, uint32_t(2)); }); });
{ double e_85820 = 0.0;
for (; (e_85820 < 3.0); (e_85820 = (e_85820 + 1.0))) {
{
double a2_85821 = (17.0 + (e_85820 * 7.0));
(void)({ const Value t203872 = P15_85811; ({ const Value t203873[] = {Value(a2_85821), Value(0.0), Value(5.8), Value(8.4), ({ const Value t203874 = T6_85810; ({ const Value t203875[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203874, NM(559), SITE(128707), t203875, uint32_t(1)); }); })}; invoke(t203872, NM(476), SITE(128708), t203873, uint32_t(5)); }); });
(void)({ const Value t203876 = P15_85811; ({ const Value t203877[] = {listed({listed({Value(a2_85821), Value(8.4)}), listed({Value((a2_85821 + 0.4)), Value(9.7), Value((a2_85821 + 2.9)), Value(9.8)}), listed({Value((a2_85821 + 5.4)), Value(9.7), Value((a2_85821 + 5.8)), Value(8.4)})}), ({ const Value t203878 = T6_85810; ({ const Value t203879[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203878, NM(559), SITE(128709), t203879, uint32_t(1)); }); })}; invoke(t203876, NM(747), SITE(128710), t203877, uint32_t(2)); }); });
(void)({ const Value t203880 = P15_85811; ({ const Value t203881[] = {listed({listed({listed({Value((a2_85821 + 1.0)), Value(0.0)}), listed({Value((a2_85821 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_85821 + 1.6)), Value(0.0)}), listed({Value((a2_85821 + 1.6)), Value(8.4)})})}), ({ const Value t203882[] = {K2_85808, Value(0.25)}; call(G.shade7_3255, undefined, t203882, uint32_t(2)); }), Value(0.7)}; invoke(t203880, NM(210), SITE(128711), t203881, uint32_t(3)); }); });
}
} }
for (Walk t203883(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t203883.next();) { const Value t203884 = listOf(t203883.now()); Value a2_85822 = element(t203884, 0.0); Value h4_85823 = element(t203884, 1.0);
{
(void)({ const Value t203885 = P15_85811; ({ const Value t203886[] = {a2_85822, Value(8.0), Value(1.4), Value((num(h4_85823) - 8.0)), ({ const Value t203887 = T6_85810; ({ const Value t203888[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t203887, NM(559), SITE(128712), t203888, uint32_t(1)); }); })}; invoke(t203885, NM(476), SITE(128713), t203886, uint32_t(5)); }); });
{ double e_85824 = 0.0;
for (; (e_85824 < 8.0); (e_85824 = (e_85824 + 1.0))) {
{
Value u_85825 = f417(time_85814, 0.07, e_85824, Value(8.0), a2_85822);
(void)({ Value t203899 = ({ const Value t203890 = P15_85811; ({ const Value t203891[] = {({ Value t203892 = add(a2_85822, Value(0.7)); add(t203892, Value(((16.0 * num(u_85825)) * num(u_85825)))); })}; invoke(t203890, NM(477), SITE(128714), t203891, uint32_t(1)); }); }); Value t203900 = ({ const Value t203893 = P15_85811; ({ const Value t203894[] = {({ Value t203895 = add(h4_85823, Value(0.6)); add(t203895, Value((13.0 * num(u_85825)))); })}; invoke(t203893, NM(560), SITE(128715), t203894, uint32_t(1)); }); }); double t203901 = ({ double t203896 = (1.0 + (4.4 * num(u_85825))); (t203896 * num(get(T6_85810, NM(302), SITE(128716)))); }); Value t203902 = ({ const Value t203897 = K2_85808; ({ const Value t203898[] = {get(L5_85813, NM(579), SITE(128717)), (less(a2_85822, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3250), Value(0.4)}; invoke(t203897, NM(556), SITE(128718), t203898, uint32_t(3)); }); }); double t203903 = (0.5 * (1.0 - num(u_85825))); f425(c2_85812, t203899, t203900, t203901, t203902, Value(t203903), Value(e_85824)); });
}
} }
}
}
(void)({ const Value t203904 = P15_85811; ({ const Value t203905[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t203906 = T6_85810; ({ const Value t203907[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t203906, NM(559), SITE(128719), t203907, uint32_t(1)); }); }), Value(false)}; invoke(t203904, NM(562), SITE(128720), t203905, uint32_t(3)); }); });
{ double e_85826 = 0.0;
for (; (e_85826 < 26.0); (e_85826 = (e_85826 + 1.0))) {
(void)({ const Value t203909 = P15_85811; ({ const Value t203910[] = {Value(((-42.0) + (e_85826 * 0.55))), Value(({ double t203913 = (0.4 + ({ double t203911 = (Jmod(e_85826, 3.0) * 1.05); (t203911 * std::sin((((e_85826 + 0.5) / 26.0) * M_PI))); })); (t203913 + (0.3 * num(({ const Value t203912[] = {Value((20.0 + e_85826))}; call(r4_85815, undefined, t203912, uint32_t(1)); })))); })), Value(0.55), ({ const Value t203914 = T6_85810; ({ const Value t203915[] = {({ Value t203916 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t203916, Jmod(e_85826, 3.0)); })}; invoke(t203914, NM(559), SITE(128721), t203915, uint32_t(1)); }); }), Value(less(get(T6_85810, NM(302), SITE(128722)), Value(3.0), 1))}; invoke(t203909, NM(349), SITE(128723), t203910, uint32_t(5)); }); });
} }
(void)({ const Value t203917 = K2_85808; ({ const Value t203918[] = {made(SHAPE(2078), {TX(2194), get(i_85809, NM(492), SITE(128724)), ({ Value t203919 = get(i_85809, NM(103), SITE(128725)); add(t203919, Value((num(get(P15_85811, NM(370), SITE(128726))) * (-50.0)))); }), get(P15_85811, NM(370), SITE(128727)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85809, NM(493), SITE(128728))) - 2.0)), Value(function(w14145, "", 1, {K2_85808, i_85809}, 2))}; invoke(t203917, NM(1596), SITE(128729), t203918, uint32_t(3)); }); });
if (less(get(L5_85813, NM(65), SITE(128730)), Value(0.01), 1)) {
(void)({ const Value t203920[] = {K2_85808, P15_85811, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3234, undefined, t203920, uint32_t(6)); });
}
return undefined;
}
// nightmarket 104568
Value w14152(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85904 = c[0]; Value i_85905 = c[1]; Value T6_85906 = c[2]; 
const Value t204132 = T6_85906; needObject(t204132); Value r4_85907 = get(t204132, NM(61), SITE(128845)); Value P15_85908 = ({ const Value t204133[] = {K2_85904, i_85905, T6_85906}; call(G.PT_3256, undefined, t204133, uint32_t(3)); }); const Value t204134 = K2_85904; needObject(t204134); Value L5_85909 = get(t204134, NM(207), SITE(128846)); Value c2_85910 = get(t204134, NM(186), SITE(128847)); Value time_85911 = get(t204134, NM(502), SITE(128848)); double t_85912 = Jmod((Jmod(num(get(get(K2_85904, NM(268), SITE(128849)), NM(174), SITE(128850))), 24.0) + 24.0), 24.0); Value open11_85913 = ({ Value t204137 = ({ const Value t204135[] = {Value(t_85912), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204135, uint32_t(3)); }); add(t204137, Value(((1.0 - num(({ const Value t204136[] = {Value(t_85912), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204136, uint32_t(3)); }))) * ((t_85912 < 12.0) ? 1.0 : 0.0)))); }); Value q2_85914 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_85915 = 2.0;
for (; (y_85915 >= 0.0); (y_85915 = (y_85915 - 1.0))) {
{ double e_85916 = 0.0;
for (; (e_85916 < 11.0); (e_85916 = (e_85916 + 1.0))) {
{
double a2_85917 = ({ double t204140 = ((-24.0) + (e_85916 * 4.4)); (t204140 + (double(i32(y_85915) & i32(1.0)) * 2.2)); }); double b_85918 = (y_85915 * 0.5);
(void)({ const Value t204141 = P15_85908; ({ const Value t204142[] = {listed({listed({Value(a2_85917), Value((b_85918 + 2.1))}), listed({Value((a2_85917 + 2.0)), Value((b_85918 + 3.3))}), listed({Value((a2_85917 + 4.0)), Value((b_85918 + 2.1))})}), ({ const Value t204143 = T6_85906; ({ const Value t204144[] = {element(q2_85914, Jmod(num(({ double t204146 = ({ double t204145 = (e_85916 * 3.0); (t204145 + y_85915); }); add(Value(t204146), get(i_85905, NM(492), SITE(128851))); })), 5.0))}; invoke(t204143, NM(559), SITE(128852), t204144, uint32_t(1)); }); })}; invoke(t204141, NM(562), SITE(128853), t204142, uint32_t(2)); }); });
(void)({ const Value t204147 = P15_85908; ({ const Value t204148[] = {listed({listed({listed({Value((a2_85917 + 0.1)), Value(b_85918)}), listed({Value((a2_85917 + 0.1)), Value((b_85918 + 2.1))})}), listed({listed({Value((a2_85917 + 3.9)), Value(b_85918)}), listed({Value((a2_85917 + 3.9)), Value((b_85918 + 2.1))})})}), ({ const Value t204149 = T6_85906; ({ const Value t204150[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204149, NM(559), SITE(128854), t204150, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_85906, NM(302), SITE(128855))))))}; invoke(t204147, NM(210), SITE(128856), t204148, uint32_t(3)); }); });
if ((y_85915 == 0.0)) {
{
(void)({ const Value t204151 = P15_85908; ({ const Value t204152[] = {Value((a2_85917 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204153 = T6_85906; ({ const Value t204154[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204153, NM(559), SITE(128857), t204154, uint32_t(1)); }); })}; invoke(t204151, NM(476), SITE(128858), t204152, uint32_t(5)); }); });
if (less(open11_85913, Value(0.5), 1)) {
{ double k_85919 = 0.0;
for (; (k_85919 < 6.0); (k_85919 = (k_85919 + 1.0))) {
(void)({ const Value t204156 = P15_85908; ({ const Value t204157[] = {Value(((a2_85917 + 0.7) + (k_85919 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204158 = T6_85906; ({ const Value t204159[] = {({ Value t204161 = G.FRUIT3_3236; element(t204161, Jmod(({ double t204160 = e_85916; (t204160 + k_85919); }), 5.0)); })}; invoke(t204158, NM(559), SITE(128859), t204159, uint32_t(1)); }); }), Value(false)}; invoke(t204156, NM(349), SITE(128860), t204157, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_85913, Value(0.02), 1) && less(get(L5_85909, NM(65), SITE(128861)), Value(0.01), 1))) {
{
(void)({ const Value t204165 = ({ const Value t204162 = K2_85904; ({ const Value t204163[] = {G.WARM16_3251, Value(({ double t204164 = (0.34 * num(open11_85913)); (t204164 * num(get(L5_85909, NM(65), SITE(128862)))); }))}; invoke(t204162, NM(555), SITE(128863), t204163, uint32_t(2)); }); }); set(c2_85910, NM(27), t204165, SITE(128864)); t204165; });
(void)({ const Value t204166 = c2_85910; invoke(t204166, NM(119), SITE(128865), nullptr, uint32_t(0)); });
(void)({ const Value t204167 = c2_85910; ({ const Value t204168[] = {({ const Value t204169 = P15_85908; ({ const Value t204170[] = {Value(a2_85917)}; invoke(t204169, NM(477), SITE(128866), t204170, uint32_t(1)); }); }), ({ const Value t204171 = P15_85908; ({ const Value t204172[] = {Value((b_85918 + 2.1))}; invoke(t204171, NM(560), SITE(128867), t204172, uint32_t(1)); }); })}; invoke(t204167, NM(326), SITE(128868), t204168, uint32_t(2)); }); });
(void)({ const Value t204173 = c2_85910; ({ const Value t204174[] = {({ const Value t204175 = P15_85908; ({ const Value t204176[] = {Value((a2_85917 + 4.0))}; invoke(t204175, NM(477), SITE(128869), t204176, uint32_t(1)); }); }), ({ const Value t204177 = P15_85908; ({ const Value t204178[] = {Value((b_85918 + 2.1))}; invoke(t204177, NM(560), SITE(128870), t204178, uint32_t(1)); }); })}; invoke(t204173, NM(276), SITE(128871), t204174, uint32_t(2)); }); });
(void)({ const Value t204179 = c2_85910; ({ const Value t204180[] = {({ const Value t204181 = P15_85908; ({ const Value t204182[] = {Value((a2_85917 + 4.0))}; invoke(t204181, NM(477), SITE(128872), t204182, uint32_t(1)); }); }), ({ const Value t204183 = P15_85908; ({ const Value t204184[] = {Value(b_85918)}; invoke(t204183, NM(560), SITE(128873), t204184, uint32_t(1)); }); })}; invoke(t204179, NM(276), SITE(128874), t204180, uint32_t(2)); }); });
(void)({ const Value t204185 = c2_85910; ({ const Value t204186[] = {({ const Value t204187 = P15_85908; ({ const Value t204188[] = {Value(a2_85917)}; invoke(t204187, NM(477), SITE(128875), t204188, uint32_t(1)); }); }), ({ const Value t204189 = P15_85908; ({ const Value t204190[] = {Value(b_85918)}; invoke(t204189, NM(560), SITE(128876), t204190, uint32_t(1)); }); })}; invoke(t204185, NM(276), SITE(128877), t204186, uint32_t(2)); }); });
(void)({ const Value t204191 = c2_85910; invoke(t204191, NM(204), SITE(128878), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_85913, Value(0.3), 1)) {
{
{ double e_85920 = 0.0;
for (; (e_85920 < 9.0); (e_85920 = (e_85920 + 1.0))) {
(void)({ const Value t204193 = K2_85904; ({ const Value t204194[] = {Value(({ double t204197 = ({ double t204195 = (num(get(i_85905, NM(103), SITE(128879))) - 22.0); (t204195 + (e_85920 * 5.2)); }); (t204197 + (2.0 * std::sin(({ double t204196 = (num(time_85911) * 0.15); (t204196 + (e_85920 * 2.0)); })))); })), Value((num(get(i_85905, NM(493), SITE(128880))) - 1.8)), ({ Obj* t204198 = object(5); copyInto(t204198, ({ const Value t204199 = K2_85904; ({ const Value t204200[] = {Value(({ double t204201 = Jmod(num(get(i_85905, NM(492), SITE(128881))), 60.0); (t204201 + e_85920); }))}; invoke(t204199, NM(631), SITE(128882), t204200, uint32_t(1)); }); })); t204198->put(NM(370), Value(((std::cos(({ double t204202 = (num(time_85911) * 0.15); (t204202 + (e_85920 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t204198->put(NM(496), (truthy(Jmod(e_85920, 3.0)) ? Value(({ double t204203 = (num(time_85911) * 2.4); (t204203 + e_85920); })) : ({ 0.0; undefined; }))); t204198->put(NM(84), ((Jmod(e_85920, 4.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t204198->put(NM(152), Value(((Jmod(e_85920, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t204198}; })}; invoke(t204193, NM(505), SITE(128883), t204194, uint32_t(3)); }); });
} }
{ double j_85921 = 0.0;
for (; (j_85921 < 3.0); (j_85921 = (j_85921 + 1.0))) {
{ double e_85922 = 0.0;
for (; (e_85922 < 4.0); (e_85922 = (e_85922 + 1.0))) {
{
Value u_85923 = ({ double t204206 = e_85922; f417(time_85911, 0.2, t204206, Value(4.0), Value((j_85921 * 0.1))); });
(void)({ Value t204215 = ({ const Value t204207 = P15_85908; ({ const Value t204208[] = {add(Value(((-15.0) + (j_85921 * 14.0))), u_85923)}; invoke(t204207, NM(477), SITE(128884), t204208, uint32_t(1)); }); }); Value t204216 = ({ const Value t204209 = P15_85908; ({ const Value t204210[] = {Value((1.4 + (4.4 * num(u_85923))))}; invoke(t204209, NM(560), SITE(128885), t204210, uint32_t(1)); }); }); double t204217 = ({ double t204211 = (0.3 + (1.2 * num(u_85923))); (t204211 * num(get(T6_85906, NM(302), SITE(128886)))); }); Value t204218 = ({ const Value t204212 = K2_85904; ({ const Value t204213[] = {get(L5_85909, NM(579), SITE(128887)), G.WARM16_3251, Value((0.3 * num(get(L5_85909, NM(65), SITE(128888)))))}; invoke(t204212, NM(556), SITE(128889), t204213, uint32_t(3)); }); }); double t204219 = ({ double t204214 = (0.34 * num(open11_85913)); (t204214 * (1.0 - num(u_85923))); }); f425(c2_85910, t204215, t204216, t204217, t204218, Value(t204219), Value(e_85922)); });
}
} }
} }
if (less(get(L5_85909, NM(65), SITE(128890)), Value(0.01), 1)) {
{
(void)({ const Value t204220[] = {K2_85904, P15_85908, ({ const Value t204221 = global(NM(122), SITE(128891)); ({ const Value t204222[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14153, "", 2, {}, 2))}; invoke(t204221, NM(123), SITE(128892), t204222, uint32_t(2)); }); }), G.WARM16_3251, open11_85913, Value(2.2)}; call(G.lampRow_3234, undefined, t204220, uint32_t(6)); });
(void)({ const Value t204223[] = {K2_85904, ({ const Value t204224 = P15_85908; ({ const Value t204225[] = {Value(0.0)}; invoke(t204224, NM(477), SITE(128893), t204225, uint32_t(1)); }); }), ({ const Value t204226 = P15_85908; ({ const Value t204227[] = {Value(3.0)}; invoke(t204226, NM(560), SITE(128894), t204227, uint32_t(1)); }); }), Value((27.0 * num(get(T6_85906, NM(302), SITE(128895))))), G.WARM16_3251, Value(((0.3 * num(get(L5_85909, NM(65), SITE(128896)))) * num(open11_85913)))}; call(G.glow3_3175, undefined, t204223, uint32_t(6)); });
}
}
}
}
(void)({ r4_85907; undefined; });
return undefined;
}
// function 104595
Value w14153(const Call& c) { (void)c;     Value __85924 = c[0]; Value e_85925 = c[1]; 
return listed({Value(((-22.0) + (num(e_85925) * 4.4))), Value(2.0)});
}
// bank 108449
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87568 = c[0]; Value X_87569 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t208422[] = {sd_87568, Value(1420.0), Value((num(X_87569) / 2600.0))}; call(G.noise_269, undefined, t208422, uint32_t(3)); })))));
}
// function 112206
Value w14733(const Call& c) { (void)c;   const Value a2_89068 = c.fn->held_()[0]; const Value b_89069 = c.fn->held_()[1]; const Value n3_89070 = c.fn->held_()[2]; const Value y02_89071 = c.fn->held_()[3]; const Value y12_89072 = c.fn->held_()[4];  Value __89073 = c[0]; Value e_89074 = c[1]; 
return listed({listed({add(a2_89068, Value((((num(b_89069) - num(a2_89068)) * num(e_89074)) / num(n3_89070)))), y02_89071}), listed({add(a2_89068, Value((((num(b_89069) - num(a2_89068)) * num(e_89074)) / num(n3_89070)))), y12_89072})});
}
// function 113254
Value w14837(const Call& c) { (void)c;     Value x_89823 = c[0]; 
return f14834(listed({listed({add(x_89823, Value(0.5)), Value(0.4)}), listed({add(x_89823, Value(0.5)), Value(13.0)})}));
}
// species 114842
Value w14972(const Call& c) { (void)c;     Value r4_90349 = c[0]; 
return (less(r4_90349, Value(0.4), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90349, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90349, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// place3 114981
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value g_90377 = c[0]; Value t_90378 = c[1]; 
double q2_90379 = (num(t_90378) - num(get(g_90377, NM(174), SITE(136068))));
return listed({({ Value t216487 = get(g_90377, NM(477), SITE(136069)); add(t216487, Value((num(get(g_90377, NM(7), SITE(136070))) * q2_90379))); }), Value(Jmax(0.0, ({ double t216488 = (num(get(g_90377, NM(8), SITE(136071))) * q2_90379); (t216488 - (((G.G9_3577 / 2.0) * q2_90379) * q2_90379)); })))});
}
// low 115745
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90742 = c[0]; Value w_90743 = c[1]; Value h4_90744 = c[2]; Value sd_90745 = c[3]; 
double x_90746 = ((-num(w_90743)) / 2.0); Box* i_90747 = box(Value(0.0));
while (({ double t217105 = x_90746; (t217105 < ((num(w_90743) / 2.0) - 5.0)); })) {
{
double W9_90749 = ({ double t217107 = (7.0 + (7.0 * num(f15065(1.0, sd_90745, i_90747)))); Jmin(t217107, ({ double t217106 = (num(w_90743) / 2.0); (t217106 - x_90746); })); }); double hh_90750 = (num(h4_90744) * (0.4 + (0.6 * num(f15065(2.0, sd_90745, i_90747))))); Value st6_90751 = ({ Value t217108 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217108, double(i32((num(f15065(3.0, sd_90745, i_90747)) * 4.0)) | i32(0.0))); });
if (less(f15065(4.0, sd_90745, i_90747), Value(0.22), 0)) {
{
(void)({ const Value t217109 = B14_90742; ({ const Value t217110[] = {listed({listed({Value(x_90746), Value(0.0)}), listed({Value(x_90746), Value((hh_90750 * 0.3))}), listed({Value(x_90746), Value((hh_90750 * 0.8)), Value((x_90746 + (W9_90749 / 2.0))), Value((hh_90750 * 0.8))}), listed({Value((x_90746 + W9_90749)), Value((hh_90750 * 0.8)), Value((x_90746 + W9_90749)), Value((hh_90750 * 0.3))}), listed({Value((x_90746 + W9_90749)), Value(0.0)})}), st6_90751}; invoke(t217109, NM(562), SITE(136452), t217110, uint32_t(2)); }); });
(void)({ const Value t217111 = B14_90742; ({ const Value t217112[] = {Value((x_90746 + 1.0)), Value(((x_90746 + W9_90749) - 1.0)), Value(1.0), Value((hh_90750 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_90745, i_90747->v), Value(0.7)}; invoke(t217111, NM(1730), SITE(136453), t217112, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217113 = B14_90742; ({ const Value t217114[] = {Value(x_90746), Value(0.0), Value(W9_90749), Value(hh_90750), st6_90751}; invoke(t217113, NM(476), SITE(136454), t217114, uint32_t(5)); }); });
(void)({ const Value t217115 = B14_90742; ({ const Value t217116[] = {Value((x_90746 + 0.6)), Value(((x_90746 + W9_90749) - 0.6)), Value(0.6), Value((hh_90750 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_90745, i_90747->v), Value(0.68)}; invoke(t217115, NM(1730), SITE(136455), t217116, uint32_t(10)); }); });
(void)({ const Value t217117 = B14_90742; ({ const Value t217118[] = {Value(x_90746), Value(hh_90750), Value(W9_90749), Value(1.6), add(sd_90745, i_90747->v)}; invoke(t217117, NM(97), SITE(136456), t217118, uint32_t(5)); }); });
}
}
(void)(x_90746 = (x_90746 + (W9_90749 + 0.4)));
(i_90747->v = Value((num(i_90747->v) + 1.0)));
}
}
return undefined;
}
// function 115887
Value w15078(const Call& c) { (void)c;     Value a2_90853 = c[0]; Value b_90854 = c[1]; 
return Value(({ Value t217313 = element(a2_90853, 0.0); (num(t217313) - num(element(b_90854, 0.0))); }));
}
// bed 116122
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91019 = c[0]; Value w_91020 = c[1]; Value h4_91021 = c[2]; Value sd_91022 = c[3]; 
(void)({ const Value t217666 = B14_91019; ({ const Value t217667[] = {Value(((-num(w_91020)) / 2.0)), Value(0.0), w_91020, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t217666, NM(476), SITE(136666), t217667, uint32_t(5)); }); });
{ double i_91023 = 0.0;
for (; ({ double t217669 = i_91023; (t217669 < ((num(w_91020) / 0.5) - 0.5)); }); (i_91023 = (i_91023 + 1.0))) {
{
double x_91024 = ({ double t217670 = (((-num(w_91020)) / 2.0) + 0.3); (t217670 + (i_91023 * 0.5)); }); double k_91025 = Jmod(num(sd_91022), 4.0);
if ((k_91025 == 0.0)) {
{
(void)({ const Value t217671 = B14_91019; ({ const Value t217672[] = {Value(x_91024), Value(0.44), Value(0.2), element(G.LEAFS_3630, 1.0)}; invoke(t217671, NM(349), SITE(136667), t217672, uint32_t(4)); }); });
(void)({ const Value t217673 = B14_91019; ({ const Value t217674[] = {Value(x_91024), Value(0.5), Value(0.12), element(G.LEAFS_3630, 3.0)}; invoke(t217673, NM(349), SITE(136668), t217674, uint32_t(4)); }); });
}
} else {
if ((k_91025 == 1.0)) {
{
(void)({ const Value t217675 = B14_91019; ({ const Value t217676[] = {listed({listed({Value(x_91024), Value(0.3)}), listed({Value(x_91024), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t217675, NM(49), SITE(136669), t217676, uint32_t(3)); }); });
(void)({ const Value t217677 = B14_91019; ({ const Value t217678[] = {Value((x_91024 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91022, Value(i_91023)), Value(1.0)}; invoke(t217677, NM(97), SITE(136670), t217678, uint32_t(6)); }); });
(void)({ const Value t217679 = B14_91019; ({ const Value t217680[] = {Value((x_91024 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t217679, NM(349), SITE(136671), t217680, uint32_t(4)); }); });
(void)({ const Value t217681 = B14_91019; ({ const Value t217682[] = {Value((x_91024 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t217681, NM(349), SITE(136672), t217682, uint32_t(4)); }); });
}
} else {
if ((k_91025 == 2.0)) {
{
(void)({ const Value t217683 = B14_91019; ({ const Value t217684[] = {listed({listed({Value(x_91024), Value(0.3)}), listed({Value((x_91024 - 0.12)), Value(0.75)})}), element(G.LEAFS_3630, 3.0), Value(0.06)}; invoke(t217683, NM(49), SITE(136673), t217684, uint32_t(3)); }); });
(void)({ const Value t217685 = B14_91019; ({ const Value t217686[] = {listed({listed({Value(x_91024), Value(0.3)}), listed({Value((x_91024 + 0.12)), Value(0.8)})}), element(G.LEAFS_3630, 3.0), Value(0.06)}; invoke(t217685, NM(49), SITE(136674), t217686, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t217687 = B14_91019; ({ const Value t217688[] = {Value(x_91024), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t217687, NM(349), SITE(136675), t217688, uint32_t(4)); }); });
(void)({ const Value t217689 = B14_91019; ({ const Value t217690[] = {Value((x_91024 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3630, 0.0)}; invoke(t217689, NM(349), SITE(136676), t217690, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// chess 116169
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91043 = c[0]; 
(void)({ const Value t217732 = B14_91043; ({ const Value t217733[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3631, 2.0)}; invoke(t217732, NM(476), SITE(136691), t217733, uint32_t(5)); }); });
(void)({ const Value t217734 = B14_91043; ({ const Value t217735[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3631, 1.0)}; invoke(t217734, NM(476), SITE(136692), t217735, uint32_t(5)); }); });
{ double i_91044 = 0.0;
for (; (i_91044 < 6.0); (i_91044 = (i_91044 + 1.0))) {
(void)({ const Value t217737 = B14_91043; ({ const Value t217738[] = {Value(((-0.38) + (i_91044 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91044, 3.0)))), ((i_91044 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t217737, NM(476), SITE(136693), t217738, uint32_t(6)); }); });
} }
for (Walk t217739(listed({Value((-1.0)), Value(1.0)})); t217739.next();) { Value s2_91045 = t217739.now();
(void)({ const Value t217740 = B14_91043; ({ const Value t217741[] = {Value(((num(s2_91045) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3631, 1.0)}; invoke(t217740, NM(476), SITE(136694), t217741, uint32_t(5)); }); });
}
return undefined;
}
// statue 116392
Value w15144(const Call& c) { (void)c;     Value E2_91168 = c[0]; 
(void)({ const Value t218077 = E2_91168; ({ const Value t218078[] = {TX(1527), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218077, NM(716), SITE(136894), t218078, uint32_t(5)); }); });
if (less(get(E2_91168, NM(1132), SITE(136895)), Value(0.4), 1)) {
{
(void)({ const Value t218079 = E2_91168; ({ const Value t218080[] = {Value(1.0), Value(2.4), made(SHAPE(56), {TX(1445), Value(1.0)})}; invoke(t218079, NM(425), SITE(136896), t218080, uint32_t(3)); }); });
if (less(({ const Value t218081 = E2_91168; ({ const Value t218082[] = {Value(4.0)}; invoke(t218081, NM(61), SITE(136897), t218082, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218083 = E2_91168; ({ const Value t218084[] = {Value(2.0), Value((-2.2)), made(SHAPE(56), {TX(1381), Value(1.0)})}; invoke(t218083, NM(425), SITE(136898), t218084, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 119609
Value w15310(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91712 = c.fn->held_()[0]; const double wm_91714 = num(c.fn->held_()[1]); const double hm_91713 = num(c.fn->held_()[2]); Box* e_91707 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_91715 = c[0]; 
return ({ const Value t219215 = G.TOWER2_3641; const Value t219216 = element(t219215, k_91712); ({ const Value t219217[] = {B14_91715, Value(wm_91714), Value(hm_91713), Value((11.0 + Jmod(num(e_91707->v), 5.0)))}; call(t219216, t219215, t219217, uint32_t(4)); }); });
}
// lampsUnder 120271
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92061 = c[0]; Value B14_92062 = c[1]; Value H7_92063 = c[2]; Value w_92064 = c[3]; Value t220408 = c[4]; if (t220408.undef()) t220408 = G.COOL3_3795; Value q2_92065 = t220408; 
if (less(get(get(K2_92061, NM(207), SITE(138295)), NM(65), SITE(138296)), Value(0.01), 0)) {
return undefined;
}
const Value t220409 = K2_92061; needObject(t220409); Value c2_92066 = get(t220409, NM(186), SITE(138297));
(void)({ const Value t220415 = ({ const Value t220410 = K2_92061; ({ const Value t220411[] = {({ const Value t220412 = K2_92061; ({ const Value t220413[] = {q2_92065, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t220412, NM(556), SITE(138298), t220413, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t220414[] = {get(get(K2_92061, NM(207), SITE(138299)), NM(65), SITE(138300)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t220414, uint32_t(3)); }))))}; invoke(t220410, NM(555), SITE(138301), t220411, uint32_t(2)); }); }); set(c2_92066, NM(27), t220415, SITE(138302)); t220415; });
{ double e_92067 = (-10.0);
for (; (e_92067 <= 10.0); (void)(e_92067 = (e_92067 + 4.0))) {
(void)({ const Value t220417 = c2_92066; ({ const Value t220418[] = {({ const Value t220419 = B14_92062; ({ const Value t220420[] = {Value(e_92067)}; invoke(t220419, NM(477), SITE(138303), t220420, uint32_t(1)); }); }), ({ const Value t220421 = B14_92062; ({ const Value t220422[] = {Value((num(({ const Value t220423[] = {Value((e_92067 / num(w_92064)))}; call(H7_92063, undefined, t220423, uint32_t(1)); })) - 0.12))}; invoke(t220421, NM(560), SITE(138304), t220422, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92062, NM(302), SITE(138305))))), Value(1.7)}; invoke(t220417, NM(46), SITE(138306), t220418, uint32_t(4)); }); });
} }
return undefined;
}
// massdriver 120922
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92235 = c[0]; Value i_92236 = c[1]; Value T6_92237 = c[2]; 
Value P15_92238 = ({ const Value t220779[] = {K2_92235, i_92236, T6_92237}; call(G.begin2_3838, undefined, t220779, uint32_t(3)); }); Value mat5_92239 = ({ const Value t220780[] = {K2_92235, T6_92237}; call(G.matOf_3855, undefined, t220780, uint32_t(2)); }); const Value t220781 = K2_92235; needObject(t220781); Value L5_92240 = get(t220781, NM(207), SITE(138546)); Value c2_92241 = get(t220781, NM(186), SITE(138547)); double W9_92242 = 360.0; Value l_92244 = ({ const Value t220782 = global(NM(122), SITE(138548)); ({ const Value t220783[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15398, "", 2, {Value(W9_92242)}, 2))}; invoke(t220782, NM(123), SITE(138549), t220783, uint32_t(2)); }); });
(void)({ const Value t220784 = P15_92238; ({ const Value t220785[] = {({ const Value t220788 = ({ const Value t220786 = l_92244; ({ const Value t220787[] = {Value(function(w15399, "", 2, {}, 2))}; invoke(t220786, NM(70), SITE(138550), t220787, uint32_t(1)); }); }); ({ const Value t220789[] = {Value(function(w15400, "", 1, {}, 2))}; invoke(t220788, NM(206), SITE(138551), t220789, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t220784, NM(210), SITE(138552), t220785, uint32_t(3)); }); });
(void)({ const Value t220790 = P15_92238; ({ const Value t220791[] = {listed({l_92244}), ({ const Value t220792 = T6_92237; ({ const Value t220793[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t220792, NM(559), SITE(138553), t220793, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92238, NM(302), SITE(138554))))))}; invoke(t220790, NM(210), SITE(138555), t220791, uint32_t(3)); }); });
(void)({ const Value t220794 = P15_92238; ({ const Value t220795[] = {listed({l_92244}), null, Value(0.8)}; invoke(t220794, NM(210), SITE(138556), t220795, uint32_t(3)); }); });
for (Walk t220796(l_92244); t220796.next();) { const Value t220797 = listOf(t220796.now()); Value x_92254 = element(t220797, 0.0); Value y_92255 = element(t220797, 1.0);
{
(void)({ const Value t220798 = P15_92238; ({ const Value t220799[] = {Value((num(x_92254) - 1.4)), Value((num(y_92255) - 4.6)), Value(2.8), Value(9.2), ({ const Value t220800[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92239, undefined, t220800, uint32_t(1)); })}; invoke(t220798, NM(476), SITE(138557), t220799, uint32_t(5)); }); });
}
}
double u_92245 = (truthy(get(K2_92235, NM(780), SITE(138560))) ? 9.0 : (Jmod(num(({ Value t220801 = get(K2_92235, NM(502), SITE(138558)); add(t220801, Value(Jmod(num(get(i_92236, NM(492), SITE(138559))), 17.0))); })), 17.0) / 2.4));
if ((u_92245 < 1.0)) {
{
double x_92256 = ((-W9_92242) + (((2.0 * W9_92242) * u_92245) * u_92245)); double y_92257 = f15397(x_92256, W9_92242);
(void)({ const Value t220804 = ({ const Value t220802 = K2_92235; ({ const Value t220803[] = {G.CYAN2_3830, Value(0.95)}; invoke(t220802, NM(555), SITE(138561), t220803, uint32_t(2)); }); }); set(c2_92241, NM(27), t220804, SITE(138562)); t220804; });
(void)({ const Value t220805 = c2_92241; ({ const Value t220806[] = {Value((num(({ const Value t220807 = P15_92238; ({ const Value t220808[] = {Value(x_92256)}; invoke(t220807, NM(477), SITE(138563), t220808, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t220809 = P15_92238; ({ const Value t220810[] = {Value(y_92257)}; invoke(t220809, NM(560), SITE(138564), t220810, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t220805, NM(46), SITE(138565), t220806, uint32_t(4)); }); });
(void)({ const Value t220811[] = {K2_92235, ({ const Value t220812 = P15_92238; ({ const Value t220813[] = {Value(x_92256)}; invoke(t220812, NM(477), SITE(138566), t220813, uint32_t(1)); }); }), ({ const Value t220814 = P15_92238; ({ const Value t220815[] = {Value(y_92257)}; invoke(t220814, NM(560), SITE(138567), t220815, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3830, Value(0.7)}; call(G.glow3_3175, undefined, t220811, uint32_t(6)); });
}
} else {
if ((u_92245 < 1.9)) {
{
double q2_92258 = (u_92245 - 1.0); double x_92259 = (W9_92242 + (q2_92258 * 900.0)); double y_92260 = (f15397(W9_92242, W9_92242) + (q2_92258 * 420.0));
(void)({ const Value t220818 = ({ const Value t220816 = K2_92235; ({ const Value t220817[] = {G.WHITE24_3828, Value((1.0 - q2_92258))}; invoke(t220816, NM(555), SITE(138568), t220817, uint32_t(2)); }); }); set(c2_92241, NM(27), t220818, SITE(138569)); t220818; });
(void)({ const Value t220819 = c2_92241; ({ const Value t220820[] = {Value((num(({ const Value t220821 = P15_92238; ({ const Value t220822[] = {Value(x_92259)}; invoke(t220821, NM(477), SITE(138570), t220822, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t220823 = P15_92238; ({ const Value t220824[] = {Value(y_92260)}; invoke(t220823, NM(560), SITE(138571), t220824, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t220819, NM(46), SITE(138572), t220820, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220825 = P15_92238; ({ const Value t220826[] = {Value(((-W9_92242) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t220827[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92239, undefined, t220827, uint32_t(1)); })}; invoke(t220825, NM(476), SITE(138573), t220826, uint32_t(5)); }); });
(void)({ L5_92240; undefined; });
return undefined;
}
// habitat 120987
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92280 = c[0]; Value i_92281 = c[1]; Value T6_92282 = c[2]; 
Value P15_92283 = ({ const Value t220925[] = {K2_92280, i_92281, T6_92282}; call(G.begin2_3838, undefined, t220925, uint32_t(3)); }); Value mat5_92284 = ({ const Value t220926[] = {K2_92280, T6_92282}; call(G.matOf_3855, undefined, t220926, uint32_t(2)); }); const Value t220927 = K2_92280; needObject(t220927); Value L5_92285 = get(t220927, NM(207), SITE(138630)); bool red_92286 = false; Value wall6_92287 = ({ const Value t220928[] = {({ Value t220929 = G.HULL4_3835; element(t220929, Jmod(num(get(i_92281, NM(492), SITE(138631))), 3.0)); })}; call(mat5_92284, undefined, t220928, uint32_t(1)); }); double n3_92288 = (2.0 + Jmod(num(get(i_92281, NM(492), SITE(138632))), 2.0));
{ double e_92290 = 0.0;
for (; (e_92290 < n3_92288); (e_92290 = (e_92290 + 1.0))) {
{
double x2_92291 = ((-15.0) + (e_92290 * 12.0));
(void)({ const Value t220931 = P15_92283; ({ const Value t220932[] = {listed({listed({Value((x2_92291 - 5.4)), Value(1.2)}), listed({Value((x2_92291 - 5.4)), Value(4.6)}), listed({Value((x2_92291 - 5.0)), Value(6.4), Value(x2_92291), Value(6.4)}), listed({Value((x2_92291 + 5.0)), Value(6.4), Value((x2_92291 + 5.4)), Value(4.6)}), listed({Value((x2_92291 + 5.4)), Value(1.2)})}), wall6_92287}; invoke(t220931, NM(747), SITE(138633), t220932, uint32_t(2)); }); });
(void)({ const Value t220933 = P15_92283; ({ const Value t220934[] = {listed({listed({listed({Value((x2_92291 - 5.4)), Value(3.6)}), listed({Value((x2_92291 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92291 - 2.6)), Value(1.2)}), listed({Value((x2_92291 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92291 + 2.6)), Value(1.2)}), listed({Value((x2_92291 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t220933, NM(210), SITE(138634), t220934, uint32_t(3)); }); });
(void)({ const Value t220935 = P15_92283; ({ const Value t220936[] = {Value(x2_92291), Value(4.6), Value(0.8), ({ const Value t220937[] = {K2_92280, ({ const Value t220938[] = {get(i_92281, NM(492), SITE(138635)), Value(e_92290)}; call(G.hash_268, undefined, t220938, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220937, uint32_t(2)); }), Value(true)}; invoke(t220935, NM(349), SITE(138636), t220936, uint32_t(5)); }); });
if (truthy(e_92290)) {
(void)({ const Value t220939 = P15_92283; ({ const Value t220940[] = {Value((x2_92291 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t220941[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92284, undefined, t220941, uint32_t(1)); })}; invoke(t220939, NM(476), SITE(138637), t220940, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t220942 = P15_92283; ({ const Value t220943[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t220944[] = {(red_92286 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92284, undefined, t220944, uint32_t(1)); })}; invoke(t220942, NM(747), SITE(138638), t220943, uint32_t(2)); }); });
double x_92289 = (((-15.0) + (n3_92288 * 12.0)) - 3.0);
(void)({ const Value t220945 = P15_92283; ({ const Value t220946[] = {Value(x_92289), Value(0.0), Value(4.4), Value(3.6), ({ const Value t220947[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92284, undefined, t220947, uint32_t(1)); })}; invoke(t220945, NM(476), SITE(138639), t220946, uint32_t(5)); }); });
(void)({ const Value t220948 = P15_92283; ({ const Value t220949[] = {Value((x_92289 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t220950 = K2_92280; ({ const Value t220951[] = {({ const Value t220952 = K2_92280; ({ const Value t220953[] = {({ const Value t220954 = mat5_92284; ({ const Value t220955[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t220954, NM(1750), SITE(138640), t220955, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92285, NM(65), SITE(138641)))))}; invoke(t220952, NM(556), SITE(138642), t220953, uint32_t(3)); }); })}; invoke(t220950, NM(555), SITE(138643), t220951, uint32_t(1)); }); })}; invoke(t220948, NM(476), SITE(138644), t220949, uint32_t(5)); }); });
if (less(get(L5_92285, NM(65), SITE(138645)), Value(0.02), 1)) {
(void)({ const Value t220956[] = {K2_92280, ({ const Value t220957 = P15_92283; ({ const Value t220958[] = {Value((x_92289 + 2.2))}; invoke(t220957, NM(477), SITE(138646), t220958, uint32_t(1)); }); }), ({ const Value t220959 = P15_92283; ({ const Value t220960[] = {Value(2.0)}; invoke(t220959, NM(560), SITE(138647), t220960, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92283, NM(302), SITE(138648))))), G.WARM24_3827, Value((0.6 * num(get(L5_92285, NM(65), SITE(138649)))))}; call(G.glow3_3175, undefined, t220956, uint32_t(6)); });
}
(void)({ Value t220963 = ({ const Value t220961[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92284, undefined, t220961, uint32_t(1)); }); f3722(K2_92280, P15_92283, (-24.0), Value(6.0), Value(2.2), Value(0.7), t220963, ({ const Value t220962[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92284, undefined, t220962, uint32_t(1)); })); });
(void)({ const Value t220964 = P15_92283; ({ const Value t220965[] = {listed({listed({listed({Value((x_92289 + 7.0)), Value(0.0)}), listed({Value((x_92289 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t220964, NM(210), SITE(138650), t220965, uint32_t(3)); }); });
(void)({ const Value t220966[] = {K2_92280, P15_92283, Value((x_92289 + 7.0)), Value(9.2)}; call(G.blinker_3856, undefined, t220966, uint32_t(4)); });
(void)({ const Value t220967[] = {K2_92280, add(add(get(i_92281, NM(103), SITE(138651)), Value(x_92289)), Value(9.0)), Value((num(get(i_92281, NM(493), SITE(138652))) - 2.0)), ({ Obj* t220968 = object(2); t220968->put(NM(370), Value((-1.0))); copyInto(t220968, ({ const Value t220969[] = {K2_92280, get(i_92281, NM(103), SITE(138653)), Value(Jmod(num(get(i_92281, NM(492), SITE(138654))), 5.0))}; call(G.leap2_3849, undefined, t220969, uint32_t(3)); })); Value{t220968}; })}; call(G.who_3848, undefined, t220967, uint32_t(4)); });
return undefined;
}
// function 121215
Value w15424(const Call& c) { (void)c;   const Value q2_92454 = c.fn->held_()[0]; const Value K2_92453 = c.fn->held_()[1];  Value X_92455 = c[0]; 
return (less(get(q2_92454, NM(493), SITE(138879)), Value(52.0), 0) ? ({ const Value t221344 = get(K2_92453, NM(500), SITE(138874)); ({ const Value t221345[] = {X_92455}; invoke(t221344, NM(42), SITE(138875), t221345, uint32_t(1)); }); }) : ({ const Value t221346 = get(K2_92453, NM(104), SITE(138876)); ({ const Value t221347[] = {X_92455, get(q2_92454, NM(493), SITE(138877))}; invoke(t221346, NM(81), SITE(138878), t221347, uint32_t(2)); }); }));
}
// N34 121466
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92554 = c[0]; Value k_92555 = c[1]; Value X_92556 = c[2]; Value a2_92557 = c[3]; Value b_92558 = c[4]; Value c2_92559 = c[5]; 
return Value(({ double t221618 = ({ double t221616 = (num(({ const Value t221614[] = {sd_92554, k_92555, Value((num(X_92556) / num(a2_92557)))}; call(G.noise_269, undefined, t221614, uint32_t(3)); })) * 0.6); (t221616 + (num(({ const Value t221615[] = {sd_92554, add(k_92555, Value(40.0)), Value((num(X_92556) / num(b_92558)))}; call(G.noise_269, undefined, t221615, uint32_t(3)); })) * 0.27)); }); (t221618 + (num(({ const Value t221617[] = {sd_92554, add(k_92555, Value(80.0)), Value((num(X_92556) / num(c2_92559)))}; call(G.noise_269, undefined, t221617, uint32_t(3)); })) * 0.13)); }));
}
// hourOf 121734
Value w15458(const Call& c) { (void)c;     Value K2_92617 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_92617, NM(268), SITE(139094)), NM(174), SITE(139095))), 24.0) + 24.0), 24.0));
}
// sasa 122078
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92962 = c[0]; 
Value m3_92963 = Value(array());
{ double i_92964 = 0.0;
for (; (i_92964 < 11.0); (i_92964 = (i_92964 + 1.0))) {
{
double u_92965 = (((i_92964 / 10.0) * 2.0) - 1.0); Value H7_92966 = ({ Value t222281 = ({ Value t222279 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t222279, Jmod(i_92964, 3.0)); }); add(t222281, Value((0.18 * num(({ const Value t222280[] = {s2_92962, Value(i_92964)}; call(G.hash_268, undefined, t222280, uint32_t(2)); }))))); }); double x_92967 = ((u_92965 * 0.62) + (0.05 * (num(({ const Value t222282[] = {s2_92962, Value(i_92964), Value(1.0)}; call(G.hash_268, undefined, t222282, uint32_t(3)); })) - 0.5)));
(void)({ const Value t222283 = m3_92963; ({ const Value t222284[] = {({ const Value t222285[] = {Value((u_92965 * 0.5)), Value(0.0), Value(x_92967), H7_92966, Value(0.009), Value(0.007)}; call(G.stick3_3184, undefined, t222285, uint32_t(6)); })}; invoke(t222283, NM(2), SITE(139351), t222284, uint32_t(1)); }); });
{ double e_92968 = 0.0;
for (; (e_92968 < 4.0); (e_92968 = (e_92968 + 1.0))) {
{
double a2_92969 = ((-0.5) + (((M_PI + 1.0) * ({ double t222288 = e_92968; (t222288 + (0.7 * (num(({ const Value t222287[] = {s2_92962, Value(i_92964), Value((5.0 + e_92968))}; call(G.hash_268, undefined, t222287, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_92970 = (0.24 + (0.16 * num(({ const Value t222289[] = {s2_92962, Value(i_92964), Value((12.0 + e_92968))}; call(G.hash_268, undefined, t222289, uint32_t(3)); })))); double C7_92971 = std::cos(a2_92969); double S44_92972 = (std::sin(a2_92969) * 0.8); double w_92973 = 0.052; double X_92974 = (x_92967 + (C7_92971 * L5_92970)); double Y_92975 = (num(add(H7_92966, Value((S44_92972 * L5_92970)))) - (0.05 * std::fabs(C7_92971)));
(void)({ const Value t222290 = m3_92963; ({ const Value t222291[] = {listed({listed({Value(x_92967), H7_92966}), listed({Value(((x_92967 + ((C7_92971 * L5_92970) * 0.45)) - (S44_92972 * w_92973))), add(add(H7_92966, Value(((S44_92972 * L5_92970) * 0.5))), Value((C7_92971 * w_92973)))}), listed({Value(X_92974), Value(Jmax(0.01, Y_92975))}), listed({Value(((x_92967 + ((C7_92971 * L5_92970) * 0.45)) + (S44_92972 * w_92973))), Value((num(add(H7_92966, Value(((S44_92972 * L5_92970) * 0.5)))) - (C7_92971 * w_92973)))})})}; invoke(t222290, NM(2), SITE(139352), t222291, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222292[] = {m3_92963}; call(G.many3_3183, undefined, t222292, uint32_t(1)); });
}
// function 122156
Value w15539(const Call& c) { (void)c;   const Value c2_93025 = c.fn->held_()[0]; const Value at19_93028 = c.fn->held_()[1];  Value p_93034 = c[0]; Value i_93035 = c[1]; 
return ({ const Value t222420 = c2_93025; const Value t222421 = element(t222420, (truthy(i_93035) ? TX(257) : TX(258))); ({ Arr* t222422 = array(1); spread(t222422, ({ const Value t222423[] = {p_93034}; call(at19_93028, undefined, t222423, uint32_t(1)); })); const Value t222422r = call(t222421, t222420, t222422->a, uint32_t(t222422->n)); keep(t222422); t222422r; }); });
}
// function 126805
Value w15818(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94829 = c.fn->held_()[0]; const Value q2_94830 = c.fn->held_()[1]; const Value T6_94831 = c.fn->held_()[2];  Value X_94832 = c[0]; Value d_94833 = c[1]; Value u_94834 = c[2]; 
(void)({ const Value t227064 = K2_94829; ({ const Value t227065[] = {X_94832, get(q2_94830, NM(493), SITE(141914)), ({ Obj* t227066 = object(5); copyInto(t227066, ({ const Value t227067 = K2_94829; ({ const Value t227068[] = {get(q2_94830, NM(495), SITE(141915))}; invoke(t227067, NM(631), SITE(141916), t227068, uint32_t(1)); }); })); t227066->put(NM(460), TX(13793)); t227066->put(NM(258), TX(13793)); t227066->put(NM(370), d_94833); t227066->put(NM(496), ({ const Value t227069[] = {u_94834}; call(G.step3_4056, undefined, t227069, uint32_t(1)); })); Value{t227066}; })}; invoke(t227064, NM(505), SITE(141917), t227065, uint32_t(3)); }); });
Value P15_94835 = ({ const Value t227070[] = {K2_94829, ({ const Value t227071 = K2_94829; ({ const Value t227072[] = {X_94832, get(q2_94830, NM(493), SITE(141918))}; invoke(t227071, NM(592), SITE(141919), t227072, uint32_t(2)); }); }), ({ const Value t227073 = K2_94829; ({ const Value t227074[] = {({ const Value t227075 = get(K2_94829, NM(500), SITE(141920)); ({ const Value t227076[] = {X_94832}; invoke(t227075, NM(42), SITE(141921), t227076, uint32_t(1)); }); }), get(q2_94830, NM(493), SITE(141922))}; invoke(t227073, NM(593), SITE(141923), t227074, uint32_t(2)); }); }), get(T6_94831, NM(302), SITE(141924)), get(T6_94831, NM(190), SITE(141925)), d_94833}; call(G.pen6_3895, undefined, t227070, uint32_t(6)); });
(void)({ const Value t227077 = P15_94835; ({ const Value t227078[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227080 = ({ const Value t227079[] = {K2_94829}; call(G.near6_3171, undefined, t227079, uint32_t(1)); }); ({ const Value t227081[] = {({ Value t227083 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227083, ({ const Value t227082[] = {get(q2_94830, NM(495), SITE(141926)), Value(3.0)}; call(G.mod2_3958, undefined, t227082, uint32_t(2)); })); })}; call(t227080, undefined, t227081, uint32_t(1)); }); })}; invoke(t227077, NM(747), SITE(141927), t227078, uint32_t(2)); }); });
(void)({ const Value t227084 = P15_94835; ({ const Value t227085[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_94831, NM(190), SITE(141928))}; invoke(t227084, NM(747), SITE(141929), t227085, uint32_t(3)); }); });
(void)({ const Value t227086 = P15_94835; ({ const Value t227087[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227089 = ({ const Value t227088[] = {K2_94829}; call(G.near6_3171, undefined, t227088, uint32_t(1)); }); ({ const Value t227090[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227089, undefined, t227090, uint32_t(1)); }); })}; invoke(t227086, NM(562), SITE(141930), t227087, uint32_t(2)); }); });
return undefined;
}
// netpile 126832
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94853 = c[0]; Value q2_94854 = c[1]; Value T6_94855 = c[2]; 
Value P15_94856 = ({ const Value t227124[] = {K2_94853, T6_94855}; call(G.at11_4051, undefined, t227124, uint32_t(2)); }); Value f3_94857 = ({ const Value t227125[] = {K2_94853}; call(G.near6_3171, undefined, t227125, uint32_t(1)); });
(void)({ const Value t227126 = T6_94855; ({ const Value t227127[] = {get(T6_94855, NM(7), SITE(141948)), get(T6_94855, NM(8), SITE(141949)), Value(1.6)}; invoke(t227126, NM(239), SITE(141950), t227127, uint32_t(3)); }); });
(void)({ const Value t227128 = P15_94856; ({ const Value t227129[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227130[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_94857, undefined, t227130, uint32_t(1)); })}; invoke(t227128, NM(747), SITE(141951), t227129, uint32_t(2)); }); });
(void)({ const Value t227131 = P15_94856; ({ const Value t227132[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227133[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_94857, undefined, t227133, uint32_t(1)); }), Value(0.8)}; invoke(t227131, NM(210), SITE(141952), t227132, uint32_t(3)); }); });
{ double e_94858 = 0.0;
for (; (e_94858 < 5.0); (e_94858 = (e_94858 + 1.0))) {
(void)({ const Value t227135 = P15_94856; ({ const Value t227136[] = {Value(((-1.0) + (e_94858 * 0.5))), Value((0.5 + (0.2 * double(i32(e_94858) & i32(1.0))))), Value(0.13), ({ const Value t227137[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_94857, undefined, t227137, uint32_t(1)); }), Value(false)}; invoke(t227135, NM(349), SITE(141953), t227136, uint32_t(5)); }); });
} }
{ double e_94859 = 0.0;
for (; (e_94859 < 3.0); (e_94859 = (e_94859 + 1.0))) {
(void)({ const Value t227139 = P15_94856; ({ const Value t227140[] = {Value((1.8 + (e_94859 * 0.1))), Value((e_94859 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227141[] = {({ Value t227142 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227142, e_94859); })}; call(f3_94857, undefined, t227141, uint32_t(1)); })}; invoke(t227139, NM(476), SITE(141954), t227140, uint32_t(5)); }); });
} }
(void)({ const Value t227143 = P15_94856; ({ const Value t227144[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227145[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_94857, undefined, t227145, uint32_t(1)); })}; invoke(t227143, NM(349), SITE(141955), t227144, uint32_t(4)); }); });
return undefined;
}
// snow 127615
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value d_95296 = c[0]; 
Value l_95297 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95298 = 1.0;
for (; ({ double t228060 = i_95298; less(Value(t228060), lengthOf(l_95297, SITE(142392)), 0); }); (i_95298 = (i_95298 + 1.0))) {
if (less(d_95296, element(element(l_95297, i_95298), 0.0), 2)) {
return ({ const Value t228061[] = {element(element(l_95297, (i_95298 - 1.0)), 1.0), element(element(l_95297, i_95298), 1.0), Value(({ double t228063 = (num(d_95296) - num(element(element(l_95297, (i_95298 - 1.0)), 0.0))); (t228063 / ({ Value t228062 = element(element(l_95297, i_95298), 0.0); (num(t228062) - num(element(element(l_95297, (i_95298 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228061, uint32_t(3)); });
}
} }
return Value(320.0);
}
// sum 128440
Value w15946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95406 = c[0]; 
const Value t228407 = ({ const Value t228405 = self; ({ const Value t228406[] = {s2_95406}; invoke(t228405, NM(3375), SITE(142606), t228406, uint32_t(1)); }); }); needObject(t228407); Value i_95407 = get(t228407, NM(495), SITE(142607)); Value u_95408 = get(t228407, NM(125), SITE(142608)); Value a2_95409 = element(get(self, NM(1502), SITE(142609)), i_95407);
return ({ Value t228412 = element(get(self, NM(1253), SITE(142610)), i_95407); add(t228412, Value((num(u_95408) * num(({ Value t228411 = element(get(self, NM(876), SITE(142611)), i_95407); add(t228411, Value((num(u_95408) * ({ double t228410 = (num(a2_95409) / 2.0); (t228410 + ({ double t228409 = (num(u_95408) * (num(({ Value t228408 = get(self, NM(1502), SITE(142612)); element(t228408, add(i_95407, Value(1.0))); })) - num(a2_95409))); (t228409 / (6.0 * G.STEP9_4130)); })); })))); }))))); });
}
// see3 128846
Value f16004(Value q2_95693, Box* w_95690, Box* h4_95691) { 
if (!truthy(q2_95693)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_95693, 0.0))), TX(1960))) {
{
(void)(w_95690->v = Value(({ Value t228849 = w_95690->v; double t228850 = std::fabs(num(element(q2_95693, 0.0))); Jmax(Jmax(num(t228849), t228850), (less(lengthOf(q2_95693, SITE(142976)), Value(2.0), 1) ? std::fabs(num(element(q2_95693, 2.0))) : 0.0)); })));
(void)(h4_95691->v = Value(({ Value t228851 = h4_95691->v; Value t228852 = element(q2_95693, 1.0); Jmax(Jmax(num(t228851), num(t228852)), num((less(lengthOf(q2_95693, SITE(142977)), Value(3.0), 1) ? element(q2_95693, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t228853 = global(NM(122), SITE(142978)); ({ const Value t228854[] = {q2_95693}; invoke(t228853, NM(785), SITE(142979), t228854, uint32_t(1)); }); }))) {
for (Walk t228855(q2_95693); t228855.next();) { Value p_95694 = t228855.now();
(void)f16004(p_95694, w_95690, h4_95691);
}
}
(void)f16004(get(q2_95693, NM(51), SITE(142980)), w_95690, h4_95691);
(void)f16004(get(q2_95693, NM(53), SITE(142981)), w_95690, h4_95691);
(void)f16004(get(q2_95693, NM(52), SITE(142982)), w_95690, h4_95691);
(void)f16004(get(q2_95693, NM(58), SITE(142983)), w_95690, h4_95691);
(void)f16004(get(q2_95693, NM(57), SITE(142984)), w_95690, h4_95691);
return undefined;
}
// function 128882
Value w16007(const Call& c) { (void)c;      
return undefined;
}
// function 131656
Value w16189(const Call& c) { (void)c;   const double len3_96655 = num(c.fn->held_()[0]);  Value v_96678 = c[0]; 
return Value((num(v_96678) / len3_96655));
}
// bar 132694
Value w16230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96864 = c[0]; Value y02_96865 = c[1]; Value d0_96866 = c[2]; Value X1_96867 = c[3]; Value y12_96868 = c[4]; Value d1_96869 = c[5]; Value w_96870 = c[6]; Value c2_96871 = c[7]; Value k_96872 = c[8]; 
(void)({ const Value t230440 = self; ({ const Value t230441[] = {listed({listed({X0_96864, y02_96865, d0_96866}), listed({X1_96867, y12_96868, d1_96869}), listed({X1_96867, add(y12_96868, w_96870), d1_96869}), listed({X0_96864, add(y02_96865, w_96870), d0_96866})}), c2_96871, k_96872}; invoke(t230440, NM(169), SITE(143972), t230441, uint32_t(3)); }); });
return undefined;
}
// tree 133003
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97140 = c[0]; Value d_97141 = c[1]; Value h4_97142 = c[2]; Value t230941 = c[3]; if (t230941.undef()) t230941 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97143 = t230941; 
(void)({ const Value t230942 = self; ({ const Value t230943[] = {X_97140, d_97141}; invoke(t230942, NM(81), SITE(144227), t230943, uint32_t(2)); }); });
(void)({ const Value t230944 = self; ({ const Value t230945[] = {Value((num(X_97140) - 0.22)), add(X_97140, Value(0.22)), Value((num(d_97141) - 0.2)), add(d_97141, Value(0.2)), Value(0.0), Value((num(h4_97142) * 0.5)), get(G.C2_4379, NM(52), SITE(144228))}; invoke(t230944, NM(476), SITE(144229), t230945, uint32_t(7)); }); });
{ double i_97144 = 0.0;
for (; (i_97144 < 6.0); (i_97144 = (i_97144 + 1.0))) {
{
Value a2_97145 = ({ double t230948 = (((i_97144 / 6.0) * M_PI) * 2.0); add(Value(t230948), ({ const Value t230947 = self; invoke(t230947, NM(61), SITE(144230), nullptr, uint32_t(0)); })); }); double q2_97146 = ((i_97144 == 5.0) ? 0.0 : (0.22 * num(h4_97142))); Value x_97147 = add(X_97140, Value((std::cos(num(a2_97145)) * q2_97146))); double r4_97148 = (num(h4_97142) * (0.21 + (0.07 * num(({ const Value t230949 = self; invoke(t230949, NM(61), SITE(144231), nullptr, uint32_t(0)); })))));
(void)({ const Value t230950 = self; ({ const Value t230951[] = {x_97147, Value(({ double t230953 = (num(h4_97142) * (0.62 + (0.16 * num(({ const Value t230952 = self; invoke(t230952, NM(61), SITE(144232), nullptr, uint32_t(0)); }))))); (t230953 + ((i_97144 == 5.0) ? (num(h4_97142) * 0.1) : 0.0)); })), add(d_97141, Value(((std::sin(num(a2_97145)) * q2_97146) * 0.7))), Value(r4_97148), ({ const Value t230954[] = {c2_97143, Value((0.78 + (0.3 * num(({ const Value t230955 = self; invoke(t230955, NM(61), SITE(144233), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t230954, uint32_t(2)); })}; invoke(t230950, NM(261), SITE(144234), t230951, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 134121
Value w16363(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value SHEET4_97740 = c.fn->held_()[1]; const Value CHAIR_97743 = c.fn->held_()[2];  Value a2_97788 = c[0]; 
(void)({ const Value t232794 = K2_97732; ({ const Value t232795[] = {a2_97788, Value(3.6), Value(4.0), Value(3.0), ({ const Value t232796 = K2_97732; ({ const Value t232797[] = {SHEET4_97740}; invoke(t232796, NM(1128), SITE(145092), t232797, uint32_t(1)); }); })}; invoke(t232794, NM(1264), SITE(145093), t232795, uint32_t(5)); }); });
{ double i_97789 = 0.0;
for (; (i_97789 < 4.0); (i_97789 = (i_97789 + 1.0))) {
(void)({ const Value t232799 = K2_97732; ({ const Value t232800[] = {({ Value t232801 = add(a2_97788, Value(0.5)); add(t232801, Value((i_97789 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t232802 = K2_97732; invoke(t232802, NM(61), SITE(145094), nullptr, uint32_t(0)); }))))), ({ const Value t232803 = K2_97732; ({ const Value t232804[] = {CHAIR_97743}; invoke(t232803, NM(1128), SITE(145095), t232804, uint32_t(1)); }); })}; invoke(t232799, NM(801), SITE(145096), t232800, uint32_t(3)); }); });
} }
return undefined;
}
// function 134126
Value w16365(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value lime_97738 = c.fn->held_()[1];  Value a2_97791 = c[0]; 
(void)({ const Value t232809 = K2_97732; ({ const Value t232810[] = {add(a2_97791, Value(1.0)), Value(3.6)}; invoke(t232809, NM(81), SITE(145099), t232810, uint32_t(2)); }); });
(void)({ const Value t232811 = K2_97732; ({ const Value t232812[] = {a2_97791, add(a2_97791, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t232813[] = {lime_97738, Value(0.92)}; call(G.dim10_4378, undefined, t232813, uint32_t(2)); })}; invoke(t232811, NM(476), SITE(145100), t232812, uint32_t(7)); }); });
for (Walk t232814(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t232814.next();) { const Value t232815 = listOf(t232814.now()); Value f3_97792 = element(t232815, 0.0); Value e_97793 = element(t232815, 1.0);
(void)({ const Value t232816 = K2_97732; ({ const Value t232817[] = {add(a2_97791, f3_97792), e_97793, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4379, NM(53), SITE(145101))}; invoke(t232816, NM(725), SITE(145102), t232817, uint32_t(6)); }); });
}
(void)({ const Value t232818 = K2_97732; ({ const Value t232819[] = {add(a2_97791, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t232818, NM(1778), SITE(145103), t232819, uint32_t(5)); }); });
(void)({ const Value t232820 = K2_97732; ({ const Value t232821[] = {add(a2_97791, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t232820, NM(1778), SITE(145104), t232821, uint32_t(5)); }); });
(void)({ const Value t232822 = K2_97732; ({ const Value t232823[] = {add(a2_97791, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t232822, NM(1904), SITE(145105), t232823, uint32_t(4)); }); });
return undefined;
}
// paint 135010
Value w16393(const Call& c) { (void)c;   const Value K2_97917 = c.fn->held_()[0]; const Value B14_97944 = c.fn->held_()[1]; const Value kind3_97934 = c.fn->held_()[2]; const Value v_97929 = c.fn->held_()[3]; const Value o_97937 = c.fn->held_()[4];   
(void)({ const double t233224 = 1.0; set(get(K2_97917, NM(186), SITE(145360)), NM(30), Value(t233224), SITE(145361)); t233224; });
if (truthy(B14_97944)) { (void)({ const Value t233225 = K2_97917; ({ const Value t233226[] = {kind3_97934, get(K2_97917, NM(103), SITE(145362)), get(v_97929, NM(493), SITE(145363)), o_97937}; invoke(t233225, NM(1152), SITE(145364), t233226, uint32_t(4)); }); });
 } else { (void)({ const Value t233227 = K2_97917; ({ const Value t233228[] = {get(K2_97917, NM(103), SITE(145365)), get(v_97929, NM(493), SITE(145366)), o_97937}; invoke(t233227, NM(505), SITE(145367), t233228, uint32_t(3)); }); });
 }
return undefined;
}
// box 135223
Value w16408(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_97968 = c.fn->held_()[0]; const Value a2_97971 = c.fn->held_()[1]; const Value sc_97967 = c.fn->held_()[2]; const Value out10_97970 = c.fn->held_()[3]; const Value at19_97969 = c.fn->held_()[4];  Value s0_97993 = c[0]; Value s1_97994 = c[1]; Value o0_97995 = c[2]; Value o1_97996 = c[3]; Value y02_97997 = c[4]; Value y12_97998 = c[5]; Value c2_97999 = c[6]; Value t233254 = c[7]; if (t233254.undef()) t233254 = Value(3.0); Value k_98000 = t233254; Value t233255 = c[8]; if (t233255.undef()) t233255 = Value(0.0); Value lamps4_98001 = t233255; 
(void)({ const Value t233256 = L5_97968; ({ const Value t233257[] = {f16404(s0_97993, o0_97995, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o1_97996, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o1_97996, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o0_97995, y12_97998, sc_97967, out10_97970, at19_97969), f16406(c2_97999, 0.86, k_98000), k_98000}; invoke(t233256, NM(1749), SITE(145380), t233257, uint32_t(6)); }); });
(void)({ const Value t233258 = L5_97968; ({ const Value t233259[] = {f16404(s1_97994, o1_97996, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o0_97995, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o0_97995, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o1_97996, y12_97998, sc_97967, out10_97970, at19_97969), f16406(c2_97999, 0.7, k_98000), k_98000}; invoke(t233258, NM(1749), SITE(145381), t233259, uint32_t(6)); }); });
(void)({ const Value t233260 = L5_97968; ({ const Value t233261[] = {f16404(s1_97994, o0_97995, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o0_97995, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o0_97995, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o0_97995, y12_97998, sc_97967, out10_97970, at19_97969), f16406(c2_97999, 0.76, k_98000), k_98000}; invoke(t233260, NM(1749), SITE(145382), t233261, uint32_t(6)); }); });
if (less(y12_97998, Value(0.5), 1)) {
(void)({ const Value t233262 = L5_97968; ({ const Value t233263[] = {f16404(s0_97993, o1_97996, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o1_97996, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o1_97996, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o1_97996, y12_97998, sc_97967, out10_97970, at19_97969), f16406(c2_97999, 0.92, k_98000), k_98000}; invoke(t233262, NM(1749), SITE(145383), t233263, uint32_t(6)); }); });
}
(void)({ const Value t233264 = L5_97968; ({ const Value t233265[] = {f16404(s0_97993, o0_97995, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o1_97996, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o1_97996, y12_97998, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o0_97995, y12_97998, sc_97967, out10_97970, at19_97969), f16406(c2_97999, 1.05, k_98000), k_98000}; invoke(t233264, NM(1749), SITE(145384), t233265, uint32_t(6)); }); });
if (truthy(({ const bool t233266 = less(y02_97997, Value(1.0), 1); !t233266 ? Value(t233266) : lamps4_98001; }))) {
{
double x_98002 = ((num(s1_97994) - num(s0_97993)) / 2.0);
(void)({ const Value t233267[] = {made(SHAPE(2275), {a2_97971}), L5_97968, add(s0_97993, Value(x_98002)), listed({listed({Value(x_98002), o0_97995}), listed({Value(x_98002), o1_97996}), listed({Value((-x_98002)), o1_97996}), listed({Value((-x_98002)), o0_97995})}), Value(function(w16409, "", 0, {y02_97997}, 2)), c2_97999, listed({Value((-x_98002)), Value(x_98002), o0_97995, o1_97996}), lamps4_98001}; call(G.soffit_4276, undefined, t233267, uint32_t(8)); });
}
} else {
if (less(y02_97997, Value(1.0), 1)) {
(void)({ const Value t233268 = L5_97968; ({ const Value t233269[] = {f16404(s1_97994, o0_97995, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s1_97994, o1_97996, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o1_97996, y02_97997, sc_97967, out10_97970, at19_97969), f16404(s0_97993, o0_97995, y02_97997, sc_97967, out10_97970, at19_97969), f16406(c2_97999, (equal(k_98000, Value(3.0)) ? 0.95 : 0.55), k_98000), (equal(k_98000, Value(3.0)) ? Value(G.CEIL_4275) : k_98000)}; invoke(t233268, NM(1749), SITE(145385), t233269, uint32_t(6)); }); });
}
}
return undefined;
}
// function 136096
Value w16519(const Call& c) { (void)c;     Value f3_98491 = c[0]; 
return add(get(f3_98491, NM(1788), SITE(146046)), Value(0.8));
}
// function 136171
Value w16533(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98575 = c.fn->held_()[0];  Value i_98576 = c[0]; 
return Value(({ double t234443 = std::fabs((num(get(i_98576, NM(103), SITE(146138))) - num(s2_98575))); less(Value(t234443), add(get(G.STOP_1480, NM(123), SITE(146139)), Value(30.0)), 0); }));
}
// function 136316
Value w16565(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_98718 = c.fn->held_()[0]; const Value S110_98719 = c.fn->held_()[1]; const Value F6_98711 = c.fn->held_()[2]; const Value r0_98726 = c.fn->held_()[3]; const Value L5_98710 = c.fn->held_()[4]; const Value pt_98712 = c.fn->held_()[5]; const double l0_98725 = num(c.fn->held_()[6]); const double H7_98722 = num(c.fn->held_()[7]); const Value fine2_98716 = c.fn->held_()[8]; const Value sc_98709 = c.fn->held_()[9]; const Value at19_98727 = c.fn->held_()[10]; const bool glass3_98724 = truthy(c.fn->held_()[11]); const Value q2_98708 = c.fn->held_()[12];  Value g_98775 = c[0]; Value n3_98776 = c[1]; 
if ((less(g_98775, S03_98718, 0) || less(g_98775, S110_98719, 3))) {
return undefined;
}
Value f3_98777 = ({ const Value t234583[] = {Value((num(g_98775) - 0.6))}; call(F6_98711, undefined, t234583, uint32_t(1)); }); Value e_98778 = ({ const Value t234584[] = {add(g_98775, Value(0.6))}; call(F6_98711, undefined, t234584, uint32_t(1)); }); double jl_98779 = (-7.7); Value jr_98780 = add(get(f3_98777, NM(1788), SITE(146209)), Value(0.7)); double G22_98781 = 5.6; Value c2_98782 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_98783 = f16551(f3_98777);
for (Walk t234585(listed({listed({f3_98777, Value(1.0)}), listed({e_98778, Value(0.94)})})); t234585.next();) { const Value t234586 = listOf(t234585.now()); Value p_98785 = element(t234586, 0.0); Value s2_98786 = element(t234586, 1.0);
{

(void)f16566(Value(l0_98725), Value(jl_98779), 0.0, H7_98722, c2_98782, L5_98710, pt_98712, p_98785, s2_98786);
(void)f16566(jr_98780, rr2_98783, 0.0, H7_98722, c2_98782, L5_98710, pt_98712, p_98785, s2_98786);
(void)f16566(Value(jl_98779), jr_98780, G22_98781, H7_98722, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_98710, pt_98712, p_98785, s2_98786);
}
}
for (Walk t234587(listed({listed({Value(jl_98779), Value(0.0), Value(jl_98779), Value(G22_98781), Value(0.7)}), listed({jr_98780, Value(0.0), jr_98780, Value(G22_98781), Value(0.62)}), listed({Value(jl_98779), Value(G22_98781), jr_98780, Value(G22_98781), Value(0.42)})})); t234587.next();) { const Value t234588 = listOf(t234587.now()); Value x02_98793 = element(t234588, 0.0); Value y02_98794 = element(t234588, 1.0); Value x12_98795 = element(t234588, 2.0); Value y12_98796 = element(t234588, 3.0); Value s2_98797 = element(t234588, 4.0);
(void)({ const Value t234589 = L5_98710; ({ const Value t234590[] = {({ const Value t234591[] = {f3_98777, x02_98793, y02_98794}; call(pt_98712, undefined, t234591, uint32_t(3)); }), ({ const Value t234592[] = {e_98778, x02_98793, y02_98794}; call(pt_98712, undefined, t234592, uint32_t(3)); }), ({ const Value t234593[] = {e_98778, x12_98795, y12_98796}; call(pt_98712, undefined, t234593, uint32_t(3)); }), ({ const Value t234594[] = {f3_98777, x12_98795, y12_98796}; call(pt_98712, undefined, t234594, uint32_t(3)); }), ({ const Value t234595[] = {c2_98782, s2_98797}; call(G.dim12_4476, undefined, t234595, uint32_t(2)); }), Value(18.0)}; invoke(t234589, NM(1749), SITE(146210), t234590, uint32_t(6)); }); });
}

(void)f16567((-0.9), 0.9, jl_98779, jr_98780, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_98711, g_98775, L5_98710, pt_98712);
(void)f16567((-0.33), 0.33, jl_98779, jr_98780, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_98711, g_98775, L5_98710, pt_98712);
if (truthy(fine2_98716)) {
{
{ double x_98806 = jl_98779;
for (; ({ double t234597 = x_98806; (t234597 < (num(jr_98780) - 0.3)); }); (void)(x_98806 = (x_98806 + 1.2))) {
{
(void)({ double t234598 = x_98806; double t234599 = Jmin(num(jr_98780), (x_98806 + 0.6)); f16567((-0.9), (-0.5), t234598, Value(t234599), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98711, g_98775, L5_98710, pt_98712); });
(void)({ double t234600 = Jmin(num(jr_98780), (x_98806 + 0.6)); double t234601 = Jmin(num(jr_98780), (x_98806 + 1.2)); f16567(0.5, 0.9, t234600, Value(t234601), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98711, g_98775, L5_98710, pt_98712); });
}
} }
}
}
(void)({ const Value t234602 = sc_98709; ({ const Value t234603[] = {L5_98710, ({ const Value t234604[] = {Value((num(g_98775) - 0.98))}; call(F6_98711, undefined, t234604, uint32_t(1)); }), at19_98727, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t234602, NM(1097), SITE(146211), t234603, uint32_t(10)); }); });
(void)({ const Value t234605 = sc_98709; ({ const Value t234606[] = {L5_98710, ({ const Value t234607[] = {Value((num(g_98775) - 0.9))}; call(F6_98711, undefined, t234607, uint32_t(1)); }), at19_98727, Value((num(jr_98780) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t234605, NM(1097), SITE(146212), t234606, uint32_t(10)); }); });
if (glass3_98724) {
{
double h1_98807 = 9.9; double lo_98808 = (-8.85); Value ro_98809 = add(get(f3_98777, NM(1788), SITE(146213)), Value(1.85)); Value p_98810 = ({ const Value t234608[] = {Value((num(g_98775) - 1.5))}; call(F6_98711, undefined, t234608, uint32_t(1)); }); Value r4_98811 = ({ const Value t234609[] = {add(g_98775, Value(1.5))}; call(F6_98711, undefined, t234609, uint32_t(1)); }); Value W9_98812 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t234610(listed({p_98810, r4_98811})); t234610.next();) { Value m3_98817 = t234610.now();
{
(void)({ Value t234611 = listed({m3_98817, Value(lo_98808), Value(7.6)}); f16568(t234611, listed({m3_98817, ro_98809}), W9_98812, L5_98710, pt_98712, h1_98807); });
(void)({ const Value t234612 = L5_98710; ({ const Value t234613[] = {({ const Value t234614[] = {m3_98817, Value(lo_98808), Value((-1.6))}; call(pt_98712, undefined, t234614, uint32_t(3)); }), ({ const Value t234615[] = {m3_98817, Value((lo_98808 + 0.32)), Value((-1.6))}; call(pt_98712, undefined, t234615, uint32_t(3)); }), ({ const Value t234616[] = {m3_98817, Value((lo_98808 + 0.32)), Value(7.7)}; call(pt_98712, undefined, t234616, uint32_t(3)); }), ({ const Value t234617[] = {m3_98817, Value(lo_98808), Value(7.7)}; call(pt_98712, undefined, t234617, uint32_t(3)); }), W9_98812, Value(3.0)}; invoke(t234612, NM(1749), SITE(146214), t234613, uint32_t(6)); }); });
(void)({ const Value t234618 = L5_98710; ({ const Value t234619[] = {({ const Value t234620[] = {m3_98817, Value((num(ro_98809) - 0.32)), Value((-1.6))}; call(pt_98712, undefined, t234620, uint32_t(3)); }), ({ const Value t234621[] = {m3_98817, ro_98809, Value((-1.6))}; call(pt_98712, undefined, t234621, uint32_t(3)); }), ({ const Value t234622[] = {m3_98817, ro_98809, Value(7.7)}; call(pt_98712, undefined, t234622, uint32_t(3)); }), ({ const Value t234623[] = {m3_98817, Value((num(ro_98809) - 0.32)), Value(7.7)}; call(pt_98712, undefined, t234623, uint32_t(3)); }), W9_98812, Value(3.0)}; invoke(t234618, NM(1749), SITE(146215), t234619, uint32_t(6)); }); });
}
}
(void)({ Value t234625 = listed({p_98810, Value(lo_98808), Value((-1.6))}); Value t234626 = listed({r4_98811, Value(lo_98808)}); f16568(t234625, t234626, ({ const Value t234624[] = {W9_98812, Value(0.84)}; call(G.dim12_4476, undefined, t234624, uint32_t(2)); }), L5_98710, pt_98712, h1_98807); });
(void)({ Value t234628 = listed({p_98810, ro_98809, Value((-1.6))}); Value t234629 = listed({r4_98811, ro_98809}); f16568(t234628, t234629, ({ const Value t234627[] = {W9_98812, Value(0.74)}; call(G.dim12_4476, undefined, t234627, uint32_t(2)); }), L5_98710, pt_98712, h1_98807); });
(void)({ const Value t234630 = L5_98710; ({ const Value t234631[] = {({ const Value t234632[] = {p_98810, Value(lo_98808), Value(h1_98807)}; call(pt_98712, undefined, t234632, uint32_t(3)); }), ({ const Value t234633[] = {p_98810, ro_98809, Value(h1_98807)}; call(pt_98712, undefined, t234633, uint32_t(3)); }), ({ const Value t234634[] = {r4_98811, ro_98809, Value(h1_98807)}; call(pt_98712, undefined, t234634, uint32_t(3)); }), ({ const Value t234635[] = {r4_98811, Value(lo_98808), Value(h1_98807)}; call(pt_98712, undefined, t234635, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t234630, NM(1749), SITE(146216), t234631, uint32_t(6)); }); });
for (Walk t234636(listed({p_98810, r4_98811})); t234636.next();) { Value m3_98818 = t234636.now();
{
Value m22_98819 = ({ const Value t234637[] = {({ Value t234638 = get(m3_98818, NM(103), SITE(146217)); add(t234638, Value((equal(m3_98818, p_98810) ? (-0.03) : 0.03))); })}; call(F6_98711, undefined, t234637, uint32_t(1)); });
(void)({ const Value t234639 = L5_98710; ({ const Value t234640[] = {({ const Value t234641[] = {m22_98819, Value(lo_98808), Value(7.95)}; call(pt_98712, undefined, t234641, uint32_t(3)); }), ({ const Value t234642[] = {m22_98819, ro_98809, Value(7.95)}; call(pt_98712, undefined, t234642, uint32_t(3)); }), ({ const Value t234643[] = {m22_98819, ro_98809, Value(8.25)}; call(pt_98712, undefined, t234643, uint32_t(3)); }), ({ const Value t234644[] = {m22_98819, Value(lo_98808), Value(8.25)}; call(pt_98712, undefined, t234644, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t234639, NM(1749), SITE(146218), t234640, uint32_t(6)); }); });
}
}
if ((({ Value t234645 = get(q2_98708, NM(271), SITE(146219)); equal(t234645, Value((truthy(n3_98776) ? (-1.0) : 1.0))); }) && (equal(n3_98776, Value(0.0)) || equal(n3_98776, Value((num(lengthOf(get(q2_98708, NM(1710), SITE(146220)), SITE(146221))) - 1.0)))))) {
{
Value s2_98820 = (truthy(n3_98776) ? r4_98811 : p_98810);
(void)({ const Value t234646 = sc_98709; ({ const Value t234647[] = {L5_98710, s2_98820, at19_98727, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98807), Value(3.0)}; invoke(t234646, NM(1097), SITE(146222), t234647, uint32_t(10)); }); });
(void)({ const Value t234648 = sc_98709; ({ const Value t234649[] = {L5_98710, s2_98820, at19_98727, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98807), Value(3.0)}; invoke(t234648, NM(1097), SITE(146223), t234649, uint32_t(10)); }); });
(void)({ const Value t234650 = L5_98710; ({ const Value t234651[] = {({ const Value t234652[] = {s2_98820, Value((-5.8)), Value(10.2)}; call(pt_98712, undefined, t234652, uint32_t(3)); }), ({ const Value t234653[] = {s2_98820, Value(0.6), Value(10.2)}; call(pt_98712, undefined, t234653, uint32_t(3)); }), ({ const Value t234654[] = {s2_98820, Value(0.6), Value(11.25)}; call(pt_98712, undefined, t234654, uint32_t(3)); }), ({ const Value t234655[] = {s2_98820, Value((-5.8)), Value(11.25)}; call(pt_98712, undefined, t234655, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t234650, NM(1749), SITE(146224), t234651, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 136507
Value w16610(const Call& c) { (void)c;   const Value h4_99029 = c.fn->held_()[0];  Value s2_99047 = c[0]; 
return Value((less(s2_99047, add(get(h4_99029, NM(60), SITE(146448)), Value(12.0)), 1) && less(s2_99047, Value((num(get(h4_99029, NM(129), SITE(146449))) - 12.0)), 0)));
}
// function 136509
Value w16612(const Call& c) { (void)c;   const Value o_99042 = c.fn->held_()[0]; const Value e_99051 = c.fn->held_()[1];  Value f3_99055 = c[0]; 
return add(({ const Value t234985[] = {f3_99055}; call(o_99042, undefined, t234985, uint32_t(1)); }), e_99051);
}
// function 136510
Value w16614(const Call& c) { (void)c;   const Value o_99042 = c.fn->held_()[0];  Value f3_99057 = c[0]; 
return Value((num(({ const Value t234987[] = {f3_99057}; call(o_99042, undefined, t234987, uint32_t(1)); })) - 2.2));
}
// constructor 136999
Value w16716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99537 = c[0]; Value id_99538 = c[1]; Value q2_99539 = c[2]; 
(void)({ const Value t235668[] = {M7_99537, id_99538, q2_99539}; superCall(self, c.fn, t235668, uint32_t(3), fresh); });
(void)({ const double t235669 = (G.SHEET2_4474 / 2.0); set(self, NM(3438), Value(t235669), SITE(147081)); t235669; });
return self;
}
// far5 137100
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99669 = c[0]; Value b_99670 = c[1]; 
return (truthy(({ const Value t235804 = a2_99669; !truthy(t235804) ? t235804 : b_99670; })) ? ({ Value t235803 = ({ Value t235800 = ({ const Value t235796[] = {Value(({ Value t235797 = element(a2_99669, 0.0); (num(t235797) - num(element(b_99670, 0.0))); }))}; call(G.abs10_4496, undefined, t235796, uint32_t(1)); }); add(t235800, ({ const Value t235798[] = {Value(({ Value t235799 = element(a2_99669, 1.0); (num(t235799) - num(element(b_99670, 1.0))); }))}; call(G.abs10_4496, undefined, t235798, uint32_t(1)); })); }); add(t235803, ({ const Value t235801[] = {Value(({ Value t235802 = element(a2_99669, 2.0); (num(t235802) - num(element(b_99670, 2.0))); }))}; call(G.abs10_4496, undefined, t235801, uint32_t(1)); })); }) : Value(60.0));
}
// hintOf 138185
Value w16783(const Call& c) { Globals& G = *now_; (void)c;     Value what_99812 = c[0]; 
return ({ const Value t236072 = element(G.HINT_4300, what_99812); truthy(t236072) ? t236072 : Value(object()); });
}
// TREE 138491
Value w16788(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4607);
}
// word3 138523
Value w16809(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99823 = c[0]; Value help_99824 = c[1]; Value bike3_99825 = c[2]; Value foot8_99826 = c[3]; 
Value b_99827 = ({ const Value t236082[] = {pos_99823}; call(G.beams2_4548, undefined, t236082, uint32_t(1)); });
if (less(pos_99823, Value(G.ASTRAY_4547), 1)) {
return listed({TX(13897), TX(5301)});
}
if (truthy(get(b_99827, NM(159), SITE(147412)))) {
return listed({glue({(equal(help_99824, Value(2.0)) ? glue({({ const Value t236083 = G.U_21; ({ const Value t236084[] = {TX(2638), pos_99823, Value(1.0)}; invoke(t236083, NM(103), SITE(147413), t236084, uint32_t(3)); }); }), TX(2639)}) : TX(13898)), TX(13899), (truthy(bike3_99825) ? TX(13900) : (truthy(foot8_99826) ? TX(13901) : TX(11814)))}), TX(5301)});
}
if (truthy(get(b_99827, NM(1613), SITE(147414)))) {
return null;
}
if (truthy(get(b_99827, NM(1893), SITE(147415)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_99824, Value(2.0)) ? glue({TX(13903), ({ const Value t236085 = G.U_21; ({ const Value t236086[] = {TX(2638), Value((-num(pos_99823))), Value(1.0)}; invoke(t236085, NM(103), SITE(147416), t236086, uint32_t(3)); }); })}) : (equal(help_99824, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// bi 138791
Value w16821(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// nevada 140542
Value w16870(const Call& c) { (void)c;     Value R6_100078 = c[0]; 
return (truthy(get(R6_100078, NM(1657), SITE(147848))) ? ({ Arr* t236741 = array(3); t236741->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t236741, (truthy(({ const bool t236742 = less(get(R6_100078, NM(1657), SITE(147844)), Value(1800.0), 2); t236742 ? Value(t236742) : get(R6_100078, NM(366), SITE(147845)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t236741, (truthy(({ const bool t236743 = less(get(R6_100078, NM(1657), SITE(147846)), Value(900.0), 2); t236743 ? Value(t236743) : get(R6_100078, NM(366), SITE(147847)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t236741}; }) : null);
}
// constructor 140765
Value w16891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236806 = c[0]; if (t236806.undef()) t236806 = Value(3000.0); Value n3_100120 = t236806; 
(void)({ const Value t236808 = ({ const Value t236807[] = {Value((num(n3_100120) * 28.0))}; construct(global(NM(1905), SITE(147895)), t236807, uint32_t(1)); }); set(self, NM(129), t236808, SITE(147896)); t236808; });
(void)({ const Value t236810 = ({ const Value t236809[] = {get(self, NM(129), SITE(147897))}; construct(global(NM(205), SITE(147898)), t236809, uint32_t(1)); }); set(self, NM(116), t236810, SITE(147899)); t236810; });
(void)({ const Value t236812 = ({ const Value t236811[] = {get(self, NM(129), SITE(147900))}; construct(global(NM(77), SITE(147901)), t236811, uint32_t(1)); }); set(self, NM(125), t236812, SITE(147902)); t236812; });
(void)({ const double t236813 = 0.0; set(self, NM(126), Value(t236813), SITE(147903)); t236813; });
return self;
}
// left_ 140927
Value w16909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100178 = c[0]; Value z_100179 = c[1]; 
Value h4_100180 = ({ const Value t237031 = self; ({ const Value t237032[] = {X_100178, z_100179, Value((-1.0)), (truthy(({ const bool t237044 = (less(z_100179, Value(57.0), 1) && less(z_100179, Value(83.0), 0)); !t237044 ? Value(t237044) : ({ const Value t237043[] = {get(self, NM(4), SITE(148113)), X_100178}; call(G.ditch_4677, undefined, t237043, uint32_t(2)); }); })) ? Value(({ Value t237040 = ({ const Value t237033 = self; ({ const Value t237034[] = {X_100178, z_100179}; invoke(t237033, NM(3463), SITE(148111), t237034, uint32_t(2)); }); }); Jmin(num(t237040), ({ Value t237039 = ({ const Value t237035[] = {self, X_100178}; call(G.levelOf_4678, undefined, t237035, uint32_t(2)); }); (num(t237039) - ({ double t237038 = (0.9 * num(({ const Value t237036[] = {z_100179, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237036, uint32_t(3)); }))); (t237038 * (1.0 - num(({ const Value t237037[] = {z_100179, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237037, uint32_t(3)); })))); })); })); })) : ({ const Value t237041 = self; ({ const Value t237042[] = {X_100178, z_100179}; invoke(t237041, NM(3463), SITE(148112), t237042, uint32_t(2)); }); }))}; invoke(t237031, NM(176), SITE(148114), t237032, uint32_t(4)); }); });
return ((less(z_100179, Value(30.0), 1) && less(z_100179, Value(340.0), 0)) ? ({ Value t237048 = get(self, NM(4), SITE(148115)); double t237049 = (num(z_100179) - num(({ const Value t237045[] = {({ const Value t237046 = get(self, NM(4), SITE(148116)); ({ const Value t237047[] = {X_100178}; invoke(t237046, NM(497), SITE(148117), t237047, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237045, uint32_t(1)); }))); f4364(t237048, X_100178, Value(t237049), (less(z_100179, Value(230.0), 0) ? f4348(get(self, NM(4), SITE(148118)), X_100178, z_100179, h4_100180) : h4_100180), Value((-1.0))); }) : h4_100180);
}
// whole 141404
Value w16968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_100591 = c[0]; Value X_100592 = c[1]; Value z_100593 = c[2]; Value side8_100594 = c[3]; 
if (!truthy(F6_100591)) {
return F6_100591;
}
Value M7_100595 = ({ const Value t237846 = self; Value t237845 = get(t237846, NM(3480), SITE(148720)); if (t237845.none()) { t237845 = construct(global(NM(679), SITE(148722)), nullptr, uint32_t(0)); set(t237846, NM(3480), t237845, SITE(148721)); } t237845; }); Value key7_100596 = (({ Value t237848 = get(F6_100591, NM(117), SITE(148724)); equal(t237848, ({ 0.0; undefined; })); }) ? null : ({ Value t237847 = get(F6_100591, NM(80), SITE(148723)); add(t237847, Value((num(side8_100594) * 0.5))); }));
Value v_100597 = (equal(key7_100596, null) ? ({ 0.0; undefined; }) : ({ const Value t237849 = M7_100595; ({ const Value t237850[] = {key7_100596}; invoke(t237849, NM(75), SITE(148725), t237850, uint32_t(1)); }); }));
if (({ Value t237851 = v_100597; equal(t237851, ({ 0.0; undefined; })); })) {
{
Value l_100598 = get(self, NM(104), SITE(148726)); Value n3_100599 = ({ const Value t237852[] = {z_100593}; call(G.rowOf2_4165, undefined, t237852, uint32_t(1)); }); double z0_100600 = Jmax(57.0, num(({ const Value t237854 = ({ Value t237853 = G.ROWS_3_4164; element(t237853, add(n3_100599, Value(1.0))); }); !t237854.none() ? t237854 : Value(57.0); }))); double z1_100601 = Jmin(num(element(G.ROWS_3_4164, n3_100599)), 2600.0);
if (equal(key7_100596, null)) {
(void)(v_100597 = Value(!f16969(X_100592, z_100593, l_100598, side8_100594)));
} else {
{
(void)(v_100597 = Value(true));
for (Walk t237855(listed({get(F6_100591, NM(117), SITE(148727)), Value((num(({ Value t237856 = get(F6_100591, NM(117), SITE(148728)); add(t237856, get(F6_100591, NM(61), SITE(148729))); })) / 2.0)), get(F6_100591, NM(61), SITE(148730))})); t237855.next();) { Value x_100605 = t237855.now();
for (Walk t237857(listed({Value(z0_100600), Value(((z0_100600 + z1_100601) / 2.0)), Value(z1_100601)})); t237857.next();) { Value y_100606 = t237857.now();
if (truthy(({ const Value t237858 = v_100597; !truthy(t237858) ? t237858 : Value(f16969(x_100605, y_100606, l_100598, side8_100594)); }))) {
(void)(v_100597 = Value(false));
}
}
}
if (less(get(M7_100595, NM(111), SITE(148731)), Value(4000.0), 1)) {
(void)({ const Value t237859 = M7_100595; invoke(t237859, NM(530), SITE(148732), nullptr, uint32_t(0)); });
}
(void)({ const Value t237860 = M7_100595; ({ const Value t237861[] = {key7_100596, v_100597}; invoke(t237860, NM(76), SITE(148733), t237861, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_100597) ? F6_100591 : null);
}
// function 141519
Value w16996(const Call& c) { (void)c;     Value i_100752 = c[0]; 
return Value(equal(get(i_100752, NM(83), SITE(149265)), TX(616)));
}
// function 142252
Value w17139(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101408 = c.fn->held_()[0]; const Value out10_101369 = c.fn->held_()[1]; const Value p_101409 = c.fn->held_()[2]; const Value side8_101395 = c.fn->held_()[3]; const Value lat2_101412 = c.fn->held_()[4]; const Value h4_101414 = c.fn->held_()[5]; const Value w_101375 = c.fn->held_()[6];  const Value t239555 = listOf(c[0]); Value a3_101438 = element(t239555, 0.0); Value b2_101439 = element(t239555, 1.0); 
return Value(({ double t239560 = std::fabs((num(({ const Value t239556 = self; ({ const Value t239557[] = {(truthy(b2_101439) ? ({ const Value t239558 = self; ({ const Value t239559[] = {add(X_101408, b2_101439), out10_101369}; invoke(t239558, NM(178), SITE(150224), t239559, uint32_t(2)); }); }) : p_101409), side8_101395, add(Value(std::fabs(num(lat2_101412))), a3_101438), add(X_101408, b2_101439)}; invoke(t239556, NM(1264), SITE(150225), t239557, uint32_t(4)); }); })) - num(h4_101414))); (t239560 > (equal(get(get(w_101375, NM(104), SITE(150226)), NM(80), SITE(150227)), TX(48)) ? 4.0 : 7.0)); }));
}
// function 142449
Value w17162(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_101646 = c.fn->held_()[0]; const Value W9_101641 = c.fn->held_()[1];  Value e_101647 = c[0]; 
return Value(({ double t239939 = std::fabs((num(get(e_101647, NM(103), SITE(150560))) - num(m3_101646))); less(Value(t239939), ({ Value t239938 = get(G.STOP_1480, NM(123), SITE(150561)); add(t239938, Value((num(W9_101641) / 2.0))); }), 0); }));
}
// work 142469
Value w17164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101663 = c[0]; Value most2_101664 = c[1]; Value t239942 = c[2]; if (t239942.undef()) t239942 = Value(7.0); Value budget_101665 = t239942; Value t239943 = c[3]; if (t239943.undef()) t239943 = Value(0.0); Value lead_101666 = t239943; 
Value t0_101667 = ({ const Value t239944 = global(NM(218), SITE(150564)); invoke(t239944, NM(219), SITE(150565), nullptr, uint32_t(0)); });
Value n3_101668 = ({ const Value t239945 = get(self, NM(268), SITE(150566)); ({ const Value t239946[] = {Value(8.0)}; invoke(t239945, NM(1544), SITE(150567), t239946, uint32_t(1)); }); });
if (truthy(get(self, NM(606), SITE(150568)))) {
{
(void)(n3_101668 = ({ Value t239949 = n3_101668; add(t239949, ({ const Value t239947 = get(self, NM(606), SITE(150569)); ({ const Value t239948[] = {self, s2_101663, Value((num(budget_101665) * 0.7))}; invoke(t239947, NM(1288), SITE(150570), t239948, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t239950 = global(NM(218), SITE(150571)); invoke(t239950, NM(219), SITE(150572), nullptr, uint32_t(0)); })) - num(t0_101667))), budget_101665, 1)) {
return n3_101668;
}
}
}
for (Walk t239951(({ const Value t239952 = get(self, NM(450), SITE(150573)); invoke(t239952, NM(1411), SITE(150574), nullptr, uint32_t(0)); })); t239951.next();) { Value q2_101670 = t239951.now();
if ((((!truthy(get(q2_101670, NM(1815), SITE(150575))) && !truthy(({ const Value t239954 = get(get(self, NM(4), SITE(150576)), NM(482), SITE(150577)); !truthy(t239954) ? t239954 : ({ const Value t239953[] = {get(self, NM(4), SITE(150578)), add(get(q2_101670, NM(103), SITE(150579)), Value(50.0))}; call(G.near11_4615, undefined, t239953, uint32_t(2)); }); }))) && ({ Value t239956 = ({ Value t239955 = get(q2_101670, NM(103), SITE(150580)); add(t239955, Value(G.PIECE_4679)); }); less(t239956, Value(((num(s2_101663) - 10.0) + Jmin(0.0, num(lead_101666)))), 1); })) && ((num(get(q2_101670, NM(103), SITE(150581))) - num(s2_101663)) < (330.0 + Jmax(0.0, num(lead_101666)))))) {
{
(void)({ const bool t239957 = true; set(q2_101670, NM(1815), Value(t239957), SITE(150582)); t239957; });
(void)({ const Value t239958 = get(self, NM(1049), SITE(150583)); ({ const Value t239959[] = {self, q2_101670, G.NEARD_4694, made(SHAPE(2337), {({ const Value t239962 = ({ const Value t239960 = get(q2_101670, NM(100), SITE(150584)); ({ const Value t239961[] = {Value(function(w17165, "", 1, {}, 2))}; invoke(t239960, NM(70), SITE(150585), t239961, uint32_t(1)); }); }); ({ const Value t239963[] = {(truthy(get(self, NM(606), SITE(150590))) ? ({ const Value t239964 = get(self, NM(606), SITE(150586)); ({ const Value t239965[] = {get(q2_101670, NM(103), SITE(150587)), add(get(q2_101670, NM(103), SITE(150588)), Value(100.0))}; invoke(t239964, NM(1815), SITE(150589), t239965, uint32_t(2)); }); }) : Value(array()))}; invoke(t239962, NM(358), SITE(150591), t239963, uint32_t(1)); }); }), ({ const Value t239966 = get(q2_101670, NM(100), SITE(150592)); ({ const Value t239967[] = {Value(function(w17166, "", 1, {}, 2))}; invoke(t239966, NM(70), SITE(150593), t239967, uint32_t(1)); }); }), ({ const Value t239968 = get(q2_101670, NM(100), SITE(150594)); ({ const Value t239969[] = {Value(function(w17167, "", 1, {}, 2))}; invoke(t239968, NM(70), SITE(150595), t239969, uint32_t(1)); }); })})}; invoke(t239958, NM(222), SITE(150596), t239959, uint32_t(4)); }); });
if ((less((n3_101668 = Value((num(n3_101668) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t239970 = global(NM(218), SITE(150597)); invoke(t239970, NM(219), SITE(150598), nullptr, uint32_t(0)); })) - num(t0_101667))), budget_101665, 1))) {
return n3_101668;
}
}
}
}
Value all6_101669 = Value(array());
for (Walk t239971(({ const Value t239972 = get(self, NM(450), SITE(150599)); invoke(t239972, NM(1411), SITE(150600), nullptr, uint32_t(0)); })); t239971.next();) { Value q2_101674 = t239971.now();
for (Walk t239973(get(q2_101674, NM(663), SITE(150601))); t239973.next();) { Value i_101675 = t239973.now();
{
if (truthy(get(i_101675, NM(1890), SITE(150602)))) {
continue;
}
double d_101676 = (num(get(i_101675, NM(477), SITE(150603))) - num(s2_101663)); Value want_101677 = (truthy(({ Value t239976; t239976 = ({ const Value t239977 = get(i_101675, NM(1820), SITE(150607)); if (t239977.none()) goto L239975; get(t239977, NM(3108), SITE(150608)); }); L239975: t239976; })) ? get(i_101675, NM(702), SITE(150604)) : ({ const Value t239974[] = {Value(Jmax(num((equal(get(i_101675, NM(83), SITE(150606)), TX(272)) ? get(i_101675, NM(493), SITE(150605)) : Value(0.0))), (d_101676 - Jmax(0.0, num(lead_101666)))))}; call(G.levelAt_4692, undefined, t239974, uint32_t(1)); }));
if (truthy(({ const bool t239981 = (d_101676 < Jmin((-60.0), num(lead_101666))); t239981 ? Value(t239981) : ({ const Value t239980 = ({ const Value t239978 = get(i_101675, NM(1072), SITE(150609)); !truthy(t239978) ? t239978 : Value(less(get(i_101675, NM(702), SITE(150610)), want_101677, 3)); }); !truthy(t239980) ? t239980 : Value(!truthy(({ const Value t239979 = get(i_101675, NM(456), SITE(150611)); !truthy(t239979) ? t239979 : Value((d_101676 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t239982 = all6_101669; ({ const Value t239983[] = {listed({Value(({ double t239986 = (truthy(get(i_101675, NM(1072), SITE(150614))) ? (less(get(i_101675, NM(702), SITE(150612)), want_101677, 0) ? 300.0 : 2500.0) : ({ double t239984 = (equal(get(i_101675, NM(83), SITE(150613)), TX(13921)) ? 60.0 : 0.0); (t239984 + (((d_101676 < 0.0) && less(lead_101666, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t239986 + (std::fabs(d_101676) * (truthy(({ const Value t239985 = get(i_101675, NM(1072), SITE(150615)); !truthy(t239985) ? t239985 : Value(less(get(i_101675, NM(702), SITE(150616)), want_101677, 0)); })) ? 0.5 : 1.0))); })), i_101675, q2_101674, (truthy(get(i_101675, NM(1072), SITE(150618))) ? Value(Jmax(num(want_101677), num(get(i_101675, NM(702), SITE(150617))))) : want_101677)})}; invoke(t239982, NM(2), SITE(150619), t239983, uint32_t(1)); }); });
}
}
}
(void)({ const Value t239987 = all6_101669; ({ const Value t239988[] = {Value(function(w17168, "", 2, {}, 2))}; invoke(t239987, NM(78), SITE(150620), t239988, uint32_t(1)); }); });
for (Walk t239989(all6_101669); t239989.next();) { const Value t239990 = listOf(t239989.now()); Value i_101680 = element(t239990, 1.0); Value q2_101681 = element(t239990, 2.0); Value l_101682 = element(t239990, 3.0);
{
if ((less(n3_101668, most2_101664, 3) || less(Value((num(({ const Value t239991 = global(NM(218), SITE(150621)); invoke(t239991, NM(219), SITE(150622), nullptr, uint32_t(0)); })) - num(t0_101667))), budget_101665, 1))) {
break;
}
(void)({ const Value t239992 = self; ({ const Value t239993[] = {i_101680, q2_101681, l_101682}; invoke(t239992, NM(1455), SITE(150623), t239993, uint32_t(3)); }); });
(n3_101668 = Value((num(n3_101668) + 1.0)));
}
}
(void)({ const double t239995 = Jmax(0.0, ({ Value t239994 = lengthOf(all6_101669, SITE(150624)); (num(t239994) - num(n3_101668)); })); set(self, NM(1713), Value(t239995), SITE(150625)); t239995; });
return n3_101668;
}
// css 143621
Value w17285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102443 = c[0]; Value t241913 = c[1]; if (t241913.undef()) t241913 = Value(1.0); Value a2_102444 = t241913; 
Value w_102445 = (equal(Value(kindOf(q2_102443)), TX(523)) ? element(get(self, NM(152), SITE(152803)), q2_102443) : q2_102443);
if (!truthy(w_102445)) {
throw Thrown{({ const Value t241914[] = {add(TX(13926), q2_102443)}; call(global(NM(1611), SITE(152804)), undefined, t241914, uint32_t(1)); })};
}
Value v_102446 = (truthy(({ const Value t241919 = ({ const Value t241918 = ({ const Value t241917 = get(get(self, NM(171), SITE(152809)), NM(394), SITE(152810)); !truthy(t241917) ? t241917 : Value(!truthy(get(self, NM(524), SITE(152811)))); }); !truthy(t241918) ? t241918 : Value(!equal(w_102445, get(get(self, NM(152), SITE(152812)), NM(6), SITE(152813)))); }); !truthy(t241919) ? t241919 : Value(!((equal(Value(kindOf(q2_102443)), TX(523)) && !equal(q2_102443, TX(59))) && !equal(q2_102443, TX(6947)))); })) ? ({ const Value t241915[] = {w_102445, ({ const Value t241916 = get(get(self, NM(171), SITE(152805)), NM(6), SITE(152806)); truthy(t241916) ? t241916 : get(get(self, NM(152), SITE(152807)), NM(6), SITE(152808)); })}; call(G.ruby_390, undefined, t241915, uint32_t(2)); }) : w_102445);
return glue({TX(218), ({ const Value t241920 = v_102446; ({ const Value t241921[] = {Value(function(w17286, "", 1, {}, 2))}; invoke(t241920, NM(16), SITE(152814), t241921, uint32_t(1)); }); }), TX(1), a2_102444, TX(22)});
}
// function 143784
Value w17316(const Call& c) { (void)c;   const Value r4_102568 = c.fn->held_()[0]; Box* l_102567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102570 = c.fn->held_()[2];  Value __102572 = c[0]; Value i_102573 = c[1]; 
double a2_102574 = Jmax(0.0, (num(i_102573) - num(r4_102568))); double b_102575 = ({ Value t242163 = lengthOf(l_102567->v, SITE(152978)); Jmin(num(t242163), num(add(add(i_102573, r4_102568), Value(1.0)))); });
return Value((({ Value t242164 = element(s2_102570, b_102575); (num(t242164) - num(element(s2_102570, a2_102574))); }) / (b_102575 - a2_102574)));
}
// function 145102
Value w17352(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102682 = c.fn->held_()[0];  Value a2_102685 = c[0]; Value p_102686 = c[1]; 
return ({ const Value t242355[] = {a2_102685, p_102686, Value((1.0 / num(m3_102682)))}; call(G.add10_4757, undefined, t242355, uint32_t(3)); });
}
// function 145106
Value w17355(const Call& c) { (void)c;     Value v_102695 = c[0]; 
return Value((-num(v_102695)));
}
// at13 145142
Value w17365(const Call& c) { (void)c;     Value x_102740 = c[0]; Value tail4_102741 = c[1]; 
return Value(((num(x_102740) - num(tail4_102741)) * 100.0));
}
// function 145191
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const double n3_102796 = num(c.fn->held_()[0]); const Value r0_102794 = c.fn->held_()[1]; const Value r12_102795 = c.fn->held_()[2];  Value __102809 = c[0]; Value i_102810 = c[1]; 
double u_102811 = (num(i_102810) / n3_102796); double b_102812 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_102811 * 1.15) + 0.02)))), 0.7)) * ((u_102811 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t242508[] = {Value((56.0 - (8.0 * u_102811))), Value(143.4), Value(Jmax(145.4, b_102812)), add(r0_102794, Value(((num(r12_102795) - num(r0_102794)) * u_102811))), Value(0.5)}; call(G.rounded_4765, undefined, t242508, uint32_t(5)); });
}
// T6 145208
Value f17383(double a3_102838, double b2_102839, double u_102840, Value d_102834, double C7_102835, double y_102819) { 
return listed({Value((num(d_102834) * ((18.0 + (a3_102838 * C7_102835)) + (b2_102839 * C7_102835)))), Value((((y_102819 + 34.0) - (a3_102838 * C7_102835)) + (b2_102839 * C7_102835))), Value(f17381(Value(u_102840)))});
}
// hex9 145289
Value w17389(const Call& c) { (void)c;     Value s2_102861 = c[0]; 
Value q2_102862 = ({ const Value t242554 = regex(TX(13934), "i"); ({ const Value t242555[] = {({ const Value t242556 = s2_102861; truthy(t242556) ? t242556 : TX(2); })}; invoke(t242554, NM(553), SITE(153172), t242555, uint32_t(1)); }); });
return (truthy(q2_102862) ? ({ const Value t242557 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242558[] = {Value(function(w17390, "", 1, {q2_102862}, 2))}; invoke(t242557, NM(16), SITE(153173), t242558, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// specOf 145324
Value w17395(const Call& c) { Globals& G = *now_; (void)c;     Value o_102869 = c[0]; Value land2_102870 = c[1]; 
return (truthy(get(o_102869, NM(1510), SITE(153211))) ? listed({glue({TX(72), get(o_102869, NM(152), SITE(153190)), TX(115), Value(Jmod(num(({ const Value t242577 = get(o_102869, NM(80), SITE(153191)); truthy(t242577) ? t242577 : Value(0.0); })), 60.0)), (truthy(get(o_102869, NM(680), SITE(153192))) ? TX(246) : TX(2)), (truthy(({ const Value t242578[] = {o_102869}; call(G.nobody_4771, undefined, t242578, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2368), {get(o_102869, NM(152), SITE(153193)), Value(Jmod(num(({ const Value t242579 = get(o_102869, NM(80), SITE(153194)); truthy(t242579) ? t242579 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_102869, NM(680), SITE(153195)))), ({ const Value t242580[] = {o_102869}; call(G.nobody_4771, undefined, t242580, uint32_t(1)); })})}) : listed({({ const Value t242595 = ({ Arr* t242581 = array(10); t242581->push(get(o_102869, NM(152), SITE(153196))); t242581->push(({ const Value t242582 = get(o_102869, NM(148), SITE(153197)); truthy(t242582) ? t242582 : TX(2); })); t242581->push(get(o_102869, NM(193), SITE(153198))); t242581->push(({ const Value t242583 = get(o_102869, NM(1141), SITE(153199)); truthy(t242583) ? t242583 : TX(2); })); t242581->push(({ const Value t242584 = get(o_102869, NM(813), SITE(153200)); truthy(t242584) ? t242584 : TX(2); })); t242581->push(({ const Value t242585 = get(o_102869, NM(417), SITE(153201)); truthy(t242585) ? t242585 : TX(2); })); t242581->push(({ const Value t242587 = ({ const Value t242586[] = {o_102869, land2_102870}; call(G.carries_4769, undefined, t242586, uint32_t(2)); }); truthy(t242587) ? t242587 : TX(2); })); spread(t242581, ({ const Value t242588 = global(NM(50), SITE(153202)); ({ const Value t242589[] = {({ const Value t242591 = ({ const Value t242590[] = {o_102869}; call(G.wears_4770, undefined, t242590, uint32_t(1)); }); truthy(t242591) ? t242591 : Value(object()); })}; invoke(t242588, NM(1411), SITE(153203), t242589, uint32_t(1)); }); })); t242581->push((truthy(({ const Value t242592[] = {o_102869}; call(G.nobody_4771, undefined, t242592, uint32_t(1)); })) ? TX(6147) : TX(2))); t242581->push(({ const Value t242594 = ({ const Value t242593[] = {land2_102870}; call(G.HAND3_4772, undefined, t242593, uint32_t(1)); }); truthy(t242594) ? t242594 : TX(2); })); Value{t242581}; }); ({ const Value t242596[] = {TX(254)}; invoke(t242595, NM(17), SITE(153204), t242596, uint32_t(1)); }); }), made(SHAPE(2369), {get(o_102869, NM(152), SITE(153205)), get(o_102869, NM(148), SITE(153206)), get(o_102869, NM(193), SITE(153207)), get(o_102869, NM(1141), SITE(153208)), get(o_102869, NM(813), SITE(153209)), get(o_102869, NM(417), SITE(153210)), land2_102870, ({ const Value t242598 = ({ const Value t242597[] = {o_102869, land2_102870}; call(G.carries_4769, undefined, t242597, uint32_t(2)); }); truthy(t242598) ? t242598 : ({ 0.0; undefined; }); }), ({ const Value t242599[] = {o_102869}; call(G.wears_4770, undefined, t242599, uint32_t(1)); }), ({ const Value t242600[] = {o_102869}; call(G.nobody_4771, undefined, t242600, uint32_t(1)); })})}));
}
// function 145895
Value w17450(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103035 = c.fn->held_()[0]; const Value r4_103034 = c.fn->held_()[1];  Value k_103037 = c[0]; 
return Value(((!truthy(({ const Value t243228 = G.TASTE_4794; ({ const Value t243229[] = {k_103037}; invoke(t243228, NM(443), SITE(153908), t243229, uint32_t(1)); }); })) && !truthy(({ const Value t243232 = ({ const Value t243230 = get(l_103035, NM(735), SITE(153909)); ({ const Value t243231[] = {k_103037}; invoke(t243230, NM(443), SITE(153910), t243231, uint32_t(1)); }); }); !truthy(t243232) ? t243232 : Value((!equal(k_103037, TX(178)) || less(get(r4_103034, NM(476), SITE(153911)), Value(0.0), 1))); }))) && ({ Value t243234 = element(r4_103034, k_103037); !equal(t243234, (truthy(({ const bool t243233 = equal(k_103037, TX(178)); !t243233 ? Value(t243233) : get(r4_103034, NM(680), SITE(153915)); })) ? Value(Jmax(1.0, num(get(get(l_103035, NM(76), SITE(153912)), NM(476), SITE(153913))))) : element(get(l_103035, NM(76), SITE(153914)), k_103037))); })));
}
// constructor 146098
Value w17485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243540 = ({ const Value t243539[] = {Value(6000.0)}; construct(G.Heap_4714, t243539, uint32_t(1)); }); set(self, NM(207), t243540, SITE(154200)); t243540; });
(void)({ const Value t243541 = Value(array()); set(self, NM(197), t243541, SITE(154201)); t243541; });
return self;
}
// far 146272
Value w17509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103322 = c[0]; Value wide4_103323 = c[1]; Value O2_103324 = c[2]; 
Value gl_103325 = get(self, NM(522), SITE(154367)); Value N8_103326 = get(get(get(self, NM(1502), SITE(154368)), NM(173), SITE(154369)), NM(450), SITE(154370));
(void)({ const Value t243761 = gl_103325; ({ const Value t243762[] = {TX(13615), made(SHAPE(515), {Value(0.0)})}; invoke(t243761, NM(839), SITE(154371), t243762, uint32_t(2)); }); });
Box* was_103327 = box(null);

for (Walk t243763(({ const Value t243765 = ({ Arr* t243764 = array(1); spread(t243764, wide4_103323); Value{t243764}; }); ({ const Value t243766[] = {Value(function(w17511, "", 2, {}, 2))}; invoke(t243765, NM(78), SITE(154372), t243766, uint32_t(1)); }); })); t243763.next();) { Value q2_103333 = t243763.now();
{ Value n3_103334 = lengthOf(get(q2_103333, NM(663), SITE(154373)), SITE(154374));
for (; truthy(({ const double t243768 = num(n3_103334); n3_103334 = Value((t243768 - 1.0)); t243768; })); ) {
{
Value i_103335 = ({ Value t243769 = get(q2_103333, NM(663), SITE(154375)); element(t243769, n3_103334); });
if ((!truthy(({ Value t243771; t243771 = ({ const Value t243772 = i_103335; if (t243772.none()) goto L243770; get(t243772, NM(302), SITE(154376)); }); L243770: t243771; })) || !equal(get(get(i_103335, NM(302), SITE(154377)), NM(83), SITE(154378)), TX(13615)))) {
continue;
}
Value f3_103336 = ({ const Value t243773 = N8_103326; ({ const Value t243774[] = {Value(std::floor(({ Value t243775 = get(i_103335, NM(477), SITE(154379)); (num(t243775) / G.CHUNK_4473); })))}; invoke(t243773, NM(75), SITE(154380), t243774, uint32_t(1)); }); });
if (truthy(({ Value t243777; t243777 = ({ const Value t243779 = ({ const Value t243778 = f3_103336; if (t243778.none()) goto L243776; get(t243778, NM(663), SITE(154381)); }); ({ const Value t243780[] = {Value(function(w17512, "", 1, {}, 2))}; invoke(t243779, NM(73), SITE(154382), t243780, uint32_t(1)); }); }); L243776: t243777; }))) {
continue;
}
(void)f17510(q2_103333, i_103335, was_103327, gl_103325, O2_103324);
}
} }
}
for (Walk t243781(near15_103322); t243781.next();) { Value q2_103338 = t243781.now();
for (Walk t243782(get(q2_103338, NM(663), SITE(154383))); t243782.next();) { Value i_103339 = t243782.now();
if (truthy(({ const Value t243787 = ({ const Value t243786 = ({ Value t243784; t243784 = ({ const Value t243785 = i_103339; if (t243785.none()) goto L243783; get(t243785, NM(302), SITE(154384)); }); L243783: t243784; }); !truthy(t243786) ? t243786 : get(i_103339, NM(174), SITE(154385)); }); !truthy(t243787) ? t243787 : Value(equal(get(get(i_103339, NM(302), SITE(154386)), NM(83), SITE(154387)), TX(13615))); }))) {
(void)f17510(q2_103338, i_103339, was_103327, gl_103325, O2_103324);
}
}
}
(void)({ const Value t243788 = self; invoke(t243788, NM(1710), SITE(154388), nullptr, uint32_t(0)); });
return undefined;
}
// VS 146874
Value w17553(const Call& c) { (void)c;     Value attr_103721 = c[0]; Value out10_103722 = c[1]; Value body3_103723 = c[2]; 
return glue({TX(13960), attr_103721, TX(13961), ({ const Value t244757 = out10_103722; ({ const Value t244758[] = {regex(TX(13962), "g"), TX(3020)}; invoke(t244757, NM(1654), SITE(155164), t244758, uint32_t(2)); }); }), TX(13963), body3_103723, TX(13964)});
}
// function 149021
Value w17704(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104453 = c.fn->held_()[0]; const Value sc_104491 = c.fn->held_()[1]; const Value s2_104452 = c.fn->held_()[2]; const Value eye5_104474 = c.fn->held_()[3]; const Value lit8_104492 = c.fn->held_()[4];  Value w2_104573 = c[0]; 
(void)({ const Value t247434 = gl_104453; ({ const Value t247435[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_104573})}; invoke(t247434, NM(76), SITE(157548), t247435, uint32_t(2)); }); });
for (Walk t247436(({ const Value t247441 = ({ const Value t247439 = ({ Arr* t247437 = array(1); spread(t247437, ({ const Value t247438 = get(sc_104491, NM(57), SITE(157549)); invoke(t247438, NM(1411), SITE(157550), nullptr, uint32_t(0)); })); Value{t247437}; }); ({ const Value t247440[] = {Value(function(w17705, "", 1, {s2_104452}, 2))}; invoke(t247439, NM(70), SITE(157551), t247440, uint32_t(1)); }); }); ({ const Value t247442[] = {Value(function(w17706, "", 2, {}, 2))}; invoke(t247441, NM(78), SITE(157552), t247442, uint32_t(1)); }); })); t247436.next();) { Value q2_104577 = t247436.now();
{
(void)({ const Value t247443 = gl_104453; ({ const Value t247444[] = {get(q2_104577, NM(174), SITE(157553))}; invoke(t247443, NM(1128), SITE(157554), t247444, uint32_t(1)); }); });
(void)f17701(q2_104577, gl_104453, lit8_104492);
Value e_104578 = ({ const Value t247445 = self; ({ const Value t247446[] = {q2_104577, eye5_104474}; invoke(t247445, NM(3661), SITE(157555), t247446, uint32_t(2)); }); }); double d_104579 = ({ const double t247448 = ({ Value t247447 = element(e_104578, 0.0); Jhypot(num(t247447), num(element(e_104578, 2.0))); }); truthy(t247448) ? t247448 : 1.0; });
(void)({ const Value t247449 = gl_104453; ({ const Value t247450[] = {TX(759), e_104578}; invoke(t247449, NM(76), SITE(157556), t247450, uint32_t(2)); }); });
(void)({ const Value t247451 = gl_104453; ({ const Value t247452[] = {TX(961), (truthy(get(q2_104577, NM(1185), SITE(157560))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_104577, NM(212), SITE(157559))) ? listed({Value(std::sin(num(get(q2_104577, NM(60), SITE(157557))))), Value((-std::cos(num(get(q2_104577, NM(60), SITE(157558))))))}) : listed({Value(((-num(element(e_104578, 2.0))) / d_104579)), Value((num(element(e_104578, 0.0)) / d_104579))})))}; invoke(t247451, NM(76), SITE(157561), t247452, uint32_t(2)); }); });
(void)({ const Value t247453 = gl_104453; ({ const Value t247454[] = {get(q2_104577, NM(302), SITE(157562))}; invoke(t247453, NM(451), SITE(157563), t247454, uint32_t(1)); }); });
}
}
return undefined;
}
// loft_ 149411
Value w17743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104807 = c[0]; Value L5_104808 = c[1]; Value s2_104809 = c[2]; 
Value G22_104810 = ({ const Value t247992 = self; ({ const Value t247993[] = {K2_104807, s2_104809}; invoke(t247992, NM(3624), SITE(158068), t247993, uint32_t(2)); }); }); Value m3_104811 = get(self, NM(66), SITE(158069)); Value F6_104812 = get(get(get(self, NM(522), SITE(158070)), NM(3575), SITE(158071)), NM(3623), SITE(158072)); Value o_104813 = ({ const Value t247995 = self; Value t247994 = get(t247995, NM(319), SITE(158073)); if (!truthy(t247994)) { t247994 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t247995, NM(319), t247994, SITE(158074)); } t247994; }); double k_104814 = (0.85 * num(element(F6_104812, 3.0)));
{ double i_104815 = 0.0;
for (; (i_104815 < 3.0); (i_104815 = (i_104815 + 1.0))) {
{
Value q2_104816 = element(m3_104811, (12.0 + i_104815));
{ double n3_104817 = 0.0;
for (; (n3_104817 < 3.0); (n3_104817 = (n3_104817 + 1.0))) {
(void)(q2_104816 = ({ Value t248002 = q2_104816; add(t248002, Value(({ double t248001 = ((108.0 + (0.6 * num(({ const Value t247998[] = {({ Value t247999 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t247999, n3_104817); }), element(G22_104810, n3_104817), Value(0.3)}; call(G.mix3_265, undefined, t247998, uint32_t(3)); })))) / 255.0); (t248001 * num(element(m3_104811, ({ double t248000 = (n3_104817 * 4.0); (t248000 + i_104815); })))); }))); }));
} }
(void)({ double t248006 = i_104815; ({ const Value t248005 = ({ const Value t248003[] = {({ const Value t248004[] = {q2_104816, Value((num(element(F6_104812, i_104815)) * 0.92)), Value(k_104814)}; call(G.mix3_265, undefined, t248004, uint32_t(3)); })}; call(G.clamp4_264, undefined, t248003, uint32_t(1)); }); put(o_104813, Value(t248006), t248005); t248005; }); });
}
} }
(void)({ const Value t248008 = (equal(get(get(get(self, NM(4), SITE(158076)), NM(104), SITE(158077)), NM(80), SITE(158078)), TX(191)) ? Value(1.0) : ({ const Value t248007[] = {get(L5_104808, NM(65), SITE(158075)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248007, uint32_t(3)); })); put(o_104813, Value(3.0), t248008); t248008; });
return o_104813;
}
// tone 149831
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105129 = c[0]; 
double a2_105130 = (0.8 + (0.045 * num(({ const Value t248608 = get(self, NM(613), SITE(158539)); truthy(t248608) ? t248608 : Value(0.0); }))));
return Value(function(w17799, "", 1, {L5_105129, Value(a2_105130)}, 2));
}
// function 149833
Value w17799(const Call& c) { (void)c;   const Value L5_105129 = c.fn->held_()[0]; const double a2_105130 = num(c.fn->held_()[1]);  Value v_105131 = c[0]; 
Value q2_105132 = ({ const Value t248609 = L5_105129; ({ const Value t248610[] = {v_105131}; invoke(t248609, NM(193), SITE(158540), t248610, uint32_t(1)); }); });
return ({ const Value t248611 = q2_105132; ({ const Value t248612[] = {Value(function(w17800, "", 2, {Value(a2_105130), v_105131, L5_105129}, 2))}; invoke(t248611, NM(16), SITE(158541), t248612, uint32_t(1)); }); });
}
// cell 150213
Value w17831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105315 = c[0]; Value w_105316 = c[1]; 
return Value(({ double t249271 = ({ double t249268 = std::floor(num(({ const Value t249267[] = {Value((num(w_105316) / G.CELL17_4987)), Value(0.0), Value((G.GW2_4989 - 1.0))}; call(G.clamp16_4982, undefined, t249267, uint32_t(3)); }))); (t249268 * G.GX_4988); }); (t249271 + std::floor(num(({ const Value t249269[] = {Value(({ Value t249270 = add(u_105315, Value((num(get(get(self, NM(124), SITE(159261)), NM(365), SITE(159262))) / 2.0))); (num(t249270) / G.CELL17_4987); })), Value(0.0), Value((G.GX_4988 - 1.0))}; call(G.clamp16_4982, undefined, t249269, uint32_t(3)); })))); }));
}
// function 152347
Value w17981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106213 = c[0]; 
return ({ const Value t251477 = self; ({ const Value t251478[] = {s2_106213}; invoke(t251477, NM(3782), SITE(160813), t251478, uint32_t(1)); }); });
}
// saw 156108
Value w18295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2052), SITE(166268)))) {
return undefined;
}
Value c2_108059 = ({ Value t257141 = get(get(self, NM(3849), SITE(166269)), NM(1508), SITE(166270)); element(t257141, get(self, NM(495), SITE(166271))); }); Value car3_108060 = ({ const Value t257142 = self; invoke(t257142, NM(1137), SITE(166272), nullptr, uint32_t(0)); });
(void)({ const Value t257143 = get(self, NM(2052), SITE(166273)); ({ const Value t257144[] = {car3_108060, get(car3_108060, NM(2025), SITE(166274)), get(car3_108060, NM(2053), SITE(166275)), get(({ Value t257145 = get(c2_108059, NM(1450), SITE(166276)); element(t257145, get(get(get(self, NM(3849), SITE(166277)), NM(3869), SITE(166278)), NM(1450), SITE(166279))); }), NM(2022), SITE(166280))}; invoke(t257143, NM(451), SITE(166281), t257144, uint32_t(4)); }); });
return undefined;
}
// tick 157057
Value w18366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108292 = c[0]; const Value t257836 = c[1]; needObject(t257836); Value v_108293 = get(t257836, NM(296), SITE(166898)); Value t257837 = get(t257836, NM(774), SITE(166899)); if (t257837.undef()) t257837 = Value(0.0); Value ask2_108294 = t257837; Value t257838 = get(t257836, NM(747), SITE(166900)); if (t257838.undef()) t257838 = Value(0.0); Value curve9_108295 = t257838; Value t257839 = get(t257836, NM(2019), SITE(166901)); if (t257839.undef()) t257839 = Value(0.9); Value mu_108296 = t257839; Value t257840 = get(t257836, NM(818), SITE(166902)); if (t257840.undef()) t257840 = Value(1.0); Value load_108297 = t257840; Value t257841 = get(t257836, NM(673), SITE(166903)); if (t257841.undef()) t257841 = listed({Value((-1.0)), Value(1.0)}); Value room9_108298 = t257841; Value t257842 = get(t257836, NM(621), SITE(166904)); if (t257842.undef()) t257842 = null; Value wall6_108299 = t257842; Value t257843 = get(t257836, NM(1530), SITE(166905)); if (t257843.undef()) t257843 = Value(0.5); Value loose3_108300 = t257843; Value t257844 = get(t257836, NM(642), SITE(166906)); if (t257844.undef()) t257844 = Value(0.0); Value along4_108301 = t257844; Value t257845 = get(t257836, NM(2026), SITE(166907)); if (t257845.undef()) t257845 = Value(0.0); Value gas_108302 = t257845; Value t257846 = get(t257836, NM(392), SITE(166908)); if (t257846.undef()) t257846 = Value(0.0); Value brake_108303 = t257846; Value t257847 = get(t257836, NM(110), SITE(166909)); if (t257847.undef()) t257847 = Value(false); Value wild3_108304 = t257847; Value t257848 = get(t257836, NM(620), SITE(166910)); if (t257848.undef()) t257848 = Value(0.0); Value bank7_108305 = t257848; Value t257849 = get(t257836, NM(203), SITE(166911)); if (t257849.undef()) t257849 = null; Value hard_108306 = t257849; 
double a2_108307 = std::fabs(num(v_108293)); double beyond_108308 = ({ double t257852 = ({ Value t257850 = element(room9_108298, 0.0); (num(t257850) - num(get(self, NM(8), SITE(166912)))); }); Jmax(Jmax(t257852, ({ Value t257851 = get(self, NM(8), SITE(166913)); (num(t257851) - num(element(room9_108298, 1.0))); })), 0.0); }); Value off3_108309 = ({ const Value t257854 = ({ const Value t257853[] = {Value((beyond_108308 / 1.6))}; call(G.clamp24_5223, undefined, t257853, uint32_t(1)); }); set(self, NM(442), t257854, SITE(166914)); t257854; }); double A3_108310 = (({ double t257856 = ({ double t257855 = (num(mu_108296) * num(load_108297)); (t257855 * G.G19_5222); }); (t257856 * (1.0 - (num(off3_108309) * (1.0 - num(loose3_108300))))); }) + 0.000001);
double out10_108311 = ({ double t257857 = ((num(v_108293) * num(v_108293)) * num(curve9_108295)); (t257857 - (G.G19_5222 * std::sin(num(bank7_108305)))); });
{
double o_108326 = ((a2_108307 > 8.0) ? (std::sqrt(({ double t257859 = std::fabs(out10_108311); (t257859 / ({ double t257858 = (num(mu_108296) * num(load_108297)); (t257858 * G.G19_5222); })); })) - 1.0) : 0.0);
if (less(Value(o_108326), get(self, NM(3914), SITE(166915)), 1)) {
{
(void)({ const double t257860 = o_108326; set(self, NM(3914), Value(t257860), SITE(166916)); t257860; });
(void)({ const double t257861 = std::fabs(num(curve9_108295)); set(self, NM(2697), Value(t257861), SITE(166917)); t257861; });
}
} else {
if ((o_108326 < 0.01)) {
(void)({ const Value t257862 = self; const Value t257864 = get(t257862, NM(3914), SITE(166918)); const double t257865 = (num(t257864) * std::exp(((-num(h4_108292)) / 1.2))); set(t257862, NM(3914), Value(t257865), SITE(166919)); t257865; });
}
}
}
if (truthy(({ const Value t257867 = get(self, NM(761), SITE(166920)); !truthy(t257867) ? t257867 : ({ const bool t257866 = less(Value(a2_108307), get(self, NM(1154), SITE(166921)), 2); t257866 ? Value(t257866) : get(self, NM(639), SITE(166922)); }); }))) {
(void)({ const bool t257868 = false; set(self, NM(761), Value(t257868), SITE(166923)); t257868; });
}
Value held6_108312 = get(self, NM(761), SITE(166924));
if (truthy(get(self, NM(2062), SITE(166925)))) {
{
if (((a2_108307 < 2.0) || (!truthy(held6_108312) && ((less(get(self, NM(2062), SITE(166928)), Value(0.0), 1) ? ({ Value t257869 = element(room9_108298, 1.0); (num(t257869) - num(get(self, NM(8), SITE(166926)))); }) : ({ Value t257870 = get(self, NM(8), SITE(166927)); (num(t257870) - num(element(room9_108298, 0.0))); })) > 0.4)))) {
(void)({ const double t257871 = 0.0; set(self, NM(2062), Value(t257871), SITE(166929)); t257871; });
} else {
{
(void)(ask2_108294 = Value((truthy(held6_108312) ? 0.0 : ((-0.7) * num(get(self, NM(2062), SITE(166930)))))));
(void)(out10_108311 = 0.0);
if (truthy(held6_108312)) {
(void)({ const double t257872 = Jmax(num(off3_108309), 0.7); set(self, NM(442), Value(t257872), SITE(166931)); t257872; });
}
}
}
}
} else {
if (truthy(held6_108312)) {
(void)(out10_108311 = (out10_108311 * 0.3));
}
}
Value lon_108313 = ({ const Value t257873[] = {Value((std::fabs(num(along4_108301)) / (A3_108310 * 1.1)))}; call(G.clamp24_5223, undefined, t257873, uint32_t(1)); }); double have3_108314 = (A3_108310 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108313) * num(lon_108313))))));
if (truthy(get(self, NM(639), SITE(166932)))) {
return ({ const Value t257874 = self; ({ const Value t257875[] = {h4_108292, Value(a2_108307), Value(A3_108310), Value(out10_108311), wall6_108299}; invoke(t257874, NM(15), SITE(166933), t257875, uint32_t(5)); }); });
}
(void)({ const Value t257876 = self; const Value t257878 = get(t257876, NM(125), SITE(166934)); const Value t257879 = add(t257878, Value(({ double t257883 = ({ Value t257881 = ({ const Value t257880[] = {ask2_108294, Value((-1.0)), Value(1.0)}; call(G.clamp24_5223, undefined, t257880, uint32_t(3)); }); (num(t257881) - num(get(self, NM(125), SITE(166935)))); }); (t257883 * (1.0 - std::exp(({ double t257882 = (-num(h4_108292)); (t257882 / num(get(self, NM(1512), SITE(166936)))); })))); }))); set(t257876, NM(125), t257879, SITE(166937)); t257879; });
double top3_108315 = Jmin((0.26 * a2_108307), (5.4 * std::sqrt(Jmin(1.2, (A3_108310 / G.G19_5222))))); double firm2_108316 = (0.6 * have3_108314); Value want_108317 = ({ const Value t257884[] = {Value(({ double t257886 = ({ double t257885 = (num(get(self, NM(125), SITE(166938))) * top3_108315); (t257885 - num(get(self, NM(850), SITE(166939)))); }); (t257886 / num(get(self, NM(1238), SITE(166940)))); })), Value((-firm2_108316)), Value(firm2_108316)}; call(G.clamp24_5223, undefined, t257884, uint32_t(3)); });
(void)({ const Value t257887 = self; const Value t257889 = get(t257887, NM(268), SITE(166941)); const Value t257890 = add(t257889, Value(({ double t257892 = (num(want_108317) - num(get(self, NM(268), SITE(166942)))); (t257892 * (1.0 - std::exp(({ double t257891 = (-num(h4_108292)); (t257891 / num(get(self, NM(2063), SITE(166943)))); })))); }))); set(t257887, NM(268), t257890, SITE(166944)); t257890; });
double need3_108318 = ({ Value t257893 = get(self, NM(268), SITE(166945)); (num(t257893) - out10_108311); }); double use_108319 = ({ const double t257894 = (std::fabs(need3_108318) / have3_108314); set(self, NM(839), Value(t257894), SITE(166946)); t257894; }); Value over25_108320 = ({ const Value t257895[] = {Value(use_108319), Value(1.0), Value(1.5)}; call(G.ease13_5224, undefined, t257895, uint32_t(3)); }); double all6_108321 = (A3_108310 * (1.0 - (0.07 * num(over25_108320)))); double scrub3_108322 = ((a2_108307 < 1.0) ? 0.0 : Jmin((0.45 * A3_108310), ({ double t257898 = (((have3_108314 * 0.12) * Jpow(Jmin(1.0, use_108319), 2.0)) + ((0.24 * A3_108310) * num(over25_108320))); (t257898 + ({ double t257897 = (num(off3_108309) * 1.2); (t257897 * num(({ const Value t257896[] = {Value(a2_108307), Value(1.0), Value(9.0)}; call(G.ease13_5224, undefined, t257896, uint32_t(3)); }))); })); }))); double got_108323 = ({ const double t257900 = (Jsign(need3_108318) * Jmin((have3_108314 * num(({ const Value t257899[] = {Value(use_108319)}; call(G.give_5234, undefined, t257899, uint32_t(1)); }))), std::sqrt(((all6_108321 * all6_108321) - (scrub3_108322 * scrub3_108322))))); set(self, NM(851), Value(t257900), SITE(166947)); t257900; });
(void)({ const double t257901 = scrub3_108322; set(self, NM(1538), Value(t257901), SITE(166948)); t257901; });
(void)({ const double t257902 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108323 / A3_108310), 2.0))))); set(self, NM(3382), Value(t257902), SITE(166949)); t257902; });
(void)({ const Value t257903 = self; const Value t257905 = get(t257903, NM(850), SITE(166950)); const Value t257906 = add(t257905, Value(((got_108323 + out10_108311) * num(h4_108292)))); set(t257903, NM(850), t257906, SITE(166951)); t257906; });
double most2_108324 = (0.5 * a2_108307);
if ((std::fabs(num(get(self, NM(850), SITE(166952)))) > most2_108324)) {
(void)({ const double t257907 = (Jsign(num(get(self, NM(850), SITE(166953)))) * most2_108324); set(self, NM(850), Value(t257907), SITE(166954)); t257907; });
}
(void)({ const Value t257908 = self; const Value t257910 = get(t257908, NM(8), SITE(166955)); const Value t257911 = add(t257910, Value((num(get(self, NM(850), SITE(166956))) * num(h4_108292)))); set(t257908, NM(8), t257911, SITE(166957)); t257911; });
(void)({ const Value t257916 = ((a2_108307 < 4.0) ? Value(0.0) : ({ const Value t257912[] = {Value(({ double t257915 = (0.38 * num(({ const Value t257913[] = {Value(use_108319), Value(0.7), Value(1.06)}; call(G.ease13_5224, undefined, t257913, uint32_t(3)); }))); (t257915 + (0.62 * num(({ const Value t257914[] = {Value((std::fabs(out10_108311) / have3_108314)), Value(0.95), Value(1.4)}; call(G.ease13_5224, undefined, t257914, uint32_t(3)); })))); }))}; call(G.clamp24_5223, undefined, t257912, uint32_t(1)); })); set(self, NM(219), t257916, SITE(166958)); t257916; });
(void)({ const Value t257917 = self; const Value t257919 = get(t257917, NM(394), SITE(166959)); const Value t257920 = add(t257919, Value(({ double t257925 = ({ double t257924 = (truthy(get(self, NM(760), SITE(166960))) ? 0.0 : ({ double t257923 = (((-Jsign(got_108323)) * 0.07) * num(({ const Value t257921[] = {Value(use_108319), Value(0.6), Value(1.3)}; call(G.ease13_5224, undefined, t257921, uint32_t(3)); }))); (t257923 * num(({ const Value t257922[] = {Value(a2_108307), Value(5.0), Value(14.0)}; call(G.ease13_5224, undefined, t257922, uint32_t(3)); }))); })); (t257924 - num(get(self, NM(394), SITE(166961)))); }); (t257925 * (1.0 - std::exp(((-num(h4_108292)) / 0.16)))); }))); set(t257917, NM(394), t257920, SITE(166962)); t257920; });
(void)({ const Value t257927 = ({ double t257926 = ((a2_108307 > 0.5) ? (-std::atan2(num(get(self, NM(850), SITE(166963))), Jmax(4.0, a2_108307))) : 0.0); add(Value(t257926), get(self, NM(394), SITE(166964))); }); set(self, NM(847), t257927, SITE(166965)); t257927; });
Value bad_108325 = ({ const Value t257934 = ({ const Value t257933 = ({ const Value t257929 = ({ const Value t257928 = wild3_108304; !truthy(t257928) ? t257928 : Value(!truthy(get(self, NM(760), SITE(166966)))); }); !truthy(t257929) ? t257929 : Value((a2_108307 > 14.0)); }); !truthy(t257933) ? t257933 : Value(({ double t257932 = std::fabs(out10_108311); (t257932 > ({ double t257931 = ({ double t257930 = ((1.3 * num(mu_108296)) * num(load_108297)); (t257930 * G.G19_5222); }); (t257931 * (1.0 - (0.3 * num(off3_108309)))); })); })); }); !truthy(t257934) ? t257934 : Value((less(gas_108302, Value(0.85), 1) || less(brake_108303, Value(0.9), 1))); });
(void)({ const Value t257936 = (truthy(bad_108325) ? add(get(self, NM(2001), SITE(166967)), h4_108292) : Value(Jmax(0.0, ({ Value t257935 = get(self, NM(2001), SITE(166968)); (num(t257935) - (2.0 * num(h4_108292))); })))); set(self, NM(2001), t257936, SITE(166969)); t257936; });
if (less(get(self, NM(2001), SITE(166970)), Value(0.7), 1)) {
{
(void)({ const double t257937 = 0.0; set(self, NM(2001), Value(t257937), SITE(166971)); t257937; });
(void)({ const Value t257940 = made(SHAPE(2535), {Value(0.0), ({ const Value t257938[] = {Value((a2_108307 / (0.6 * A3_108310))), Value(1.4), Value(7.0)}; call(G.clamp24_5223, undefined, t257938, uint32_t(3)); }), Value(({ const double t257939 = Jsign(num(curve9_108295)); truthy(t257939) ? t257939 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108307 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(639), t257940, SITE(166972)); t257940; });
}
}
if (truthy(held6_108312)) {
{
(void)({ const double t257941 = Jmax(num(get(self, NM(1538), SITE(166973))), (0.8 * A3_108310)); set(self, NM(1538), Value(t257941), SITE(166974)); t257941; });
(void)({ const double t257942 = Jmax(num(get(self, NM(3382), SITE(166975))), 0.85); set(self, NM(3382), Value(t257942), SITE(166976)); t257942; });
(void)({ const double t257943 = Jmax(num(get(self, NM(219), SITE(166977))), 0.5); set(self, NM(219), Value(t257943), SITE(166978)); t257943; });
}
}
(void)({ const Value t257944 = self; ({ const Value t257945[] = {wall6_108299, h4_108292, hard_108306, Value((got_108323 + out10_108311)), Value(A3_108310)}; invoke(t257944, NM(1150), SITE(166979), t257945, uint32_t(5)); }); });
return undefined;
}
// function 159585
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109316 = c[0]; 
return Value((({ double t261626 = ({ Value t261623 = ({ const Value t261620[] = {e_109316, TX(14451), TX(14452)}; call(G.at16_5324, undefined, t261620, uint32_t(3)); }); (num(t261623) * num(({ const Value t261621 = e_109316; ({ const Value t261622[] = {Value((-1.0)), Value(4.0)}; invoke(t261621, NM(651), SITE(170458), t261622, uint32_t(2)); }); }))); }); (t261626 * num((equal(get(e_109316, NM(650), SITE(170460)), TX(14452)) ? Value(0.7) : ({ const Value t261624 = e_109316; ({ const Value t261625[] = {Value(270.0), Value(110.0)}; invoke(t261624, NM(678), SITE(170459), t261625, uint32_t(2)); }); })))); }) * 0.9));
}
// function 159667
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109392 = c[0]; 
return Value(({ double t262207 = ({ double t262206 = ({ double t262204 = (truthy(({ const Value t262201[] = {e_109392, TX(14441), TX(14480)}; call(G.at16_5324, undefined, t262201, uint32_t(3)); })) ? 0.0 : 1.0); (t262204 * num(({ const Value t262202 = e_109392; ({ const Value t262203[] = {Value(8.0), Value(16.0)}; invoke(t262202, NM(651), SITE(170714), t262203, uint32_t(2)); }); }))); }); (t262206 * (1.0 - num(({ const Value t262205[] = {get(e_109392, NM(578), SITE(170715)), Value(6.0), Value(9.0)}; call(G.up3_5322, undefined, t262205, uint32_t(3)); })))); }); (t262207 * ((equal(get(e_109392, NM(2121), SITE(170716)), Value(6.0)) || equal(get(e_109392, NM(2121), SITE(170717)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 159851
Value w18877(const Call& c) { (void)c;     Value e_109521 = c[0]; 
return Value(({ Value t262890 = ({ const Value t262886 = e_109521; ({ const Value t262887[] = {TX(492), TX(628), TX(13078), TX(179)}; invoke(t262886, NM(81), SITE(171063), t262887, uint32_t(4)); }); }); (num(t262890) * num(({ const Value t262888 = e_109521; ({ const Value t262889[] = {Value((-2.0)), Value(3.0)}; invoke(t262888, NM(651), SITE(171064), t262889, uint32_t(2)); }); }))); }));
}
// function 159928
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value e_109605 = c[0]; 
return Value(({ double t263459 = ({ double t263456 = ({ double t263455 = ({ double t263452 = ({ Value t263449 = ({ const Value t263446 = e_109605; ({ const Value t263447[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t263446, NM(678), SITE(171377), t263447, uint32_t(3)); }); }); (num(t263449) * num(({ const Value t263448[] = {get(e_109605, NM(490), SITE(171378)), Value(23.0), Value(28.0)}; call(G.up4_5344, undefined, t263448, uint32_t(3)); }))); }); (t263452 * num(({ const Value t263450 = e_109605; ({ const Value t263451[] = {Value(2.0), Value(12.0)}; invoke(t263450, NM(651), SITE(171379), t263451, uint32_t(2)); }); }))); }); (t263455 * num(({ const Value t263453 = e_109605; ({ const Value t263454[] = {TX(2054), TX(628), TX(492)}; invoke(t263453, NM(81), SITE(171380), t263454, uint32_t(3)); }); }))); }); (t263456 * (equal(get(e_109605, NM(650), SITE(171381)), TX(14465)) ? 0.3 : 1.0)); }); (t263459 * num(({ const Value t263457 = e_109605; ({ const Value t263458[] = {Value(41.0)}; invoke(t263457, NM(96), SITE(171382), t263458, uint32_t(1)); }); }))); }));
}
// gem 160393
Value w19034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109854 = c[0]; 
Value t_109855 = get(self, NM(174), SITE(172238)); Value e_109856 = get(self, NM(549), SITE(172239));
if (truthy(({ const Value t264398 = ({ const bool t264397 = less(get(self, NM(780), SITE(172240)), Value(1.0), 0); t264397 ? Value(t264397) : get(o_109854, NM(2532), SITE(172241)); }); truthy(t264398) ? t264398 : get(e_109856, NM(720), SITE(172242)); }))) {
{
(void)({ const Value t264399 = null; set(self, NM(4069), t264399, SITE(172243)); t264399; });
return undefined;
}
}
if (equal(get(self, NM(4069), SITE(172244)), null)) {
(void)({ const Value t264403 = ({ Value t264402 = add(add(t_109855, Value(Jmax(0.0, (num(add(({ const Value t264400 = get(self, NM(4089), SITE(172245)); !t264400.none() ? t264400 : Value((-1000000000.0)); }), Value(420.0))) - num(t_109855))))), Value(280.0)); add(t264402, Value((300.0 * num(({ const Value t264401 = self; invoke(t264401, NM(1383), SITE(172246), nullptr, uint32_t(0)); }))))); }); set(self, NM(4069), t264403, SITE(172247)); t264403; });
}
if (less(t_109855, get(self, NM(4069), SITE(172248)), 0)) {
return undefined;
}
Value W9_109857 = Value(array());
Value sum5_109858 = Value(0.0);
for (Keys t264404(G.VOX_5350); t264404.next();) { Value v_109860 = t264404.now();
if (truthy(({ const Value t264408 = get(element(element(G.VOX_5350, v_109860), 7.0), NM(4080), SITE(172249)); !truthy(t264408) ? t264408 : Value(((num(t_109855) - num(({ const Value t264407 = ({ const Value t264405 = get(self, NM(12), SITE(172250)); ({ const Value t264406[] = {v_109860}; invoke(t264405, NM(75), SITE(172251), t264406, uint32_t(1)); }); }); !t264407.none() ? t264407 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_109861 = ({ const Value t264409 = self; ({ const Value t264410[] = {v_109860}; invoke(t264409, NM(2109), SITE(172252), t264410, uint32_t(1)); }); });
if (less(w_109861, Value(0.1), 1)) {
{
(void)({ const Value t264411 = W9_109857; ({ const Value t264412[] = {listed({v_109860, w_109861})}; invoke(t264411, NM(2), SITE(172253), t264412, uint32_t(1)); }); });
(void)(sum5_109858 = add(sum5_109858, w_109861));
}
}
}
}
}
(void)({ const Value t264414 = add(t_109855, Value((truthy(lengthOf(W9_109857, SITE(172255))) ? (420.0 + (480.0 * num(({ const Value t264413 = self; invoke(t264413, NM(1383), SITE(172254), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4069), t264414, SITE(172256)); t264414; });
if (!truthy(lengthOf(W9_109857, SITE(172257)))) {
return undefined;
}
double q2_109859 = ({ Value t264416 = ({ const Value t264415 = self; invoke(t264415, NM(1383), SITE(172258), nullptr, uint32_t(0)); }); (num(t264416) * num(sum5_109858)); });
for (Walk t264417(W9_109857); t264417.next();) { const Value t264418 = listOf(t264417.now()); Value v_109862 = element(t264418, 0.0); Value w_109863 = element(t264418, 1.0);
if (((q2_109859 = (q2_109859 - num(w_109863))) <= 0.0)) {
{
(void)({ const Value t264419 = get(self, NM(12), SITE(172259)); ({ const Value t264420[] = {v_109862, t_109855}; invoke(t264419, NM(76), SITE(172260), t264420, uint32_t(2)); }); });
(void)({ const Value t264421 = t_109855; set(self, NM(4089), t264421, SITE(172261)); t264421; });
(void)({ const Value t264422 = self; ({ const Value t264423[] = {v_109862, Value(1.0)}; invoke(t264422, NM(17), SITE(172262), t264423, uint32_t(2)); }); });
(void)({ Value t264425; t264425 = ({ const Value t264426 = self; const Value t264427 = get(t264426, NM(2089), SITE(172263)); if (t264427.none()) goto L264424; ({ const Value t264428[] = {made(SHAPE(2598), {t_109855, v_109862})}; call(t264427, t264426, t264428, uint32_t(1)); }); }); L264424: t264425; });
break;
}
}
}
return undefined;
}
// function 162211
Value w19257(const Call& c) { (void)c;     Value w_110699 = c[0]; 
return Value(equal(Value(kindOf(w_110699)), TX(523)));
}
// function 163021
Value w19349(const Call& c) { (void)c;   const Value now4_111048 = c.fn->held_()[0];  Value n3_111076 = c[0]; 
return ({ const Value t268407 = now4_111048; ({ const Value t268408[] = {Value(function(w19350, "", 2, {n3_111076}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t268407, NM(132), SITE(175850), t268408, uint32_t(2)); }); });
}
// function 163370
Value w19363(const Call& c) { (void)c;   const Value b_111179 = c.fn->held_()[0]; const Value l_111175 = c.fn->held_()[1]; const Value k_111171 = c.fn->held_()[2]; const double y_111176 = num(c.fn->held_()[3]); const double R6_111177 = num(c.fn->held_()[4]); const Value hair_111193 = c.fn->held_()[5];  Value f3_111194 = c[0]; Value pace5_111195 = c[1]; Value r4_111196 = c[2]; 
double q2_111197 = ((num(({ const Value t268808[] = {Value(10.0)}; call(r4_111196, undefined, t268808, uint32_t(1)); })) * 2.0) - 1.0); double L5_111198 = ({ double t268810 = Jmax(0.012, (((9.0 * num(b_111179)) * num(pace5_111195)) * 0.021)); (t268810 * (0.6 + (0.8 * num(({ const Value t268809[] = {Value(11.0)}; call(r4_111196, undefined, t268809, uint32_t(1)); }))))); }); double X0_111199 = (0.1 + (num(f3_111194) * 1.15)); double a2_111200 = (num(l_111175) - (X0_111199 * num(k_111171))); double y02_111201 = ({ double t268815 = ({ double t268811 = (y_111176 + ((q2_111197 * R6_111177) * (0.82 + (0.28 * num(f3_111194))))); (t268811 - ((((num(f3_111194) * num(f3_111194)) * 0.1) * num(k_111171)) * (1.0 - q2_111197))); }); (t268815 + ({ double t268814 = (0.012 * num(k_111171)); (t268814 * std::sin(({ double t268813 = (num(f3_111194) * 9.0); (t268813 + (num(({ const Value t268812[] = {Value(12.0)}; call(r4_111196, undefined, t268812, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111202 = (((((q2_111197 * R6_111177) * 0.28) - ((((2.0 * num(f3_111194)) * 0.1) * num(k_111171)) * (1.0 - q2_111197))) / 1.15) * L5_111198); double s2_111203 = ({ double t268817 = (num(b_111179) * std::sin((M_PI * num(f3_111194)))); (t268817 * (0.35 + (0.65 * num(({ const Value t268816[] = {Value(13.0)}; call(r4_111196, undefined, t268816, uint32_t(1)); }))))); });
(void)({ const Value t268818 = element(hair_111193, Jmin(2.0, double(i32((s2_111203 * 3.0)) | i32(0.0)))); ({ const Value t268819[] = {Value(a2_111200), Value(y02_111201), Value((L5_111198 * num(k_111171))), Value(dy_111202)}; invoke(t268818, NM(2), SITE(176171), t268819, uint32_t(4)); }); });
return undefined;
}
// list 163721
Value w19402(const Call& c) { (void)c;   const Value w_111334 = c.fn->held_()[0];  Value p_111341 = c[0]; Value q2_111342 = c[1]; Value kind3_111343 = c[2]; 
return (truthy(({ const Value t269359 = kind3_111343; !truthy(t269359) ? t269359 : Value(!equal(kind3_111343, TX(616))); })) ? Value(array()) : ({ const Value t269357 = w_111334; ({ const Value t269358[] = {p_111341, q2_111342, TX(616)}; invoke(t269357, NM(100), SITE(176638), t269358, uint32_t(3)); }); }));
}
// lamp8 163953
Value f19433(Value q2_111561, Value L5_111485, Value lit8_111489, double hazy2_111493) { Globals& G = *now_; 
return ({ const Value t269888[] = {({ const Value t269889[] = {({ const Value t269890[] = {({ const Value t269891 = L5_111485; ({ const Value t269892[] = {({ const Value t269893[] = {q2_111561, Value(0.86)}; call(G.dim14_5422, undefined, t269893, uint32_t(2)); })}; invoke(t269891, NM(193), SITE(177107), t269892, uint32_t(1)); }); }), q2_111561, lit8_111489}; call(G.mixc3_2555, undefined, t269890, uint32_t(3)); }), get(L5_111485, NM(579), SITE(177108)), Value(hazy2_111493)}; call(G.mixc3_2555, undefined, t269889, uint32_t(3)); })}; call(G.css2_2554, undefined, t269888, uint32_t(1)); });
}
// function 164542
Value w19516(const Call& c) { (void)c;   const Value to2_111999 = c.fn->held_()[0]; const Value x_111973 = c.fn->held_()[1];  Value q2_112010 = c[0]; Value i_112011 = c[1]; 
const Value t270681 = listOf(({ const Value t270680[] = {q2_112010}; call(to2_111999, undefined, t270680, uint32_t(1)); })); Value u_112012 = element(t270681, 0.0); Value v_112013 = element(t270681, 1.0);
if (truthy(i_112011)) {
(void)({ const Value t270682 = x_111973; ({ const Value t270683[] = {u_112012, v_112013}; invoke(t270682, NM(276), SITE(177743), t270683, uint32_t(2)); }); });
} else {
(void)({ const Value t270684 = x_111973; ({ const Value t270685[] = {u_112012, v_112013}; invoke(t270684, NM(326), SITE(177744), t270685, uint32_t(2)); }); });
}
return undefined;
}
// q2 164696
Value f19525(Value k_112063, Value L5_112057) { Globals& G = *now_; 
return ({ const Value t270757[] = {L5_112057, k_112063}; call(G.of3_5447, undefined, t270757, uint32_t(2)); });
}
// function 167878
Value w19797(const Call& c) { (void)c;   Box* L5_113303 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_113311 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_113312 = c[0]; Value i2_113313 = c[1]; 
if (({ Value t275486 = element(q3_113312, 2.0); less(t275486, element(({ Value t275485 = L5_113303->v; element(t275485, k_113311->v); }), 2.0), 3); })) {
(void)(k_113311->v = i2_113313);
}
return undefined;
}
// function 170488
Value w20019(const Call& c) { (void)c;     Value a2_114306 = c[0]; Value b_114307 = c[1]; 
return Value(((!equal(get(a2_114306, NM(502), SITE(185945)), null) && !equal(get(b_114307, NM(502), SITE(185946)), null)) ? ({ Value t278405 = get(a2_114306, NM(502), SITE(185939)); (num(t278405) - num(get(b_114307, NM(502), SITE(185940)))); }) : (!equal(get(a2_114306, NM(502), SITE(185944)), null) ? (-1.0) : (!equal(get(b_114307, NM(502), SITE(185943)), null) ? 1.0 : ({ Value t278406 = get(b_114307, NM(7), SITE(185941)); (num(t278406) - num(get(a2_114306, NM(7), SITE(185942)))); })))));
}
// none 171222
Value w20081(const Call& c) { (void)c;      
return TX(15092);
}
// tease 171421
Value w20141(const Call& c) { (void)c;      
return TX(15361);
}
// log 171828
Value w20254(const Call& c) { (void)c;      
return TX(15801);
}
// newPrice 172780
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114746 = c[0]; Value i_114747 = c[1]; 
return ({ const Value t278828[] = {Value((num(({ Value t278831 = ({ Value t278830 = get(element(G.CARS6_5718, i_114747), NM(2246), SITE(186468)); add(t278830, Value((0.14 * num(({ Value t278829 = get(element(G.CARS6_5718, i_114747), NM(2134), SITE(186469)); add(t278829, get(element(G.CARS6_5718, i_114747), NM(476), SITE(186470))); }))))); }); add(t278831, Value((0.2 * num(get(element(G.CARS6_5718, i_114747), NM(2264), SITE(186471)))))); })) * 1.28))}; call(G.round52_5708, undefined, t278828, uint32_t(1)); });
}
// function 172823
Value w20414(const Call& c) { (void)c;     Value x_114783 = c[0]; Value y_114784 = c[1]; 
return Value((num(x_114783) - num(y_114784)));
}
// function 172940
Value w20440(const Call& c) { (void)c;     Value h4_114841 = c[0]; 
return ({ const bool t278999 = less(get(h4_114841, NM(126), SITE(186588)), Value(0.0), 1); !t278999 ? Value(t278999) : get(h4_114841, NM(91), SITE(186589)); });
}
// function 172972
Value w20461(const Call& c) { (void)c;   const Value s2_114864 = c.fn->held_()[0]; const Value car3_114865 = c.fn->held_()[1]; const Value x_114866 = c.fn->held_()[2];  Value h4_114870 = c[0]; 
return f5848(s2_114864, car3_114865, get(x_114866, NM(116), SITE(186640)), h4_114870);
}
// function 173220
Value w20490(const Call& c) { (void)c;   const Value line10_114905 = c.fn->held_()[0];  Value l_114906 = c[0]; 
return Value(equal(element(l_114906, 0.0), line10_114905));
}
// function 173235
Value w20494(const Call& c) { (void)c;     Value x_114915 = c[0]; 
return Value(!equal(x_114915, TX(191)));
}
// function 173600
Value w20613(const Call& c) { (void)c;   const Value id_115047 = c.fn->held_()[0];  Value x_115050 = c[0]; 
return Value(({ Value t279474 = get(x_115050, NM(80), SITE(186971)); equal(t279474, Value(num(id_115047))); }));
}
// check 173752
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115106 = c[0]; Value id_115107 = c[1]; Value who3_115108 = c[2]; 
(void)({ const Value t279710[] = {s2_115106}; call(G.free2_5895, undefined, t279710, uint32_t(1)); });
Value c2_115109 = ({ const Value t279711[] = {s2_115106, id_115107}; call(G.own8_5822, undefined, t279711, uint32_t(2)); }); double p_115110 = (equal(who3_115108, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t279712[] = {({ const Value t279716 = ({ const Value t279713 = c2_115109; !truthy(t279713) ? t279713 : Value(!truthy(get(c2_115109, NM(2133), SITE(187132)))); }); !truthy(t279716) ? t279716 : Value(({ Value t279715 = get(c2_115109, NM(143), SITE(187133)); less(t279715, ({ const Value t279714[] = {s2_115106}; call(G.stamp2_5821, undefined, t279714, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5894, undefined, t279712, uint32_t(2)); });
(void)({ const Value t279717[] = {s2_115106, Value(p_115110)}; call(G.cash_5897, undefined, t279717, uint32_t(2)); });
(void)f5763(s2_115106, Value((-p_115110)), TX(3205));
(void)({ const Value t279718[] = {c2_115109, Value(0.03)}; call(G.learn_5840, undefined, t279718, uint32_t(2)); });
Value found2_115111 = Value(array());
for (Walk t279719(get(c2_115109, NM(2132), SITE(187134))); t279719.next();) { Value x_115112 = t279719.now();
if ((!truthy(get(x_115112, NM(817), SITE(187135))) && !truthy(({ const Value t279720[] = {s2_115106, get(element(G.HANDS_5752, who3_115108), NM(3018), SITE(187136))}; call(G.hit_5714, undefined, t279720, uint32_t(2)); })))) {
{
(void)({ const bool t279722 = ({ const bool t279721 = true; set(x_115112, NM(2116), Value(t279721), SITE(187137)); t279721; }); set(x_115112, NM(817), Value(t279722), SITE(187138)); t279722; });
(void)({ const Value t279723 = found2_115111; ({ const Value t279724[] = {get(({ const Value t279725[] = {get(x_115112, NM(116), SITE(187139)), get(c2_115109, NM(495), SITE(187140))}; call(G.faultOf_5750, undefined, t279725, uint32_t(2)); }), NM(91), SITE(187141))}; invoke(t279723, NM(2), SITE(187142), t279724, uint32_t(1)); }); });
}
}
}
(void)({ const Value t279727 = ({ const Value t279726[] = {s2_115106}; call(G.stamp2_5821, undefined, t279726, uint32_t(1)); }); set(c2_115109, NM(2141), t279727, SITE(187143)); t279727; });
(void)({ const Value t279728[] = {s2_115106, (truthy(lengthOf(found2_115111, SITE(187150))) ? glue({get(element(G.HANDS_5752, who3_115108), NM(91), SITE(187144)), TX(3727), ({ const Value t279729[] = {get(c2_115109, NM(495), SITE(187145))}; call(G.the_5728, undefined, t279729, uint32_t(1)); }), TX(2953), ({ const Value t279732 = ({ const Value t279730 = found2_115111; ({ const Value t279731[] = {TX(16059)}; invoke(t279730, NM(17), SITE(187146), t279731, uint32_t(1)); }); }); invoke(t279732, NM(2193), SITE(187147), nullptr, uint32_t(0)); }), TX(2883)}) : glue({get(element(G.HANDS_5752, who3_115108), NM(91), SITE(187148)), TX(16060), ({ const Value t279733[] = {get(c2_115109, NM(495), SITE(187149))}; call(G.the_5728, undefined, t279733, uint32_t(1)); }), TX(3038), (equal(who3_115108, TX(3158)) ? TX(16061) : TX(16062))}))}; call(G.note_5784, undefined, t279728, uint32_t(2)); });
return undefined;
}
// repay 173930
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115180 = c[0]; Value v_115181 = c[1]; 
(void)({ const Value t279996[] = {s2_115180}; call(G.free2_5895, undefined, t279996, uint32_t(1)); });
(void)({ const Value t279997[] = {get(s2_115180, NM(2175), SITE(187302)), TX(16103)}; call(G.need2_5894, undefined, t279997, uint32_t(2)); });
(void)(v_115181 = Value(({ double t279998 = num(v_115181); Jmin(t279998, std::ceil(num(get(get(s2_115180, NM(2175), SITE(187303)), NM(12), SITE(187304))))); })));
(void)({ const Value t279999[] = {s2_115180, v_115181}; call(G.cash_5897, undefined, t279999, uint32_t(2)); });
(void)f5763(s2_115180, Value((-num(v_115181))), TX(3353));
(void)({ const Value t280000 = get(s2_115180, NM(2175), SITE(187305)); const Value t280002 = get(t280000, NM(12), SITE(187306)); const double t280003 = (num(t280002) - num(v_115181)); set(t280000, NM(12), Value(t280003), SITE(187307)); t280003; });
if (less(get(get(s2_115180, NM(2175), SITE(187308)), NM(12), SITE(187309)), Value(0.0), 2)) {
{
(void)({ const Value t280004 = null; set(s2_115180, NM(2175), t280004, SITE(187310)); t280004; });
(void)({ const Value t280005[] = {s2_115180, TX(16104), TX(3061)}; call(G.note_5784, undefined, t280005, uint32_t(3)); });
}
}
return undefined;
}
// function 174095
Value w20665(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115223 = c[0]; 
return ({ const Value t280326 = ({ const Value t280325[] = {s2_115200, c3_115223}; call(G.fit2_5886, undefined, t280325, uint32_t(2)); }); !truthy(t280326) ? t280326 : Value(!truthy(get(c3_115223, NM(2138), SITE(187569)))); });
}
// function 175497
Value w20778(const Call& c) { (void)c;     Value x_115467 = c[0]; 
return get(x_115467, NM(806), SITE(188197));
}
// function 175536
Value w20797(const Call& c) { (void)c;     Value x_115510 = c[0]; Value y_115511 = c[1]; 
return Value(({ Value t281118 = ({ const Value t281116 = get(y_115511, NM(4333), SITE(188412)); !t281116.none() ? t281116 : Value(1000000000.0); }); (num(t281118) - num(({ const Value t281117 = get(x_115510, NM(4333), SITE(188413)); !t281117.none() ? t281117 : Value(1000000000.0); }))); }));
}
// function 175689
Value w20907(const Call& c) { Globals& G = *now_; (void)c;     const Value t282177 = listOf(c[0]); Value k_115715 = element(t282177, 0.0); Value v_115716 = element(t282177, 1.0); 
return listed({({ const Value t282178[] = {k_115715}; call(G.cap3_5781, undefined, t282178, uint32_t(1)); }), ({ const Value t282179[] = {v_115716}; call(G.money_5707, undefined, t282179, uint32_t(1)); })});
}
// function 175812
Value w20953(const Call& c) { (void)c;   const Value n3_115803 = c.fn->held_()[0];  Value x_115804 = c[0]; 
return Value(equal(element(x_115804, 0.0), n3_115803));
}
// function 176698
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115986 = c[0]; 
Value d_115987 = ({ const Value t282925[] = {({ const Value t282926 = get(get(c2_115986, NM(103), SITE(190397)), NM(488), SITE(190398)); !t282926.none() ? t282926 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t282925, uint32_t(1)); });
if (truthy(({ const bool t282927 = less(d_115987, Value(0.5), 0); t282927 ? Value(t282927) : get(get(c2_115986, NM(103), SITE(190399)), NM(754), SITE(190400)); }))) {
return undefined;
}
Value x_115988 = get(c2_115986, NM(7), SITE(190401)); Value w_115989 = get(get(get(c2_115986, NM(876), SITE(190402)), NM(81), SITE(190403)), NM(2407), SITE(190404)); Value X0_115990 = ({ const Value t282928 = c2_115986; ({ const Value t282929[] = {add(get(w_115989, NM(7), SITE(190405)), Value(0.1))}; invoke(t282928, NM(477), SITE(190406), t282929, uint32_t(1)); }); }); Value X1_115991 = ({ const Value t282930 = c2_115986; ({ const Value t282931[] = {({ Value t282932 = get(w_115989, NM(7), SITE(190407)); add(t282932, get(w_115989, NM(4), SITE(190408))); })}; invoke(t282930, NM(477), SITE(190409), t282931, uint32_t(1)); }); }); double Y_115992 = ({ Value t282935 = get(get(c2_115986, NM(789), SITE(190410)), NM(481), SITE(190411)); (num(t282935) - ({ Value t282934 = ({ Value t282933 = get(w_115989, NM(8), SITE(190412)); add(t282933, get(w_115989, NM(140), SITE(190413))); }); (num(t282934) * num(get(get(c2_115986, NM(789), SITE(190414)), NM(152), SITE(190415)))); })); }); Value k_115993 = get(get(c2_115986, NM(789), SITE(190416)), NM(152), SITE(190417));
(void)({ const Value t282936 = glue({TX(16764), Value((0.1 * num(d_115987))), TX(22)}); set(x_115988, NM(27), t282936, SITE(190418)); t282936; });
(void)({ const Value t282937 = x_115988; invoke(t282937, NM(119), SITE(190419), nullptr, uint32_t(0)); });
(void)({ const Value t282938 = x_115988; ({ const Value t282939[] = {X0_115990, Value(Y_115992)}; invoke(t282938, NM(326), SITE(190420), t282939, uint32_t(2)); }); });
(void)({ const Value t282940 = x_115988; ({ const Value t282941[] = {X1_115991, Value(Y_115992)}; invoke(t282940, NM(276), SITE(190421), t282941, uint32_t(2)); }); });
(void)({ const Value t282942 = x_115988; ({ const Value t282943[] = {add(X1_115991, Value((1.5 * num(k_115993)))), get(get(c2_115986, NM(789), SITE(190422)), NM(8), SITE(190423))}; invoke(t282942, NM(276), SITE(190424), t282943, uint32_t(2)); }); });
(void)({ const Value t282944 = x_115988; ({ const Value t282945[] = {add(X0_115990, Value((1.1 * num(k_115993)))), get(get(c2_115986, NM(789), SITE(190425)), NM(8), SITE(190426))}; invoke(t282944, NM(276), SITE(190427), t282945, uint32_t(2)); }); });
(void)({ const Value t282946 = x_115988; invoke(t282946, NM(277), SITE(190428), nullptr, uint32_t(0)); });
(void)({ const Value t282947 = x_115988; invoke(t282947, NM(204), SITE(190429), nullptr, uint32_t(0)); });
{ double n3_115994 = 0.0;
for (; (n3_115994 < 16.0); (n3_115994 = (n3_115994 + 1.0))) {
{
const Value t282950 = listOf(({ Value t282949 = get(c2_115986, NM(174), SITE(190430)); f418(t282949, Value(0.024), Value(n3_115994), Value(13.0)); })); Value u_115995 = element(t282950, 0.0); Value r4_115996 = element(t282950, 1.0); Value a2_115997 = ({ Value t282954 = ({ const Value t282951[] = {X0_115990, add(X1_115991, Value((1.2 * num(k_115993)))), ({ const Value t282952[] = {Value(1.0)}; call(r4_115996, undefined, t282952, uint32_t(1)); })}; call(G.mix16_5996, undefined, t282951, uint32_t(3)); }); add(t282954, Value(((std::sin(({ double t282953 = (num(get(c2_115986, NM(174), SITE(190431))) * 0.3); (t282953 + n3_115994); })) * 0.06) * num(k_115993)))); });
(void)({ const Value t282955 = glue({TX(16765), Value((0.5 * std::sin((num(u_115995) * M_PI)))), TX(22)}); set(x_115988, NM(27), t282955, SITE(190432)); t282955; });
(void)({ const Value t282956 = x_115988; ({ const Value t282957[] = {a2_115997, ({ const Value t282958[] = {Value(Y_115992), get(get(c2_115986, NM(789), SITE(190433)), NM(8), SITE(190434)), u_115995}; call(G.mix16_5996, undefined, t282958, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t282956, NM(46), SITE(190435), t282957, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 176736
Value w21042(const Call& c) { (void)c;   const Value c2_116013 = c.fn->held_()[0];  Value p_116014 = c[0]; 
double u_116015 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116013, NM(174), SITE(190468))) / 17.0)) * 1.9))));
(void)({ const Value t282993 = p_116014; ({ const Value t282994[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116013, NM(103), SITE(190469)), NM(2542), SITE(190470)), Value(false)) ? TX(16767) : TX(12160)), Value(0.0)}; invoke(t282993, NM(61), SITE(190471), t282994, uint32_t(6)); }); });
(void)({ const Value t282995 = p_116014; ({ const Value t282996[] = {listed({listed({Value((0.18 + (0.06 * u_116015))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116015))), Value(0.143)})}), TX(1832), Value(0.006)}; invoke(t282995, NM(117), SITE(190472), t282996, uint32_t(3)); }); });
if (!equal(get(get(c2_116013, NM(103), SITE(190473)), NM(2542), SITE(190474)), Value(false))) {
{
double f3_116016 = Jmod((num(get(c2_116013, NM(174), SITE(190475))) * 0.8), 1.0);
(void)({ const Value t282997 = p_116014; ({ const Value t282998[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116016 * 0.1))), Value(1.9), Value(2.7), glue({TX(16768), Value((0.5 * (1.0 - f3_116016))), TX(22)}), Value(0.008)}; invoke(t282997, NM(275), SITE(190476), t282998, uint32_t(7)); }); });
}
}
return undefined;
}
// function 176745
Value w21045(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116017 = c.fn->held_()[0];  Value p2_116019 = c[0]; 
return ({ const Value t283003[] = {p2_116019, made(SHAPE(2919), {get(c2_116017, NM(174), SITE(190479)), ({ const Value t283004[] = {get(c2_116017, NM(174), SITE(190480)), get(c2_116017, NM(103), SITE(190481))}; call(G.pumping_6006, undefined, t283004, uint32_t(2)); }), ({ const Value t283005 = get(get(c2_116017, NM(103), SITE(190482)), NM(146), SITE(190483)); !t283005.none() ? t283005 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116017, NM(174), SITE(190484))), 53.0) / 53.0)))); })})}; call(G.compressor_2434, undefined, t283003, uint32_t(2)); });
}
// function 176779
Value w21055(const Call& c) { (void)c;     Value c2_116044 = c[0]; 
double u_116045 = Jmod(num(get(c2_116044, NM(174), SITE(190560))), 3.4); Value a2_116046 = add(element(get(get(c2_116044, NM(876), SITE(190561)), NM(648), SITE(190562)), 0.0), Value((3.3 * 0.28))); Value k_116047 = get(get(c2_116044, NM(789), SITE(190563)), NM(152), SITE(190564));
if (!truthy(({ Value t283057; t283057 = ({ const Value t283058 = get(get(c2_116044, NM(103), SITE(190565)), NM(1137), SITE(190566)); if (t283058.none()) goto L283056; get(t283058, NM(4354), SITE(190567)); }); L283056: t283057; }))) {
(void)({ const Value t283059 = get(c2_116044, NM(124), SITE(190568)); ({ const Value t283060[] = {({ const Value t283061 = c2_116044; ({ const Value t283062[] = {a2_116046}; invoke(t283061, NM(477), SITE(190569), t283062, uint32_t(1)); }); }), get(get(c2_116044, NM(789), SITE(190570)), NM(8), SITE(190571)), Value(function(w21056, "", 1, {Value(u_116045)}, 2))}; invoke(t283059, NM(81), SITE(190572), t283060, uint32_t(3)); }); });
}
return undefined;
}
// covered 177386
Value w21149(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6080;
}
// S24 177409
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value t_116280 = c[0]; Value a2_116281 = c[1]; Value b_116282 = c[2]; 
return ({ const Value t283652[] = {Value(({ double t283653 = (num(t_116280) - num(a2_116281)); (t283653 / (num(b_116282) - num(a2_116281))); }))}; call(G.ease18_6039, undefined, t283652, uint32_t(1)); });
}
// wood3 177423
Value w21175(const Call& c) { (void)c;     Value p_116299 = c[0]; Value y_116300 = c[1]; 
return ({ const Value t283666 = p_116299; ({ const Value t283667[] = {Value((-0.1)), y_116300, Value(0.14), Value(0.035), TX(4361)}; invoke(t283666, NM(61), SITE(191146), t283667, uint32_t(5)); }); });
}
// function 177659
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116348 = c[0]; 
(void)({ const Value t283817 = p2_116348; ({ const Value t283818[] = {TX(16836), TX(4480)}; invoke(t283817, NM(550), SITE(191225), t283818, uint32_t(2)); }); });
(void)({ const Value t283819 = p2_116348; ({ const Value t283820[] = {TX(16837), TX(4480)}; invoke(t283819, NM(550), SITE(191226), t283820, uint32_t(2)); }); });
(void)({ const Value t283821 = p2_116348; ({ const Value t283822[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16838)}; invoke(t283821, NM(61), SITE(191227), t283822, uint32_t(5)); }); });
(void)({ const Value t283823 = p2_116348; ({ const Value t283824[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6054}; invoke(t283823, NM(171), SITE(191228), t283824, uint32_t(4)); }); });
(void)({ const Value t283825 = p2_116348; ({ const Value t283826[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(652), Value(0.014)}; invoke(t283825, NM(275), SITE(191229), t283826, uint32_t(7)); }); });
(void)({ const Value t283827 = p2_116348; ({ const Value t283828[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1910), Value(0.008)}; invoke(t283827, NM(117), SITE(191230), t283828, uint32_t(3)); }); });
return undefined;
}
// handchain 178390
Value w21280(const Call& c) { (void)c;     Value x_116622 = c[0]; Value a2_116623 = c[1]; Value t_116624 = c[2]; 
return Value(function(w21281, "", 1, {t_116624, x_116622, a2_116623}, 2));
}
// plan 178612
Value w21354(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8346;
}
// state 178635
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6138;
}
// function 179759
Value w21464(const Call& c) { (void)c;     Value c2_116968 = c[0]; 
return ({ const Value t285520 = c2_116968; ({ const Value t285521[] = {TX(4095), Value(function(w21465, "", 1, {c2_116968}, 2))}; invoke(t285520, NM(2432), SITE(192437), t285521, uint32_t(2)); }); });
}
// function 179845
Value w21492(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117025 = c[0]; 
Value q2_117026 = get(get(get(c2_117025, NM(876), SITE(192592)), NM(81), SITE(192593)), NM(3471), SITE(192594));
if (!truthy(q2_117026)) {
return undefined;
}
(void)({ const Value t285665 = get(c2_117025, NM(124), SITE(192595)); ({ const Value t285666[] = {({ const Value t285667 = c2_117025; ({ const Value t285668[] = {add(get(q2_117026, NM(7), SITE(192596)), Value(1.28))}; invoke(t285667, NM(477), SITE(192597), t285668, uint32_t(1)); }); }), Value(({ Value t285670 = get(get(c2_117025, NM(789), SITE(192598)), NM(481), SITE(192599)); (num(t285670) - ({ double t285669 = (G.HIGH10_6149 - 0.02); (t285669 * num(get(get(c2_117025, NM(789), SITE(192600)), NM(152), SITE(192601)))); })); })), Value(function(w21493, "", 1, {c2_117025}, 2))}; invoke(t285665, NM(81), SITE(192602), t285666, uint32_t(3)); }); });
return undefined;
}
// at 180059
Value w21527(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117121 = c.fn->held_()[0]; const Value w_117119 = c.fn->held_()[1]; const Value P15_117118 = c.fn->held_()[2];  Value t_117122 = c[0]; 
Value u_117123 = ({ const Value t285952[] = {Value(((num(t_117122) - num(t0_117121)) / 1.6))}; call(G.clamp48_6140, undefined, t285952, uint32_t(1)); }); double v_117124 = (num(t_117122) - num(t0_117121));
return made(SHAPE(2942), {({ const Value t285953 = w_117119; ({ const Value t285954[] = {t_117122}; invoke(t285953, NM(81), SITE(192800), t285954, uint32_t(1)); }); }), (truthy(({ const Value t285955[] = {t_117122, t0_117121, add(t0_117121, Value(2.2))}; call(G.on6_6146, undefined, t285955, uint32_t(3)); })) ? listed({Value(function(w21528, "", 1, {P15_117118, u_117123, Value(v_117124)}, 2))}) : Value(array()))});
}
// still 180258
Value w21568(const Call& c) { Globals& G = *now_; (void)c;     Value x_117191 = c[0]; Value V5_117192 = c[1]; Value P15_117193 = c[2]; Value s2_117194 = c[3]; Value shop2_117195 = c[4]; 
const Value t286146 = V5_117192; needObject(t286146); Value k_117196 = get(t286146, NM(152), SITE(192918)); Value X_117197 = get(t286146, NM(477), SITE(192919)); Value g_117198 = get(t286146, NM(8), SITE(192920)); Value w_117199 = get(t286146, NM(4), SITE(192921)); Value h4_117200 = get(t286146, NM(140), SITE(192922)); Value B14_117201 = get(V5_117192, NM(481), SITE(192923)); Value R6_117202 = ({ const Value t286147[] = {Value(23.0)}; call(G.rng6_6195, undefined, t286147, uint32_t(1)); }); Value p_117203 = ({ const Value t286148[] = {x_117191, k_117196}; construct(G.Pen2_2405, t286148, uint32_t(2)); }); double L5_117204 = ({ Value t286149 = get(P15_117193, NM(186), SITE(192924)); (num(t286149) - G.HALL3_6201); }); Value E2_117205 = ({ Value t286150 = get(P15_117193, NM(186), SITE(192925)); add(t286150, Value(G.HALL3_6201)); }); Value day17_117206 = ({ const Value t286151[] = {get(s2_117194, NM(488), SITE(192926))}; call(G.dayOf4_5993, undefined, t286151, uint32_t(1)); }); bool truck3_117207 = equal(get(get(shop2_117195, NM(806), SITE(192927)), NM(2146), SITE(192928)), TX(766)); Value out10_117208 = glue({TX(470), Value(double(i32(num(({ const Value t286152[] = {Value(16.0), Value(150.0), day17_117206}; call(G.mix24_6188, undefined, t286152, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286153[] = {Value(22.0), Value(178.0), day17_117206}; call(G.mix24_6188, undefined, t286153, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286154[] = {Value(34.0), Value(190.0), day17_117206}; call(G.mix24_6188, undefined, t286154, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t286155 = TX(17109); set(x_117191, NM(27), t286155, SITE(192929)); t286155; });
(void)({ const Value t286156 = x_117191; ({ const Value t286157[] = {Value(0.0), Value(0.0), w_117199, h4_117200}; invoke(t286156, NM(46), SITE(192930), t286157, uint32_t(4)); }); });
(void)({ const Value t286158 = out10_117208; set(x_117191, NM(27), t286158, SITE(192931)); t286158; });
(void)({ const Value t286159 = x_117191; ({ const Value t286160[] = {Value(({ Value t286162 = ({ const Value t286161[] = {Value(L5_117204)}; call(X_117197, undefined, t286161, uint32_t(1)); }); (num(t286162) - (0.6 * num(k_117196))); })), Value(0.0), Value((((num(E2_117205) - L5_117204) + 1.2) * num(k_117196))), B14_117201}; invoke(t286159, NM(46), SITE(192932), t286160, uint32_t(4)); }); });
(void)({ const Value t286163 = p_117203; ({ const Value t286164[] = {({ const Value t286165[] = {Value(L5_117204)}; call(X_117197, undefined, t286165, uint32_t(1)); }), B14_117201, Value(function(w21569, "", 1, {E2_117205, Value(L5_117204), R6_117202, Value(truck3_117207), day17_117206, shop2_117195}, 2))}; invoke(t286163, NM(81), SITE(192933), t286164, uint32_t(3)); }); });
(void)({ const Value t286166 = p_117203; ({ const Value t286167[] = {({ const Value t286168[] = {get(P15_117193, NM(186), SITE(192934))}; call(X_117197, undefined, t286168, uint32_t(1)); }), B14_117201, Value(function(w21575, "", 1, {Value(truck3_117207), shop2_117195}, 2))}; invoke(t286166, NM(81), SITE(192935), t286167, uint32_t(3)); }); });
Value G22_117209 = ({ const Value t286169 = x_117191; ({ const Value t286170[] = {Value(0.0), B14_117201, Value(0.0), g_117198}; invoke(t286169, NM(301), SITE(192936), t286170, uint32_t(4)); }); });
(void)({ const Value t286171 = G22_117209; ({ const Value t286172[] = {Value(0.0), TX(17110)}; invoke(t286171, NM(45), SITE(192937), t286172, uint32_t(2)); }); });
(void)({ const Value t286173 = G22_117209; ({ const Value t286174[] = {Value(1.0), TX(17111)}; invoke(t286173, NM(45), SITE(192938), t286174, uint32_t(2)); }); });
(void)({ const Value t286175 = G22_117209; set(x_117191, NM(27), t286175, SITE(192939)); t286175; });
(void)({ const Value t286176 = x_117191; ({ const Value t286177[] = {({ const Value t286178[] = {Value(L5_117204)}; call(X_117197, undefined, t286178, uint32_t(1)); }), B14_117201, Value(((num(E2_117205) - L5_117204) * num(k_117196))), Value((num(g_117198) - num(B14_117201)))}; invoke(t286176, NM(46), SITE(192940), t286177, uint32_t(4)); }); });
{ double n3_117246 = 0.0;
for (; (n3_117246 < 160.0); (n3_117246 = (n3_117246 + 1.0))) {
{
(void)({ const Value t286180 = (less(call(R6_117202, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17112) : TX(17113)); set(x_117191, NM(27), t286180, SITE(192941)); t286180; });
(void)({ const Value t286181 = x_117191; ({ const Value t286182[] = {({ Value t286185 = ({ const Value t286183[] = {Value(L5_117204)}; call(X_117197, undefined, t286183, uint32_t(1)); }); add(t286185, Value((({ Value t286184 = call(R6_117202, undefined, nullptr, uint32_t(0)); (num(t286184) * (num(E2_117205) - L5_117204)); }) * num(k_117196)))); }), add(B14_117201, Value(({ Value t286186 = call(R6_117202, undefined, nullptr, uint32_t(0)); (num(t286186) * (num(g_117198) - num(B14_117201))); }))), Value(5.0), Value(1.2)}; invoke(t286181, NM(46), SITE(192942), t286182, uint32_t(4)); }); });
}
} }
(void)({ const Value t286187 = TX(17114); set(x_117191, NM(27), t286187, SITE(192943)); t286187; });
(void)({ const Value t286188 = x_117191; ({ const Value t286189[] = {Value(0.0), g_117198, w_117199, Value((num(h4_117200) - num(g_117198)))}; invoke(t286188, NM(46), SITE(192944), t286189, uint32_t(4)); }); });
(void)({ const Value t286190 = TX(17115); set(x_117191, NM(27), t286190, SITE(192945)); t286190; });
(void)({ const Value t286191 = x_117191; ({ const Value t286192[] = {({ const Value t286193[] = {Value(L5_117204)}; call(X_117197, undefined, t286193, uint32_t(1)); }), g_117198, Value(((num(E2_117205) - L5_117204) * num(k_117196))), Value(1.0)}; invoke(t286191, NM(46), SITE(192946), t286192, uint32_t(4)); }); });
(void)({ const Value t286194 = p_117203; ({ const Value t286195[] = {({ const Value t286196[] = {get(P15_117193, NM(186), SITE(192947))}; call(X_117197, undefined, t286196, uint32_t(1)); }), g_117198, Value(function(w21583, "", 1, {shop2_117195, Value(truck3_117207)}, 2))}; invoke(t286194, NM(81), SITE(192948), t286195, uint32_t(3)); }); });
return undefined;
}
// function 180368
Value w21582(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117244 = c[0]; 
(void)({ const Value t286377 = p3_117244; ({ const Value t286378[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t286377, NM(239), SITE(193034), t286378, uint32_t(3)); }); });
{ double n3_117245 = 0.0;
for (; (n3_117245 < 3.0); (n3_117245 = (n3_117245 + 1.0))) {
{
(void)({ const Value t286380 = p3_117244; ({ const Value t286381[] = {Value((-0.3)), Value((n3_117245 * 0.22)), Value(0.6), Value(0.21), TX(1913), G.INK14_6192, Value(0.08)}; invoke(t286380, NM(61), SITE(193035), t286381, uint32_t(7)); }); });
(void)({ const Value t286382 = p3_117244; ({ const Value t286383[] = {Value((-0.3)), Value(((n3_117245 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_117245) & i32(1.0))) ? TX(5818) : TX(4748)), Value(0.0)}; invoke(t286382, NM(61), SITE(193036), t286383, uint32_t(6)); }); });
(void)({ const Value t286384 = p3_117244; ({ const Value t286385[] = {Value((-0.13)), Value(((n3_117245 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_117245) & i32(1.0))) ? TX(4748) : TX(5818)), Value(0.0)}; invoke(t286384, NM(61), SITE(193037), t286385, uint32_t(6)); }); });
}
} }
(void)({ const Value t286386 = p3_117244; ({ const Value t286387[] = {TX(17157), Value(0.0), TX(1913), Value(0.05)}; invoke(t286386, NM(550), SITE(193038), t286387, uint32_t(4)); }); });
return undefined;
}
// amends 180675
Value w21653(const Call& c) { (void)c;     Value d_117449 = c[0]; 
return made(SHAPE(2964), {TX(17210), listed({({ Obj* t286880 = object(8); copyInto(t286880, d_117449); t286880->put(NM(673), TX(2385)); t286880->put(NM(1136), TX(3335)); t286880->put(NM(495), Value(19.0)); t286880->put(NM(1223), TX(3034)); t286880->put(NM(488), Value(9.2)); t286880->put(NM(754), Value(0.0)); t286880->put(NM(1103), Value(function(w21654, "play", 1, {d_117449}, 2))); Value{t286880}; })})});
}
// function 180764
Value w21660(const Call& c) { (void)c;   const Value G22_117454 = c.fn->held_()[0]; const Value j_117457 = c.fn->held_()[1];  Value p2_117461 = c[0]; 
return ({ const Value t286896 = p2_117461; ({ const Value t286897[] = {Value((num(get(G22_117454, NM(166), SITE(193356))) - 0.74)), add(Value((0.5 - num(get(get(G22_117454, NM(158), SITE(193357)), NM(61), SITE(193358))))), j_117457), Value(function(w21661, "", 1, {}, 2))}; invoke(t286896, NM(664), SITE(193359), t286897, uint32_t(3)); }); });
}
// on9 181447
Value w21694(const Call& c) { (void)c;     Value t_117571 = c[0]; Value a2_117572 = c[1]; Value b_117573 = c[2]; 
return Value((less(t_117571, a2_117572, 3) && less(t_117571, b_117573, 0)));
}
// function 182527
Value w21847(const Call& c) { (void)c;     Value c2_117961 = c[0]; 
return get(c2_117961, NM(1286), SITE(194145));
}
// function 182798
Value w21876(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118044 = c.fn->held_()[0]; Box* kind3_118043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118046 = ({ const Value t288203 = x_118044; invoke(t288203, NM(4140), SITE(194386), nullptr, uint32_t(0)); }); Value h4_118047 = ({ Value t288204 = kind3_118043->v; f6652(t288204, get(x_118044, NM(4137), SITE(194387)), undefined); }); Value b_118048 = ({ const Value t288205 = x_118044; ({ const Value t288206[] = {Value(2.0), lengthOf(element(h4_118047, 0.0), SITE(194388)), get(x_118044, NM(4137), SITE(194389))}; invoke(t288205, NM(4138), SITE(194390), t288206, uint32_t(3)); }); });
(void)({ const Value t288207 = h4_118047; ({ const Value t288208[] = {Value(function(w21877, "", 2, {b_118048}, 2))}; invoke(t288207, NM(21), SITE(194391), t288208, uint32_t(1)); }); });
(void)({ const bool t288209 = false; set(c2_118046, NM(4141), Value(t288209), SITE(194392)); t288209; });
(void)({ const Value t288210 = b_118048; set(c2_118046, NM(1781), t288210, SITE(194393)); t288210; });
Value l_118049 = ({ const Value t288211 = x_118044; invoke(t288211, NM(4042), SITE(194394), nullptr, uint32_t(0)); });
(void)({ const Value t288212 = TX(14431); set(l_118049, NM(199), t288212, SITE(194395)); t288212; });
(void)({ const double t288213 = 160.0; set(get(l_118049, NM(4043), SITE(194396)), NM(114), Value(t288213), SITE(194397)); t288213; });
(void)({ const Value t288214 = l_118049; ({ const Value t288215[] = {c2_118046}; invoke(t288214, NM(4033), SITE(194398), t288215, uint32_t(1)); }); });
(void)({ const Value t288216 = c2_118046; ({ const Value t288217[] = {get(self, NM(829), SITE(194399))}; invoke(t288216, NM(4033), SITE(194400), t288217, uint32_t(1)); }); });
return l_118049;
}
// function 183045
Value w21909(const Call& c) { (void)c;     Value a2_118121 = c[0]; Value b2_118122 = c[1]; 
return Value((num(a2_118121) - num(b2_118122)));
}
// function 183928
Value w22048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118540 = c[0]; 
(void)({ const Value t290007 = e_118540; invoke(t290007, NM(3890), SITE(196160), nullptr, uint32_t(0)); });
if (truthy(get(e_118540, NM(371), SITE(196161)))) {
{
Value r4_118541 = ({ const Value t290008 = get(self, NM(186), SITE(196162)); invoke(t290008, NM(11), SITE(196163), nullptr, uint32_t(0)); });
(void)({ const Value t290009 = get(self, NM(636), SITE(196164)); ({ const Value t290010[] = {Value(({ Value t290011 = get(e_118540, NM(2559), SITE(196165)); (num(t290011) - num(get(r4_118541, NM(12), SITE(196166)))); })), Value(({ Value t290012 = get(e_118540, NM(2560), SITE(196167)); (num(t290012) - num(get(r4_118541, NM(13), SITE(196168)))); }))}; invoke(t290009, NM(4264), SITE(196169), t290010, uint32_t(2)); }); });
}
} else {
(void)({ const Value t290013 = get(self, NM(636), SITE(196170)); invoke(t290013, NM(113), SITE(196171), nullptr, uint32_t(0)); });
}
(void)({ const bool t290014 = true; set(self, NM(1390), Value(t290014), SITE(196172)); t290014; });
(void)({ const Value t290015 = self; invoke(t290015, NM(2169), SITE(196173), nullptr, uint32_t(0)); });
return undefined;
}
// place7 185216
Value w22249(const Call& c) { (void)c;     Value d_119177 = c[0]; 
Box* a2_119178 = box(Value(0.0));
return ({ const Value t291481 = ({ const Value t291479 = get(d_119177, NM(1310), SITE(197218)); ({ const Value t291480[] = {Value(0.0), Value(5.0)}; invoke(t291479, NM(74), SITE(197219), t291480, uint32_t(2)); }); }); ({ const Value t291482[] = {Value(function(w22250, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119178), 0)}, 2))}; invoke(t291481, NM(16), SITE(197220), t291482, uint32_t(1)); }); });
}
// wheel6 185355
Value f22277(Value a2_119278, Value two11_119279, Value p_119272, Value roll5_119275) { Globals& G = *now_; 
(void)({ const Value t291795 = p_119272; ({ const Value t291796[] = {a2_119278, get(G.TRUCK2_6437, NM(61), SITE(197422)), get(G.TRUCK2_6437, NM(61), SITE(197423)), TX(17552)}; invoke(t291795, NM(171), SITE(197424), t291796, uint32_t(4)); }); });
(void)({ const Value t291797 = p_119272; ({ const Value t291798[] = {a2_119278, get(G.TRUCK2_6437, NM(61), SITE(197425)), Value(0.26), TX(17553)}; invoke(t291797, NM(171), SITE(197426), t291798, uint32_t(4)); }); });
(void)({ const Value t291799 = p_119272; ({ const Value t291800[] = {a2_119278, get(G.TRUCK2_6437, NM(61), SITE(197427)), Value((truthy(two11_119279) ? 0.17 : 0.21)), (truthy(two11_119279) ? TX(5883) : TX(4782))}; invoke(t291799, NM(171), SITE(197428), t291800, uint32_t(4)); }); });
(void)({ const Value t291801 = p_119272; ({ const Value t291802[] = {a2_119278, get(G.TRUCK2_6437, NM(61), SITE(197429)), Value(0.06), TX(1840)}; invoke(t291801, NM(171), SITE(197430), t291802, uint32_t(4)); }); });
{ double i_119280 = 0.0;
for (; (i_119280 < 6.0); (i_119280 = (i_119280 + 1.0))) {
{
double e_119281 = (({ double t291804 = (i_119280 / 6.0); (t291804 * num(G.TAU83_6388)); }) - num(roll5_119275));
(void)({ const Value t291805 = p_119272; ({ const Value t291806[] = {add(a2_119278, Value((std::cos(e_119281) * 0.215))), add(get(G.TRUCK2_6437, NM(61), SITE(197431)), Value((std::sin(e_119281) * 0.215))), Value(0.018), TX(17440), Value(0.0)}; invoke(t291805, NM(171), SITE(197432), t291806, uint32_t(5)); }); });
}
} }
return undefined;
}
// frame 185754
Value w22326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119411 = c[0]; 
if (truthy(({ const Value t292280 = ({ const bool t292275 = !truthy(get(get(self, NM(476), SITE(197796)), NM(2016), SITE(197797))); t292275 ? Value(t292275) : get(global(NM(5), SITE(197798)), NM(1158), SITE(197799)); }); truthy(t292280) ? t292280 : ({ Value t292277; t292277 = ({ const Value t292278 = get(self, NM(3849), SITE(197800)); const Value t292279 = get(t292278, NM(3151), SITE(197801)); if (t292279.none()) goto L292276; call(t292279, t292278, nullptr, uint32_t(0)); }); L292276: t292277; }); }))) {
return undefined;
}
Value w_119412 = get(get(self, NM(186), SITE(197802)), NM(3839), SITE(197803)); Value h4_119413 = get(get(self, NM(186), SITE(197804)), NM(3880), SITE(197805));
if (((!truthy(w_119412) || !truthy(h4_119413)) || !truthy(get(self, NM(550), SITE(197806))))) {
return undefined;
}
if (((!equal(w_119412, get(self, NM(4), SITE(197807))) || !equal(h4_119413, get(self, NM(140), SITE(197808)))) || ({ Value t292281 = get(self, NM(2811), SITE(197809)); !equal(t292281, global(NM(422), SITE(197810))); }))) {
{
(void)({ const Value t292282 = self; ({ const Value t292283[] = {w_119412, h4_119413}; invoke(t292282, NM(4272), SITE(197811), t292283, uint32_t(2)); }); });
(void)({ const bool t292284 = true; set(self, NM(1390), Value(t292284), SITE(197812)); t292284; });
}
}
if (({ Value t292289 = get(self, NM(112), SITE(197813)); !equal(t292289, Value(!!truthy(({ Value t292286; t292286 = get(({ const Value t292287 = get(self, NM(3849), SITE(197814)); const Value t292288 = get(t292287, NM(4431), SITE(197815)); if (t292288.none()) goto L292285; call(t292288, t292287, nullptr, uint32_t(0)); }), NM(112), SITE(197816)); L292285: t292286; })))); })) {
(void)({ const Value t292290 = self; invoke(t292290, NM(2169), SITE(197817), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(780), SITE(197818)))) {
{
if (truthy(({ const Value t292293 = get(self, NM(220), SITE(197819)); !truthy(t292293) ? t292293 : Value(({ Value t292292 = get(self, NM(174), SITE(197820)); less(t292292, ({ Value t292291 = G.END_6455; element(t292291, get(self, NM(220), SITE(197821))); }), 0); })); }))) {
(void)({ const Value t292294 = self; invoke(t292294, NM(1757), SITE(197822), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2134), SITE(197823)))) {
(void)({ const Value t292295 = self; invoke(t292295, NM(2000), SITE(197824), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1390), SITE(197825)))) {
return undefined;
}
(void)({ const bool t292296 = false; set(self, NM(1390), Value(t292296), SITE(197826)); t292296; });
(void)({ const Value t292297 = self; invoke(t292297, NM(2230), SITE(197827), nullptr, uint32_t(0)); });
(void)({ const Value t292298 = self; invoke(t292298, NM(451), SITE(197828), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t292300 = self; Value t292299 = get(t292300, NM(489), SITE(197829)); if (!truthy(t292299)) { t292299 = ({ Value t292302; t292302 = ({ const Value t292303 = get(self, NM(3849), SITE(197831)); const Value t292304 = get(t292303, NM(4432), SITE(197832)); if (t292304.none()) goto L292301; ({ const Value t292305[] = {TX(12054), Value((-45.0))}; call(t292304, t292303, t292305, uint32_t(2)); }); }); L292301: t292302; }); set(t292300, NM(489), t292299, SITE(197830)); } t292299; });
(void)({ Value t292307; t292307 = ({ const Value t292308 = get(get(self, NM(3849), SITE(197833)), NM(1113), SITE(197834)); if (t292308.none()) goto L292306; ({ const Value t292309[] = {TX(3122), G.HEARD_6461}; invoke(t292308, NM(137), SITE(197835), t292309, uint32_t(2)); }); }); L292306: t292307; });
(void)({ Value t292311; t292311 = ({ const Value t292312 = get(get(self, NM(3849), SITE(197836)), NM(1113), SITE(197837)); if (t292312.none()) goto L292310; ({ const Value t292313[] = {Value(array())}; invoke(t292312, NM(1307), SITE(197838), t292313, uint32_t(1)); }); }); L292310: t292311; });
Value wait_119414 = ({ const Value t292315 = add(({ const Value t292314 = get(self, NM(1069), SITE(197839)); truthy(t292314) ? t292314 : Value(0.0); }), dt_119411); set(self, NM(1069), t292315, SITE(197840)); t292315; });
if (less(wait_119414, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292316 = 0.0; set(self, NM(1069), Value(t292316), SITE(197841)); t292316; });
(void)({ const Value t292317 = self; ({ const Value t292318[] = {Value(Jmin(num(wait_119414), 0.1))}; invoke(t292317, NM(681), SITE(197842), t292318, uint32_t(1)); }); });
(void)({ const Value t292319 = self; invoke(t292319, NM(451), SITE(197843), nullptr, uint32_t(0)); });
return undefined;
}
// at19 185894
Value f22338(Value s2_119477, Value fx2_119478, Value fy2_119479, double X_119480, double Y_119481) { 
return made(SHAPE(3066), {s2_119477, Value((X_119480 - (num(fx2_119478) * num(s2_119477)))), Value((Y_119481 - (num(fy2_119479) * num(s2_119477))))});
}
// canvas 185906
Value w22339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119485 = c[0]; Value h4_119486 = c[1]; 
Value c2_119487 = ({ const Value t292495 = global(NM(5), SITE(198039)); ({ const Value t292496[] = {TX(19)}; invoke(t292495, NM(41), SITE(198040), t292496, uint32_t(1)); }); });
(void)({ const double t292497 = Jmax(1.0, Jround(num(w_119485))); set(c2_119487, NM(29), Value(t292497), SITE(198041)); t292497; });
(void)({ const double t292498 = Jmax(1.0, Jround(num(h4_119486))); set(c2_119487, NM(42), Value(t292498), SITE(198042)); t292498; });
return c2_119487;
}
// function 186111
Value w22351(const Call& c) { (void)c;   const Value q2_119581 = c.fn->held_()[0]; const Value c2_119584 = c.fn->held_()[1];  Value p2_119598 = c[0]; 
return ({ const Value t292898 = q2_119581; ({ const Value t292899[] = {p2_119598, c2_119584}; invoke(t292898, NM(1015), SITE(198449), t292899, uint32_t(2)); }); });
}
// function 186861
Value w22462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120044 = c.fn->held_()[0]; const Value h4_120045 = c.fn->held_()[1]; const Value i_120039 = c.fn->held_()[2]; const Value what_120037 = c.fn->held_()[3]; const Value size2_120035 = c.fn->held_()[4]; const Value v_120038 = c.fn->held_()[5];  Value p2_120048 = c[0]; 
(void)({ const Value t293893 = p2_120048; ({ const Value t293894[] = {({ Arr* t293895 = array(5); t293895->push(listed({Value(((-num(w_120044)) / 2.0)), Value(0.006)})); t293895->push(listed({Value((num(w_120044) / 2.0)), Value(0.006)})); t293895->push(listed({Value((num(w_120044) / 2.0)), Value(((-num(h4_120045)) + 0.004))})); spread(t293895, ({ const Value t293896 = global(NM(122), SITE(199173)); ({ const Value t293897[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22463, "", 2, {w_120044, h4_120045}, 2))}; invoke(t293896, NM(123), SITE(199174), t293897, uint32_t(2)); }); })); t293895->push(listed({Value(((-num(w_120044)) / 2.0)), Value(((-num(h4_120045)) + 0.004))})); Value{t293895}; }), ({ Value t293898 = listed({TX(17759), TX(17760), TX(17761)}); element(t293898, Jmod(num(i_120039), 3.0)); }), G.INK19_6471, Value(0.0014)}; invoke(t293893, NM(124), SITE(199175), t293894, uint32_t(4)); }); });
(void)({ const Value t293899 = self; ({ const Value t293900[] = {p2_120048, (equal(what_120037, TX(17757)) ? TX(17762) : ({ const Value t293901 = get(self, NM(550), SITE(199176)); ({ const Value t293902[] = {what_120037}; invoke(t293901, NM(554), SITE(199177), t293902, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120035, Value((num(w_120044) * 0.92)), TX(17763), Value(600.0)}; invoke(t293899, NM(39), SITE(199178), t293900, uint32_t(8)); }); });
(void)({ const Value t293903 = self; ({ const Value t293904[] = {p2_120048, ({ Value t293907 = (less(v_120038, Value(0.0), 1) ? TX(2973) : (equal(what_120037, TX(17757)) ? TX(2) : TX(5095))); add(t293907, ({ const Value t293905 = get(self, NM(550), SITE(199179)); ({ const Value t293906[] = {Value(std::fabs(num(v_120038)))}; invoke(t293905, NM(2106), SITE(199180), t293906, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120035) * 1.12)), Value((num(w_120044) * 0.92)), (less(v_120038, Value(0.0), 1) ? TX(17764) : TX(17765)), Value(700.0)}; invoke(t293903, NM(39), SITE(199181), t293904, uint32_t(8)); }); });
for (Walk t293908(listed({Value((-0.004)), Value(0.004)})); t293908.next();) { Value d_120051 = t293908.now();
(void)({ const Value t293909 = p2_120048; ({ const Value t293910[] = {Value((num(d_120051) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120051, Value(0.0), 0) ? TX(17766) : TX(17767)), G.INK19_6471, Value(0.002), Value(0.0012)}; invoke(t293909, NM(61), SITE(199182), t293910, uint32_t(8)); }); });
}
(void)({ const Value t293911 = p2_120048; ({ const Value t293912[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12099), Value(0.0)}; invoke(t293911, NM(61), SITE(199183), t293912, uint32_t(6)); }); });
return undefined;
}
// function 187274
Value w22517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_120299 = c.fn->held_()[0]; const Value live3_120302 = c.fn->held_()[1]; const Value t_120300 = c.fn->held_()[2]; const Value arm3_120303 = c.fn->held_()[3];  Value p2_120304 = c[0]; 
for (Walk t294505(get(P15_120299, NM(732), SITE(199559))); t294505.next();) { const Value t294506 = listOf(t294505.now()); Value at19_120305 = element(t294506, 0.0); Value n3_120306 = element(t294506, 1.0);
(void)({ const Value t294507 = self; ({ const Value t294508[] = {p2_120304, n3_120306, (truthy(live3_120302) ? ({ const Value t294509[] = {Value(((num(t_120300) - num(at19_120305)) / 0.39))}; call(G.clamp60_6497, undefined, t294509, uint32_t(1)); }) : Value(1.0))}; invoke(t294507, NM(732), SITE(199560), t294508, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_120299, NM(2502), SITE(199561)), null) && less(t_120300, get(P15_120299, NM(2502), SITE(199562)), 3))) {
{
double u_120307 = (num(t_120300) - num(get(P15_120299, NM(2502), SITE(199563))));
(void)({ const Value t294510 = self; ({ const Value t294511[] = {p2_120304, element(G.NAIL_6505, 0.0), add(element(G.NAIL_6505, 1.0), Value(0.004)), Value((truthy(live3_120302) ? ((0.3 * std::exp(((-2.2) * u_120307))) * std::sin((u_120307 * 7.5))) : 0.0))}; invoke(t294510, NM(1054), SITE(199564), t294511, uint32_t(4)); }); });
(void)({ const Value t294512 = p2_120304; ({ const Value t294513[] = {element(G.NAIL_6505, 0.0), add(element(G.NAIL_6505, 1.0), Value(0.002)), Value(0.0045), TX(12099), G.INK20_6496, Value(0.0012)}; invoke(t294512, NM(171), SITE(199565), t294513, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t294514 = get(get(self, NM(550), SITE(199566)), NM(3447), SITE(199567)); !truthy(t294514) ? t294514 : Value((!truthy(live3_120302) || less(t_120300, get(P15_120299, NM(76), SITE(199568)), 3))); }))) {
(void)({ const Value t294515 = self; ({ const Value t294516[] = {p2_120304, element(G.CUP_6507, 0.0), Value(0.0), (truthy(({ const Value t294519 = live3_120302; !truthy(t294519) ? t294519 : Value(!looseEqual(get(P15_120299, NM(1318), SITE(199571)), null)); })) ? ({ const Value t294517 = self; ({ const Value t294518[] = {Value((num(t_120300) - num(get(P15_120299, NM(1318), SITE(199569)))))}; invoke(t294517, NM(572), SITE(199570), t294518, uint32_t(1)); }); }) : Value(0.0))}; invoke(t294515, NM(906), SITE(199572), t294516, uint32_t(4)); }); });
}
if (truthy(live3_120302)) {
{ double n3_120308 = 0.0;
for (; (n3_120308 < 4.0); (n3_120308 = (n3_120308 + 1.0))) {
{
Value u_120309 = f417(t_120300, 0.22, n3_120308, Value(4.0), undefined);
(void)({ const Value t294521 = p2_120304; ({ const Value t294522[] = {Value((0.655 + (0.008 * std::sin(({ double t294523 = (num(u_120309) * 5.0); (t294523 + n3_120308); }))))), Value((0.1 + (0.07 * num(u_120309)))), Value((0.008 + (0.016 * num(u_120309)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t294525 = (0.16 * std::sin((num(u_120309) * M_PI))); (t294525 * (1.0 - num(({ const Value t294524[] = {t_120300, Value((num(get(P15_120299, NM(101), SITE(199573))) - 1.4)), Value((num(get(P15_120299, NM(101), SITE(199574))) - 0.1))}; call(G.st5_6475, undefined, t294524, uint32_t(3)); })))); }))}; invoke(t294521, NM(524), SITE(199575), t294522, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_120303)) {
{
if (equal(get(arm3_120303, NM(761), SITE(199576)), TX(1074))) {
(void)({ const Value t294526 = self; ({ const Value t294527[] = {p2_120304, Value((num(get(arm3_120303, NM(7), SITE(199577))) - 0.04)), Value(({ Value t294528 = get(arm3_120303, NM(8), SITE(199578)); (num(t294528) - num(element(G.CUP_6507, 1.0))); })), Value(0.0)}; invoke(t294526, NM(906), SITE(199579), t294527, uint32_t(4)); }); });
}
if (equal(get(arm3_120303, NM(761), SITE(199580)), TX(4935))) {
(void)({ const Value t294529 = self; ({ const Value t294530[] = {p2_120304, Value((num(get(arm3_120303, NM(7), SITE(199581))) - 0.004)), Value((num(get(arm3_120303, NM(8), SITE(199582))) - 0.012)), Value((0.12 * std::sin((num(t_120300) * 6.0))))}; invoke(t294529, NM(1054), SITE(199583), t294530, uint32_t(4)); }); });
}
if (equal(get(arm3_120303, NM(761), SITE(199584)), TX(4934))) {
(void)({ const Value t294531 = p2_120304; ({ const Value t294532[] = {get(arm3_120303, NM(7), SITE(199585)), get(arm3_120303, NM(8), SITE(199586)), Value(function(w22518, "", 1, {}, 2)), Value(0.95)}; invoke(t294531, NM(664), SITE(199587), t294532, uint32_t(4)); }); });
}
(void)({ const Value t294533 = self; ({ const Value t294534[] = {p2_120304, (equal(get(arm3_120303, NM(761), SITE(199590)), TX(4934)) ? ({ Obj* t294535 = object(3); copyInto(t294535, arm3_120303); t294535->put(NM(7), add(get(arm3_120303, NM(7), SITE(199588)), Value(0.022))); t294535->put(NM(8), add(get(arm3_120303, NM(8), SITE(199589)), Value(0.036))); Value{t294535}; }) : arm3_120303)}; invoke(t294533, NM(214), SITE(199591), t294534, uint32_t(2)); }); });
}
}
return undefined;
}
// heardrival 187768
Value w22586(const Call& c) { (void)c;     Value q2_120584 = c[0]; 
return made(SHAPE(3086), {TX(1108), Value(9.4), Value(8.0), listed({TX(3637), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4708), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4897), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1180), Value((-15.0)), Value(0.3)})}), Value(function(w22587, "live", 2, {q2_120584}, 2))});
}
// back 188400
Value w22695(const Call& c) { Globals& G = *now_; (void)c;     Value p_120860 = c[0]; Value w_120861 = c[1]; Value h4_120862 = c[2]; 
(void)({ const Value t295948 = p_120860; ({ const Value t295949[] = {Value((-0.1)), Value(0.0), add(w_120861, Value(0.2)), add(h4_120862, Value(0.1)), TX(17606), Value(0.0)}; invoke(t295948, NM(61), SITE(200138), t295949, uint32_t(6)); }); });
{ double a2_120863 = 0.0;
for (; less(Value(a2_120863), w_120861, 0); (void)(a2_120863 = (a2_120863 + 0.3))) {
(void)({ const Value t295951 = p_120860; ({ const Value t295952[] = {Value(a2_120863), Value(0.0), Value(0.14), h4_120862, TX(17718), Value(0.0)}; invoke(t295951, NM(61), SITE(200139), t295952, uint32_t(6)); }); });
} }
(void)({ const Value t295953 = p_120860; ({ const Value t295954[] = {Value((-0.1)), Value(0.0), add(w_120861, Value(0.2)), Value(0.7), TX(18016), Value(0.0)}; invoke(t295953, NM(61), SITE(200140), t295954, uint32_t(6)); }); });
(void)({ const Value t295955 = p_120860; ({ const Value t295956[] = {Value((-0.1)), Value(0.7), add(w_120861, Value(0.2)), Value(0.03), TX(18017), Value(0.0)}; invoke(t295955, NM(61), SITE(200141), t295956, uint32_t(6)); }); });
(void)({ const Value t295957 = p_120860; ({ const Value t295958[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17614)}; invoke(t295957, NM(61), SITE(200142), t295958, uint32_t(5)); }); });
(void)({ const Value t295959 = p_120860; ({ const Value t295960[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t295961 = p_120860; ({ const Value t295962[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(18019)})}; invoke(t295961, NM(127), SITE(200143), t295962, uint32_t(6)); }); }), G.INK21_6518}; invoke(t295959, NM(61), SITE(200144), t295960, uint32_t(6)); }); });
for (Walk t295963(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t295963.next();) { const Value t295964 = listOf(t295963.now()); Value a2_120864 = element(t295964, 0.0); Value z_120865 = element(t295964, 1.0);
{
(void)({ const Value t295965 = p_120860; ({ const Value t295966[] = {a2_120864, Value(1.07), Value(0.4), Value((num(z_120865) * 0.6)), TX(18020), Value(0.0)}; invoke(t295965, NM(61), SITE(200145), t295966, uint32_t(6)); }); });
(void)({ const Value t295967 = p_120860; ({ const Value t295968[] = {listed({listed({Value((num(a2_120864) - 0.04)), Value((1.07 + (num(z_120865) * 0.6)))}), listed({add(a2_120864, Value(0.2)), add(Value(1.07), z_120865)}), listed({add(a2_120864, Value(0.44)), Value((1.07 + (num(z_120865) * 0.6)))})}), TX(18021), Value(0.0)}; invoke(t295967, NM(124), SITE(200146), t295968, uint32_t(3)); }); });
(void)({ const Value t295969 = p_120860; ({ const Value t295970[] = {add(a2_120864, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4418), Value(0.0)}; invoke(t295969, NM(61), SITE(200147), t295970, uint32_t(6)); }); });
}
}
(void)({ const Value t295971 = p_120860; ({ const Value t295972[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17614), G.INK21_6518}; invoke(t295971, NM(61), SITE(200148), t295972, uint32_t(6)); }); });
(void)({ const Value t295973 = p_120860; ({ const Value t295974[] = {TX(18022), TX(4382), G.INK21_6518, Value(0.008)}; invoke(t295973, NM(550), SITE(200149), t295974, uint32_t(4)); }); });
(void)({ const Value t295975 = p_120860; ({ const Value t295976[] = {TX(18023), TX(4382), G.INK21_6518, Value(0.008)}; invoke(t295975, NM(550), SITE(200150), t295976, uint32_t(4)); }); });
(void)({ const Value t295977 = p_120860; ({ const Value t295978[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17849)}; invoke(t295977, NM(61), SITE(200151), t295978, uint32_t(5)); }); });
for (Walk t295979(listed({listed({Value(4.4), TX(4382)}), listed({Value(4.62), TX(4165)}), listed({Value(4.84), TX(4140)}), listed({Value(5.06), TX(4587)})})); t295979.next();) { const Value t295980 = listOf(t295979.now()); Value a2_120866 = element(t295980, 0.0); Value c2_120867 = element(t295980, 1.0);
(void)({ const Value t295981 = p_120860; ({ const Value t295982[] = {a2_120866, Value(1.45), Value(function(w22696, "", 1, {c2_120867}, 2))}; invoke(t295981, NM(664), SITE(200152), t295982, uint32_t(3)); }); });
}
(void)({ const Value t295983 = p_120860; ({ const Value t295984[] = {Value(0.35), Value(1.05), Value(function(w22697, "", 1, {}, 2))}; invoke(t295983, NM(664), SITE(200153), t295984, uint32_t(3)); }); });
return undefined;
}
// w 189099
double f22776(double u_121137, Value t_121134) { Globals& G = *now_; 
return ((0.11 * u_121137) * num(({ const Value t296592[] = {Value(((num(t_121134) * 4.2) - (u_121137 * 3.4)))}; call(G.sin12_6576, undefined, t296592, uint32_t(1)); })));
}
// page 189439
Value w22837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297088[] = {Value(0.62), Value(0.04), Value(function(w22838, "", 3, {}, 2)), made(SHAPE(3130), {Value(function(w22842, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1139), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6616, undefined, t297088, uint32_t(4)); });
}
// function 190432
Value w23010(const Call& c) { Globals& G = *now_; (void)c;     Value p_121781 = c[0]; Value w_121782 = c[1]; Value h4_121783 = c[2]; 
(void)({ const Value t298423[] = {p_121781, w_121782, h4_121783, made(SHAPE(3184), {Value(0.5), Value(0.17), listed({TX(18426), TX(18427)}), listed({TX(18428), TX(18429)}), TX(18430), TX(18431), TX(18432)})}; call(G.FAR15_6625, undefined, t298423, uint32_t(4)); });
{ double i_121784 = 0.0;
for (; (i_121784 < 5.0); (i_121784 = (i_121784 + 1.0))) {
(void)({ const Value t298425 = p_121781; ({ const Value t298426[] = {Value((0.1 + (0.17 * i_121784))), Value(((num(h4_121783) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18433), Value(0.0)}; invoke(t298425, NM(61), SITE(201328), t298426, uint32_t(6)); }); });
} }
return undefined;
}
// function 190455
Value w23015(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121802 = c[0]; 
(void)({ const Value t298473 = p2_121802; ({ const Value t298474[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4381), G.INK22_6573, Value(0.02)}; invoke(t298473, NM(61), SITE(201347), t298474, uint32_t(7)); }); });
(void)({ const Value t298475 = p2_121802; ({ const Value t298476[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18445), G.INK22_6573, Value(0.01)}; invoke(t298475, NM(61), SITE(201348), t298476, uint32_t(7)); }); });
(void)({ const Value t298477 = p2_121802; ({ const Value t298478[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6573, Value(0.012)}; invoke(t298477, NM(275), SITE(201349), t298478, uint32_t(7)); }); });
return undefined;
}
// function 190656
Value w23054(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121927 = c.fn->held_()[0];  Value p2_121931 = c[0]; Value h4_121932 = c[1]; 
return ({ const Value t298843[] = {p2_121931, add(element(h4_121932, 0.0), Value(0.1)), element(h4_121932, 1.0), Value(0.95), t_121927, Value(1.0)}; call(G.helmet2_6632, undefined, t298843, uint32_t(6)); });
}
// function 190727
Value w23072(const Call& c) { Globals& G = *now_; (void)c;     Value p_121986 = c[0]; Value w_121987 = c[1]; Value h4_121988 = c[2]; 
(void)({ const Value t298944[] = {p_121986, w_121987, h4_121988, TX(5595)}; call(G.speck2_6628, undefined, t298944, uint32_t(4)); });
(void)({ const Value t298945 = p_121986; ({ const Value t298946[] = {Value((-0.1)), Value((num(h4_121988) * 0.7)), add(w_121987, Value(0.2)), Value((num(h4_121988) * 0.1)), TX(18520), Value(0.0)}; invoke(t298945, NM(61), SITE(201563), t298946, uint32_t(6)); }); });
return undefined;
}
// function 191616
Value w23229(const Call& c) { (void)c;   const Value sim_122432 = c.fn->held_()[0];  Value c2_122434 = c[0]; 
return Value(({ Value t300228 = get(c2_122434, NM(495), SITE(202521)); equal(t300228, get(sim_122432, NM(495), SITE(202522))); }));
}
// live 192078
Value w23328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122812 = c.fn->held_()[0]; const Value W9_122813 = c.fn->held_()[1]; const Value e_122815 = c.fn->held_()[2]; const double c2_122814 = num(c.fn->held_()[3]);  Value p_122817 = c[0]; Value t_122818 = c[1]; 
if (truthy(get(({ Value t301059 = G.LAND3_6694; element(t301059, get(q2_122812, NM(104), SITE(203059))); }), NM(244), SITE(203060)))) {
(void)({ const Value t301060[] = {p_122817, W9_122813, t_122818, Value(1.0)}; call(G.sitters_6703, undefined, t301060, uint32_t(4)); });
} else {
for (Walk t301061(({ Arr* t301063 = array(3); t301063->push(listed({add(e_122815, Value(0.2)), Value(0.0)})); t301063->push(listed({add(e_122815, Value(3.25)), Value(3.0)})); spread(t301063, (truthy(get(q2_122812, NM(425), SITE(203061))) ? Value(array()) : listed({listed({Value((num(W9_122813) - 0.4)), Value(4.0)})}))); Value{t301063}; })); t301061.next();) { const Value t301062 = listOf(t301061.now()); Value a2_122819 = element(t301062, 0.0); Value n3_122820 = element(t301062, 1.0);
(void)({ const Value t301064[] = {p_122817, a2_122819, n3_122820, made(SHAPE(3232), {t_122818, (truthy(Jmod(num(n3_122820), 2.0)) ? TX(1236) : TX(1428)), Value((less(a2_122819, add(e_122815, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6662 - 0.04))}; call(G.folk3_6682, undefined, t301064, uint32_t(5)); });
}
}
(void)({ const Value t301065 = p_122817; ({ const Value t301066[] = {add(e_122815, Value(1.1)), Value(0.0), Value(function(w23329, "", 1, {}, 2))}; invoke(t301065, NM(664), SITE(203062), t301066, uint32_t(3)); }); });
(void)({ const Value t301067[] = {p_122817, q2_122812, Value(c2_122814), t_122818}; call(G.mine5_6706, undefined, t301067, uint32_t(4)); });
(void)({ const Value t301068[] = {p_122817, t_122818, Value((num(e_122815) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6536, undefined, t301068, uint32_t(5)); });
(void)({ const Value t301069[] = {p_122817, add(e_122815, Value(0.55)), TX(3154), made(SHAPE(1200), {t_122818, (less(t_122818, Value(2.2), 0) ? TX(1236) : (less(t_122818, Value(3.6), 0) ? TX(1564) : TX(1236)))})}; call(G.man2_6528, undefined, t301069, uint32_t(4)); });
(void)({ const Value t301070[] = {p_122817, add(e_122815, Value(2.55)), q2_122812, made(SHAPE(3091), {t_122818, Value((-1.0)), (less(t_122818, Value(2.2), 0) ? TX(1428) : (less(t_122818, Value(3.6), 0) ? TX(1375) : TX(1428)))})}; call(G.host3_6705, undefined, t301070, uint32_t(4)); });
(void)({ const Value t301071[] = {p_122817, get(q2_122812, NM(104), SITE(203063)), add(e_122815, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6696, undefined, t301071, uint32_t(5)); });
if (truthy(get(q2_122812, NM(425), SITE(203064)))) {
(void)({ const Value t301072[] = {p_122817, Value((num(W9_122813) - 0.55)), get(q2_122812, NM(425), SITE(203065)), made(SHAPE(3091), {t_122818, Value((-1.0)), TX(1396)})}; call(G.man2_6528, undefined, t301072, uint32_t(4)); });
}
return undefined;
}
// function 192127
Value w23338(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122845 = c[0]; 
(void)({ const Value t301118[] = {p2_122845, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6670, undefined, t301118, uint32_t(4)); });
(void)({ const Value t301119 = p2_122845; ({ const Value t301120[] = {Value(0.3), Value(0.74), Value(function(w23339, "", 1, {}, 2))}; invoke(t301119, NM(664), SITE(203083), t301120, uint32_t(3)); }); });
(void)({ const Value t301121 = p2_122845; ({ const Value t301122[] = {Value(0.62), Value(0.74), Value(function(w23340, "", 1, {}, 2))}; invoke(t301121, NM(664), SITE(203084), t301122, uint32_t(3)); }); });
return undefined;
}
// purse 192900
Value w23459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123086 = get(self, NM(103), SITE(204026));
return glue({TX(18916), (less(get(s2_123086, NM(2106), SITE(204027)), Value(0.0), 0) ? TX(18885) : TX(2)), TX(5097), ({ const Value t302115[] = {get(s2_123086, NM(2106), SITE(204028))}; call(G.__2_6721, undefined, t302115, uint32_t(1)); }), TX(18917), get(s2_123086, NM(2173), SITE(204029)), TX(18918), ({ const Value t302118 = ({ const Value t302116 = global(NM(122), SITE(204030)); ({ const Value t302117[] = {made(SHAPE(6), {Value(G.EVENINGS_5702)}), Value(function(w23460, "", 2, {s2_123086}, 2))}; invoke(t302116, NM(123), SITE(204031), t302117, uint32_t(2)); }); }); ({ const Value t302119[] = {TX(2)}; invoke(t302118, NM(17), SITE(204032), t302119, uint32_t(1)); }); }), TX(18919)});
}
// function 192916
Value w23478(const Call& c) { (void)c;   const Value span7_123118 = c.fn->held_()[0]; const Value pts3_123116 = c.fn->held_()[1];  Value p_123129 = c[0]; 
return listed({Value((({ Value t302253 = element(p_123129, 0.0); (num(t302253) - f23472(Value(0.0), pts3_123116)); }) / num(span7_123118))), Value((({ Value t302254 = element(p_123129, 1.0); (num(t302254) - f23472(Value(1.0), pts3_123116)); }) / num(span7_123118)))});
}
// words 192925
Value w23484(const Call& c) { (void)c;     Value k_123144 = c[0]; 
return ({ Value t302288 = ({ const Value t302285 = element(k_123144, 0.0); invoke(t302285, NM(1689), SITE(204199), nullptr, uint32_t(0)); }); add(t302288, ({ const Value t302286 = k_123144; ({ const Value t302287[] = {Value(1.0)}; invoke(t302286, NM(74), SITE(204200), t302287, uint32_t(1)); }); })); });
}
// w 193059
Value f23546(Value x_123281, Value y_123282, double lead_123271) { 
return (less(x_123281, y_123282, 1) ? TX(19024) : (less(x_123281, y_123282, 0) ? glue({TX(19025), ({ const Value t302769 = Value(std::fabs(lead_123271)); ({ const Value t302770[] = {Value(2.0)}; invoke(t302769, NM(437), SITE(204674), t302770, uint32_t(1)); }); }), TX(16737)}) : TX(19026)));
}
// function 193356
Value w23634(const Call& c) { (void)c;     const Value t303328 = listOf(c[0]); Value l_123462 = element(t303328, 0.0); Value s2_123463 = element(t303328, 1.0); 
return listed({s2_123463, l_123462});
}
// freshTune 193390
Value w23639(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123472 = c[0]; 
return made(SHAPE(3272), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_123472, NM(2552), SITE(205259))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t303368[] = {get(c2_123472, NM(1266), SITE(205260))}; call(G.tankOf_27, undefined, t303368, uint32_t(1)); }), NM(2667), SITE(205261)), ({ const Value t303369 = get(get(c2_123472, NM(1266), SITE(205262)), NM(2025), SITE(205263)); ({ const Value t303370[] = {Value(function(w23640, "", 0, {}, 2))}; invoke(t303369, NM(16), SITE(205264), t303370, uint32_t(1)); }); })});
}
// function 193755
Value w23677(const Call& c) { Globals& G = *now_; (void)c;     Value e_123516 = c[0]; Value a2_123517 = c[1]; Value b_123518 = c[2]; 
if (equal(get(G.S43_6761, NM(1221), SITE(205452)), TX(3062))) {
(void)({ const Value t303530 = G.tour_7079; ({ const Value t303531[] = {e_123516, a2_123517, b_123518}; invoke(t303530, NM(2240), SITE(205453), t303531, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6761, NM(1221), SITE(205454)), TX(2385))) {
(void)({ const Value t303532 = G.stage_6754; ({ const Value t303533[] = {e_123516, a2_123517, b_123518}; invoke(t303532, NM(2240), SITE(205455), t303533, uint32_t(3)); }); });
} else {
(void)({ const Value t303534 = G.strip5_6753; ({ const Value t303535[] = {e_123516, a2_123517, b_123518}; invoke(t303534, NM(2240), SITE(205456), t303535, uint32_t(3)); }); });
}
}
(void)({ const Value t303536 = G.stand8_6744; ({ const Value t303537[] = {e_123516, made(SHAPE(1647), {a2_123517, b_123518})}; invoke(t303536, NM(220), SITE(205457), t303537, uint32_t(2)); }); });
Value r4_123519 = get(G.S43_6761, NM(617), SITE(205458));
{ const Value t303538 = e_123516; int t303539 = -1; if (t303539 < 0 && equal(t303538, Value(1.0))) t303539 = 0; if (t303539 < 0 && equal(t303538, Value(2.0))) t303539 = 1; if (t303539 < 0 && equal(t303538, Value(3.0))) t303539 = 2; if (t303539 < 0 && equal(t303538, Value(4.0))) t303539 = 3; if (t303539 < 0 && equal(t303538, Value(5.0))) t303539 = 4; if (t303539 < 0 && equal(t303538, Value(6.0))) t303539 = 5; if (t303539 < 0 && equal(t303538, Value(7.0))) t303539 = 6; if (t303539 < 0 && equal(t303538, Value(9.0))) t303539 = 7; if (t303539 < 0 && equal(t303538, Value(10.0))) t303539 = 8; if (t303539 < 0 && equal(t303538, Value(11.0))) t303539 = 9; if (t303539 < 0 && equal(t303538, Value(12.0))) t303539 = 10; if (t303539 < 0 && equal(t303538, Value(13.0))) t303539 = 11; if (t303539 < 0 && equal(t303538, Value(14.0))) t303539 = 12; if (t303539 < 0 && equal(t303538, Value(15.0))) t303539 = 13; if (t303539 < 0 && equal(t303538, Value(16.0))) t303539 = 14; if (t303539 < 0 && equal(t303538, Value(17.0))) t303539 = 15; if (t303539 < 0 && equal(t303538, Value(18.0))) t303539 = 16; if (t303539 < 0 && equal(t303538, Value(19.0))) t303539 = 17; if (t303539 < 0 && equal(t303538, Value(21.0))) t303539 = 18; if (t303539 < 0 && equal(t303538, Value(22.0))) t303539 = 19; if (t303539 < 0 && equal(t303538, Value(23.0))) t303539 = 20; if (t303539 < 0 && equal(t303538, Value(24.0))) t303539 = 21; if (t303539 < 0 && equal(t303538, Value(25.0))) t303539 = 22; if (t303539 < 0 && equal(t303538, Value(26.0))) t303539 = 23; if (t303539 < 0 && equal(t303538, Value(28.0))) t303539 = 24; if (t303539 < 0 && equal(t303538, Value(29.0))) t303539 = 25; if (t303539 < 0 && equal(t303538, Value(30.0))) t303539 = 26; if (t303539 < 0 && equal(t303538, Value(31.0))) t303539 = 27; if (t303539 < 0 && equal(t303538, Value(20.0))) t303539 = 28; switch (t303539) {
case 0: {
if (((less(get(get(G.host4_6742, NM(219), SITE(205459)), NM(38), SITE(205460)), Value(0.0), 0) || less(a2_123517, Value(3.0), 1)) || !less(get(get(G.host4_6742, NM(219), SITE(205461)), NM(2532), SITE(205462)), Value(0.0), 1))) {
{
(void)({ const Value t303540[] = {Value(10.0)}; call(G.buzz_6800, undefined, t303540, uint32_t(1)); });
break;
}
}
(void)({ const Value t303541 = get(r4_123519, NM(2268), SITE(205463)); ({ const Value t303542[] = {listed({a2_123517, b_123518})}; invoke(t303541, NM(2), SITE(205464), t303542, uint32_t(1)); }); });
if (truthy(({ const bool t303547 = less(lengthOf(get(r4_123519, NM(2268), SITE(205465)), SITE(205466)), Value(2.0), 1); !t303547 ? Value(t303547) : ({ const Value t303545 = ({ const Value t303543 = get(r4_123519, NM(2268), SITE(205467)); ({ const Value t303544[] = {Value((-3.0))}; invoke(t303543, NM(74), SITE(205468), t303544, uint32_t(1)); }); }); ({ const Value t303546[] = {Value(function(w23678, "", 1, {}, 2))}; invoke(t303545, NM(597), SITE(205469), t303546, uint32_t(1)); }); }); }))) {
(void)({ const Value t303548 = G.pa_6743; ({ const Value t303549[] = {Value(0.0), TX(3651)}; invoke(t303548, NM(1173), SITE(205470), t303549, uint32_t(2)); }); });
}
if (truthy(({ const Value t303550 = get(get(G.S43_6761, NM(2537), SITE(205471)), NM(189), SITE(205472)); truthy(t303550) ? t303550 : get(get(G.S43_6761, NM(2537), SITE(205473)), NM(63), SITE(205474)); }))) {
(void)({ const Value t303551[] = {element(listed({glue({TX(19172), Value(double(i32(num(b_123518)) | i32(0.0)))}), glue({TX(19173), Value(double(i32(num(b_123518)) | i32(0.0)))}), glue({TX(19174), Value(double(i32(num(b_123518)) | i32(0.0)))}), glue({TX(19175), Value(double(i32(num(b_123518)) | i32(0.0)))})}), a2_123517), (equal(a2_123517, Value(3.0)) ? TX(3061) : (equal(a2_123517, Value(2.0)) ? TX(2) : TX(5301))), Value(900.0)}; call(G.say4_8456, undefined, t303551, uint32_t(3)); });
}
(void)({ const Value t303552[] = {Value((equal(a2_123517, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6800, undefined, t303552, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6761, NM(680), SITE(205475)))) {
({ const Value t303553 = get(G.S43_6761, NM(680), SITE(205476)); const Value t303555 = get(t303553, NM(3915), SITE(205477)); const double t303556 = (num(t303555) + 1.0); set(t303553, NM(3915), Value(t303556), SITE(205478)); t303556; });
}
(void)({ const Value t303557 = get(r4_123519, NM(1883), SITE(205479)); ({ const Value t303558[] = {TX(19176)}; invoke(t303557, NM(2), SITE(205480), t303558, uint32_t(1)); }); });
(void)({ const Value t303559 = G.pa_6743; ({ const Value t303560[] = {Value(1.0), TX(14686)}; invoke(t303559, NM(1173), SITE(205481), t303560, uint32_t(2)); }); });
(void)({ const Value t303561[] = {TX(19177), TX(3030), Value(1400.0)}; call(G.say4_8456, undefined, t303561, uint32_t(3)); });
(void)({ const Value t303562[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6800, undefined, t303562, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t303563 = get(r4_123519, NM(1883), SITE(205482)); ({ const Value t303564[] = {TX(19178)}; invoke(t303563, NM(2), SITE(205483), t303564, uint32_t(1)); }); });
(void)({ const Value t303565 = G.pa_6743; ({ const Value t303566[] = {Value(0.0), TX(4828)}; invoke(t303565, NM(1173), SITE(205484), t303566, uint32_t(2)); }); });
(void)({ const Value t303567[] = {TX(19179), TX(3030), Value(1400.0)}; call(G.say4_8456, undefined, t303567, uint32_t(3)); });
(void)({ const Value t303568[] = {Value(80.0)}; call(G.buzz_6800, undefined, t303568, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t303570 = add(({ const Value t303569 = get(r4_123519, NM(1851), SITE(205485)); truthy(t303569) ? t303569 : Value(0.0); }), Value(1.0)); set(r4_123519, NM(1851), t303570, SITE(205486)); t303570; });
if (equal(get(r4_123519, NM(1851), SITE(205487)), Value(3.0))) {
(void)({ const Value t303571 = G.pa_6743; ({ const Value t303572[] = {Value(0.0), TX(3356)}; invoke(t303571, NM(1173), SITE(205488), t303572, uint32_t(2)); }); });
}
(void)({ const Value t303573[] = {(less(get(get(G.host4_6742, NM(219), SITE(205489)), NM(2289), SITE(205490)), Value(0.1), 1) ? TX(19180) : TX(19181)), TX(5301), Value(700.0)}; call(G.say4_8456, undefined, t303573, uint32_t(3)); });
break;
}
case 4: {
{
Value w_123521 = ({ const Value t303574 = element(listed({TX(2), TX(19182), TX(19183), TX(19184), TX(2), TX(19185)}), b_123518); truthy(t303574) ? t303574 : TX(19186); });
(void)({ const Value t303575 = get(r4_123519, NM(1883), SITE(205491)); ({ const Value t303576[] = {glue({TX(19187), w_123521, TX(2860), Value(double(i32(num(a2_123517)) | i32(0.0))), TX(2828)})}; invoke(t303575, NM(2), SITE(205492), t303576, uint32_t(1)); }); });
(void)({ const Value t303577[] = {glue({TX(19187), w_123521}), TX(3030), Value(4000.0)}; call(G.say4_8456, undefined, t303577, uint32_t(3)); });
(void)({ const Value t303578[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6805, undefined, t303578, uint32_t(2)); });
(void)({ const Value t303579 = G.pa_6743; ({ const Value t303580[] = {Value(2.0), Value(0.5), (equal(b_123518, Value(2.0)) ? TX(1597) : (equal(b_123518, Value(3.0)) ? TX(4815) : TX(82)))}; invoke(t303579, NM(1173), SITE(205493), t303580, uint32_t(3)); }); });
(void)({ const Value t303581[] = {Value(400.0)}; call(G.buzz_6800, undefined, t303581, uint32_t(1)); });
(void)({ const double t303582 = 1.0; set(G.strip5_6753, NM(2437), Value(t303582), SITE(205494)); t303582; });
if (equal(get(G.S43_6761, NM(1221), SITE(205495)), TX(52))) {
(void)({ const Value t303583[] = {Value(function(w23679, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(205496)), undefined, t303583, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_123522 = ({ const Value t303584 = element(listed({TX(2), TX(19188), TX(19189), TX(19190)}), b_123518); truthy(t303584) ? t303584 : TX(19191); });
(void)({ const Value t303585 = get(r4_123519, NM(1883), SITE(205497)); ({ const Value t303586[] = {w_123522}; invoke(t303585, NM(2), SITE(205498), t303586, uint32_t(1)); }); });
(void)({ const Value t303587[] = {w_123522, TX(3030), Value(4000.0)}; call(G.say4_8456, undefined, t303587, uint32_t(3)); });
(void)({ const Value t303588[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6805, undefined, t303588, uint32_t(2)); });
(void)({ const Value t303589 = G.pa_6743; ({ const Value t303590[] = {Value(2.0), Value(0.4), (equal(b_123518, Value(2.0)) ? TX(14074) : (equal(b_123518, Value(3.0)) ? TX(3006) : TX(178)))}; invoke(t303589, NM(1173), SITE(205499), t303590, uint32_t(3)); }); });
(void)({ const Value t303591[] = {Value(300.0)}; call(G.buzz_6800, undefined, t303591, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t303592 = G.pa_6743; ({ const Value t303593[] = {Value(2.0), (truthy(get(G.S43_6761, NM(2551), SITE(205500))) ? TX(14399) : TX(19192))}; invoke(t303592, NM(1173), SITE(205501), t303593, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t303594[] = {TX(14640), TX(3061), Value(700.0)}; call(G.say4_8456, undefined, t303594, uint32_t(3)); });
(void)({ const Value t303595[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6805, undefined, t303595, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t303596[] = {TX(19193), TX(3030), Value(2500.0)}; call(G.say4_8456, undefined, t303596, uint32_t(3)); });
(void)({ const Value t303597[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6805, undefined, t303597, uint32_t(2)); });
(void)({ const Value t303598 = G.pa_6743; ({ const Value t303599[] = {Value(2.0), TX(3503)}; invoke(t303598, NM(1173), SITE(205502), t303599, uint32_t(2)); }); });
(void)({ const Value t303600[] = {Value(200.0)}; call(G.buzz_6800, undefined, t303600, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t303602 = get(r4_123519, NM(2549), SITE(205503)); double t303603 = std::floor((num(a2_123517) / 1000.0)); ({ const Value t303601 = listed({b_123518, Value(Jmod(num(a2_123517), 1000.0))}); put(t303602, Value(t303603), t303601); t303601; }); });
{
double k_123523 = std::floor((num(a2_123517) / 1000.0)); Value o_123524 = ({ Value t303605; t303605 = ({ const Value t303608 = ({ const Value t303607 = ({ const Value t303606[] = {get(G.S43_6761, NM(495), SITE(205504))}; call(G.best_6792, undefined, t303606, uint32_t(1)); }); if (t303607.none()) goto L303604; get(t303607, NM(2549), SITE(205505)); }); if (t303608.none()) goto L303604; element(t303608, k_123523); }); L303604: t303605; });
if (truthy(({ const bool t303609 = (k_123523 == 1.0); !t303609 ? Value(t303609) : o_123524; }))) {
(void)({ const Value t303610 = G.pa_6743; ({ const Value t303611[] = {Value(0.0), Value(0.1), (less(b_123518, element(o_123524, 0.0), 0) ? TX(19194) : (less(b_123518, add(element(o_123524, 0.0), Value(0.12)), 1) ? TX(19195) : TX(5330)))}; invoke(t303610, NM(1173), SITE(205506), t303611, uint32_t(3)); }); });
}
}
if (({ Value t303613 = element(({ Value t303612 = G.SPLITS_26; element(t303612, std::floor((num(a2_123517) / 1000.0))); }), 1.0); less(t303613, Value((num(get(get(get(G.S43_6761, NM(1137), SITE(205507)), NM(1556), SITE(205508)), NM(1852), SITE(205509))) - 1.0)), 0); })) {
(void)({ const Value t303614[] = {glue({element(({ Value t303615 = G.SPLITS_26; element(t303615, std::floor((num(a2_123517) / 1000.0))); }), 0.0), TX(19196), ({ const Value t303616[] = {b_123518}; call(G.f2_6801, undefined, t303616, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8456, undefined, t303614, uint32_t(3)); });
}
if ((less(a2_123517, Value(1000.0), 0) && !truthy(get(get(G.host4_6742, NM(219), SITE(205510)), NM(1910), SITE(205511))))) {
{
Value rt_123525 = get(get(G.host4_6742, NM(219), SITE(205512)), NM(1591), SITE(205513));
(void)({ const Value t303617 = G.pa_6743; ({ const Value t303618[] = {Value(1.0), (less(rt_123525, Value(0.12), 0) ? TX(19197) : (less(rt_123525, Value(0.6), 1) ? TX(3556) : TX(2896)))}; invoke(t303617, NM(1173), SITE(205514), t303618, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t303619 = a2_123517; set(r4_123519, NM(2090), t303619, SITE(205515)); t303619; });
(void)({ const Value t303620 = b_123518; set(r4_123519, NM(2022), t303620, SITE(205516)); t303620; });
(void)({ const Value t303621[] = {glue({({ const Value t303622[] = {a2_123517}; call(G.f2_6801, undefined, t303622, uint32_t(1)); }), TX(14201), ({ const Value t303623 = G.U_21; ({ const Value t303624[] = {b_123518, Value(1.0)}; invoke(t303623, NM(296), SITE(205517), t303624, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(205518)), (truthy(get(get(G.S43_6761, NM(2537), SITE(205519)), NM(63), SITE(205520))) ? TX(19198) : TX(2))}), TX(3061), Value(1800.0)}; call(G.say4_8456, undefined, t303621, uint32_t(3)); });
(void)f6832(a2_123517, b_123518);
break;
}
case 11: {
(void)({ const Value t303625[] = {TX(19199), TX(3061), Value(1400.0)}; call(G.say4_8456, undefined, t303625, uint32_t(3)); });
(void)({ const Value t303626 = G.pa_6743; ({ const Value t303627[] = {Value(0.0), TX(3365)}; invoke(t303626, NM(1173), SITE(205521), t303627, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t303628 = get(r4_123519, NM(1883), SITE(205522)); ({ const Value t303629[] = {glue({TX(19200), ({ const Value t303630 = G.U_21; ({ const Value t303631[] = {a2_123517}; invoke(t303630, NM(296), SITE(205523), t303631, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205524))})}; invoke(t303628, NM(2), SITE(205525), t303629, uint32_t(1)); }); });
(void)({ const Value t303632[] = {TX(19201), TX(3030), Value(2500.0)}; call(G.say4_8456, undefined, t303632, uint32_t(3)); });
(void)({ const Value t303633 = G.pa_6743; ({ const Value t303634[] = {Value(2.0), TX(14404)}; invoke(t303633, NM(1173), SITE(205526), t303634, uint32_t(2)); }); });
(void)({ const Value t303635[] = {Value(200.0)}; call(G.buzz_6800, undefined, t303635, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t303636 = a2_123517; set(r4_123519, NM(2195), t303636, SITE(205527)); t303636; });
(void)({ Value t303638 = G.strip5_6753; ({ const double t303637 = Jmin(1.6, (num(a2_123517) / 60.0)); set(t303638, NM(2437), Value(t303637), SITE(205528)); t303637; }); });
(void)({ const Value t303639[] = {Value(500.0)}; call(G.buzz_6800, undefined, t303639, uint32_t(1)); });
(void)({ const Value t303640[] = {glue({TX(3674), ({ const Value t303641 = G.U_21; ({ const Value t303642[] = {a2_123517}; invoke(t303641, NM(296), SITE(205529), t303642, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205530))}), TX(3030), Value(4000.0)}; call(G.say4_8456, undefined, t303640, uint32_t(3)); });
(void)({ const Value t303643[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6805, undefined, t303643, uint32_t(2)); });
if (less(a2_123517, Value(25.0), 1)) {
(void)({ const Value t303644 = G.pa_6743; ({ const Value t303645[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t303644, NM(1173), SITE(205531), t303645, uint32_t(3)); }); });
} else {
(void)({ const Value t303646 = G.pa_6743; ({ const Value t303647[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t303646, NM(1173), SITE(205532), t303647, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t303648 = b_123518; set(r4_123519, NM(12), t303648, SITE(205533)); t303648; });
if (!looseEqual(get(r4_123519, NM(2090), SITE(205534)), null)) {
{
if (less(b_123518, Value(8.0), 0)) {
(void)({ const Value t303649 = G.pa_6743; ({ const Value t303650[] = {Value(1.0), TX(1125)}; invoke(t303649, NM(1173), SITE(205535), t303650, uint32_t(2)); }); });
} else {
(void)({ const Value t303651 = G.pa_6743; ({ const Value t303652[] = {Value(0.0), TX(2895)}; invoke(t303651, NM(1173), SITE(205536), t303652, uint32_t(2)); }); });
}
(void)({ const Value t303653[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6805, undefined, t303653, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t303654 = G.pa_6743; ({ const Value t303655[] = {Value(0.0), TX(14401)}; invoke(t303654, NM(1173), SITE(205537), t303655, uint32_t(2)); }); });
(void)({ const Value t303656[] = {glue({TX(19202), Value(double(i32(num(a2_123517)) | i32(0.0)))}), TX(3030), Value(2000.0)}; call(G.say4_8456, undefined, t303656, uint32_t(3)); });
(void)({ const Value t303657[] = {Value(150.0)}; call(G.buzz_6800, undefined, t303657, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t303658[] = {({ const Value t303660 = ({ Value t303659 = listed({TX(19203), (equal(get(G.S43_6761, NM(495), SITE(205538)), Value(0.0)) ? TX(19204) : TX(19205)), TX(19206), TX(19207)}); element(t303659, double(i32(num(a2_123517)) | i32(0.0))); }); truthy(t303660) ? t303660 : TX(19203); }), TX(5301), Value((less(a2_123517, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8456, undefined, t303658, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t303661 = G.pa_6743; ({ const Value t303662[] = {Value(0.0), TX(4820)}; invoke(t303661, NM(1173), SITE(205539), t303662, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t303663[] = {Value(30.0)}; call(G.buzz_6800, undefined, t303663, uint32_t(1)); });
if (equal(get(G.S43_6761, NM(1221), SITE(205540)), TX(52))) {
(void)({ const Value t303664 = G.pa_6743; ({ const Value t303665[] = {Value(0.0), Value(0.6), (truthy(({ Value t303667; t303667 = ({ const Value t303668 = get(G.S43_6761, NM(2236), SITE(205541)); if (t303668.none()) goto L303666; get(t303668, NM(1839), SITE(205542)); }); L303666: t303667; })) ? TX(19208) : TX(3026))}; invoke(t303664, NM(1173), SITE(205543), t303665, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6742, NM(219), SITE(205544)), NM(2585), SITE(205545)), Value(0.02), 0) && equal(get(G.S43_6761, NM(1221), SITE(205546)), TX(3062)))) {
{
(void)({ const Value t303669[] = {G.DRY4_7171, TX(3030), Value(3500.0)}; call(G.say4_8456, undefined, t303669, uint32_t(3)); });
(void)({ const Value t303670[] = {Value(60.0)}; call(G.buzz_6800, undefined, t303670, uint32_t(1)); });
break;
}
}
{
Value g_123526 = get(get(G.host4_6742, NM(219), SITE(205547)), NM(38), SITE(205548)); Value how_123527 = ({ const Value t303672 = ({ const Value t303671[] = {g_123526}; call(G.stuckIn_7170, undefined, t303671, uint32_t(1)); }); truthy(t303672) ? t303672 : TX(14843); });
(void)({ const Value t303673[] = {(less(g_123526, Value(0.0), 0) ? glue({TX(19209), how_123527}) : (less(g_123526, Value(1.0), 1) ? glue({TX(19210), g_123526, ({ const Value t303674 = element(listed({TX(2), TX(1115), TX(14633), TX(14634)}), g_123526); truthy(t303674) ? t303674 : TX(1274); }), TX(3038), how_123527}) : glue({TX(19211), how_123527}))), TX(3030), Value(3200.0)}; call(G.say4_8456, undefined, t303673, uint32_t(3)); });
(void)({ const Value t303675[] = {Value(60.0)}; call(G.buzz_6800, undefined, t303675, uint32_t(1)); });
}
(void)({ const double t303678 = 1.0; set(({ const Value t303677 = G.S43_6761; Value t303676 = get(t303677, NM(2236), SITE(205549)); if (!truthy(t303676)) { t303676 = Value(object()); set(t303677, NM(2236), t303676, SITE(205550)); } t303676; }), NM(1839), Value(t303678), SITE(205551)); t303678; });
if (equal(get(G.S43_6761, NM(1221), SITE(205552)), TX(52))) {
(void)({ const Value t303679 = G.pa_6743; ({ const Value t303680[] = {Value(1.0), TX(12666)}; invoke(t303679, NM(1173), SITE(205553), t303680, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t303681 = get(r4_123519, NM(1883), SITE(205554)); ({ const Value t303682[] = {TX(5292)}; invoke(t303681, NM(2), SITE(205555), t303682, uint32_t(1)); }); });
(void)({ const Value t303683[] = {(equal(get(G.S43_6761, NM(1221), SITE(205556)), TX(3062)) ? G.DRY4_7171 : TX(5292)), TX(3030), Value(3500.0)}; call(G.say4_8456, undefined, t303683, uint32_t(3)); });
if (equal(get(G.S43_6761, NM(1221), SITE(205557)), TX(52))) {
(void)({ const Value t303684 = G.pa_6743; ({ const Value t303685[] = {Value(1.0), TX(14406)}; invoke(t303684, NM(1173), SITE(205558), t303685, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t303686 = get(r4_123519, NM(1883), SITE(205559)); ({ const Value t303687[] = {glue({TX(19212), ({ const Value t303688 = G.U_21; ({ const Value t303689[] = {a2_123517}; invoke(t303688, NM(296), SITE(205560), t303689, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205561))})}; invoke(t303686, NM(2), SITE(205562), t303687, uint32_t(1)); }); });
(void)({ const Value t303690[] = {((({ Value t303692 = ({ const Value t303691 = global(NM(218), SITE(205565)); invoke(t303691, NM(219), SITE(205566), nullptr, uint32_t(0)); }); (num(t303692) - num(get(G.locked_6802, NM(220), SITE(205567)))); }) < 1500.0) ? TX(19213) : (truthy(get(get(G.S43_6761, NM(2537), SITE(205563)), NM(63), SITE(205564))) ? TX(19214) : TX(19215))), TX(3030), Value(3500.0)}; call(G.say4_8456, undefined, t303690, uint32_t(3)); });
(void)({ const Value t303693[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6800, undefined, t303693, uint32_t(1)); });
(void)({ const double t303694 = 0.8; set(G.strip5_6753, NM(2437), Value(t303694), SITE(205568)); t303694; });
(void)({ const Value t303695[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6805, undefined, t303695, uint32_t(2)); });
(void)({ const Value t303696 = G.pa_6743; ({ const Value t303697[] = {Value(2.0), Value(0.4), TX(14405)}; invoke(t303696, NM(1173), SITE(205569), t303697, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t303698 = get(r4_123519, NM(1883), SITE(205570)); ({ const Value t303699[] = {TX(19216)}; invoke(t303698, NM(2), SITE(205571), t303699, uint32_t(1)); }); });
(void)({ const Value t303700[] = {TX(19217), TX(3030), Value(3500.0)}; call(G.say4_8456, undefined, t303700, uint32_t(3)); });
(void)({ const Value t303701[] = {Value(250.0)}; call(G.buzz_6800, undefined, t303701, uint32_t(1)); });
(void)({ const Value t303702[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6805, undefined, t303702, uint32_t(2)); });
(void)({ const Value t303703 = G.pa_6743; ({ const Value t303704[] = {Value(2.0), Value(0.5), TX(2875)}; invoke(t303703, NM(1173), SITE(205572), t303704, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t303705 = get(r4_123519, NM(1883), SITE(205573)); ({ const Value t303706[] = {TX(19218)}; invoke(t303705, NM(2), SITE(205574), t303706, uint32_t(1)); }); });
(void)({ const Value t303707[] = {TX(19219), TX(3030), Value(3000.0)}; call(G.say4_8456, undefined, t303707, uint32_t(3)); });
(void)({ const Value t303708[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6805, undefined, t303708, uint32_t(2)); });
(void)({ const Value t303709 = G.pa_6743; ({ const Value t303710[] = {Value(1.0), Value(0.4), TX(2935)}; invoke(t303709, NM(1173), SITE(205575), t303710, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6761, NM(1221), SITE(205576)), TX(52)) || (equal(get(G.S43_6761, NM(1221), SITE(205577)), TX(3062)) && less(get(get(G.host4_6742, NM(219), SITE(205578)), NM(2616), SITE(205579)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t303711[] = {glue({TX(19220), ({ const Value t303712 = G.U_21; ({ const Value t303713[] = {TX(5326), get(get(G.host4_6742, NM(219), SITE(205580)), NM(2585), SITE(205581)), Value(1.0)}; invoke(t303712, NM(103), SITE(205582), t303713, uint32_t(3)); }); })}), TX(5301), Value(3000.0)}; call(G.say4_8456, undefined, t303711, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t303714[] = {(less(b_123518, Value(1.0), 1) ? TX(5334) : (truthy(({ const Value t303715 = G.BIKE_6857; ({ const Value t303716[] = {get(G.S43_6761, NM(495), SITE(205583))}; invoke(t303715, NM(443), SITE(205584), t303716, uint32_t(1)); }); })) ? TX(19221) : (less(b_123518, Value(0.0), 1) ? TX(19222) : TX(19223)))), TX(5301), Value(1500.0)}; call(G.say4_8456, undefined, t303714, uint32_t(3)); });
(void)({ const Value t303717[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6800, undefined, t303717, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t303718[] = {TX(19224), TX(5301), Value(1800.0)}; call(G.say4_8456, undefined, t303718, uint32_t(3)); });
(void)({ const Value t303719[] = {Value(60.0)}; call(G.buzz_6800, undefined, t303719, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t303720[] = {TX(19225), TX(3061), Value(1200.0)}; call(G.say4_8456, undefined, t303720, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t303721 = get(r4_123519, NM(1883), SITE(205585)); ({ const Value t303722[] = {TX(19226)}; invoke(t303721, NM(2), SITE(205586), t303722, uint32_t(1)); }); });
(void)({ const Value t303723[] = {TX(19227), TX(3030), Value(1800.0)}; call(G.say4_8456, undefined, t303723, uint32_t(3)); });
(void)({ const double t303724 = 0.4; set(G.strip5_6753, NM(2437), Value(t303724), SITE(205587)); t303724; });
(void)({ const Value t303725 = G.pa_6743; ({ const Value t303726[] = {Value(1.0), TX(14403)}; invoke(t303725, NM(1173), SITE(205588), t303726, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 193983
Value w23686(const Call& c) { (void)c;      
return f6833(true, Value(true));
}
// function 194703
Value w23773(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304344 = call(G.live2_6858, undefined, nullptr, uint32_t(0)); !truthy(t304344) ? t304344 : Value(!truthy(call(G.burnable_6920, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t304342 = G.host4_6742; ({ const Value t304343[] = {TX(3365)}; invoke(t304342, NM(2528), SITE(206198), t304343, uint32_t(1)); }); }) : call(G.aDown_6917, undefined, nullptr, uint32_t(0)));
}
// hit2 195235
Value w23857(const Call& c) { Globals& G = *now_; (void)c;     Value p_123718 = c[0]; Value v_123719 = c[1]; Value text2_123720 = c[2]; Value label2_123721 = c[3]; 
return glue({TX(19301), p_123718, TX(19302), v_123719, TX(2981), label2_123721, (truthy(text2_123720) ? add(TX(2953), text2_123720) : TX(2)), TX(18625), text2_123720, TX(6835), G.CHEV_6994, TX(5149)});
}
// function 195257
Value w23873(const Call& c) { (void)c;     Value b_123755 = c[0]; 
return ({ const Value t304780 = b_123755; ({ const Value t304781[] = {Value(function(w23874, "", 1, {}, 2))}; invoke(t304780, NM(206), SITE(206583), t304781, uint32_t(1)); }); });
}
// listOf 195258
Value w23876(const Call& c) { Globals& G = *now_; (void)c;     Value k_123758 = c[0]; 
Value q2_123759 = element(G.OPT_6992, k_123758);
if (!truthy(q2_123759)) {
return TX(2);
}
bool many4_123760 = equal(k_123758, TX(79));
Value item_123763 = Value(function(w23880, "item", 1, {k_123758, Value(many4_123760), q2_123759}, 2));
Value band7_123764 = (truthy(element(G.BAND4_7012, k_123758)) ? ({ const Value t304786 = ({ const Value t304784 = element(G.BAND4_7012, k_123758); ({ const Value t304785[] = {Value(function(w23881, "", 1, {item_123763, q2_123759, k_123758, Value(many4_123760)}, 2))}; invoke(t304784, NM(16), SITE(206586), t304785, uint32_t(1)); }); }); ({ const Value t304787[] = {TX(19317)}; invoke(t304786, NM(17), SITE(206587), t304787, uint32_t(1)); }); }) : ({ const Value t304790 = ({ const Value t304788 = get(q2_123759, NM(117), SITE(206588)); ({ const Value t304789[] = {item_123763}; invoke(t304788, NM(16), SITE(206589), t304789, uint32_t(1)); }); }); ({ const Value t304791[] = {TX(2)}; invoke(t304790, NM(17), SITE(206590), t304791, uint32_t(1)); }); }));
Value end2_123765 = ((equal(k_123758, TX(19322)) || equal(k_123758, TX(19323))) ? add(add(TX(19318), G.CHEV_6994), TX(5149)) : (equal(k_123758, TX(19321)) ? TX(19319) : (truthy(({ const bool t304792 = many4_123760; !t304792 ? Value(t304792) : get(get(G.S43_6761, NM(233), SITE(206591)), NM(271), SITE(206592)); })) ? TX(19320) : TX(2))));
return glue({TX(19324), get(q2_123759, NM(91), SITE(206593)), TX(5097), band7_123764, end2_123765, TX(2848)});
}
// function 195312
Value w23900(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123807 = c.fn->held_()[0];  const Value t304958 = listOf(c[0]); Value v_123808 = element(t304958, 0.0); 
return ({ const Value t304959[] = {v_123808, get(element(G.OPT_6992, k_123807), NM(220), SITE(206746))}; call(G.isOn_7001, undefined, t304959, uint32_t(2)); });
}
// way3 195382
Value w23947(const Call& c) { Globals& G = *now_; (void)c;     Value w_123873 = c[0]; 
return glue({TX(19619), w_123873, TX(19620), element(G.TURN3_7036, w_123873), TX(19621)});
}
// controls 196144
Value w24070(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3290), {get(get(G.S43_6761, NM(2566), SITE(207596)), NM(12), SITE(207597)), get(get(G.S43_6761, NM(2566), SITE(207598)), NM(450), SITE(207599)), ({ const Value t305973 = get(G.S43_6761, NM(2572), SITE(207600)); truthy(t305973) ? t305973 : Value(Jmax(1.0, num(get(get(G.S43_6761, NM(2537), SITE(207601)), NM(476), SITE(207602))))); }), get(G.S43_6761, NM(2572), SITE(207603)), get(get(G.S43_6761, NM(2537), SITE(207604)), NM(49), SITE(207605)), get(get(G.S43_6761, NM(2537), SITE(207606)), NM(1574), SITE(207607)), (truthy(get(G.pad2_7150, NM(220), SITE(207622))) ? made(SHAPE(3291), {({ const Value t305974 = G.pad2_7150; ({ const Value t305975[] = {get(get(G.pad2_7150, NM(16), SITE(207608)), NM(2054), SITE(207609))}; invoke(t305974, NM(91), SITE(207610), t305975, uint32_t(1)); }); }), ({ const Value t305976 = G.pad2_7150; ({ const Value t305977[] = {get(get(G.pad2_7150, NM(16), SITE(207611)), NM(392), SITE(207612))}; invoke(t305976, NM(91), SITE(207613), t305977, uint32_t(1)); }); }), ({ const Value t305978 = G.pad2_7150; ({ const Value t305979[] = {get(get(G.pad2_7150, NM(16), SITE(207614)), NM(2026), SITE(207615))}; invoke(t305978, NM(91), SITE(207616), t305979, uint32_t(1)); }); }), ({ const Value t305980 = G.pad2_7150; ({ const Value t305981[] = {get(get(G.pad2_7150, NM(16), SITE(207617)), NM(145), SITE(207618))}; invoke(t305980, NM(91), SITE(207619), t305981, uint32_t(1)); }); })}) : (truthy(get(({ const Value t305982[] = {TX(19689)}; call(global(NM(4496), SITE(207620)), undefined, t305982, uint32_t(1)); }), NM(2568), SITE(207621))) ? made(SHAPE(3291), {TX(19673), TX(12981), TX(1845), TX(11911)}) : null))});
}
// inSight 196506
Value w24137(const Call& c) { Globals& G = *now_; (void)c;     Value e_124074 = c[0]; 
Value r4_124075 = ({ const Value t306287 = e_124074; invoke(t306287, NM(11), SITE(207882), nullptr, uint32_t(0)); }); Value q2_124076 = ({ const Value t306292 = ({ Value t306289; t306289 = ({ const Value t306291 = ({ const Value t306290[] = {e_124074}; call(G.rollOf_7126, undefined, t306290, uint32_t(1)); }); if (t306291.none()) goto L306288; invoke(t306291, NM(11), SITE(207883), nullptr, uint32_t(0)); }); L306288: t306289; }); truthy(t306292) ? t306292 : made(SHAPE(3294), {Value(0.0), global(NM(10), SITE(207884))}); });
return Value((({ Value t306293 = get(r4_124075, NM(13), SITE(207885)); less(t306293, Value((num(get(q2_124076, NM(13), SITE(207886))) - 2.0)), 3); }) && (({ Value t306294 = get(r4_124075, NM(2081), SITE(207887)); less(t306294, add(get(q2_124076, NM(2081), SITE(207888)), Value(2.0)), 2); }) || ({ Value t306297 = get(r4_124075, NM(13), SITE(207889)); less(t306297, ({ Value t306296 = get(q2_124076, NM(13), SITE(207890)); add(t306296, Value((({ Value t306295 = get(q2_124076, NM(2081), SITE(207891)); (num(t306295) - num(get(q2_124076, NM(13), SITE(207892)))); }) * 0.3))); }), 0); }))));
}
// upWord 197020
Value w24227(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124174 = (truthy(({ const Value t306737 = get(G.body2_6735, NM(18), SITE(208214)); ({ const Value t306738[] = {TX(5058)}; invoke(t306737, NM(2082), SITE(208215), t306738, uint32_t(1)); }); })) ? ({ const Value t306734 = G.pad2_7150; ({ const Value t306735[] = {element(({ const Value t306736[] = {get(get(G.pad2_7150, NM(16), SITE(208211)), NM(145), SITE(208212))}; call(G.codes_5584, undefined, t306736, uint32_t(1)); }), 0.0)}; invoke(t306734, NM(91), SITE(208213), t306735, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124174) ? glue({b_124174, TX(19815)}) : TX(19816));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)f77, "loads.js:51 card5"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)w567, "germanydom.js:26 function"},
{(const void*)w716, "road.js:143 function"},
{(const void*)f752, "road.js:31 near15"},
{(const void*)f936, "figure.js:156 caps"},
{(const void*)w958, "figure.js:175 function"},
{(const void*)w1025, "figure.js:212 cuffs"},
{(const void*)w1030, "figure.js:212 basket"},
{(const void*)f1123, "wildkin.js:48 put7"},
{(const void*)f1140, "wildkin.js:118 run9"},
{(const void*)w1366, "stationlocal.js:71 function"},
{(const void*)w1475, "stationlocal.js:139 function"},
{(const void*)w1480, "stationlocal.js:142 n"},
{(const void*)w1525, "stationwild.js:12 function"},
{(const void*)g1605, "stationwild.js:49 function"}, {(const void*)w1605, "stationwild.js:49 function"},
{(const void*)g1658, "stationwild.js:64 function"}, {(const void*)w1658, "stationwild.js:64 function"},
{(const void*)f1674, "stationrest.js:39 resting"},
{(const void*)g1676, "stationrest.js:45 each"}, {(const void*)w1676, "stationrest.js:45 each"},
{(const void*)g1693, "stationrest.js:54 function"}, {(const void*)w1693, "stationrest.js:54 function"},
{(const void*)g1767, "stationmoonrest.js:30 function"}, {(const void*)w1767, "stationmoonrest.js:30 function"},
{(const void*)f1925, "africabeasts.js:83 wild2"},
{(const void*)g1960, "cloudpaint.js:49 billow"}, {(const void*)w1960, "cloudpaint.js:49 billow"},
{(const void*)f2019, "weather.js:255 f3"},
{(const void*)f2057, "crops.js:16 cropAt"},
{(const void*)w2186, "roadpaint.js:79 function"},
{(const void*)w2194, "roadpaint.js:86 function"},
{(const void*)w2238, "light.js:127 function"},
{(const void*)f2276, "roadview.js:279 ocean"},
{(const void*)w2371, "roadview.js:516 function"},
{(const void*)f2422, "roadview.js:590 red"}, {(const void*)w2422, "roadview.js:590 red"},
{(const void*)f2468, "roadview.js:725 ok2"},
{(const void*)f2482, "roadview.js:740 at19"},
{(const void*)f2505, "roadview.js:765 run9"},
{(const void*)w2535, "roadview.js:828 tone"},
{(const void*)f2543, "roadview.js:847 self2"}, {(const void*)w2543, "roadview.js:847 self2"},
{(const void*)w2633, "roadview.js:319 function"},
{(const void*)f2721, "roadview.js:966 no"},
{(const void*)f2731, "alpsvillage.js:42 h4"},
{(const void*)f3007, "africaview.js:95 fronts6"}, {(const void*)w3007, "africaview.js:95 fronts6"},
{(const void*)f3069, "africamarket.js:89 mat5"}, {(const void*)w3069, "africamarket.js:89 mat5"},
{(const void*)f3244, "africaplaces.js:108 r4"}, {(const void*)w3244, "africaplaces.js:108 r4"},
{(const void*)w3534, "mooncity.js:172 function"},
{(const void*)w3591, "mooncity.js:231 function"},
{(const void*)f3593, "mooncity.js:232 nearGlass"},
{(const void*)f3724, "dreamview.js:98 lattice"},
{(const void*)f3756, "japankit.js:141 lo"},
{(const void*)f3779, "japankit.js:174 X2"},
{(const void*)w3875, "japantokyo.js:176 function"},
{(const void*)f3962, "japansights.js:60 shrines"}, {(const void*)w3962, "japansights.js:60 shrines"},
{(const void*)f3974, "japansights.js:85 bigferry"}, {(const void*)w3974, "japansights.js:85 bigferry"},
{(const void*)w4006, "japanroad.js:34 function"},
{(const void*)f4122, "earth.js:57 part"},
{(const void*)w4136, "earth.js:74 function"},
{(const void*)f4177, "earth.js:98 shore5"},
{(const void*)w4300, "terraces.js:6 function"},
{(const void*)f4400, "borewall.js:28 V5"},
{(const void*)f4500, "mend.js:18 over25"},
{(const void*)w4532, "canyon.js:42 function"},
{(const void*)f4616, "form3.js:112 faces2"},
{(const void*)w4628, "form3.js:146 function"},
{(const void*)f4646, "form3.js:158 at_"},
{(const void*)f4669, "form3.js:134 uv"}, {(const void*)w4669, "form3.js:134 uv"},
{(const void*)f4746, "houses.js:34 deep4"},
{(const void*)w4820, "meet.js:10 across"},
{(const void*)f4834, "meet.js:41 o"},
{(const void*)f4914, "gate.js:41 bar4"},
{(const void*)f5000, "skin.js:10 find2"},
{(const void*)w5124, "solid.js:69 function"},
{(const void*)w5257, "solid.js:162 function"},
{(const void*)f5317, "rear.js:31 lit8"},
{(const void*)f5333, "rear.js:71 Y"}, {(const void*)w5333, "rear.js:71 Y"},
{(const void*)f5349, "scene.js:105 foot6"}, {(const void*)w5349, "scene.js:105 foot6"},
{(const void*)f5352, "scene.js:194 bone"}, {(const void*)w5352, "scene.js:194 bone"},
{(const void*)w5366, "crash.js:130 function"},
{(const void*)f5605, "builder.js:18 cost"},
{(const void*)w5634, "builder.js:54 function"},
{(const void*)w5699, "story.js:588 keeps"},
{(const void*)w5733, "careerroad.js:53 function"},
{(const void*)w5757, "career.js:77 function"},
{(const void*)w5798, "career.js:365 prace"},
{(const void*)w5820, "career.js:415 function"},
{(const void*)f5891, "career.js:743 usual2"},
{(const void*)w5955, "career.js:906 function"},
{(const void*)f6083, "shopcar.js:53 lift3"},
{(const void*)w6163, "shopollie.js:67 function"},
{(const void*)f6218, "shopdrive.js:17 plan7"}, {(const void*)w6218, "shopdrive.js:17 plan7"},
{(const void*)w6299, "shophome.js:64 function"},
{(const void*)w6325, "shophome.js:109 function"},
{(const void*)w6354, "shopshed.js:123 function"},
{(const void*)f6395, "shopshed.js:182 seizes"}, {(const void*)w6395, "shopshed.js:182 seizes"},
{(const void*)w6457, "shopshed.js:254 function"},
{(const void*)w6509, "shopshed.js:296 function"},
{(const void*)f6514, "shopshed.js:300 filmOf"},
{(const void*)w6533, "shoppaint.js:44 at"},
{(const void*)w6548, "shopacts.js:23 function"},
{(const void*)w6562, "shopacts.js:39 function"},
{(const void*)w6701, "shopdeal.js:113 function"},
{(const void*)w6720, "shopbig.js:26 function"},
{(const void*)w6733, "shopbig.js:41 view"},
{(const void*)f6819, "main.js:83 rebuild"},
{(const void*)f6886, "main.js:590 f3"}, {(const void*)w6886, "main.js:590 f3"},
{(const void*)w6938, "clocks.js:1 saying"},
{(const void*)w6968, "draw.js:43 function"},
{(const void*)w7028, "draw.js:197 litres"},
{(const void*)w7034, "draw.js:205 group"},
{(const void*)w7080, "draw.js:263 function"},
{(const void*)w7290, "dials2.js:357 max"},
{(const void*)f7395, "dials.js:99 shape12"},
{(const void*)w7495, "dials.js:307 major"},
{(const void*)f7697, "clocks.js:95 H7"},
{(const void*)w7705, "clocks.js:138 on"},
{(const void*)w7726, "clocks.js:215 function"},
{(const void*)w7822, "report.js:37 function"},
{(const void*)w7824, "report.js:37 function"},
{(const void*)w7892, "roadshape.js:71 soilOf"},
{(const void*)w7905, "motion.js:39 zero"},
{(const void*)w8009, "loads.js:34 function"},
{(const void*)w8087, "traffic.js:40 wipe"},
{(const void*)w8121, "traffic.js:131 nose"},
{(const void*)w8139, "traffic.js:172 lid"},
{(const void*)w8174, "traffic.js:237 function"},
{(const void*)w8212, "traffic.js:290 function"},
{(const void*)w8290, "traffic.js:443 ustape"},
{(const void*)w8357, "traffic.js:555 rear"},
{(const void*)w8360, "traffic.js:560 front"},
{(const void*)w8393, "traffic.js:625 moonface"},
{(const void*)w8447, "eight.js:4 function"},
{(const void*)w8466, "eight.js:123 front"},
{(const void*)w8579, "bones.js:60 function"},
{(const void*)w8634, "carart.js:1429 closePath"},
{(const void*)w8665, "carart.js:1494 function"},
{(const void*)w8727, "young.js:118 draw"},
{(const void*)w8728, "young.js:128 rear"},
{(const void*)w8750, "young.js:379 draw"},
{(const void*)w8864, "street.js:165 rear"},
{(const void*)f8881, "street.js:318 p"},
{(const void*)w8985, "icons.js:704 dash"},
{(const void*)w9051, "cars2.js:3 lens2"},
{(const void*)w9086, "cars2.js:372 bonnet"},
{(const void*)w9149, "hoods.js:46 draw"},
{(const void*)w9287, "eight.js:9 door"},
{(const void*)w9324, "cars3.js:20 door"},
{(const void*)w9424, "form.js:42 clip"},
{(const void*)w9453, "townside.js:30 function"},
{(const void*)f9619, "germanyview.js:91 hi"},
{(const void*)w9650, "germanchurches.js:32 draw"},
{(const void*)w9685, "germanydom.js:43 function"},
{(const void*)w9690, "germanydom.js:51 wet"},
{(const void*)w9695, "germanydom.js:56 function"},
{(const void*)w9770, "pumproofs.js:63 function"},
{(const void*)f9876, "alpsview.js:79 P15"},
{(const void*)w9893, "alpsview.js:96 dam"},
{(const void*)w10105, "germanyland.js:145 function"},
{(const void*)w10135, "germanyregions.js:28 species"},
{(const void*)w10270, "roadlean.js:8 two5"},
{(const void*)w10283, "roadfine.js:39 function"},
{(const void*)w10310, "roadcars.js:5 P3"},
{(const void*)w10363, "roadhorn.js:58 do"},
{(const void*)w10523, "roadroom.js:62 function"},
{(const void*)w10546, "roadhand.js:42 stays_"},
{(const void*)w10565, "roadhand.js:78 beside"},
{(const void*)w10634, "roadcount.js:7 kin2"},
{(const void*)w10728, "townlight.js:17 toned"},
{(const void*)w10865, "figure.js:16 phone"},
{(const void*)w10866, "figure.js:17 call"},
{(const void*)w10869, "figure.js:20 point"},
{(const void*)w10919, "figure.js:71 cry"},
{(const void*)w10976, "figure.js:129 overone"},
{(const void*)w11057, "roadside.js:30 constructor"},
{(const void*)w11109, "roadyard.js:22 verge"},
{(const void*)w11132, "roadyard.js:86 function"},
{(const void*)f11168, "stationroom.js:46 N0"},
{(const void*)w11206, "stationkinds.js:108 stream"},
{(const void*)w11498, "stationlife.js:84 cop"},
{(const void*)w11665, "stationlife.js:263 case"},
{(const void*)w11882, "cloudpaint.js:176 function"},
{(const void*)w11928, "clouds.js:148 small"},
{(const void*)w11991, "weather.js:206 floods"},
{(const void*)w12004, "wild.js:12 when"},
{(const void*)w12031, "wild.js:66 bin"},
{(const void*)f12084, "wild.js:146 side8"},
{(const void*)w12257, "shopthings.js:139 lamp3"},
{(const void*)w12279, "shopwrecks.js:67 function"},
{(const void*)w12329, "cropforms.js:9 apple"},
{(const void*)w12361, "roaddust.js:45 lit"},
{(const void*)w12441, "stills.js:24 draw"},
{(const void*)w12572, "alpssights.js:84 vinehamlet"},
{(const void*)w12666, "alpsland.js:29 function"},
{(const void*)w12769, "alpslittles.js:77 eisstock"},
{(const void*)w12785, "alps.js:29 species"},
{(const void*)w12861, "nevadaview.js:95 dusk2"},
{(const void*)w12885, "nevadaview.js:209 function"},
{(const void*)w13036, "nevadaland.js:142 function"},
{(const void*)w13112, "nevadasights.js:10 hidden"},
{(const void*)w13114, "nevadasights.js:15 block3"},
{(const void*)w13130, "nevadasights.js:29 function"},
{(const void*)w13194, "nevadasights.js:102 huntlodge"},
{(const void*)w13399, "nevadalittles.js:181 oldtractors"},
{(const void*)w13421, "nevadacity.js:15 pool2"},
{(const void*)f13430, "nevadacity.js:48 w"},
{(const void*)w13629, "africalittles.js:60 function"},
{(const void*)w13671, "africalittles.js:98 function"},
{(const void*)w13831, "africamarket.js:27 kiosk"},
{(const void*)w13871, "africamarket.js:82 function"},
{(const void*)w13883, "asiaview.js:14 curve"},
{(const void*)w13893, "asiaview.js:30 function"},
{(const void*)w14065, "asiaview.js:460 room"},
{(const void*)w14083, "asiaplaces.js:16 oilpalm"},
{(const void*)w14102, "asiaplaces.js:159 function"},
{(const void*)w14143, "asiaplaces.js:199 palmmill"},
{(const void*)w14152, "asiaplaces.js:210 nightmarket"},
{(const void*)w14153, "asiaplaces.js:210 function"},
{(const void*)w14483, "asia.js:46 bank"},
{(const void*)w14733, "floridaplaces.js:142 function"},
{(const void*)w14837, "floridaplaces.js:240 function"},
{(const void*)w14972, "florida.js:108 species"},
{(const void*)w14982, "grains.js:17 place3"},
{(const void*)w15064, "moonstamp.js:70 low"},
{(const void*)w15078, "moontown.js:9 function"},
{(const void*)w15107, "moontown.js:51 bed"},
{(const void*)w15111, "moontown.js:55 chess"},
{(const void*)w15144, "moontown.js:92 statue"},
{(const void*)w15310, "moonsights.js:11 function"},
{(const void*)w15352, "moonstation.js:68 lampsUnder"},
{(const void*)w15396, "dreamview.js:111 massdriver"},
{(const void*)w15402, "dreamview.js:116 habitat"},
{(const void*)w15424, "dreamview.js:146 function"},
{(const void*)w15443, "dream.js:6 N34"},
{(const void*)w15458, "japankit.js:7 hourOf"},
{(const void*)w15525, "japankit.js:100 sasa"},
{(const void*)w15539, "japankit.js:116 function"},
{(const void*)w15818, "japanlittles.js:117 function"},
{(const void*)w15821, "japanlittles.js:121 netpile"},
{(const void*)w15911, "japan.js:43 snow"},
{(const void*)w15946, "track.js:41 sum"},
{(const void*)f16004, "stamps.js:49 see3"},
{(const void*)w16007, "stamps.js:55 function"},
{(const void*)w16189, "rails.js:74 function"},
{(const void*)w16230, "sites.js:31 bar"},
{(const void*)w16268, "sites.js:79 tree"},
{(const void*)w16363, "sites.js:230 function"},
{(const void*)w16365, "sites.js:231 function"},
{(const void*)w16393, "alive.js:18 paint"},
{(const void*)w16408, "stop.js:16 box"},
{(const void*)w16519, "moon.js:74 function"},
{(const void*)w16533, "moon.js:89 function"},
{(const void*)w16565, "moon.js:116 function"},
{(const void*)w16610, "moon.js:152 function"},
{(const void*)w16612, "moon.js:152 function"},
{(const void*)w16614, "moon.js:152 function"},
{(const void*)w16716, "moon.js:232 constructor"},
{(const void*)w16741, "form3.js:11 far5"},
{(const void*)w16783, "houses.js:9 hintOf"},
{(const void*)w16788, "meet.js:1 TREE"},
{(const void*)w16809, "lineup.js:8 word3"},
{(const void*)w16821, "loose.js:5 bi"},
{(const void*)w16870, "skyline.js:6 nevada"},
{(const void*)w16891, "scene.js:30 constructor"},
{(const void*)w16909, "scene.js:49 left_"},
{(const void*)w16968, "scene.js:159 whole"},
{(const void*)w16996, "scene.js:191 function"},
{(const void*)w17139, "scene.js:308 function"},
{(const void*)w17162, "scene.js:353 function"},
{(const void*)w17164, "scene.js:359 work"},
{(const void*)w17285, "pen.js:23 css"},
{(const void*)w17316, "skin.js:6 function"},
{(const void*)w17352, "out.js:21 function"},
{(const void*)w17355, "out.js:22 function"},
{(const void*)w17365, "out.js:36 at13"},
{(const void*)w17379, "out.js:56 function"},
{(const void*)f17383, "out.js:62 T6"},
{(const void*)w17389, "fleet.js:6 hex9"},
{(const void*)w17395, "fleet.js:18 specOf"},
{(const void*)w17450, "rules.js:40 function"},
{(const void*)w17485, "moonview.js:7 constructor"},
{(const void*)w17509, "moonview.js:59 far"},
{(const void*)w17553, "gl.js:62 VS"},
{(const void*)w17704, "view.js:77 function"},
{(const void*)w17743, "view.js:142 loft_"},
{(const void*)w17798, "cab.js:47 tone"},
{(const void*)w17799, "cab.js:47 function"},
{(const void*)w17831, "glass.js:17 cell"},
{(const void*)w17981, "scene.js:392 function"},
{(const void*)w18295, "garage.js:89 saw"},
{(const void*)w18366, "wheel.js:36 tick"},
{(const void*)w18680, "surroundlife.js:91 function"},
{(const void*)w18756, "surroundlife.js:171 function"},
{(const void*)w18877, "surround.js:88 function"},
{(const void*)w18961, "surround.js:165 function"},
{(const void*)w19034, "surround.js:266 gem"},
{(const void*)w19257, "announcer.js:91 function"},
{(const void*)w19349, "stage.js:122 function"},
{(const void*)w19363, "stage.js:156 function"},
{(const void*)w19402, "venue.js:54 list"},
{(const void*)f19433, "venue.js:108 lamp8"},
{(const void*)w19516, "board.js:40 function"},
{(const void*)f19525, "board.js:74 q2"},
{(const void*)w19797, "tour.js:292 function"},
{(const void*)w20019, "heat.js:98 function"},
{(const void*)w20081, "story.js:110 none"},
{(const void*)w20141, "story.js:228 tease"},
{(const void*)w20254, "story.js:415 log"},
{(const void*)w20396, "career.js:215 newPrice"},
{(const void*)w20414, "career.js:242 function"},
{(const void*)w20440, "career.js:300 function"},
{(const void*)w20461, "career.js:322 function"},
{(const void*)w20490, "career.js:412 function"},
{(const void*)w20494, "career.js:418 function"},
{(const void*)w20613, "career.js:558 function"},
{(const void*)w20631, "career.js:572 check"},
{(const void*)w20647, "career.js:592 repay"},
{(const void*)w20665, "career.js:611 function"},
{(const void*)w20778, "career.js:970 function"},
{(const void*)w20797, "career.js:987 function"},
{(const void*)w20907, "career.js:1056 function"},
{(const void*)w20953, "careerrun.js:36 function"},
{(const void*)w21029, "shoprudy.js:64 function"},
{(const void*)w21042, "shoprudy.js:69 function"},
{(const void*)w21045, "shoprudy.js:70 function"},
{(const void*)w21055, "shoprudy.js:74 function"},
{(const void*)w21149, "shopollie.js:1 covered"},
{(const void*)w21168, "shopunder.js:4 S24"},
{(const void*)w21175, "shopunder.js:10 wood3"},
{(const void*)w21191, "shopollie.js:31 function"},
{(const void*)w21280, "shopollie.js:151 handchain"},
{(const void*)w21354, "shophome.js:1 plan"},
{(const void*)w21372, "shopdrive.js:1 state"},
{(const void*)w21464, "shophome.js:88 function"},
{(const void*)w21492, "shophome.js:100 function"},
{(const void*)w21527, "shophome.js:136 at"},
{(const void*)w21568, "shopshed.js:41 still"},
{(const void*)w21582, "shopshed.js:52 function"},
{(const void*)w21653, "shopshed.js:116 amends"},
{(const void*)w21660, "shopshed.js:156 function"},
{(const void*)w21694, "shopacts.js:8 on9"},
{(const void*)w21847, "shoplife.js:57 function"},
{(const void*)w21876, "shopvoice.js:68 function"},
{(const void*)w21909, "shopsound.js:36 function"},
{(const void*)w22048, "shopview.js:19 function"},
{(const void*)w22249, "firstplaces.js:101 place7"},
{(const void*)f22277, "firstplaces.js:135 wheel6"},
{(const void*)w22326, "firstevening.js:61 frame"},
{(const void*)f22338, "firstevening.js:89 at19"},
{(const void*)w22339, "firstevening.js:93 canvas"},
{(const void*)w22351, "firstevening.js:128 function"},
{(const void*)w22462, "tin.js:99 function"},
{(const void*)w22517, "lastweek.js:82 function"},
{(const void*)w22586, "weekcard.js:97 heardrival"},
{(const void*)w22695, "weekcard.js:173 back"},
{(const void*)f22776, "storyart.js:32 w"},
{(const void*)w22837, "storyart.js:91 page"},
{(const void*)w23010, "storyart.js:180 function"},
{(const void*)w23015, "storyart.js:181 function"},
{(const void*)w23054, "storyart.js:195 function"},
{(const void*)w23072, "storyart.js:201 function"},
{(const void*)w23229, "roadpages.js:24 function"},
{(const void*)w23328, "roadcards.js:77 live"},
{(const void*)w23338, "roadcards.js:81 function"},
{(const void*)w23459, "careerview.js:143 purse"},
{(const void*)w23478, "careerview.js:153 function"},
{(const void*)w23484, "careerview.js:158 words"},
{(const void*)f23546, "careerview.js:222 w"},
{(const void*)w23634, "main.js:36 function"},
{(const void*)w23639, "main.js:43 freshTune"},
{(const void*)w23677, "main.js:134 function"},
{(const void*)w23686, "main.js:182 function"},
{(const void*)w23773, "main.js:302 function"},
{(const void*)w23857, "main.js:386 hit2"},
{(const void*)w23873, "main.js:397 function"},
{(const void*)w23876, "main.js:398 listOf"},
{(const void*)w23900, "main.js:418 function"},
{(const void*)w23947, "main.js:448 way3"},
{(const void*)w24070, "main.js:557 controls"},
{(const void*)w24137, "main.js:612 inSight"},
{(const void*)w24227, "main.js:694 upWord"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
