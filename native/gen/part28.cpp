#include "game.hpp"
// function 9584
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_9021 = truthy(c.fn->held_()[0]); const Value b_9020 = c.fn->held_()[1]; const Value a2_9019 = c.fn->held_()[2];  Value i_9022 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_9022, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_9021 ? Value((({ Value t621 = get(i_9022, NM(7), SITE(291)); less(t621, add(b_9020, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_9022, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_9022, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_9019) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_9019, b_9020}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_9022}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// function 14880
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9541 = c.fn->held_()[0];   
{ double i_9543 = (-3.0);
for (; (i_9543 < 6.0); (i_9543 = (i_9543 + 1.0))) {
(void)({ const Value t1806 = P15_9541; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9543 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9543 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9543 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9543 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// tip 20261
Value f232(Value c2_10300, Value q2_10301, Value A3_10302, Value tone3_10303, bool fine2_10304) { Globals& G = *now_; 
Value g_10305 = ({ const Value t3149 = c2_10300; ({ const Value t3150[] = {({ Value t3152 = get(q2_10301, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10301, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10301, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10301, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10301, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10301, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10301, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10301, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10301, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10301, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10301, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10301, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10306 = ({ Value t3159 = get(q2_10301, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10301, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10300; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10302; set(c2_10300, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10305, get(G.METAL_675, NM(323), SITE(1538)), tone3_10303}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10300, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10300; ({ const Value t3165[] = {get(q2_10301, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10300; ({ const Value t3167[] = {get(q2_10301, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10307 = ({ const Value t3168 = c2_10300; ({ const Value t3169[] = {get(q2_10301, NM(321), SITE(1544)), Value(0.0), get(q2_10301, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10307; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10307; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10307; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10307; set(c2_10300, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10300; ({ const Value t3178[] = {Value((num(get(q2_10301, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10301, NM(316), SITE(1552))) - 20.0)), Value((w_10306 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10304) {
{
double h4_10308 = ({ Value t3179 = get(q2_10301, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10301, NM(319), SITE(1555)))); }); double e_10309 = Jmin(1.5, (w_10306 * 0.16)); Value y_10310 = ({ Value t3183 = get(q2_10301, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10301, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10301, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10301, NM(317), SITE(1559)))); (t3181 / num(get(q2_10301, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10303, undefined, t3184, uint32_t(1)); }); set(c2_10300, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10300; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10300; ({ const Value t3188[] = {add(get(q2_10301, NM(321), SITE(1563)), Value((e_10309 * 0.45))), y_10310, Value((e_10309 * 0.62)), Value((h4_10308 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10300; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10300, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10300; ({ const Value t3192[] = {add(get(q2_10301, NM(321), SITE(1567)), Value((e_10309 * 1.35))), Value((num(y_10310) - h4_10308)), Value(0.35), Value((2.0 * h4_10308))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10300; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// windows 23545
Value f250(Value p_10460, Value q2_10461, Value spec2_10462, Value bare6_10463) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10462; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10464 = element(t3462, 0.0); Value b_10465 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10464; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10466 = element(t3467, 0.0); Value sp_10467 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10466; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10468 = element(t3472, 0.0); Value r0_10469 = element(t3472, 1.0); Value r12_10470 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10471 = t3473; Value S44_10472 = ({ const Value t3474 = sp_10467; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10473 = Value(array());
{ double i_10489 = 0.0;
for (; less(Value(i_10489), n3_10468, 0); (i_10489 = (i_10489 + 1.0))) {
for (Walk t3477(S44_10472); t3477.next();) { Value s2_10490 = t3477.now();
(void)({ const Value t3478 = L5_10473; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10490); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10489; add(Value(t3481), get(s2_10490, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10468)); (t3483 + ((num(turn8_10471) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10473; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10473, r12_10470, p_10460, q2_10461, r0_10469}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10463)) {
return undefined;
}
(void)({ const Value t3486 = p_10460; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10460; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10478 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10465; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10541 = 0.0;
for (; ({ double t3499 = i_10541; less(Value(t3499), lengthOf(o_10478, SITE(1808)), 0); }); (void)(i_10541 = (i_10541 + 3.0))) {
{ double j_10542 = 0.0;
for (; ({ double t3501 = j_10542; less(Value(t3501), element(o_10478, i_10541), 0); }); (j_10542 = (j_10542 + 1.0))) {
{
double t_10543 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10542 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10478, i_10541))); }); (t3504 + ((num(turn8_10471) * G.TAU6_678) / 360.0)); }); double x_10544 = (num(element(o_10478, (i_10541 + 1.0))) * std::cos(t_10543)); double y_10545 = (num(element(o_10478, (i_10541 + 1.0))) * std::sin(t_10543));
(void)({ const Value t3505 = p_10460; ({ const Value t3506[] = {add(Value(x_10544), element(o_10478, (i_10541 + 2.0))), Value(y_10545)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10460; ({ const Value t3508[] = {Value(x_10544), Value(y_10545), element(o_10478, (i_10541 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// r 38454
Value w457(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_11805 = c.fn->held_()[0]; Box* g_11808 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_11823 = c[0]; 
return ({ const Value t6695[] = {sd_11805, add(Value(1651.0), q2_11823), g_11808->v}; call(G.hash_268, undefined, t6695, uint32_t(3)); });
}
// hold 39131
Value f473(Value K2_11969, Value H7_11970, Value far8_11971, Value y02_11972, double keep4_11973, Value own9_11974, Value id_11975) { Globals& G = *now_; 
if ((keep4_11973 <= 0.04)) {
return undefined;
}
const Value t6929 = K2_11969; needObject(t6929); Value c2_11976 = get(t6929, NM(186), SITE(4209)); Value css12_11977 = get(t6929, NM(479), SITE(4210)); Value mixc18_11978 = get(t6929, NM(480), SITE(4211)); Value L5_11979 = get(t6929, NM(207), SITE(4212)); Value PY_11980 = get(t6929, NM(524), SITE(4213)); Value box11_11981 = get(t6929, NM(488), SITE(4214)); Value right2_11982 = get(t6929, NM(526), SITE(4215)); Value f3_11983 = get(t6929, NM(116), SITE(4216)); Value dz_11984 = get(t6929, NM(517), SITE(4217)); Value time_11985 = get(t6929, NM(507), SITE(4218)); Value land2_11986 = get(t6929, NM(104), SITE(4219)); Value rough_11987 = ({ const Value t6930[] = {K2_11969}; call(G.roughOf_1092, undefined, t6930, uint32_t(1)); });
for (Walk t6931(get(land2_11986, NM(555), SITE(4220))); t6931.next();) { Value R6_11988 = t6931.now();
{
if (((!truthy(R6_11988) || ({ Value t6932 = get(R6_11988, NM(522), SITE(4221)); less(t6932, Value((num(far8_11971) * 1.02)), 2); })) || less(get(R6_11988, NM(522), SITE(4222)), Value(16000.0), 1))) {
continue;
}
double base11_11989 = (2.0 * num(({ const Value t6933[] = {H7_11970, get(R6_11988, NM(522), SITE(4223))}; call(PY_11980, undefined, t6933, uint32_t(2)); }))); double grow3_11990 = (1.0 + (0.5 * num(rough_11987))); double shake_11991 = (num(rough_11987) * 1.6);
(void)({ const Value t6934 = c2_11976; invoke(t6934, NM(119), SITE(4224), nullptr, uint32_t(0)); });
(void)({ const Value t6935 = c2_11976; ({ const Value t6936[] = {Value((num(get(box11_11981, NM(7), SITE(4225))) - 4.0)), Value((num(y02_11972) - 2.0))}; invoke(t6935, NM(326), SITE(4226), t6936, uint32_t(2)); }); });
{ double i_11992 = 0.0;
for (; ({ double t6938 = i_11992; less(Value(t6938), get(R6_11988, NM(556), SITE(4227)), 0); }); (i_11992 = (i_11992 + 1.0))) {
{
Value x_11993 = ({ Value t6940 = get(R6_11988, NM(321), SITE(4228)); add(t6940, Value(({ double t6939 = i_11992; (t6939 * num(get(R6_11988, NM(557), SITE(4229)))); }))); }); double y_11994 = ({ double t6943 = (base11_11989 - num(({ Value t6941 = get(R6_11988, NM(485), SITE(4230)); element(t6941, i_11992); }))); (t6943 + (truthy(get(R6_11988, NM(500), SITE(4233))) ? ({ double t6942 = (num(get(R6_11988, NM(500), SITE(4231))) * num(f3_11983)); (t6942 / num(add(get(R6_11988, NM(522), SITE(4232)), dz_11984))); }) : 0.0)); });
(void)({ const Value t6944 = c2_11976; ({ const Value t6945[] = {x_11993, Value(({ double t6950 = (num(y02_11972) - 2.0); Jmax(t6950, num(({ Value t6949 = add(y02_11972, Value(((y_11994 - num(y02_11972)) * grow3_11990))); add(t6949, Value((truthy(shake_11991) ? (shake_11991 * num(({ const Value t6946[] = {id_11975, Value(3111.0), Value(({ double t6948 = (num(({ Value t6947 = get(R6_11988, NM(558), SITE(4234)); add(t6947, Value(i_11992)); })) * 1.7); (t6948 + (num(time_11985) * 0.8)); }))}; call(G.noise_269, undefined, t6946, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t6944, NM(276), SITE(4235), t6945, uint32_t(2)); }); });
}
} }
(void)({ const Value t6951 = c2_11976; ({ const Value t6952[] = {add(right2_11982, Value(4.0)), Value((num(y02_11972) - 2.0))}; invoke(t6951, NM(276), SITE(4236), t6952, uint32_t(2)); }); });
(void)({ const Value t6953 = c2_11976; invoke(t6953, NM(277), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6957 = ({ const Value t6954[] = {({ const Value t6955[] = {get(R6_11988, NM(178), SITE(4238)), ({ const Value t6956[] = {get(L5_11979, NM(104), SITE(4239)), own9_11974, get(L5_11979, NM(502), SITE(4240))}; call(mixc18_11978, undefined, t6956, uint32_t(3)); }), Value(0.3)}; call(mixc18_11978, undefined, t6955, uint32_t(3)); }), Value(keep4_11973)}; call(css12_11977, undefined, t6954, uint32_t(2)); }); set(c2_11976, NM(27), t6957, SITE(4241)); t6957; });
(void)({ const Value t6958 = c2_11976; invoke(t6958, NM(204), SITE(4242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// off3 39163
double f476(double i_12044, Value T6_12040, Value PX_12001, Value box11_12003, double pad3_12020, Value right2_12004) { 
const Value t7159 = listOf(element(T6_12040, i_12044)); Value X_12045 = element(t7159, 0.0); Value n3_12046 = element(t7159, 1.0); Value q2_12047 = element(t7159, 2.0); Value a2_12048 = ({ const Value t7160[] = {X_12045, n3_12046}; call(PX_12001, undefined, t7160, uint32_t(2)); }); Value e_12049 = ({ const Value t7161[] = {X_12045, q2_12047}; call(PX_12001, undefined, t7161, uint32_t(2)); });
return ((Jmax(num(a2_12048), num(e_12049)) < (num(get(box11_12003, NM(7), SITE(4391))) - pad3_12020)) ? (-1.0) : (less(Value(Jmin(num(a2_12048), num(e_12049))), add(right2_12004, Value(pad3_12020)), 1) ? 1.0 : 0.0));
}
// function 47836
Value w645(const Call& c) { (void)c;   const Value c2_13201 = c.fn->held_()[0];  Value q2_13389 = c[0]; 
return Value(({ Value t10095 = get(q2_13389, NM(199), SITE(6154)); equal(t10095, get(c2_13201, NM(199), SITE(6155))); }));
}
// function 49381
Value w837(const Call& c) { (void)c;   const double X_14236 = num(c.fn->held_()[0]);  Value t_14245 = c[0]; 
return Value((less(Value(X_14236), add(get(t_14245, NM(60), SITE(6999)), Value(5.0)), 1) && (X_14236 < (num(get(t_14245, NM(129), SITE(7000))) - 5.0))));
}
// dot4 51063
Value f897(Value x_14773, Value y_14774, Value col_14775, double sx_14776, double sy_14777, Value c2_14717, double px3_14741) { 
(void)({ const Value t12252 = col_14775; set(c2_14717, NM(27), t12252, SITE(7875)); t12252; });
(void)({ const Value t12253 = c2_14717; ({ const Value t12254[] = {Value((num(x_14773) - ((sx_14776 * px3_14741) / 2.0))), Value((num(y_14774) - ((sy_14777 * px3_14741) / 2.0))), Value((sx_14776 * px3_14741)), Value((sy_14777 * px3_14741))}; invoke(t12253, NM(46), SITE(7876), t12254, uint32_t(4)); }); });
return undefined;
}
// skis 58101
Value w1027(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value tint4_15488 = c.fn->held_()[1]; const Value line10_15489 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value w_15486 = c.fn->held_()[4];   
for (Walk t14250(listed({Value(0.0), Value(1.0)})); t14250.next();) { Value e_15537 = t14250.now();
{
double u_15538 = ({ double t14251 = (num(element(S44_15493, 0.0)) - 0.55); (t14251 + (0.05 * num(e_15537))); }); double v_15539 = ({ double t14252 = (num(element(S44_15493, 1.0)) - 0.25); (t14252 - (0.07 * num(e_15537))); });
(void)({ Value t14254 = listed({listed({Value(u_15538), Value(v_15539)}), listed({Value((u_15538 + 1.24)), Value((v_15539 + 0.715))}), listed({Value((u_15538 + 1.36)), Value((v_15539 + 0.84))})}); f984(t14254, 0.05, ({ const Value t14253[] = {(truthy(e_15537) ? TX(841) : TX(842))}; call(tint4_15488, undefined, t14253, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
}
return undefined;
}
// ratchet 58148
Value w1040(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ Value t14297 = listed({listed({Value((num(x_15496) - 0.05)), Value((num(y_15497) - 0.012))}), listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.008))})}); f984(t14297, 0.034, ({ const Value t14296[] = {TX(648)}; call(tint4_15488, undefined, t14296, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14299 = listed({listed({add(x_15496, Value(0.05)), add(y_15497, Value(0.006))}), listed({add(x_15496, Value(0.17)), add(y_15497, Value(0.028))})}); f984(t14299, 0.02, ({ const Value t14298[] = {TX(855)}; call(tint4_15488, undefined, t14298, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14300[] = {add(x_15496, Value(0.185)), add(y_15497, Value(0.032)), Value(0.026), ({ const Value t14301[] = {TX(854)}; call(tint4_15488, undefined, t14301, uint32_t(1)); })}; call(disc2_15492, undefined, t14300, uint32_t(4)); });
return undefined;
}
// surf 58283
Value w1075(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15485 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value it_15498 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ const Value t14481 = c2_15485; invoke(t14481, NM(119), SITE(9269), nullptr, uint32_t(0)); });
(void)({ const Value t14482 = c2_15485; ({ const Value t14483[] = {add(x_15496, Value(0.02)), add(y_15497, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1886)}; invoke(t14482, NM(324), SITE(9270), t14483, uint32_t(7)); }); });
(void)({ const Value t14484 = it_15498; set(c2_15485, NM(27), t14484, SITE(9271)); t14484; });
(void)({ const Value t14485 = c2_15485; invoke(t14485, NM(204), SITE(9272), nullptr, uint32_t(0)); });
(void)({ const Value t14486 = line10_15489; set(c2_15485, NM(289), t14486, SITE(9273)); t14486; });
(void)({ const double t14487 = (0.8 * num(w_15486)); set(c2_15485, NM(290), Value(t14487), SITE(9274)); t14487; });
(void)({ const Value t14488 = c2_15485; invoke(t14488, NM(291), SITE(9275), nullptr, uint32_t(0)); });
return undefined;
}
// body3 58674
Value f1086(Value f3_15716, Box* c2_15577, double tilt2_15627, double drop4_15624, double bob_15622, Value px0_15628, Value py0_15629) { 
(void)({ const Value t14981 = c2_15577->v; invoke(t14981, NM(35), SITE(9524), nullptr, uint32_t(0)); });
if (truthy(({ const double t14983 = ({ const double t14982 = tilt2_15627; truthy(t14982) ? t14982 : drop4_15624; }); truthy(t14983) ? t14983 : bob_15622; }))) {
{
(void)({ const Value t14984 = c2_15577->v; ({ const Value t14985[] = {px0_15628, Value(((num(py0_15629) - drop4_15624) + bob_15622))}; invoke(t14984, NM(187), SITE(9525), t14985, uint32_t(2)); }); });
(void)({ const Value t14986 = c2_15577->v; ({ const Value t14987[] = {Value(tilt2_15627)}; invoke(t14986, NM(279), SITE(9526), t14987, uint32_t(1)); }); });
(void)({ const Value t14988 = c2_15577->v; ({ const Value t14989[] = {Value((-num(px0_15628))), Value((-num(py0_15629)))}; invoke(t14988, NM(187), SITE(9527), t14989, uint32_t(2)); }); });
}
}
(void)call(f3_15716, undefined, nullptr, uint32_t(0));
(void)({ const Value t14990 = c2_15577->v; invoke(t14990, NM(40), SITE(9528), nullptr, uint32_t(0)); });
return undefined;
}
// function 62951
Value w1275(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17088 = c.fn->held_()[0]; const Value i_17084 = c.fn->held_()[1]; const Value K2_17083 = c.fn->held_()[2]; const Value T6_17101 = c.fn->held_()[3]; const Value box11_17097 = c.fn->held_()[4]; const Value look7_17098 = c.fn->held_()[5]; const Value own9_17099 = c.fn->held_()[6]; const Value B14_17113 = c.fn->held_()[7];   
Value S44_17114 = ({ Value t19476 = G.SLABS_1177; element(t19476, ({ const Value t19475[] = {get(get(world_17088, NM(104), SITE(12366)), NM(80), SITE(12367)), i_17084}; call(G.kindOf2_1242, undefined, t19475, uint32_t(2)); })); });
if (truthy(S44_17114)) { (void)f1222(K2_17083, i_17084, S44_17114, T6_17101, box11_17097);
 } else { (void)({ const Value t19478 = ({ const Value t19477 = get(look7_17098, NM(491), SITE(12368)); truthy(t19477) ? t19477 : get(own9_17099, NM(491), SITE(12369)); }); ({ const Value t19479[] = {K2_17083, i_17084, B14_17113, T6_17101, box11_17097}; call(t19478, undefined, t19479, uint32_t(5)); }); });
 }
return undefined;
}
// filler 63525
Value f1280(Value K2_17152, Value i_17153, Value me_17154, Value s2_17155, Value len3_17156, Value ahead3_17157) { Globals& G = *now_; if (missing(ahead3_17157)) ahead3_17157 = Value(false); 
if ((!truthy(me_17154) || (!equal(get(me_17154, NM(754), SITE(12468)), TX(490)) && !truthy(({ const bool t19625 = equal(get(me_17154, NM(754), SITE(12469)), TX(1107)); !t19625 ? Value(t19625) : get(me_17154, NM(450), SITE(12470)); }))))) {
return null;
}
const Value t19626 = K2_17152; needObject(t19626); Value c2_17158 = get(t19626, NM(186), SITE(12471)); Value z_17159 = ({ const Value t19627[] = {({ const Value t19628 = get(me_17154, NM(442), SITE(12472)); !t19628.none() ? t19628 : get(G.STOP_1423, NM(442), SITE(12473)); })}; call(G.nozzle_2028, undefined, t19627, uint32_t(1)); }); Value car3_17160 = add(z_17159, Value((less(z_17159, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19630 = listOf(({ const Value t19629[] = {len3_17156}; call(G.capOf_2125, undefined, t19629, uint32_t(1)); })); Value x_17161 = element(t19630, 0.0); Value near14_17162 = element(t19630, 1.0); double px3_17163 = ({ Value t19632 = ({ const Value t19631[] = {i_17153, get(me_17154, NM(1107), SITE(12474))}; call(G.dockAt_1429, undefined, t19631, uint32_t(2)); }); (num(t19632) - num(get(i_17153, NM(103), SITE(12475)))); });
return listed({z_17159, Value(function(w1281, "", 0, {K2_17152, z_17159, i_17153, s2_17155, x_17161, Value(px3_17163), ahead3_17157, car3_17160, near14_17162, c2_17158, me_17154}, 2))});
}
// function 64562
static Sleeper g1422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17632 = c[0]; 
Value a2_17633 = ({ const Value t21415 = S44_17632; ({ const Value t21416[] = {({ const Value t21417 = S44_17632; ({ const Value t21418[] = {TX(1122), TX(1168), TX(1138), TX(53)}; invoke(t21417, NM(1137), SITE(13531), t21418, uint32_t(4)); }); })}; invoke(t21415, NM(1138), SITE(13532), t21416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21419 = a2_17633; ({ const Value t21420[] = {get(S44_17632, NM(7), SITE(13533)), get(S44_17632, NM(522), SITE(13534))}; invoke(t21419, NM(1136), SITE(13535), t21420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21421 = a2_17633; ({ const Value t21422[] = {TX(1245), Value(4.0), made(SHAPE(182), {(truthy(({ const Value t21423 = S44_17632; ({ const Value t21424[] = {Value(0.4)}; invoke(t21423, NM(124), SITE(13536), t21424, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21421, NM(1140), SITE(13537), t21422, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21425 = a2_17633; ({ const Value t21426[] = {TX(1132), Value(2.0)}; invoke(t21425, NM(1140), SITE(13538), t21426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21427 = a2_17633; ({ const Value t21428[] = {TX(1124), Value(3.0), made(SHAPE(182), {TX(1262)})}; invoke(t21427, NM(1140), SITE(13539), t21428, uint32_t(3)); }); })});
(void)({ const double t21429 = 0.0; set(a2_17633, NM(297), Value(t21429), SITE(13540)); t21429; });
(void)({ const Value t21430 = S44_17632; ({ const Value t21431[] = {TX(1440), Value((-12.0)), a2_17633, Value(0.5)}; invoke(t21430, NM(1122), SITE(13541), t21431, uint32_t(4)); }); });
(void)({ const Value t21432 = S44_17632; ({ const Value t21433[] = {TX(633), get(S44_17632, NM(7), SITE(13542)), Value((num(get(S44_17632, NM(522), SITE(13543))) - 0.02)), made(SHAPE(289), {get(a2_17633, NM(370), SITE(13544)), Value(0.5)})}; invoke(t21432, NM(411), SITE(13545), t21433, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21434 = a2_17633; ({ const Value t21435[] = {TX(278), Value(1.0), made(SHAPE(182), {TX(1262)})}; invoke(t21434, NM(1140), SITE(13546), t21435, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21436 = a2_17633; ({ const Value t21437[] = {TX(1157), Value(1.2)}; invoke(t21436, NM(1140), SITE(13547), t21437, uint32_t(2)); }); })});
(void)({ const Value t21438 = S44_17632; ({ const Value t21439[] = {TX(1452), get(S44_17632, NM(7), SITE(13548)), get(S44_17632, NM(522), SITE(13549)), Value(90.0), made(SHAPE(287), {Value(0.6)})}; invoke(t21438, NM(1149), SITE(13550), t21439, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21440 = a2_17633; ({ const Value t21441[] = {TX(1182), Value(2.0)}; invoke(t21440, NM(1140), SITE(13551), t21441, uint32_t(2)); }); })});
(void)({ const Value t21442 = S44_17632; ({ const Value t21443[] = {TX(1183), Value((-18.0)), a2_17633}; invoke(t21442, NM(1122), SITE(13552), t21443, uint32_t(3)); }); });
if (truthy(({ const Value t21444 = S44_17632; ({ const Value t21445[] = {Value(0.35)}; invoke(t21444, NM(124), SITE(13553), t21445, uint32_t(1)); }); }))) {
{
Value b_17634 = ({ const Value t21446 = S44_17632; ({ const Value t21447[] = {TX(1134), TX(9)}; invoke(t21446, NM(1138), SITE(13554), t21447, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21448 = b_17634; ({ const Value t21449[] = {add(get(S44_17632, NM(7), SITE(13555)), Value(1.2)), get(S44_17632, NM(522), SITE(13556))}; invoke(t21448, NM(1136), SITE(13557), t21449, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21450 = b_17634; ({ const Value t21451[] = {TX(1182), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21450, NM(1140), SITE(13558), t21451, uint32_t(3)); }); })});
(void)({ const Value t21452 = S44_17632; ({ const Value t21453[] = {TX(633), add(get(S44_17632, NM(7), SITE(13559)), Value(0.3)), Value((num(get(S44_17632, NM(522), SITE(13560))) - 0.02)), made(SHAPE(273), {Value(1.0)})}; invoke(t21452, NM(411), SITE(13561), t21453, uint32_t(4)); }); });
(void)({ const Value t21454 = S44_17632; ({ const Value t21455[] = {TX(1440), Value((-12.0)), b_17634}; invoke(t21454, NM(1122), SITE(13562), t21455, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21456 = a2_17633; ({ const Value t21457[] = {TX(1393), Value(1.0), made(SHAPE(277), {Value(1.0), TX(1262)})}; invoke(t21456, NM(1140), SITE(13563), t21457, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21458 = b_17634; ({ const Value t21459[] = {TX(1385), Value(1.6)}; invoke(t21458, NM(1140), SITE(13564), t21459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21460 = S44_17632; ({ const Value t21461[] = {({ const Value t21462 = a2_17633; ({ const Value t21463[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21462, NM(143), SITE(13565), t21463, uint32_t(2)); }); }), ({ const Value t21464 = b_17634; ({ const Value t21465[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21464, NM(143), SITE(13566), t21465, uint32_t(2)); }); })}; invoke(t21460, NM(292), SITE(13567), t21461, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21466 = a2_17633; invoke(t21466, NM(143), SITE(13568), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64815
Value w1457(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0];  Value i_17710 = c[0]; 
return ({ const Value t21960 = S44_17705; ({ const Value t21961[] = {TX(1387), add(get(S44_17705, NM(7), SITE(13933)), Value(0.9)), Value(({ Value t21962 = get(S44_17705, NM(522), SITE(13934)); (num(t21962) - (0.02 * num(i_17710))); })), made(SHAPE(295), {Value((num(i_17710) * 0.36)), TX(1490)})}; invoke(t21960, NM(411), SITE(13935), t21961, uint32_t(4)); }); });
}
// function 65102
Value w1511(const Call& c) { (void)c;   const Value l_17812 = c.fn->held_()[0];   
return ({ const Value t22563 = l_17812; ({ const Value t22564[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t22563, NM(529), SITE(14353), t22564, uint32_t(1)); }); });
}
// function 65162
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17834 = c[0]; 
bool cold3_17835 = less(get(get(S44_17834, NM(219), SITE(14438)), NM(608), SITE(14439)), Value(14.0), 0); Value a2_17836 = ({ const Value t22688 = S44_17834; ({ const Value t22689[] = {({ const Value t22690 = S44_17834; ({ const Value t22691[] = {TX(1371), TX(1129), TX(1138), TX(1168), TX(1121)}; invoke(t22690, NM(1137), SITE(14440), t22691, uint32_t(5)); }); })}; invoke(t22688, NM(1138), SITE(14441), t22689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22692 = a2_17836; ({ const Value t22693[] = {get(S44_17834, NM(7), SITE(14442)), get(S44_17834, NM(522), SITE(14443))}; invoke(t22692, NM(1136), SITE(14444), t22693, uint32_t(2)); }); })});
(void)({ const Value t22694 = S44_17834; ({ const Value t22695[] = {TX(1511), Value((-19.0)), a2_17836, Value(0.9)}; invoke(t22694, NM(1122), SITE(14445), t22695, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22696 = a2_17836; ({ const Value t22697[] = {TX(928), Value(1.8)}; invoke(t22696, NM(1140), SITE(14446), t22697, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22698 = a2_17836; ({ const Value t22699[] = {TX(117), Value(1.4)}; invoke(t22698, NM(1140), SITE(14447), t22699, uint32_t(2)); }); })});
if (cold3_17835) {
(void)(co_await Each{({ const Value t22700 = a2_17836; ({ const Value t22701[] = {TX(1378), ({ const Value t22702 = S44_17834; ({ const Value t22703[] = {Value(3.0), Value(5.0)}; invoke(t22702, NM(126), SITE(14448), t22703, uint32_t(2)); }); }), made(SHAPE(182), {TX(1143)})}; invoke(t22700, NM(1140), SITE(14449), t22701, uint32_t(3)); }); })});
}
(void)({ const Value t22704 = S44_17834; ({ const Value t22705[] = {TX(1233), Value((-21.0)), a2_17836}; invoke(t22704, NM(1122), SITE(14450), t22705, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22706 = a2_17836; ({ const Value t22707[] = {TX(1124), ({ const Value t22708 = S44_17834; ({ const Value t22709[] = {Value(8.0), Value(14.0)}; invoke(t22708, NM(126), SITE(14451), t22709, uint32_t(2)); }); }), made(SHAPE(182), {TX(1143)})}; invoke(t22706, NM(1140), SITE(14452), t22707, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22710 = a2_17836; ({ const Value t22711[] = {TX(636), Value(3.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22710, NM(1140), SITE(14453), t22711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22712 = a2_17836; ({ const Value t22713[] = {Value(1.0)}; invoke(t22712, NM(143), SITE(14454), t22713, uint32_t(1)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65585
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17971 = c[0]; 
Value v_17972 = (co_await Each{({ const Value t23686 = S44_17971; ({ const Value t23687[] = {made(SHAPE(319), {TX(1564)})}; invoke(t23686, NM(1146), SITE(15059), t23687, uint32_t(1)); }); })});
if (!truthy(v_17972)) {
co_return undefined;
}
Value a2_17973 = ({ const Value t23688 = v_17972; ({ const Value t23689[] = {TX(1134)}; invoke(t23688, NM(143), SITE(15060), t23689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23690 = a2_17973; ({ const Value t23691[] = {({ const Value t23692 = S44_17971; ({ const Value t23693[] = {Value(8.0), Value(14.0)}; invoke(t23692, NM(126), SITE(15061), t23693, uint32_t(2)); }); })}; invoke(t23690, NM(606), SITE(15062), t23691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23694 = a2_17973; ({ const Value t23695[] = {add(get(v_17972, NM(7), SITE(15063)), Value(0.3)), get(v_17972, NM(271), SITE(15064))}; invoke(t23694, NM(1136), SITE(15065), t23695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23696 = a2_17973; ({ const Value t23697[] = {TX(1386), Value(2.0)}; invoke(t23696, NM(1140), SITE(15066), t23697, uint32_t(2)); }); })});
(void)({ const Value t23698 = S44_17971; ({ const Value t23699[] = {TX(1441), Value((-18.0)), a2_17973}; invoke(t23698, NM(1122), SITE(15067), t23699, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23700 = a2_17973; ({ const Value t23701[] = {TX(1445), Value(2.0)}; invoke(t23700, NM(1140), SITE(15068), t23701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23702 = a2_17973; ({ const Value t23703[] = {TX(1385), Value(2.0)}; invoke(t23702, NM(1140), SITE(15069), t23703, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23704 = a2_17973; ({ const Value t23705[] = {TX(117), Value(3.0)}; invoke(t23704, NM(1140), SITE(15070), t23705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23706 = a2_17973; ({ const Value t23707[] = {TX(1186), Value(8.0), made(SHAPE(182), {TX(635)})}; invoke(t23706, NM(1140), SITE(15071), t23707, uint32_t(3)); }); })});
Value b_17974 = ({ const Value t23708 = S44_17971; ({ const Value t23709[] = {TX(1444), ({ const Value t23710 = S44_17971; ({ const Value t23711[] = {TX(13), TX(9)}; invoke(t23710, NM(1137), SITE(15072), t23711, uint32_t(2)); }); })}; invoke(t23708, NM(1138), SITE(15073), t23709, uint32_t(2)); }); });
(void)({ const Value t23712 = TX(1582); set(b_17974, NM(84), t23712, SITE(15074)); t23712; });
(void)(co_await Each{({ const Value t23713 = b_17974; ({ const Value t23714[] = {add(get(v_17972, NM(7), SITE(15075)), Value(1.2)), get(v_17972, NM(271), SITE(15076))}; invoke(t23713, NM(1136), SITE(15077), t23714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23715 = S44_17971; ({ const Value t23716[] = {({ const Value t23717 = b_17974; ({ const Value t23718[] = {TX(117), Value(7.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23717, NM(1140), SITE(15078), t23718, uint32_t(3)); }); }), ({ const Value t23719 = a2_17973; ({ const Value t23720[] = {TX(278), Value(7.0)}; invoke(t23719, NM(1140), SITE(15079), t23720, uint32_t(2)); }); })}; invoke(t23715, NM(292), SITE(15080), t23716, uint32_t(2)); }); })});
(void)({ const Value t23721 = S44_17971; ({ const Value t23722[] = {TX(1583), Value((-14.0)), v_17972}; invoke(t23721, NM(1122), SITE(15081), t23722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23723 = S44_17971; ({ const Value t23724[] = {({ const Value t23725 = a2_17973; ({ const Value t23726[] = {TX(1239), Value(2.0)}; invoke(t23725, NM(1140), SITE(15082), t23726, uint32_t(2)); }); }), ({ const Value t23727 = b_17974; ({ const Value t23728[] = {TX(1264), Value(2.0)}; invoke(t23727, NM(1140), SITE(15083), t23728, uint32_t(2)); }); })}; invoke(t23723, NM(292), SITE(15084), t23724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23729 = S44_17971; ({ const Value t23730[] = {({ const Value t23731 = a2_17973; ({ const Value t23732[] = {TX(1567), Value(1.6)}; invoke(t23731, NM(1140), SITE(15085), t23732, uint32_t(2)); }); }), ({ const Value t23733 = b_17974; ({ const Value t23734[] = {TX(1567), Value(1.6)}; invoke(t23733, NM(1140), SITE(15086), t23734, uint32_t(2)); }); })}; invoke(t23729, NM(292), SITE(15087), t23730, uint32_t(2)); }); })});
(void)({ const Value t23735 = S44_17971; ({ const Value t23736[] = {({ const Value t23737 = b_17974; invoke(t23737, NM(143), SITE(15088), nullptr, uint32_t(0)); })}; invoke(t23735, NM(453), SITE(15089), t23736, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23738 = v_17972; ({ const Value t23739[] = {a2_17973}; invoke(t23738, NM(1147), SITE(15090), t23739, uint32_t(1)); }); })});
(void)({ const Value t23740 = v_17972; invoke(t23740, NM(1148), SITE(15091), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23741 = S44_17971; ({ const Value t23742[] = {Value(1.4)}; invoke(t23741, NM(1079), SITE(15092), t23742, uint32_t(1)); }); })});
(void)({ const Value t23743 = v_17972; invoke(t23743, NM(1149), SITE(15093), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65727
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18007 = c[0]; 
Value m3_18008 = ({ const Value t23978 = S44_18007; ({ const Value t23979[] = {TX(1366), (equal(get(get(S44_18007, NM(1145), SITE(15277)), NM(83), SITE(15278)), TX(55)) ? TX(9) : TX(78))}; invoke(t23978, NM(1138), SITE(15279), t23979, uint32_t(2)); }); }); Value b_18009 = (co_await Each{({ const Value t23980[] = {S44_18007, m3_18008, add(get(S44_18007, NM(7), SITE(15280)), Value(0.5))}; call(G.bring_7534, undefined, t23980, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23981 = m3_18008; ({ const Value t23982[] = {Value(1.0)}; invoke(t23981, NM(143), SITE(15281), t23982, uint32_t(1)); }); })});
Value l_18010 = ({ const Value t23983 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23984[] = {Value(function(w1592, "", 1, {S44_18007}, 2))}; invoke(t23983, NM(16), SITE(15282), t23984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23985 = S44_18007; ({ Arr* t23986 = array(1); spread(t23986, ({ const Value t23987 = l_18010; ({ const Value t23988[] = {Value(function(w1593, "", 2, {S44_18007}, 2))}; invoke(t23987, NM(16), SITE(15283), t23988, uint32_t(1)); }); })); const Value t23986r = invoke(t23985, NM(292), SITE(15284), t23986->a, uint32_t(t23986->n)); keep(t23986); t23986r; }); })});
(void)({ const Value t23989 = S44_18007; ({ const Value t23990[] = {TX(1424), Value((-14.0)), b_18009}; invoke(t23989, NM(1122), SITE(15285), t23990, uint32_t(3)); }); });
(void)({ const double t23991 = 1.0; set(b_18009, NM(1160), Value(t23991), SITE(15286)); t23991; });
{ double i_18015 = 0.0;
for (; (i_18015 < 4.0); (i_18015 = (i_18015 + 1.0))) {
{
(void)({ const Value t23993 = l_18010; ({ const Value t23994[] = {Value(function(w1594, "", 1, {S44_18007}, 2))}; invoke(t23993, NM(21), SITE(15287), t23994, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23995 = S44_18007; ({ const Value t23996[] = {Value(3.0)}; invoke(t23995, NM(1079), SITE(15288), t23996, uint32_t(1)); }); })});
}
} }
Value a2_18011 = ({ const Value t23997 = S44_18007; ({ const Value t23998[] = {TX(1366), (equal(get(get(S44_18007, NM(1145), SITE(15289)), NM(83), SITE(15290)), TX(55)) ? TX(9) : TX(78))}; invoke(t23997, NM(1138), SITE(15291), t23998, uint32_t(2)); }); });
(void)({ const Value t23999 = TX(1080); set(a2_18011, NM(84), t23999, SITE(15292)); t23999; });
(void)({ const Value t24000 = S44_18007; ({ const Value t24001[] = {TX(1509), Value((-14.0)), a2_18011}; invoke(t24000, NM(1122), SITE(15293), t24001, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24002 = S44_18007; ({ const Value t24003[] = {({ const Value t24004 = a2_18011; ({ const Value t24005[] = {add(get(S44_18007, NM(7), SITE(15294)), Value(1.4)), get(S44_18007, NM(522), SITE(15295)), made(SHAPE(282), {Value(true)})}; invoke(t24004, NM(1136), SITE(15296), t24005, uint32_t(3)); }); }), ({ const Value t24006 = Value(function(w1595, "", 0, {S44_18007, l_18010}, 0)); call(t24006, undefined, nullptr, uint32_t(0)); })}; invoke(t24002, NM(292), SITE(15297), t24003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24007 = a2_18011; ({ const Value t24008[] = {TX(1212), Value(2.0)}; invoke(t24007, NM(1140), SITE(15298), t24008, uint32_t(2)); }); })});
(void)({ const double t24009 = 0.0; set(b_18009, NM(1160), Value(t24009), SITE(15299)); t24009; });
(void)(co_await Each{({ const Value t24010 = a2_18011; ({ const Value t24011[] = {TX(588), Value(4.0)}; invoke(t24010, NM(1140), SITE(15300), t24011, uint32_t(2)); }); })});
(void)({ const Value t24012 = ({ 0.0; undefined; }); set(a2_18011, NM(84), t24012, SITE(15301)); t24012; });
(void)(co_await Each{({ const Value t24013[] = {S44_18007, a2_18011, b_18009}; call(G.takeIn_7535, undefined, t24013, uint32_t(3)); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66192
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18121 = c.fn->held_()[0]; const Value f3_18115 = c.fn->held_()[1]; const Value S44_18112 = c.fn->held_()[2];  
(void)({ const Value t24997 = TX(1605); set(b_18121, NM(1161), t24997, SITE(15987)); t24997; });
(void)(co_await Each{({ const Value t24998 = b_18121; ({ const Value t24999[] = {({ Value t25002 = get(f3_18115, NM(7), SITE(15988)); add(t25002, ({ const Value t25000 = S44_18112; ({ const Value t25001[] = {Value((-1.8)), Value(1.4)}; invoke(t25000, NM(126), SITE(15989), t25001, uint32_t(2)); }); })); }), get(b_18121, NM(522), SITE(15990)), made(SHAPE(271), {Value(1.8)})}; invoke(t24998, NM(1136), SITE(15991), t24999, uint32_t(3)); }); })});
(void)({ const Value t25003 = TX(1606); set(b_18121, NM(1161), t25003, SITE(15992)); t25003; });
(void)({ const double t25004 = 1.0; set(b_18121, NM(1001), Value(t25004), SITE(15993)); t25004; });
(void)(co_await Each{({ const Value t25005 = S44_18112; ({ const Value t25006[] = {({ const Value t25007 = S44_18112; ({ const Value t25008[] = {Value(2.0), Value(5.0)}; invoke(t25007, NM(126), SITE(15994), t25008, uint32_t(2)); }); })}; invoke(t25005, NM(1079), SITE(15995), t25006, uint32_t(1)); }); })});
(void)({ const double t25009 = 0.0; set(b_18121, NM(1001), Value(t25009), SITE(15996)); t25009; });
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66741
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18261 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25973 = S44_18261; ({ const Value t25974[] = {Value(0.1)}; invoke(t25973, NM(1079), SITE(16631), t25974, uint32_t(1)); }); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66945
static Sleeper g1733(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18344 = c.fn->held_()[0]; const Value p_18346 = c.fn->held_()[1];  
while (!truthy(get(a2_18344, NM(1144), SITE(16943)))) {
{
(void)({ const Value t26475 = ({ Value t26474 = get(a2_18344, NM(7), SITE(16944)); add(t26474, Value((num(get(a2_18344, NM(370), SITE(16945))) * 0.8))); }); set(p_18346, NM(7), t26475, SITE(16946)); t26475; });
(void)({ const Value t26476 = get(a2_18344, NM(370), SITE(16947)); set(p_18346, NM(370), t26476, SITE(16948)); t26476; });
(void)({ const Value t26477 = get(a2_18344, NM(1167), SITE(16949)); set(p_18346, NM(1167), t26477, SITE(16950)); t26477; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26478 = true; set(p_18346, NM(1144), Value(t26478), SITE(16951)); t26478; });
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67300
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18474 = c[0]; 
Value from4_18475 = ({ const Value t27166 = S44_18474; ({ const Value t27167[] = {TX(13), TX(9)}; invoke(t27166, NM(1137), SITE(17402), t27167, uint32_t(2)); }); }); Value o_18476 = ({ const Value t27168 = S44_18474; ({ const Value t27169[] = {({ const Value t27170 = S44_18474; ({ const Value t27171[] = {TX(1345), TX(1122), TX(1168), TX(1121), TX(53)}; invoke(t27170, NM(1137), SITE(17403), t27171, uint32_t(5)); }); }), from4_18475}; invoke(t27168, NM(1138), SITE(17404), t27169, uint32_t(2)); }); }); Value d_18477 = ({ const Value t27172 = S44_18474; ({ const Value t27173[] = {({ const Value t27174 = S44_18474; ({ const Value t27175[] = {G.DOGS_2168}; invoke(t27174, NM(1137), SITE(17405), t27175, uint32_t(1)); }); }), o_18476}; invoke(t27172, NM(1139), SITE(17406), t27173, uint32_t(2)); }); });
(void)({ const Value t27176 = ({ 0.0; undefined; }); set(o_18476, NM(84), t27176, SITE(17407)); t27176; });
(void)(co_await Each{({ const Value t27177 = o_18476; ({ const Value t27178[] = {get(S44_18474, NM(7), SITE(17408)), get(S44_18474, NM(522), SITE(17409)), G.slow2_2167}; invoke(t27177, NM(1136), SITE(17410), t27178, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27179 = S44_18474; ({ const Value t27180[] = {({ const Value t27181[] = {S44_18474, d_18477, ({ const Value t27182 = S44_18474; ({ const Value t27183[] = {Value(2.0), Value(3.0)}; invoke(t27182, NM(1137), SITE(17411), t27183, uint32_t(2)); }); })}; call(G.sniff_7536, undefined, t27181, uint32_t(3)); }), ({ const Value t27184 = o_18476; ({ const Value t27185[] = {({ const Value t27186 = S44_18474; ({ const Value t27187[] = {TX(635), TX(1212), TX(636)}; invoke(t27186, NM(1137), SITE(17412), t27187, uint32_t(3)); }); }), Value(6.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t27184, NM(1140), SITE(17413), t27185, uint32_t(3)); }); })}; invoke(t27179, NM(292), SITE(17414), t27180, uint32_t(2)); }); })});
if (truthy(({ const Value t27188 = S44_18474; ({ const Value t27189[] = {Value(0.5)}; invoke(t27188, NM(124), SITE(17415), t27189, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27190 = o_18476; ({ const Value t27191[] = {({ Value t27192 = get(S44_18474, NM(7), SITE(17416)); add(t27192, Value((num(get(o_18476, NM(370), SITE(17417))) * 1.6))); }), get(S44_18474, NM(522), SITE(17418)), G.slow2_2167}; invoke(t27190, NM(1136), SITE(17419), t27191, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27193 = S44_18474; ({ const Value t27194[] = {({ const Value t27195[] = {S44_18474, d_18477, Value(2.0)}; call(G.sniff_7536, undefined, t27195, uint32_t(3)); }), ({ const Value t27196 = o_18476; ({ const Value t27197[] = {TX(1132), Value(5.0)}; invoke(t27196, NM(1140), SITE(17420), t27197, uint32_t(2)); }); })}; invoke(t27193, NM(292), SITE(17421), t27194, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27198 = S44_18474; ({ const Value t27199[] = {Value(0.4)}; invoke(t27198, NM(124), SITE(17422), t27199, uint32_t(1)); }); }))) {
{
(void)({ const bool t27200 = true; set(d_18477, NM(1141), Value(t27200), SITE(17423)); t27200; });
(void)(co_await Each{({ const Value t27201 = o_18476; ({ const Value t27202[] = {TX(1238), Value(3.0)}; invoke(t27201, NM(1140), SITE(17424), t27202, uint32_t(2)); }); })});
(void)({ const bool t27203 = false; set(d_18477, NM(1141), Value(t27203), SITE(17425)); t27203; });
}
}
(void)(co_await Each{({ const Value t27204 = o_18476; ({ const Value t27205[] = {Value((equal(from4_18475, TX(13)) ? 1.0 : (-1.0))), G.slow2_2167}; invoke(t27204, NM(143), SITE(17426), t27205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// recipe 74054
Value f1995(Value o_19905, Value q2_19906, Value out10_19907) { Globals& G = *now_; if (missing(out10_19907)) out10_19907 = Value(object()); 
const Value t31823 = q2_19906; needObject(t31823); Value land2_19908 = get(t31823, NM(104), SITE(20489)); Value seed2_19909 = get(t31823, NM(516), SITE(20490)); Value s2_19910 = get(t31823, NM(103), SITE(20491)); Value t_19911 = get(t31823, NM(174), SITE(20492)); Value t31824 = get(t31823, NM(502), SITE(20493)); if (t31824.undef()) t31824 = Value(200.0); Value day17_19912 = t31824; Value t31825 = get(t31823, NM(651), SITE(20494)); if (t31825.undef()) t31825 = Value(0.87); Value lat2_19913 = t31825; Value t31826 = get(t31823, NM(547), SITE(20495)); if (t31826.undef()) t31826 = Value(30.0); Value el2_19914 = t31826; Value c2_19915 = ({ const Value t31827[] = {({ const Value t31828 = get(o_19905, NM(551), SITE(20496)); !t31828.none() ? t31828 : Value(0.0); })}; call(G.clamp4_264, undefined, t31827, uint32_t(1)); }); Value R6_19916 = ({ const Value t31829 = get(q2_19906, NM(623), SITE(20497)); truthy(t31829) ? t31829 : Value(object()); }); Value sere_19918 = f1996(TX(1801), R6_19916); double h4_19919 = Jmod((Jmod(num(t_19911), 24.0) + 24.0), 24.0); double doy_19920 = ({ double t31832 = ({ double t31831 = ({ Value t31830 = add(day17_19912, Value((num(t_19911) / 24.0))); Jmod(num(t31830), G.YEAR3_2326); }); (t31831 + G.YEAR3_2326); }); Jmod(t31832, G.YEAR3_2326); }); bool south_19921 = less(lat2_19913, Value(0.0), 0); Value T6_19922 = add(Value((num(day17_19912) * 24.0)), t_19911); Value temp_19923 = ({ const Value t31833 = get(o_19905, NM(608), SITE(20498)); !t31833.none() ? t31833 : Value(15.0); }); Value rain2_19924 = ({ const Value t31834[] = {({ const Value t31836 = ({ const Value t31835 = get(o_19905, NM(456), SITE(20499)); !t31835.none() ? t31835 : get(o_19905, NM(542), SITE(20500)); }); !t31836.none() ? t31836 : Value(0.0); })}; call(G.clamp4_264, undefined, t31834, uint32_t(1)); }); Value fit5_19925 = ({ const Value t31837 = element(G.FIT_2330, land2_19908); truthy(t31837) ? t31837 : get(G.FIT_2330, NM(816), SITE(20501)); });
double summer3_19926 = (0.5 - (0.5 * std::cos(({ double t31838 = ((doy_19920 - (south_19921 ? 202.0 : 20.0)) / G.YEAR3_2326); (t31838 * G.TAU26_2324); })))); Value warm16_19927 = ({ const Value t31839[] = {temp_19923, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31839, uint32_t(3)); }); double grow3_19928 = ({ double t31841 = (num(({ const Value t31840[] = {Value(h4_19919)}; call(G.day__2332, undefined, t31840, uint32_t(1)); })) * num(warm16_19927)); (t31841 * (1.0 - (0.2 * num(sere_19918)))); }); double late3_19929 = ({ double t31846 = ({ Value t31844 = ({ const Value t31842[] = {Value(h4_19919), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31842, uint32_t(3)); }); (num(t31844) * (1.0 - num(({ const Value t31843[] = {Value(h4_19919), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31843, uint32_t(3)); })))); }); (t31846 * num(({ const Value t31845[] = {temp_19923, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31845, uint32_t(3)); }))); }); Value sea_19930 = f1996(TX(618), R6_19916); double low__19931 = (equal(land2_19908, TX(56)) ? 0.7 : (equal(land2_19908, TX(48)) ? (0.7 - (0.45 * num(sere_19918))) : 0.0)); Value crag2_19932 = ({ const Value t31847[] = {Value(low__19931), Value(0.7), f1996(TX(1802), R6_19916)}; call(G.mix3_265, undefined, t31847, uint32_t(3)); }); Value hills6_19933 = ({ const Value t31848[] = {crag2_19932, Value(1.0), f1996(TX(594), R6_19916)}; call(G.mix3_265, undefined, t31848, uint32_t(3)); }); Value wind_19934 = ({ const Value t31849[] = {Value((num(({ const Value t31850 = get(o_19905, NM(541), SITE(20502)); !t31850.none() ? t31850 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31849, uint32_t(1)); }); double frost_19935 = (1.0 - num(({ const Value t31851[] = {temp_19923, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31851, uint32_t(3)); })));
Value own9_19936 = made(SHAPE(381), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19928))), Value(((0.22 + (1.5 * grow3_19928)) + (0.5 * num(sea_19930)))), Value((0.2 + (1.2 * grow3_19928))), Value((0.05 + ((1.3 * grow3_19928) * (0.4 + (0.6 * summer3_19926))))), Value((0.15 + ((0.8 * num(warm16_19927)) * (0.4 + (0.6 * summer3_19926))))), Value(((1.9 * late3_19929) * (((equal(land2_19908, TX(47)) || equal(land2_19908, TX(487))) || equal(land2_19908, TX(527))) ? (0.25 + (0.75 * summer3_19926)) : (summer3_19926 * summer3_19926)))), Value((1.1 - (0.3 * grow3_19928))), Value(1.0), Value((((1.1 - (0.4 * grow3_19928)) + (0.5 * num(sea_19930))) + (0.3 * frost_19935))), Value((({ double t31852 = (1.05 + (0.4 * num(sea_19930))); (t31852 + (0.3 * num(wind_19934))); }) - (0.25 * grow3_19928))), Value(({ double t31858 = (0.55 + (0.7 * ({ double t31857 = ({ Value t31855 = ({ const Value t31853[] = {Value(h4_19919), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31853, uint32_t(3)); }); (num(t31855) * (1.0 - num(({ const Value t31854[] = {Value(h4_19919), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31854, uint32_t(3)); })))); }); Jmax(t31857, num(({ const Value t31856[] = {Value(h4_19919), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31856, uint32_t(3)); }))); }))); (t31858 + (0.3 * num(sea_19930))); })), Value(((0.3 + (0.75 * grow3_19928)) + (0.25 * num(wind_19934)))), Value((0.1 + ((((0.9 * late3_19929) + (0.3 * num(wind_19934))) * (0.35 + (0.65 * summer3_19926))) * num(warm16_19927)))), Value((0.7 + (0.6 * frost_19935))), Value(({ double t31859 = (0.25 + (0.9 * num(hills6_19933))); (t31859 * (0.55 + (0.8 * num(wind_19934)))); })), Value((0.4 + (0.4 * num(wind_19934)))), Value((((({ double t31862 = (1.5 * num(({ const Value t31860[] = {Value(h4_19919), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31860, uint32_t(3)); }))); (t31862 * (1.0 - num(({ const Value t31861[] = {Value(h4_19919), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31861, uint32_t(3)); })))); }) * summer3_19926) * num(warm16_19927)) + 0.12)), Value((((0.1 + ({ double t31865 = (1.25 * num(({ const Value t31863[] = {Value(h4_19919), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31863, uint32_t(3)); }))); (t31865 * (1.0 - num(({ const Value t31864[] = {Value(h4_19919), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31864, uint32_t(3)); })))); })) * summer3_19926) * num(warm16_19927)))});
(void)({ const Value t31866 = own9_19936; const Value t31868 = get(t31866, NM(1276), SITE(20503)); const double t31869 = (num(t31868) * (1.0 - (0.6 * num(sere_19918)))); set(t31866, NM(1276), Value(t31869), SITE(20504)); t31869; });
(void)({ const Value t31870 = own9_19936; const Value t31872 = get(t31870, NM(1186), SITE(20505)); const double t31873 = (num(t31872) * (1.0 - (0.5 * num(sere_19918)))); set(t31870, NM(1186), Value(t31873), SITE(20506)); t31873; });
if (equal(land2_19908, TX(487))) {
{
(void)({ const Value t31874 = own9_19936; const Value t31876 = get(t31874, NM(1276), SITE(20507)); const double t31877 = (num(t31876) * (1.0 + (3.0 * num(sea_19930)))); set(t31874, NM(1276), Value(t31877), SITE(20508)); t31877; });
(void)({ const Value t31878 = own9_19936; const Value t31880 = get(t31878, NM(1186), SITE(20509)); const double t31881 = (num(t31880) * (1.0 + (1.5 * num(sea_19930)))); set(t31878, NM(1186), Value(t31881), SITE(20510)); t31881; });
(void)({ const Value t31882 = own9_19936; const Value t31884 = get(t31882, NM(1271), SITE(20511)); const double t31885 = (num(t31884) * (1.0 - (0.9 * num(sea_19930)))); set(t31882, NM(1271), Value(t31885), SITE(20512)); t31885; });
(void)({ const Value t31886 = own9_19936; const Value t31888 = get(t31886, NM(1269), SITE(20513)); const double t31889 = (num(t31888) * (1.0 - (0.85 * num(sea_19930)))); set(t31886, NM(1269), Value(t31889), SITE(20514)); t31889; });
}
}
Value w_19937 = ({ const Value t31891 = out10_19907; Value t31890 = get(t31891, NM(4), SITE(20515)); if (!truthy(t31890)) { t31890 = Value(object()); set(t31891, NM(4), t31890, SITE(20516)); } t31890; });
double sum5_19938 = 0.0;
{ double i_19951 = 0.0;
for (; ({ double t31893 = i_19951; less(Value(t31893), lengthOf(G.NAMES4_2328, SITE(20517)), 0); }); (i_19951 = (i_19951 + 1.0))) {
{
Value k_19952 = ({ Value t31894 = G.NAMES4_2328; element(t31894, i_19951); }); double n3_19953 = ({ double t31899 = (0.68 * num(({ const Value t31895[] = {seed2_19909, Value((3000.0 + i_19951)), Value(({ double t31896 = (num(s2_19910) / G.WAY2_2334); (t31896 + (num(T6_19922) * G.HOURS_2335)); }))}; call(G.noise_269, undefined, t31895, uint32_t(3)); }))); (t31899 + (0.42 * num(({ const Value t31897[] = {seed2_19909, Value((3040.0 + i_19951)), Value(({ double t31898 = (num(s2_19910) / (G.WAY2_2334 * 0.43)); (t31898 - ((num(T6_19922) * G.HOURS_2335) * 1.3)); }))}; call(G.noise_269, undefined, t31897, uint32_t(3)); })))); }); double v_19954 = ({ double t31904 = (({ double t31903 = ({ Value t31901 = ({ const Value t31900 = element(fit5_19925, k_19952); !t31900.none() ? t31900 : Value(1.0); }); (num(t31901) * num(element(own9_19936, k_19952))); }); (t31903 * num(add(Value(0.004), ({ const Value t31902[] = {c2_19915, get(element(G.SKIES_2327, k_19952), NM(186), SITE(20518))}; call(G.bell2_2331, undefined, t31902, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19953))); Jpow(t31904, G.SHARP2_2333); });
(void)({ const double t31905 = v_19954; put(w_19937, k_19952, Value(t31905)); t31905; });
(void)(sum5_19938 = (sum5_19938 + v_19954));
}
} }
Value a2_19939 = ({ const Value t31907 = out10_19907; Value t31906 = get(t31907, NM(60), SITE(20519)); if (!truthy(t31906)) { t31906 = Value(object()); set(t31907, NM(60), t31906, SITE(20520)); } t31906; });
for (Walk t31908(G.OF2_2329); t31908.next();) { Value k_19955 = t31908.now();
(void)({ const double t31909 = 0.0; put(a2_19939, k_19955, Value(t31909)); t31909; });
}
Value top3_19940 = TX(118); double most2_19941 = 0.0;
for (Walk t31910(G.NAMES4_2328); t31910.next();) { Value k_19956 = t31910.now();
{
double v_19957 = ({ const Value t31911 = w_19937; const Value t31912 = k_19956; const Value t31913 = element(t31911, t31912); const double t31914 = (num(t31913) / sum5_19938); put(t31911, t31912, Value(t31914)); t31914; });
if ((v_19957 > most2_19941)) {
{
(void)(most2_19941 = v_19957);
(void)(top3_19940 = k_19956);
}
}
Value e_19958 = element(G.SKIES_2327, k_19956);
for (Keys t31915(e_19958); t31915.next();) { Value m3_19959 = t31915.now();
if (!equal(m3_19959, TX(76))) {
(void)({ const Value t31916 = a2_19939; const Value t31917 = m3_19959; const Value t31918 = element(t31916, t31917); const Value t31919 = add(t31918, Value((v_19957 * num(element(e_19958, m3_19959))))); put(t31916, t31917, t31919); t31919; });
}
}
}
}
Value wet7_19942 = ({ const Value t31920[] = {rain2_19924, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31920, uint32_t(3)); }); double dry6_19943 = (1.0 - num(wet7_19942));
for (Walk t31921(G.OF2_2329); t31921.next();) { Value k_19960 = t31921.now();
(void)({ const Value t31922 = a2_19939; const Value t31923 = k_19960; const Value t31924 = element(t31922, t31923); const double t31925 = (num(t31924) * num((((equal(k_19960, TX(1118)) || equal(k_19960, TX(1804))) || equal(k_19960, TX(1805))) ? Value(1.0) : ((equal(k_19960, TX(1803)) || equal(k_19960, TX(1799))) ? ({ const Value t31926[] = {Value(1.0), Value(0.35), wet7_19942}; call(G.mix3_265, undefined, t31926, uint32_t(3)); }) : Value((dry6_19943 * num(({ const Value t31927[] = {Value(1.0), Value(0.6), wet7_19942}; call(G.mix3_265, undefined, t31927, uint32_t(3)); })))))))); put(t31922, t31923, Value(t31925)); t31925; });
}
(void)({ const double t31929 = ({ Value t31928 = get(a2_19939, NM(268), SITE(20521)); Jmax(num(t31928), (0.9 * num(wet7_19942))); }); set(a2_19939, NM(268), Value(t31929), SITE(20522)); t31929; });
(void)({ const double t31932 = ({ double t31931 = ({ Value t31930 = get(a2_19939, NM(1253), SITE(20523)); (num(t31930) * (1.0 - (0.3 * num(wet7_19942)))); }); Jmax(t31931, (0.55 * num(wet7_19942))); }); set(a2_19939, NM(1253), Value(t31932), SITE(20524)); t31932; });
(void)({ const double t31936 = ({ Value t31935 = get(a2_19939, NM(1254), SITE(20525)); Jmax(num(t31935), ({ double t31934 = (0.7 * num(wet7_19942)); (t31934 * (1.0 - num(({ const Value t31933[] = {rain2_19924, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31933, uint32_t(3)); })))); })); }); set(a2_19939, NM(1254), Value(t31936), SITE(20526)); t31936; });
if (less(get(o_19905, NM(1271), SITE(20527)), Value(0.02), 1)) {
(void)({ const double t31941 = ({ Value t31940 = get(a2_19939, NM(1280), SITE(20528)); Jmax(num(t31940), ({ double t31939 = (0.8 * num(({ const Value t31937[] = {get(o_19905, NM(1271), SITE(20529))}; call(G.clamp4_264, undefined, t31937, uint32_t(1)); }))); (t31939 * (1.0 - num(({ const Value t31938[] = {c2_19915, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31938, uint32_t(3)); })))); })); }); set(a2_19939, NM(1280), Value(t31941), SITE(20530)); t31941; });
}
(void)({ const double t31955 = ({ double t31954 = ({ Value t31949 = get(a2_19939, NM(1281), SITE(20531)); double t31950 = (0.95 * num(({ const Value t31942[] = {rain2_19924, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31942, uint32_t(3)); }))); double t31951 = (0.8 * num(({ const Value t31943[] = {({ const Value t31944 = get(o_19905, NM(1271), SITE(20532)); !t31944.none() ? t31944 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31943, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31949), t31950), t31951), ({ double t31948 = (0.7 * num(({ const Value t31945[] = {({ const Value t31946 = get(o_19905, NM(541), SITE(20533)); !t31946.none() ? t31946 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31945, uint32_t(3)); }))); (t31948 * num(({ const Value t31947[] = {c2_19915, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31947, uint32_t(3)); }))); })); }); (t31954 * (1.0 - num(({ const Value t31952[] = {({ const Value t31953 = get(o_19905, NM(564), SITE(20534)); !t31953.none() ? t31953 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31952, uint32_t(3)); })))); }); set(a2_19939, NM(1281), Value(t31955), SITE(20535)); t31955; });
Value heap5_19944 = ({ const Value t31956[] = {Value(0.35), Value(1.0), Value(({ double t31958 = (0.6 * num(sea_19930)); Jmax(Jmax(grow3_19928, t31958), (0.55 * num(({ const Value t31957[] = {c2_19915, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31957, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31956, uint32_t(3)); });
(void)({ const Value t31959 = a2_19939; const Value t31961 = get(t31959, NM(1282), SITE(20536)); const double t31962 = (num(t31961) * num(heap5_19944)); set(t31959, NM(1282), Value(t31962), SITE(20537)); t31962; });
(void)({ const Value t31963 = a2_19939; const Value t31965 = get(t31963, NM(1283), SITE(20538)); const double t31966 = (num(t31965) * num(heap5_19944)); set(t31963, NM(1283), Value(t31966), SITE(20539)); t31966; });
(void)({ const Value t31967 = a2_19939; const Value t31969 = get(t31967, NM(1284), SITE(20540)); const double t31970 = (num(t31969) * ({ Value t31972 = ({ const Value t31971[] = {el2_19914, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31971, uint32_t(3)); }); (num(t31972) * ((equal(land2_19908, TX(487)) || equal(land2_19908, TX(527))) ? 0.4 : 1.0)); })); set(t31967, NM(1284), Value(t31970), SITE(20541)); t31970; });
double calm2_19945 = (1.0 - num(({ const Value t31973[] = {({ const Value t31975 = ({ const Value t31974 = get(o_19905, NM(1000), SITE(20542)); !t31974.none() ? t31974 : get(o_19905, NM(541), SITE(20543)); }); !t31975.none() ? t31975 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31973, uint32_t(3)); }))); double dawn_19946 = ({ Value t31978 = ({ const Value t31976[] = {Value(h4_19919), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31976, uint32_t(3)); }); (num(t31978) * (1.0 - num(({ const Value t31977[] = {Value(h4_19919), Value((8.4 + (2.0 * frost_19935))), Value((10.4 + (2.2 * frost_19935)))}; call(G.ease_267, undefined, t31977, uint32_t(3)); })))); }); double eve6_19947 = ({ double t31981 = (num(({ const Value t31979[] = {Value(h4_19919), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31979, uint32_t(3)); })) * 0.4); (t31981 + ((h4_19919 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31980[] = {Value(h4_19919), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31980, uint32_t(3)); })))) : 0.0)); }); Value chance_19948 = ({ const Value t31982[] = {({ Value t31986 = ({ const Value t31983[] = {seed2_19909, Value(3090.0), Value(({ double t31984 = (num(s2_19910) / 26000.0); (t31984 + (num(T6_19922) * 0.11)); }))}; call(G.noise_269, undefined, t31983, uint32_t(3)); }); add(t31986, Value((0.25 * (1.0 - num(({ const Value t31985[] = {temp_19923, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t31985, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t31982, uint32_t(3)); }); Value damp_19949 = ({ const Value t31987[] = {Value((equal(land2_19908, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19918}; call(G.mix3_265, undefined, t31987, uint32_t(3)); });
(void)({ const Value t32009 = ({ const Value t31988[] = {Value(({ double t32008 = ({ double t32004 = ({ double t31991 = (((num(({ const Value t31989[] = {Value((dawn_19946 + eve6_19947))}; call(G.clamp4_264, undefined, t31989, uint32_t(1)); })) * calm2_19945) * num(chance_19948)) * num(damp_19949)); (t31991 * (1.0 - num(({ const Value t31990[] = {c2_19915, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t31990, uint32_t(3)); })))); }); double t32005 = (({ double t31998 = (({ double t31995 = (0.8 * num(({ const Value t31992[] = {({ const Value t31993 = get(o_19905, NM(729), SITE(20544)); !t31993.none() ? t31993 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31992, uint32_t(3)); }))); (t31995 * (1.0 - num(({ const Value t31994[] = {rain2_19924, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31994, uint32_t(3)); })))); }) * calm2_19945); (t31998 * num(({ const Value t31996[] = {({ const Value t31997[] = {seed2_19909, Value(3091.0), Value((num(s2_19910) / 15000.0))}; call(G.noise_269, undefined, t31997, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t31996, uint32_t(3)); }))); }) * num(damp_19949)); Jmax(Jmax(t32004, t32005), ({ double t32003 = (0.75 * num(({ const Value t31999[] = {({ const Value t32000 = get(o_19905, NM(1285), SITE(20545)); !t32000.none() ? t32000 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t31999, uint32_t(3)); }))); (t32003 * (1.0 - num(({ const Value t32001[] = {({ const Value t32002 = get(o_19905, NM(1285), SITE(20546)); !t32002.none() ? t32002 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t32001, uint32_t(3)); })))); })); }); (t32008 * (1.0 - num(({ const Value t32006[] = {({ const Value t32007 = get(o_19905, NM(1286), SITE(20547)); !t32007.none() ? t32007 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t32006, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t31988, uint32_t(1)); }); set(out10_19907, NM(1255), t32009, SITE(20548)); t32009; });
(void)({ const Value t32021 = ({ const Value t32010[] = {Value(({ double t32020 = ({ double t32016 = ({ double t32014 = ({ double t32012 = ((equal(land2_19908, TX(56)) ? 1.0 : (0.5 * num(({ const Value t32011[] = {Value((num(hills6_19933) * 4.0))}; call(G.clamp4_264, undefined, t32011, uint32_t(1)); })))) * calm2_19945); (t32012 * (1.0 - num(wet7_19942))); }); (t32014 * (1.0 - num(({ const Value t32013[] = {c2_19915, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t32013, uint32_t(3)); })))); }); (t32016 * num(({ const Value t32015[] = {Value(dawn_19946), Value((1.0 - (0.45 * grow3_19928))), Value(frost_19935)}; call(G.mix3_265, undefined, t32015, uint32_t(3)); }))); }); (t32020 * num(({ const Value t32017[] = {add(({ const Value t32018[] = {seed2_19909, Value(3092.0), Value(({ double t32019 = (num(s2_19910) / 40000.0); (t32019 + (num(T6_19922) * 0.05)); }))}; call(G.noise_269, undefined, t32018, uint32_t(3)); }), Value((0.5 * frost_19935))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t32017, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t32010, uint32_t(1)); }); set(out10_19907, NM(531), t32021, SITE(20549)); t32021; });
{
double ln_19961 = (std::fabs(num(lat2_19913)) / G.RAD5_2325); double week2_19962 = (south_19921 ? std::fabs((Jmod(((doy_19920 - 355.0) + 547.0), G.YEAR3_2326) - 182.0)) : std::fabs((doy_19920 - 178.0)));
(void)({ Value t32035 = get(out10_19907, NM(60), SITE(20550)); ({ const double t32034 = ({ double t32033 = ({ double t32030 = ({ double t32028 = ({ double t32026 = ({ Value t32024 = ({ const Value t32022[] = {Value(ln_19961), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t32022, uint32_t(3)); }); (num(t32024) * (1.0 - num(({ const Value t32023[] = {Value(week2_19962), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t32023, uint32_t(3)); })))); }); (t32026 * num(({ const Value t32025[] = {Value((-num(el2_19914))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t32025, uint32_t(3)); }))); }); (t32028 * (1.0 - num(({ const Value t32027[] = {Value((-num(el2_19914))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t32027, uint32_t(3)); })))); }); (t32030 * (1.0 - num(({ const Value t32029[] = {c2_19915, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t32029, uint32_t(3)); })))); }); (t32033 * num(({ const Value t32031[] = {({ const Value t32032[] = {seed2_19909, Value(3093.0), Value(((std::floor(((num(T6_19922) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t32032, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t32031, uint32_t(3)); }))); }); set(t32035, NM(1287), Value(t32034), SITE(20551)); t32034; }); });
}
(void)({ const double t32041 = ({ Value t32040 = ({ const Value t32036[] = {get(a2_19939, NM(1288), SITE(20552)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t32036, uint32_t(3)); }); (num(t32040) * num(({ const Value t32037[] = {({ const Value t32038[] = {seed2_19909, Value(3094.0), Value(({ double t32039 = (num(s2_19910) / 30000.0); (t32039 + (num(T6_19922) * 0.3)); }))}; call(G.noise_269, undefined, t32038, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t32037, uint32_t(3)); }))); }); set(out10_19907, NM(1289), Value(t32041), SITE(20553)); t32041; });
(void)({ const Value t32042 = top3_19940; set(out10_19907, NM(13), t32042, SITE(20554)); t32042; });
(void)({ const double t32043 = most2_19941; set(out10_19907, NM(3), Value(t32043), SITE(20555)); t32043; });
(void)({ const Value t32044 = c2_19915; set(out10_19907, NM(1073), t32044, SITE(20556)); t32044; });
return out10_19907;
}
// function 74909
Value w2017(const Call& c) { (void)c;   const Value z2_20178 = c.fn->held_()[0]; const Value f3_19999 = c.fn->held_()[1]; const Value dz_20000 = c.fn->held_()[2]; const Value id_20172 = c.fn->held_()[3]; const Value stay_20013 = c.fn->held_()[4]; const Value X_20174 = c.fn->held_()[5]; const Value m4_20177 = c.fn->held_()[6]; const Value carX_20006 = c.fn->held_()[7]; const Value S44_20170 = c.fn->held_()[8]; const double come_20183 = num(c.fn->held_()[9]); const Value H7_20007 = c.fn->held_()[10]; const double on14_20184 = num(c.fn->held_()[11]); const bool swift_20026 = truthy(c.fn->held_()[12]); const Value r4_20153 = c.fn->held_()[13]; const double seed2_20181 = num(c.fn->held_()[14]); const double half0_20027 = num(c.fn->held_()[15]); const Value box11_19995 = c.fn->held_()[16]; const Value right2_19996 = c.fn->held_()[17]; const Value yh_19998 = c.fn->held_()[18]; const double soon2_20019 = num(c.fn->held_()[19]); const Value here3_20004 = c.fn->held_()[20]; const double clear2_20011 = num(c.fn->held_()[21]); const Value L5_19994 = c.fn->held_()[22]; const Value K2_19992 = c.fn->held_()[23]; const Value cx_20009 = c.fn->held_()[24]; const Value rain2_20012 = c.fn->held_()[25]; Box* SPOT2_20035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20023 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20003 = c.fn->held_()[28]; const Value c2_19993 = c.fn->held_()[29];  Value q2_20202 = c[0]; Value n3_20203 = c[1]; 
if (less(element(q2_20202, 2.0), Value(0.0), 2)) {
(void)f2015(q2_20202, n3_20203, z2_20178, f3_19999, dz_20000, id_20172, stay_20013, X_20174, m4_20177, carX_20006, S44_20170, come_20183, H7_20007, on14_20184, swift_20026, r4_20153, seed2_20181, half0_20027, box11_19995, right2_19996, yh_19998, soon2_20019, here3_20004, clear2_20011, L5_19994, K2_19992, cx_20009, rain2_20012, SPOT2_20035, drawn2_20023, time_20003, c2_19993);
}
return undefined;
}
// wash4 80019
Value f2140(Value l_21115, Value q2_21116, Value c2_21068, Value K2_21066, Value R6_21067, Value PX_21069, Value css12_21072, double shown3_21082, Value parts5_21089) { Globals& G = *now_; 
Value k_21117 = f2138(Value((num(({ Value t34219 = get(q2_21116, NM(60), SITE(22050)); add(t34219, get(q2_21116, NM(129), SITE(22051))); })) / 2.0)), parts5_21089); Value C7_21118 = f2133(({ const Value t34220 = get(k_21117, NM(168), SITE(22052)); ({ const Value t34221[] = {Value(function(w2141, "", 2, {q2_21116}, 2))}; invoke(t34220, NM(16), SITE(22053), t34221, uint32_t(1)); }); }), K2_21066);
(void)({ const Value t34222 = c2_21068; invoke(t34222, NM(119), SITE(22054), nullptr, uint32_t(0)); });
for (Walk t34223(l_21115); t34223.next();) { Value e_21121 = t34223.now();
(void)({ const Value t34224[] = {K2_21066, R6_21067, get(e_21121, NM(60), SITE(22055)), get(e_21121, NM(129), SITE(22056)), get(e_21121, NM(1095), SITE(22057)), get(e_21121, NM(1096), SITE(22058))}; call(G.piece_2563, undefined, t34224, uint32_t(6)); });
}
if (({ Value t34225 = get(q2_21116, NM(1418), SITE(22059)); !equal(t34225, ({ 0.0; undefined; })); })) {
{
Value x02_21122 = ({ const Value t34226[] = {get(q2_21116, NM(124), SITE(22060)), Value(30.0)}; call(PX_21069, undefined, t34226, uint32_t(2)); }); Value x12_21123 = ({ const Value t34227[] = {get(q2_21116, NM(61), SITE(22061)), Value(30.0)}; call(PX_21069, undefined, t34227, uint32_t(2)); }); Value g_21124 = ({ const Value t34228 = c2_21068; ({ const Value t34229[] = {x02_21122, Value(0.0), x12_21123, Value(0.0)}; invoke(t34228, NM(301), SITE(22062), t34229, uint32_t(4)); }); });
(void)({ const Value t34230 = g_21124; ({ const Value t34231[] = {Value(0.0), ({ const Value t34232[] = {C7_21118, Value(((0.9 * num(get(q2_21116, NM(1418), SITE(22063)))) * shown3_21082))}; call(css12_21072, undefined, t34232, uint32_t(2)); })}; invoke(t34230, NM(45), SITE(22064), t34231, uint32_t(2)); }); });
(void)({ const Value t34233 = g_21124; ({ const Value t34234[] = {Value(1.0), ({ const Value t34235[] = {C7_21118, Value(((0.9 * num(get(q2_21116, NM(1421), SITE(22065)))) * shown3_21082))}; call(css12_21072, undefined, t34235, uint32_t(2)); })}; invoke(t34233, NM(45), SITE(22066), t34234, uint32_t(2)); }); });
(void)({ const Value t34236 = g_21124; set(c2_21068, NM(27), t34236, SITE(22067)); t34236; });
}
} else {
(void)({ const Value t34238 = ({ const Value t34237[] = {C7_21118, Value(shown3_21082)}; call(css12_21072, undefined, t34237, uint32_t(2)); }); set(c2_21068, NM(27), t34238, SITE(22068)); t34238; });
}
(void)({ const Value t34239 = c2_21068; invoke(t34239, NM(204), SITE(22069), nullptr, uint32_t(0)); });
return undefined;
}
// in1 80374
double f2209(Value q2_21451) { Globals& G = *now_; 
return (({ double t34657 = G.OURS_289; (t34657 + ({ double t34656 = G.LANE_288; (t34656 * (num(get(q2_21451, NM(126), SITE(22317))) - 0.5)); })); }) - 0.15);
}
// function 83833
Value w2365(const Call& c) { (void)c;   const Value FRONT5_22308 = c.fn->held_()[0]; const double mid6_23144 = num(c.fn->held_()[1]); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23142 = c.fn->held_()[3]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22160 = c.fn->held_()[6]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23173 = c[0]; 
return (truthy(({ const bool t38929 = less(q2_23173, Value(0.0), 3); !t38929 ? Value(t38929) : f2361(q2_23173, FRONT5_22308); })) ? f2364(q2_23173, mid6_23144, land2_22176, b_23142, PX_22194, PY_22195, world_22160, FRONT5_22308, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188) : null);
}
// pt 85159
Value f2462(double u_23899, double w__23900, Value x_23852, double K2_23895, double S44_23894, double m3_23847, Value y_23853) { 
return listed({add(x_23852, Value((((u_23899 * K2_23895) - (w__23900 * S44_23894)) * m3_23847))), Value((num(y_23853) - (((4.0 + (u_23899 * S44_23894)) + (w__23900 * K2_23895)) * m3_23847)))});
}
// dim15 86348
Value f2550(Value q2_24504, double kin6_24488, Box* tone3_22259, Value z_24484, Box* L5_22216, Value o_24483, double lit__24489, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
Value p_24505 = f2638(({ const Value t42607[] = {({ const Value t42608[] = {Value(kin6_24488), ({ Value t42612 = (less(z_24484, Value(52.0), 1) ? z_24484 : Value(0.0)); f2611(t42612, ({ const Value t42609 = L5_22216->v; ({ const Value t42610[] = {({ const Value t42611[] = {q2_24504}; call(G.hex5_2575, undefined, t42611, uint32_t(1)); })}; invoke(t42609, NM(193), SITE(26996), t42610, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); }), ({ const Value t42613[] = {q2_24504}; call(G.hex5_2575, undefined, t42613, uint32_t(1)); })}; call(G.den_351, undefined, t42608, uint32_t(3)); }), G.BLACK8_2656, Value((less(z_24484, Value(52.0), 1) ? 0.15 : (truthy(get(o_24483, NM(1590), SITE(26997))) ? 0.1 : 0.24)))}; call(G.mixc3_2577, undefined, t42607, uint32_t(3)); }), q2_24504, lit__24489);
return (truthy(({ const Value t42618 = get(o_24483, NM(470), SITE(27000)); !truthy(t42618) ? t42618 : Value(less(get(L5_22216->v, NM(65), SITE(27001)), Value(0.01), 1)); })) ? ({ const Value t42614[] = {p_24505, ({ const Value t42615[] = {({ const Value t42616[] = {q2_24504}; call(G.hex5_2575, undefined, t42616, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2103, undefined, t42615, uint32_t(2)); }), Value(({ double t42617 = (0.75 * num(get(o_24483, NM(470), SITE(26998)))); (t42617 * num(get(L5_22216->v, NM(65), SITE(26999)))); }))}; call(G.mixc3_2577, undefined, t42614, uint32_t(3)); }) : p_24505);
}
// function 86705
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G23_24607 = num(c.fn->held_()[1]);  Value i_24717 = c[0]; 
return Value(({ double t43198 = std::fabs(({ double t43197 = (num(add(j_24710->v, Value(0.5))) * G23_24607); (t43197 - num(get(i_24717, NM(103), SITE(27308)))); })); less(Value(t43198), add(get(G.STOP_1423, NM(123), SITE(27309)), Value(G23_24607)), 0); }));
}
// PX 82254
Value f2590(Value X_24789, Value z_24790, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171) { 
return add(carX_22189->v, Value(({ double t43241 = ((num(X_24789) - num(s2_22181->v)) * num(f3_22179->v)); (t43241 / num(add(z_24790, dz_22171->v))); })));
}
Value w2590(const Call& c) { (void)c; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2590(c[0], c[1], carX_22189, s2_22181, f3_22179, dz_22171)); }
// get 82304
Value w2622(const Call& c) { (void)c;   const Value q2_24848 = c.fn->held_()[0]; const Value v2_24849 = c.fn->held_()[1];   
Value w2_24850 = ({ const Value t43316 = ({ const Value t43314 = ({ const Value t43312 = ({ const Value t43310 = get(construct(global(NM(1619), SITE(27358)), nullptr, uint32_t(0)), NM(1620), SITE(27359)); ({ const Value t43311[] = {TX(2065)}; invoke(t43310, NM(20), SITE(27360), t43311, uint32_t(1)); }); }); ({ const Value t43313[] = {Value(2.0), Value(4.0)}; invoke(t43312, NM(74), SITE(27361), t43313, uint32_t(2)); }); }); ({ const Value t43315[] = {Value(function(w2623, "", 1, {}, 2))}; invoke(t43314, NM(16), SITE(27362), t43315, uint32_t(1)); }); }); ({ const Value t43317[] = {TX(2066)}; invoke(t43316, NM(17), SITE(27363), t43317, uint32_t(1)); }); });
(void)({ Value t43321 = global(NM(1617), SITE(27365)); Value t43322 = add(add(q2_24848, TX(67)), w2_24850); ({ const Value t43320 = add(({ const Value t43319 = ({ Value t43318 = global(NM(1617), SITE(27364)); element(t43318, add(add(q2_24848, TX(67)), w2_24850)); }); truthy(t43319) ? t43319 : Value(0.0); }), Value(1.0)); put(t43321, t43322, t43320); t43320; }); });
return v2_24849;
}
// function 88125
Value w2750(const Call& c) { (void)c;   const Value c2_25475 = c.fn->held_()[0];  Value p_25497 = c[0]; 
return ({ const Value t44360 = c2_25475; ({ Arr* t44361 = array(1); spread(t44361, p_25497); const Value t44361r = invoke(t44360, NM(276), SITE(28131), t44361->a, uint32_t(t44361->n)); keep(t44361); t44361r; }); });
}
// function 90521
Value w2816(const Call& c) { (void)c;     Value i_25928 = c[0]; 
return Value((!equal(get(i_25928, NM(83), SITE(28645)), TX(587)) || less(get(i_25928, NM(522), SITE(28646)), Value(90.0), 0)));
}
// function 97340
Value w2983(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27052 = num(c.fn->held_()[0]); const double b_27053 = num(c.fn->held_()[1]);  Value u_27069 = c[0]; 
return ({ const Value t47636[] = {Value(a2_27052), Value(b_27053), u_27069}; call(G.mix3_265, undefined, t47636, uint32_t(3)); });
}
// front 98106
Value w2999(const Call& c) { (void)c;   const double x_27148 = num(c.fn->held_()[0]); const double r4_27149 = num(c.fn->held_()[1]); const Value s2_27150 = c.fn->held_()[2]; const Value P15_27146 = c.fn->held_()[3]; const Value wood5_27151 = c.fn->held_()[4];   
return f2997((-0.7), 9.0, x_27148, r4_27149, s2_27150, P15_27146, wood5_27151);
}
// bank7 99760
Value f3035(Value X_27418, Value sd_27406, Value world_27404) { Globals& G = *now_; 
double bend4_27419 = (34.0 * num(({ const Value t48438[] = {sd_27406, Value(615.0), Value((num(X_27418) / 1500.0))}; call(G.noise_269, undefined, t48438, uint32_t(3)); }))); Value on14_27420 = ({ const Value t48439[] = {({ const Value t48440 = world_27404; ({ const Value t48441[] = {X_27418, Value(function(w3036, "", 1, {}, 2))}; invoke(t48440, NM(267), SITE(30588), t48441, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48439, uint32_t(3)); }); double a2_27421 = (84.0 + (bend4_27419 * 0.4));
return listed({Value(a2_27421), ({ const Value t48442[] = {Value(a2_27421), Value((330.0 + (bend4_27419 * 2.4))), on14_27420}; call(G.mix3_265, undefined, t48442, uint32_t(3)); })});
}
// function 99761
Value w3036(const Call& c) { (void)c;     Value q2_27422 = c[0]; 
return Value((truthy(get(q2_27422, NM(676), SITE(30589))) ? 1.0 : 0.0));
}
// bazaar 100739
Value f3076(Value K2_27784, Value P15_27785, Value r4_27786, Value mat5_27787, Value i_27788, Value W9_27789, Value X_27790, Value kind3_27791) { Globals& G = *now_; if (missing(kind3_27791)) kind3_27791 = TX(2178); 
const Value t49072 = K2_27784; needObject(t49072); Value L5_27792 = get(t49072, NM(207), SITE(31018)); Value w_27793 = add(W9_27789, Value(0.03)); Value u_27794 = ({ const Value t49073[] = {Value(1.0)}; call(r4_27786, undefined, t49073, uint32_t(1)); }); Value q2_27795 = ({ Value t49075 = G.STRONG_3110; element(t49075, double(i32((num(({ const Value t49074[] = {Value(2.0)}; call(r4_27786, undefined, t49074, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27796 = ({ Value t49079 = G.STRONG_3110; element(t49079, Jmod(({ double t49078 = (double(i32((num(({ const Value t49076[] = {Value(2.0)}; call(r4_27786, undefined, t49076, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t49078 + double(i32((num(({ const Value t49077[] = {Value(3.0)}; call(r4_27786, undefined, t49077, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27797 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27798 = less(get(P15_27785, NM(302), SITE(31019)), Value(4.0), 1); Value name_27800 = ({ const Value t49080[] = {({ const Value t49082 = ({ const Value t49081[] = {get(K2_27784, NM(515), SITE(31020)), X_27790, TX(2174)}; call(G.wordAt_1196, undefined, t49081, uint32_t(3)); }); truthy(t49082) ? t49082 : listed({TX(2175)}); }), i_27788}; call(G.pickOf_1198, undefined, t49080, uint32_t(2)); });
(void)({ const Value t49083 = P15_27785; ({ const Value t49084[] = {Value(0.0), Value(0.0), w_27793, Value(0.16), ({ const Value t49085[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27787, undefined, t49085, uint32_t(1)); })}; invoke(t49083, NM(488), SITE(31021), t49084, uint32_t(5)); }); });
if (less(u_27794, Value(0.4), 0)) {
{
double H7_27817 = (6.8 + (0.5 * num(({ const Value t49086[] = {Value(4.0)}; call(r4_27786, undefined, t49086, uint32_t(1)); })))); double n3_27818 = 2.0;
(void)({ const Value t49087 = P15_27785; ({ const Value t49088[] = {Value(0.0), Value(0.1), w_27793, Value(H7_27817), ({ const Value t49089[] = {q2_27795}; call(mat5_27787, undefined, t49089, uint32_t(1)); })}; invoke(t49087, NM(488), SITE(31022), t49088, uint32_t(5)); }); });
(void)({ const Value t49090 = P15_27785; ({ const Value t49091[] = {Value(0.0), Value(0.1), w_27793, Value(0.9), ({ const Value t49092[] = {q22_27796}; call(mat5_27787, undefined, t49092, uint32_t(1)); }), Value(false)}; invoke(t49090, NM(488), SITE(31023), t49091, uint32_t(6)); }); });
{ double e_27819 = 0.0;
for (; (e_27819 < n3_27818); (e_27819 = (e_27819 + 1.0))) {
(void)({ double t49094 = ((num(w_27793) * (e_27819 + 0.16)) / n3_27818); double t49095 = ((num(w_27793) / n3_27818) * 0.7); f3079(t49094, t49095, 2.4, e_27819, P15_27785, K2_27784, L5_27792, r4_27786, big4_27798, mat5_27787, q22_27796, i_27788); });
} }
(void)({ const Value t49096 = P15_27785; ({ const Value t49097[] = {Value((-0.4)), Value(3.05), add(w_27793, Value(0.8)), Value(0.28), ({ const Value t49098[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27787, undefined, t49098, uint32_t(1)); })}; invoke(t49096, NM(488), SITE(31024), t49097, uint32_t(5)); }); });
(void)({ const Value t49099 = P15_27785; ({ const Value t49100[] = {({ const Value t49101 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t49102[] = {Value(function(w3082, "", 1, {w_27793}, 2))}; invoke(t49101, NM(16), SITE(31025), t49102, uint32_t(1)); }); }), ({ const Value t49103[] = {pale2_27797}; call(mat5_27787, undefined, t49103, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27785, NM(302), SITE(31026))))))}; invoke(t49099, NM(210), SITE(31027), t49100, uint32_t(3)); }); });
(void)({ const Value t49104 = P15_27785; ({ const Value t49105[] = {Value(0.2), Value(3.42), Value((num(w_27793) - 0.4)), Value(0.92), ({ const Value t49106[] = {pale2_27797}; call(mat5_27787, undefined, t49106, uint32_t(1)); })}; invoke(t49104, NM(488), SITE(31028), t49105, uint32_t(5)); }); });
(void)({ double t49107 = (num(w_27793) / 2.0); f3078(name_27800, t49107, 3.62, 0.62, pale2_27797, (num(w_27793) * 0.9), P15_27785, K2_27784, L5_27792); });
if (big4_27798) {
(void)({ const Value t49108 = P15_27785; ({ const Value t49109[] = {({ Arr* t49110 = array(2); t49110->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27793, Value(0.3)), Value(4.5)})})); spread(t49110, ({ const Value t49111 = global(NM(122), SITE(31029)); ({ const Value t49112[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3083, "", 2, {w_27793}, 2))}; invoke(t49111, NM(123), SITE(31030), t49112, uint32_t(2)); }); })); Value{t49110}; }), ({ const Value t49113 = K2_27784; ({ const Value t49114[] = {({ const Value t49115 = L5_27792; ({ const Value t49116[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t49115, NM(193), SITE(31031), t49116, uint32_t(1)); }); }), Value(0.55)}; invoke(t49113, NM(479), SITE(31032), t49114, uint32_t(2)); }); }), Value(0.9)}; invoke(t49108, NM(210), SITE(31033), t49109, uint32_t(3)); }); });
}
{ double e_27823 = 0.0;
for (; (e_27823 < 3.0); (e_27823 = (e_27823 + 1.0))) {
{
double a2_27824 = (num(w_27793) * (0.1 + (0.3 * e_27823)));
(void)({ const Value t49118 = P15_27785; ({ const Value t49119[] = {Value(a2_27824), Value(4.75), Value(1.1), Value(1.25), ({ const Value t49120[] = {K2_27784, ({ const Value t49121[] = {Value((12.0 + e_27823))}; call(r4_27786, undefined, t49121, uint32_t(1)); })}; call(G.pane6_2846, undefined, t49120, uint32_t(2)); })}; invoke(t49118, NM(488), SITE(31034), t49119, uint32_t(5)); }); });
if (big4_27798) {
(void)({ const Value t49122 = P15_27785; ({ const Value t49123[] = {listed({listed({listed({Value((a2_27824 + 0.55)), Value(4.75)}), listed({Value((a2_27824 + 0.55)), Value(6.0)})})}), ({ const Value t49124[] = {pale2_27797}; call(mat5_27787, undefined, t49124, uint32_t(1)); }), Value(0.9)}; invoke(t49122, NM(210), SITE(31035), t49123, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49125 = P15_27785; ({ const Value t49126[] = {listed({listed({Value((-0.2)), Value(H7_27817)}), listed({Value((-0.2)), Value((H7_27817 + 0.5))}), listed({Value((num(w_27793) * 0.3)), Value((H7_27817 + 0.5))}), listed({Value((num(w_27793) * 0.35)), Value((H7_27817 + 1.1))}), listed({Value((num(w_27793) * 0.65)), Value((H7_27817 + 1.1))}), listed({Value((num(w_27793) * 0.7)), Value((H7_27817 + 0.5))}), listed({add(w_27793, Value(0.2)), Value((H7_27817 + 0.5))}), listed({add(w_27793, Value(0.2)), Value(H7_27817)})}), ({ const Value t49127[] = {q22_27796}; call(mat5_27787, undefined, t49127, uint32_t(1)); })}; invoke(t49125, NM(487), SITE(31036), t49126, uint32_t(2)); }); });
if (big4_27798) {
(void)({ const Value t49128 = P15_27785; ({ const Value t49129[] = {glue({Value((1950.0 + double(i32((num(({ const Value t49130[] = {Value(6.0)}; call(r4_27786, undefined, t49130, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27793) / 2.0)), Value((H7_27817 + 0.4)), Value(0.5), ({ const Value t49131 = K2_27784; ({ const Value t49132[] = {(f3077(q22_27796) ? G.WHITE13_3157 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t49131, NM(479), SITE(31037), t49132, uint32_t(2)); }); })}; invoke(t49128, NM(39), SITE(31038), t49129, uint32_t(5)); }); });
}
}
} else {
if (less(u_27794, Value(0.72), 0)) {
{
double H7_27825 = 4.3;
(void)({ const Value t49133 = P15_27785; ({ const Value t49134[] = {Value(0.0), Value(0.1), w_27793, Value(H7_27825), ({ const Value t49135[] = {q2_27795}; call(mat5_27787, undefined, t49135, uint32_t(1)); })}; invoke(t49133, NM(488), SITE(31039), t49134, uint32_t(5)); }); });
{ double e_27826 = 0.0;
for (; (e_27826 < 2.0); (e_27826 = (e_27826 + 1.0))) {
{
(void)({ double t49137 = ((num(w_27793) * (e_27826 + 0.16)) / 2.0); double t49138 = ((num(w_27793) / 2.0) * 0.68); f3079(t49137, t49138, 2.2, e_27826, P15_27785, K2_27784, L5_27792, r4_27786, big4_27798, mat5_27787, q22_27796, i_27788); });
}
} }
(void)({ const Value t49139 = P15_27785; ({ const Value t49140[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27793, Value(3.3)}), listed({add(w_27793, Value(0.5)), Value(2.7)})}), ({ const Value t49141[] = {({ Value t49143 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t49143, double(i32((num(({ const Value t49142[] = {Value(5.0)}; call(r4_27786, undefined, t49142, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27787, undefined, t49141, uint32_t(1)); })}; invoke(t49139, NM(487), SITE(31040), t49140, uint32_t(2)); }); });
if (big4_27798) {
(void)({ const Value t49144 = P15_27785; ({ const Value t49145[] = {({ const Value t49146 = global(NM(122), SITE(31041)); ({ const Value t49147[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3084, "", 2, {w_27793}, 2))}; invoke(t49146, NM(123), SITE(31042), t49147, uint32_t(2)); }); }), ({ const Value t49148 = K2_27784; ({ const Value t49149[] = {G.BLACK11_3158, Value(0.14)}; invoke(t49148, NM(479), SITE(31043), t49149, uint32_t(2)); }); }), Value(0.7)}; invoke(t49144, NM(210), SITE(31044), t49145, uint32_t(3)); }); });
}
(void)({ const Value t49150 = P15_27785; ({ const Value t49151[] = {({ const Value t49152 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49153[] = {Value(function(w3085, "", 1, {w_27793}, 2))}; invoke(t49152, NM(16), SITE(31045), t49153, uint32_t(1)); }); }), ({ const Value t49154[] = {mat5_27787}; call(G.S_wood_3182, undefined, t49154, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27785, NM(302), SITE(31046))))))}; invoke(t49150, NM(210), SITE(31047), t49151, uint32_t(3)); }); });
(void)({ const Value t49155 = P15_27785; ({ const Value t49156[] = {Value((-0.1)), Value(3.3), add(w_27793, Value(0.2)), Value(1.4), ({ const Value t49157[] = {q22_27796}; call(mat5_27787, undefined, t49157, uint32_t(1)); })}; invoke(t49155, NM(488), SITE(31048), t49156, uint32_t(5)); }); });
(void)({ double t49158 = (num(w_27793) / 2.0); f3078(name_27800, t49158, 3.62, 0.8, q22_27796, (num(w_27793) * 0.92), P15_27785, K2_27784, L5_27792); });
}
} else {
if (less(u_27794, Value(0.86), 0)) {
{
double H7_27830 = 3.4;
(void)({ const Value t49159 = P15_27785; ({ const Value t49160[] = {Value(0.0), Value(0.1), w_27793, Value(H7_27830), ({ const Value t49161[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27787, undefined, t49161, uint32_t(1)); })}; invoke(t49159, NM(488), SITE(31049), t49160, uint32_t(5)); }); });
(void)({ double t49162 = (num(w_27793) * 0.1); f3079(t49162, (num(w_27793) * 0.34), 2.3, 0.0, P15_27785, K2_27784, L5_27792, r4_27786, big4_27798, mat5_27787, q22_27796, i_27788); });
(void)({ double t49163 = (num(w_27793) * 0.56); f3079(t49163, (num(w_27793) * 0.34), 2.3, 1.0, P15_27785, K2_27784, L5_27792, r4_27786, big4_27798, mat5_27787, q22_27796, i_27788); });
(void)({ const Value t49164 = P15_27785; ({ const Value t49165[] = {Value((-0.2)), Value(H7_27830), add(w_27793, Value(0.4)), Value(0.3), ({ const Value t49166[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27787, undefined, t49166, uint32_t(1)); })}; invoke(t49164, NM(488), SITE(31050), t49165, uint32_t(5)); }); });
(void)({ const Value t49167 = P15_27785; ({ const Value t49168[] = {({ const Value t49169 = global(NM(122), SITE(31051)); ({ const Value t49170[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3086, "", 2, {w_27793, Value(H7_27830)}, 2))}; invoke(t49169, NM(123), SITE(31052), t49170, uint32_t(2)); }); }), ({ const Value t49171[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27787, undefined, t49171, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27785, NM(302), SITE(31053))))))}; invoke(t49167, NM(210), SITE(31054), t49168, uint32_t(3)); }); });
if (big4_27798) {
(void)({ const Value t49172 = P15_27785; ({ const Value t49173[] = {({ const Value t49174 = global(NM(122), SITE(31055)); ({ const Value t49175[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3087, "", 2, {w_27793, Value(H7_27830)}, 2))}; invoke(t49174, NM(123), SITE(31056), t49175, uint32_t(2)); }); }), ({ const Value t49176 = K2_27784; ({ const Value t49177[] = {({ const Value t49178 = L5_27792; ({ const Value t49179[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t49178, NM(193), SITE(31057), t49179, uint32_t(1)); }); }), Value(0.7)}; invoke(t49176, NM(479), SITE(31058), t49177, uint32_t(2)); }); }), Value(0.8)}; invoke(t49172, NM(210), SITE(31059), t49173, uint32_t(3)); }); });
}
{ double e_27835 = 0.0;
for (; (e_27835 < 3.0); (e_27835 = (e_27835 + 1.0))) {
(void)({ const Value t49181 = P15_27785; ({ const Value t49182[] = {Value(({ double t49183 = (num(w_27793) * 0.08); (t49183 + (e_27835 * 1.3)); })), Value((H7_27830 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27835))), ({ const Value t49184[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27787, undefined, t49184, uint32_t(1)); })}; invoke(t49181, NM(488), SITE(31060), t49182, uint32_t(5)); }); });
} }
(void)({ const Value t49185 = P15_27785; ({ const Value t49186[] = {Value((num(w_27793) * 0.2)), Value(2.7), Value((num(w_27793) * 0.6)), Value(0.6), ({ const Value t49187[] = {pale2_27797}; call(mat5_27787, undefined, t49187, uint32_t(1)); })}; invoke(t49185, NM(488), SITE(31061), t49186, uint32_t(5)); }); });
(void)({ double t49188 = (num(w_27793) / 2.0); f3078(name_27800, t49188, 2.84, 0.42, pale2_27797, (num(w_27793) * 0.56), P15_27785, K2_27784, L5_27792); });
}
} else {
{
(void)({ Value t49193 = (less(({ const Value t49189[] = {Value(7.0)}; call(r4_27786, undefined, t49189, uint32_t(1)); }), Value(0.5), 0) ? TX(2177) : TX(2176)); Value t49194 = add(X_27790, Value((num(w_27793) / 2.0))); double t49195 = (7.0 + (2.4 * num(({ const Value t49190[] = {Value(8.0)}; call(r4_27786, undefined, t49190, uint32_t(1)); })))); Value t49196 = ({ 0.0; undefined; }); f3001(K2_27784, t49193, t49194, Value(60.4), Value(t49195), i_27788, mat5_27787, t49196, ({ const Value t49191 = P15_27785; ({ const Value t49192[] = {Value(0.0)}; invoke(t49191, NM(485), SITE(31062), t49192, uint32_t(1)); }); })); });
(void)({ const Value t49197[] = {K2_27784, ({ const Value t49198[] = {K2_27784, i_27788, Value((-2.0))}; call(G.day10_3102, undefined, t49198, uint32_t(3)); }), Value(function(w3088, "", 0, {K2_27784, X_27790, i_27788}, 2))}; call(G.show_3104, undefined, t49197, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3076(const Call& c) { (void)c;  return Value(f3076(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 101816
Value w3148(const Call& c) { (void)c;   const Value c2_28299 = c.fn->held_()[0];  Value p_28334 = c[0]; Value i_28335 = c[1]; 
return ({ const Value t50258 = c2_28299; const Value t50259 = element(t50258, (truthy(i_28335) ? TX(257) : TX(258))); ({ const Value t50260[] = {element(p_28334, 0.0), Value((num(element(p_28334, 1.0)) - 1.0))}; call(t50259, t50258, t50260, uint32_t(2)); }); });
}
// ok2 101837
bool f3151(double X_28356, Value K2_28337) { 
return less(({ const Value t50298 = get(K2_28337, NM(515), SITE(31729)); ({ const Value t50299[] = {Value(X_28356), Value(function(w3152, "", 1, {}, 2))}; invoke(t50298, NM(267), SITE(31730), t50299, uint32_t(2)); }); }), Value(0.5), 1);
}
// r4 105680
Value f3251(Value e_29318, Value i_29310, Value n3_29311) { Globals& G = *now_; 
return ({ const Value t52348[] = {i_29310, e_29318, n3_29311}; call(G.hash_268, undefined, t52348, uint32_t(3)); });
}
Value w3251(const Call& c) { (void)c; const Value i_29310 = c.fn->held_()[0]; const Value n3_29311 = c.fn->held_()[1]; return Value(f3251(c[0], i_29310, n3_29311)); }
// function 105844
Value w3266(const Call& c) { (void)c;   const double X_29455 = num(c.fn->held_()[0]); const double G23_29433 = num(c.fn->held_()[1]); const Value rooms2_29436 = c.fn->held_()[2];  Value q2_29461 = c[0]; 
return Value(((equal(get(q2_29461, NM(83), SITE(32999)), TX(587)) && less(get(q2_29461, NM(522), SITE(33000)), Value(90.0), 0)) && ({ double t52713 = std::fabs(((X_29455 + (G23_29433 / 2.0)) - num(get(q2_29461, NM(103), SITE(33001))))); less(Value(t52713), add(({ const Value t52712 = element(rooms2_29436, get(q2_29461, NM(603), SITE(33002))); truthy(t52712) ? t52712 : Value(11.0); }), Value((G23_29433 / 2.0))), 0); })));
}
// clayhouse 105854
Value f3269(Value K2_29465, Value P15_29466, Value r4_29467, Value mat5_29468, Value i_29469, Value W9_29470, Value X_29471) { Globals& G = *now_; 
if (less(({ const Value t52719[] = {Value(1.0)}; call(r4_29467, undefined, t52719, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52724 = (less(({ const Value t52720[] = {Value(2.0)}; call(r4_29467, undefined, t52720, uint32_t(1)); }), Value(0.5), 0) ? TX(2229) : TX(2177)); Value t52725 = add(X_29471, Value(4.0)); double t52726 = (6.0 + (2.0 * num(({ const Value t52721[] = {Value(3.0)}; call(r4_29467, undefined, t52721, uint32_t(1)); })))); double t52727 = double(i32(num(i_29469)) & i32(15.0)); Value t52728 = ({ 0.0; undefined; }); f3001(K2_29465, t52724, t52725, Value(61.0), Value(t52726), Value(t52727), mat5_29468, t52728, ({ const Value t52722 = P15_29466; ({ const Value t52723[] = {Value(0.0)}; invoke(t52722, NM(485), SITE(33007), t52723, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29472 = (less(({ const Value t52731[] = {Value(4.0)}; call(r4_29467, undefined, t52731, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29470, Value(0.03)) : Value(({ double t52730 = (num(W9_29470) - 0.6); (t52730 - (1.4 * num(({ const Value t52729[] = {Value(4.0)}; call(r4_29467, undefined, t52729, uint32_t(1)); })))); }))); Value h4_29473 = (truthy(({ const double t52735 = double(i32(num(i_29469)) & i32(1.0)); !truthy(t52735) ? Value(t52735) : Value(less(({ const Value t52734[] = {Value(5.0)}; call(r4_29467, undefined, t52734, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52732[] = {Value(6.0)}; call(r4_29467, undefined, t52732, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52733[] = {Value(6.0)}; call(r4_29467, undefined, t52733, uint32_t(1)); })))))); Value Q6_29474 = ({ Obj* t52736 = object(3); copyInto(t52736, P15_29466); t52736->put(NM(481), Value(function(w3270, "X", 1, {P15_29466, w_29472}, 2))); t52736->put(NM(485), get(P15_29466, NM(485), SITE(33008))); Value{t52736}; });
(void)({ Q6_29474; undefined; });
if (less(({ const Value t52737[] = {Value(7.0)}; call(r4_29467, undefined, t52737, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3076(K2_29465, P15_29466, Value(function(w3271, "", 1, {r4_29467}, 2)), mat5_29468, i_29469, w_29472, X_29471, TX(2230));
return undefined;
}
}
Value q2_29475 = ({ const Value t52738[] = {K2_29465, ({ const Value t52739 = P15_29466; ({ const Value t52740[] = {Value((num(w_29472) / 2.0))}; invoke(t52739, NM(481), SITE(33009), t52740, uint32_t(1)); }); }), ({ const Value t52741 = P15_29466; ({ const Value t52742[] = {Value(0.0)}; invoke(t52741, NM(485), SITE(33010), t52742, uint32_t(1)); }); }), get(P15_29466, NM(302), SITE(33011)), get(P15_29466, NM(190), SITE(33012))}; call(G.pen5_3196, undefined, t52738, uint32_t(5)); });
(void)({ Value t52745 = ({ Value t52744 = G.MUD_3329; element(t52744, double(i32((num(({ const Value t52743[] = {Value(20.0)}; call(r4_29467, undefined, t52743, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3248(K2_29465, q2_29475, mat5_29468, r4_29467, w_29472, h4_29473, t52745, less(get(P15_29466, NM(302), SITE(33013)), Value(3.0), 1)); });
if (less(h4_29473, Value(6.0), 1)) {
{
{ double e_29478 = 0.0;
for (; (e_29478 < 4.0); (e_29478 = (e_29478 + 1.0))) {
{
(void)({ const Value t52747 = q2_29475; ({ const Value t52748[] = {listed({listed({Value(({ double t52750 = (((-num(w_29472)) / 2.0) + 0.5); (t52750 + (({ double t52749 = e_29478; (t52749 * (num(w_29472) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52752 = (((-num(w_29472)) / 2.0) + 0.6); (t52752 + (({ double t52751 = e_29478; (t52751 * (num(w_29472) - 1.4)); }) / 3.0)); })), add(h4_29473, Value(0.9))}), listed({Value(({ double t52754 = (((-num(w_29472)) / 2.0) + 0.9); (t52754 + (({ double t52753 = e_29478; (t52753 * (num(w_29472) - 1.4)); }) / 3.0)); })), add(h4_29473, Value(1.2))}), listed({Value(({ double t52756 = (((-num(w_29472)) / 2.0) + 1.0); (t52756 + (({ double t52755 = e_29478; (t52755 * (num(w_29472) - 1.4)); }) / 3.0)); })), add(h4_29473, Value(0.9))}), listed({Value(({ double t52758 = (((-num(w_29472)) / 2.0) + 1.1); (t52758 + (({ double t52757 = e_29478; (t52757 * (num(w_29472) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52759[] = {({ const Value t52762 = ({ Value t52761 = G.MUD_3329; element(t52761, double(i32((num(({ const Value t52760[] = {Value(20.0)}; call(r4_29467, undefined, t52760, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52763[] = {Value(function(w3272, "", 1, {}, 2))}; invoke(t52762, NM(16), SITE(33014), t52763, uint32_t(1)); }); })}; call(mat5_29468, undefined, t52759, uint32_t(1)); }), Value(less(get(P15_29466, NM(302), SITE(33015)), Value(3.0), 1))}; invoke(t52747, NM(487), SITE(33016), t52748, uint32_t(3)); }); });
{ double k_29480 = 0.0;
for (; (k_29480 < 2.0); (k_29480 = (k_29480 + 1.0))) {
(void)({ const Value t52765 = q2_29475; ({ const Value t52766[] = {listed({listed({listed({Value(({ double t52768 = (((-num(w_29472)) / 2.0) + 0.5); (t52768 + (({ double t52767 = e_29478; (t52767 * (num(w_29472) - 1.4)); }) / 3.0)); })), Value((num(h4_29473) * (0.5 + (0.3 * k_29480))))}), listed({Value(({ double t52770 = (((-num(w_29472)) / 2.0) + 1.5); (t52770 + (({ double t52769 = e_29478; (t52769 * (num(w_29472) - 1.4)); }) / 3.0)); })), Value((num(h4_29473) * (0.5 + (0.3 * k_29480))))})})}), ({ const Value t52771[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29468, undefined, t52771, uint32_t(1)); }), Value(1.3)}; invoke(t52765, NM(210), SITE(33017), t52766, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3269(const Call& c) { (void)c;  return Value(f3269(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// blanketman 106587
Value f3277(Value K2_29503, Value X_29504, Value z_29505, Value i_29506, Value dir_29507, Value walk6_29508) { Globals& G = *now_; if (missing(dir_29507)) dir_29507 = Value(1.0); 
(void)({ const Value t52819 = K2_29503; ({ const Value t52820[] = {X_29504, z_29505, ({ Obj* t52821 = object(3); copyInto(t52821, ({ const Value t52822 = K2_29503; ({ const Value t52823[] = {i_29506}; invoke(t52822, NM(578), SITE(33058), t52823, uint32_t(1)); }); })); t52821->put(NM(370), dir_29507); t52821->put(NM(784), walk6_29508); Value{t52821}; })}; invoke(t52819, NM(579), SITE(33059), t52820, uint32_t(3)); }); });
Value q2_29509 = ({ Value t52824 = G.WOOL_3339; element(t52824, Jmod(double(i32(num(i_29506)) & i32(255.0)), 5.0)); }); Value P15_29510 = ({ const Value t52825[] = {K2_29503, X_29504, z_29505, dir_29507, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29509}; call(G.cloth_3337, undefined, t52825, uint32_t(6)); });
if (less(get(P15_29510, NM(302), SITE(33060)), Value(4.0), 1)) {
(void)({ const Value t52826 = P15_29510; ({ const Value t52827[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52828 = K2_29503; ({ const Value t52829[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52828, NM(479), SITE(33061), t52829, uint32_t(2)); }); }), Value(1.0)}; invoke(t52826, NM(210), SITE(33062), t52827, uint32_t(3)); }); });
}
(void)({ const Value t52830[] = {K2_29503, P15_29510, Value(0.02), Value(1.7)}; call(G.strawhat_3338, undefined, t52830, uint32_t(4)); });
return undefined;
}
// shoals 109727
Value f3282(Value K2_29545) { Globals& G = *now_; 
const Value t52966 = K2_29545; needObject(t52966); Value c2_29546 = get(t52966, NM(186), SITE(33118)); Value css12_29547 = get(t52966, NM(479), SITE(33119)); Value mixc18_29548 = get(t52966, NM(480), SITE(33120)); Value L5_29549 = get(t52966, NM(207), SITE(33121)); Value PX_29550 = get(t52966, NM(523), SITE(33122)); Value PY_29551 = get(t52966, NM(524), SITE(33123)); Value f3_29552 = get(t52966, NM(116), SITE(33124)); Value dz_29553 = get(t52966, NM(517), SITE(33125)); Value box11_29554 = get(t52966, NM(488), SITE(33126)); Value right2_29555 = get(t52966, NM(526), SITE(33127)); Value sd_29556 = get(get(K2_29545, NM(515), SITE(33128)), NM(516), SITE(33129));
if (less(get(L5_29549, NM(502), SITE(33130)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29557 = ({ const Value t52967[] = {({ const Value t52968 = L5_29549; ({ const Value t52969[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52968, NM(193), SITE(33131), t52969, uint32_t(1)); }); }), get(L5_29549, NM(506), SITE(33132)), Value(0.25)}; call(mixc18_29548, undefined, t52967, uint32_t(3)); }); Value dark5_29558 = ({ const Value t52970[] = {({ const Value t52971 = L5_29549; ({ const Value t52972[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52971, NM(193), SITE(33133), t52972, uint32_t(1)); }); }), get(L5_29549, NM(104), SITE(33134)), Value(0.2)}; call(mixc18_29548, undefined, t52970, uint32_t(3)); });
{ Box* e_29559 = box(Value(0.0));
for (bool t52973 = false;; t52973 = true) { if (t52973) { e_29559 = box(e_29559->v); (e_29559->v = Value((num(e_29559->v) + 1.0)));
 } if (!less(e_29559->v, Value(7.0), 0)) break;
{
double z_29560 = (150.0 * Jpow(1.42, num(e_29559->v))); double G23_29561 = (z_29560 * 0.95); double m3_29562 = (num(f3_29552) / num(add(Value(z_29560), dz_29553))); Value y_29563 = ({ const Value t52974[] = {Value(0.0), Value(z_29560)}; call(PY_29551, undefined, t52974, uint32_t(2)); });
if ((less(y_29563, get(K2_29545, NM(521), SITE(33135)), 1) || less(y_29563, add(get(K2_29545, NM(867), SITE(33136)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29564 = box(Value(std::floor((((({ Value t52977 = get(box11_29554, NM(7), SITE(33137)); (num(t52977) - num(({ const Value t52976[] = {Value(0.0), Value(z_29560)}; call(PX_29550, undefined, t52976, uint32_t(2)); }))); }) / m3_29562) - G23_29561) / G23_29561))));
for (bool t52975 = false;; t52975 = true) { if (t52975) { i_29564 = box(i_29564->v); (i_29564->v = Value((num(i_29564->v) + 1.0)));
 } if (!({ Value t52979 = i_29564->v; less(t52979, Value(((((num(right2_29555) - num(({ const Value t52978[] = {Value(0.0), Value(z_29560)}; call(PX_29550, undefined, t52978, uint32_t(2)); }))) / m3_29562) + G23_29561) / G23_29561)), 2); })) break;
{

if (less(f3283(0.0, sd_29556, e_29559, i_29564), Value(0.62), 1)) {
continue;
}
double X_29566 = (num(({ Value t52980 = i_29564->v; add(t52980, f3283(1.0, sd_29556, e_29559, i_29564)); })) * G23_29561); double a2_29567 = ({ double t52984 = ({ double t52983 = ({ Value t52981 = get(L5_29549, NM(502), SITE(33138)); (num(t52981) * (less(f3283(2.0, sd_29556, e_29559, i_29564), Value(0.55), 0) ? 0.3 : 0.26)); }); (t52983 * num(({ const Value t52982[] = {K2_29545, Value(X_29566), TX(618)}; call(G.share5_3467, undefined, t52982, uint32_t(3)); }))); }); (t52984 * (1.0 - (0.5 * num(get(get(K2_29545, NM(504), SITE(33139)), NM(551), SITE(33140)))))); });
if ((a2_29567 < 0.02)) {
continue;
}
Value x_29568 = ({ const Value t52985[] = {Value(X_29566), Value(z_29560)}; call(PX_29550, undefined, t52985, uint32_t(2)); }); double w_29569 = ((G23_29561 * m3_29562) * (0.3 + (0.4 * num(f3283(3.0, sd_29556, e_29559, i_29564))))); double h4_29570 = Jmax(1.0, ({ double t52987 = (num(({ const Value t52986[] = {Value(0.0), Value((z_29560 * 0.86))}; call(PY_29551, undefined, t52986, uint32_t(2)); })) - num(y_29563)); (t52987 * (0.5 + (0.7 * num(f3283(4.0, sd_29556, e_29559, i_29564))))); }));
(void)({ const Value t52989 = ({ const Value t52988[] = {(less(f3283(2.0, sd_29556, e_29559, i_29564), Value(0.55), 0) ? pale2_29557 : dark5_29558), Value(a2_29567)}; call(css12_29547, undefined, t52988, uint32_t(2)); }); set(c2_29546, NM(27), t52989, SITE(33141)); t52989; });
(void)({ const Value t52990 = c2_29546; invoke(t52990, NM(119), SITE(33142), nullptr, uint32_t(0)); });
(void)({ const Value t52991 = c2_29546; ({ const Value t52992[] = {x_29568, y_29563, Value(w_29569), Value(h4_29570), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t52991, NM(324), SITE(33143), t52992, uint32_t(7)); }); });
(void)({ const Value t52993 = c2_29546; ({ const Value t52994[] = {add(x_29568, Value((w_29569 * (0.5 - num(f3283(5.0, sd_29556, e_29559, i_29564)))))), add(y_29563, Value((h4_29570 * 0.5))), Value((w_29569 * 0.7)), Value((h4_29570 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t52993, NM(324), SITE(33144), t52994, uint32_t(7)); }); });
(void)({ const Value t52995 = c2_29546; invoke(t52995, NM(204), SITE(33145), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 110894
Value w3306(const Call& c) { (void)c;   const Value c2_29897 = c.fn->held_()[0]; const Value P15_29889 = c.fn->held_()[1]; const Value a2_29890 = c.fn->held_()[2]; const Value h4_29891 = c.fn->held_()[3];  const Value t53561 = listOf(c[0]); Value x_29899 = element(t53561, 0.0); Value y_29900 = element(t53561, 1.0); Value i_29901 = c[1]; 
return ({ const Value t53562 = c2_29897; const Value t53563 = element(t53562, (truthy(i_29901) ? TX(257) : TX(258))); ({ const Value t53564[] = {({ const Value t53565 = P15_29889; ({ const Value t53566[] = {add(a2_29890, Value((num(x_29899) * num(h4_29891))))}; invoke(t53565, NM(481), SITE(33549), t53566, uint32_t(1)); }); }), ({ const Value t53567 = P15_29889; ({ const Value t53568[] = {Value((num(y_29900) * num(h4_29891)))}; invoke(t53567, NM(485), SITE(33550), t53568, uint32_t(1)); }); })}; call(t53563, t53562, t53564, uint32_t(2)); }); });
}
// function 111696
Value w3332(const Call& c) { (void)c;     Value x_30077 = c[0]; 
return listed({listed({x_30077, Value(0.0)}), listed({x_30077, Value(0.8)})});
}
// function 111725
Value w3338(const Call& c) { (void)c;   const Value G23_30064 = c.fn->held_()[0];  Value __30092 = c[0]; Value e_30093 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_30093) * (num(G23_30064) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_30093) * (num(G23_30064) - 0.2)) / 24.0))), Value(0.95)})});
}
// rooster 112461
Value f3371(Value P15_30461, Value mat5_30462, Value a2_30463, double h4_30464, Value i_30465) { Globals& G = *now_; 
double k_30466 = (h4_30464 / 1.9); Value q2_30467 = ({ Value t54861 = G.LOUD_3540; element(t54861, Jmod(double(i32(num(i_30465)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54862 = P15_30461; ({ const Value t54863[] = {Value((num(a2_30463) - (0.4 * k_30466))), Value(0.0), Value((0.8 * k_30466)), Value((0.25 * k_30466)), ({ const Value t54864[] = {G.CREAM5_3505}; call(mat5_30462, undefined, t54864, uint32_t(1)); })}; invoke(t54862, NM(488), SITE(34161), t54863, uint32_t(5)); }); });
(void)({ const Value t54865 = P15_30461; ({ const Value t54866[] = {listed({listed({f3372((-0.1), 0.25, a2_30463, k_30466), f3372((-0.05), 0.7, a2_30463, k_30466)}), listed({f3372(0.12, 0.25, a2_30463, k_30466), f3372(0.05, 0.7, a2_30463, k_30466)})}), ({ const Value t54867[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30462, undefined, t54867, uint32_t(1)); }), Value(1.6)}; invoke(t54865, NM(210), SITE(34162), t54866, uint32_t(3)); }); });
(void)({ const Value t54868 = P15_30461; ({ const Value t54869[] = {listed({f3372(0.3, 1.25, a2_30463, k_30466), f3372(0.1, 0.6, a2_30463, k_30466), ({ Arr* t54870 = array(2); spread(t54870, f3372((-0.4), 0.55, a2_30463, k_30466)); spread(t54870, f3372((-0.45), 1.0, a2_30463, k_30466)); Value{t54870}; }), ({ Arr* t54871 = array(2); spread(t54871, f3372((-0.9), 1.1, a2_30463, k_30466)); spread(t54871, f3372((-0.8), 1.7, a2_30463, k_30466)); Value{t54871}; }), ({ Arr* t54872 = array(2); spread(t54872, f3372((-0.4), 1.5, a2_30463, k_30466)); spread(t54872, f3372((-0.3), 1.15, a2_30463, k_30466)); Value{t54872}; }), ({ Arr* t54873 = array(2); spread(t54873, f3372(0.0, 1.1, a2_30463, k_30466)); spread(t54873, f3372(0.1, 1.65, a2_30463, k_30466)); Value{t54873}; }), f3372(0.4, 1.7, a2_30463, k_30466)}), ({ const Value t54874[] = {q2_30467}; call(mat5_30462, undefined, t54874, uint32_t(1)); })}; invoke(t54868, NM(722), SITE(34163), t54869, uint32_t(2)); }); });
(void)({ const Value t54875 = P15_30461; ({ const Value t54876[] = {add(a2_30463, Value((0.24 * k_30466))), Value((1.68 * k_30466)), Value((0.17 * k_30466)), ({ const Value t54877[] = {q2_30467}; call(mat5_30462, undefined, t54877, uint32_t(1)); })}; invoke(t54875, NM(349), SITE(34164), t54876, uint32_t(4)); }); });
(void)({ const Value t54878 = P15_30461; ({ const Value t54879[] = {listed({f3372(0.12, 1.82, a2_30463, k_30466), f3372(0.16, 2.0, a2_30463, k_30466), f3372(0.24, 1.86, a2_30463, k_30466), f3372(0.32, 2.0, a2_30463, k_30466), f3372(0.38, 1.8, a2_30463, k_30466)}), ({ const Value t54880[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30462, undefined, t54880, uint32_t(1)); })}; invoke(t54878, NM(487), SITE(34165), t54879, uint32_t(2)); }); });
(void)({ const Value t54881 = P15_30461; ({ const Value t54882[] = {listed({f3372(0.38, 1.72, a2_30463, k_30466), f3372(0.56, 1.64, a2_30463, k_30466), f3372(0.38, 1.6, a2_30463, k_30466)}), ({ const Value t54883[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30462, undefined, t54883, uint32_t(1)); })}; invoke(t54881, NM(487), SITE(34166), t54882, uint32_t(2)); }); });
return undefined;
}
// fronts12 112515
Value f3377(Value K2_30514) { Globals& G = *now_; 
Value t_30515 = ({ const Value t54970 = get(K2_30514, NM(450), SITE(34218)); ({ const Value t54971[] = {Value(function(w3378, "", 1, {K2_30514}, 2))}; invoke(t54970, NM(208), SITE(34219), t54971, uint32_t(1)); }); }); Value look7_30516 = ({ const Value t54975 = t_30515; !truthy(t54975) ? t54975 : get(get(({ const Value t54972 = get(K2_30514, NM(515), SITE(34220)); ({ const Value t54973[] = {Value((num(({ Value t54974 = get(t_30515, NM(103), SITE(34221)); add(t54974, get(t_30515, NM(101), SITE(34222))); })) / 2.0))}; invoke(t54972, NM(455), SITE(34223), t54973, uint32_t(1)); }); }), NM(329), SITE(34224)), NM(256), SITE(34225)); });
if (equal(look7_30516, TX(2274))) {
{
(void)f3264(K2_30514, 24.0, G.bayblock_7790, 0.95, G.ROOM8_3543);
(void)f3373(K2_30514, t_30515);
}
} else {
if (equal(look7_30516, TX(2275))) {
(void)f3264(K2_30514, 9.4, G.spanishhouse_7791, 0.95, G.ROOM8_3543);
} else {
if (equal(look7_30516, TX(2276))) {
(void)f3264(K2_30514, 9.0, G.callehouse_7792, 0.95, G.ROOM8_3543);
} else {
(void)({ const Value t54976 = G.view6_3492; ({ const Value t54977[] = {K2_30514}; invoke(t54976, NM(1491), SITE(34226), t54977, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3377(const Call& c) { (void)c;  return Value(f3377(c[0])); }
// stepLocks 115410
Value f3394(Value w_30668, Value dt_30669, Value me_30670, Value cars6_30671) { Globals& G = *now_; if (missing(cars6_30671)) cars6_30671 = Value(array()); 
Box* A3_30672 = box(({ const Value t55397 = G.all3_3616; ({ const Value t55398[] = {w_30668}; invoke(t55397, NM(75), SITE(34468), t55398, uint32_t(1)); }); }));
if (!truthy(A3_30672->v)) {
(void)({ const Value t55399 = G.all3_3616; ({ const Value t55400[] = {w_30668, (A3_30672->v = made(SHAPE(544), {construct(global(NM(653), SITE(34469)), nullptr, uint32_t(0)), get(me_30670, NM(103), SITE(34470)), get(me_30670, NM(296), SITE(34471)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55399, NM(76), SITE(34472), t55400, uint32_t(2)); }); });
}
bool jump_30673 = ({ double t55402 = std::fabs(({ Value t55401 = get(me_30670, NM(103), SITE(34473)); (num(t55401) - num(get(A3_30672->v, NM(103), SITE(34474)))); })); (t55402 > (30.0 + (std::fabs(num(get(me_30670, NM(296), SITE(34475)))) * 0.6))); });
if (less(dt_30669, Value(0.0), 1)) {
(void)({ Value t55407 = A3_30672->v; ({ const Value t55406 = (jump_30673 ? Value(0.0) : ({ const Value t55403[] = {get(A3_30672->v, NM(60), SITE(34476)), ({ const Value t55404[] = {Value((({ Value t55405 = get(me_30670, NM(296), SITE(34477)); (num(t55405) - num(get(A3_30672->v, NM(296), SITE(34478)))); }) / num(dt_30669))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55404, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30669) * 12.0)))}; call(G.mix3_265, undefined, t55403, uint32_t(3)); })); set(t55407, NM(60), t55406, SITE(34479)); t55406; }); });
}
(void)({ Value t55409 = A3_30672->v; ({ const Value t55408 = get(me_30670, NM(103), SITE(34480)); set(t55409, NM(103), t55408, SITE(34481)); t55408; }); });
(void)({ Value t55411 = A3_30672->v; ({ const Value t55410 = get(me_30670, NM(296), SITE(34482)); set(t55411, NM(296), t55410, SITE(34483)); t55410; }); });
(void)({ const Value t55412 = A3_30672->v; const Value t55414 = get(t55412, NM(174), SITE(34484)); const Value t55415 = add(t55414, dt_30669); set(t55412, NM(174), t55415, SITE(34485)); t55415; });
if (less(get(me_30670, NM(296), SITE(34486)), Value(0.25), 1)) {
(void)({ const double t55416 = 1.0; set(A3_30672->v, NM(370), Value(t55416), SITE(34487)); t55416; });
} else {
if (less(get(me_30670, NM(296), SITE(34488)), Value((-0.25)), 0)) {
(void)({ const double t55417 = (-1.0); set(A3_30672->v, NM(370), Value(t55417), SITE(34489)); t55417; });
}
}
Value near14_30674 = ({ const Value t55418[] = {w_30668, Value((num(get(me_30670, NM(103), SITE(34490))) - 1300.0)), add(get(me_30670, NM(103), SITE(34491)), Value(1300.0))}; call(G.locksNear_3612, undefined, t55418, uint32_t(3)); }); Value shut3_30675 = Value(array());
for (Walk t55419(({ const Value t55420 = get(A3_30672->v, NM(857), SITE(34492)); invoke(t55420, NM(112), SITE(34493), nullptr, uint32_t(0)); })); t55419.next();) { Value id_30676 = t55419.now();
if (!truthy(({ const Value t55421 = near14_30674; ({ const Value t55422[] = {Value(function(w3395, "", 1, {id_30676}, 2))}; invoke(t55421, NM(73), SITE(34494), t55422, uint32_t(1)); }); }))) {
(void)({ const Value t55423 = get(A3_30672->v, NM(857), SITE(34495)); ({ const Value t55424[] = {id_30676}; invoke(t55423, NM(115), SITE(34496), t55424, uint32_t(1)); }); });
}
}
for (Walk t55425(near14_30674); t55425.next();) { Value q2_30678 = t55425.now();
{
Box* S44_30679 = box(({ const Value t55426 = get(A3_30672->v, NM(857), SITE(34497)); ({ const Value t55427[] = {get(q2_30678, NM(80), SITE(34498))}; invoke(t55426, NM(75), SITE(34499), t55427, uint32_t(1)); }); })); bool settle5_30680 = jump_30673;
if (!truthy(S44_30679->v)) {
{
(void)({ const Value t55428 = get(A3_30672->v, NM(857), SITE(34500)); ({ const Value t55429[] = {get(q2_30678, NM(80), SITE(34501)), (S44_30679->v = ({ const Value t55430[] = {q2_30678}; call(G.fresh2_3617, undefined, t55430, uint32_t(1)); }))}; invoke(t55428, NM(76), SITE(34502), t55429, uint32_t(2)); }); });
(void)(settle5_30680 = true);
}
}
Value n3_30681 = lengthOf(get(q2_30678, NM(1718), SITE(34503)), SITE(34504)); Value eager_30682 = ({ const Value t55432 = ({ const Value t55431[] = {n3_30681}; construct(global(NM(205), SITE(34505)), t55431, uint32_t(1)); }); ({ const Value t55433[] = {Value(99.0)}; invoke(t55432, NM(204), SITE(34506), t55433, uint32_t(1)); }); }); Value mine7_30683 = ({ const Value t55434[] = {n3_30681}; construct(global(NM(77), SITE(34507)), t55434, uint32_t(1)); }); Value held6_30684 = ({ const Value t55435[] = {n3_30681}; construct(global(NM(77), SITE(34508)), t55435, uint32_t(1)); }); Value asks_30685 = Value(array()); Value under13_30686 = ({ const Value t55436 = global(NM(122), SITE(34509)); ({ const Value t55437[] = {made(SHAPE(6), {n3_30681}), Value(function(w3396, "", 0, {}, 2))}; invoke(t55436, NM(123), SITE(34510), t55437, uint32_t(2)); }); });

if ((({ Value t55438 = get(me_30670, NM(103), SITE(34511)); less(t55438, Value((num(get(q2_30678, NM(60), SITE(34512))) - 600.0)), 1); }) && ({ Value t55439 = get(me_30670, NM(103), SITE(34513)); less(t55439, add(get(q2_30678, NM(129), SITE(34514)), Value(600.0)), 0); }))) {
(void)({ Value t55440 = get(me_30670, NM(103), SITE(34515)); Value t55441 = get(me_30670, NM(296), SITE(34516)); f3399(t55440, t55441, get(me_30670, NM(85), SITE(34517)), true, undefined, A3_30672, n3_30681, q2_30678, S44_30679, held6_30684, eager_30682, mine7_30683, under13_30686, asks_30685); });
}
Value there2_30689 = ({ const Value t55442 = cars6_30671; ({ const Value t55443[] = {Value(function(w3400, "", 1, {q2_30678}, 2))}; invoke(t55442, NM(70), SITE(34518), t55443, uint32_t(1)); }); });
for (Walk t55444(there2_30689); t55444.next();) { Value o_30732 = t55444.now();
{
if (less(get(o_30732, NM(1245), SITE(34519)), Value(0.3), 0)) {
{ double k_30733 = 0.0;
for (; less(Value(k_30733), n3_30681, 0); (k_30733 = (k_30733 + 1.0))) {
{
double x_30734 = ({ double t55449 = ({ double t55448 = ({ Value t55447 = ({ Value t55446 = get(q2_30678, NM(1718), SITE(34520)); element(t55446, k_30733); }); (num(t55447) - num(get(o_30732, NM(103), SITE(34521)))); }); (t55448 * num(get(o_30732, NM(370), SITE(34522)))); }); (t55449 - (num(get(o_30732, NM(85), SITE(34523))) / 2.0)); });
if ((((x_30734 > 0.0) && (x_30734 < 140.0)) && less(({ Value t55450 = get(S44_30679->v, NM(171), SITE(34524)); element(t55450, k_30733); }), Value(0.5), 0))) {
(void)({ const double t55451 = Jmin(num(get(o_30732, NM(296), SITE(34525))), std::sqrt((3.0 * Jmax(0.0, (x_30734 - 8.0))))); set(o_30732, NM(296), Value(t55451), SITE(34526)); t55451; });
}
}
} }
}
(void)({ Value t55453 = get(o_30732, NM(103), SITE(34527)); double t55454 = ({ Value t55452 = get(o_30732, NM(296), SITE(34528)); (num(t55452) * num(get(o_30732, NM(370), SITE(34529)))); }); f3399(t55453, Value(t55454), get(o_30732, NM(85), SITE(34530)), false, o_30732, A3_30672, n3_30681, q2_30678, S44_30679, held6_30684, eager_30682, mine7_30683, under13_30686, asks_30685); });
}
}
Box* tail4_30690 = box(Value(0.0));
if (less(get(me_30670, NM(296), SITE(34531)), Value((-0.3)), 0)) {
for (Walk t55455(({ const Value t55458 = ({ const Value t55456 = there2_30689; ({ const Value t55457[] = {Value(function(w3401, "", 1, {me_30670}, 2))}; invoke(t55456, NM(70), SITE(34532), t55457, uint32_t(1)); }); }); ({ const Value t55459[] = {Value(function(w3402, "", 2, {}, 2))}; invoke(t55458, NM(78), SITE(34533), t55459, uint32_t(1)); }); })); t55455.next();) { Value o_30738 = t55455.now();
{
double x_30739 = ({ Value t55460 = get(me_30670, NM(103), SITE(34534)); (num(t55460) - num(get(o_30738, NM(103), SITE(34535)))); });
if (({ double t55462 = (x_30739 - (num(get(o_30738, NM(85), SITE(34536))) / 2.0)); less(Value(t55462), add(({ const Value t55461 = tail4_30690->v; truthy(t55461) ? t55461 : Value((num(get(me_30670, NM(85), SITE(34537))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30690->v = Value(({ Value t55463 = tail4_30690->v; Jmax(num(t55463), (x_30739 + (num(get(o_30738, NM(85), SITE(34538))) / 2.0))); })));
}
}
}
if (truthy(tail4_30690->v)) {
(void)({ Value t55467 = ({ Value t55465 = get(me_30670, NM(103), SITE(34539)); add(t55465, Value((({ double t55464 = (num(get(me_30670, NM(85), SITE(34540))) / 2.0); (t55464 - num(tail4_30690->v)); }) / 2.0))); }); Value t55468 = get(me_30670, NM(296), SITE(34541)); f3399(t55467, t55468, ({ Value t55466 = tail4_30690->v; add(t55466, Value((num(get(me_30670, NM(85), SITE(34542))) / 2.0))); }), true, undefined, A3_30672, n3_30681, q2_30678, S44_30679, held6_30684, eager_30682, mine7_30683, under13_30686, asks_30685); });
}
double u_30691 = std::fabs(num(get(me_30670, NM(296), SITE(34543)))); bool close3_30692 = (({ Value t55469 = get(me_30670, NM(103), SITE(34544)); less(t55469, Value(((num(get(q2_30678, NM(60), SITE(34545))) - 60.0) - (u_30691 * 7.0))), 1); }) && ({ Value t55470 = get(me_30670, NM(103), SITE(34546)); less(t55470, add(add(get(q2_30678, NM(129), SITE(34547)), Value(60.0)), Value((u_30691 * 7.0))), 0); })); bool idle5_30693 = (((u_30691 < 0.7) && ({ Value t55471 = get(me_30670, NM(103), SITE(34548)); less(t55471, get(q2_30678, NM(60), SITE(34549)), 1); })) && ({ Value t55472 = get(me_30670, NM(103), SITE(34550)); less(t55472, get(q2_30678, NM(129), SITE(34551)), 0); })); Value open11_30695 = ({ const Value t55473[] = {n3_30681}; construct(global(NM(77), SITE(34552)), t55473, uint32_t(1)); });
double given3_30696 = 0.0;
{ double k_30742 = 0.0;
for (; less(Value(k_30742), n3_30681, 0); (k_30742 = (k_30742 + 1.0))) {
{
Value g_30743 = ({ Value t55475 = get(S44_30679->v, NM(1720), SITE(34553)); element(t55475, k_30742); });
for (Walk t55476(g_30743); t55476.next();) { Value o_30744 = t55476.now();
{
double x_30745 = ({ double t55479 = ({ Value t55478 = ({ Value t55477 = get(q2_30678, NM(1718), SITE(34554)); element(t55477, k_30742); }); (num(t55478) - num(get(o_30744, NM(103), SITE(34555)))); }); (t55479 * num(get(o_30744, NM(370), SITE(34556)))); });
if ((((x_30745 < (((-num(get(o_30744, NM(85), SITE(34557)))) / 2.0) - 2.0)) || !truthy(({ const Value t55480 = there2_30689; ({ const Value t55481[] = {o_30744}; invoke(t55480, NM(443), SITE(34558), t55481, uint32_t(1)); }); }))) || (less(get(o_30744, NM(296), SITE(34559)), Value(0.2), 0) && (x_30745 > 26.0)))) {
(void)({ const Value t55482 = g_30743; ({ const Value t55483[] = {o_30744}; invoke(t55482, NM(115), SITE(34560), t55483, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30743, NM(111), SITE(34561)))) {
(given3_30696 = (given3_30696 + 1.0));
}
if (truthy(({ const Value t55486 = ({ const Value t55485 = ({ const Value t55484 = element(mine7_30683, k_30742); !truthy(t55484) ? t55484 : Value(less(element(eager_30682, k_30742), Value(98.0), 0)); }); truthy(t55485) ? t55485 : element(held6_30684, k_30742); }); truthy(t55486) ? t55486 : get(g_30743, NM(111), SITE(34562)); }))) {
(void)({ const double t55487 = 1.0; put(open11_30695, Value(k_30742), Value(t55487)); t55487; });
} else {
if ((less(({ Value t55488 = get(S44_30679->v, NM(171), SITE(34563)); element(t55488, k_30742); }), Value(0.0), 1) || less(({ Value t55489 = get(S44_30679->v, NM(296), SITE(34564)); element(t55489, k_30742); }), Value(0.0), 1))) {
(void)({ const double t55490 = 2.0; put(open11_30695, Value(k_30742), Value(t55490)); t55490; });
}
}
}
} }
Value W9_30697 = get(S44_30679->v, NM(1721), SITE(34565)); Value now4_30698 = get(A3_30672->v, NM(174), SITE(34566));
for (Walk t55491(({ const Value t55492 = W9_30697; invoke(t55492, NM(112), SITE(34567), nullptr, uint32_t(0)); })); t55491.next();) { Value o_30747 = t55491.now();
if (!truthy(({ const Value t55493 = there2_30689; ({ const Value t55494[] = {o_30747}; invoke(t55493, NM(443), SITE(34568), t55494, uint32_t(1)); }); }))) {
(void)({ const Value t55495 = W9_30697; ({ const Value t55496[] = {o_30747}; invoke(t55495, NM(115), SITE(34569), t55496, uint32_t(1)); }); });
}
}
(void)({ const Value t55497 = asks_30685; ({ const Value t55498[] = {Value(function(w3405, "", 2, {W9_30697, now4_30698}, 2))}; invoke(t55497, NM(78), SITE(34570), t55498, uint32_t(1)); }); });
bool refused_30700 = false; double long4_30701 = (truthy(lengthOf(asks_30685, SITE(34571))) ? f3404(element(element(asks_30685, 0.0), 2.0), W9_30697, now4_30698) : 0.0); Value whose2_30702 = ({ Value t55500; t55500 = ({ const Value t55501 = element(asks_30685, 0.0); if (t55501.none()) goto L55499; element(t55501, 1.0); }); L55499: t55500; });
for (Walk t55502(asks_30685); t55502.next();) { const Value t55503 = listOf(t55502.now()); Value t_30750 = element(t55503, 0.0); Value k_30751 = element(t55503, 1.0); Value o_30752 = element(t55503, 2.0);
{
Value g_30753 = element(get(S44_30679->v, NM(1720), SITE(34572)), k_30751);
if (!truthy(({ const Value t55504 = g_30753; ({ const Value t55505[] = {o_30752}; invoke(t55504, NM(84), SITE(34573), t55505, uint32_t(1)); }); }))) {
{
double left_30754 = 0.0; bool full_30755 = false;
{ double j_30758 = 0.0;
for (; less(Value(j_30758), n3_30681, 0); (j_30758 = (j_30758 + 1.0))) {
if (((!equal(Value(j_30758), k_30751) && !truthy(element(open11_30695, j_30758))) && !(close3_30692 && f3403(Value(j_30758), q2_30678, me_30670, A3_30672, idle5_30693, tail4_30690, u_30691)))) {
(left_30754 = (left_30754 + 1.0));
}
} }
for (Walk t55507(there2_30689); t55507.next();) { Value r4_30759 = t55507.now();
if (((!equal(r4_30759, o_30752) && ({ Value t55508 = get(r4_30759, NM(370), SITE(34574)); equal(t55508, get(o_30752, NM(370), SITE(34575))); })) && less(get(r4_30759, NM(296), SITE(34576)), Value(3.0), 0))) {
{
double x_30760 = ({ double t55511 = ({ double t55510 = ({ Value t55509 = get(r4_30759, NM(103), SITE(34577)); (num(t55509) - num(element(get(q2_30678, NM(1718), SITE(34578)), k_30751))); }); (t55510 * num(get(o_30752, NM(370), SITE(34579)))); }); (t55511 - (num(get(r4_30759, NM(85), SITE(34580))) / 2.0)); });
if (((x_30760 > ((-num(get(r4_30759, NM(85), SITE(34581)))) - 1.0)) && less(Value(x_30760), add(get(o_30752, NM(85), SITE(34582)), Value(5.0)), 0))) {
(void)(full_30755 = true);
}
}
}
}
if (((({ Value t55512 = get(o_30752, NM(370), SITE(34583)); equal(t55512, get(A3_30672->v, NM(370), SITE(34584))); }) && (u_30691 > 0.5)) && (u_30691 < 3.0))) {
{
double x_30761 = ({ double t55515 = ({ double t55514 = ({ Value t55513 = get(me_30670, NM(103), SITE(34585)); (num(t55513) - num(element(get(q2_30678, NM(1718), SITE(34586)), k_30751))); }); (t55514 * num(get(o_30752, NM(370), SITE(34587)))); }); (t55515 - (num(get(me_30670, NM(85), SITE(34588))) / 2.0)); });
if (((x_30761 > ((-num(get(me_30670, NM(85), SITE(34589)))) - 1.0)) && less(Value(x_30761), add(get(o_30752, NM(85), SITE(34590)), Value(5.0)), 0))) {
(void)(full_30755 = true);
}
}
}
double most2_30756 = (less(n3_30681, Value(4.0), 0) ? 1.0 : ({ double t55516 = ((close3_30692 && (u_30691 > 3.0)) ? 1.0 : (close3_30692 ? 2.0 : (num(n3_30681) - 2.0))); (t55516 + (((f3404(o_30752, W9_30697, now4_30698) > 8.0) && (left_30754 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30757 = ({ const Value t55522 = ({ const Value t55521 = ({ const bool t55518 = (!full_30755 && (left_30754 > 0.0)); !t55518 ? Value(t55518) : ({ const Value t55517 = get(g_30753, NM(111), SITE(34591)); truthy(t55517) ? t55517 : Value((given3_30696 < most2_30756)); }); }); !truthy(t55521) ? t55521 : Value(((((long4_30701 < 8.0) || equal(k_30751, whose2_30702)) || (f3404(o_30752, W9_30697, now4_30698) > 7.0)) || (({ double t55520 = ({ Value t55519 = element(get(q2_30678, NM(1718), SITE(34592)), k_30751); (num(t55519) - num(get(o_30752, NM(103), SITE(34593)))); }); (t55520 * num(get(o_30752, NM(370), SITE(34594)))); }) < 0.0))); }); !truthy(t55522) ? t55522 : Value(!((((close3_30692 && f3403(k_30751, q2_30678, me_30670, A3_30672, idle5_30693, tail4_30690, u_30691)) && !truthy(element(mine7_30683, k_30751))) && equal(element(get(S44_30679->v, NM(171), SITE(34595)), k_30751), Value(0.0))) && (u_30691 > 8.0))); });
if ((!truthy(ok2_30757) && !(less(get(S44_30679->v, NM(1079), SITE(34596)), Value(40.0), 1) && !full_30755))) {
{
(void)(refused_30700 = true);
if ((less(get(o_30752, NM(296), SITE(34597)), Value(1.0), 0) && !truthy(({ const Value t55523 = W9_30697; ({ const Value t55524[] = {o_30752}; invoke(t55523, NM(84), SITE(34598), t55524, uint32_t(1)); }); })))) {
(void)({ const Value t55525 = W9_30697; ({ const Value t55526[] = {o_30752, now4_30698}; invoke(t55525, NM(76), SITE(34599), t55526, uint32_t(2)); }); });
}
(void)f3397(k_30751, get(o_30752, NM(370), SITE(34600)), g_30753, shut3_30675, q2_30678, S44_30679, under13_30686);
continue;
}
}
if (truthy(({ const Value t55528 = ({ const bool t55527 = !truthy(ok2_30757); !t55527 ? Value(t55527) : get(q2_30678, NM(271), SITE(34601)); }); !truthy(t55528) ? t55528 : Value(!truthy(left_30754)); }))) {
({ const Value t55529 = S44_30679->v; const Value t55531 = get(t55529, NM(1722), SITE(34602)); const double t55532 = (num(t55531) + 1.0); set(t55529, NM(1722), Value(t55532), SITE(34603)); t55532; });
}
if (!truthy(get(g_30753, NM(111), SITE(34604)))) {
(given3_30696 = (given3_30696 + 1.0));
}
(void)({ const Value t55533 = g_30753; ({ const Value t55534[] = {o_30752}; invoke(t55533, NM(307), SITE(34605), t55534, uint32_t(1)); }); });
(void)({ const double t55535 = 1.0; put(open11_30695, k_30751, Value(t55535)); t55535; });
(void)({ const double t55536 = 0.0; set(S44_30679->v, NM(1079), Value(t55536), SITE(34606)); t55536; });
(void)({ const Value t55537 = W9_30697; ({ const Value t55538[] = {o_30752}; invoke(t55537, NM(115), SITE(34607), t55538, uint32_t(1)); }); });
}
}
(void)({ const double t55539 = Jmin(num(element(eager_30682, k_30751)), Jmax(0.2, num(t_30750))); put(eager_30682, k_30751, Value(t55539)); t55539; });
}
}
(void)({ Value t55541 = S44_30679->v; ({ const Value t55540 = (refused_30700 ? add(get(S44_30679->v, NM(1079), SITE(34608)), dt_30669) : Value(0.0)); set(t55541, NM(1079), t55540, SITE(34609)); t55540; }); });
bool sealed_30703 = false;

{ double k_30766 = 0.0;
for (; less(Value(k_30766), n3_30681, 0); (k_30766 = (k_30766 + 1.0))) {
if ((!truthy(get(({ Value t55543 = get(S44_30679->v, NM(1720), SITE(34610)); element(t55543, k_30766); }), NM(111), SITE(34611))) || less(({ Value t55544 = get(S44_30679->v, NM(171), SITE(34612)); element(t55544, k_30766); }), Value(0.0), 1))) {
(void)({ Value t55546 = get(S44_30679->v, NM(527), SITE(34613)); ({ const double t55545 = 0.0; put(t55546, Value(k_30766), Value(t55545)); t55545; }); });
}
} }
{ Box* k_30767 = box(Value(0.0));
for (bool t55547 = false;; t55547 = true) { if (t55547) { k_30767 = box(k_30767->v); (k_30767->v = Value((num(k_30767->v) + 1.0)));
 } if (!less(k_30767->v, n3_30681, 0)) break;
if (truthy(({ const Value t55555 = ({ const Value t55550 = ({ const bool t55549 = ((f3406(k_30767->v, S44_30679) && !truthy(element(mine7_30683, k_30767->v))) && !truthy(element(held6_30684, k_30767->v))); !t55549 ? Value(t55549) : get(({ Value t55548 = get(S44_30679->v, NM(1720), SITE(34614)); element(t55548, k_30767->v); }), NM(111), SITE(34615)); }); !truthy(t55550) ? t55550 : Value((less(f3407(S44_30679), Value(1.0), 1) || !truthy(get(q2_30678, NM(271), SITE(34616))))); }); !truthy(t55555) ? t55555 : ({ const Value t55553 = ({ Arr* t55551 = array(1); spread(t55551, ({ Value t55552 = get(S44_30679->v, NM(1720), SITE(34617)); element(t55552, k_30767->v); })); Value{t55551}; }); ({ const Value t55554[] = {Value(function(w3409, "", 1, {q2_30678, Value(reinterpret_cast<uint64_t>(k_30767), 0)}, 2))}; invoke(t55553, NM(73), SITE(34618), t55554, uint32_t(1)); }); }); }))) {
(void)({ Value t55557 = get(S44_30679->v, NM(527), SITE(34619)); ({ const double t55556 = 1.0; put(t55557, k_30767->v, Value(t55556)); t55556; }); });
}
} }
bool few2_30706 = less(f3407(S44_30679), Value(2.0), 0);
if (truthy(({ const Value t55562 = ({ const Value t55559 = ({ const bool t55558 = few2_30706; !t55558 ? Value(t55558) : get(q2_30678, NM(271), SITE(34620)); }); !truthy(t55559) ? t55559 : Value(!settle5_30680); }); !truthy(t55562) ? t55562 : ({ const Value t55560 = mine7_30683; ({ const Value t55561[] = {Value(function(w3410, "", 2, {eager_30682, Value(reinterpret_cast<uint64_t>(S44_30679), 0)}, 2))}; invoke(t55560, NM(73), SITE(34621), t55561, uint32_t(1)); }); }); }))) {
{
{ Box* k_30771 = box(Value(0.0));
for (bool t55563 = false;; t55563 = true) { if (t55563) { k_30771 = box(k_30771->v); (k_30771->v = Value((num(k_30771->v) + 1.0)));
 } if (!less(k_30771->v, n3_30681, 0)) break;
if (truthy(({ const Value t55570 = ({ const bool t55565 = (!truthy(element(mine7_30683, k_30771->v)) && !truthy(element(held6_30684, k_30771->v))); !t55565 ? Value(t55565) : get(({ Value t55564 = get(S44_30679->v, NM(1720), SITE(34622)); element(t55564, k_30771->v); }), NM(111), SITE(34623)); }); !truthy(t55570) ? t55570 : Value(!truthy(({ const Value t55568 = ({ Arr* t55566 = array(1); spread(t55566, ({ Value t55567 = get(S44_30679->v, NM(1720), SITE(34624)); element(t55567, k_30771->v); })); Value{t55566}; }); ({ const Value t55569[] = {Value(function(w3411, "", 1, {q2_30678, Value(reinterpret_cast<uint64_t>(k_30771), 0)}, 2))}; invoke(t55568, NM(73), SITE(34625), t55569, uint32_t(1)); }); }))); }))) {
{
for (Walk t55571(({ Value t55572 = get(S44_30679->v, NM(1720), SITE(34626)); element(t55572, k_30771->v); })); t55571.next();) { Value o_30774 = t55571.now();
if (!truthy(({ const Value t55573 = W9_30697; ({ const Value t55574[] = {o_30774}; invoke(t55573, NM(84), SITE(34627), t55574, uint32_t(1)); }); }))) {
(void)({ const Value t55575 = W9_30697; ({ const Value t55576[] = {o_30774, now4_30698}; invoke(t55575, NM(76), SITE(34628), t55576, uint32_t(2)); }); });
}
}
(void)({ const Value t55578 = ({ Value t55577 = get(S44_30679->v, NM(1720), SITE(34629)); element(t55577, k_30771->v); }); invoke(t55578, NM(478), SITE(34630), nullptr, uint32_t(0)); });
(void)({ Value t55580 = get(S44_30679->v, NM(527), SITE(34631)); ({ const double t55579 = 0.0; put(t55580, k_30771->v, Value(t55579)); t55579; }); });
(void)({ const double t55581 = 2.0; put(open11_30695, k_30771->v, Value(t55581)); t55581; });
(void)f3397(k_30771->v, Value(1.0), undefined, shut3_30675, q2_30678, S44_30679, under13_30686);
(void)f3397(k_30771->v, Value((-1.0)), undefined, shut3_30675, q2_30678, S44_30679, under13_30686);
}
}
} }
}
}
if (truthy(({ const Value t55583 = ({ const bool t55582 = few2_30706; !t55582 ? Value(t55582) : get(q2_30678, NM(271), SITE(34632)); }); !truthy(t55583) ? t55583 : Value(!settle5_30680); }))) {
{
{ double k_30775 = 0.0;
for (; less(Value(k_30775), n3_30681, 0); (k_30775 = (k_30775 + 1.0))) {
if ((((f3406(Value(k_30775), S44_30679) && equal(element(open11_30695, k_30775), Value(1.0))) && !truthy(element(held6_30684, k_30775))) && (!truthy(element(mine7_30683, k_30775)) || less(element(eager_30682, k_30775), Value(0.95), 1)))) {
{
(void)({ const double t55585 = 0.0; put(open11_30695, Value(k_30775), Value(t55585)); t55585; });
if (!truthy(element(mine7_30683, k_30775))) {
for (Walk t55586(({ Value t55587 = get(S44_30679->v, NM(1720), SITE(34633)); element(t55587, k_30775); })); t55586.next();) { Value o_30776 = t55586.now();
(void)({ double t55588 = k_30775; f3397(Value(t55588), get(o_30776, NM(370), SITE(34634)), undefined, shut3_30675, q2_30678, S44_30679, under13_30686); });
}
}
}
}
} }
}
}
for (Walk t55589(asks_30685); t55589.next();) { const Value t55590 = listOf(t55589.now()); Value t_30777 = element(t55590, 0.0); Value k_30778 = element(t55590, 1.0); Value o_30779 = element(t55590, 2.0);
if (truthy(({ const Value t55595 = ({ const Value t55594 = ({ const Value t55593 = ({ const Value t55591 = element(get(S44_30679->v, NM(1720), SITE(34635)), k_30778); ({ const Value t55592[] = {o_30779}; invoke(t55591, NM(84), SITE(34636), t55592, uint32_t(1)); }); }); !truthy(t55593) ? t55593 : Value(less(element(get(S44_30679->v, NM(171), SITE(34637)), k_30778), Value(0.97), 0)); }); !truthy(t55594) ? t55594 : Value(!truthy(element(get(S44_30679->v, NM(527), SITE(34638)), k_30778))); }); !truthy(t55595) ? t55595 : Value(less(t_30777, Value((((1.0 - num(element(get(S44_30679->v, NM(171), SITE(34639)), k_30778))) * 1.1) + 0.35)), 0)); }))) {
(void)f3397(k_30778, get(o_30779, NM(370), SITE(34640)), undefined, shut3_30675, q2_30678, S44_30679, under13_30686);
}
}
{ double k_30780 = 0.0;
for (; less(Value(k_30780), n3_30681, 0); (k_30780 = (k_30780 + 1.0))) {
{
double want_30781 = (equal(element(open11_30695, k_30780), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30680) {
{
(void)({ Value t55598 = get(S44_30679->v, NM(171), SITE(34641)); ({ const double t55597 = want_30781; put(t55598, Value(k_30780), Value(t55597)); t55597; }); });
(void)({ Value t55600 = get(S44_30679->v, NM(296), SITE(34642)); ({ const double t55599 = 0.0; put(t55600, Value(k_30780), Value(t55599)); t55599; }); });
}
} else {
{
Value T6_30784 = (truthy(want_30781) ? ({ const Value t55601[] = {Value(((num(element(eager_30682, k_30780)) - 0.3) * 0.86)), Value((truthy(element(held6_30684, k_30780)) ? 0.7 : (less(element(eager_30682, k_30780), Value(1.3), 0) ? 0.8 : G.QUICK_3606))), Value(G.CALM4_3607)}; call(G.clamp4_264, undefined, t55601, uint32_t(3)); }) : (truthy(({ const bool t55603 = few2_30706; !t55603 ? Value(t55603) : get(q2_30678, NM(271), SITE(34643)); })) ? Value(0.85) : ({ const Value t55602[] = {Value((17.0 / Jmax(5.0, u_30691))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55602, uint32_t(3)); }))); double a2_30785 = (4.6 / (num(T6_30784) * num(T6_30784))); double d_30786 = (want_30781 - num(({ Value t55604 = get(S44_30679->v, NM(171), SITE(34644)); element(t55604, k_30780); }))); double to2_30787 = (Jsign(d_30786) * Jmin(std::sqrt(((2.0 * a2_30785) * std::fabs(d_30786))), (2.1 / num(T6_30784))));
(void)({ const Value t55605 = get(S44_30679->v, NM(296), SITE(34645)); const Value t55606 = Value(k_30780); const Value t55607 = element(t55605, t55606); const Value t55608 = add(t55607, ({ const Value t55609[] = {Value((to2_30787 - num(({ Value t55610 = get(S44_30679->v, NM(296), SITE(34646)); element(t55610, k_30780); })))), Value((((-a2_30785) * num(dt_30669)) * 1.6)), Value(((a2_30785 * num(dt_30669)) * 1.6))}; call(G.clamp4_264, undefined, t55609, uint32_t(3)); })); put(t55605, t55606, t55608); t55608; });
Value x_30788 = ({ Value t55613 = ({ Value t55611 = get(S44_30679->v, NM(171), SITE(34647)); element(t55611, k_30780); }); add(t55613, Value((num(({ Value t55612 = get(S44_30679->v, NM(296), SITE(34648)); element(t55612, k_30780); })) * num(dt_30669)))); });
if ((truthy(want_30781) ? less(x_30788, Value(0.996), 1) : less(x_30788, Value(0.004), 0))) {
{
(void)(x_30788 = Value(want_30781));
(void)({ Value t55615 = get(S44_30679->v, NM(296), SITE(34649)); ({ const double t55614 = 0.0; put(t55615, Value(k_30780), Value(t55614)); t55614; }); });
}
}
(void)({ Value t55618 = get(S44_30679->v, NM(171), SITE(34650)); double t55619 = k_30780; ({ const Value t55617 = ({ const Value t55616[] = {x_30788}; call(G.clamp4_264, undefined, t55616, uint32_t(1)); }); put(t55618, Value(t55619), t55617); t55617; }); });
}
}
Value at19_30782 = ({ Value t55620 = get(q2_30678, NM(1718), SITE(34651)); element(t55620, k_30780); }); bool here3_30783 = (!settle5_30680 && (std::fabs((num(at19_30782) - num(get(me_30670, NM(103), SITE(34652))))) < 45.0));
if (((here3_30783 && !equal(({ Value t55621 = get(S44_30679->v, NM(296), SITE(34653)); element(t55621, k_30780); }), Value(0.0))) && !truthy(({ Value t55622 = get(S44_30679->v, NM(1136), SITE(34654)); element(t55622, k_30780); })))) {
(void)({ const Value t55623 = get(S44_30679->v, NM(143), SITE(34655)); ({ const Value t55624[] = {made(SHAPE(545), {TX(1508), Value((-13.0)), Value(0.5), at19_30782})}; invoke(t55623, NM(2), SITE(34656), t55624, uint32_t(1)); }); });
}
if (truthy(({ const Value t55628 = ({ const bool t55626 = here3_30783; !t55626 ? Value(t55626) : ({ Value t55625 = get(S44_30679->v, NM(1136), SITE(34657)); element(t55625, k_30780); }); }); !truthy(t55628) ? t55628 : Value(equal(({ Value t55627 = get(S44_30679->v, NM(296), SITE(34658)); element(t55627, k_30780); }), Value(0.0))); }))) {
(void)({ const Value t55629 = get(S44_30679->v, NM(143), SITE(34659)); ({ const Value t55630[] = {made(SHAPE(545), {TX(1441), Value((truthy(want_30781) ? (-20.0) : (-12.0))), Value(0.62), at19_30782})}; invoke(t55629, NM(2), SITE(34660), t55630, uint32_t(1)); }); });
}
(void)({ Value t55633 = get(S44_30679->v, NM(1136), SITE(34662)); double t55634 = k_30780; ({ const double t55632 = (!equal(({ Value t55631 = get(S44_30679->v, NM(296), SITE(34661)); element(t55631, k_30780); }), Value(0.0)) ? 1.0 : 0.0); put(t55633, Value(t55634), Value(t55632)); t55632; }); });
if ((equal(({ Value t55635 = get(S44_30679->v, NM(171), SITE(34663)); element(t55635, k_30780); }), Value(0.0)) && equal(({ Value t55636 = get(S44_30679->v, NM(296), SITE(34664)); element(t55636, k_30780); }), Value(0.0)))) {
(void)(sealed_30703 = true);
}
}
} }
if (less(dt_30669, Value(0.0), 1)) {
for (Walk t55637(there2_30689); t55637.next();) { Value o_30789 = t55637.now();
{ double k_30790 = 0.0;
for (; less(Value(k_30790), n3_30681, 0); (k_30790 = (k_30790 + 1.0))) {
{
double x_30791 = ({ double t55642 = ({ double t55641 = ({ Value t55640 = ({ Value t55639 = get(q2_30678, NM(1718), SITE(34665)); element(t55639, k_30790); }); (num(t55640) - num(get(o_30789, NM(103), SITE(34666)))); }); (t55641 * num(get(o_30789, NM(370), SITE(34667)))); }); (t55642 - (num(get(o_30789, NM(85), SITE(34668))) / 2.0)); });
if ((((x_30791 < (-0.2)) || (x_30791 > 30.0)) || less(({ Value t55643 = get(S44_30679->v, NM(171), SITE(34669)); element(t55643, k_30790); }), Value(0.97), 3))) {
continue;
}
double left_30792 = (less(({ Value t55647 = get(S44_30679->v, NM(296), SITE(34672)); element(t55647, k_30790); }), Value(0.0), 1) ? ({ double t55646 = (0.99 - num(({ Value t55644 = get(S44_30679->v, NM(171), SITE(34670)); element(t55644, k_30790); }))); (t55646 / num(({ Value t55645 = get(S44_30679->v, NM(296), SITE(34671)); element(t55645, k_30790); }))); }) : 99.0);
if ((x_30791 < (num(get(o_30789, NM(296), SITE(34673))) * left_30792))) {
(void)({ const double t55648 = Jmin(num(get(o_30789, NM(296), SITE(34674))), Jmax((x_30791 / (left_30792 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30791 - 0.5)))))); set(o_30789, NM(296), Value(t55648), SITE(34675)); t55648; });
}
}
} }
}
}
if (truthy(({ const Value t55650 = ({ const bool t55649 = !sealed_30703; !t55649 ? Value(t55649) : get(q2_30678, NM(271), SITE(34676)); }); !truthy(t55650) ? t55650 : Value(!settle5_30680); }))) {
(void)({ Value t55653 = S44_30679->v; ({ const Value t55652 = add(({ const Value t55651 = get(S44_30679->v, NM(1724), SITE(34677)); truthy(t55651) ? t55651 : Value(0.0); }), dt_30669); set(t55653, NM(1724), t55652, SITE(34678)); t55652; }); });
}
const Value t55655 = listOf(({ const Value t55654[] = {q2_30678}; call(G.ends3_3614, undefined, t55654, uint32_t(1)); })); Value lo_30707 = element(t55655, 0.0); Value hi_30708 = element(t55655, 1.0); Value flow2_30710 = ({ const Value t55656[] = {get(q2_30678, NM(1719), SITE(34679))}; construct(global(NM(205), SITE(34680)), t55656, uint32_t(1)); });
(void)({ const Value t55657 = get(S44_30679->v, NM(425), SITE(34681)); ({ const Value t55658[] = {Value(0.0)}; invoke(t55657, NM(204), SITE(34682), t55658, uint32_t(1)); }); });
for (Walk t55659(cars6_30671); t55659.next();) { Value o_30794 = t55659.now();
{
if (truthy(get(o_30794, NM(757), SITE(34683)))) {
continue;
}
Value i_30795 = ({ const Value t55660[] = {q2_30678, get(o_30794, NM(103), SITE(34684))}; call(G.roomAt_3615, undefined, t55660, uint32_t(2)); });
if ((less(i_30795, Value(0.0), 3) && less(i_30795, get(q2_30678, NM(1719), SITE(34685)), 0))) {
(void)({ Value t55663 = get(S44_30679->v, NM(425), SITE(34690)); ({ const Value t55662 = (less(get(o_30794, NM(296), SITE(34689)), Value(0.3), 1) ? get(o_30794, NM(370), SITE(34686)) : ({ const Value t55661 = element(get(S44_30679->v, NM(425), SITE(34687)), i_30795); truthy(t55661) ? t55661 : get(o_30794, NM(370), SITE(34688)); })); put(t55663, i_30795, t55662); t55662; }); });
}
}
}
{
Value i_30796 = ({ const Value t55664[] = {q2_30678, get(me_30670, NM(103), SITE(34691))}; call(G.roomAt_3615, undefined, t55664, uint32_t(2)); });
if ((less(i_30796, Value(0.0), 3) && less(i_30796, get(q2_30678, NM(1719), SITE(34692)), 0))) {
(void)({ Value t55666 = get(S44_30679->v, NM(425), SITE(34694)); ({ const Value t55665 = get(A3_30672->v, NM(370), SITE(34693)); put(t55666, i_30796, t55665); t55665; }); });
}
}
{ double k_30797 = 0.0;
for (; less(Value(k_30797), n3_30681, 0); (k_30797 = (k_30797 + 1.0))) {
if (less(({ Value t55668 = get(S44_30679->v, NM(171), SITE(34695)); element(t55668, k_30797); }), Value(0.0), 1)) {
{
double f3_30798 = (({ double t55671 = ({ Value t55669 = f3412(Value((k_30797 - 1.0)), lo_30707, q2_30678, hi_30708, S44_30679); (num(t55669) - num(f3412(Value(k_30797), lo_30707, q2_30678, hi_30708, S44_30679))); }); (t55671 * (1.0 - std::exp((((-2.6) * num(({ Value t55670 = get(S44_30679->v, NM(171), SITE(34696)); element(t55670, k_30797); }))) * num(dt_30669))))); }) * 0.5);
if ((k_30797 > 0.0)) {
(void)({ const Value t55672 = flow2_30710; const Value t55673 = Value((k_30797 - 1.0)); const Value t55674 = element(t55672, t55673); const double t55675 = (num(t55674) - f3_30798); put(t55672, t55673, Value(t55675)); t55675; });
}
if (({ double t55676 = k_30797; less(Value(t55676), get(q2_30678, NM(1719), SITE(34697)), 0); })) {
(void)({ const Value t55677 = flow2_30710; const Value t55678 = Value(k_30797); const Value t55679 = element(t55677, t55678); const Value t55680 = add(t55679, Value(f3_30798)); put(t55677, t55678, t55680); t55680; });
}
}
}
} }
{ double i_30799 = 0.0;
for (; ({ double t55682 = i_30799; less(Value(t55682), get(q2_30678, NM(1719), SITE(34698)), 0); }); (i_30799 = (i_30799 + 1.0))) {
{
bool calm2_30800 = (!truthy(({ Value t55683 = get(S44_30679->v, NM(171), SITE(34699)); element(t55683, i_30799); })) && !truthy(({ Value t55684 = get(S44_30679->v, NM(171), SITE(34700)); element(t55684, (i_30799 + 1.0)); }))); Value goal_30801 = (truthy(({ const Value t55690 = ({ const Value t55689 = ({ Value t55688 = get(S44_30679->v, NM(425), SITE(34702)); element(t55688, i_30799); }); !truthy(t55689) ? t55689 : Value(calm2_30800); }); !truthy(t55690) ? t55690 : get(q2_30678, NM(271), SITE(34703)); })) ? f3412(({ double t55686 = i_30799; add(Value(t55686), ({ Value t55685 = get(S44_30679->v, NM(425), SITE(34701)); element(t55685, i_30799); })); }), lo_30707, q2_30678, hi_30708, S44_30679) : ({ const Value t55687[] = {q2_30678, Value(i_30799)}; call(G.rest_3613, undefined, t55687, uint32_t(2)); })); Value was_30802 = ({ Value t55691 = get(S44_30679->v, NM(124), SITE(34704)); element(t55691, i_30799); }); Value pump_30803 = (settle5_30680 ? Value(0.0) : ({ const Value t55692[] = {Value((num(goal_30801) - num(({ Value t55693 = get(S44_30679->v, NM(124), SITE(34705)); element(t55693, i_30799); })))), Value(((-0.15) * num(dt_30669))), Value((0.15 * num(dt_30669)))}; call(G.clamp4_264, undefined, t55692, uint32_t(3)); }));
(void)({ Value t55699 = get(S44_30679->v, NM(124), SITE(34707)); double t55700 = i_30799; ({ const Value t55698 = (settle5_30680 ? ({ const Value t55694[] = {q2_30678, Value(i_30799)}; call(G.rest_3613, undefined, t55694, uint32_t(2)); }) : ({ const Value t55695[] = {add(({ Value t55697 = ({ Value t55696 = get(S44_30679->v, NM(124), SITE(34706)); element(t55696, i_30799); }); add(t55697, element(flow2_30710, i_30799)); }), pump_30803)}; call(G.clamp4_264, undefined, t55695, uint32_t(1)); })); put(t55699, Value(t55700), t55698); t55698; }); });
if (less(dt_30669, Value(0.0), 1)) {
(void)({ Value t55705 = get(S44_30679->v, NM(473), SITE(34710)); double t55706 = i_30799; ({ const Value t55704 = ({ const Value t55701[] = {({ Value t55702 = get(S44_30679->v, NM(473), SITE(34708)); element(t55702, i_30799); }), Value(((num(({ Value t55703 = get(S44_30679->v, NM(124), SITE(34709)); element(t55703, i_30799); })) - num(was_30802)) / num(dt_30669))), Value(Jmin(1.0, (num(dt_30669) * 6.0)))}; call(G.mix3_265, undefined, t55701, uint32_t(3)); }); put(t55705, Value(t55706), t55704); t55704; }); });
}
(void)({ Value t55713 = get(S44_30679->v, NM(1725), SITE(34714)); double t55714 = i_30799; ({ const Value t55712 = ({ const Value t55707[] = {({ Value t55711 = ({ Value t55708 = get(S44_30679->v, NM(1725), SITE(34711)); element(t55708, i_30799); }); add(t55711, Value((truthy(({ const Value t55710 = ({ Value t55709 = get(S44_30679->v, NM(425), SITE(34712)); element(t55709, i_30799); }); !truthy(t55710) ? t55710 : Value(!truthy(get(q2_30678, NM(271), SITE(34713)))); })) ? (num(dt_30669) / 0.5) : ((-num(dt_30669)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55707, uint32_t(1)); }); put(t55713, Value(t55714), t55712); t55712; }); });
}
} }
{
Value i_30804 = ({ const Value t55715[] = {q2_30678, get(me_30670, NM(103), SITE(34715))}; call(G.roomAt_3615, undefined, t55715, uint32_t(2)); }); double d_30805 = ({ double t55718 = std::fabs(num(({ const Value t55716 = element(get(S44_30679->v, NM(473), SITE(34716)), i_30804); truthy(t55716) ? t55716 : Value(0.0); }))); (t55718 + (num(({ const Value t55717 = element(get(S44_30679->v, NM(1725), SITE(34717)), i_30804); truthy(t55717) ? t55717 : Value(0.0); })) * 0.1)); });
if ((((less(i_30804, Value(0.0), 3) && less(i_30804, get(q2_30678, NM(1719), SITE(34718)), 0)) && (d_30805 > 0.025)) && ({ Value t55719 = get(A3_30672->v, NM(174), SITE(34719)); less(t55719, get(S44_30679->v, NM(1726), SITE(34720)), 1); }))) {
{
(void)({ Value t55721 = S44_30679->v; ({ const Value t55720 = add(get(A3_30672->v, NM(174), SITE(34721)), Value(1.5)); set(t55721, NM(1726), t55720, SITE(34722)); t55720; }); });
(void)({ const Value t55722 = get(S44_30679->v, NM(143), SITE(34723)); ({ const Value t55723[] = {made(SHAPE(545), {TX(2290), Value(((-27.0) + (60.0 * Jmin(0.2, d_30805)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30672->v, NM(174), SITE(34724))), 1.0)))), add(get(me_30670, NM(103), SITE(34725)), Value(6.0))})}; invoke(t55722, NM(2), SITE(34726), t55723, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30679->v, NM(143), SITE(34727)), SITE(34728)), Value(6.0), 1)) {
(void)({ const Value t55724 = get(S44_30679->v, NM(143), SITE(34729)); ({ const Value t55725[] = {Value(0.0), Value((num(lengthOf(get(S44_30679->v, NM(143), SITE(34730)), SITE(34731))) - 6.0))}; invoke(t55724, NM(540), SITE(34732), t55725, uint32_t(2)); }); });
}
}
}
}
return shut3_30675;
}
Value w3394(const Call& c) { (void)c;  return Value(f3394(c[0], c[1], c[2], c[3])); }
// function 117575
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31297 = c.fn->held_()[0]; const double z_31324 = num(c.fn->held_()[1]); const Value thing2_31299 = c.fn->held_()[2]; const bool rock3_31296 = truthy(c.fn->held_()[3]); const Value Q6_31288 = c.fn->held_()[4]; const Value K2_31287 = c.fn->held_()[5]; const Value busy3_31294 = c.fn->held_()[6]; const Value time_31292 = c.fn->held_()[7];  Value i_31325 = c[0]; Value r4_31326 = c[1]; 
double X_31327 = (num(add(i_31325, Value(0.5))) * 15.0);
if (!f3478(Value(X_31327), Value(z_31324), Value(10.0), K2_31287, Q6_31288)) {
return undefined;
}
if (less(({ const Value t56910[] = {Value(0.0)}; call(r4_31326, undefined, t56910, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56911(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56911.next();) { Value e_31331 = t56911.now();
(void)({ Value t56915 = add(Value(X_31327), e_31331); Value t56916 = add(Value((z_31324 - 1.0)), ({ const Value t56912[] = {Value(double(i32(num(add(e_31331, Value(9.0)))) | i32(0.0)))}; call(r4_31326, undefined, t56912, uint32_t(1)); })); double t56917 = double(i32((5.0 + (2.0 * num(({ const Value t56913[] = {Value(2.0)}; call(r4_31326, undefined, t56913, uint32_t(1)); }))))) | i32(0.0)); double t56918 = double(i32((7.0 + (3.0 * num(({ const Value t56914[] = {Value(3.0)}; call(r4_31326, undefined, t56914, uint32_t(1)); }))))) | i32(0.0)); double t56919 = double(i32(double(i32(num(add(Value((num(i_31325) * 7.0)), e_31331))) | i32(0.0))) & i32(15.0)); f3481(TX(699), t56915, t56916, Value(t56917), Value(t56918), Value(t56919), get(G.TOWER2_3663, NM(500), SITE(35556)), seen4_31297, K2_31287, Q6_31288); });
}
return undefined;
}
}
double h4_31328 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56920[] = {Value(1.0)}; call(r4_31326, undefined, t56920, uint32_t(1)); })), 1.4) * (rock3_31296 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31329 = std::floor((100000.0 * num(({ const Value t56921[] = {Value(4.0)}; call(r4_31326, undefined, t56921, uint32_t(1)); }))));
Value own9_31330 = ({ const bool t56925 = less(({ const Value t56922[] = {Value(5.0)}; call(r4_31326, undefined, t56922, uint32_t(1)); }), Value(0.74), 0); !t56925 ? Value(t56925) : ({ const Value t56923[] = {get(Q6_31288, NM(1261), SITE(35557)), ({ const Value t56924[] = {Value(6.0)}; call(r4_31326, undefined, t56924, uint32_t(1)); })}; call(G.frontOf_3685, undefined, t56923, uint32_t(2)); }); });
if (truthy(own9_31330)) {
{
if (({ Value t56928 = ({ const Value t56926 = Q6_31288; ({ const Value t56927[] = {Value(X_31327), Value(z_31324)}; invoke(t56926, NM(1314), SITE(35558), t56927, uint32_t(2)); }); }); less(t56928, add(get(own9_31330, NM(140), SITE(35559)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56929[] = {K2_31287, glue({TX(2314), get(Q6_31288, NM(80), SITE(35560)), get(Q6_31288, NM(1261), SITE(35561)), TX(254), i_31325}), Value(15.6), Value((-0.3)), Value(({ Value t56932 = ({ Value t56930 = get(own9_31330, NM(140), SITE(35562)); add(t56930, get(own9_31330, NM(13), SITE(35563))); }); Jmin(num(t56932), num(({ const Value t56931[] = {K2_31287, Value(z_31324)}; call(G.up2_3716, undefined, t56931, uint32_t(2)); }))); })), ({ const Value t56933 = K2_31287; ({ const Value t56934[] = {Value(X_31327), Value(z_31324)}; invoke(t56933, NM(523), SITE(35564), t56934, uint32_t(2)); }); }), ({ const Value t56935 = K2_31287; ({ const Value t56936[] = {add(({ const Value t56937 = Q6_31288; ({ const Value t56938[] = {Value(X_31327)}; invoke(t56937, NM(611), SITE(35565), t56938, uint32_t(1)); }); }), Value(0.3)), Value(z_31324)}; invoke(t56935, NM(524), SITE(35566), t56936, uint32_t(2)); }); }), Value(({ Value t56939 = get(K2_31287, NM(116), SITE(35567)); (num(t56939) / num(add(Value(z_31324), get(K2_31287, NM(517), SITE(35568))))); })), Value(function(w3484, "", 1, {Q6_31288, own9_31330, Value(sd_31329), i_31325}, 2))}; call(G.lay2_7809, undefined, t56929, uint32_t(9)); });
}
} else {
if (less(({ const Value t56940 = Q6_31288; ({ const Value t56941[] = {Value(X_31327), Value(z_31324)}; invoke(t56940, NM(1314), SITE(35569), t56941, uint32_t(2)); }); }), Value(h4_31328), 0)) {
return undefined;
} else {
(void)({ const Value t56942[] = {K2_31287, glue({TX(2314), get(Q6_31288, NM(80), SITE(35570)), get(Q6_31288, NM(1261), SITE(35571)), TX(254), i_31325}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31328 + 5.0), num(({ const Value t56943[] = {K2_31287, Value(z_31324)}; call(G.up2_3716, undefined, t56943, uint32_t(2)); })))), ({ const Value t56944 = K2_31287; ({ const Value t56945[] = {Value(X_31327), Value(z_31324)}; invoke(t56944, NM(523), SITE(35572), t56945, uint32_t(2)); }); }), ({ const Value t56946 = K2_31287; ({ const Value t56947[] = {add(({ const Value t56948 = Q6_31288; ({ const Value t56949[] = {Value(X_31327)}; invoke(t56948, NM(611), SITE(35573), t56949, uint32_t(1)); }); }), Value(0.3)), Value(z_31324)}; invoke(t56946, NM(524), SITE(35574), t56947, uint32_t(2)); }); }), Value(({ Value t56950 = get(K2_31287, NM(116), SITE(35575)); (num(t56950) / num(add(Value(z_31324), get(K2_31287, NM(517), SITE(35576))))); })), Value(function(w3485, "", 1, {Value(h4_31328), Value(sd_31329), Value(rock3_31296), i_31325, Q6_31288}, 2))}; call(G.lay2_7809, undefined, t56942, uint32_t(9)); });
}
}
if (!truthy(get(K2_31287, NM(1739), SITE(35577)))) {
{
{ double e_31334 = 0.0;
for (; (e_31334 < 2.0); (e_31334 = (e_31334 + 1.0))) {
if (({ Value t56953 = ({ const Value t56952[] = {Value((10.0 + e_31334))}; call(r4_31326, undefined, t56952, uint32_t(1)); }); less(t56953, Value(((0.55 * num(busy3_31294)) + 0.1)), 0); })) {
{
double T6_31335 = (14.0 + (16.0 * num(({ const Value t56954[] = {Value((12.0 + e_31334))}; call(r4_31326, undefined, t56954, uint32_t(1)); })))); double u_31336 = Jmod((num(add(time_31292, Value((90.0 * num(({ const Value t56955[] = {Value((14.0 + e_31334))}; call(r4_31326, undefined, t56955, uint32_t(1)); })))))) / T6_31335), 2.0); double q2_31337 = ((u_31336 < 1.0) ? u_31336 : (2.0 - u_31336)); double a2_31338 = ({ double t56958 = (num(({ const Value t56956[] = {Value(q2_31337), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56956, uint32_t(3)); })) * 0.5); (t56958 + (num(({ const Value t56957[] = {Value(q2_31337), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56957, uint32_t(3)); })) * 0.5)); }); double dir_31339 = ((u_31336 < 1.0) ? 1.0 : (-1.0)); bool go4_31340 = (((q2_31337 > 0.1) && (q2_31337 < 0.42)) || ((q2_31337 > 0.6) && (q2_31337 < 0.9)));
(void)({ double t56964 = (truthy(own9_31330) ? (z_31324 - 0.8) : (z_31324 + 0.4)); Value t56965 = ({ Obj* t56959 = object(5); copyInto(t56959, f3460(Value(std::floor((num(({ const Value t56960[] = {Value((16.0 + e_31334))}; call(r4_31326, undefined, t56960, uint32_t(1)); })) * 1000000.0))))); t56959->put(NM(361), (go4_31340 ? ({ 0.0; undefined; }) : ({ Value t56962 = listed({TX(509), TX(634), TX(1212), TX(636)}); element(t56962, double(i32((num(({ const Value t56961[] = {Value((18.0 + e_31334))}; call(r4_31326, undefined, t56961, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56959->put(NM(784), (go4_31340 ? Value((((a2_31338 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56959->put(NM(370), Value(dir_31339)); t56959->put(NM(80), Value(({ double t56963 = (num(i_31325) * 3.0); (t56963 + e_31334); }))); Value{t56959}; }); f3463(K2_31287, Value(((X_31327 - 5.0) + (7.6 * a2_31338))), Value(t56964), t56965, (truthy(own9_31330) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31330) && (h4_31328 > 9.0)) && less(({ const Value t56966[] = {Value(20.0)}; call(r4_31326, undefined, t56966, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31341 = ({ const Value t56967[] = {Value(sd_31329), Value(14.4), Value(h4_31328)}; call(G.balconies_3725, undefined, t56967, uint32_t(3)); }); Value q2_31342 = element(l_31341, double(i32(({ Value t56969 = ({ const Value t56968[] = {Value(21.0)}; call(r4_31326, undefined, t56968, uint32_t(1)); }); (num(t56969) * num(lengthOf(l_31341, SITE(35578)))); })) | i32(0.0)));
if (truthy(q2_31342)) {
{
Value x_31343 = ({ Value t56972 = add(Value(X_31327), element(q2_31342, 0.0)); add(t56972, Value(({ Value t56971 = element(q2_31342, 1.0); (num(t56971) * (0.68 + (0.24 * num(({ const Value t56970[] = {Value(22.0)}; call(r4_31326, undefined, t56970, uint32_t(1)); }))))); }))); }); double m3_31344 = ({ Value t56973 = get(K2_31287, NM(116), SITE(35579)); (num(t56973) / num(add(Value(z_31324), get(K2_31287, NM(517), SITE(35580))))); }); Value P16_31345 = ({ const Value t56974[] = {K2_31287, ({ const Value t56975 = K2_31287; ({ const Value t56976[] = {x_31343, Value(z_31324)}; invoke(t56975, NM(523), SITE(35581), t56976, uint32_t(2)); }); }), ({ const Value t56977 = K2_31287; ({ const Value t56978[] = {({ const Value t56979 = get(K2_31287, NM(515), SITE(35582)); ({ const Value t56980[] = {x_31343}; invoke(t56979, NM(42), SITE(35583), t56980, uint32_t(1)); }); }), Value(z_31324)}; invoke(t56977, NM(524), SITE(35584), t56978, uint32_t(2)); }); }), Value(m3_31344), ({ const Value t56981 = K2_31287; ({ const Value t56982[] = {get(K2_31287, NM(49), SITE(35585)), Value(0.5)}; invoke(t56981, NM(479), SITE(35586), t56982, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t56974, uint32_t(5)); }); Value t_31346 = ({ const Value t56983 = K2_31287; ({ const Value t56984[] = {({ const Value t56985 = K2_31287; ({ const Value t56986[] = {({ const Value t56987 = get(K2_31287, NM(207), SITE(35587)); ({ const Value t56988[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t56987, NM(193), SITE(35588), t56988, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31287, NM(207), SITE(35589)), NM(65), SITE(35590))}; invoke(t56985, NM(480), SITE(35591), t56986, uint32_t(3)); }); })}; invoke(t56983, NM(479), SITE(35592), t56984, uint32_t(1)); }); });
(void)({ Value t56994 = ({ Obj* t56989 = object(4); copyInto(t56989, f3460(Value(std::floor((num(({ const Value t56990[] = {Value(23.0)}; call(r4_31326, undefined, t56990, uint32_t(1)); })) * 1000000.0))))); t56989->put(NM(361), ({ Value t56992 = listed({TX(509), TX(1124), TX(635), TX(634)}); element(t56992, double(i32((num(({ const Value t56991[] = {Value(24.0)}; call(r4_31326, undefined, t56991, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56989->put(NM(370), Value((less(({ const Value t56993[] = {Value(25.0)}; call(r4_31326, undefined, t56993, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t56989->put(NM(80), i_31325); Value{t56989}; }); f3463(K2_31287, x_31343, Value(z_31324), t56994, (num(element(q2_31342, 2.0)) - 0.13)); });
(void)({ const Value t56995 = P16_31345; ({ const Value t56996[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31342, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31342, 2.0), Value(0.65))})})}), t_31346, Value(Jmax(1.0, (0.07 * m3_31344)))}; invoke(t56995, NM(210), SITE(35593), t56996, uint32_t(3)); }); });
(void)({ const Value t56997 = P16_31345; ({ const Value t56998[] = {({ const Value t56999 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t57000[] = {Value(function(w3486, "", 1, {q2_31342}, 2))}; invoke(t56999, NM(16), SITE(35594), t57000, uint32_t(1)); }); }), t_31346, Value(Jmax(0.7, (0.03 * m3_31344)))}; invoke(t56997, NM(210), SITE(35595), t56998, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// W9 121177
Value f3746(double y_33151, double w0_33142, double w1_33143, Value h4_33144) { Globals& G = *now_; 
return ({ const Value t61029[] = {Value(w0_33142), Value(w1_33143), Value((y_33151 / num(h4_33144)))}; call(G.mix3_265, undefined, t61029, uint32_t(3)); });
}
// put7 123143
Value f3816(Value a2_33677, Value b_33678, Value t_33679, double L0_33671, double nb_33672, Value hide_33673) { Globals& G = *now_; 
{ double q2_33680 = Jmax(0.0, std::ceil(({ double t62132 = (num(a2_33677) - L0_33671); (t62132 / G.BIN2_3999); })));
for (; ({ double t62134 = q2_33680; (t62134 <= Jmin((nb_33672 - 1.0), (std::floor(({ double t62133 = (num(b_33678) - L0_33671); (t62133 / G.BIN2_3999); })) - 1.0))); }); (q2_33680 = (q2_33680 + 1.0))) {
if (less(t_33679, element(hide_33673, q2_33680), 0)) {
(void)({ const Value t62135 = t_33679; put(hide_33673, Value(q2_33680), t62135); t62135; });
}
} }
return undefined;
}
// r4 123474
Value f3848(double n3_33979, Value s2_33957) { Globals& G = *now_; 
return ({ const Value t62905[] = {s2_33957, Value(n3_33979), Value(31.0)}; call(G.hash_268, undefined, t62905, uint32_t(3)); });
}
// function 124188
Value w3936(const Call& c) { (void)c;     Value q2_34510 = c[0]; 
return Value((num(({ const Value t64184 = ({ const Value t64183 = get(q2_34510, NM(1703), SITE(39728)); truthy(t64183) ? t64183 : get(q2_34510, NM(1765), SITE(39729)); }); truthy(t64184) ? t64184 : Value(0.0); })) * 0.7));
}
// stationfront 124748
Value f3974(Value K2_34790, Value i_34791, Value T6_34792) { Globals& G = *now_; 
Value P15_34793 = ({ const Value t65049[] = {K2_34790, T6_34792}; call(G.at10_4034, undefined, t65049, uint32_t(2)); }); Value f3_34794 = ({ const Value t65050[] = {K2_34790}; call(G.near6_3193, undefined, t65050, uint32_t(1)); }); const Value t65051 = K2_34790; needObject(t65051); Value L5_34795 = get(t65051, NM(207), SITE(40091)); Value s2_34796 = get(i_34791, NM(516), SITE(40092)); Value wall6_34797 = ({ const Value t65052[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34794, undefined, t65052, uint32_t(1)); }); Value band7_34798 = ({ const Value t65053[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34794, undefined, t65053, uint32_t(1)); }); Value slate_34799 = ({ const Value t65054[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34794, undefined, t65054, uint32_t(1)); });
(void)({ const Value t65055 = P15_34793; ({ const Value t65056[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34797}; invoke(t65055, NM(488), SITE(40093), t65056, uint32_t(5)); }); });
for (Walk t65057(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t65057.next();) { Value y_34801 = t65057.now();
(void)({ const Value t65058 = P15_34793; ({ const Value t65059[] = {Value((-26.0)), y_34801, Value(52.0), Value(0.4), band7_34798, Value(false)}; invoke(t65058, NM(488), SITE(40094), t65059, uint32_t(6)); }); });
}
(void)({ const Value t65060[] = {K2_34790, P15_34793, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34796, made(SHAPE(619), {Value(0.4), Value(0.7)})}; call(G.panes4_3933, undefined, t65060, uint32_t(10)); });
(void)({ const Value t65061 = P15_34793; ({ const Value t65062[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34799}; invoke(t65061, NM(487), SITE(40095), t65062, uint32_t(2)); }); });
for (Walk t65063(listed({Value((-19.0)), Value(19.0)})); t65063.next();) { Value x_34802 = t65063.now();
{
(void)({ const Value t65064 = P15_34793; ({ const Value t65065[] = {Value((num(x_34802) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34797}; invoke(t65064, NM(488), SITE(40096), t65065, uint32_t(5)); }); });
for (Walk t65066(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t65066.next();) { Value y_34803 = t65066.now();
(void)({ const Value t65067 = P15_34793; ({ const Value t65068[] = {Value((num(x_34802) - 5.6)), y_34803, Value(11.2), Value(0.4), band7_34798, Value(false)}; invoke(t65067, NM(488), SITE(40097), t65068, uint32_t(6)); }); });
}
(void)({ const Value t65069[] = {K2_34790, P15_34793, Value((num(x_34802) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34796, x_34802), made(SHAPE(619), {Value(0.5), Value(0.66)})}; call(G.panes4_3933, undefined, t65069, uint32_t(10)); });
(void)({ const Value t65070 = P15_34793; ({ const Value t65071[] = {listed({listed({Value((num(x_34802) - 5.8)), Value(15.0)}), listed({Value((num(x_34802) - 5.4)), Value(19.0), Value((num(x_34802) - 1.6)), Value(20.6)}), listed({add(x_34802, Value(1.6)), Value(20.6)}), listed({add(x_34802, Value(5.4)), Value(19.0), add(x_34802, Value(5.8)), Value(15.0)})}), slate_34799}; invoke(t65070, NM(722), SITE(40098), t65071, uint32_t(2)); }); });
(void)({ const Value t65072 = P15_34793; ({ const Value t65073[] = {Value((num(x_34802) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34798}; invoke(t65072, NM(488), SITE(40099), t65073, uint32_t(5)); }); });
(void)({ const Value t65074 = P15_34793; ({ const Value t65075[] = {listed({listed({Value((num(x_34802) - 1.6)), Value(22.0)}), listed({x_34802, Value(24.4)}), listed({add(x_34802, Value(1.6)), Value(22.0)})}), slate_34799}; invoke(t65074, NM(487), SITE(40100), t65075, uint32_t(2)); }); });
}
}
(void)({ const Value t65076 = P15_34793; ({ const Value t65077[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34797}; invoke(t65076, NM(488), SITE(40101), t65077, uint32_t(5)); }); });
(void)({ const Value t65078 = P15_34793; ({ const Value t65079[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34799}; invoke(t65078, NM(487), SITE(40102), t65079, uint32_t(2)); }); });
(void)({ const Value t65080 = P15_34793; ({ const Value t65081[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t65082 = K2_34790; ({ const Value t65083[] = {({ const Value t65084 = K2_34790; ({ const Value t65085[] = {({ const Value t65086 = L5_34795; ({ const Value t65087[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t65086, NM(193), SITE(40103), t65087, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t65088[] = {K2_34790}; call(G.eve3_3926, undefined, t65088, uint32_t(1)); })}; invoke(t65084, NM(480), SITE(40104), t65085, uint32_t(3)); }); })}; invoke(t65082, NM(479), SITE(40105), t65083, uint32_t(1)); }); })}; invoke(t65080, NM(349), SITE(40106), t65081, uint32_t(4)); }); });
Value h4_34800 = ({ const Value t65089[] = {K2_34790}; call(G.hourOf_3915, undefined, t65089, uint32_t(1)); });
(void)({ const Value t65090 = P15_34793; ({ const Value t65091[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65092 = (num(h4_34800) / 12.0); (t65092 * G.TAU54_3905); })) * 0.6)), Value((11.0 + (std::cos(({ double t65093 = (num(h4_34800) / 12.0); (t65093 * G.TAU54_3905); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65094 = Jmod(num(h4_34800), 1.0); (t65094 * G.TAU54_3905); })) * 0.95)), Value((11.0 + (std::cos(({ double t65095 = Jmod(num(h4_34800), 1.0); (t65095 * G.TAU54_3905); })) * 0.95)))})})}), ({ const Value t65096[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34794, undefined, t65096, uint32_t(1)); }), Value(1.4)}; invoke(t65090, NM(210), SITE(40107), t65091, uint32_t(3)); }); });
(void)({ const Value t65097 = P15_34793; ({ const Value t65098[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t65099[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34794, undefined, t65099, uint32_t(1)); })}; invoke(t65097, NM(488), SITE(40108), t65098, uint32_t(5)); }); });
(void)({ const Value t65100 = P15_34793; ({ const Value t65101[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t65102 = K2_34790; ({ const Value t65103[] = {({ const Value t65104 = K2_34790; ({ const Value t65105[] = {({ const Value t65106 = L5_34795; ({ const Value t65107[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t65106, NM(193), SITE(40109), t65107, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t65108[] = {K2_34790}; call(G.eve3_3926, undefined, t65108, uint32_t(1)); })))))}; invoke(t65104, NM(480), SITE(40110), t65105, uint32_t(3)); }); })}; invoke(t65102, NM(479), SITE(40111), t65103, uint32_t(1)); }); })}; invoke(t65100, NM(488), SITE(40112), t65101, uint32_t(5)); }); });
(void)({ const Value t65109[] = {K2_34790, P15_34793, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t65111 = listed({TX(2491), TX(2492), TX(2493)}); element(t65111, ({ const Value t65110[] = {s2_34796, Value(3.0)}; call(G.mod2_3980, undefined, t65110, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(613), {Value(0.9)})}; call(G.plate5_3932, undefined, t65109, uint32_t(9)); });
if (less(({ const Value t65112[] = {K2_34790}; call(G.eve3_3926, undefined, t65112, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t65113(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t65113.next();) { Value x_34804 = t65113.now();
(void)({ const Value t65114[] = {K2_34790, P15_34793, Value((num(x_34804) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3931, undefined, t65114, uint32_t(8)); });
}
}
{ double e_34805 = 0.0;
for (; (e_34805 < 3.0); (e_34805 = (e_34805 + 1.0))) {
(void)({ const Value t65116[] = {K2_34790, Value(({ double t65117 = (num(get(i_34791, NM(103), SITE(40113))) - 14.0); (t65117 - (e_34805 * 5.4)); })), Value((num(get(i_34791, NM(522), SITE(40114))) - 3.4)), TX(2494), Value(1.0), add(s2_34796, Value(e_34805))}; call(G.park3_4037, undefined, t65116, uint32_t(6)); });
} }
if ((less(h4_34800, Value(5.0), 1) || less(h4_34800, Value(1.0), 0))) {
{ double e_34806 = 0.0;
for (; (e_34806 < 5.0); (e_34806 = (e_34806 + 1.0))) {
(void)({ const Value t65119[] = {K2_34790, add(get(i_34791, NM(103), SITE(40115)), Value(6.0)), Value((num(get(i_34791, NM(522), SITE(40116))) - 0.8)), Value(({ double t65120 = (num(s2_34796) * 7.0); (t65120 + e_34806); })), Value(40.0), Value((1.1 + (0.08 * e_34806))), made(SHAPE(182), {(truthy(double(i32(e_34806) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))})}; call(G.goes_4038, undefined, t65119, uint32_t(7)); });
} }
}
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// ring7 126254
Value f4023(Value X_35257, Value Y_35258, double sx_35259, double sy_35260, double a3_35261, Value c2_35238, Value K2_35236, double R6_35253, Value col_35254, Value n3_35237) { Globals& G = *now_; 
(void)({ const Value t66381 = c2_35238; invoke(t66381, NM(35), SITE(40770), nullptr, uint32_t(0)); });
(void)({ const Value t66382 = c2_35238; ({ const Value t66383[] = {X_35257, Y_35258}; invoke(t66382, NM(187), SITE(40771), t66383, uint32_t(2)); }); });
(void)({ const Value t66384 = c2_35238; ({ const Value t66385[] = {Value(sx_35259), Value(sy_35260)}; invoke(t66384, NM(188), SITE(40772), t66385, uint32_t(2)); }); });
(void)({ const Value t66386[] = {K2_35236, Value(0.0), Value(0.0), Value(R6_35253), col_35254, Value((a3_35261 * num(n3_35237)))}; call(G.glow3_3197, undefined, t66386, uint32_t(6)); });
(void)({ const Value t66387 = c2_35238; invoke(t66387, NM(40), SITE(40773), nullptr, uint32_t(0)); });
return undefined;
}
// dress6 127479
Value f4035(Value K2_35367, Value o_35368, Value z_35369, Value H7_35370) { Globals& G = *now_; 
if (!truthy(({ const Value t66621 = G.DRESSED3_4099; ({ const Value t66622[] = {get(o_35368, NM(152), SITE(40903))}; invoke(t66621, NM(84), SITE(40904), t66622, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35371 = ({ const Value t66623 = K2_35367; ({ const Value t66624[] = {get(o_35368, NM(103), SITE(40905)), z_35369}; invoke(t66623, NM(523), SITE(40906), t66624, uint32_t(2)); }); }); double m3_35372 = ({ Value t66625 = get(K2_35367, NM(116), SITE(40907)); (num(t66625) / num(add(z_35369, get(K2_35367, NM(517), SITE(40908))))); }); Value y_35373 = ({ const Value t66626 = K2_35367; ({ const Value t66627[] = {({ const Value t66628[] = {get(o_35368, NM(103), SITE(40909))}; call(H7_35370, undefined, t66628, uint32_t(1)); }), z_35369}; invoke(t66626, NM(524), SITE(40910), t66627, uint32_t(2)); }); }); const Value t66629 = K2_35367; needObject(t66629); Value c2_35374 = get(t66629, NM(186), SITE(40911)); Value L5_35375 = get(t66629, NM(207), SITE(40912)); Value time_35376 = get(t66629, NM(507), SITE(40913));
if (((less(x_35371, Value((num(get(get(K2_35367, NM(488), SITE(40914)), NM(7), SITE(40915))) - (9.0 * m3_35372))), 0) || less(x_35371, add(get(K2_35367, NM(526), SITE(40916)), Value((9.0 * m3_35372))), 1)) || (m3_35372 < 4.0))) {
return undefined;
}
double id_35377 = double(i32(std::fabs(num(({ const Value t66630 = get(o_35368, NM(80), SITE(40917)); !t66630.none() ? t66630 : Value(Jround(num(get(o_35368, NM(103), SITE(40918))))); })))) | i32(0.0));
(void)({ const Value t66631 = c2_35374; invoke(t66631, NM(35), SITE(40919), nullptr, uint32_t(0)); });
(void)({ const Value t66632 = c2_35374; ({ const Value t66633[] = {x_35371, y_35373}; invoke(t66632, NM(187), SITE(40920), t66633, uint32_t(2)); }); });
(void)({ const Value t66634 = c2_35374; ({ const Value t66635[] = {Value((-std::atan((({ Value t66638 = ({ const Value t66636[] = {add(get(o_35368, NM(103), SITE(40921)), Value(1.0))}; call(H7_35370, undefined, t66636, uint32_t(1)); }); (num(t66638) - num(({ const Value t66637[] = {Value((num(get(o_35368, NM(103), SITE(40922))) - 1.0))}; call(H7_35370, undefined, t66637, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66634, NM(279), SITE(40923), t66635, uint32_t(1)); }); });
Value P15_35379 = ({ const Value t66639[] = {K2_35367, Value(0.0), Value(0.0), Value(m3_35372), ({ const Value t66640 = K2_35367; ({ const Value t66641[] = {get(K2_35367, NM(49), SITE(40924)), Value(0.7)}; invoke(t66640, NM(479), SITE(40925), t66641, uint32_t(2)); }); }), get(o_35368, NM(370), SITE(40926))}; call(G.pen6_3917, undefined, t66639, uint32_t(6)); }); Value on14_35381 = (truthy(get(o_35368, NM(442), SITE(40927))) ? Value(0.0) : ({ const Value t66642[] = {K2_35367}; call(G.eve3_3926, undefined, t66642, uint32_t(1)); }));
(void)({ const double t66643 = 0.8; set(c2_35374, NM(290), Value(t66643), SITE(40928)); t66643; });
if (equal(get(o_35368, NM(152), SITE(40929)), TX(2494))) {
{
(void)({ const Value t66644 = P15_35379; ({ const Value t66645[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35381, Value(0.05), 1) ? ({ const Value t66646 = K2_35367; ({ const Value t66647[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35381))))}; invoke(t66646, NM(479), SITE(40930), t66647, uint32_t(2)); }); }) : f4037(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35367))}; invoke(t66644, NM(488), SITE(40931), t66645, uint32_t(5)); }); });
if (less(on14_35381, Value(0.1), 1)) {
(void)({ const Value t66648[] = {K2_35367, ({ const Value t66649 = P15_35379; ({ const Value t66650[] = {Value(0.0)}; invoke(t66649, NM(481), SITE(40932), t66650, uint32_t(1)); }); }), ({ const Value t66651 = P15_35379; ({ const Value t66652[] = {Value(1.86)}; invoke(t66651, NM(485), SITE(40933), t66652, uint32_t(1)); }); }), Value((1.1 * m3_35372)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35381)))}; call(G.glow3_3197, undefined, t66648, uint32_t(6)); });
}
(void)({ const Value t66653 = P15_35379; ({ const Value t66654[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66655 = K2_35367; ({ const Value t66656[] = {(less(f4036(1.0, id_35377), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35381))))}; invoke(t66655, NM(479), SITE(40934), t66656, uint32_t(2)); }); }), Value(false)}; invoke(t66653, NM(488), SITE(40935), t66654, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35368, NM(152), SITE(40936)), TX(2544))) {
{
Value q2_35385 = element(G.LINER_4098, Jmod(id_35377, 4.0));
(void)({ const Value t66657 = P15_35379; ({ const Value t66658[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4037(q2_35385, MISSING, K2_35367), Value(false)}; invoke(t66657, NM(488), SITE(40937), t66658, uint32_t(6)); }); });
(void)({ const Value t66659 = P15_35379; ({ const Value t66660[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4037(q2_35385, MISSING, K2_35367), Value(false)}; invoke(t66659, NM(488), SITE(40938), t66660, uint32_t(6)); }); });
(void)({ const Value t66661 = P15_35379; ({ const Value t66662[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4037(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35367)}; invoke(t66661, NM(488), SITE(40939), t66662, uint32_t(5)); }); });
(void)({ const Value t66663 = P15_35379; ({ const Value t66664[] = {add(element(listed({TX(2545), TX(2546), TX(2547), TX(2548), TX(2549)}), Jmod(id_35377, 5.0)), TX(2550)), Value((less(get(o_35368, NM(370), SITE(40940)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66665 = K2_35367; ({ const Value t66666[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35381))))}; invoke(t66665, NM(479), SITE(40941), t66666, uint32_t(2)); }); })}; invoke(t66663, NM(39), SITE(40942), t66664, uint32_t(5)); }); });
if (less(on14_35381, Value(0.05), 1)) {
{
Value lit8_35386 = ({ const Value t66667 = K2_35367; ({ const Value t66668[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35381)))}; invoke(t66667, NM(479), SITE(40943), t66668, uint32_t(2)); }); });
for (Walk t66669(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66669.next();) { const Value t66670 = listOf(t66669.now()); Value a2_35387 = element(t66670, 0.0); Value b_35388 = element(t66670, 1.0);
(void)({ const Value t66671 = P15_35379; ({ const Value t66672[] = {a2_35387, Value(1.36), Value((num(b_35388) - num(a2_35387))), Value(1.04), lit8_35386, Value(false)}; invoke(t66671, NM(488), SITE(40944), t66672, uint32_t(6)); }); });
}
for (Walk t66673(listed({Value((-0.28)), Value(0.37)})); t66673.next();) { Value a2_35389 = t66673.now();
(void)({ const Value t66674 = P15_35379; ({ const Value t66675[] = {a2_35389, Value(0.56), Value(0.57), Value(1.94), lit8_35386, Value(false)}; invoke(t66674, NM(488), SITE(40945), t66675, uint32_t(6)); }); });
}
{ double e_35390 = 0.0;
for (; (e_35390 < 6.0); (e_35390 = (e_35390 + 1.0))) {
if (less(f4036((10.0 + e_35390), id_35377), Value(0.7), 0)) {
{
Value x2_35391 = ({ Value t66677 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66677, e_35390); }); Value q3_35392 = ({ const Value t66678 = K2_35367; ({ const Value t66679[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35381)))}; invoke(t66678, NM(479), SITE(40946), t66679, uint32_t(2)); }); });
(void)({ const Value t66680 = P15_35379; ({ const Value t66681[] = {x2_35391, Value(1.84), Value(0.13), q3_35392, Value(false)}; invoke(t66680, NM(349), SITE(40947), t66681, uint32_t(5)); }); });
(void)({ const Value t66682 = P15_35379; ({ const Value t66683[] = {listed({listed({Value((num(x2_35391) - 0.24)), Value(1.36)}), listed({Value((num(x2_35391) - 0.17)), Value(1.68)}), listed({add(x2_35391, Value(0.17)), Value(1.68)}), listed({add(x2_35391, Value(0.24)), Value(1.36)})}), q3_35392, Value(false)}; invoke(t66682, NM(487), SITE(40948), t66683, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35368, NM(152), SITE(40949)), TX(2551))) {
{
Value q2_35393 = element(G.LINER_4098, Jmod(id_35377, 5.0));
(void)({ const Value t66684 = P15_35379; ({ const Value t66685[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4037(q2_35393, MISSING, K2_35367), Value(false)}; invoke(t66684, NM(488), SITE(40950), t66685, uint32_t(6)); }); });
(void)({ const Value t66686 = P15_35379; ({ const Value t66687[] = {element(listed({TX(2552), TX(2553), TX(2554), TX(2555), TX(2556)}), Jmod(id_35377, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4037(G.WHITE25_3906, 0.05, K2_35367)}; invoke(t66686, NM(39), SITE(40951), t66687, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35368, NM(152), SITE(40952)), TX(2438)) || equal(get(o_35368, NM(152), SITE(40953)), TX(2441))) || equal(get(o_35368, NM(152), SITE(40954)), TX(2529)))) {
{
if ((m3_35372 > 7.0)) {
(void)({ const Value t66688 = P15_35379; ({ const Value t66689[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4037(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35367), Value(false)}; invoke(t66688, NM(488), SITE(40955), t66689, uint32_t(6)); }); });
}
if (((equal(get(o_35368, NM(152), SITE(40956)), TX(2529)) && !truthy(get(o_35368, NM(172), SITE(40957)))) && less(f4036(1.0, id_35377), Value(0.62), 0))) {
{
Value u_35394 = f4036(2.0, id_35377);
if (less(u_35394, Value(0.3), 0)) {
{
{ double e_35395 = 0.0;
for (; (e_35395 < 4.0); (e_35395 = (e_35395 + 1.0))) {
(void)({ const Value t66691 = P15_35379; ({ const Value t66692[] = {Value(((-1.6) + (e_35395 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66693[] = {Value(id_35377), Value(e_35395)}; call(G.hash_268, undefined, t66693, uint32_t(2)); }))))), f4037(({ Value t66694 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66694, Jmod(e_35395, 3.0)); }), MISSING, K2_35367)}; invoke(t66691, NM(488), SITE(40958), t66692, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35394, Value(0.55), 0)) {
{
(void)({ const Value t66695 = P15_35379; ({ const Value t66696[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4037(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35367)}; invoke(t66695, NM(487), SITE(40959), t66696, uint32_t(2)); }); });
}
} else {
if (less(u_35394, Value(0.8), 0)) {
{
(void)({ const Value t66697 = P15_35379; ({ const Value t66698[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4037(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35367), Value(1.3)}; invoke(t66697, NM(210), SITE(40960), t66698, uint32_t(3)); }); });
(void)({ const Value t66699 = P15_35379; ({ const Value t66700[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4037(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35367)}; invoke(t66699, NM(488), SITE(40961), t66700, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66701 = P15_35379; ({ const Value t66702[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4037(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35367)}; invoke(t66701, NM(488), SITE(40962), t66702, uint32_t(5)); }); });
(void)({ const Value t66703 = P15_35379; ({ const Value t66704[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66705 = K2_35367; ({ const Value t66706[] = {G.BLACK21_3909, Value(0.3)}; invoke(t66705, NM(479), SITE(40963), t66706, uint32_t(2)); }); }), Value(0.7)}; invoke(t66703, NM(210), SITE(40964), t66704, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35368, NM(152), SITE(40965)), TX(2557))) {
{
Value a2_35396 = ({ const Value t66707 = K2_35367; ({ const Value t66708[] = {add(TX(2558), Value(Jmod(id_35377, 40.0))), Value(1.4)}; invoke(t66707, NM(610), SITE(40966), t66708, uint32_t(2)); }); });
(void)({ const Value t66709 = c2_35374; invoke(t66709, NM(119), SITE(40967), nullptr, uint32_t(0)); });
{ double e_35397 = 0.0;
for (; (e_35397 < 4.0); (e_35397 = (e_35397 + 1.0))) {
{
double u_35398 = Jmod((Jmod(num(add(a2_35396, Value((e_35397 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66711 = c2_35374; ({ const Value t66712[] = {({ const Value t66713 = P15_35379; ({ const Value t66714[] = {Value((((-3.4) + (u_35398 * 1.2)) + e_35397))}; invoke(t66713, NM(481), SITE(40968), t66714, uint32_t(1)); }); }), ({ const Value t66715 = P15_35379; ({ const Value t66716[] = {Value(1.6)}; invoke(t66715, NM(485), SITE(40969), t66716, uint32_t(1)); }); })}; invoke(t66711, NM(326), SITE(40970), t66712, uint32_t(2)); }); });
(void)({ const Value t66717 = c2_35374; ({ const Value t66718[] = {({ const Value t66719 = P15_35379; ({ const Value t66720[] = {Value((((-2.4) + u_35398) + e_35397))}; invoke(t66719, NM(481), SITE(40971), t66720, uint32_t(1)); }); }), ({ const Value t66721 = P15_35379; ({ const Value t66722[] = {Value(2.4)}; invoke(t66721, NM(485), SITE(40972), t66722, uint32_t(1)); }); }), ({ const Value t66723 = P15_35379; ({ const Value t66724[] = {Value((((-2.2) + (u_35398 * 1.2)) + e_35397))}; invoke(t66723, NM(481), SITE(40973), t66724, uint32_t(1)); }); }), ({ const Value t66725 = P15_35379; ({ const Value t66726[] = {Value(3.3)}; invoke(t66725, NM(485), SITE(40974), t66726, uint32_t(1)); }); })}; invoke(t66717, NM(327), SITE(40975), t66718, uint32_t(4)); }); });
}
} }
(void)({ const Value t66727 = f4037(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35367); set(c2_35374, NM(289), t66727, SITE(40976)); t66727; });
(void)({ const double t66728 = 1.4; set(c2_35374, NM(290), Value(t66728), SITE(40977)); t66728; });
(void)({ const Value t66729 = c2_35374; invoke(t66729, NM(291), SITE(40978), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35399 = element(G.BAND_3913, Jmod(id_35377, 7.0));
(void)({ const Value t66730 = P15_35379; ({ const Value t66731[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4037(({ const Value t66732 = K2_35367; ({ const Value t66733[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35399, Value(0.3)}; invoke(t66732, NM(480), SITE(40979), t66733, uint32_t(3)); }); }), 0.1, K2_35367)}; invoke(t66730, NM(488), SITE(40980), t66731, uint32_t(5)); }); });
(void)({ const Value t66734 = P15_35379; ({ const Value t66735[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4037(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35367), Value(false)}; invoke(t66734, NM(722), SITE(40981), t66735, uint32_t(3)); }); });
(void)({ const Value t66736 = P15_35379; ({ const Value t66737[] = {Value(1.7), Value(2.5), Value(0.56), f4037(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35367), Value(false)}; invoke(t66736, NM(349), SITE(40982), t66737, uint32_t(5)); }); });
(void)({ const Value t66738 = P15_35379; ({ const Value t66739[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4037(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35367), Value(false)}; invoke(t66738, NM(487), SITE(40983), t66739, uint32_t(3)); }); });
if (less(on14_35381, Value(0.05), 1)) {
{
Value cols3_35400 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35401 = std::floor((num(time_35376) * 1.6));
for (Walk t66740(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66740.next();) { const Value t66741 = listOf(t66740.now()); Value yy_35402 = element(t66741, 0.0); Value a2_35403 = element(t66741, 1.0); Value b_35404 = element(t66741, 2.0); Value n3_35405 = element(t66741, 3.0); Value s2_35406 = element(t66741, 4.0);
(void)({ const Value t66742[] = {K2_35367, P15_35379, ({ const Value t66743 = global(NM(122), SITE(40984)); ({ const Value t66744[] = {made(SHAPE(6), {n3_35405}), Value(function(w4038, "", 2, {a2_35403, b_35404, n3_35405, yy_35402}, 2))}; invoke(t66743, NM(123), SITE(40985), t66744, uint32_t(2)); }); }), element(cols3_35400, Jmod(num(add(s2_35406, Value(k_35401))), 4.0)), on14_35381, Value(1.3)}; call(G.lampRow_3256, undefined, t66742, uint32_t(6)); });
}
(void)({ const Value t66745 = c2_35374; invoke(t66745, NM(35), SITE(40986), nullptr, uint32_t(0)); });
(void)({ const Value t66746 = c2_35374; ({ const Value t66747[] = {Value(1.0), Value(0.22)}; invoke(t66746, NM(188), SITE(40987), t66747, uint32_t(2)); }); });
(void)({ const Value t66748[] = {K2_35367, Value(0.0), Value(0.0), Value((7.0 * m3_35372)), element(cols3_35400, Jmod(k_35401, 4.0)), Value((0.5 * num(on14_35381)))}; call(G.glow3_3197, undefined, t66748, uint32_t(6)); });
(void)({ const Value t66749 = c2_35374; invoke(t66749, NM(40), SITE(40988), nullptr, uint32_t(0)); });
(void)({ const Value t66750[] = {K2_35367, P15_35379, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35400, Jmod((k_35401 + 2.0), 4.0)), Value(1.3), on14_35381}; call(G.tube6_3198, undefined, t66750, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66751 = c2_35374; invoke(t66751, NM(40), SITE(40989), nullptr, uint32_t(0)); });
return undefined;
}
Value w4035(const Call& c) { (void)c;  return Value(f4035(c[0], c[1], c[2], c[3])); }
// f3 127487
Value f4037(Value q2_35383, double d_35384, Value K2_35367) { Globals& G = *now_; if (missing(d_35384)) d_35384 = 0.3; 
return ({ const Value t66753 = K2_35367; ({ const Value t66754[] = {({ const Value t66755 = K2_35367; ({ const Value t66756[] = {({ const Value t66757 = get(K2_35367, NM(207), SITE(40990)); ({ const Value t66758[] = {q2_35383}; invoke(t66757, NM(193), SITE(40991), t66758, uint32_t(1)); }); }), G.BLACK21_3909, Value(d_35384)}; invoke(t66755, NM(480), SITE(40992), t66756, uint32_t(3)); }); })}; invoke(t66753, NM(479), SITE(40993), t66754, uint32_t(1)); }); });
}
// A3 129765
Value f4106(Value f3_35960, Value o_35961, double y_35962, Value R6_35916, Value H7_35925, Value out10_35920) { 
Value z_35963 = ({ const Value t67484[] = {f3_35960, o_35961, Value(0.0)}; call(R6_35916, undefined, t67484, uint32_t(3)); });
return listed({element(z_35963, 0.0), Value(((num(H7_35925) - num(get(out10_35920, NM(8), SITE(41353)))) + y_35962)), element(z_35963, 2.0)});
}
// function 130104
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0]; const Value tiled2_36278 = c.fn->held_()[1]; const double j_36263 = num(c.fn->held_()[2]); const Value c2_36276 = c.fn->held_()[3];  Value e_36283 = c[0]; 
return ({ const Value t68183[] = {({ const Value t68184 = sc_36257; ({ const Value t68185[] = {f4154(e_36283, tiled2_36278, j_36263, c2_36276), Value(0.6)}; invoke(t68184, NM(512), SITE(41944), t68185, uint32_t(2)); }); }), get(get(e_36283, NM(1204), SITE(41945)), NM(259), SITE(41946))}; call(G.dim6_4213, undefined, t68183, uint32_t(2)); });
}
// W9 130195
Value f4194(Value e_36362, Value o_36360) { 
return listed({({ Value t68275 = ({ const Value t68273 = o_36360; ({ const Value t68274[] = {e_36362}; invoke(t68273, NM(7), SITE(42073), t68274, uint32_t(1)); }); }); add(t68275, Value((0.6 * num(get(e_36362, NM(140), SITE(42074)))))); }), ({ Value t68276 = get(get(e_36362, NM(1204), SITE(42075)), NM(651), SITE(42076)); add(t68276, Value((0.8 * num(get(e_36362, NM(140), SITE(42077)))))); })});
}
Value w4194(const Call& c) { (void)c; const Value o_36360 = c.fn->held_()[0]; return Value(f4194(c[0], o_36360)); }
// r4 130573
Value f4257(Value e_36941, Value sd_36912, Box* i_36925, Box* j_36921, Value side8_36923) { Globals& G = *now_; 
return ({ const Value t69189[] = {sd_36912, add(Value(1730.0), e_36941), ({ double t69190 = (num(i_36925->v) * 64.0); add(Value(t69190), j_36921->v); }), side8_36923}; call(G.hash_268, undefined, t69189, uint32_t(4)); });
}
Value w4257(const Call& c) { (void)c; const Value sd_36912 = c.fn->held_()[0]; Box* i_36925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36923 = c.fn->held_()[3]; return Value(f4257(c[0], sd_36912, i_36925, j_36921, side8_36923)); }
// at19 130879
Value f4323(double X_37339, Value d_37340, Value side8_37341, Value sc_37322, Value out10_37324, Value w_37328, Value keep4_37332) { Globals& G = *now_; 
Value p_37342 = ({ const Value t69954 = sc_37322; ({ const Value t69955[] = {Value(X_37339), out10_37324}; invoke(t69954, NM(178), SITE(43257), t69955, uint32_t(2)); }); }); Value o_37343 = add((less(side8_37341, Value(0.0), 0) ? get(p_37342, NM(768), SITE(43258)) : get(p_37342, NM(774), SITE(43259))), d_37340); Value h4_37344 = ({ const Value t69956 = sc_37322; ({ const Value t69957[] = {p_37342, side8_37341, o_37343, Value(X_37339)}; invoke(t69956, NM(775), SITE(43260), t69957, uint32_t(4)); }); }); Value v_37345 = ({ const Value t69958[] = {p_37342, Value((num(side8_37341) * num(o_37343)))}; call(G.lay3_4169, undefined, t69958, uint32_t(2)); }); Value F6_37346 = get(({ const Value t69959 = sc_37322; ({ const Value t69960[] = {Value(X_37339), add(({ const Value t69961[] = {w_37328, Value(X_37339), side8_37341}; call(G.tarAt_1495, undefined, t69961, uint32_t(3)); }), d_37340), h4_37344, side8_37341}; invoke(t69959, NM(1792), SITE(43261), t69960, uint32_t(4)); }); }), NM(514), SITE(43262));
return made(SHAPE(671), {h4_37344, F6_37346, Value(function(w4324, "p", 1, {p_37342, v_37345, out10_37324}, 2)), Value((less(({ const Value t69962 = get(sc_37322, NM(104), SITE(43263)); ({ const Value t69963[] = {Value(X_37339), add(({ const Value t69964[] = {w_37328, Value(X_37339), side8_37341}; call(G.tarAt_1495, undefined, t69964, uint32_t(3)); }), d_37340), side8_37341}; invoke(t69962, NM(531), SITE(43264), t69963, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69965[] = {keep4_37332, Value(X_37339), d_37340, side8_37341}; call(G.held3_4264, undefined, t69965, uint32_t(4)); }))))});
}
// edge8 130996
Value f4336(Value p_37486, Value side8_37487) { 
return (less(side8_37487, Value(0.0), 0) ? get(p_37486, NM(768), SITE(43359)) : get(p_37486, NM(770), SITE(43360)));
}
// ringP 132200
Value f4383(double i_37895, Value k_37896, Value A3_37837, double am_37844, double half6_37843) { 
const Value t70811 = listOf(element(A3_37837, i_37895)); Value x_37897 = element(t70811, 0.0); Value y_37898 = element(t70811, 1.0); double dx_37899 = (num(x_37897) - am_37844); double dy_37900 = Jmax(0.0, (num(y_37898) - 2.75)); double n3_37901 = ({ const double t70812 = Jhypot((dx_37899 / half6_37843), (dy_37900 / 2.95)); truthy(t70812) ? t70812 : 1.0; }); double nx_37902 = ((dx_37899 / half6_37843) / n3_37901); double ny_37903 = ((dy_37900 / 2.95) / n3_37901); double g_37904 = ({ const double t70813 = Jhypot(nx_37902, ny_37903); truthy(t70813) ? t70813 : 1.0; });
return listed({add(x_37897, Value(((nx_37902 / g_37904) * num(k_37896)))), add(y_37898, Value(((ny_37903 / g_37904) * num(k_37896))))});
}
// css12 132638
Value f4429(Value v_38369, Value tone3_38330) { 
const Value t71541 = listOf(({ const Value t71540[] = {v_38369}; call(tone3_38330, undefined, t71540, uint32_t(1)); })); Value r4_38370 = element(t71541, 0.0); Value g_38371 = element(t71541, 1.0); Value b_38372 = element(t71541, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38370)) | i32(0.0))), TX(1), Value(double(i32(num(g_38371)) | i32(0.0))), TX(1), Value(double(i32(num(b_38372)) | i32(0.0))), TX(22)});
}
// P15 132652
Value f4438(double u_38398, double v_38399, double x02_38393, double d_38351, double y12_38395, Box* frame5_38329) { 
return listed({Value((x02_38393 - ((d_38351 * u_38398) * 0.52))), Value((((y12_38395 - 0.02) - (v_38399 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38398 * 5.0)), frame5_38329->v))))))});
}
// cut3 135162
Value f4514(Value s2_38885, Value p_38873) { Globals& G = *now_; 
Value lo_38886 = Value(1000000000.0); Value hi_38887 = Value((-1000000000.0));
{ double i_38888 = 0.0;
for (; ({ double t72301 = i_38888; less(Value(t72301), lengthOf(p_38873, SITE(44361)), 0); }); (i_38888 = (i_38888 + 1.0))) {
{
Value q2_38889 = element(p_38873, i_38888); Value r4_38890 = element(p_38873, ({ double t72302 = (i_38888 + 1.0); Jmod(t72302, num(lengthOf(p_38873, SITE(44362)))); })); double d_38891 = ({ Value t72303 = element(r4_38890, 0.0); (num(t72303) - num(element(q2_38889, 0.0))); });
if ((std::fabs(d_38891) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38889, 0.0)) - num(s2_38885))) < 0.002)) {
{
(void)(lo_38886 = ({ const Value t72304[] = {lo_38886, element(q2_38889, 1.0), element(r4_38890, 1.0)}; call(G.min10_4416, undefined, t72304, uint32_t(3)); }));
(void)(hi_38887 = ({ const Value t72305[] = {hi_38887, element(q2_38889, 1.0), element(r4_38890, 1.0)}; call(G.max10_4417, undefined, t72305, uint32_t(3)); }));
}
}
continue;
}
}
double u_38892 = ((num(s2_38885) - num(element(q2_38889, 0.0))) / d_38891);
if (((u_38892 < (-0.000001)) || (u_38892 > (1.0 + 0.000001)))) {
continue;
}
Value o_38893 = ({ Value t72307 = element(q2_38889, 1.0); add(t72307, Value((({ Value t72306 = element(r4_38890, 1.0); (num(t72306) - num(element(q2_38889, 1.0))); }) * u_38892))); });
(void)(lo_38886 = ({ const Value t72308[] = {lo_38886, o_38893}; call(G.min10_4416, undefined, t72308, uint32_t(2)); }));
(void)(hi_38887 = ({ const Value t72309[] = {hi_38887, o_38893}; call(G.max10_4417, undefined, t72309, uint32_t(2)); }));
}
} }
return (({ Value t72310 = hi_38887; less(t72310, lo_38886, 3); }) ? listed({lo_38886, hi_38887}) : null);
}
// function 137992
Value w4647(const Call& c) { (void)c;   const Value q2_39863 = c.fn->held_()[0]; const double nl_39868 = num(c.fn->held_()[1]);  Value __39878 = c[0]; Value i_39879 = c[1]; 
return ({ Value t74228 = get(q2_39863, NM(368), SITE(45912)); add(t74228, Value(({ Value t74227 = get(q2_39863, NM(140), SITE(45913)); (num(t74227) * (truthy(({ const Value t74226 = get(q2_39863, NM(15), SITE(45914)); !truthy(t74226) ? t74226 : Value(less(get(q2_39863, NM(4), SITE(45915)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39879)) / nl_39868)))) : (num(i_39879) / nl_39868))); }))); });
}
// edge8 138152
double f4685(Value x_40080, bool hi_40081, Value t_40072) { Globals& G = *now_; 
double y_40082 = (hi_40081 ? (-1000000000.0) : 1000000000.0);
for (Walk t74375(get(t_40072, NM(124), SITE(46016))); t74375.next();) { Value q2_40083 = t74375.now();
if (less(({ const Value t74376[] = {Value((num(element(q2_40083, 0.0)) - num(x_40080)))}; call(G.abs10_4507, undefined, t74376, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_40082 = (hi_40081 ? ({ double t74377 = y_40082; Jmax(t74377, num(element(q2_40083, 1.0))); }) : ({ double t74378 = y_40082; Jmin(t74378, num(element(q2_40083, 1.0))); })));
}
}
return y_40082;
}
// top3 138214
Value f4693(Value s2_40129) { 
return (truthy(get(s2_40129, NM(491), SITE(46114))) ? get(get(s2_40129, NM(491), SITE(46107)), NM(369), SITE(46108)) : (truthy(get(s2_40129, NM(1274), SITE(46113))) ? Value(({ Value t74506 = get(s2_40129, NM(369), SITE(46109)); Jmax(num(t74506), num(get(get(s2_40129, NM(1274), SITE(46110)), NM(369), SITE(46111)))); })) : get(s2_40129, NM(369), SITE(46112))));
}
// function 138397
Value w4723(const Call& c) { (void)c;   const Value r4_40295 = c.fn->held_()[0];  Value o_40297 = c[0]; 
return Value((({ Value t74743 = element(o_40297, 0.0); equal(t74743, element(r4_40295, 0.0)); }) && ({ Value t74744 = element(o_40297, 1.0); equal(t74744, element(r4_40295, 1.0)); })));
}
// mould 138471
Value f4726(Value i_40310, Value what_40311, Value ground8_40312) { Globals& G = *now_; 
Value c2_40313 = get(i_40310, NM(778), SITE(46326)); Value H7_40314 = (truthy(ground8_40312) ? ({ Obj* t74750 = object(2); copyInto(t74750, ({ const Value t74751[] = {what_40311}; call(G.hintOf_4549, undefined, t74751, uint32_t(1)); })); t74750->put(NM(611), ground8_40312); Value{t74750}; }) : ({ const Value t74752[] = {what_40311}; call(G.hintOf_4549, undefined, t74752, uint32_t(1)); }));
if (truthy(get(H7_40314, NM(212), SITE(46327)))) {
return null;
}
if (!truthy(get(i_40310, NM(628), SITE(46328)))) {
{
Value f3_40315 = ({ const Value t74756 = get(c2_40313, NM(628), SITE(46329)); truthy(t74756) ? t74756 : ({ const Value t74754 = ({ const Value t74753[] = {what_40311, ground8_40312}; call(G.read4_4548, undefined, t74753, uint32_t(2)); }); ({ const Value t74755[] = {c2_40313}; call(t74754, undefined, t74755, uint32_t(1)); }); }); });
if (!truthy(f3_40315)) {
return null;
}
(void)({ const Value t74758 = ({ const Value t74757 = get(i_40310, NM(677), SITE(46330)); !t74757.none() ? t74757 : Value(9.0); }); set(f3_40315, NM(677), t74758, SITE(46331)); t74758; });
(void)({ const Value t74759 = f3_40315; set(i_40310, NM(628), t74759, SITE(46332)); t74759; });
if (truthy(get(i_40310, NM(294), SITE(46333)))) {
for (Walk t74760(get(f3_40315, NM(117), SITE(46334))); t74760.next();) { Value s2_40316 = t74760.now();
(void)({ const Value t74761 = Value(array()); set(s2_40316, NM(495), t74761, SITE(46335)); t74761; });
}
}
if (truthy(get(c2_40313, NM(628), SITE(46336)))) {
(void)({ const Value t74762[] = {f3_40315, c2_40313}; call(G.recolour_4547, undefined, t74762, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74763[] = {get(i_40310, NM(628), SITE(46337)), c2_40313}; call(G.recolour_4547, undefined, t74763, uint32_t(2)); });
if (({ Value t74764 = get(i_40310, NM(677), SITE(46338)); less(t74764, get(get(i_40310, NM(628), SITE(46339)), NM(677), SITE(46340)), 1); })) {
{
(void)({ Value t74768 = get(i_40310, NM(628), SITE(46343)); ({ const Value t74767 = ({ Value t74765 = get(c2_40313, NM(775), SITE(46341)); Value t74766 = get(i_40310, NM(628), SITE(46342)); f4712(t74765, c2_40313, t74766, G.sheet4_4545, H7_40314); }); set(t74768, NM(1538), t74767, SITE(46344)); t74767; }); });
(void)({ Value t74770 = get(i_40310, NM(628), SITE(46346)); ({ const Value t74769 = get(i_40310, NM(677), SITE(46345)); set(t74770, NM(677), t74769, SITE(46347)); t74769; }); });
}
}
}
}
return get(i_40310, NM(628), SITE(46348));
}
// function 139508
Value w4807(const Call& c) { (void)c;     Value f3_40849 = c[0]; Value i_40850 = c[1]; 
return ({ const Value t75737 = i_40850; set(f3_40849, NM(532), t75737, SITE(47146)); t75737; });
}
// line10 140351
Value f4895(Value p_41399, Value X_41387, Value k_41391, Value b_41388, Value e_41386) { 
double d_41400 = 0.006; Value w_41401 = listed({Value((num(element(X_41387, 0.0)) * d_41400)), Value(0.0), Value((num(element(X_41387, 2.0)) * d_41400))});
for (Walk t76850(listed({listed({element(k_41391, 0.0), Value((-1.0))}), listed({element(k_41391, 0.0), Value(1.0)}), listed({p_41399, Value(1.0)}), listed({element(k_41391, 0.0), Value((-1.0))}), listed({p_41399, Value(1.0)}), listed({p_41399, Value((-1.0))})})); t76850.next();) { const Value t76851 = listOf(t76850.now()); Value o_41405 = element(t76851, 0.0); Value g_41406 = element(t76851, 1.0);
(void)f4893(f4896(o_41405, g_41406, w_41401), 0.012, 0.012, b_41388, e_41386);
}
return undefined;
}
// function 140873
Value w4967(const Call& c) { (void)c;   const double z_41891 = num(c.fn->held_()[0]);  Value d_41896 = c[0]; 
return Value(less(add(d_41896, Value(60.0)), Value(z_41891), 1));
}
// l 144206
Value f5037(double least_42285, Value y02_42276, Value y12_42277, Value z_42281, double d_42282, Value trim__42211, Value two11_42196, Value body__42210, Value D11_42205, Value A3_42189, Value high4_42188, Value S44_42187) { 
Value o2_42286 = Value(array());
{ Box* y_42287 = box(y02_42276);
for (bool t78060 = false;; t78060 = true) { if (t78060) { y_42287 = box(y_42287->v); (void)(y_42287->v = add(y_42287->v, Value(0.5)));
 } if (!less(y_42287->v, y12_42277, 0)) break;
(void)({ const Value t78061 = o2_42286; ({ const Value t78062[] = {({ Value t78065 = ({ const Value t78063 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t78064[] = {Value(function(w5038, "", 1, {z_42281, Value(d_42282), Value(reinterpret_cast<uint64_t>(y_42287), 0), A3_42189, high4_42188, S44_42187}, 2))}; invoke(t78063, NM(16), SITE(48492), t78064, uint32_t(1)); }); }); f5030(t78065, f5027(y_42287->v, trim__42211, two11_42196, body__42210), Value(least_42285), D11_42205); })}; invoke(t78061, NM(2), SITE(48493), t78062, uint32_t(1)); }); });
} }
return o2_42286;
}
// outline4 144374
Value f5072(Value side8_42461, double high4_42462, Value c2_42463, double S44_42464, double kS_42465, double y02_42466, Value pipe6_42467) { Globals& G = *now_; 
double k_42468 = Jmin(2.0, (1400.0 / num(get(side8_42461, NM(85), SITE(48629))))); double W9_42469 = (std::ceil((num(get(side8_42461, NM(85), SITE(48630))) * k_42468)) + 8.0); double H7_42470 = (truthy(get(side8_42461, NM(459), SITE(48631))) ? (std::ceil(((high4_42462 + 60.0) * k_42468)) + 4.0) : (std::floor(((y02_42466 / kS_42465) * k_42468)) + 2.0)); Value d_42471 = ({ const Value t78201[] = {Value((W9_42469 * H7_42470))}; construct(global(NM(77), SITE(48632)), t78201, uint32_t(1)); });
Value a4_42472 = undefined;
if (truthy(get(side8_42461, NM(459), SITE(48633)))) {
{
Value q2_42475 = ({ const Value t78202[] = {Value(W9_42469), Value(H7_42470)}; call(G.sheet5_4760, undefined, t78202, uint32_t(2)); });
(void)({ const Value t78203 = q2_42475; ({ const Value t78204[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42470 - 2.0))}; invoke(t78203, NM(118), SITE(48634), t78204, uint32_t(6)); }); });
(void)({ const Value t78205 = side8_42461; ({ const Value t78206[] = {q2_42475, Value(k_42468)}; invoke(t78205, NM(451), SITE(48635), t78206, uint32_t(2)); }); });
(void)(a4_42472 = get(({ const Value t78207 = q2_42475; ({ const Value t78208[] = {Value(0.0), Value(0.0), Value(W9_42469), Value(H7_42470)}; invoke(t78207, NM(242), SITE(48636), t78208, uint32_t(4)); }); }), NM(235), SITE(48637)));
{ double i_42476 = 0.0;
for (; ({ double t78210 = i_42476; less(Value(t78210), lengthOf(d_42471, SITE(48638)), 0); }); (i_42476 = (i_42476 + 1.0))) {
(void)({ double t78213 = i_42476; ({ const Value t78212 = ({ Value t78211 = a4_42472; element(t78211, ((i_42476 * 4.0) + 3.0)); }); put(d_42471, Value(t78213), t78212); t78212; }); });
} }
}
} else {
{
(void)(a4_42472 = get(({ const Value t78214 = c2_42463; ({ const Value t78215[] = {Value(0.0), Value(0.0), Value(S44_42464), Value((std::ceil(y02_42466) + 1.0))}; invoke(t78214, NM(242), SITE(48639), t78215, uint32_t(4)); }); }), NM(235), SITE(48640)));
Value xs_42477 = ({ const Value t78216 = global(NM(122), SITE(48641)); ({ const Value t78217[] = {made(SHAPE(6), {Value(W9_42469)}), Value(function(w5073, "", 2, {Value(k_42468), Value(kS_42465), Value(S44_42464)}, 2))}; invoke(t78216, NM(123), SITE(48642), t78217, uint32_t(2)); }); });
{ double y_42480 = 0.0;
for (; (y_42480 < H7_42470); (y_42480 = (y_42480 + 1.0))) {
{
double Y_42481 = (num(({ const Value t78219[] = {Value(std::floor((y02_42466 - ((((H7_42470 - 2.5) - y_42480) / k_42468) * kS_42465)))), Value(0.0), Value(std::ceil(y02_42466))}; call(G.clamp4_264, undefined, t78219, uint32_t(3)); })) * S44_42464);
{ double x_42482 = 0.0;
for (; (x_42482 < W9_42469); (x_42482 = (x_42482 + 1.0))) {
(void)({ double t78224 = ({ double t78222 = (y_42480 * W9_42469); (t78222 + x_42482); }); ({ const Value t78223 = ({ Value t78221 = a4_42472; element(t78221, ((num(add(Value(Y_42481), element(xs_42477, x_42482))) * 4.0) + 3.0)); }); put(d_42471, Value(t78224), t78223); t78223; }); });
} }
}
} }
}
}
Value top3_42473 = Value(array()); Value low9_42474 = Value(array());
{ double x_42483 = 0.0;
for (; (x_42483 < W9_42469); (x_42483 = (x_42483 + 1.0))) {
{
Value runs5_42484 = Value(array());
double a2_42485 = (-1.0);
{ double y_42487 = 0.0;
for (; (y_42487 <= H7_42470); (y_42487 = (y_42487 + 1.0))) {
{
bool on14_42488 = ((y_42487 < H7_42470) && less(element(d_42471, ({ double t78227 = (y_42487 * W9_42469); (t78227 + x_42483); })), Value(150.0), 1));
if ((on14_42488 && (a2_42485 < 0.0))) {
(void)(a2_42485 = y_42487);
}
if ((!on14_42488 && (a2_42485 >= 0.0))) {
{
if ((({ double t78228 = y_42487; (t78228 - a2_42485); }) > 2.0)) {
(void)({ const Value t78229 = runs5_42484; ({ const Value t78230[] = {listed({Value(a2_42485), Value(y_42487)})}; invoke(t78229, NM(2), SITE(48643), t78230, uint32_t(1)); }); });
}
(void)(a2_42485 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42484, SITE(48644)), Value(1.0), 1) && (f5074(({ const Value t78231 = runs5_42484; ({ const Value t78232[] = {Value((-1.0))}; invoke(t78231, NM(81), SITE(48645), t78232, uint32_t(1)); }); }), k_42468) < 9.0)) && (f5074(element(runs5_42484, 0.0), k_42468) > 3.0)) && less(Value((((H7_42470 - 2.0) - num(element(({ const Value t78233 = runs5_42484; ({ const Value t78234[] = {Value((-1.0))}; invoke(t78233, NM(81), SITE(48646), t78234, uint32_t(1)); }); }), 0.0))) / k_42468)), pipe6_42467, 0)) && (({ Value t78239 = element(({ const Value t78235 = runs5_42484; ({ const Value t78236[] = {Value((-1.0))}; invoke(t78235, NM(81), SITE(48647), t78236, uint32_t(1)); }); }), 0.0); (num(t78239) - num(element(({ const Value t78237 = runs5_42484; ({ const Value t78238[] = {Value((-2.0))}; invoke(t78237, NM(81), SITE(48648), t78238, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42468)))) {
(void)({ const Value t78240 = runs5_42484; invoke(t78240, NM(79), SITE(48649), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42484, SITE(48650)), Value(1.0), 1) && (f5074(element(runs5_42484, 1.0), k_42468) > 9.0)) && (({ Value t78241 = element(element(runs5_42484, 0.0), 1.0); (num(t78241) - num(element(element(runs5_42484, 0.0), 0.0))); }) < (15.0 * k_42468))) && (({ Value t78242 = element(element(runs5_42484, 1.0), 0.0); (num(t78242) - num(element(element(runs5_42484, 0.0), 1.0))); }) > (2.5 * k_42468)))) {
(void)({ const Value t78243 = runs5_42484; invoke(t78243, NM(224), SITE(48651), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42484, SITE(48652)))) {
{
(void)({ const Value t78244 = top3_42473; ({ const Value t78245[] = {Value(0.0)}; invoke(t78244, NM(2), SITE(48653), t78245, uint32_t(1)); }); });
(void)({ const Value t78246 = low9_42474; ({ const Value t78247[] = {Value(0.0)}; invoke(t78246, NM(2), SITE(48654), t78247, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78248 = top3_42473; ({ const Value t78249[] = {Value((((H7_42470 - 2.0) - num(element(element(runs5_42484, 0.0), 0.0))) / k_42468))}; invoke(t78248, NM(2), SITE(48655), t78249, uint32_t(1)); }); });
(void)({ const Value t78250 = low9_42474; ({ const Value t78251[] = {Value((((H7_42470 - 2.0) - num(element(({ const Value t78252 = runs5_42484; ({ const Value t78253[] = {Value((-1.0))}; invoke(t78252, NM(81), SITE(48656), t78253, uint32_t(1)); }); }), 1.0))) / k_42468))}; invoke(t78250, NM(2), SITE(48657), t78251, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5075, "at", 1, {Value(k_42468), Value(W9_42469), top3_42473, low9_42474}, 2)), Value(function(w5076, "fine", 1, {Value(k_42468), Value(W9_42469), Value(H7_42470), top3_42473, d_42471}, 2)), Value(function(w5079, "inside", 3, {Value(H7_42470), Value(k_42468), Value(W9_42469), d_42471}, 2))});
}
// function 145047
Value w5203(const Call& c) { (void)c;   const Value p_43134 = c.fn->held_()[0]; const double X_43136 = num(c.fn->held_()[1]); const Value w1_43138 = c.fn->held_()[2]; const double kS_42543 = num(c.fn->held_()[3]); const double S44_42535 = num(c.fn->held_()[4]); const double sideY_42544 = num(c.fn->held_()[5]); const double TT_42537 = num(c.fn->held_()[6]);  Value v_43183 = c[0]; 
return (truthy(get(p_43134, NM(145), SITE(49492))) ? ({ Value t79777 = element(v_43183, 2.0); f5115(t79777, ({ Value t79776 = get(p_43134, NM(145), SITE(49490)); add(t79776, Value(({ double t79775 = ((num(element(v_43183, 0.0)) - X_43136) / num(w1_43138)); (t79775 * num(({ const Value t79774 = get(p_43134, NM(473), SITE(49491)); truthy(t79774) ? t79774 : Value(0.0); }))); }))); }), kS_42543, S44_42535, sideY_42544, TT_42537); }) : listed({Value(0.0), Value(0.0)}));
}
// function 154825
Value w5388(const Call& c) { (void)c;     Value v_44586 = c[0]; 
return Value((num(v_44586) * 0.86));
}
// sheet8 155971
Value f5392(Value i_44604) { Globals& G = *now_; 
Value b_44605 = element(G.BOOK_5131, i_44604);
if (!truthy(b_44605)) {
return TX(2);
}
Value table11_44607 = Value(function(w5394, "table11", 1, {}, 2));
bool mph_44609 = less(get(G.U_21, NM(152), SITE(50962)), Value(1.0), 0); Value sprint_44610 = (truthy(({ const bool t82029 = mph_44609; !t82029 ? Value(t82029) : get(b_44605, NM(1995), SITE(50968)); })) ? listed({TX(2797), get(b_44605, NM(1995), SITE(50963))}) : (truthy(get(b_44605, NM(1996), SITE(50967))) ? listed({(mph_44609 ? TX(2798) : TX(2799)), get(b_44605, NM(1996), SITE(50964))}) : (truthy(get(b_44605, NM(1995), SITE(50966))) ? listed({(mph_44609 ? TX(2797) : TX(2800)), get(b_44605, NM(1995), SITE(50965))}) : null)));
return ({ Value t82090 = ({ Value t82088 = ({ Value t82081 = ({ Value t82064 = ({ Value t82051 = glue({TX(2801), ({ const Value t82030[] = {get(b_44605, NM(91), SITE(50969))}; call(G.esc_5133, undefined, t82030, uint32_t(1)); }), TX(2802), (truthy(get(b_44605, NM(1997), SITE(50971))) ? glue({TX(2803), ({ const Value t82031[] = {get(b_44605, NM(1997), SITE(50970))}; call(G.esc_5133, undefined, t82031, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t82035 = ({ const Value t82033 = ({ const Value t82032 = get(b_44605, NM(1998), SITE(50972)); truthy(t82032) ? t82032 : Value(array()); }); ({ const Value t82034[] = {Value(function(w5396, "", 1, {}, 2))}; invoke(t82033, NM(16), SITE(50973), t82034, uint32_t(1)); }); }); ({ const Value t82036[] = {TX(2)}; invoke(t82035, NM(17), SITE(50974), t82036, uint32_t(1)); }); }), TX(2805)}); add(t82051, ({ const Value t82037[] = {TX(2806), f5393(TX(2807), get(b_44605, NM(123), SITE(50975))), f5393(TX(2808), get(b_44605, NM(1999), SITE(50976))), f5393(TX(2809), (truthy(get(b_44605, NM(177), SITE(50981))) ? ({ Value t82041 = ({ const Value t82038 = element(get(b_44605, NM(177), SITE(50977)), 0.0); invoke(t82038, NM(1697), SITE(50978), nullptr, uint32_t(0)); }); add(t82041, ({ const Value t82039 = get(b_44605, NM(177), SITE(50979)); ({ const Value t82040[] = {Value(1.0)}; invoke(t82039, NM(74), SITE(50980), t82040, uint32_t(1)); }); })); }) : TX(2))), f5393(TX(2810), (equal(Value(kindOf(get(b_44605, NM(1952), SITE(50987)))), TX(495)) ? ({ Value t82045 = ({ const Value t82042 = element(get(b_44605, NM(1952), SITE(50982)), 0.0); invoke(t82042, NM(1697), SITE(50983), nullptr, uint32_t(0)); }); add(t82045, ({ const Value t82043 = get(b_44605, NM(1952), SITE(50984)); ({ const Value t82044[] = {Value(1.0)}; invoke(t82043, NM(74), SITE(50985), t82044, uint32_t(1)); }); })); }) : ({ const Value t82046[] = {get(b_44605, NM(1952), SITE(50986))}; call(G.th_5134, undefined, t82046, uint32_t(1)); }))), f5393(TX(2811), get(b_44605, NM(2000), SITE(50988))), f5393(TX(2812), (truthy(get(b_44605, NM(1143), SITE(50993))) ? ({ Value t82050 = ({ const Value t82047 = element(get(b_44605, NM(1143), SITE(50989)), 0.0); invoke(t82047, NM(1697), SITE(50990), nullptr, uint32_t(0)); }); add(t82050, ({ const Value t82048 = get(b_44605, NM(1143), SITE(50991)); ({ const Value t82049[] = {Value(1.0)}; invoke(t82048, NM(74), SITE(50992), t82049, uint32_t(1)); }); })); }) : TX(2))), f5393(TX(2813), get(b_44605, NM(718), SITE(50994)))}; call(table11_44607, undefined, t82037, uint32_t(8)); })); }); add(t82064, ({ const Value t82052[] = {TX(2814), f5393(TX(2815), get(b_44605, NM(2001), SITE(50995))), f5393(TX(2816), get(b_44605, NM(1379), SITE(50996))), f5393(TX(2817), (truthy(({ const Value t82053 = get(b_44605, NM(1988), SITE(50999)); !truthy(t82053) ? t82053 : get(b_44605, NM(291), SITE(51000)); })) ? glue({get(b_44605, NM(1988), SITE(50997)), TX(2818), get(b_44605, NM(291), SITE(50998)), TX(2819)}) : TX(2))), f5393(TX(2820), (truthy(get(b_44605, NM(1768), SITE(51002))) ? glue({get(b_44605, NM(1768), SITE(51001)), TX(2821)}) : TX(2))), ({ Value t82057 = (truthy(get(b_44605, NM(2002), SITE(51003))) ? TX(2822) : TX(2823)); f5393(t82057, (truthy(get(b_44605, NM(2003), SITE(51007))) ? ({ Value t82056 = ({ const Value t82054 = G.U_21; ({ const Value t82055[] = {TX(2824), get(b_44605, NM(2003), SITE(51004))}; invoke(t82054, NM(103), SITE(51005), t82055, uint32_t(2)); }); }); add(t82056, f5395(get(b_44605, NM(2004), SITE(51006)))); }) : TX(2))); }), ({ Value t82061 = (truthy(get(b_44605, NM(2002), SITE(51008))) ? TX(2825) : TX(2826)); f5393(t82061, (truthy(get(b_44605, NM(1), SITE(51012))) ? ({ Value t82060 = ({ const Value t82058 = G.U_21; ({ const Value t82059[] = {TX(2827), get(b_44605, NM(1), SITE(51009))}; invoke(t82058, NM(103), SITE(51010), t82059, uint32_t(2)); }); }); add(t82060, f5395(get(b_44605, NM(2005), SITE(51011)))); }) : TX(2))); }), f5393(TX(2828), (truthy(get(b_44605, NM(2006), SITE(51016))) ? glue({({ const Value t82062[] = {get(b_44605, NM(2006), SITE(51013))}; call(G.th_5134, undefined, t82062, uint32_t(1)); }), TX(2829), (truthy(get(b_44605, NM(2007), SITE(51015))) ? glue({TX(2830), ({ const Value t82063[] = {get(b_44605, NM(2007), SITE(51014))}; call(G.th_5134, undefined, t82063, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44607, undefined, t82052, uint32_t(8)); })); }); add(t82081, ({ const Value t82065[] = {TX(2831), f5393(TX(2832), get(b_44605, NM(2008), SITE(51017))), f5393(TX(2833), (truthy(get(b_44605, NM(2009), SITE(51022))) ? ({ Value t82069 = ({ const Value t82066 = element(get(b_44605, NM(2009), SITE(51018)), 0.0); invoke(t82066, NM(1697), SITE(51019), nullptr, uint32_t(0)); }); add(t82069, ({ const Value t82067 = get(b_44605, NM(2009), SITE(51020)); ({ const Value t82068[] = {Value(1.0)}; invoke(t82067, NM(74), SITE(51021), t82068, uint32_t(1)); }); })); }) : TX(2))), ({ Value t82072 = glue({TX(2834), (truthy(get(b_44605, NM(2010), SITE(51024))) ? add(TX(2835), get(b_44605, NM(2010), SITE(51023))) : TX(2))}); f5393(t82072, (truthy(get(b_44605, NM(2011), SITE(51027))) ? ({ const Value t82070 = G.U_21; ({ const Value t82071[] = {TX(2836), get(b_44605, NM(2011), SITE(51025))}; invoke(t82070, NM(103), SITE(51026), t82071, uint32_t(2)); }); }) : TX(2))); }), f5393(TX(2837), (truthy(get(b_44605, NM(2012), SITE(51031))) ? glue({({ const Value t82073 = G.U_21; ({ const Value t82074[] = {get(b_44605, NM(2012), SITE(51028))}; invoke(t82073, NM(296), SITE(51029), t82074, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(51030))}) : TX(2))), (truthy(sprint_44610) ? ({ Value t82077 = element(sprint_44610, 0.0); f5393(t82077, add(({ const Value t82075 = element(sprint_44610, 1.0); ({ const Value t82076[] = {Value(1.0)}; invoke(t82075, NM(437), SITE(51032), t82076, uint32_t(1)); }); }), TX(2838))); }) : TX(2)), (truthy(get(b_44605, NM(2013), SITE(51035))) ? f5393(TX(2839), add(({ const Value t82078 = get(b_44605, NM(2013), SITE(51033)); ({ const Value t82079[] = {Value(1.0)}; invoke(t82078, NM(437), SITE(51034), t82079, uint32_t(1)); }); }), TX(2838))) : TX(2)), (truthy(({ const Value t82080 = get(b_44605, NM(2013), SITE(51037)); !truthy(t82080) ? t82080 : get(b_44605, NM(2014), SITE(51038)); })) ? f5393(TX(2840), get(b_44605, NM(2014), SITE(51036))) : TX(2))}; call(table11_44607, undefined, t82065, uint32_t(8)); })); }); add(t82088, ({ const Value t82082[] = {TX(2841), f5393(TX(2842), (truthy(get(b_44605, NM(282), SITE(51040))) ? ({ const Value t82083[] = {get(b_44605, NM(282), SITE(51039))}; call(G.len2_5135, undefined, t82083, uint32_t(1)); }) : TX(2))), f5393(TX(2843), (truthy(get(b_44605, NM(62), SITE(51042))) ? ({ const Value t82084[] = {get(b_44605, NM(62), SITE(51041))}; call(G.len2_5135, undefined, t82084, uint32_t(1)); }) : TX(2))), f5393(TX(2844), (truthy(get(b_44605, NM(227), SITE(51044))) ? ({ const Value t82085[] = {get(b_44605, NM(227), SITE(51043))}; call(G.len2_5135, undefined, t82085, uint32_t(1)); }) : TX(2))), f5393(TX(2845), (truthy(get(b_44605, NM(456), SITE(51046))) ? ({ const Value t82086[] = {get(b_44605, NM(456), SITE(51045))}; call(G.len2_5135, undefined, t82086, uint32_t(1)); }) : TX(2))), ({ Value t82087 = (truthy(get(b_44605, NM(2015), SITE(51047))) ? TX(2846) : TX(2847)); f5393(t82087, get(b_44605, NM(1845), SITE(51048))); }), f5393(TX(2848), get(b_44605, NM(2015), SITE(51049)))}; call(table11_44607, undefined, t82082, uint32_t(7)); })); }); add(t82090, glue({TX(2849), (equal(i_44604, Value(1.0)) ? TX(2) : glue({TX(2850), (truthy(get(b_44605, NM(2002), SITE(51050))) ? TX(2851) : TX(2)), (truthy(({ const bool t82089 = less(i_44604, Value(0.0), 0); !t82089 ? Value(t82089) : get(b_44605, NM(1997), SITE(51051)); })) ? TX(2852) : TX(2853)), TX(2804)})), TX(2854)})); });
}
// function 155992
Value w5402(const Call& c) { (void)c;   const Value k_44628 = c.fn->held_()[0];  Value a2_44629 = c[0]; Value b_44630 = c[1]; 
return Value(({ const double t82133 = ({ Value t82131 = element(a2_44629, k_44628); (num(t82131) - num(element(b_44630, k_44628))); }); truthy(t82133) ? t82133 : ({ Value t82132 = get(a2_44629, NM(2003), SITE(51070)); (num(t82132) - num(get(b_44630, NM(2003), SITE(51071)))); }); }));
}
// heights 165288
Value f5503(Value h4_45362, Value world_45363) { 
Value c2_45364 = get(h4_45362, NM(1831), SITE(52065));
if ((equal(({ Value t83479; t83479 = ({ const Value t83480 = get(h4_45362, NM(1469), SITE(52066)); if (t83480.none()) goto L83478; get(t83480, NM(186), SITE(52067)); }); L83478: t83479; }), c2_45364) && equal(get(get(h4_45362, NM(1469), SITE(52068)), NM(4), SITE(52069)), world_45363))) {
return get(get(h4_45362, NM(1469), SITE(52070)), NM(117), SITE(52071));
}
double n3_45365 = 96.0; Value l_45366 = ({ const Value t83481 = global(NM(122), SITE(52072)); ({ const Value t83482[] = {({ const Value t83483 = world_45363; ({ const Value t83484[] = {get(c2_45364, NM(103), SITE(52073)), ({ Value t83485 = get(c2_45364, NM(103), SITE(52074)); add(t83485, get(c2_45364, NM(85), SITE(52075))); }), Value(n3_45365)}; invoke(t83483, NM(657), SITE(52076), t83484, uint32_t(3)); }); })}; invoke(t83481, NM(123), SITE(52077), t83482, uint32_t(1)); }); });
(void)({ const Value t83486 = made(SHAPE(822), {c2_45364, world_45363, l_45366}); set(h4_45362, NM(1469), t83486, SITE(52078)); t83486; });
return l_45366;
}
// answer3 171760
Value f5568(Value s2_45774, Value q2_45775, Value yes_45776, Box* stamp3_45649, Box* note2_45642, Box* a2_45663, Box* own9_45650, Box* cash3_45644, Box* pay3_45643, Box* worth3_45676, Box* bodily_45697, Box* show4_45678, Box* money2_45669, Box* between6_45653, Box* known5_45647, Box* OWNED2_45696, Box* makeCar2_45664, Box* pick7_45654, Box* carName2_45659, Box* low9_45668, Box* FAULTS2_45639) { Globals& G = *now_; 
if (equal(get(q2_45775, NM(152), SITE(52821)), TX(3040))) {
{
if (truthy(yes_45776)) {
(void)f5601(s2_45774, get(q2_45775, NM(391), SITE(52822)), MISSING);
} else {
(void)({ Value t84226 = ({ const Value t84224 = get(s2_45774, NM(2158), SITE(52825)); Value t84223 = get(t84224, NM(2169), SITE(52823)); if (!truthy(t84223)) { t84223 = Value(object()); set(t84224, NM(2169), t84223, SITE(52824)); } t84223; }); Value t84227 = get(q2_45775, NM(391), SITE(52826)); ({ const Value t84225 = add(({ const Value t84222[] = {s2_45774}; call(stamp3_45649->v, undefined, t84222, uint32_t(1)); }), Value(7.0)); put(t84226, t84227, t84225); t84225; }); });
}
if (truthy(yes_45776)) {
(void)({ const Value t84228[] = {s2_45774, glue({TX(3041), ({ const Value t84229[] = {get(({ Value t84230 = G.KITS_130; element(t84230, get(q2_45775, NM(391), SITE(52827))); }), NM(6), SITE(52828))}; call(a2_45663->v, undefined, t84229, uint32_t(1)); }), TX(2954), get(({ Value t84231 = G.KITS_130; element(t84231, get(q2_45775, NM(391), SITE(52829))); }), NM(594), SITE(52830)), TX(3042)})}; call(note2_45642->v, undefined, t84228, uint32_t(2)); });
}
return undefined;
}
}
Value d_45777 = get(get(s2_45774, NM(2158), SITE(52831)), NM(2161), SITE(52832));
if (!truthy(d_45777)) {
return undefined;
}
Value D11_45778 = ({ Value t84232 = G.DOOMED_131; element(t84232, get(d_45777, NM(152), SITE(52833))); });
if (truthy(({ const bool t84233 = equal(get(q2_45775, NM(152), SITE(52834)), TX(3043)); !t84233 ? Value(t84233) : yes_45776; }))) {
{
(void)({ const Value t84234 = TX(3044); set(d_45777, NM(1621), t84234, SITE(52835)); t84234; });
(void)({ const Value t84235 = made(SHAPE(844), {TX(3045), get(d_45777, NM(152), SITE(52836)), TX(3046), get(D11_45778, NM(2170), SITE(52837)), listed({TX(3047), TX(3048)}), listed({TX(3049), TX(3050)})}); set(s2_45774, NM(244), t84235, SITE(52838)); t84235; });
return undefined;
}
}
if (truthy(({ const bool t84236 = equal(get(q2_45775, NM(152), SITE(52839)), TX(3045)); !t84236 ? Value(t84236) : yes_45776; }))) {
{
Value c2_45779 = ({ const Value t84237[] = {s2_45774, get(d_45777, NM(80), SITE(52840))}; call(own9_45650->v, undefined, t84237, uint32_t(2)); });
(void)({ const Value t84238[] = {s2_45774, get(D11_45778, NM(718), SITE(52841))}; call(cash3_45644->v, undefined, t84238, uint32_t(2)); });
(void)({ const Value t84239[] = {s2_45774, Value((-num(get(D11_45778, NM(718), SITE(52842))))), TX(3051)}; call(pay3_45643->v, undefined, t84239, uint32_t(3)); });
(void)f5620(c2_45779, bodily_45697, OWNED2_45696, FAULTS2_45639);
(void)({ const Value t84241 = ({ const Value t84240[] = {c2_45779}; call(worth3_45676->v, undefined, t84240, uint32_t(1)); }); set(c2_45779, NM(441), t84241, SITE(52843)); t84241; });
(void)({ const Value t84242 = global(NM(50), SITE(52844)); ({ const Value t84243[] = {c2_45779, made(SHAPE(845), {get(D11_45778, NM(1145), SITE(52845)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45779, NM(2008), SITE(52846))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45777, NM(152), SITE(52847)), add(({ const Value t84244[] = {s2_45774}; call(stamp3_45649->v, undefined, t84244, uint32_t(1)); }), Value(1.0)), get(D11_45778, NM(158), SITE(52848))})}; invoke(t84242, NM(55), SITE(52849), t84243, uint32_t(2)); }); });
(void)({ const Value t84247 = ({ const Value t84245 = get(c2_45779, NM(2147), SITE(52850)); ({ const Value t84246[] = {bodily_45697->v}; invoke(t84245, NM(70), SITE(52851), t84246, uint32_t(1)); }); }); set(c2_45779, NM(2147), t84247, SITE(52852)); t84247; });
(void)eraseName(c2_45779, NM(76));
(void)eraseName(get(c2_45779, NM(815), SITE(52853)), NM(2070));
(void)({ const Value t84250 = ({ const Value t84248 = get(s2_45774, NM(2166), SITE(52854)); ({ const Value t84249[] = {Value(function(w5569, "", 1, {c2_45779}, 2))}; invoke(t84248, NM(70), SITE(52855), t84249, uint32_t(1)); }); }); set(s2_45774, NM(2166), t84250, SITE(52856)); t84250; });
(void)({ const Value t84251 = TX(272); set(d_45777, NM(1621), t84251, SITE(52857)); t84251; });
(void)({ const Value t84252[] = {s2_45774, TX(3052), get(D11_45778, NM(6), SITE(52858)), get(D11_45778, NM(91), SITE(52859)), listed({TX(1566), TX(3053), TX(3054)}), Value(6.0), Value(true)}; call(show4_45678->v, undefined, t84252, uint32_t(7)); });
(void)({ const Value t84253[] = {s2_45774, glue({TX(3055), ({ const Value t84254[] = {get(D11_45778, NM(718), SITE(52860))}; call(money2_45669->v, undefined, t84254, uint32_t(1)); }), TX(3056), get(D11_45778, NM(594), SITE(52861)), TX(3057)})}; call(note2_45642->v, undefined, t84253, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45775, NM(152), SITE(52862)), TX(3058))) {
{
(void)({ Value t84255 = get(d_45777, NM(152), SITE(52863)); f5565(s2_45774, t84255, get(d_45777, NM(80), SITE(52864)), own9_45650, makeCar2_45664, between6_45653, pick7_45654, worth3_45676, stamp3_45649, note2_45642, carName2_45659, low9_45668); });
return undefined;
}
}
(void)({ const Value t84256 = TX(3059); set(d_45777, NM(1621), t84256, SITE(52865)); t84256; });
(void)({ const Value t84260 = ({ Value t84259 = add(({ const Value t84257[] = {s2_45774}; call(stamp3_45649->v, undefined, t84257, uint32_t(1)); }), Value(3.0)); add(t84259, Value(std::floor(num(({ const Value t84258[] = {s2_45774, Value(0.0), Value(3.0)}; call(between6_45653->v, undefined, t84258, uint32_t(3)); }))))); }); set(d_45777, NM(81), t84260, SITE(52866)); t84260; });
(void)({ const Value t84261[] = {s2_45774, Value(0.5)}; call(known5_45647->v, undefined, t84261, uint32_t(2)); });
(void)({ const Value t84262[] = {s2_45774, glue({TX(3060), get(D11_45778, NM(594), SITE(52867)), TX(3061)}), TX(3062)}; call(note2_45642->v, undefined, t84262, uint32_t(3)); });
return undefined;
}
Value w5568(const Call& c) { (void)c; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45663 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45644 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45678 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45669 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45653 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45696 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45664 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45654 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45659 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45668 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5568(c[0], c[1], c[2], stamp3_45649, note2_45642, a2_45663, own9_45650, cash3_45644, pay3_45643, worth3_45676, bodily_45697, show4_45678, money2_45669, between6_45653, known5_45647, OWNED2_45696, makeCar2_45664, pick7_45654, carName2_45659, low9_45668, FAULTS2_45639)); }
// function 171895
Value w5595(const Call& c) { (void)c;     Value n3_45863 = c[0]; Value x2_45864 = c[1]; 
return add(n3_45863, get(x2_45864, NM(2188), SITE(53169)));
}
// function 172865
Value w5698(const Call& c) { (void)c;   const Value s2_46149 = c.fn->held_()[0];  Value i_46158 = c[0]; 
return ({ const Value t85241 = element(get(get(s2_46149, NM(2104), SITE(53851)), NM(2086), SITE(53852)), i_46158); !truthy(t85241) ? t85241 : Value(({ Value t85240 = element(get(get(s2_46149, NM(2104), SITE(53853)), NM(57), SITE(53854)), i_46158); less(t85240, element(get(get(s2_46149, NM(2104), SITE(53855)), NM(2086), SITE(53856)), i_46158), 1); })); });
}
// R6 173752
Value f5785(bool win3_46481, Value why_46482, double margin_46483) { Globals& G = *now_; if (missing(margin_46483)) margin_46483 = 0.0; 
return made(SHAPE(917), {Value(win3_46481), why_46482, Value((truthy(margin_46483) ? Jmax(0.001, num(({ const Value t86055[] = {Value(std::fabs(margin_46483))}; call(G.r3_5736, undefined, t86055, uint32_t(1)); }))) : 0.0))});
}
// function 174385
Value w5866(const Call& c) { (void)c;     Value x_46761 = c[0]; 
return Value(!equal(get(x_46761, NM(116), SITE(55402)), TX(3034)));
}
// u 175243
Value f5870(double n3_46780, Value s2_46769, Value q2_46770) { Globals& G = *now_; 
return ({ const Value t87013[] = {({ const Value t87014 = get(s2_46769, NM(516), SITE(55420)); truthy(t87014) ? t87014 : Value(1.0); }), ({ const Value t87015[] = {s2_46769}; call(G.stamp2_5852, undefined, t87015, uint32_t(1)); }), lengthOf(get(q2_46770, NM(221), SITE(55421)), SITE(55422)), Value(n3_46780)}; call(G.hash_268, undefined, t87013, uint32_t(4)); });
}
// function 175983
Value w5934(const Call& c) { (void)c;     Value x_47037 = c[0]; 
return ({ const Value t88313 = regex(TX(3815), ""); ({ const Value t88314[] = {x_47037}; invoke(t88313, NM(72), SITE(56825), t88314, uint32_t(1)); }); });
}
// story 176045
Value f5941(Value s2_47054, Value e_47055, Value car3_47056, Value got_47057) { Globals& G = *now_; 
Value beat3_47058 = ({ const Value t88340 = ({ const Value t88338 = get(e_47055, NM(1049), SITE(56850)); ({ const Value t88339[] = {Value(function(w5942, "", 1, {}, 2))}; invoke(t88338, NM(70), SITE(56851), t88339, uint32_t(1)); }); }); ({ const Value t88341[] = {Value(function(w5943, "", 1, {s2_47054}, 2))}; invoke(t88340, NM(16), SITE(56852), t88341, uint32_t(1)); }); }); Value who3_47059 = (truthy(lengthOf(beat3_47058, SITE(56858))) ? glue({TX(3817), (less(lengthOf(beat3_47058, SITE(56857)), Value(2.0), 1) ? ({ Value t88348 = add(({ const Value t88344 = ({ const Value t88342 = beat3_47058; ({ const Value t88343[] = {Value(0.0), Value((-1.0))}; invoke(t88342, NM(74), SITE(56853), t88343, uint32_t(2)); }); }); ({ const Value t88345[] = {TX(2835)}; invoke(t88344, NM(17), SITE(56854), t88345, uint32_t(1)); }); }), TX(3818)); add(t88348, ({ const Value t88346 = beat3_47058; ({ const Value t88347[] = {Value((-1.0))}; invoke(t88346, NM(81), SITE(56855), t88347, uint32_t(1)); }); })); }) : ({ const Value t88349 = beat3_47058; ({ const Value t88350[] = {TX(3818)}; invoke(t88349, NM(17), SITE(56856), t88350, uint32_t(1)); }); }))}) : TX(2)); Value o_47060 = get(e_47055, NM(1320), SITE(56859)); Value opp_47061 = ({ const Value t88352 = get(e_47055, NM(2347), SITE(56860)); !truthy(t88352) ? t88352 : ({ const Value t88351[] = {s2_47054, get(e_47055, NM(2347), SITE(56861))}; call(G.nameOf2_5858, undefined, t88351, uint32_t(2)); }); }); Value t_47062 = ({ const Value t88355 = ({ const Value t88353 = get(e_47055, NM(2104), SITE(56862)); ({ const Value t88354[] = {Value((-1.0))}; invoke(t88353, NM(81), SITE(56863), t88354, uint32_t(1)); }); }); truthy(t88355) ? t88355 : Value(object()); }); Value whose2_47063 = (truthy(get(e_47055, NM(87), SITE(56873))) ? glue({TX(3788), get(({ Value t88356 = G.RIVALS_5802; element(t88356, get(e_47055, NM(1172), SITE(56864))); }), NM(126), SITE(56865)), TX(3410), ({ const Value t88357[] = {get(car3_47056, NM(532), SITE(56866))}; call(G.carName_5755, undefined, t88357, uint32_t(1)); })}) : (truthy(get(car3_47056, NM(2182), SITE(56872))) ? glue({TX(3819), ({ const Value t88358[] = {get(car3_47056, NM(532), SITE(56867))}; call(G.carName_5755, undefined, t88358, uint32_t(1)); })}) : (({ Value t88361 = get(get(s2_47054, NM(2158), SITE(56869)), NM(2392), SITE(56870)); !equal(t88361, get(car3_47056, NM(80), SITE(56871))); }) ? glue({TX(3788), ({ const Value t88359[] = {get(car3_47056, NM(532), SITE(56868)), ({ const Value t88360[] = {e_47055, car3_47056}; call(G.foreign_5761, undefined, t88360, uint32_t(2)); })}; call(G.the_5759, undefined, t88359, uint32_t(2)); })}) : TX(2)))); Value title_47064 = add((equal(get(e_47055, NM(83), SITE(56884)), TX(984)) ? glue({get(({ Value t88362 = G.CLASSES_5785; element(t88362, get(e_47055, NM(2310), SITE(56874))); }), NM(91), SITE(56875)), TX(3820), Value((num(get(s2_47054, NM(2136), SITE(56876))) / 2.0))}) : (equal(get(e_47055, NM(83), SITE(56883)), TX(3581)) ? get(e_47055, NM(91), SITE(56877)) : (equal(get(e_47055, NM(83), SITE(56882)), TX(3357)) ? get(e_47055, NM(91), SITE(56878)) : glue({TX(3569), ({ const Value t88364 = get(({ Value t88363 = G.GROUPS2_5787; element(t88363, get(e_47055, NM(2342), SITE(56879))); }), NM(91), SITE(56880)); invoke(t88364, NM(2208), SITE(56881), nullptr, uint32_t(0)); })})))), whose2_47063);
if (!truthy(get(car3_47056, NM(2182), SITE(56885)))) {
(void)({ Value t88366 = get(s2_47054, NM(2158), SITE(56887)); ({ const Value t88365 = get(car3_47056, NM(80), SITE(56886)); set(t88366, NM(2392), t88365, SITE(56888)); t88365; }); });
}
Value first4_47065 = (truthy(get(e_47055, NM(2362), SITE(56890))) ? glue({TX(3821), get(e_47055, NM(2362), SITE(56889)), TX(3822), ({ const Value t88367[] = {who3_47059}; call(G.low6_5813, undefined, t88367, uint32_t(1)); })}) : who3_47059);
Value m3_47066 = (truthy(({ const Value t88369[] = {get(e_47055, NM(2347), SITE(56893))}; call(G.isRival_5856, undefined, t88369, uint32_t(1)); })) ? ({ Value t88368 = get(s2_47054, NM(2181), SITE(56891)); element(t88368, get(e_47055, NM(2347), SITE(56892))); }) : null); Value bent2_47067 = (truthy(({ Value t88375; t88375 = ({ const Value t88376 = get(e_47055, NM(2210), SITE(56897)); if (t88376.none()) goto L88374; get(t88376, NM(203), SITE(56898)); }); L88374: t88375; })) ? (truthy(get(e_47055, NM(1144), SITE(56896))) ? glue({TX(3823), ({ const Value t88370[] = {get(car3_47056, NM(532), SITE(56894)), ({ const Value t88371[] = {e_47055, car3_47056}; call(G.foreign_5761, undefined, t88371, uint32_t(2)); })}; call(G.The_5760, undefined, t88370, uint32_t(2)); }), TX(3824)}) : glue({TX(3825), ({ const Value t88372[] = {get(car3_47056, NM(532), SITE(56895)), ({ const Value t88373[] = {e_47055, car3_47056}; call(G.foreign_5761, undefined, t88373, uint32_t(2)); })}; call(G.The_5760, undefined, t88372, uint32_t(2)); }), TX(3826)})) : TX(2)); Value again4_47068 = (truthy(({ const Value t88382 = ({ const Value t88381 = m3_47066; !truthy(t88381) ? t88381 : Value(!truthy(get(e_47055, NM(2266), SITE(56901)))); }); !truthy(t88382) ? t88382 : Value(less(get(m3_47066, NM(563), SITE(56902)), Value((-3.0)), 2)); })) ? glue({TX(3827), ({ const Value t88378 = ({ Value t88377 = G.WORD2_5967; element(t88377, (-num(get(m3_47066, NM(563), SITE(56899))))); }); truthy(t88378) ? t88378 : TX(3828); }), TX(3829), ({ const Value t88379[] = {({ Value t88380 = G.RIVALS_5802; element(t88380, get(e_47055, NM(2347), SITE(56900))); })}; call(G.him_5809, undefined, t88379, uint32_t(1)); }), TX(2884)}) : TX(2));
if (truthy(get(e_47055, NM(2266), SITE(56903)))) {
{
Value end3_47075 = ({ const Value t88383[] = {s2_47054, TX(264), listed({TX(3830), TX(3831), TX(3832), TX(3833)})}; call(G.say3_5747, undefined, t88383, uint32_t(3)); }); Value last4_47076 = ({ const Value t88384[] = {s2_47054, TX(3834), listed({({ const Value t88385[] = {get(car3_47056, NM(532), SITE(56904)), TX(3835), TX(3836)}; call(G.by2_5766, undefined, t88385, uint32_t(3)); }), TX(3837), TX(3838), TX(3839), TX(3840)})}; call(G.say3_5747, undefined, t88384, uint32_t(3)); });
return glue({title_47064, TX(3039), first4_47065, TX(3039), (truthy(bent2_47067) ? TX(3830) : end3_47075), TX(67), ({ const Value t88386[] = {got_47057}; call(G.money_5738, undefined, t88386, uint32_t(1)); }), (truthy(get(e_47055, NM(87), SITE(56905))) ? TX(3841) : TX(2)), TX(3039), ({ const Value t88387 = bent2_47067; truthy(t88387) ? t88387 : last4_47076; })});
}
}
Value end2_47069 = (!truthy(o_47060) ? (truthy(get(e_47055, NM(2388), SITE(56912))) ? TX(3842) : (truthy(get(e_47055, NM(2162), SITE(56911))) ? (truthy(get(e_47055, NM(1572), SITE(56910))) ? glue({TX(3843), ({ const Value t88388[] = {get(car3_47056, NM(532), SITE(56906))}; call(G.ride5_5764, undefined, t88388, uint32_t(1)); }), TX(3844)}) : (truthy(({ const Value t88391 = get(e_47055, NM(2253), SITE(56908)); ({ const Value t88392[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88391, NM(73), SITE(56909), t88392, uint32_t(1)); }); })) ? TX(3845) : glue({({ const Value t88389[] = {get(car3_47056, NM(532), SITE(56907)), ({ const Value t88390[] = {e_47055, car3_47056}; call(G.foreign_5761, undefined, t88390, uint32_t(2)); })}; call(G.The_5760, undefined, t88389, uint32_t(2)); }), TX(3846)}))) : TX(2))) : (truthy(get(o_47060, NM(154), SITE(56928))) ? (truthy(get(e_47055, NM(2210), SITE(56915))) ? TX(3847) : (truthy(({ const Value t88393 = get(e_47055, NM(2162), SITE(56913)); truthy(t88393) ? t88393 : Value(equal(get(e_47055, NM(1913), SITE(56914)), TX(2896))); })) ? TX(3848) : TX(3849))) : ({ Value t88405 = made(SHAPE(972), {glue({TX(3850), opp_47061, TX(3851), ({ const Value t88394[] = {get(o_47060, NM(2308), SITE(56916)), Value(3.0)}; call(G.sec5_5740, undefined, t88394, uint32_t(2)); })}), glue({opp_47061, TX(3852)}), glue({({ const Value t88395[] = {get(car3_47056, NM(532), SITE(56917)), ({ const Value t88396[] = {e_47055, car3_47056}; call(G.foreign_5761, undefined, t88396, uint32_t(2)); })}; call(G.the_5759, undefined, t88395, uint32_t(2)); }), TX(3853), opp_47061}), glue({TX(3854), ({ const Value t88397[] = {({ const Value t88398 = get(t_47062, NM(2105), SITE(56918)); !t88398.none() ? t88398 : Value(0.0); })}; call(G.sec5_5740, undefined, t88397, uint32_t(1)); }), TX(3728), ({ const Value t88399[] = {get(t_47062, NM(2306), SITE(56919))}; call(G.an_5741, undefined, t88399, uint32_t(1)); }), TX(3855), opp_47061, TX(3856), ({ const Value t88400[] = {get(o_47060, NM(2308), SITE(56920)), Value(3.0)}; call(G.sec5_5740, undefined, t88400, uint32_t(2)); })}), glue({TX(3857), opp_47061}), (less(get(o_47060, NM(2308), SITE(56926)), Value(0.02), 0) ? glue({TX(3858), opp_47061, TX(3859), ({ const Value t88401[] = {get(o_47060, NM(2308), SITE(56921)), Value(3.0)}; call(G.sec5_5740, undefined, t88401, uint32_t(2)); }), TX(2835), ({ const Value t88402[] = {get(o_47060, NM(2308), SITE(56922)), t_47062, e_47055}; call(G.gapText_5968, undefined, t88402, uint32_t(3)); })}) : (less(get(o_47060, NM(2308), SITE(56925)), Value(0.1), 0) ? glue({TX(3858), opp_47061, TX(3859), ({ const Value t88403[] = {get(o_47060, NM(2308), SITE(56923))}; call(G.sec5_5740, undefined, t88403, uint32_t(1)); })}) : glue({opp_47061, TX(3860), ({ const Value t88404[] = {get(o_47060, NM(2308), SITE(56924))}; call(G.sec5_5740, undefined, t88404, uint32_t(1)); }), TX(3861)})))}); element(t88405, get(o_47060, NM(2307), SITE(56927))); })));
Value wall6_47070 = (truthy(({ const Value t88407 = ({ const Value t88406 = get(e_47055, NM(2210), SITE(56930)); !truthy(t88406) ? t88406 : o_47060; }); !truthy(t88407) ? t88407 : Value(!truthy(get(o_47060, NM(154), SITE(56931)))); })) ? glue({TX(3862), (truthy(get(e_47055, NM(1144), SITE(56929))) ? TX(3863) : TX(2))}) : TX(2)); Value tail4_47071 = (truthy(got_47057) ? glue({TX(67), ({ const Value t88408[] = {got_47057}; call(G.money_5738, undefined, t88408, uint32_t(1)); }), (truthy(get(e_47055, NM(87), SITE(56932))) ? TX(3841) : TX(2)), TX(2884)}) : TX(2));
if (truthy(({ const bool t88409 = !truthy(o_47060); t88409 ? Value(t88409) : get(o_47060, NM(154), SITE(56933)); }))) {
return glue({title_47064, TX(3039), (truthy(first4_47065) ? add(first4_47065, TX(3039)) : TX(2)), end2_47069, tail4_47071});
}
Value after_47072 = ((!truthy(who3_47059) && !truthy(get(e_47055, NM(2362), SITE(56940)))) ? ({ const Value t88410[] = {s2_47054, TX(3021), (equal(get(e_47055, NM(1903), SITE(56939)), TX(609)) ? listed({TX(2), TX(3864), TX(3865)}) : listed({TX(2), (truthy(({ Value t88412; t88412 = ({ const Value t88413 = get(e_47055, NM(544), SITE(56934)); if (t88413.none()) goto L88411; get(t88413, NM(542), SITE(56935)); }); L88411: t88412; })) ? TX(2) : TX(3866)), TX(3867), (equal(get(e_47055, NM(1177), SITE(56938)), Value(4.0)) ? (less(({ const Value t88417 = ({ Value t88415; t88415 = ({ const Value t88416 = get(e_47055, NM(544), SITE(56936)); if (t88416.none()) goto L88414; get(t88416, NM(140), SITE(56937)); }); L88414: t88415; }); !t88417.none() ? t88417 : Value(9.0); }), Value(13.0), 0) ? TX(3868) : TX(3869)) : TX(3870)), TX(2)}))}; call(G.say3_5747, undefined, t88410, uint32_t(3)); }) : TX(2));
return glue({title_47064, TX(3039), (truthy(get(e_47055, NM(2362), SITE(56944))) ? ({ Value t88420 = ({ const Value t88418[] = {s2_47054, TX(3871), listed({glue({TX(3872), get(e_47055, NM(2362), SITE(56941)), TX(3873)}), glue({get(e_47055, NM(2362), SITE(56942)), TX(3874)}), glue({TX(3821), get(e_47055, NM(2362), SITE(56943)), TX(3875)})})}; call(G.say3_5747, undefined, t88418, uint32_t(3)); }); add(t88420, (truthy(who3_47059) ? glue({TX(2835), ({ const Value t88419[] = {who3_47059}; call(G.low6_5813, undefined, t88419, uint32_t(1)); }), TX(3876), end2_47069}) : glue({TX(3877), end2_47069}))); }) : (truthy(who3_47059) ? glue({who3_47059, TX(3876), end2_47069}) : ({ const Value t88421[] = {end2_47069}; call(G.cap3_5812, undefined, t88421, uint32_t(1)); }))), TX(2884), tail4_47071, again4_47068, ({ const Value t88422 = wall6_47070; truthy(t88422) ? t88422 : after_47072; })});
}
// function 176110
Value w5949(const Call& c) { (void)c;     Value x_47097 = c[0]; 
return get(x_47097, NM(2311), SITE(57066));
}
// build 176149
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47104 = c.fn->held_()[0];   
Value c2_47107 = element(({ const Value t88609 = ({ const Value t88607 = get(s2_47104, NM(1516), SITE(57132)); ({ const Value t88608[] = {Value(function(w5956, "", 1, {}, 2))}; invoke(t88607, NM(70), SITE(57133), t88608, uint32_t(1)); }); }); ({ const Value t88610[] = {Value(function(w5957, "", 2, {}, 2))}; invoke(t88609, NM(78), SITE(57134), t88610, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88611[] = {c2_47107, TX(3923)}; call(G.need2_5925, undefined, t88611, uint32_t(2)); });
Value p_47108 = ({ const Value t88612[] = {c2_47107}; call(G.buildPrice_5975, undefined, t88612, uint32_t(1)); });
(void)({ const Value t88613[] = {s2_47104, p_47108}; call(G.cash_5928, undefined, t88613, uint32_t(2)); });
(void)f5774(s2_47104, Value((-num(p_47108))), TX(3194));
(void)({ const double t88614 = Jmax(num(get(c2_47107, NM(2001), SITE(57135))), 95.0); set(c2_47107, NM(2001), Value(t88614), SITE(57136)); t88614; });
(void)({ const double t88615 = Jmax(num(get(c2_47107, NM(2008), SITE(57137))), 90.0); set(c2_47107, NM(2008), Value(t88615), SITE(57138)); t88615; });
(void)({ const double t88616 = Jmax(num(get(c2_47107, NM(2152), SITE(57139))), 90.0); set(c2_47107, NM(2152), Value(t88616), SITE(57140)); t88616; });
(void)({ const double t88618 = ({ Value t88617 = get(c2_47107, NM(6), SITE(57141)); Jmax(num(t88617), Jmin(92.0, num(add(get(c2_47107, NM(6), SITE(57142)), Value(20.0))))); }); set(c2_47107, NM(6), Value(t88618), SITE(57143)); t88618; });
(void)({ const Value t88619 = Value(array()); set(c2_47107, NM(2147), t88619, SITE(57144)); t88619; });
(void)eraseName(c2_47107, NM(662));
(void)({ const double t88620 = 0.8; set(c2_47107, NM(2153), Value(t88620), SITE(57145)); t88620; });
(void)({ const double t88621 = 0.0; set(c2_47107, NM(328), Value(t88621), SITE(57146)); t88621; });
(void)({ const Value t88622 = null; set(c2_47107, NM(845), t88622, SITE(57147)); t88622; });
(void)({ const double t88623 = 9999.0; set(c2_47107, NM(1628), Value(t88623), SITE(57148)); t88623; });
(void)({ const Value t88624 = null; set(c2_47107, NM(2148), t88624, SITE(57149)); t88624; });
(void)({ const Value t88625[] = {c2_47107, Value(0.35)}; call(G.learn_5871, undefined, t88625, uint32_t(2)); });
(void)({ const Value t88628 = ({ const Value t88626[] = {({ Value t88627 = get(s2_47104, NM(260), SITE(57150)); add(t88627, Value(((100.0 - num(get(s2_47104, NM(260), SITE(57151)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp42_5734, undefined, t88626, uint32_t(3)); }); set(s2_47104, NM(260), t88628, SITE(57152)); t88628; });
(void)({ const Value t88629[] = {s2_47104, glue({TX(3924), ({ const Value t88630[] = {get(c2_47107, NM(532), SITE(57153))}; call(G.the_5759, undefined, t88630, uint32_t(1)); }), TX(3925)})}; call(G.note_5815, undefined, t88629, uint32_t(2)); });
return undefined;
}
// swap4 176228
Value f5962(Value c2_47127) { Globals& G = *now_; 
if ((!truthy(c2_47127) || !truthy(({ const Value t88687 = G.GONE2_5139; ({ const Value t88688[] = {get(c2_47127, NM(532), SITE(57190))}; invoke(t88687, NM(84), SITE(57191), t88688, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88689 = 14.0; set(c2_47127, NM(532), Value(t88689), SITE(57192)); t88689; });
for (Walk t88690(listed({TX(3010), TX(3011), TX(3012), TX(2558), TX(2591)})); t88690.next();) { Value k_47128 = t88690.now();
(void)eraseAt(c2_47127, k_47128);
}
(void)({ const Value t88691 = Value(array()); set(c2_47127, NM(2104), t88691, SITE(57193)); t88691; });
(void)({ const double t88692 = 1.0; set(c2_47127, NM(2155), Value(t88692), SITE(57194)); t88692; });
return undefined;
}
Value w5962(const Call& c) { (void)c;  return Value(f5962(c[0])); }
// function 176290
Value w5972(const Call& c) { (void)c;     Value x_47158 = c[0]; Value y_47159 = c[1]; 
return Value(({ double t88872 = f5779(x_47158, undefined, undefined); (t88872 - f5779(y_47159, undefined, undefined)); }));
}
// view9 176354
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47214 = c[0]; Value t89003 = c[1]; if (t89003.undef()) t89003 = TX(3167); Value screen5_47215 = t89003; Value arg_47216 = c[2]; 
Value v_47217 = (truthy(get(s2_47214, NM(2222), SITE(57498))) ? ({ const Value t89004 = G.V4_6003; ({ const Value t89005[] = {s2_47214}; invoke(t89004, NM(2222), SITE(57483), t89005, uint32_t(1)); }); }) : (truthy(get(s2_47214, NM(159), SITE(57497))) ? ({ const Value t89006 = G.V4_6003; ({ const Value t89007[] = {s2_47214}; invoke(t89006, NM(1468), SITE(57484), t89007, uint32_t(1)); }); }) : (truthy(get(s2_47214, NM(2255), SITE(57496))) ? (equal(get(get(s2_47214, NM(2255), SITE(57493)), NM(83), SITE(57494)), TX(3298)) ? (equal(get(get(s2_47214, NM(2255), SITE(57487)), NM(1913), SITE(57488)), TX(2397)) ? ({ const Value t89008 = G.WAY6_6005; ({ const Value t89009[] = {s2_47214}; invoke(t89008, NM(2246), SITE(57485), t89009, uint32_t(1)); }); }) : ({ const Value t89010 = G.WAY6_6005; ({ const Value t89011[] = {s2_47214}; invoke(t89010, NM(1082), SITE(57486), t89011, uint32_t(1)); }); })) : (equal(get(get(s2_47214, NM(2255), SITE(57491)), NM(1913), SITE(57492)), TX(968)) ? ({ const Value t89012 = G.V4_6003; ({ const Value t89013[] = {s2_47214}; invoke(t89012, NM(49), SITE(57489), t89013, uint32_t(1)); }); }) : ({ const Value t89014 = G.V4_6003; ({ const Value t89015[] = {s2_47214}; invoke(t89014, NM(1975), SITE(57490), t89015, uint32_t(1)); }); }))) : ({ const Value t89017 = ({ const Value t89016 = element(G.V4_6003, screen5_47215); truthy(t89016) ? t89016 : get(G.V4_6003, NM(2136), SITE(57495)); }); ({ const Value t89018[] = {s2_47214, arg_47216}; call(t89017, undefined, t89018, uint32_t(2)); }); }))));
(void)({ const Value t89020 = v_47217; Value t89019 = get(t89020, NM(1998), SITE(57499)); if (!truthy(t89019)) { t89019 = ({ const Value t89021[] = {s2_47214}; call(G.base9_5999, undefined, t89021, uint32_t(1)); }); set(t89020, NM(1998), t89019, SITE(57500)); } t89019; });
(void)({ const Value t89023 = v_47217; Value t89022 = get(t89023, NM(2186), SITE(57501)); if (!truthy(t89022)) { t89022 = Value(array()); set(t89023, NM(2186), t89022, SITE(57502)); } t89022; });
for (Walk t89024(get(v_47217, NM(2186), SITE(57503))); t89024.next();) { Value g_47218 = t89024.now();
(void)({ const Value t89027 = ({ const Value t89025 = get(g_47218, NM(2183), SITE(57504)); ({ const Value t89026[] = {Value(function(w6008, "", 1, {s2_47214}, 2))}; invoke(t89025, NM(16), SITE(57505), t89026, uint32_t(1)); }); }); set(g_47218, NM(2183), t89027, SITE(57506)); t89027; });
}
return v_47217;
}
// extras 179197
Value f6203(Value c2_47944, Value where_47945, Value at19_47946) { 
const Value t90681 = c2_47944; needObject(t90681); Value p_47947 = get(t90681, NM(124), SITE(58477)); Value P15_47948 = get(t90681, NM(887), SITE(58478)); Value V5_47949 = get(t90681, NM(806), SITE(58479)); Value X_47950 = get(t90681, NM(481), SITE(58480)); Value s2_47951 = get(t90681, NM(103), SITE(58481)); Value t_47952 = get(t90681, NM(174), SITE(58482)); Value k_47953 = get(V5_47949, NM(152), SITE(58483)); Value G23_47954 = get(c2_47944, NM(678), SITE(58484));
if (equal(where_47945, TX(1534))) {
{
if (truthy(get(s2_47951, NM(2272), SITE(58485)))) {
(void)({ const Value t90682[] = {add(get(get(get(P15_47948, NM(81), SITE(58486)), NM(2441), SITE(58487)), NM(7), SITE(58488)), Value(0.1)), Value((num(get(get(get(P15_47948, NM(81), SITE(58489)), NM(2441), SITE(58490)), NM(8), SITE(58491))) - 0.2)), Value(function(w6204, "", 1, {}, 2))}; call(at19_47946, undefined, t90682, uint32_t(3)); });
}
if (truthy(get(s2_47951, NM(2410), SITE(58492)))) {
(void)({ const Value t90683[] = {add(add(add(get(get(get(P15_47948, NM(81), SITE(58493)), NM(2442), SITE(58494)), NM(7), SITE(58495)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47948, NM(81), SITE(58496)), NM(2442), SITE(58497)), NM(8), SITE(58498)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6205, "", 1, {}, 2))}; call(at19_47946, undefined, t90683, uint32_t(3)); });
}
}
}
if (equal(where_47945, TX(132))) {
{
if (truthy(({ const bool t90684 = equal(get(s2_47951, NM(2443), SITE(58499)), TX(1565)); !t90684 ? Value(t90684) : get(s2_47951, NM(160), SITE(58500)); }))) {
{
const Value t90685 = listOf(get(s2_47951, NM(160), SITE(58501))); Value x_47958 = element(t90685, 0.0); Value y_47959 = element(t90685, 1.0); Value r4_47960 = element(t90685, 2.0);
(void)({ const Value t90686 = p_47947; ({ const Value t90687[] = {({ const Value t90688[] = {x_47958}; call(X_47950, undefined, t90688, uint32_t(1)); }), Value(({ Value t90690 = get(V5_47949, NM(8), SITE(58502)); (num(t90690) - (num(add(y_47959, ({ const Value t90689 = get(c2_47944, NM(145), SITE(58503)); truthy(t90689) ? t90689 : Value(0.0); }))) * num(k_47953))); })), Value(function(w6207, "", 1, {t_47952, s2_47951, r4_47960}, 2))}; invoke(t90686, NM(81), SITE(58504), t90687, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47951, NM(2444), SITE(58505)))) {
(void)({ const Value t90691 = c2_47944; ({ const Value t90692[] = {TX(4260), Value(function(w6209, "", 1, {}, 2))}; invoke(t90691, NM(2445), SITE(58506), t90692, uint32_t(2)); }); });
}
if (truthy(get(s2_47951, NM(2446), SITE(58507)))) {
(void)({ const Value t90693 = c2_47944; ({ const Value t90694[] = {TX(4250), Value(function(w6211, "", 1, {}, 2))}; invoke(t90693, NM(2445), SITE(58508), t90694, uint32_t(2)); }); });
}
if (truthy(({ const Value t90695 = get(s2_47951, NM(549), SITE(58509)); !truthy(t90695) ? t90695 : Value(!truthy(get(c2_47944, NM(563), SITE(58510)))); }))) {
(void)({ const Value t90696 = c2_47944; ({ const Value t90697[] = {TX(4250), Value(function(w6213, "", 1, {t_47952}, 2))}; invoke(t90696, NM(2445), SITE(58511), t90697, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6203(const Call& c) { (void)c;  return Value(f6203(c[0], c[1], c[2])); }
// function 179596
Value w6237(const Call& c) { (void)c;   const Value R6_48073 = c.fn->held_()[0];  Value q2_48104 = c[0]; 
return Value((num(q2_48104) * (0.68 + (0.4 * num(call(R6_48073, undefined, nullptr, uint32_t(0)))))));
}
// function 181606
Value w6380(const Call& c) { (void)c;     Value p2_48494 = c[0]; 
return f2055(p2_48494, undefined);
}
// function 181624
Value w6390(const Call& c) { (void)c;     Value p2_48509 = c[0]; 
(void)({ const Value t92504 = p2_48509; ({ const Value t92505[] = {TX(4675), TX(4666)}; invoke(t92504, NM(473), SITE(59419), t92505, uint32_t(2)); }); });
return undefined;
}
// function 181901
Value w6459(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48734 = c.fn->held_()[0];  Value p2_48740 = c[0]; 
return ({ const Value t92836[] = {p2_48740, made(SHAPE(1071), {Value(1.0), t_48734, Value(1.0)})}; call(G.hung_2503, undefined, t92836, uint32_t(2)); });
}
// corner4 181920
Value f6463(Value c2_48753) { Globals& G = *now_; 
const Value t92869 = c2_48753; needObject(t92869); Value P15_48754 = get(t92869, NM(887), SITE(59700)); Value G23_48755 = get(t92869, NM(678), SITE(59701)); double hit3_48756 = 1.7; double len3_48758 = 12.6; Value C7_48759 = add(get(G23_48755, NM(186), SITE(59702)), Value(0.3)); Value d_48760 = ({ const Value t92870[] = {TX(4720), C7_48759, made(SHAPE(1080), {Value(4.2), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t92870, uint32_t(3)); });
(void)({ const Value t92873 = ({ const Value t92871 = d_48760; ({ const Value t92872[] = {add(get(G23_48755, NM(166), SITE(59703)), Value(0.25)), Value(1.0)}; invoke(t92871, NM(1136), SITE(59704), t92872, uint32_t(2)); }); }); ({ const Value t92874[] = {Value((-1.0))}; invoke(t92873, NM(169), SITE(59705), t92874, uint32_t(1)); }); });
Value wave2_48761 = get(d_48760, NM(174), SITE(59706));
(void)({ const Value t92883 = ({ const Value t92881 = ({ const Value t92879 = ({ const Value t92877 = ({ const Value t92875 = d_48760; ({ const Value t92876[] = {TX(1416), Value(1.6)}; invoke(t92875, NM(1140), SITE(59707), t92876, uint32_t(2)); }); }); ({ const Value t92878[] = {TX(1445), Value(1.0)}; invoke(t92877, NM(1140), SITE(59708), t92878, uint32_t(2)); }); }); ({ const Value t92880[] = {TX(1237), Value(1.8)}; invoke(t92879, NM(1140), SITE(59709), t92880, uint32_t(2)); }); }); ({ const Value t92882[] = {TX(1240), Value(9.0)}; invoke(t92881, NM(1140), SITE(59710), t92882, uint32_t(2)); }); }); invoke(t92883, NM(101), SITE(59711), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(len3_48758), Value(function(w6465, "view", 1, {P15_48754}, 2)), listed({listed({Value(8.2), TX(3052), TX(4721)})}), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48756)}), listed({Value(hit3_48756), TX(4711), Value(4.0), Value(0.2)}), listed({Value((hit3_48756 + 0.01)), TX(4723), Value(4.0), Value(0.15)}), listed({add(wave2_48761, Value(0.2)), TX(1422), Value(4.0)})}), Value(function(w6466, "at", 1, {Value(hit3_48756), d_48760, P15_48754, G23_48755}, 0))});
}
Value w6463(const Call& c) { (void)c;  return Value(f6463(c[0])); }
// function 182107
Value w6527(const Call& c) { (void)c;   const Value d1_48925 = c.fn->held_()[0]; const Value d0_48924 = c.fn->held_()[1];  Value q2_48931 = c[0]; 
return Value(({ Value t93270 = get(q2_48931, NM(80), SITE(59969)); equal(t93270, ({ Value t93267; t93267 = ({ const Value t93269 = ({ const Value t93268 = d1_48925; truthy(t93268) ? t93268 : d0_48924; }); if (t93269.none()) goto L93266; get(t93269, NM(80), SITE(59970)); }); L93266: t93267; })); }));
}
// function 182206
Value w6540(const Call& c) { (void)c;   const double dy_48978 = num(c.fn->held_()[0]); const Value run9_48983 = c.fn->held_()[1]; const Value G23_48968 = c.fn->held_()[2]; const Value drip2_48977 = c.fn->held_()[3]; const Value deep4_48985 = c.fn->held_()[4]; const Value lit8_48986 = c.fn->held_()[5];  Value p_49002 = c[0]; 
for (Walk t93333(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93333.next();) { const Value t93334 = listOf(t93333.now()); Value dx_49003 = element(t93334, 0.0); Value l_49004 = element(t93334, 1.0); Value w_49005 = element(t93334, 2.0);
{
double y_49006 = (dy_48978 - ({ double t93335 = (num(l_49004) * num(run9_48983)); (t93335 * (truthy(get(G23_48968, NM(589), SITE(60042))) ? 0.36 : 1.0)); }));
(void)({ const Value t93336 = p_49002; ({ const Value t93337[] = {listed({listed({add(drip2_48977, dx_49003), Value(dy_48978)}), listed({add(drip2_48977, dx_49003), Value(y_49006)})}), deep4_48985, w_49005}; invoke(t93336, NM(117), SITE(60043), t93337, uint32_t(3)); }); });
(void)({ const Value t93338 = p_49002; ({ const Value t93339[] = {add(drip2_48977, dx_49003), Value(y_49006), Value((num(w_49005) * 0.95)), deep4_48985, Value(0.0)}; invoke(t93338, NM(171), SITE(60044), t93339, uint32_t(5)); }); });
(void)({ const Value t93340 = p_49002; ({ const Value t93341[] = {Value(({ Value t93342 = add(drip2_48977, dx_49003); (num(t93342) - (num(w_49005) * 0.3)); })), Value((y_49006 + (num(w_49005) * 0.2))), Value((num(w_49005) * 0.3)), lit8_48986, Value(0.0)}; invoke(t93340, NM(171), SITE(60045), t93341, uint32_t(5)); }); });
}
}
return undefined;
}
// function 182417
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49181 = c.fn->held_()[0];  Value p3_49191 = c[0]; 
return ({ const Value t93701[] = {p3_49191, made(SHAPE(1015), {Value(less(t_49181, Value(1.0), 1))})}; call(G.pan2_2484, undefined, t93701, uint32_t(2)); });
}
// function 182455
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49199 = c.fn->held_()[0];  Value p2_49212 = c[0]; 
(void)({ const Value t93742 = p2_49212; ({ const Value t93743[] = {Value((-0.5)), Value(0.0), G.creeper_2442}; invoke(t93742, NM(638), SITE(60258), t93743, uint32_t(3)); }); });
(void)({ const Value t93744 = p2_49212; ({ const Value t93745[] = {Value(0.0), Value(0.1), Value(function(w6587, "", 1, {G23_49199}, 2)), Value(0.0), Value(0.72)}; invoke(t93744, NM(638), SITE(60259), t93745, uint32_t(5)); }); });
return undefined;
}
// function 185325
Value w6731(const Call& c) { (void)c;   const Value a2_49795 = c.fn->held_()[0]; const Value t_49803 = c.fn->held_()[1];  const Value t94788 = listOf(c[0]); Value w_49806 = element(t94788, 0.0); Value q2_49807 = element(t94788, 1.0); Value n3_49808 = c[1]; 
return ({ Obj* t94789 = object(6); t94789->put(NM(425), w_49806); t94789->put(NM(7), add(a2_49795, q2_49807)); t94789->put(NM(370), Value((-1.0))); t94789->put(NM(361), (less(t_49803, Value(1.6), 0) ? TX(1399) : element(listed({TX(1431), TX(1264), TX(1416)}), n3_49808))); t94789->put(NM(174), add(t_49803, Value((num(n3_49808) * 0.3)))); copyInto(t94789, (equal(n3_49808, Value(1.0)) ? made(SHAPE(561), {Value(1.0)}) : Value(0.0))); Value{t94789}; });
}
// filmsFor 185668
Value f6764(Value a2_49937, Value s2_49938, Value n3_49939, Value show4_49940) { 
Value l_49941 = Value(array());
for (Walk t94989(listed({Value(function(w6765, "", 0, {a2_49937, s2_49938, n3_49939, show4_49940}, 2)), Value(function(w6766, "", 0, {a2_49937, s2_49938, n3_49939}, 2)), Value(function(w6767, "", 0, {a2_49937, s2_49938, n3_49939}, 2))})); t94989.next();) { Value f3_49942 = t94989.now();
{ try {
Value q2_49943 = call(f3_49942, undefined, nullptr, uint32_t(0));
if (truthy(q2_49943)) {
(void)({ const Value t94991 = l_49941; ({ const Value t94992[] = {q2_49943}; invoke(t94991, NM(2), SITE(61160), t94992, uint32_t(1)); }); });
}
}
 catch (Thrown& t94990) { (void)t94990; Value e_49944 = t94990.v;
(void)({ const Value t94993 = global(NM(2510), SITE(61161)); ({ const Value t94994[] = {TX(4925), e_49944}; invoke(t94993, NM(32), SITE(61162), t94994, uint32_t(2)); }); });
} }
}
for (Walk t94995(l_49941); t94995.next();) { Value f3_49945 = t94995.now();
{
Value c2_49946 = (equal(get(f3_49945, NM(80), SITE(61173)), TX(4766)) ? ({ const Value t94996 = get(n3_49939, NM(1516), SITE(61163)); ({ const Value t94997[] = {Value((-1.0))}; invoke(t94996, NM(81), SITE(61164), t94997, uint32_t(1)); }); }) : (equal(get(f3_49945, NM(80), SITE(61172)), TX(4891)) ? ({ const Value t94998 = get(n3_49939, NM(1516), SITE(61165)); ({ const Value t94999[] = {Value((-1.0))}; invoke(t94998, NM(81), SITE(61166), t94999, uint32_t(1)); }); }) : (equal(get(f3_49945, NM(80), SITE(61171)), TX(3027)) ? ({ const Value t95000 = get(n3_49939, NM(1516), SITE(61167)); ({ const Value t95001[] = {Value(function(w6768, "", 1, {f3_49945}, 2))}; invoke(t95000, NM(208), SITE(61168), t95001, uint32_t(1)); }); }) : ({ const Value t95002 = get(s2_49938, NM(1516), SITE(61169)); ({ const Value t95003[] = {Value(function(w6769, "", 1, {f3_49945}, 2))}; invoke(t95002, NM(208), SITE(61170), t95003, uint32_t(1)); }); }))));
if (less(({ Value t95005; t95005 = ({ const Value t95006 = c2_49946; if (t95006.none()) goto L95004; get(t95006, NM(2001), SITE(61174)); }); L95004: t95005; }), Value(0.0), 1)) {
(void)({ const Value t95007 = f5907(n3_49939, c2_49946); set(f3_49945, NM(2511), t95007, SITE(61175)); t95007; });
}
}
}
return l_49941;
}
// function 756
Value w7042(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50833 = c.fn->held_()[0];  Value k_50834 = c[0]; 
Value o_50835 = ({ Arr* t98725 = array(1); spread(t98725, element(all6_50833, k_50834)); Value{t98725}; });
(void)({ const Value t98727 = ({ const Value t98726 = element(G.NAMES_88, k_50834); truthy(t98726) ? t98726 : element(G.SIDE_116, k_50834); }); put(o_50835, Value(1.0), t98727); t98727; });
return o_50835;
}
// roundel 860
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value x_50909 = c[0]; Value X_50910 = c[1]; Value y_50911 = c[2]; Value r4_50912 = c[3]; Value v_50913 = c[4]; Value us_50914 = c[5]; Value over25_50915 = c[6]; 
Value s2_50916 = Value(toStr(v_50913)); Value b_50917 = get(x_50909, NM(25), SITE(65112)); Value c2_50918 = (truthy(over25_50915) ? G.OVER_104 : TX(5444)); double q2_50919 = (num(r4_50912) - 1.4);
(void)({ const double t98871 = 0.0; set(x_50909, NM(25), Value(t98871), SITE(65113)); t98871; });
if (truthy(us_50914)) {
{
double w_50920 = (num(r4_50912) * 0.92);
(void)f7061(0.1, TX(5445), x_50909, X_50910, w_50920, y_50911, r4_50912);
(void)f7061(1.4, TX(5446), x_50909, X_50910, w_50920, y_50911, r4_50912);
(void)({ const Value t98872 = TX(5444); set(x_50909, NM(289), t98872, SITE(65114)); t98872; });
(void)({ const double t98873 = 1.1; set(x_50909, NM(290), Value(t98873), SITE(65115)); t98873; });
(void)({ const Value t98874 = x_50909; ({ const Value t98875[] = {Value(((num(X_50910) - w_50920) + 2.9)), Value(((num(y_50911) - num(r4_50912)) + 2.9)), Value(((2.0 * w_50920) - 5.8)), Value(((num(r4_50912) * 2.0) - 5.8))}; invoke(t98874, NM(607), SITE(65116), t98875, uint32_t(4)); }); });
(void)({ const Value t98877 = ({ const Value t98876[] = {Value((num(r4_50912) * 0.53)), Value(700.0)}; call(G.F_31, undefined, t98876, uint32_t(2)); }); set(x_50909, NM(26), t98877, SITE(65117)); t98877; });
(void)({ const Value t98878 = TX(11); set(x_50909, NM(31), t98878, SITE(65118)); t98878; });
(void)({ const Value t98879 = TX(5444); set(x_50909, NM(27), t98879, SITE(65119)); t98879; });
(void)({ const Value t98880 = x_50909; ({ const Value t98881[] = {TX(2042), X_50910, Value((num(y_50911) - (num(r4_50912) * 0.27)))}; invoke(t98880, NM(33), SITE(65120), t98881, uint32_t(3)); }); });
(void)({ const Value t98882 = TX(13); set(x_50909, NM(31), t98882, SITE(65121)); t98882; });
(void)({ Value t98884 = add(y_50911, Value((num(r4_50912) * 0.7))); f4(x_50909, s2_50916, X_50910, t98884, ({ const Value t98883[] = {Value((num(r4_50912) * (less(lengthOf(s2_50916, SITE(65122)), Value(2.0), 1) ? 0.96 : 1.1))), Value(700.0)}; call(G.F_31, undefined, t98883, uint32_t(2)); }), c2_50918, TX(11)); });
}
} else {
{
for (Walk t98885(listed({listed({Value((num(r4_50912) - 0.1)), TX(5445)}), listed({Value(q2_50919), TX(5447)}), listed({Value((q2_50919 * 0.78)), TX(5446)})})); t98885.next();) { const Value t98886 = listOf(t98885.now()); Value e_50925 = element(t98886, 0.0); Value f3_50926 = element(t98886, 1.0);
{
(void)({ const Value t98887 = f3_50926; set(x_50909, NM(27), t98887, SITE(65123)); t98887; });
(void)({ const Value t98888 = x_50909; invoke(t98888, NM(119), SITE(65124), nullptr, uint32_t(0)); });
(void)({ const Value t98889 = x_50909; ({ const Value t98890[] = {X_50910, y_50911, e_50925, Value(0.0), Value(G.TAU_33)}; invoke(t98889, NM(275), SITE(65125), t98890, uint32_t(5)); }); });
(void)({ const Value t98891 = x_50909; invoke(t98891, NM(204), SITE(65126), nullptr, uint32_t(0)); });
}
}
double z_50924 = (q2_50919 * (less(lengthOf(s2_50916, SITE(65127)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98893 = add(y_50911, Value((z_50924 * 0.36))); f4(x_50909, s2_50916, X_50910, t98893, ({ const Value t98892[] = {Value(z_50924), Value(700.0)}; call(G.F_31, undefined, t98892, uint32_t(2)); }), c2_50918, TX(11)); });
}
}
(void)({ const Value t98894 = b_50917; set(x_50909, NM(25), t98894, SITE(65128)); t98894; });
return undefined;
}
// function 1056
Value w7099(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51034 = c.fn->held_()[0]; const Value G23_51014 = c.fn->held_()[1]; const double cw_51060 = num(c.fn->held_()[2]); const Value more8_51065 = c.fn->held_()[3]; const double y2_51059 = num(c.fn->held_()[4]); const Value h4_51012 = c.fn->held_()[5]; const double fz_51061 = num(c.fn->held_()[6]); const Value grey2_51018 = c.fn->held_()[7];  Value q2_51068 = c[0]; Value i_51069 = c[1]; 
return ({ const Value t99222[] = {x_51034, q2_51068, add(add(get(G23_51014, NM(7), SITE(65479)), Value(cw_51060)), Value(6.0)), Value((truthy(({ const bool t99223 = less(lengthOf(more8_51065, SITE(65480)), Value(2.0), 0); t99223 ? Value(t99223) : i_51069; })) ? y2_51059 : (num(h4_51012) - 70.0))), Value(fz_51061), grey2_51018}; call(G.figure_105, undefined, t99222, uint32_t(6)); });
}
// function 1224
Value w7120(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51179 = c.fn->held_()[0]; const double ch2_51175 = num(c.fn->held_()[1]); const Value t_51151 = c.fn->held_()[2]; const Value cw_51165 = c.fn->held_()[3]; const Value x_51150 = c.fn->held_()[4]; const Value B14_51152 = c.fn->held_()[5]; const Value fz_51176 = c.fn->held_()[6]; const Value desk_51160 = c.fn->held_()[7]; const Value grey2_51180 = c.fn->held_()[8];  const Value t99480 = listOf(c[0]); Value k_51203 = element(t99480, 0.0); Value name_51204 = element(t99480, 1.0); Value unit5_51205 = element(t99480, 2.0); Value dec_51206 = element(t99480, 3.0); Value top3_51207 = element(t99480, 4.0); Value warn_51208 = element(t99480, 5.0); Value alarm_51209 = element(t99480, 6.0); Value t99481 = element(t99480, 7.0); if (t99481.undef()) t99481 = Value(0.0); Value lowest_51210 = t99481; Value t99482 = element(t99480, 8.0); if (t99482.undef()) t99482 = Value(1.0); Value mul3_51211 = t99482; Value t99483 = element(t99480, 9.0); if (t99483.undef()) t99483 = Value(0.0); Value plus2_51212 = t99483; Value i_51213 = c[1]; 
const Value t99485 = listOf(({ const Value t99484[] = {i_51213}; call(at19_51179, undefined, t99484, uint32_t(1)); })); Value px3_51214 = element(t99485, 0.0); Value py2_51215 = element(t99485, 1.0); double y_51216 = (num(add(py2_51215, Value(ch2_51175))) - 6.0); Value v_51217 = add(Value((num(({ const Value t99486 = element(t_51151, k_51203); !t99486.none() ? t99486 : Value(0.0); })) * num(mul3_51211))), plus2_51212); double p_51219 = f7121(v_51217, lowest_51210, top3_51207, cw_51165); double z_51220 = f7121((less(lowest_51210, Value(0.0), 0) ? Value(0.0) : lowest_51210), lowest_51210, top3_51207, cw_51165); Value c2_51221 = (truthy(({ const Value t99490 = ({ const bool t99488 = equal(k_51203, TX(5408)); !t99488 ? Value(t99488) : get(G.EYE_113, NM(654), SITE(65705)); }); !truthy(t99490) ? t99490 : ({ const Value t99489[] = {t_51151, get(self, NM(1146), SITE(65706))}; call(G.thirsty_92, undefined, t99489, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65704)) : ({ const Value t99487[] = {k_51203, v_51217, warn_51208, alarm_51209}; call(G.worry_119, undefined, t99487, uint32_t(4)); }));
if (less(({ const Value t99494 = (truthy(({ const Value t99492 = G.RUN_91; ({ const Value t99493[] = {k_51203}; invoke(t99492, NM(443), SITE(65707), t99493, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99491[] = {c2_51221}; call(G.still_115, undefined, t99491, uint32_t(1)); })); set(x_51150, NM(30), t99494, SITE(65708)); t99494; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99495[] = {x_51150, name_51204, px3_51214, Value(((y_51216 - 5.0) - (truthy(B14_51152) ? (num(fz_51176) * 1.02) : (truthy(desk_51160) ? ((num(fz_51176) * 0.72) + 6.0) : (num(fz_51176) * 0.85))))), Value((truthy(desk_51160) ? 12.5 : 11.5)), grey2_51180}; call(G.label_60, undefined, t99495, uint32_t(6)); });
(void)({ const Value t99497 = ({ const Value t99496[] = {Value(10.5)}; call(G.F_31, undefined, t99496, uint32_t(1)); }); set(x_51150, NM(26), t99497, SITE(65709)); t99497; });
(void)({ const Value t99498[] = {x_51150, unit5_51205, add(px3_51214, cw_51165), Value((y_51216 - 4.5)), Value((truthy(desk_51160) ? 11.5 : 10.5)), grey2_51180, TX(9)}; call(G.label_60, undefined, t99498, uint32_t(7)); });
(void)({ Value t99503 = ({ const Value t99499[] = {({ const Value t99500 = get(self, NM(1000), SITE(65710)); ({ const Value t99501[] = {k_51203, v_51217, Value((num(top3_51207) - num(lowest_51210))), dec_51206}; invoke(t99500, NM(81), SITE(65711), t99501, uint32_t(4)); }); }), dec_51206}; call(G.fix_32, undefined, t99499, uint32_t(2)); }); Value t99504 = ({ const Value t99502[] = {fz_51176, Value(600.0)}; call(G.F_31, undefined, t99502, uint32_t(2)); }); f4(x_51150, t99503, px3_51214, Value((y_51216 - 4.5)), t99504, (equal(c2_51221, get(G.C_30, NM(211), SITE(65713))) ? get(G.C_30, NM(39), SITE(65712)) : c2_51221), TX(13)); });
(void)({ const Value t99505 = TX(5448); set(x_51150, NM(27), t99505, SITE(65714)); t99505; });
(void)({ const Value t99506 = x_51150; ({ const Value t99507[] = {px3_51214, Value(y_51216), cw_51165, Value(2.0)}; invoke(t99506, NM(46), SITE(65715), t99507, uint32_t(4)); }); });
(void)({ const Value t99508 = c2_51221; set(x_51150, NM(27), t99508, SITE(65716)); t99508; });
(void)({ const Value t99509 = x_51150; ({ const Value t99510[] = {add(px3_51214, Value(Jmin(p_51219, z_51220))), Value(y_51216), Value(std::fabs((p_51219 - z_51220))), Value(2.0)}; invoke(t99509, NM(46), SITE(65717), t99510, uint32_t(4)); }); });
(void)({ const Value t99511 = get(G.C_30, NM(39), SITE(65718)); set(x_51150, NM(27), t99511, SITE(65719)); t99511; });
(void)({ const Value t99512 = x_51150; ({ const Value t99513[] = {Value((num(add(px3_51214, Value(p_51219))) - 1.0)), Value((y_51216 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99512, NM(46), SITE(65720), t99513, uint32_t(4)); }); });
return undefined;
}
// function 1370
Value w7140(const Call& c) { (void)c;   const Value d_51297 = c.fn->held_()[0];  Value n3_51298 = c[0]; Value i_51299 = c[1]; 
return Value((((num(n3_51298) * num(element(get(d_51297, NM(0), SITE(65891)), i_51299))) * M_PI) / 30000.0));
}
// draw 1376
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51301 = c[0]; 
Value x_51302 = ({ const Value t99716 = get(self, NM(103), SITE(65893)); invoke(t99716, NM(1293), SITE(65894), nullptr, uint32_t(0)); });
if ((!truthy(x_51302) || !truthy(get(self, NM(2719), SITE(65895))))) {
return undefined;
}
const Value t99717 = get(self, NM(103), SITE(65896)); needObject(t99717); Value w_51303 = get(t99717, NM(4), SITE(65897)); Value h4_51304 = get(t99717, NM(140), SITE(65898)); double foot8_51305 = 16.0; double H7_51306 = ((num(h4_51304) - foot8_51305) / 2.0); Value X_51307 = Value(function(w7143, "X", 1, {w_51303, self}, 2)); Value hi_51308 = ({ const Value t99718 = get(self, NM(2102), SITE(65899)); truthy(t99718) ? t99718 : get(self, NM(2719), SITE(65900)); }); Value best2_51309 = ({ const Value t99723 = ({ Value t99720; t99720 = ({ const Value t99721 = get(self, NM(563), SITE(65901)); if (t99721.none()) goto L99719; get(t99721, NM(2086), SITE(65902)); }); L99719: t99720; }); truthy(t99723) ? t99723 : ({ const Value t99722[] = {hi_51308}; call(G.peaks_57, undefined, t99722, uint32_t(1)); }); }); Value key7_51310 = ({ const Value t99727 = ({ const Value t99725 = ({ const Value t99724 = best2_51309; invoke(t99724, NM(212), SITE(65903), nullptr, uint32_t(0)); }); ({ const Value t99726[] = {get(global(NM(14), SITE(65904)), NM(15), SITE(65905))}; invoke(t99725, NM(16), SITE(65906), t99726, uint32_t(1)); }); }); invoke(t99727, NM(17), SITE(65907), nullptr, uint32_t(0)); });
if (!equal(key7_51310, get(self, NM(221), SITE(65908)))) {
{
(void)({ const Value t99728 = key7_51310; set(self, NM(221), t99728, SITE(65909)); t99728; });
(void)({ const bool t99729 = true; set(get(self, NM(103), SITE(65910)), NM(2580), Value(t99729), SITE(65911)); t99729; });
}
}
(void)({ const Value t99730 = get(self, NM(103), SITE(65912)); ({ const Value t99731[] = {Value(function(w7144, "", 1, {X_51307, h4_51304, Value(foot8_51305), w_51303, Value(H7_51306), hi_51308, best2_51309, self}, 2))}; invoke(t99730, NM(1964), SITE(65913), t99731, uint32_t(1)); }); });
Value S44_51311 = get(self, NM(563), SITE(65914));
if (truthy(S44_51311)) {
for (Walk t99732(listed({listed({get(S44_51311, NM(1294), SITE(65915)), TX(5477), Value(1.4)}), listed({get(S44_51311, NM(2052), SITE(65916)), get(G.C_30, NM(39), SITE(65917)), Value(1.8)})})); t99732.next();) { const Value t99733 = listOf(t99732.now()); Value l_51335 = element(t99733, 0.0); Value c2_51336 = element(t99733, 1.0); Value lw_51337 = element(t99733, 2.0);
{ Box* k_51338 = box(Value(0.0));
for (bool t99734 = false;; t99734 = true) { if (t99734) { k_51338 = box(k_51338->v); (k_51338->v = Value((num(k_51338->v) + 1.0)));
 } if (!less(k_51338->v, Value(2.0), 0)) break;
{
double y02_51339 = (H7_51306 * num(add(k_51338->v, Value(1.0))));
(void)({ const Value t99735 = c2_51336; set(x_51302, NM(289), t99735, SITE(65918)); t99735; });
(void)({ const Value t99736 = lw_51337; set(x_51302, NM(290), t99736, SITE(65919)); t99736; });
(void)({ const Value t99737 = TX(225); set(x_51302, NM(303), t99737, SITE(65920)); t99737; });
(void)({ const Value t99738 = x_51302; invoke(t99738, NM(119), SITE(65921), nullptr, uint32_t(0)); });
Box* on14_51340 = box(Value(false));
(void)({ const Value t99740 = ({ const Value t99739[] = {l_51335}; call(G.evened_58, undefined, t99739, uint32_t(1)); }); ({ const Value t99741[] = {Value(function(w7151, "", 2, {Value(reinterpret_cast<uint64_t>(k_51338), 0), X_51307, Value(y02_51339), Value(H7_51306), Value(reinterpret_cast<uint64_t>(on14_51340), 0), x_51302, self}, 2))}; invoke(t99740, NM(21), SITE(65922), t99741, uint32_t(1)); }); });
(void)({ const Value t99742 = x_51302; invoke(t99742, NM(291), SITE(65923), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99743 = t_51301; !truthy(t99743) ? t99743 : Value(less(get(t_51301, NM(0), SITE(65924)), Value(200.0), 1)); }))) {
(void)({ const Value t99744 = listed({Value(Jmax(0.0, num(get(t_51301, NM(2003), SITE(65925))))), Value(Jmax(0.0, num(get(t_51301, NM(1), SITE(65926)))))}); ({ const Value t99745[] = {Value(function(w7152, "", 2, {Value(H7_51306), w_51303, X_51307, t_51301, x_51302, self}, 2))}; invoke(t99744, NM(21), SITE(65927), t99745, uint32_t(1)); }); });
}
return undefined;
}
// function 1469
Value w7158(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51353 = c.fn->held_()[0]; const Value red_51360 = c.fn->held_()[1]; const Value ratios_51352 = c.fn->held_()[2]; const Value x_51355 = c.fn->held_()[3]; Box* from4_51366 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51362 = num(c.fn->held_()[5]); const Value w_51356 = c.fn->held_()[6]; const Value h4_51357 = c.fn->held_()[7]; const double foot8_51359 = num(c.fn->held_()[8]);  Value k_51372 = c[0]; Value g_51373 = c[1]; 
Value r12_51374 = ({ const Value t99839 = element(shiftAt_51353, g_51373); !t99839.none() ? t99839 : red_51360; }); double r0_51375 = (truthy(g_51373) ? ({ double t99841 = (num(({ const Value t99840 = element(shiftAt_51353, (num(g_51373) - 1.0)); !t99840.none() ? t99840 : red_51360; })) * num(k_51372)); (t99841 / num(element(ratios_51352, (num(g_51373) - 1.0)))); }) : 0.0); Value a2_51376 = listed({Value(f7156(f7155(Value(r0_51375), k_51372), vmax_51362, w_51356)), Value(f7157(Value(r0_51375), h4_51357, foot8_51359, red_51360))}); Value b_51377 = listed({Value(f7156(f7155(r12_51374, k_51372), vmax_51362, w_51356)), Value(f7157(r12_51374, h4_51357, foot8_51359, red_51360))});
(void)({ const Value t99842 = get(G.C_30, NM(211), SITE(66007)); set(x_51355, NM(289), t99842, SITE(66008)); t99842; });
(void)({ const double t99843 = 1.8; set(x_51355, NM(290), Value(t99843), SITE(66009)); t99843; });
(void)({ const Value t99844 = x_51355; invoke(t99844, NM(119), SITE(66010), nullptr, uint32_t(0)); });
if (truthy(g_51373)) {
{
(void)({ const Value t99845 = x_51355; ({ const Value t99846[] = {Value(f7156(num(from4_51366->v), vmax_51362, w_51356)), Value(f7157(({ const Value t99847 = element(shiftAt_51353, (num(g_51373) - 1.0)); !t99847.none() ? t99847 : red_51360; }), h4_51357, foot8_51359, red_51360))}; invoke(t99845, NM(326), SITE(66011), t99846, uint32_t(2)); }); });
(void)({ const Value t99848 = x_51355; ({ Arr* t99849 = array(1); spread(t99849, a2_51376); const Value t99849r = invoke(t99848, NM(276), SITE(66012), t99849->a, uint32_t(t99849->n)); keep(t99849); t99849r; }); });
}
} else {
(void)({ const Value t99850 = x_51355; ({ Arr* t99851 = array(1); spread(t99851, a2_51376); const Value t99851r = invoke(t99850, NM(326), SITE(66013), t99851->a, uint32_t(t99851->n)); keep(t99851); t99851r; }); });
}
(void)({ const Value t99852 = x_51355; ({ Arr* t99853 = array(1); spread(t99853, b_51377); const Value t99853r = invoke(t99852, NM(276), SITE(66014), t99853->a, uint32_t(t99853->n)); keep(t99853); t99853r; }); });
(void)({ const Value t99854 = x_51355; invoke(t99854, NM(291), SITE(66015), nullptr, uint32_t(0)); });
(void)(from4_51366->v = Value(f7155(r12_51374, k_51372)));
(void)({ const Value t99855[] = {x_51355, Value(toStr(add(g_51373, Value(1.0)))), Value(((num(({ Value t99856 = element(a2_51376, 0.0); add(t99856, element(b_51377, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99857 = element(a2_51376, 1.0); add(t99857, element(b_51377, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(66016)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99855, uint32_t(8)); });
return undefined;
}
// spot7 1532
Value f7168(Value i_51461, Value clk2_51378, Value mix40_51379, Value a0_51434, Value a1_51435, double n3_51449, Value x_51430, Value r4_51432, Value q2_51440, Value y_51431) { 
Value a2_51462 = ({ const Value t99921[] = {({ const Value t99922[] = {a0_51434, a1_51435, Value((num(i_51461) / n3_51449))}; call(mix40_51379, undefined, t99922, uint32_t(3)); })}; call(clk2_51378, undefined, t99921, uint32_t(1)); });
return listed({add(x_51430, Value(((std::cos(num(a2_51462)) * num(r4_51432)) * num(q2_51440)))), add(y_51431, Value(((std::sin(num(a2_51462)) * num(r4_51432)) * num(q2_51440))))});
}
// max 2282
Value w7225(const Call& c) { (void)c;      
return Value(6000.0);
}
// back 2826
Value w7270(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52160 = c[0]; Value S44_52161 = c[1]; Value D11_52162 = c[2]; 
Value W9_52163 = TX(5948); Value st6_52164 = made(SHAPE(1271), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101814 = p_52160; ({ const Value t101815[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101816 = p_52160; ({ const Value t101817[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4446), TX(1915)}; invoke(t101816, NM(335), SITE(67171), t101817, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101814, NM(509), SITE(67172), t101815, uint32_t(5)); }); });
(void)({ const Value t101818 = p_52160; ({ const Value t101819[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101818, NM(509), SITE(67173), t101819, uint32_t(5)); }); });
(void)({ const Value t101820[] = {p_52160, Value((-58.0)), Value(2.0), Value(55.0), f7161(D11_52162, TOP17_51400, bodyOf3_51390), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52164, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51408, undefined, t101820, uint32_t(6)); });
(void)({ const Value t101821 = p_52160; ({ const Value t101822[] = {get(U2_51389, NM(126), SITE(67174)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101821, NM(440), SITE(67175), t101822, uint32_t(5)); }); });
(void)({ const Value t101823 = p_52160; ({ const Value t101824[] = {S44_52161, get(S44_52161, NM(24), SITE(67176)), get(S44_52161, NM(130), SITE(67177)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101823, NM(1121), SITE(67178), t101824, uint32_t(6)); }); });
(void)({ const Value t101825 = p_52160; ({ const Value t101826[] = {S44_52161, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52163, W9_52163, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101825, NM(2748), SITE(67179), t101826, uint32_t(3)); }); });
(void)({ const Value t101827 = p_52160; ({ const Value t101828[] = {S44_52161, Value(40.0), Value(11.2), W9_52163, made(SHAPE(1298), {st6_52164, TX(5795)})}; invoke(t101827, NM(2749), SITE(67180), t101828, uint32_t(5)); }); });
(void)({ const Value t101829 = p_52160; ({ const Value t101830[] = {add(add(TX(5534), get(S44_52161, NM(2750), SITE(67181))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t101829, NM(440), SITE(67182), t101830, uint32_t(6)); }); });
{ double k_52165 = 0.0;
for (; (k_52165 <= 4.0); (k_52165 = (k_52165 + 1.0))) {
{
Value w_52166 = ({ const Value t101832[] = {Value((212.0 - (16.0 * k_52165)))}; call(clk2_51378, undefined, t101832, uint32_t(1)); }); double c2_52167 = std::cos(num(w_52166)); double s2_52168 = std::sin(num(w_52166));
(void)({ const Value t101833 = p_52160; ({ const Value t101834[] = {((k_52165 > 3.0) ? TX(5954) : W9_52163), Value((truthy(Jmod(k_52165, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52167 * 55.0))), Value((2.0 + (s2_52168 * 55.0))), Value((58.0 + (c2_52167 * 50.5))), Value((2.0 + (s2_52168 * 50.5)))}; invoke(t101833, NM(49), SITE(67183), t101834, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_52160, NM(382), SITE(67184))) && ((5.4 * num(get(p_52160, NM(152), SITE(67185)))) > 5.0))) {
(void)({ const Value t101835 = p_52160; ({ const Value t101836[] = {TX(3365), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(186), {Value(5.0)})}; invoke(t101835, NM(440), SITE(67186), t101836, uint32_t(6)); }); });
} else {
(void)({ const Value t101837 = p_52160; ({ const Value t101838[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_52160, NM(152), SITE(67187)))))), TX(5950)}; invoke(t101837, NM(626), SITE(67188), t101838, uint32_t(5)); }); });
}
for (Walk t101839(get(self, NM(1262), SITE(67189))); t101839.next();) { const Value t101840 = listOf(t101839.now()); Value X_52169 = element(t101840, 0.0); Value y_52170 = element(t101840, 1.0);
for (Walk t101841(listed({Value((-1.0)), Value(1.0)})); t101841.next();) { Value d_52171 = t101841.now();
{
{ double k_52172 = 0.0;
for (; (k_52172 <= 4.0); (k_52172 = (k_52172 + 1.0))) {
{
Value w_52173 = ({ const Value t101843[] = {Value((num(d_52171) * (130.0 - (20.0 * k_52172))))}; call(clk2_51378, undefined, t101843, uint32_t(1)); }); double c2_52174 = std::cos(num(w_52173)); double s2_52175 = std::sin(num(w_52173)); bool hot3_52176 = (less(X_52169, Value(0.0), 0) ? (less(d_52171, Value(0.0), 0) ? (k_52172 == 4.0) : (k_52172 == 0.0)) : (k_52172 == 0.0));
(void)({ const Value t101844 = p_52160; ({ const Value t101845[] = {(hot3_52176 ? TX(5954) : W9_52163), Value((truthy(Jmod(k_52172, 2.0)) ? 1.0 : 2.0)), add(X_52169, Value((c2_52174 * 27.0))), add(y_52170, Value((s2_52175 * 27.0))), add(X_52169, Value((c2_52174 * (truthy(Jmod(k_52172, 2.0)) ? 23.4 : 21.0)))), add(y_52170, Value((s2_52175 * (truthy(Jmod(k_52172, 2.0)) ? 23.4 : 21.0))))}; invoke(t101844, NM(49), SITE(67190), t101845, uint32_t(6)); }); });
}
} }
(void)({ const Value t101846 = p_52160; ({ const Value t101847[] = {(less(X_52169, Value(0.0), 0) ? (less(d_52171, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_52171, Value(0.0), 0) ? TX(4147) : TX(1828))), add(X_52169, Value((num(d_52171) * 11.0))), Value((num(y_52170) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1316), {Value(20.0), Value(5.0)})}; invoke(t101846, NM(440), SITE(67191), t101847, uint32_t(6)); }); });
}
}
}
return undefined;
}
// arc2 3476
Value f7332(Value f3_52587, Value t_52588, Value c2_52589, Value p_52577, Value S44_52578) { 
{ Value r4_52590 = f3_52587;
for (; ({ Value t102862 = r4_52590; less(t102862, Value((num(t_52588) - 1.0)), 0); }); (void)(r4_52590 = add(r4_52590, Value(500.0)))) {
(void)({ const Value t102863 = p_52577; ({ const Value t102864[] = {S44_52578, add(r4_52590, Value(25.0)), Value(Jmin(num(add(r4_52590, Value(475.0))), num(t_52588))), Value(60.5), Value(3.6), c2_52589}; invoke(t102863, NM(1121), SITE(67769), t102864, uint32_t(6)); }); });
} }
return undefined;
}
// back 3638
Value w7345(const Call& c) { (void)c;   const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1];  Value p_52690 = c[0]; Value S44_52691 = c[1]; Value D11_52692 = c[2]; 
Value I2_52693 = TX(1896); Value st6_52694 = made(SHAPE(1271), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52695 = get(p_52690, NM(7), SITE(67892));
(void)({ const Value t103070 = p_52690; ({ const Value t103071[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(684), TX(5517), Value(1.2)}; invoke(t103070, NM(509), SITE(67893), t103071, uint32_t(5)); }); });
Value bar4_52696 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t103072 = TX(225); set(x_52695, NM(303), t103072, SITE(67894)); t103072; });
for (Walk t103073(listed({listed({Value(17.0), TX(5527), Value(0.0)}), listed({Value(14.4), ({ const Value t103075 = p_52690; ({ const Value t103076[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6008), TX(669), TX(6124)}; invoke(t103075, NM(335), SITE(67895), t103076, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4809), Value((-3.4))})})); t103073.next();) { const Value t103074 = listOf(t103073.now()); Value w_52697 = element(t103074, 0.0); Value c2_52698 = element(t103074, 1.0); Value o_52699 = element(t103074, 2.0);
{
(void)({ const Value t103077 = c2_52698; set(x_52695, NM(289), t103077, SITE(67896)); t103077; });
(void)({ const Value t103078 = w_52697; set(x_52695, NM(290), t103078, SITE(67897)); t103078; });
(void)({ const Value t103079 = x_52695; invoke(t103079, NM(119), SITE(67898), nullptr, uint32_t(0)); });
{ double i_52700 = 0.0;
for (; ({ double t103081 = i_52700; less(Value(t103081), lengthOf(bar4_52696, SITE(67899)), 0); }); (void)(i_52700 = (i_52700 + 2.0))) {
(void)({ const Value t103082 = x_52695; ({ const Value t103083[] = {element(bar4_52696, i_52700), add(element(bar4_52696, (i_52700 + 1.0)), o_52699)}; invoke(t103082, NM(276), SITE(67900), t103083, uint32_t(2)); }); });
} }
if (!truthy(get(p_52690, NM(66), SITE(67901)))) {
(void)({ const Value t103084 = x_52695; invoke(t103084, NM(291), SITE(67902), nullptr, uint32_t(0)); });
}
}
}
for (Walk t103085(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t103085.next();) { const Value t103086 = listOf(t103085.now()); Value X_52701 = element(t103086, 0.0); Value Y_52702 = element(t103086, 1.0); Value r4_52703 = element(t103086, 2.0);
{
(void)({ const Value t103087 = p_52690; ({ const Value t103088[] = {X_52701, Y_52702, r4_52703, TX(5517)}; invoke(t103087, NM(349), SITE(67903), t103088, uint32_t(4)); }); });
(void)({ const Value t103089 = p_52690; ({ const Value t103090[] = {X_52701, Y_52702, Value((num(r4_52703) - 1.2)), ({ const Value t103091 = p_52690; ({ const Value t103092[] = {Value(0.0), Value((num(Y_52702) - num(r4_52703))), Value(0.0), add(Y_52702, r4_52703), TX(5903), TX(5790), TX(5773)}; invoke(t103091, NM(335), SITE(67904), t103092, uint32_t(7)); }); })}; invoke(t103089, NM(349), SITE(67905), t103090, uint32_t(4)); }); });
(void)({ const Value t103093 = p_52690; ({ const Value t103094[] = {X_52701, Y_52702, Value((num(r4_52703) - 7.0)), TX(5551)}; invoke(t103093, NM(349), SITE(67906), t103094, uint32_t(4)); }); });
}
}
(void)({ const Value t103095 = p_52690; ({ const Value t103096[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6125), TX(6126)}; invoke(t103095, NM(925), SITE(67907), t103096, uint32_t(5)); }); });
(void)({ const Value t103097[] = {p_52690, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1338), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52694, I2_52693, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51408, undefined, t103097, uint32_t(6)); });
(void)({ const Value t103098 = p_52690; ({ const Value t103099[] = {get(U2_51389, NM(126), SITE(67908)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4834)}; invoke(t103098, NM(440), SITE(67909), t103099, uint32_t(5)); }); });
(void)({ const Value t103100 = p_52690; ({ const Value t103101[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5527)}; invoke(t103100, NM(925), SITE(67910), t103101, uint32_t(5)); }); });
(void)({ const Value t103102 = p_52690; ({ const Value t103103[] = {S44_52691, get(S44_52691, NM(24), SITE(67911)), get(S44_52691, NM(130), SITE(67912)), Value(50.0), Value(4.0), TX(6066)}; invoke(t103102, NM(1121), SITE(67913), t103103, uint32_t(6)); }); });
(void)({ const Value t103104 = p_52690; ({ const Value t103105[] = {S44_52691, Value(56.0), made(SHAPE(1300), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5481), TX(6127), TX(6127)})})}; invoke(t103104, NM(2748), SITE(67914), t103105, uint32_t(3)); }); });
(void)({ const Value t103106 = p_52690; ({ const Value t103107[] = {S44_52691, Value(38.5), Value(11.0), TX(5481), made(SHAPE(1298), {st6_52694, TX(5795)})}; invoke(t103106, NM(2749), SITE(67915), t103107, uint32_t(5)); }); });
(void)({ const Value t103108 = p_52690; ({ const Value t103109[] = {add(TX(5781), get(S44_52691, NM(2750), SITE(67916))), Value(84.0), Value((-15.0)), Value(6.4), TX(6128), made(SHAPE(1301), {Value(44.0)})}; invoke(t103108, NM(440), SITE(67917), t103109, uint32_t(6)); }); });
(void)({ const Value t103110 = p_52690; ({ const Value t103111[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t103112 = p_52690; ({ const Value t103113[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5875), TX(684)}; invoke(t103112, NM(335), SITE(67918), t103113, uint32_t(6)); }); }), TX(5517), Value(1.2)}; invoke(t103110, NM(488), SITE(67919), t103111, uint32_t(8)); }); });
for (Walk t103114(listed({Value((-23.0)), Value(23.0)})); t103114.next();) { Value X_52704 = t103114.now();
{
(void)({ const Value t103115 = p_52690; ({ const Value t103116[] = {X_52704, Value(87.0), Value(4.2), TX(6129)}; invoke(t103115, NM(349), SITE(67920), t103116, uint32_t(4)); }); });
(void)({ const Value t103117 = p_52690; ({ const Value t103118[] = {X_52704, Value(87.0), Value(2.0), TX(5527)}; invoke(t103117, NM(349), SITE(67921), t103118, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 4919
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53188 = c[0]; Value k_53189 = c[1]; Value n3_53190 = c[2]; Value f3_53191 = c[3]; 
(void)({ const Value t103987[] = {x_53188, k_53189}; superCall(self, c.fn, t103987, uint32_t(2), fresh); });
(void)({ const Value t103988 = n3_53190; set(self, NM(126), t103988, SITE(68506)); t103988; });
(void)({ const Value t103989 = f3_53191; set(self, NM(116), t103989, SITE(68507)); t103989; });
(void)({ const bool t103990 = true; set(self, NM(66), Value(t103990), SITE(68508)); t103990; });
return self;
}
// up 5700
Value w7498(const Call& c) { (void)c;     Value f3_53542 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53542) * 1.5)))));
}
// pos 5701
Value w7499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53543 = c[0]; Value r4_53544 = c[1]; 
Value f3_53545 = ({ const Value t105200[] = {Value((num(r4_53544) / num(get(S44_53543, NM(130), SITE(69276)))))}; call(G.clamp2_136, undefined, t105200, uint32_t(1)); });
return listed({({ const Value t105201 = self; ({ const Value t105202[] = {f3_53545}; invoke(t105201, NM(481), SITE(69277), t105202, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t105203 = self; ({ const Value t105204[] = {f3_53545}; invoke(t105203, NM(145), SITE(69278), t105204, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 5861
Value w7515(const Call& c) { (void)c;     Value q2_53618 = c[0]; Value i_53619 = c[1]; 
return add(q2_53618, Value((truthy(double(i32(num(i_53619)) & i32(1.0))) ? 3.0 : 2.0)));
}
// back 6143
Value w7531(const Call& c) { (void)c; Value self = c.self;    Value p_53746 = c[0]; Value S44_53747 = c[1]; 
Value x_53748 = get(p_53746, NM(7), SITE(69664));
(void)({ const Value t105831 = p_53746; ({ const Value t105832[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105831, NM(488), SITE(69665), t105832, uint32_t(6)); }); });
(void)({ const Value t105833 = p_53746; ({ const Value t105834[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105833, NM(2774), SITE(69666), t105834, uint32_t(5)); }); });
(void)({ const Value t105835 = p_53746; ({ const Value t105836[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105835, NM(488), SITE(69667), t105836, uint32_t(8)); }); });
for (Walk t105837(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105837.next();) { const Value t105838 = listOf(t105837.now()); Value a2_53750 = element(t105838, 0.0); Value b_53751 = element(t105838, 1.0);
(void)({ const Value t105839 = p_53746; ({ const Value t105840[] = {a2_53750, b_53751, Value(4.4), Value((num(a2_53750) * num(b_53751)))}; invoke(t105839, NM(2759), SITE(69668), t105840, uint32_t(4)); }); });
}

(void)f7532(113.0, TX(5544), TX(6505), x_53748);
(void)({ const Value t105841 = x_53748; invoke(t105841, NM(35), SITE(69669), nullptr, uint32_t(0)); });
(void)({ const Value t105842 = x_53748; ({ const Value t105843[] = {Value(0.0), Value(2.0)}; invoke(t105842, NM(187), SITE(69670), t105843, uint32_t(2)); }); });
(void)({ const Value t105844 = x_53748; ({ const Value t105845[] = {Value(0.94), Value(0.94)}; invoke(t105844, NM(188), SITE(69671), t105845, uint32_t(2)); }); });
(void)f7532(113.0, ({ const Value t105846 = p_53746; ({ const Value t105847[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105846, NM(335), SITE(69672), t105847, uint32_t(6)); }); }), undefined, x_53748);
(void)({ const Value t105848 = x_53748; invoke(t105848, NM(40), SITE(69673), nullptr, uint32_t(0)); });
(void)({ const Value t105849 = self; ({ const Value t105850[] = {p_53746, S44_53747, Value(function(w7533, "", 0, {}, 2))}; invoke(t105849, NM(275), SITE(69674), t105850, uint32_t(3)); }); });
(void)({ const Value t105851 = p_53746; ({ const Value t105852[] = {S44_53747, get(S44_53747, NM(24), SITE(69675)), get(S44_53747, NM(130), SITE(69676)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105851, NM(1121), SITE(69677), t105852, uint32_t(6)); }); });
(void)({ const Value t105853 = p_53746; ({ const Value t105854[] = {S44_53747, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1369), {made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105855 = get(S44_53747, NM(130), SITE(69678)); (num(t105855) / num(get(S44_53747, NM(2770), SITE(69679)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105853, NM(2749), SITE(69680), t105854, uint32_t(5)); }); });
for (Walk t105856(listed({Value((-1.0)), Value(1.0)})); t105856.next();) { Value m3_53755 = t105856.now();
(void)({ const Value t105857 = p_53746; ({ const Value t105858[] = {TX(6508), Value(1.2), Value((num(m3_53755) * 25.0)), Value(12.0), Value((num(m3_53755) * 25.0)), Value(47.0)}; invoke(t105857, NM(49), SITE(69681), t105858, uint32_t(6)); }); });
}
(void)({ const Value t105859 = p_53746; ({ const Value t105860[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105859, NM(49), SITE(69682), t105860, uint32_t(6)); }); });
(void)({ const Value t105861 = p_53746; ({ const Value t105862[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105861, NM(440), SITE(69683), t105862, uint32_t(6)); }); });
(void)({ const Value t105863 = p_53746; ({ const Value t105864[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105863, NM(440), SITE(69684), t105864, uint32_t(6)); }); });
for (Walk t105865(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105865.next();) { const Value t105866 = listOf(t105865.now()); Value px3_53756 = element(t105866, 0.0); Value s2_53757 = element(t105866, 1.0);
{
(void)({ const Value t105867 = p_53746; ({ const Value t105868[] = {Value((num(px3_53756) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105867, NM(488), SITE(69685), t105868, uint32_t(6)); }); });
(void)({ const double t105869 = 0.9; set(get(p_53746, NM(7), SITE(69686)), NM(30), Value(t105869), SITE(69687)); t105869; });
(void)({ const Value t105870 = p_53746; ({ const Value t105871[] = {s2_53757, px3_53756, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1332), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105870, NM(440), SITE(69688), t105871, uint32_t(6)); }); });
(void)({ const double t105872 = 1.0; set(get(p_53746, NM(7), SITE(69689)), NM(30), Value(t105872), SITE(69690)); t105872; });
}
}
return undefined;
}
// back 6710
Value w7601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54013 = c[0]; Value S44_54014 = c[1]; Value D11_54015 = c[2]; 
(void)({ const Value t106635 = p_54013; ({ const Value t106636[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106637 = p_54013; ({ const Value t106638[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106637, NM(312), SITE(70206), t106638, uint32_t(3)); }); })}; invoke(t106635, NM(488), SITE(70207), t106636, uint32_t(6)); }); });
(void)({ const Value t106639 = p_54013; ({ const Value t106640[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106639, NM(488), SITE(70208), t106640, uint32_t(6)); }); });
(void)({ const Value t106641 = p_54013; ({ const Value t106642[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106641, NM(53), SITE(70209), t106642, uint32_t(8)); }); });
(void)({ const Value t106643 = p_54013; ({ const Value t106644[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106643, NM(488), SITE(70210), t106644, uint32_t(8)); }); });
(void)({ const Value t106645[] = {Value(38.0), Value(function(w7602, "", 2, {p_54013, S44_54014, self}, 2))}; call(G.rowOf_175, undefined, t106645, uint32_t(2)); });
double n3_54016 = ({ Value t106646 = get(S44_54014, NM(130), SITE(70211)); (num(t106646) / num(get(S44_54014, NM(2770), SITE(70212)))); }); Value e_54017 = ({ const Value t106647 = p_54013; ({ const Value t106648[] = {S44_54014, Value((280.0 / n3_54016)), Value(8.0), Value(0.85)}; invoke(t106647, NM(529), SITE(70213), t106648, uint32_t(4)); }); });
{ Value i_54020 = Value(0.0);
for (; less(i_54020, Value(n3_54016), 2); (void)(i_54020 = add(i_54020, e_54017))) {
(void)({ const Value t106650 = p_54013; ({ const Value t106651[] = {Value(toStr(Value(({ double t106653 = ({ Value t106652 = i_54020; (num(t106652) * num(get(S44_54014, NM(2770), SITE(70214)))); }); (t106653 / num(get(S44_54014, NM(2750), SITE(70215)))); })))), ({ const Value t106654[] = {({ const Value t106655 = self; ({ const Value t106656[] = {Value((num(i_54020) / n3_54016))}; invoke(t106655, NM(481), SITE(70216), t106656, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106654, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106658 = ({ Value t106657 = i_54020; (num(t106657) * num(get(S44_54014, NM(2770), SITE(70217)))); }); less(Value(t106658), get(S44_54014, NM(24), SITE(70218)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t106650, NM(39), SITE(70219), t106651, uint32_t(6)); }); });
} }
(void)({ const Value t106659 = p_54013; ({ const Value t106660[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106659, NM(49), SITE(70220), t106660, uint32_t(6)); }); });
(void)({ const Value t106661 = p_54013; ({ const Value t106662[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106661, NM(49), SITE(70221), t106662, uint32_t(6)); }); });
{ double i_54021 = 0.0;
for (; (i_54021 < 7.0); (i_54021 = (i_54021 + 1.0))) {
(void)({ const Value t106664 = p_54013; ({ const Value t106665[] = {Value(((-138.0) + (i_54021 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106666 = p_54013; ({ const Value t106667[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106666, NM(335), SITE(70222), t106667, uint32_t(6)); }); }), TX(5934)}; invoke(t106664, NM(488), SITE(70223), t106665, uint32_t(7)); }); });
} }
return undefined;
}
// back 6877
Value w7618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54091 = c[0]; Value S44_54092 = c[1]; 
(void)({ const Value t106889 = p_54091; ({ const Value t106890[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4358), TX(5883), Value(1.4)}; invoke(t106889, NM(488), SITE(70384), t106890, uint32_t(8)); }); });
(void)({ const Value t106891 = p_54091; ({ const Value t106892[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106891, NM(488), SITE(70385), t106892, uint32_t(7)); }); });
(void)({ const Value t106893 = self; ({ const Value t106894[] = {p_54091, S44_54092, Value(function(w7619, "", 1, {S44_54092}, 2))}; invoke(t106893, NM(275), SITE(70386), t106894, uint32_t(3)); }); });
(void)({ const Value t106895 = p_54091; ({ const Value t106896[] = {S44_54092, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1378), {({ Obj* t106897 = object(2); copyInto(t106897, G.SQUARE_169); t106897->put(NM(174), Value(0.13)); Value{t106897}; }), TX(6635), Value(((({ Value t106898 = get(S44_54092, NM(130), SITE(70387)); (num(t106898) / num(get(S44_54092, NM(2770), SITE(70388)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106895, NM(2749), SITE(70389), t106896, uint32_t(5)); }); });
(void)({ const Value t106899 = p_54091; ({ const Value t106900[] = {add(TX(5584), get(S44_54092, NM(2750), SITE(70390))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106899, NM(440), SITE(70391), t106900, uint32_t(5)); }); });
(void)({ const Value t106901 = p_54091; ({ const Value t106902[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1379), {Value(0.0)})}; invoke(t106901, NM(440), SITE(70392), t106902, uint32_t(6)); }); });
(void)({ const Value t106903 = p_54091; ({ const Value t106904[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106903, NM(440), SITE(70393), t106904, uint32_t(5)); }); });
(void)({ const Value t106905 = p_54091; ({ const Value t106906[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106905, NM(49), SITE(70394), t106906, uint32_t(6)); }); });
return undefined;
}
// function 8950
Value w7864(const Call& c) { (void)c;     Value a2_55189 = c[0]; const Value t109559 = listOf(c[1]); Value g_55190 = element(t109559, 2.0); 
return add(a2_55189, g_55190);
}
// function 9046
Value w7881(const Call& c) { (void)c;      
Value g_55263 = ({ const Value t109707[] = {Value(8192.0)}; construct(global(NM(205), SITE(73114)), t109707, uint32_t(1)); });
double q2_55264 = 1234567.0;
{ double i_55265 = 0.0;
for (; (i_55265 < 8192.0); (i_55265 = (i_55265 + 1.0))) {
{
(void)(q2_55264 = double(i32((Jimul(({ double t109709 = q2_55264; double(i32(t109709) ^ i32(double(u32(q2_55264) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109712 = i_55265; ({ const double t109711 = (double(u32(({ double t109710 = q2_55264; double(i32(t109710) ^ i32(double(u32(q2_55264) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55263, Value(t109712), Value(t109711)); t109711; }); });
}
} }
return g_55263;
}
// draw 10555
Value w7978(const Call& c) { (void)c;     Value x_55901 = c[0]; Value w_55902 = c[1]; Value h4_55903 = c[2]; 
double s2_55904 = (num(h4_55903) * 0.075);
{ double j_55905 = (std::ceil(((num(h4_55903) / s2_55904) / 0.55)) + 1.0);
for (; (j_55905 >= (-1.0)); (j_55905 = (j_55905 - 1.0))) {
{ double i_55906 = (-1.0);
for (; ({ double t110908 = i_55906; (t110908 < ((num(w_55902) / s2_55904) + 1.0)); }); (i_55906 = (i_55906 + 1.0))) {
{
double X_55907 = ({ double t110909 = (i_55906 * s2_55904); (t110909 + (truthy(Jmod(j_55905, 2.0)) ? (s2_55904 / 2.0) : 0.0)); }); double Y_55908 = ((j_55905 * s2_55904) * 0.55); double t_55909 = (X_55907 / num(w_55902)); Value g_55910 = ({ const Value t110910 = x_55901; ({ const Value t110911[] = {Value((X_55907 - (s2_55904 / 2.0))), Value(0.0), Value((X_55907 + (s2_55904 / 2.0))), Value(0.0)}; invoke(t110910, NM(301), SITE(73991), t110911, uint32_t(4)); }); });
(void)({ const Value t110912 = g_55910; ({ const Value t110913[] = {Value(0.0), glue({TX(6895), Value((165.0 - (60.0 * t_55909))), TX(6896)})}; invoke(t110912, NM(45), SITE(73992), t110913, uint32_t(2)); }); });
(void)({ const Value t110914 = g_55910; ({ const Value t110915[] = {Value(0.6), glue({TX(6895), Value((155.0 - (60.0 * t_55909))), TX(6897)})}; invoke(t110914, NM(45), SITE(73993), t110915, uint32_t(2)); }); });
(void)({ const Value t110916 = g_55910; ({ const Value t110917[] = {Value(1.0), glue({TX(6895), Value((150.0 - (60.0 * t_55909))), TX(6898)})}; invoke(t110916, NM(45), SITE(73994), t110917, uint32_t(2)); }); });
(void)({ const Value t110918 = g_55910; set(x_55901, NM(27), t110918, SITE(73995)); t110918; });
(void)({ const Value t110919 = x_55901; invoke(t110919, NM(119), SITE(73996), nullptr, uint32_t(0)); });
(void)({ const Value t110920 = x_55901; ({ const Value t110921[] = {Value(X_55907), Value(Y_55908), Value((s2_55904 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110920, NM(275), SITE(73997), t110921, uint32_t(5)); }); });
(void)({ const Value t110922 = x_55901; invoke(t110922, NM(204), SITE(73998), nullptr, uint32_t(0)); });
(void)({ const Value t110923 = TX(6899); set(x_55901, NM(289), t110923, SITE(73999)); t110923; });
(void)({ const double t110924 = 1.0; set(x_55901, NM(290), Value(t110924), SITE(74000)); t110924; });
(void)({ const Value t110925 = x_55901; invoke(t110925, NM(291), SITE(74001), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ov 10658
Value w8000(const Call& c) { (void)c;     Value x_55966 = c[0]; Value y_55967 = c[1]; Value a2_55968 = c[2]; Value t110995 = c[3]; if (t110995.undef()) t110995 = a2_55968; Value b_55969 = t110995; 
return glue({TX(89), Value((num(x_55966) - num(a2_55968))), TX(1), y_55967, TX(6902), a2_55968, TX(1), b_55969, TX(2758), add(x_55966, a2_55968), TX(1), y_55967, TX(6902), a2_55968, TX(1), b_55969, TX(2758), Value((num(x_55966) - num(a2_55968))), TX(1), y_55967, TX(91)});
}
// front 11177
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56221 = c[0]; 
Value c2_56222 = ({ const Value t111379[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111379, uint32_t(4)); });
(void)({ const Value t111380 = P15_56221; ({ const Value t111381[] = {c2_56222, G.GREEN__427}; invoke(t111380, NM(116), SITE(74142), t111381, uint32_t(2)); }); });
(void)({ const Value t111382 = P15_56221; ({ const Value t111383[] = {({ const Value t111384[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111384, uint32_t(4)); }), G.GLASS__429}; invoke(t111382, NM(116), SITE(74143), t111383, uint32_t(2)); }); });
(void)({ const Value t111385 = P15_56221; ({ const Value t111386[] = {({ const Value t111387[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111387, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111385, NM(127), SITE(74144), t111386, uint32_t(4)); }); });
(void)({ const Value t111388 = P15_56221; ({ const Value t111389[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111388, NM(117), SITE(74145), t111389, uint32_t(4)); }); });
(void)({ const Value t111390[] = {P15_56221, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111390, uint32_t(3)); });
return undefined;
}
// wipe 11437
Value w8099(const Call& c) { (void)c;     Value P15_56358 = c[0]; Value y_56359 = c[1]; Value l_56360 = c[2]; Value t111699 = c[3]; if (t111699.undef()) t111699 = Value(true); Value two11_56361 = t111699; 
(void)({ const Value t111700 = P15_56358; ({ const Value t111701[] = {glue({TX(89), Value(((-num(l_56360)) * 0.1)), TX(1), y_56359, TX(69), Value(((-num(l_56360)) * 0.96)), TX(1), add(y_56359, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111700, NM(117), SITE(74231), t111701, uint32_t(4)); }); });
if (truthy(two11_56361)) {
(void)({ const Value t111702 = P15_56358; ({ const Value t111703[] = {glue({TX(89), Value((num(l_56360) * 0.9)), TX(1), y_56359, TX(69), Value((num(l_56360) * 0.12)), TX(1), add(y_56359, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111702, NM(117), SITE(74232), t111703, uint32_t(4)); }); });
}
return undefined;
}
// over 11725
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56400 = c[0]; 
(void)({ const Value t111866 = P15_56400; ({ const Value t111867[] = {({ const Value t111868[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111868, uint32_t(5)); }), TX(119)}; invoke(t111866, NM(129), SITE(74279), t111867, uint32_t(2)); }); });
return undefined;
}
// face 13102
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56645 = c[0]; 
(void)({ const Value t113401 = P15_56645; ({ const Value t113402[] = {({ const Value t113403[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113403, uint32_t(4)); }), TX(165)}; invoke(t113401, NM(116), SITE(74723), t113402, uint32_t(2)); }); });
(void)({ const Value t113404 = P15_56645; ({ const Value t113405[] = {({ const Value t113406[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113406, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113404, NM(116), SITE(74724), t113405, uint32_t(3)); }); });
return undefined;
}
// L5 14573
Value w8332(const Call& c) { (void)c;   const Value P15_56911 = c.fn->held_()[0]; const Value dx_56914 = c.fn->held_()[1]; const Value y_56915 = c.fn->held_()[2]; const Value c2_56916 = c.fn->held_()[3];  Value q2_56920 = restArgs(c, 0); 
return ({ const Value t114845 = P15_56911; ({ const Value t114846[] = {add(TX(89), ({ const Value t114849 = ({ const Value t114847 = q2_56920; ({ const Value t114848[] = {Value(function(w8333, "", 1, {dx_56914, y_56915}, 2))}; invoke(t114847, NM(16), SITE(75153), t114848, uint32_t(1)); }); }); ({ const Value t114850[] = {TX(69)}; invoke(t114849, NM(17), SITE(75154), t114850, uint32_t(1)); }); })), Value(3.0), c2_56916, Value(1.0)}; invoke(t114845, NM(117), SITE(75155), t114846, uint32_t(4)); }); });
}
// first 15516
Value w8389(const Call& c) { (void)c;     Value P15_57103 = c[0]; 
Value d_57104 = TX(7220);
(void)f86(P15_57103, d_57104, Value(106.0), Value(176.0), undefined);
(void)({ const Value t116048 = P15_57103; ({ const Value t116049[] = {d_57104, Value(1.8), TX(152), Value(0.9)}; invoke(t116048, NM(117), SITE(75615), t116049, uint32_t(4)); }); });
(void)({ const Value t116050 = P15_57103; ({ const Value t116051[] = {TX(7221), TX(92), Value(0.3)}; invoke(t116050, NM(116), SITE(75616), t116051, uint32_t(3)); }); });
return undefined;
}
// beacon 15704
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57134 = c[0]; Value x_57135 = c[1]; Value y_57136 = c[2]; 
(void)({ const Value t116207 = P15_57134; ({ const Value t116208[] = {({ const Value t116209[] = {Value((num(x_57135) - 6.0)), y_57136, add(x_57135, Value(6.0)), add(y_57136, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t116209, uint32_t(5)); }), TX(119)}; invoke(t116207, NM(116), SITE(75657), t116208, uint32_t(2)); }); });
Value d_57137 = ({ const Value t116210[] = {Value((num(x_57135) - 5.0)), add(y_57136, Value(3.0)), add(x_57135, Value(5.0)), add(y_57136, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t116210, uint32_t(5)); });
(void)({ const Value t116211 = P15_57134; ({ const Value t116212[] = {d_57137, TX(149)}; invoke(t116211, NM(116), SITE(75658), t116212, uint32_t(2)); }); });
(void)({ const Value t116213 = P15_57134; ({ const Value t116214[] = {d_57137, add(y_57136, Value(3.0)), add(y_57136, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116213, NM(127), SITE(75659), t116214, uint32_t(4)); }); });
return undefined;
}
// first 16170
Value w8452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57229 = c[0]; 
(void)({ const Value t116709[] = {P15_57229, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116709, uint32_t(3)); });
(void)({ const Value t116710[] = {P15_57229, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116710, uint32_t(4)); });
return undefined;
}
// front 17733
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57608 = c[0]; 
(void)({ const Value t119884 = P15_57608; ({ const Value t119885[] = {({ const Value t119886[] = {TX(7910)}; call(G.m_577, undefined, t119886, uint32_t(1)); }), TX(92)}; invoke(t119884, NM(116), SITE(76900), t119885, uint32_t(2)); }); });
(void)({ const Value t119887 = P15_57608; ({ const Value t119888[] = {({ const Value t119889[] = {TX(7910)}; call(G.m_577, undefined, t119889, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119887, NM(127), SITE(76901), t119888, uint32_t(4)); }); });
(void)({ const Value t119890 = P15_57608; ({ const Value t119891[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119890, NM(117), SITE(76902), t119891, uint32_t(4)); }); });
(void)({ const Value t119892 = P15_57608; ({ const Value t119893[] = {({ const Value t119894[] = {TX(7912)}; call(G.s_576, undefined, t119894, uint32_t(1)); })}; invoke(t119892, NM(129), SITE(76903), t119893, uint32_t(1)); }); });
(void)({ const Value t119895 = P15_57608; ({ const Value t119896[] = {({ const Value t119897[] = {TX(7912)}; call(G.s_576, undefined, t119897, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119895, NM(128), SITE(76904), t119896, uint32_t(4)); }); });
(void)({ const Value t119898 = P15_57608; ({ const Value t119899[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119898, NM(150), SITE(76905), t119899, uint32_t(3)); }); });
Value B14_57609 = ({ const Value t119900[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119900, uint32_t(2)); });
(void)({ const Value t119901 = P15_57608; ({ const Value t119902[] = {({ const Value t119903[] = {TX(7913)}; call(G.m_577, undefined, t119903, uint32_t(1)); }), TX(70)}; invoke(t119901, NM(116), SITE(76906), t119902, uint32_t(2)); }); });
(void)({ const Value t119904 = P15_57608; ({ const Value t119905[] = {B14_57609}; invoke(t119904, NM(116), SITE(76907), t119905, uint32_t(1)); }); });
(void)({ const Value t119906[] = {P15_57608, B14_57609, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119906, uint32_t(6)); });
(void)({ const Value t119907 = P15_57608; ({ const Value t119908[] = {({ const Value t119909[] = {TX(7914)}; call(G.s_576, undefined, t119909, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119907, NM(135), SITE(76908), t119908, uint32_t(4)); }); });
(void)({ const Value t119910 = P15_57608; ({ const Value t119911[] = {({ const Value t119912[] = {TX(7915)}; call(G.s_576, undefined, t119912, uint32_t(1)); })}; invoke(t119910, NM(129), SITE(76909), t119911, uint32_t(1)); }); });
(void)({ const Value t119913 = P15_57608; ({ const Value t119914[] = {({ const Value t119915[] = {TX(7915)}; call(G.s_576, undefined, t119915, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119913, NM(128), SITE(76910), t119914, uint32_t(4)); }); });
(void)({ const Value t119916 = P15_57608; ({ const Value t119917[] = {({ const Value t119918[] = {TX(7916)}; call(G.s_576, undefined, t119918, uint32_t(1)); }), TX(281)}; invoke(t119916, NM(129), SITE(76911), t119917, uint32_t(2)); }); });
Value I2_57610 = ({ const Value t119919[] = {TX(7917)}; call(G.s_576, undefined, t119919, uint32_t(1)); });
(void)({ const Value t119920 = P15_57608; ({ const Value t119921[] = {I2_57610, TX(70)}; invoke(t119920, NM(129), SITE(76912), t119921, uint32_t(2)); }); });
(void)({ const Value t119922 = P15_57608; ({ const Value t119923[] = {I2_57610, Value(0.8), TX(281), Value(0.9)}; invoke(t119922, NM(128), SITE(76913), t119923, uint32_t(4)); }); });
(void)({ const Value t119924 = P15_57608; ({ const Value t119925[] = {I2_57610, Value(0.35), TX(123), Value(0.7)}; invoke(t119924, NM(128), SITE(76914), t119925, uint32_t(4)); }); });
Value W9_57611 = ({ const Value t119926[] = {TX(7918)}; call(G.s_576, undefined, t119926, uint32_t(1)); });
(void)({ const Value t119927 = P15_57608; ({ const Value t119928[] = {W9_57611, TX(92)}; invoke(t119927, NM(129), SITE(76915), t119928, uint32_t(2)); }); });
(void)({ const Value t119929 = P15_57608; ({ const Value t119930[] = {W9_57611, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119929, NM(135), SITE(76916), t119930, uint32_t(4)); }); });
(void)({ const Value t119931 = P15_57608; ({ const Value t119932[] = {W9_57611, Value(0.35), TX(70), Value(0.6)}; invoke(t119931, NM(128), SITE(76917), t119932, uint32_t(4)); }); });
(void)({ const Value t119933 = P15_57608; ({ const Value t119934[] = {({ const Value t119935[] = {TX(7919)}; call(G.s_576, undefined, t119935, uint32_t(1)); })}; invoke(t119933, NM(129), SITE(76918), t119934, uint32_t(1)); }); });
Value A3_57612 = ({ const Value t119936[] = {TX(7920)}; call(G.m_577, undefined, t119936, uint32_t(1)); });
(void)({ const Value t119937 = P15_57608; ({ const Value t119938[] = {A3_57612, TX(70)}; invoke(t119937, NM(116), SITE(76919), t119938, uint32_t(2)); }); });
(void)({ const Value t119939 = P15_57608; ({ const Value t119940[] = {A3_57612, Value(0.8), TX(113), Value(0.6)}; invoke(t119939, NM(117), SITE(76920), t119940, uint32_t(4)); }); });
(void)({ const Value t119941 = P15_57608; ({ const Value t119942[] = {A3_57612, Value(0.35), TX(123), Value(0.8)}; invoke(t119941, NM(117), SITE(76921), t119942, uint32_t(4)); }); });
(void)({ const Value t119943 = P15_57608; ({ const Value t119944[] = {({ const Value t119945[] = {TX(7921)}; call(G.s_576, undefined, t119945, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119943, NM(135), SITE(76922), t119944, uint32_t(4)); }); });
Value H7_57613 = ({ const Value t119946[] = {TX(7922)}; call(G.m_577, undefined, t119946, uint32_t(1)); });
(void)({ const Value t119947 = P15_57608; ({ const Value t119948[] = {({ const Value t119949[] = {TX(7923)}; call(G.m_577, undefined, t119949, uint32_t(1)); }), TX(70)}; invoke(t119947, NM(116), SITE(76923), t119948, uint32_t(2)); }); });
(void)({ const Value t119950 = P15_57608; ({ const Value t119951[] = {H7_57613, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119950, NM(116), SITE(76924), t119951, uint32_t(2)); }); });
(void)({ const Value t119952 = P15_57608; ({ const Value t119953[] = {H7_57613, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119952, NM(127), SITE(76925), t119953, uint32_t(4)); }); });
Value V5_57614 = ({ const Value t119954[] = {TX(7924)}; call(G.m_577, undefined, t119954, uint32_t(1)); });
(void)({ const Value t119955 = P15_57608; ({ const Value t119956[] = {V5_57614, TX(70)}; invoke(t119955, NM(116), SITE(76926), t119956, uint32_t(2)); }); });
(void)({ const Value t119957 = P15_57608; ({ const Value t119958[] = {V5_57614, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119957, NM(127), SITE(76927), t119958, uint32_t(4)); }); });
(void)({ const Value t119959 = P15_57608; ({ const Value t119960[] = {H7_57613, Value(0.4), TX(70), Value(0.7)}; invoke(t119959, NM(117), SITE(76928), t119960, uint32_t(4)); }); });
(void)({ const Value t119961 = P15_57608; ({ const Value t119962[] = {({ const Value t119963[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119963, uint32_t(5)); })}; invoke(t119961, NM(129), SITE(76929), t119962, uint32_t(1)); }); });
(void)({ const Value t119964 = P15_57608; ({ const Value t119965[] = {({ const Value t119966[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119966, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119964, NM(135), SITE(76930), t119965, uint32_t(4)); }); });
(void)({ const Value t119967 = P15_57608; ({ const Value t119968[] = {({ const Value t119969[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119969, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119967, NM(128), SITE(76931), t119968, uint32_t(4)); }); });
(void)({ const Value t119970 = P15_57608; ({ const Value t119971[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t119970, NM(128), SITE(76932), t119971, uint32_t(4)); }); });
for (Walk t119972(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119972.next();) { const Value t119973 = listOf(t119972.now()); Value a2_57619 = element(t119973, 0.0); Value b_57620 = element(t119973, 1.0); Value c2_57621 = element(t119973, 2.0); Value d_57622 = element(t119973, 3.0); Value w_57623 = element(t119973, 4.0);
{
(void)({ const Value t119974 = P15_57608; ({ const Value t119975[] = {glue({TX(89), a2_57619, TX(1), b_57620, TX(69), c2_57621, TX(1), d_57622}), w_57623, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119974, NM(128), SITE(76933), t119975, uint32_t(4)); }); });
(void)({ const Value t119976 = P15_57608; ({ const Value t119977[] = {glue({TX(89), a2_57619, TX(1), add(b_57620, Value((num(w_57623) * 0.25))), TX(69), c2_57621, TX(1), add(d_57622, Value((num(w_57623) * 0.25)))}), Value((num(w_57623) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119976, NM(128), SITE(76934), t119977, uint32_t(4)); }); });
}
}
(void)({ const Value t119978 = P15_57608; ({ const Value t119979[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t119978, NM(150), SITE(76935), t119979, uint32_t(3)); }); });
(void)({ const Value t119980 = P15_57608; ({ const Value t119981[] = {({ const Value t119982[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119982, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119980, NM(135), SITE(76936), t119981, uint32_t(4)); }); });
(void)({ const Value t119983 = P15_57608; ({ const Value t119984[] = {({ const Value t119985[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119985, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t119983, NM(128), SITE(76937), t119984, uint32_t(4)); }); });
Value N8_57615 = ({ const Value t119986[] = {TX(7926)}; call(G.m_577, undefined, t119986, uint32_t(1)); });
(void)({ const Value t119987 = P15_57608; ({ const Value t119988[] = {N8_57615}; invoke(t119987, NM(116), SITE(76938), t119988, uint32_t(1)); }); });
(void)({ const Value t119989 = P15_57608; ({ const Value t119990[] = {N8_57615, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119989, NM(127), SITE(76939), t119990, uint32_t(4)); }); });
(void)({ const Value t119991 = P15_57608; ({ const Value t119992[] = {N8_57615, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.22), TX(1973), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1973), Value(0.05)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t119991, NM(131), SITE(76940), t119992, uint32_t(4)); }); });
(void)({ const Value t119993 = P15_57608; ({ const Value t119994[] = {N8_57615, Value(0.4), TX(123), Value(0.7)}; invoke(t119993, NM(117), SITE(76941), t119994, uint32_t(4)); }); });
(void)({ const Value t119995 = P15_57608; ({ const Value t119996[] = {({ const Value t119998 = ({ const Value t119997[] = {TX(7927)}; call(G.m_577, undefined, t119997, uint32_t(1)); }); ({ const Value t119999[] = {TX(91), TX(2)}; invoke(t119998, NM(1662), SITE(76942), t119999, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t119995, NM(117), SITE(76943), t119996, uint32_t(4)); }); });
(void)({ const Value t120000 = P15_57608; ({ const Value t120001[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t120000, NM(117), SITE(76944), t120001, uint32_t(4)); }); });
(void)({ const Value t120002 = P15_57608; ({ const Value t120003[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t120002, NM(128), SITE(76945), t120003, uint32_t(4)); }); });
(void)({ const Value t120004 = P15_57608; ({ const Value t120005[] = {({ const Value t120006[] = {TX(7930)}; call(G.s_576, undefined, t120006, uint32_t(1)); }), TX(281)}; invoke(t120004, NM(129), SITE(76946), t120005, uint32_t(2)); }); });
(void)({ const Value t120007 = P15_57608; ({ const Value t120008[] = {({ const Value t120009[] = {TX(7931)}; call(G.s_576, undefined, t120009, uint32_t(1)); })}; invoke(t120007, NM(129), SITE(76947), t120008, uint32_t(1)); }); });
Value X_57616 = ({ const Value t120010[] = {TX(7932)}; call(G.m_577, undefined, t120010, uint32_t(1)); });
Value Y_57617 = ({ const Value t120011[] = {TX(7933)}; call(G.s_576, undefined, t120011, uint32_t(1)); });
(void)({ const Value t120012 = P15_57608; ({ const Value t120013[] = {Y_57617, TX(92)}; invoke(t120012, NM(129), SITE(76948), t120013, uint32_t(2)); }); });
(void)({ const Value t120014 = P15_57608; ({ const Value t120015[] = {Y_57617, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t120014, NM(135), SITE(76949), t120015, uint32_t(4)); }); });
(void)({ const Value t120016 = P15_57608; ({ const Value t120017[] = {Y_57617, Value(0.35), TX(70), Value(0.6)}; invoke(t120016, NM(128), SITE(76950), t120017, uint32_t(4)); }); });
(void)({ const Value t120018 = P15_57608; ({ const Value t120019[] = {({ const Value t120020[] = {TX(7934)}; call(G.s_576, undefined, t120020, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t120018, NM(128), SITE(76951), t120019, uint32_t(4)); }); });
(void)({ const Value t120021 = P15_57608; ({ const Value t120022[] = {X_57616, TX(92)}; invoke(t120021, NM(116), SITE(76952), t120022, uint32_t(2)); }); });
(void)({ const Value t120023 = P15_57608; ({ const Value t120024[] = {X_57616, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t120023, NM(127), SITE(76953), t120024, uint32_t(4)); }); });
(void)({ const Value t120025 = P15_57608; ({ const Value t120026[] = {X_57616, Value(0.35), TX(70), Value(0.6)}; invoke(t120025, NM(117), SITE(76954), t120026, uint32_t(4)); }); });
(void)({ const Value t120027 = P15_57608; ({ const Value t120028[] = {({ const Value t120029[] = {TX(7935)}; call(G.s_576, undefined, t120029, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t120027, NM(117), SITE(76955), t120028, uint32_t(4)); }); });
Value Z7_57618 = ({ const Value t120030[] = {TX(7936)}; call(G.s_576, undefined, t120030, uint32_t(1)); });
(void)({ const Value t120031 = P15_57608; ({ const Value t120032[] = {Z7_57618}; invoke(t120031, NM(129), SITE(76956), t120032, uint32_t(1)); }); });
(void)({ const Value t120033 = P15_57608; ({ const Value t120034[] = {Z7_57618, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120033, NM(135), SITE(76957), t120034, uint32_t(4)); }); });
(void)({ const Value t120035 = P15_57608; ({ const Value t120036[] = {Z7_57618, Value(0.35), TX(123), Value(0.7)}; invoke(t120035, NM(128), SITE(76958), t120036, uint32_t(4)); }); });
return undefined;
}
// dash 18300
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57761 = c[0]; 
Value HIDE2_57762 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57764 = ({ const Value t120973[] = {TX(8115)}; call(G.s_576, undefined, t120973, uint32_t(1)); });
(void)({ const Value t120974 = P15_57761; ({ const Value t120975[] = {T6_57764, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t120974, NM(116), SITE(77287), t120975, uint32_t(2)); }); });
(void)({ const Value t120976 = P15_57761; ({ const Value t120977[] = {T6_57764, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t120976, NM(127), SITE(77288), t120977, uint32_t(4)); }); });
Value Q6_57765 = ({ const Value t120978[] = {TX(8116)}; call(G.s_576, undefined, t120978, uint32_t(1)); });
(void)({ const Value t120979 = P15_57761; ({ const Value t120980[] = {Q6_57765, HIDE2_57762}; invoke(t120979, NM(116), SITE(77289), t120980, uint32_t(2)); }); });
(void)({ const Value t120981 = P15_57761; ({ const Value t120982[] = {Q6_57765, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120981, NM(127), SITE(77290), t120982, uint32_t(4)); }); });
(void)({ const Value t120983 = P15_57761; ({ const Value t120984[] = {({ const Value t120985[] = {TX(8117)}; call(G.s_576, undefined, t120985, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t120983, NM(117), SITE(77291), t120984, uint32_t(4)); }); });
Value Z7_57766 = ({ const Value t120986[] = {TX(8118)}; call(G.s_576, undefined, t120986, uint32_t(1)); });
(void)({ const Value t120987 = P15_57761; ({ const Value t120988[] = {Z7_57766, HIDE2_57762}; invoke(t120987, NM(116), SITE(77292), t120988, uint32_t(2)); }); });
(void)({ const Value t120989 = P15_57761; ({ const Value t120990[] = {Z7_57766, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120989, NM(127), SITE(77293), t120990, uint32_t(4)); }); });
Value Y_57767 = ({ const Value t120991[] = {TX(8119)}; call(G.s_576, undefined, t120991, uint32_t(1)); });
(void)({ const Value t120992 = P15_57761; ({ const Value t120993[] = {Y_57767, TX(152)}; invoke(t120992, NM(116), SITE(77294), t120993, uint32_t(2)); }); });
(void)({ const Value t120994 = P15_57761; ({ const Value t120995[] = {Y_57767, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t120994, NM(127), SITE(77295), t120995, uint32_t(4)); }); });
(void)({ const Value t120996 = P15_57761; ({ const Value t120997[] = {({ const Value t120998[] = {TX(8120)}; call(G.s_576, undefined, t120998, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120996, NM(116), SITE(77296), t120997, uint32_t(2)); }); });
(void)({ const Value t120999 = P15_57761; ({ const Value t121000[] = {({ const Value t121001[] = {TX(8121)}; call(G.s_576, undefined, t121001, uint32_t(1)); }), HIDE2_57762, Value(0.85)}; invoke(t120999, NM(116), SITE(77297), t121000, uint32_t(3)); }); });
(void)({ const Value t121002 = P15_57761; ({ const Value t121003[] = {({ const Value t121004[] = {TX(8122)}; call(G.s_576, undefined, t121004, uint32_t(1)); }), TX(70)}; invoke(t121002, NM(116), SITE(77298), t121003, uint32_t(2)); }); });
{ double q2_57775 = 0.0;
for (; (q2_57775 < 14.0); (q2_57775 = (q2_57775 + 1.0))) {
{ double k_57776 = 0.0;
for (; (k_57776 < 4.0); (k_57776 = (k_57776 + 1.0))) {
{
double x_57777 = (57.2 + (q2_57775 * 1.9)); double y_57778 = ({ double t121008 = ({ double t121007 = ((-25.2) - (k_57776 * 1.9)); (t121007 - (Jmod(q2_57775, 2.0) * 0.95)); }); (t121008 + (q2_57775 * 0.05)); });
if (((y_57778 > (-30.8)) && (x_57777 < 69.6))) {
(void)({ const Value t121009 = P15_57761; ({ const Value t121010[] = {({ const Value t121011[] = {Value(x_57777), Value(y_57778), Value(0.85)}; call(G.ring_579, undefined, t121011, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t121009, NM(117), SITE(77299), t121010, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t121012 = P15_57761; ({ const Value t121013[] = {({ const Value t121014[] = {TX(8123)}; call(G.s_576, undefined, t121014, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t121012, NM(116), SITE(77300), t121013, uint32_t(2)); }); });
(void)f8531(47.6, (-29.6), 6.6, P15_57761);
(void)f8531(75.6, (-27.6), 5.0, P15_57761);
(void)f8531((-43.0), (-31.6), 6.4, P15_57761);
for (Walk t121015(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t121015.next();) { const Value t121016 = listOf(t121015.now()); Value x_57779 = element(t121016, 0.0); Value y_57780 = element(t121016, 1.0); Value w_57781 = element(t121016, 2.0);
{
(void)({ const Value t121017 = P15_57761; ({ const Value t121018[] = {({ const Value t121019[] = {x_57779, y_57780, w_57781, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t121019, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t121017, NM(116), SITE(77301), t121018, uint32_t(2)); }); });
(void)({ const Value t121020 = P15_57761; ({ const Value t121021[] = {({ const Value t121022[] = {x_57779, y_57780, w_57781, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t121022, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121020, NM(117), SITE(77302), t121021, uint32_t(4)); }); });
(void)({ const Value t121023 = P15_57761; ({ const Value t121024[] = {({ const Value t121025[] = {x_57779, y_57780, Value((num(w_57781) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t121025, uint32_t(5)); }), TX(70)}; invoke(t121023, NM(116), SITE(77303), t121024, uint32_t(2)); }); });
(void)({ const Value t121026 = P15_57761; ({ const Value t121027[] = {glue({TX(89), x_57779, TX(1), Value((num(y_57780) - 1.9)), TX(8124)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t121026, NM(117), SITE(77304), t121027, uint32_t(4)); }); });
for (Walk t121028(listed({Value((-1.0)), Value(1.0)})); t121028.next();) { Value k_57782 = t121028.now();
{
(void)({ const Value t121029 = P15_57761; ({ const Value t121030[] = {({ const Value t121031[] = {add(x_57779, Value((num(k_57782) * ((num(w_57781) / 2.0) - 3.0)))), y_57780, Value(2.6)}; call(G.ring_579, undefined, t121031, uint32_t(3)); }), TX(152)}; invoke(t121029, NM(116), SITE(77305), t121030, uint32_t(2)); }); });
(void)({ const Value t121032 = P15_57761; ({ const Value t121033[] = {({ const Value t121034[] = {add(x_57779, Value((num(k_57782) * ((num(w_57781) / 2.0) - 3.0)))), y_57780, Value(1.9)}; call(G.ring_579, undefined, t121034, uint32_t(3)); }), TX(70)}; invoke(t121032, NM(116), SITE(77306), t121033, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t121035 = P15_57761; ({ const Value t121036[] = {({ const Value t121037[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t121037, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t121035, NM(116), SITE(77307), t121036, uint32_t(2)); }); });
(void)({ const Value t121038 = P15_57761; ({ const Value t121039[] = {({ const Value t121040[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t121040, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121038, NM(117), SITE(77308), t121039, uint32_t(4)); }); });
for (Walk t121041(listed({Value(58.0), Value(82.0)})); t121041.next();) { Value x_57783 = t121041.now();
{
(void)({ const Value t121042 = P15_57761; ({ const Value t121043[] = {({ const Value t121044[] = {x_57783, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t121044, uint32_t(3)); }), TX(152)}; invoke(t121042, NM(116), SITE(77309), t121043, uint32_t(2)); }); });
(void)({ const Value t121045 = P15_57761; ({ const Value t121046[] = {({ const Value t121047[] = {x_57783, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t121047, uint32_t(3)); }), TX(70)}; invoke(t121045, NM(116), SITE(77310), t121046, uint32_t(2)); }); });
}
}
for (Walk t121048(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t121048.next();) { Value x_57784 = t121048.now();
(void)({ const Value t121049 = P15_57761; ({ const Value t121050[] = {glue({TX(89), Value((num(x_57784) - 1.0)), TX(8125)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t121049, NM(117), SITE(77311), t121050, uint32_t(4)); }); });
}
Value H7_57768 = ({ const Value t121051[] = {TX(8126)}; call(G.m_577, undefined, t121051, uint32_t(1)); });
(void)({ const Value t121052 = P15_57761; ({ const Value t121053[] = {H7_57768, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121052, NM(116), SITE(77312), t121053, uint32_t(2)); }); });
(void)({ const Value t121054 = P15_57761; ({ const Value t121055[] = {H7_57768, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t121054, NM(127), SITE(77313), t121055, uint32_t(4)); }); });
(void)({ const Value t121056 = P15_57761; ({ const Value t121057[] = {({ const Value t121058[] = {TX(8127)}; call(G.s_576, undefined, t121058, uint32_t(1)); }), Value(0.8), HIDE2_57762, Value(0.9)}; invoke(t121056, NM(128), SITE(77314), t121057, uint32_t(4)); }); });
Value I2_57769 = ({ const Value t121059[] = {TX(8128)}; call(G.s_576, undefined, t121059, uint32_t(1)); });
(void)({ const Value t121060 = P15_57761; ({ const Value t121061[] = {I2_57769, TX(70)}; invoke(t121060, NM(129), SITE(77315), t121061, uint32_t(2)); }); });
(void)({ const Value t121062 = P15_57761; ({ const Value t121063[] = {({ const Value t121064[] = {TX(8129)}; call(G.s_576, undefined, t121064, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t121062, NM(129), SITE(77316), t121063, uint32_t(2)); }); });
(void)({ const Value t121065 = P15_57761; ({ const Value t121066[] = {({ const Value t121067[] = {TX(8129)}; call(G.s_576, undefined, t121067, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t121065, NM(135), SITE(77317), t121066, uint32_t(4)); }); });
(void)({ const Value t121068 = P15_57761; ({ const Value t121069[] = {({ const Value t121070[] = {TX(8130)}; call(G.s_576, undefined, t121070, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t121068, NM(129), SITE(77318), t121069, uint32_t(2)); }); });
(void)({ const Value t121071 = P15_57761; ({ const Value t121072[] = {({ const Value t121073[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121073, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t121071, NM(116), SITE(77319), t121072, uint32_t(2)); }); });
(void)({ const Value t121074 = P15_57761; ({ const Value t121075[] = {({ const Value t121076[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121076, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t121074, NM(127), SITE(77320), t121075, uint32_t(4)); }); });
(void)({ const Value t121077 = P15_57761; ({ const Value t121078[] = {({ const Value t121079[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t121079, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121077, NM(117), SITE(77321), t121078, uint32_t(4)); }); });
(void)({ const Value t121080 = P15_57761; ({ const Value t121081[] = {({ const Value t121082[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t121082, uint32_t(3)); }), TX(70)}; invoke(t121080, NM(116), SITE(77322), t121081, uint32_t(2)); }); });
(void)({ const Value t121083 = P15_57761; ({ const Value t121084[] = {({ const Value t121085[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t121085, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t121083, NM(117), SITE(77323), t121084, uint32_t(4)); }); });
(void)({ const Value t121086 = P15_57761; ({ const Value t121087[] = {({ const Value t121088[] = {TX(8131)}; call(G.s_576, undefined, t121088, uint32_t(1)); }), TX(70)}; invoke(t121086, NM(116), SITE(77324), t121087, uint32_t(2)); }); });
(void)({ const Value t121089 = P15_57761; ({ const Value t121090[] = {({ const Value t121091[] = {TX(8132)}; call(G.s_576, undefined, t121091, uint32_t(1)); }), TX(70)}; invoke(t121089, NM(116), SITE(77325), t121090, uint32_t(2)); }); });
(void)({ const Value t121092 = P15_57761; ({ const Value t121093[] = {({ const Value t121094[] = {TX(8133)}; call(G.s_576, undefined, t121094, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t121092, NM(116), SITE(77326), t121093, uint32_t(2)); }); });
return undefined;
}
// dash 26284
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58561 = c[0]; 
(void)({ const Value t124056 = P15_58561; ({ const Value t124057[] = {({ const Value t124058[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124058, uint32_t(5)); }), TX(70)}; invoke(t124056, NM(116), SITE(78543), t124057, uint32_t(2)); }); });
(void)({ const Value t124059 = P15_58561; ({ const Value t124060[] = {({ const Value t124061[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124061, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124059, NM(127), SITE(78544), t124060, uint32_t(4)); }); });
(void)({ const Value t124062 = P15_58561; ({ const Value t124063[] = {({ const Value t124064[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124064, uint32_t(4)); }), TX(70)}; invoke(t124062, NM(116), SITE(78545), t124063, uint32_t(2)); }); });
Value d_58562 = ({ const Value t124065[] = {TX(8508)}; call(G.shut_739, undefined, t124065, uint32_t(1)); });
(void)({ const Value t124066 = P15_58561; ({ const Value t124067[] = {d_58562, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t124066, NM(116), SITE(78546), t124067, uint32_t(2)); }); });
(void)({ const Value t124068 = P15_58561; ({ const Value t124069[] = {d_58562, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t124068, NM(127), SITE(78547), t124069, uint32_t(4)); }); });
(void)({ const Value t124070 = P15_58561; ({ const Value t124071[] = {({ const Value t124072[] = {TX(8509)}; call(G.shut_739, undefined, t124072, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124070, NM(127), SITE(78548), t124071, uint32_t(4)); }); });
(void)({ const Value t124073 = P15_58561; ({ const Value t124074[] = {({ const Value t124075[] = {TX(8510)}; call(G.shut_739, undefined, t124075, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t124073, NM(127), SITE(78549), t124074, uint32_t(4)); }); });
(void)({ const Value t124076 = P15_58561; ({ const Value t124077[] = {({ const Value t124078[] = {TX(8511)}; call(G.run2_740, undefined, t124078, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124076, NM(117), SITE(78550), t124077, uint32_t(4)); }); });
(void)({ const Value t124079 = P15_58561; ({ const Value t124080[] = {({ const Value t124081[] = {TX(8512)}; call(G.run2_740, undefined, t124081, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124079, NM(117), SITE(78551), t124080, uint32_t(4)); }); });
(void)({ const Value t124082 = P15_58561; ({ const Value t124083[] = {({ const Value t124084[] = {TX(8513)}; call(G.shut_739, undefined, t124084, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t124082, NM(116), SITE(78552), t124083, uint32_t(2)); }); });
(void)({ const Value t124085 = P15_58561; ({ const Value t124086[] = {({ const Value t124087[] = {TX(8514)}; call(G.run2_740, undefined, t124087, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t124085, NM(117), SITE(78553), t124086, uint32_t(4)); }); });
(void)({ const Value t124088[] = {P15_58561, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124088, uint32_t(7)); });
(void)({ const Value t124089 = P15_58561; ({ const Value t124090[] = {({ const Value t124091[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t124091, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124089, NM(116), SITE(78554), t124090, uint32_t(2)); }); });
(void)({ const Value t124092 = P15_58561; ({ const Value t124093[] = {({ const Value t124094[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t124094, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t124092, NM(116), SITE(78555), t124093, uint32_t(2)); }); });
(void)({ const Value t124095 = P15_58561; ({ const Value t124096[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t124095, NM(117), SITE(78556), t124096, uint32_t(4)); }); });
(void)({ const Value t124097 = P15_58561; ({ const Value t124098[] = {({ const Value t124099[] = {TX(8516)}; call(G.shut_739, undefined, t124099, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t124097, NM(127), SITE(78557), t124098, uint32_t(4)); }); });
(void)({ const Value t124100[] = {P15_58561, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124100, uint32_t(7)); });
(void)({ const Value t124101[] = {P15_58561, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124101, uint32_t(7)); });
(void)({ const Value t124102 = P15_58561; ({ const Value t124103[] = {({ const Value t124104[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t124104, uint32_t(5)); }), TX(70)}; invoke(t124102, NM(116), SITE(78558), t124103, uint32_t(2)); }); });
(void)({ const Value t124105 = P15_58561; ({ const Value t124106[] = {({ const Value t124107[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t124107, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t124105, NM(116), SITE(78559), t124106, uint32_t(3)); }); });
(void)({ const Value t124108 = P15_58561; ({ const Value t124109[] = {({ const Value t124110[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124110, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124108, NM(116), SITE(78560), t124109, uint32_t(3)); }); });
(void)({ const Value t124111 = P15_58561; ({ const Value t124112[] = {({ const Value t124113[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124113, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124111, NM(116), SITE(78561), t124112, uint32_t(3)); }); });
(void)({ const Value t124114 = P15_58561; ({ const Value t124115[] = {({ const Value t124116[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t124116, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t124114, NM(116), SITE(78562), t124115, uint32_t(2)); }); });
for (Walk t124117(listed({Value(33.4), Value(41.8), Value(50.2)})); t124117.next();) { Value x_58563 = t124117.now();
{
(void)({ const Value t124118 = P15_58561; ({ const Value t124119[] = {({ const Value t124120[] = {x_58563, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t124120, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t124118, NM(116), SITE(78563), t124119, uint32_t(2)); }); });
(void)({ const Value t124121 = P15_58561; ({ const Value t124122[] = {glue({TX(89), x_58563, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t124121, NM(117), SITE(78564), t124122, uint32_t(4)); }); });
}
}
(void)({ const Value t124123 = P15_58561; ({ const Value t124124[] = {({ const Value t124125[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124125, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t124123, NM(116), SITE(78565), t124124, uint32_t(3)); }); });
return undefined;
}
// draw 27162
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58703 = c[0]; 
(void)({ const Value t125858 = P15_58703; ({ const Value t125859[] = {TX(8840), Value(1.0), TX(116), Value(1.0)}; invoke(t125858, NM(128), SITE(79139), t125859, uint32_t(4)); }); });
(void)({ const Value t125860 = P15_58703; ({ const Value t125861[] = {({ const Value t125862[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125862, uint32_t(4)); }), TX(116)}; invoke(t125860, NM(129), SITE(79140), t125861, uint32_t(2)); }); });
(void)({ const Value t125863 = P15_58703; ({ const Value t125864[] = {({ const Value t125865[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125865, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125863, NM(148), SITE(79141), t125864, uint32_t(4)); }); });
(void)({ const Value t125866 = P15_58703; ({ const Value t125867[] = {({ const Value t125868[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125868, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125866, NM(128), SITE(79142), t125867, uint32_t(4)); }); });
(void)({ const Value t125869[] = {P15_58703, ({ const Value t125870[] = {TX(8841)}; call(G.run2_740, undefined, t125870, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125869, uint32_t(5)); });
Value grip2_58704 = ({ const Value t125871[] = {TX(8842)}; call(G.half_737, undefined, t125871, uint32_t(1)); });
(void)({ const Value t125872 = P15_58703; ({ const Value t125873[] = {grip2_58704, TX(116)}; invoke(t125872, NM(116), SITE(79143), t125873, uint32_t(2)); }); });
(void)({ const Value t125874 = P15_58703; ({ const Value t125875[] = {grip2_58704, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125874, NM(127), SITE(79144), t125875, uint32_t(4)); }); });
(void)({ const Value t125876 = P15_58703; ({ const Value t125877[] = {grip2_58704, Value(0.4), TX(70), Value(0.65)}; invoke(t125876, NM(117), SITE(79145), t125877, uint32_t(4)); }); });
for (Walk t125878(listed({Value(0.6), Value(4.2)})); t125878.next();) { Value y_58705 = t125878.now();
{
(void)({ const Value t125879 = P15_58703; ({ const Value t125880[] = {({ const Value t125881[] = {Value(4.9), y_58705, Value(1.0)}; call(G.ov4_741, undefined, t125881, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125879, NM(129), SITE(79146), t125880, uint32_t(2)); }); });
(void)({ const Value t125882 = P15_58703; ({ const Value t125883[] = {({ const Value t125884[] = {Value(4.9), y_58705, Value(1.0)}; call(G.ov4_741, undefined, t125884, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125882, NM(128), SITE(79147), t125883, uint32_t(4)); }); });
(void)({ const Value t125885 = P15_58703; ({ const Value t125886[] = {({ const Value t125887[] = {Value(4.9), y_58705, Value(0.45)}; call(G.ov4_741, undefined, t125887, uint32_t(3)); }), TX(70)}; invoke(t125885, NM(129), SITE(79148), t125886, uint32_t(2)); }); });
}
}
(void)({ const Value t125888 = P15_58703; ({ const Value t125889[] = {({ const Value t125890[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125890, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125888, NM(116), SITE(79149), t125889, uint32_t(2)); }); });
(void)({ const Value t125891[] = {P15_58703, ({ const Value t125892[] = {TX(8843)}; call(G.run2_740, undefined, t125892, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125891, uint32_t(5)); });
(void)({ const Value t125893 = P15_58703; ({ const Value t125894[] = {({ const Value t125895[] = {TX(8844)}; call(G.shut_739, undefined, t125895, uint32_t(1)); }), TX(116)}; invoke(t125893, NM(129), SITE(79150), t125894, uint32_t(2)); }); });
(void)({ const Value t125896 = P15_58703; ({ const Value t125897[] = {({ const Value t125898[] = {TX(8844)}; call(G.shut_739, undefined, t125898, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125896, NM(128), SITE(79151), t125897, uint32_t(4)); }); });
(void)({ const Value t125899[] = {P15_58703, TX(8845), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125899, uint32_t(5)); });
(void)({ const Value t125900[] = {P15_58703, TX(8846), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125900, uint32_t(5)); });
return undefined;
}
// draw 27234
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58718 = c[0]; 
(void)({ const Value t125981[] = {P15_58718, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t125981, uint32_t(4)); });
(void)({ const Value t125982[] = {P15_58718, ({ const Value t125983[] = {TX(8861)}; call(G.run2_740, undefined, t125983, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125982, uint32_t(5)); });
(void)({ const Value t125984 = P15_58718; ({ const Value t125985[] = {({ const Value t125986[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t125986, uint32_t(5)); }), TX(70)}; invoke(t125984, NM(129), SITE(79181), t125985, uint32_t(2)); }); });
(void)({ const Value t125987 = P15_58718; ({ const Value t125988[] = {({ const Value t125989[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t125989, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t125987, NM(129), SITE(79182), t125988, uint32_t(3)); }); });
(void)({ const Value t125990[] = {P15_58718, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125990, uint32_t(5)); });
(void)({ const Value t125991 = P15_58718; ({ const Value t125992[] = {({ const Value t125993[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t125993, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125991, NM(129), SITE(79183), t125992, uint32_t(2)); }); });
return undefined;
}
// draw 27281
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58727 = c[0]; 
for (Walk t126044(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t126044.next();) { const Value t126045 = listOf(t126044.now()); Value x_58728 = element(t126045, 0.0); Value y_58729 = element(t126045, 1.0);
(void)({ const Value t126046 = P15_58727; ({ const Value t126047[] = {({ const Value t126048[] = {glue({x_58728, TX(1), y_58729, TX(8869)})}; call(G.run2_740, undefined, t126048, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t126046, NM(128), SITE(79204), t126047, uint32_t(4)); }); });
}
(void)({ const Value t126049[] = {P15_58727, ({ const Value t126050[] = {TX(8870)}; call(G.run2_740, undefined, t126050, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t126049, uint32_t(4)); });
(void)({ const Value t126051 = P15_58727; ({ const Value t126052[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t126051, NM(117), SITE(79205), t126052, uint32_t(4)); }); });
(void)({ const Value t126053 = P15_58727; ({ const Value t126054[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t126053, NM(117), SITE(79206), t126054, uint32_t(4)); }); });
(void)({ const Value t126055[] = {P15_58727, ({ const Value t126056[] = {TX(8872)}; call(G.run2_740, undefined, t126056, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t126055, uint32_t(5)); });
(void)({ const Value t126057 = P15_58727; ({ const Value t126058[] = {({ const Value t126059[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t126059, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t126057, NM(129), SITE(79207), t126058, uint32_t(2)); }); });
(void)({ const Value t126060 = P15_58727; ({ const Value t126061[] = {({ const Value t126062[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t126062, uint32_t(3)); }), TX(59)}; invoke(t126060, NM(129), SITE(79208), t126061, uint32_t(2)); }); });
(void)({ const Value t126063[] = {P15_58727, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126063, uint32_t(5)); });
{ double x_58730 = 41.0;
for (; (x_58730 < 57.0); (void)(x_58730 = (x_58730 + 2.0))) {
(void)({ const Value t126065 = P15_58727; ({ const Value t126066[] = {glue({TX(89), Value(x_58730), TX(1), ({ const Value t126067[] = {Value((6.2 - ((x_58730 - 39.0) * 0.21)))}; call(G.R_733, undefined, t126067, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t126065, NM(128), SITE(79209), t126066, uint32_t(4)); }); });
} }
return undefined;
}
// rear 29261
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59200 = c[0]; 
Value D11_59201 = ({ const Value t128561[] = {G.B22_825}; call(G.sym_803, undefined, t128561, uint32_t(1)); }); Value R6_59202 = ({ const Value t128562[] = {TX(9353)}; call(G.sym_803, undefined, t128562, uint32_t(1)); });
(void)({ const Value t128563 = P15_59200; ({ const Value t128564[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128563, NM(150), SITE(80193), t128564, uint32_t(3)); }); });
(void)({ const Value t128565[] = {P15_59200, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128565, uint32_t(4)); });
(void)({ const Value t128566 = P15_59200; ({ const Value t128567[] = {TX(9354), TX(128)}; invoke(t128566, NM(116), SITE(80194), t128567, uint32_t(2)); }); });
(void)({ const Value t128568 = P15_59200; ({ const Value t128569[] = {({ const Value t128570[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128570, uint32_t(4)); }), TX(70)}; invoke(t128568, NM(116), SITE(80195), t128569, uint32_t(2)); }); });
(void)({ const Value t128571 = P15_59200; ({ const Value t128572[] = {D11_59201}; invoke(t128571, NM(116), SITE(80196), t128572, uint32_t(1)); }); });
(void)({ const Value t128573[] = {P15_59200, D11_59201, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128573, uint32_t(5)); });
(void)({ const Value t128574[] = {P15_59200, D11_59201, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128574, uint32_t(7)); });
(void)({ const Value t128575 = P15_59200; ({ const Value t128576[] = {R6_59202, TX(165)}; invoke(t128575, NM(116), SITE(80197), t128576, uint32_t(2)); }); });
(void)({ const Value t128577 = P15_59200; ({ const Value t128578[] = {R6_59202, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128577, NM(127), SITE(80198), t128578, uint32_t(4)); }); });
(void)({ const Value t128579 = P15_59200; ({ const Value t128580[] = {({ const Value t128581[] = {TX(9355)}; call(G.sym_803, undefined, t128581, uint32_t(1)); })}; invoke(t128579, NM(116), SITE(80199), t128580, uint32_t(1)); }); });
(void)({ const Value t128582 = P15_59200; ({ const Value t128583[] = {({ const Value t128584[] = {TX(9355)}; call(G.sym_803, undefined, t128584, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128582, NM(127), SITE(80200), t128583, uint32_t(4)); }); });
Value m3_59203 = ({ const Value t128585[] = {TX(9356)}; call(G.sym_803, undefined, t128585, uint32_t(1)); });
(void)({ const Value t128586 = P15_59200; ({ const Value t128587[] = {m3_59203, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128586, NM(127), SITE(80201), t128587, uint32_t(4)); }); });
(void)({ const Value t128588 = P15_59200; ({ const Value t128589[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128588, NM(117), SITE(80202), t128589, uint32_t(4)); }); });
(void)({ const Value t128590 = P15_59200; ({ const Value t128591[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128590, NM(128), SITE(80203), t128591, uint32_t(4)); }); });
Value W9_59204 = TX(9359);
(void)({ const Value t128592[] = {P15_59200, W9_59204, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128592, uint32_t(5)); });
(void)({ const Value t128593 = P15_59200; ({ const Value t128594[] = {W9_59204, Value(0.5), TX(123), Value(0.7)}; invoke(t128593, NM(117), SITE(80204), t128594, uint32_t(4)); }); });
(void)({ const Value t128595 = P15_59200; ({ const Value t128596[] = {({ const Value t128597[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128597, uint32_t(5)); }), TX(116)}; invoke(t128595, NM(116), SITE(80205), t128596, uint32_t(2)); }); });
(void)({ const Value t128598 = P15_59200; ({ const Value t128599[] = {({ const Value t128600[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128600, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128598, NM(116), SITE(80206), t128599, uint32_t(3)); }); });
(void)({ const Value t128601 = P15_59200; ({ const Value t128602[] = {({ const Value t128603[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128603, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128601, NM(117), SITE(80207), t128602, uint32_t(4)); }); });
(void)({ const Value t128604 = P15_59200; ({ const Value t128605[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128604, NM(128), SITE(80208), t128605, uint32_t(4)); }); });
Value N8_59205 = ({ const Value t128606[] = {TX(9362)}; call(G.sym_803, undefined, t128606, uint32_t(1)); });
(void)({ const Value t128607 = P15_59200; ({ const Value t128608[] = {N8_59205, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1973), Value(0.55)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t128607, NM(127), SITE(80209), t128608, uint32_t(4)); }); });
(void)({ const Value t128609 = P15_59200; ({ const Value t128610[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128609, NM(117), SITE(80210), t128610, uint32_t(4)); }); });
(void)({ const Value t128611 = P15_59200; ({ const Value t128612[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128611, NM(117), SITE(80211), t128612, uint32_t(4)); }); });
(void)({ const Value t128613 = P15_59200; ({ const Value t128614[] = {({ const Value t128615[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128615, uint32_t(5)); }), TX(129)}; invoke(t128613, NM(116), SITE(80212), t128614, uint32_t(2)); }); });
(void)({ const Value t128616 = P15_59200; ({ const Value t128617[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128616, NM(136), SITE(80213), t128617, uint32_t(4)); }); });
Value T6_59206 = TX(9365); Value t_59207 = TX(9366);
(void)({ const Value t128618 = P15_59200; ({ const Value t128619[] = {T6_59206, TX(152)}; invoke(t128618, NM(129), SITE(80214), t128619, uint32_t(2)); }); });
(void)({ const Value t128620 = P15_59200; ({ const Value t128621[] = {T6_59206, Value(0.35), TX(123), Value(0.7)}; invoke(t128620, NM(128), SITE(80215), t128621, uint32_t(4)); }); });
(void)({ const Value t128622 = P15_59200; ({ const Value t128623[] = {TX(60), t_59207, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128622, NM(133), SITE(80216), t128623, uint32_t(3)); }); });
(void)({ const Value t128624 = P15_59200; ({ const Value t128625[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128624, NM(133), SITE(80217), t128625, uint32_t(3)); }); });
{ double x_59210 = 59.0;
for (; (x_59210 < 67.6); (void)(x_59210 = (x_59210 + 1.3))) {
(void)({ const Value t128627 = P15_59200; ({ const Value t128628[] = {glue({TX(89), Value(x_59210), TX(9368), Value(x_59210), TX(1), Value((77.8 - (Jpow(std::fabs((x_59210 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128627, NM(128), SITE(80218), t128628, uint32_t(4)); }); });
} }
Value V5_59208 = ({ const Value t128629[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128629, uint32_t(5)); });
(void)({ const Value t128630 = P15_59200; ({ const Value t128631[] = {V5_59208, TX(152)}; invoke(t128630, NM(129), SITE(80219), t128631, uint32_t(2)); }); });
(void)({ const Value t128632 = P15_59200; ({ const Value t128633[] = {V5_59208, Value(0.35), TX(123), Value(0.7)}; invoke(t128632, NM(128), SITE(80220), t128633, uint32_t(4)); }); });
(void)({ const Value t128634 = P15_59200; ({ const Value t128635[] = {TX(144), ({ const Value t128636[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128636, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128634, NM(133), SITE(80221), t128635, uint32_t(3)); }); });
{ double x_59211 = 59.6;
for (; (x_59211 < 67.0); (void)(x_59211 = (x_59211 + 1.2))) {
(void)({ const Value t128638 = P15_59200; ({ const Value t128639[] = {glue({TX(89), Value(x_59211), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128638, NM(128), SITE(80222), t128639, uint32_t(4)); }); });
} }
Value K2_59209 = ({ const Value t128640[] = {TX(9370)}; call(G.sym_803, undefined, t128640, uint32_t(1)); });
(void)({ const Value t128641 = P15_59200; ({ const Value t128642[] = {K2_59209, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128641, NM(116), SITE(80223), t128642, uint32_t(2)); }); });
(void)({ const Value t128643 = P15_59200; ({ const Value t128644[] = {K2_59209, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128643, NM(127), SITE(80224), t128644, uint32_t(4)); }); });
(void)({ const Value t128645 = P15_59200; ({ const Value t128646[] = {K2_59209, Value(0.4), TX(123), Value(0.7)}; invoke(t128645, NM(117), SITE(80225), t128646, uint32_t(4)); }); });
return undefined;
}
// function 29770
Value w8925(const Call& c) { (void)c;     const Value t129451 = listOf(c[0]); Value x_59357 = element(t129451, 0.0); Value y_59358 = element(t129451, 1.0); 
return listed({x_59357, y_59358});
}
// lid2 29832
Value w8939(const Call& c) { (void)c;     Value P15_59425 = c[0]; Value d_59426 = c[1]; Value y02_59427 = c[2]; Value y12_59428 = c[3]; Value t129566 = c[4]; if (t129566.undef()) t129566 = TX(119); Value col_59429 = t129566; Value t129567 = c[5]; if (t129567.undef()) t129567 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59430 = t129567; 
(void)({ const Value t129568 = P15_59425; ({ const Value t129569[] = {d_59426, col_59429}; invoke(t129568, NM(116), SITE(80597), t129569, uint32_t(2)); }); });
(void)({ const Value t129570 = P15_59425; ({ const Value t129571[] = {d_59426, y02_59427, y12_59428, listed({listed({Value(0.0), lit8_59430, Value(0.0)}), listed({Value(1.0), lit8_59430, Value(0.75)})})}; invoke(t129570, NM(127), SITE(80598), t129571, uint32_t(4)); }); });
return undefined;
}
// front 29922
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59452 = c[0]; 
(void)({ const Value t129709 = P15_59452; ({ const Value t129710[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129709, NM(150), SITE(80655), t129710, uint32_t(3)); }); });
(void)({ const Value t129711 = P15_59452; ({ const Value t129712[] = {TX(9569), TX(70)}; invoke(t129711, NM(116), SITE(80656), t129712, uint32_t(2)); }); });
Value O2_59453 = ({ const Value t129713[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129713, uint32_t(1)); });
(void)({ const Value t129714[] = {P15_59452, O2_59453, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129714, uint32_t(4)); });
(void)({ const Value t129715[] = {P15_59452, ({ const Value t129716[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129716, uint32_t(1)); }), ({ const Value t129717[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129717, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129715, uint32_t(5)); });
(void)({ const Value t129718 = P15_59452; ({ const Value t129719[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129718, NM(117), SITE(80657), t129719, uint32_t(3)); }); });
(void)({ const Value t129720 = P15_59452; ({ const Value t129721[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129720, NM(117), SITE(80658), t129721, uint32_t(3)); }); });
(void)({ const Value t129722 = P15_59452; ({ const Value t129723[] = {({ const Value t129724[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129724, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129722, NM(127), SITE(80659), t129723, uint32_t(4)); }); });
(void)({ const Value t129725 = P15_59452; ({ const Value t129726[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129725, NM(128), SITE(80660), t129726, uint32_t(4)); }); });
(void)({ const Value t129727 = P15_59452; ({ const Value t129728[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129727, NM(128), SITE(80661), t129728, uint32_t(4)); }); });
(void)({ const Value t129729 = P15_59452; ({ const Value t129730[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129729, NM(135), SITE(80662), t129730, uint32_t(4)); }); });
(void)({ const Value t129731 = P15_59452; ({ const Value t129732[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129731, NM(135), SITE(80663), t129732, uint32_t(4)); }); });
Value G23_59454 = ({ const Value t129733[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129733, uint32_t(1)); });
(void)({ const Value t129734 = P15_59452; ({ const Value t129735[] = {G23_59454, TX(70)}; invoke(t129734, NM(116), SITE(80664), t129735, uint32_t(2)); }); });
{ double y_59455 = 54.0;
for (; (y_59455 < 70.0); (void)(y_59455 = (y_59455 + 2.0))) {
(void)({ const Value t129737 = P15_59452; ({ const Value t129738[] = {glue({TX(9576), Value(y_59455), TX(69), Value((((y_59455 < 57.0) || (y_59455 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59455)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129737, NM(128), SITE(80665), t129738, uint32_t(4)); }); });
} }
(void)({ const Value t129739[] = {P15_59452, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129739, uint32_t(4)); });
(void)({ const Value t129740[] = {P15_59452, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129740, uint32_t(5)); });
(void)({ const Value t129741 = P15_59452; ({ const Value t129742[] = {({ const Value t129743[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129743, uint32_t(5)); }), TX(116)}; invoke(t129741, NM(129), SITE(80666), t129742, uint32_t(2)); }); });
(void)({ const Value t129744 = P15_59452; ({ const Value t129745[] = {({ const Value t129746[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129746, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129744, NM(135), SITE(80667), t129745, uint32_t(4)); }); });
(void)({ const Value t129747 = P15_59452; ({ const Value t129748[] = {({ const Value t129749[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129749, uint32_t(5)); }), TX(70)}; invoke(t129747, NM(129), SITE(80668), t129748, uint32_t(2)); }); });
for (Walk t129750(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129750.next();) { Value x_59456 = t129750.now();
(void)({ const Value t129751 = P15_59452; ({ const Value t129752[] = {glue({TX(89), x_59456, TX(9577), x_59456, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129751, NM(128), SITE(80669), t129752, uint32_t(4)); }); });
}
(void)({ const Value t129753 = P15_59452; ({ const Value t129754[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129753, NM(117), SITE(80670), t129754, uint32_t(4)); }); });
(void)({ const Value t129755 = P15_59452; ({ const Value t129756[] = {({ const Value t129757[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129757, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129755, NM(127), SITE(80671), t129756, uint32_t(4)); }); });
(void)({ const Value t129758 = P15_59452; ({ const Value t129759[] = {TX(9580), TX(70)}; invoke(t129758, NM(116), SITE(80672), t129759, uint32_t(2)); }); });
(void)({ const Value t129760 = P15_59452; ({ const Value t129761[] = {TX(9581), TX(70)}; invoke(t129760, NM(129), SITE(80673), t129761, uint32_t(2)); }); });
(void)({ const Value t129762 = P15_59452; ({ const Value t129763[] = {({ const Value t129764[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129764, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129762, NM(129), SITE(80674), t129763, uint32_t(3)); }); });
(void)({ const Value t129765 = P15_59452; ({ const Value t129766[] = {TX(143), ({ const Value t129767[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129767, uint32_t(5)); })}; invoke(t129765, NM(133), SITE(80675), t129766, uint32_t(2)); }); });
for (Walk t129768(listed({Value(57.0), Value(60.4), Value(63.8)})); t129768.next();) { Value x_59457 = t129768.now();
(void)({ const Value t129769 = P15_59452; ({ const Value t129770[] = {glue({TX(89), x_59457, TX(9582), x_59457, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129769, NM(128), SITE(80676), t129770, uint32_t(4)); }); });
}
(void)({ const Value t129771 = P15_59452; ({ const Value t129772[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129771, NM(136), SITE(80677), t129772, uint32_t(4)); }); });
(void)({ const Value t129773 = P15_59452; ({ const Value t129774[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129773, NM(117), SITE(80678), t129774, uint32_t(4)); }); });
(void)({ const Value t129775 = P15_59452; ({ const Value t129776[] = {({ const Value t129777[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129777, uint32_t(5)); }), TX(70)}; invoke(t129775, NM(129), SITE(80679), t129776, uint32_t(2)); }); });
(void)({ const Value t129778 = P15_59452; ({ const Value t129779[] = {({ const Value t129780[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129780, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129778, NM(129), SITE(80680), t129779, uint32_t(2)); }); });
{ double x_59458 = 56.4;
for (; (x_59458 < 69.0); (void)(x_59458 = (x_59458 + 1.8))) {
(void)({ const Value t129782 = P15_59452; ({ const Value t129783[] = {glue({TX(89), Value(x_59458), TX(9585), Value(x_59458), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129782, NM(128), SITE(80681), t129783, uint32_t(4)); }); });
} }
for (Walk t129784(listed({Value(28.0), Value(30.4), Value(32.8)})); t129784.next();) { Value y_59459 = t129784.now();
(void)({ const Value t129785 = P15_59452; ({ const Value t129786[] = {glue({TX(9587), y_59459, TX(8003), y_59459}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129785, NM(128), SITE(80682), t129786, uint32_t(4)); }); });
}
(void)({ const Value t129787 = P15_59452; ({ const Value t129788[] = {({ const Value t129789[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129789, uint32_t(5)); }), TX(70)}; invoke(t129787, NM(116), SITE(80683), t129788, uint32_t(2)); }); });
(void)({ const Value t129790 = P15_59452; ({ const Value t129791[] = {({ const Value t129792[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129792, uint32_t(5)); }), TX(70)}; invoke(t129790, NM(116), SITE(80684), t129791, uint32_t(2)); }); });
for (Walk t129793(listed({Value((-7.6)), Value(7.6)})); t129793.next();) { Value x_59460 = t129793.now();
(void)({ const Value t129794 = P15_59452; ({ const Value t129795[] = {glue({TX(89), x_59460, TX(9588), x_59460, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129794, NM(117), SITE(80685), t129795, uint32_t(4)); }); });
}
(void)({ const Value t129796 = P15_59452; ({ const Value t129797[] = {({ const Value t129798[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129798, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129796, NM(127), SITE(80686), t129797, uint32_t(4)); }); });
(void)({ const Value t129799 = P15_59452; ({ const Value t129800[] = {({ const Value t129801[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129801, uint32_t(5)); }), TX(70)}; invoke(t129799, NM(116), SITE(80687), t129800, uint32_t(2)); }); });
for (Walk t129802(listed({Value((-7.6)), Value(7.6)})); t129802.next();) { Value x_59461 = t129802.now();
(void)({ const Value t129803 = P15_59452; ({ const Value t129804[] = {glue({TX(89), x_59461, TX(9588), x_59461, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129803, NM(117), SITE(80688), t129804, uint32_t(4)); }); });
}
return undefined;
}
// mesh 31573
Value w9009(const Call& c) { (void)c;     Value P15_59822 = c[0]; Value x02_59823 = c[1]; Value x12_59824 = c[2]; Value y02_59825 = c[3]; Value y12_59826 = c[4]; Value t132509 = c[5]; if (t132509.undef()) t132509 = Value(3.0); Value n3_59827 = t132509; Value t132510 = c[6]; if (t132510.undef()) t132510 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59828 = t132510; Value t132511 = c[7]; if (t132511.undef()) t132511 = Value(0.55); Value a2_59829 = t132511; 
{ Box* x_59830 = box(Value((num(x02_59823) - (num(y12_59826) - num(y02_59825)))));
for (bool t132512 = false;; t132512 = true) { if (t132512) { x_59830 = box(x_59830->v); (void)(x_59830->v = add(x_59830->v, n3_59827));
 } if (!less(x_59830->v, x12_59824, 0)) break;
{

(void)f9010(y02_59825, y12_59826, x02_59823, x_59830, y12_59826, y02_59825, x12_59824, P15_59822, col_59828, a2_59829);
(void)f9010(y12_59826, y02_59825, x02_59823, x_59830, y12_59826, y02_59825, x12_59824, P15_59822, col_59828, a2_59829);
}
} }
return undefined;
}
// function 35752
Value w9257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61349 = c.fn->held_()[0];  Value p_61351 = c[0]; Value i_61352 = c[1]; 
return listed({Value(({ Value t140186 = element(p_61351, 0.0); (num(t140186) * num(get(self, NM(103), SITE(84414)))); })), element(p_61351, 1.0), Value((equal(i_61352, Value(0.0)) || equal(i_61352, Value((num(lengthOf(a2_61349, SITE(84415))) - 1.0)))))});
}
// fill 38670
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62011 = c[0]; Value r4_62012 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_62011, ({ 0.0; undefined; }))) {
return (equal(r4_62012, ({ 0.0; undefined; })) ? ({ const Value t142619 = get(G.P2_1043, NM(204), SITE(85735)); ({ const Value t142620[] = {self, q2_62011}; invoke(t142619, NM(467), SITE(85736), t142620, uint32_t(2)); }); }) : ({ const Value t142621 = get(G.P2_1043, NM(204), SITE(85737)); ({ const Value t142622[] = {self, q2_62011, r4_62012}; invoke(t142621, NM(467), SITE(85738), t142622, uint32_t(3)); }); }));
}
(void)({ const Value t142623 = get(G.P2_1043, NM(204), SITE(85739)); ({ const Value t142624[] = {self}; invoke(t142623, NM(467), SITE(85740), t142624, uint32_t(1)); }); });
if ((!truthy(G.off_1051) && ({ Value t142625 = G.x1_1048; less(t142625, G.x0_1046, 1); }))) {
(void)f460(false);
}
return undefined;
}
// view 39041
Value w9463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62165 = c[0]; Value z_62166 = c[1]; 
if (((({ Value t142906 = get(self, NM(60), SITE(86013)); equal(t142906, ({ 0.0; undefined; })); }) || less(X_62165, get(self, NM(60), SITE(86014)), 0)) || less(X_62165, get(self, NM(129), SITE(86015)), 1))) {
(void)({ const Value t142907 = self; ({ const Value t142908[] = {X_62165, X_62165}; invoke(t142907, NM(100), SITE(86016), t142908, uint32_t(2)); }); });
}
for (Walk t142909(get(self, NM(117), SITE(86017))); t142909.next();) { Value b_62167 = t142909.now();
if ((less(z_62166, get(b_62167, NM(450), SITE(86018)), 0) && ({ double t142911 = std::fabs((num(X_62165) - num(get(b_62167, NM(103), SITE(86019))))); (t142911 < ({ double t142910 = (num(get(b_62167, NM(295), SITE(86020))) * 0.92); (t142910 + (num(z_62166) * 0.42)); })); }))) {
return Value((less(get(b_62167, NM(450), SITE(86021)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 39661
Value w9514(const Call& c) { (void)c;     Value q3_62509 = c[0]; 
return Value((truthy(get(q3_62509, NM(1791), SITE(86631))) ? 1.0 : 0.0));
}
// clock 39937
Value w9529(const Call& c) { (void)c;     Value P15_62591 = c[0]; Value a2_62592 = c[1]; Value b_62593 = c[2]; Value r4_62594 = c[3]; 
(void)({ const Value t143917 = P15_62591; ({ const Value t143918[] = {a2_62592, b_62593, r4_62594, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t143917, NM(349), SITE(86710), t143918, uint32_t(4)); }); });
(void)({ const Value t143919 = P15_62591; ({ const Value t143920[] = {listed({listed({listed({a2_62592, b_62593}), listed({a2_62592, add(b_62593, Value((num(r4_62594) * 0.7)))})}), listed({listed({a2_62592, b_62593}), listed({add(a2_62592, Value((num(r4_62594) * 0.5))), add(b_62593, Value((num(r4_62594) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t143919, NM(210), SITE(86711), t143920, uint32_t(3)); }); });
return undefined;
}
// h4 40423
Value f9570(double q2_62790, Value T6_62782, Box* e_62787) { Globals& G = *now_; 
return ({ const Value t144516[] = {get(T6_62782, NM(127), SITE(87009)), e_62787->v, Value((q2_62790 + 60.0))}; call(G.hash_268, undefined, t144516, uint32_t(3)); });
}
// rimOf 40921
Value w9615(const Call& c) { (void)c;     Value S44_63075 = c[0]; 
return (truthy(get(S44_63075, NM(166), SITE(87511))) ? listed({listed({get(S44_63075, NM(60), SITE(87487)), get(S44_63075, NM(1096), SITE(87488))}), listed({get(S44_63075, NM(60), SITE(87489)), ({ Value t145240 = get(S44_63075, NM(1095), SITE(87490)); add(t145240, get(S44_63075, NM(166), SITE(87491))); })}), listed({({ Value t145241 = get(S44_63075, NM(60), SITE(87492)); add(t145241, get(S44_63075, NM(166), SITE(87493))); }), get(S44_63075, NM(1095), SITE(87494))}), listed({Value(({ Value t145242 = get(S44_63075, NM(129), SITE(87495)); (num(t145242) - num(get(S44_63075, NM(166), SITE(87496)))); })), get(S44_63075, NM(1095), SITE(87497))}), listed({get(S44_63075, NM(129), SITE(87498)), ({ Value t145243 = get(S44_63075, NM(1095), SITE(87499)); add(t145243, get(S44_63075, NM(166), SITE(87500))); })}), listed({get(S44_63075, NM(129), SITE(87501)), get(S44_63075, NM(1096), SITE(87502))})}) : listed({listed({get(S44_63075, NM(60), SITE(87503)), get(S44_63075, NM(1096), SITE(87504))}), listed({get(S44_63075, NM(60), SITE(87505)), get(S44_63075, NM(1095), SITE(87506))}), listed({get(S44_63075, NM(129), SITE(87507)), get(S44_63075, NM(1095), SITE(87508))}), listed({get(S44_63075, NM(129), SITE(87509)), get(S44_63075, NM(1096), SITE(87510))})}));
}
// function 41178
Value w9684(const Call& c) { (void)c;      
return Value(4.97);
}
// shop 41523
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63459 = c[0]; Value i_63460 = c[1]; Value B14_63461 = c[2]; Value T6_63462 = c[3]; 
Value P15_63463 = get(T6_63462, NM(887), SITE(88077));
(void)({ const Value t146218 = B14_63461; ({ const Value t146219[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146220[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63463, undefined, t146220, uint32_t(1)); })}; invoke(t146218, NM(120), SITE(88078), t146219, uint32_t(5)); }); });
(void)({ const Value t146221 = B14_63461; ({ const Value t146222[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146223[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63463, undefined, t146223, uint32_t(1)); })}; invoke(t146221, NM(120), SITE(88079), t146222, uint32_t(5)); }); });
(void)({ const Value t146224 = B14_63461; ({ const Value t146225[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146226 = K2_63459; ({ const Value t146227[] = {({ const Value t146228 = K2_63459; ({ const Value t146229[] = {({ const Value t146230[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63463, undefined, t146230, uint32_t(1)); }), G.WARM5_1266, Value((0.6 * num(get(get(K2_63459, NM(207), SITE(88080)), NM(65), SITE(88081)))))}; invoke(t146228, NM(480), SITE(88082), t146229, uint32_t(3)); }); })}; invoke(t146226, NM(479), SITE(88083), t146227, uint32_t(1)); }); })}; invoke(t146224, NM(120), SITE(88084), t146225, uint32_t(5)); }); });
if (less(get(B14_63461, NM(302), SITE(88085)), Value(5.0), 1)) {
(void)({ const Value t146231 = B14_63461; ({ const Value t146232[] = {({ Arr* t146233 = array(2); t146233->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146233, ({ const Value t146234 = global(NM(122), SITE(88086)); ({ const Value t146235[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9737, "", 2, {}, 2))}; invoke(t146234, NM(123), SITE(88087), t146235, uint32_t(2)); }); })); Value{t146233}; }), Value(0.8), Value(0.5)}; invoke(t146231, NM(210), SITE(88088), t146232, uint32_t(3)); }); });
}
(void)({ const Value t146236 = B14_63461; ({ const Value t146237[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146238[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63463, undefined, t146238, uint32_t(1)); })}; invoke(t146236, NM(120), SITE(88089), t146237, uint32_t(5)); }); });
(void)({ const Value t146239 = B14_63461; ({ const Value t146240[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146241[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63463, undefined, t146241, uint32_t(1)); })}; invoke(t146239, NM(120), SITE(88090), t146240, uint32_t(5)); }); });
if (less(get(B14_63461, NM(302), SITE(88091)), Value(6.0), 1)) {
(void)({ const Value t146242 = B14_63461; ({ const Value t146243[] = {({ const Value t146244 = global(NM(122), SITE(88092)); ({ const Value t146245[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9738, "", 2, {}, 2))}; invoke(t146244, NM(123), SITE(88093), t146245, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146242, NM(210), SITE(88094), t146243, uint32_t(3)); }); });
}
(void)({ const Value t146246 = T6_63462; ({ const Value t146247[] = {B14_63461}; invoke(t146246, NM(647), SITE(88095), t146247, uint32_t(1)); }); });
(void)({ const Value t146248 = B14_63461; ({ const Value t146249[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146250 = K2_63459; ({ const Value t146251[] = {({ const Value t146252 = K2_63459; ({ const Value t146253[] = {({ const Value t146254[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63463, undefined, t146254, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63459, NM(207), SITE(88096)), NM(65), SITE(88097)))))}; invoke(t146252, NM(480), SITE(88098), t146253, uint32_t(3)); }); })}; invoke(t146250, NM(479), SITE(88099), t146251, uint32_t(1)); }); })}; invoke(t146248, NM(120), SITE(88100), t146249, uint32_t(5)); }); });
(void)({ const Value t146255 = B14_63461; ({ const Value t146256[] = {TX(521), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146257 = K2_63459; ({ const Value t146258[] = {(less(get(get(K2_63459, NM(207), SITE(88103)), NM(65), SITE(88104)), Value(0.3), 1) ? get(T6_63462, NM(1089), SITE(88101)) : ({ const Value t146259[] = {get(T6_63462, NM(1089), SITE(88102))}; call(P15_63463, undefined, t146259, uint32_t(1)); }))}; invoke(t146257, NM(479), SITE(88105), t146258, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146255, NM(39), SITE(88106), t146256, uint32_t(7)); }); });
return undefined;
}
// function 41965
Value w9771(const Call& c) { (void)c;     Value p_63596 = c[0]; Value q2_63597 = c[1]; 
return Value(({ Value t146507 = element(q2_63597, 1.0); (num(t146507) - num(element(p_63596, 1.0))); }));
}
// cooling 43674
Value w9879(const Call& c) { (void)c;     Value P15_64346 = c[0]; Value a2_64347 = c[1]; Value w_64348 = c[2]; Value h4_64349 = c[3]; Value s2_64350 = c[4]; Value al_64351 = c[5]; 
Value l_64352 = Value(array()); double n3_64353 = 14.0;
{ double e_64355 = 0.0;
for (; (e_64355 <= n3_64353); (e_64355 = (e_64355 + 1.0))) {
{
double u_64356 = (e_64355 / n3_64353); double q2_64357 = (0.5 * (0.62 + (0.38 * Jpow(((u_64356 - 0.74) / 0.74), 2.0))));
(void)({ const Value t148905 = l_64352; ({ const Value t148906[] = {listed({Value((u_64356 * num(h4_64349))), Value(q2_64357)})}; invoke(t148905, NM(2), SITE(90061), t148906, uint32_t(1)); }); });
}
} }

(void)({ const Value t148907 = P15_64346; ({ const Value t148908[] = {({ Arr* t148909 = array(2); spread(t148909, f9880((-1.0), l_64352, a2_64347, w_64348)); spread(t148909, ({ const Value t148910 = f9880(1.0, l_64352, a2_64347, w_64348); invoke(t148910, NM(59), SITE(90062), nullptr, uint32_t(0)); })); Value{t148909}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t148907, NM(487), SITE(90063), t148908, uint32_t(3)); }); });
(void)({ const Value t148911 = P15_64346; ({ const Value t148912[] = {({ Arr* t148913 = array(2); spread(t148913, f9880(1.0, l_64352, a2_64347, w_64348)); spread(t148913, ({ const Value t148916 = ({ const Value t148914 = f9880(1.0, l_64352, a2_64347, w_64348); ({ const Value t148915[] = {Value(function(w9882, "", 1, {a2_64347}, 2))}; invoke(t148914, NM(16), SITE(90064), t148915, uint32_t(1)); }); }); invoke(t148916, NM(59), SITE(90065), nullptr, uint32_t(0)); })); Value{t148913}; }), Value(0.15)}; invoke(t148911, NM(215), SITE(90066), t148912, uint32_t(2)); }); });
(void)({ const Value t148917 = P15_64346; ({ const Value t148918[] = {listed({f9880((-1.0), l_64352, a2_64347, w_64348), f9880(1.0, l_64352, a2_64347, w_64348), listed({listed({Value((num(a2_64347) - (num(element(element(l_64352, n3_64353), 1.0)) * num(w_64348)))), h4_64349}), listed({add(a2_64347, Value((num(element(element(l_64352, n3_64353), 1.0)) * num(w_64348)))), h4_64349})})})}; invoke(t148917, NM(210), SITE(90067), t148918, uint32_t(1)); }); });
(void)({ const Value t148919 = P15_64346; ({ const Value t148920[] = {a2_64347, add(h4_64349, Value(2.0)), Value((num(w_64348) * 0.24)), Value((num(w_64348) * 0.62)), Value((num(h4_64349) * 1.5)), al_64351, Value(13.0)}; invoke(t148919, NM(499), SITE(90068), t148920, uint32_t(7)); }); });
return undefined;
}
// h4 44661
double f9943(Value x_64944, double D11_64940, double W9_64941) { 
return ((D11_64940 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_64944)) - W9_64941)) / 130.0) * (D11_64940 + 0.6)));
}
// regionAt 44763
Value w9949(const Call& c) { (void)c;     Value K2_64990 = c[0]; Value i_64991 = c[1]; 
return get(({ const Value t150842 = get(K2_64990, NM(515), SITE(91220)); ({ const Value t150843[] = {get(i_64991, NM(103), SITE(91221)), Value(12.0)}; invoke(t150842, NM(81), SITE(91222), t150843, uint32_t(2)); }); }), NM(623), SITE(91223));
}
// W9 45149
double f9988(double b_65280, double w_65267) { 
return (w_65267 * (1.12 - (0.1 * b_65280)));
}
// slab 45186
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65297 = c[0]; Value r4_65298 = c[1]; Value s2_65299 = c[2]; 
{ double e_65300 = 0.0;
for (; ({ double t151643 = e_65300; (t151643 < (1.0 + double(i32((num(({ const Value t151642[] = {Value(2.0)}; call(r4_65298, undefined, t151642, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65300 = (e_65300 + 1.0))) {
{
double a2_65301 = ((-22.0) + (e_65300 * 24.0)); double f3_65302 = (6.0 + double(i32((num(({ const Value t151644[] = {s2_65299, Value(e_65300)}; call(G.hash_268, undefined, t151644, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65303 = (16.0 + (5.0 * num(({ const Value t151645[] = {s2_65299, Value(e_65300), Value(1.0)}; call(G.hash_268, undefined, t151645, uint32_t(3)); }))));
(void)({ const Value t151646 = P15_65297; ({ const Value t151647[] = {Value(a2_65301), Value((-1.0)), Value(w_65303), Value(((f3_65302 * 2.9) + 2.0)), ({ Value t151649 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t151649, double(i32((num(({ const Value t151648[] = {s2_65299, Value(e_65300), Value(2.0)}; call(G.hash_268, undefined, t151648, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151646, NM(488), SITE(91683), t151647, uint32_t(5)); }); });
(void)({ const Value t151650 = P15_65297; ({ const Value t151651[] = {Value((a2_65301 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65303 / 3.4)) | i32(0.0)))), Value(f3_65302), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65299, Value((e_65300 * 3.0)))}; invoke(t151650, NM(495), SITE(91684), t151651, uint32_t(9)); }); });
(void)({ const Value t151652 = P15_65297; ({ const Value t151653[] = {Value((a2_65301 + (w_65303 * 0.4))), Value(((f3_65302 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151652, NM(488), SITE(91685), t151653, uint32_t(5)); }); });
}
} }
return undefined;
}
// day 45833
Value w10057(const Call& c) { (void)c;     Value e_65576 = c[0]; 
return Value(less(get(e_65576, NM(546), SITE(92039)), Value((-4.0)), 1));
}
// function 45993
Value w10065(const Call& c) { (void)c;     Value e_65584 = c[0]; 
return Value((less(get(e_65584, NM(560), SITE(92044)), Value(255.0), 1) && less(get(e_65584, NM(560), SITE(92045)), Value(290.0), 0)));
}
// function 49325
Value w10288(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66646 = c.fn->held_()[0]; const Value b_66647 = c.fn->held_()[1];  Value i_66648 = c[0]; 
return Value((((equal(get(i_66648, NM(83), SITE(93555)), TX(54)) || equal(get(i_66648, NM(83), SITE(93556)), TX(55))) && ({ Value t154545 = get(i_66648, NM(103), SITE(93557)); less(t154545, Value((num(a2_66646) - G.APART_1552)), 1); })) && ({ Value t154546 = get(i_66648, NM(103), SITE(93558)); less(t154546, add(b_66647, Value(G.APART_1552)), 0); })));
}
// sightOf 49977
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value land2_67017 = c[0]; Value what_67018 = c[1]; 
return ({ const Value t155171 = ({ Value t155169; t155169 = ({ const Value t155170 = element(G.OWN2_1577, land2_67017); if (t155170.none()) goto L155168; element(t155170, what_67018); }); L155168: t155169; }); truthy(t155171) ? t155171 : element(G.SIGHTS_1579, what_67018); });
}
// clad2 50674
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value o_67184 = c[0]; 
double id_67185 = double(i32(num(get(o_67184, NM(80), SITE(94114)))) | i32(0.0));
return made(SHAPE(1620), {({ Value t155396 = G.SKIN3_1630; element(t155396, ({ const Value t155393[] = {({ const Value t155395 = ({ Value t155394 = G.LOOK3_1639; element(t155394, get(o_67184, NM(256), SITE(94115))); }); truthy(t155395) ? t155395 : get(G.LOOK3_1639, NM(816), SITE(94116)); }), Value(id_67185), Value(1.0)}; call(G.of_1629, undefined, t155393, uint32_t(3)); })); }), ({ const Value t155397[] = {G.JACKET_1633, Value(id_67185), Value(2.0)}; call(G.of_1629, undefined, t155397, uint32_t(3)); }), ({ const Value t155398[] = {G.LEGS2_1635, Value(id_67185), Value(3.0)}; call(G.of_1629, undefined, t155398, uint32_t(3)); }), (truthy(get(o_67184, NM(297), SITE(94118))) ? ({ const Value t155399[] = {get(o_67184, NM(256), SITE(94117)), Value(id_67185)}; call(G.hairOf_1636, undefined, t155399, uint32_t(2)); }) : ({ const Value t155400[] = {G.HELM3_1634, Value(id_67185), Value(4.0)}; call(G.of_1629, undefined, t155400, uint32_t(3)); }))});
}
// function 51631
Value w10470(const Call& c) { (void)c;   const Value s2_67367 = c.fn->held_()[0];  Value a2_67373 = c[0]; Value b_67374 = c[1]; 
return Value(({ double t155904 = std::fabs((num(get(a2_67373, NM(103), SITE(94549))) - num(s2_67367))); (t155904 - std::fabs((num(get(b_67374, NM(103), SITE(94550))) - num(s2_67367)))); }));
}
// function 52207
Value w10523(const Call& c) { (void)c;   const Value T6_67571 = c.fn->held_()[0];  Value a2_67592 = c[0]; Value b2_67593 = c[1]; 
return Value(({ double t156532 = std::fabs(({ Value t156530 = get(b2_67593, NM(103), SITE(95201)); (num(t156530) - num(get(T6_67571, NM(103), SITE(95202)))); })); (t156532 - std::fabs(({ Value t156531 = get(a2_67592, NM(103), SITE(95203)); (num(t156531) - num(get(T6_67571, NM(103), SITE(95204)))); }))); }));
}
// turn 52882
Value w10582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67881 = c[0]; 
Value T6_67882 = get(self, NM(807), SITE(96031));
for (Walk t157282(get(T6_67882, NM(117), SITE(96032))); t157282.next();) { Value o_67883 = t157282.now();
if ((!truthy(get(o_67883, NM(757), SITE(96033))) && (std::fabs(({ Value t157283 = get(o_67883, NM(103), SITE(96034)); (num(t157283) - num(get(T6_67882, NM(103), SITE(96035)))); })) < 190.0))) {
{
(void)f916(T6_67882, o_67883, dt_67881);
(void)({ Value t157285 = get(o_67883, NM(639), SITE(96037)); ({ const Value t157284 = get(T6_67882, NM(507), SITE(96036)); set(t157285, NM(81), t157284, SITE(96038)); t157284; }); });
}
}
}
(void)({ Value t157289 = ({ const Value t157287 = T6_67882; Value t157286 = get(t157287, NM(639), SITE(96039)); if (!truthy(t157286)) { t157286 = Value(object()); set(t157287, NM(639), t157286, SITE(96040)); } t157286; }); Value t157290 = get(T6_67882, NM(103), SITE(96041)); Value t157291 = get(({ const Value t157288[] = {T6_67882}; call(G.mine2_1746, undefined, t157288, uint32_t(1)); }), NM(8), SITE(96042)); f915(t157289, t157290, t157291, Value(1.0), (0.28 * num(get(T6_67882, NM(85), SITE(96043)))), dt_67881, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// lane 53299
Value w10630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(96595)), null) ? get(self, NM(117), SITE(96588)) : ({ Value t157889 = ({ Value t157888 = ({ const Value t157887 = ({ Value t157885; t157885 = ({ const Value t157886 = get(self, NM(780), SITE(96589)); if (t157886.none()) goto L157884; get(t157886, NM(126), SITE(96590)); }); L157884: t157885; }); !t157887.none() ? t157887 : get(self, NM(126), SITE(96591)); }); add(t157888, get(self, NM(152), SITE(96592))); }); add(t157889, (truthy(get(self, NM(3028), SITE(96594))) ? get(self, NM(62), SITE(96593)) : Value(0.0))); }));
}
// near 53704
Value w10660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68353 = c[0]; 
return Value(({ Value t158372 = add(({ Value t158371 = ({ const Value t158369[] = {o_68353}; call(G.halfOf_1757, undefined, t158369, uint32_t(1)); }); add(t158371, ({ const Value t158370[] = {get(self, NM(807), SITE(97082))}; call(G.halfOf_1757, undefined, t158370, uint32_t(1)); })); }), Value(0.2)); (num(t158372) / G.LANE_288); }));
}
// thin 54928
Value w10753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68894 = c[0]; 
(void)({ const Value t160142 = ({ const Value t160140 = get(self, NM(117), SITE(98933)); ({ const Value t160141[] = {Value(function(w10754, "", 1, {k_68894, self}, 2))}; invoke(t160140, NM(70), SITE(98934), t160141, uint32_t(1)); }); }); set(self, NM(117), t160142, SITE(98935)); t160142; });
return undefined;
}
// function 56764
Value w10862(const Call& c) { (void)c;   const Value k_69558 = c.fn->held_()[0];  Value v_69565 = c[0]; Value i_69566 = c[1]; 
return Value((num(v_69565) / num(element(get(k_69558, NM(168), SITE(101574)), i_69566))));
}
// wai 57333
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value t_70141 = c[0]; 
return made(SHAPE(1730), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t163357[] = {t_70141, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1898, undefined, t163357, uint32_t(4)); })))), Value((0.1 * num(({ const Value t163358[] = {t_70141, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1898, undefined, t163358, uint32_t(4)); }))))});
}
// ridge 61060
Value w11133(const Call& c) { (void)c;     Value s2_70444 = c[0]; Value high4_70445 = c[1]; 
Value n3_70446 = ({ const Value t163861 = ({ const Value t163860 = ({ const Value t163858 = s2_70444; ({ const Value t163859[] = {regex(TX(7215), "g")}; invoke(t163858, NM(309), SITE(102068), t163859, uint32_t(1)); }); }); truthy(t163860) ? t163860 : Value(array()); }); ({ const Value t163862[] = {global(NM(305), SITE(102069))}; invoke(t163861, NM(16), SITE(102070), t163862, uint32_t(1)); }); });
double y_70447 = 0.0;
{ double i_70448 = 0.0;
for (; ({ double t163864 = (i_70448 + 1.0); less(Value(t163864), lengthOf(n3_70446, SITE(102071)), 0); }); (void)(i_70448 = (i_70448 + 2.0))) {
if ((({ Value t163865 = element(n3_70446, i_70448); less(t163865, Value(((-0.5) * num(high4_70445))), 1); }) && ({ Value t163866 = element(n3_70446, i_70448); less(t163866, Value((0.12 * num(high4_70445))), 0); }))) {
(void)(y_70447 = ({ double t163867 = y_70447; Jmax(t163867, num(element(n3_70446, (i_70448 + 1.0)))); }));
}
} }
return Value(y_70447);
}
// constructor 61551
Value w11165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t164007 = get(G.STOP_1423, NM(442), SITE(102155)); set(self, NM(125), t164007, SITE(102156)); t164007; });
(void)({ const double t164008 = 0.0; set(self, NM(858), Value(t164008), SITE(102157)); t164008; });
(void)({ const Value t164010 = ({ const Value t164009 = TX(11873); set(self, NM(690), t164009, SITE(102158)); t164009; }); set(self, NM(753), t164010, SITE(102159)); t164010; });
(void)({ const Value t164011 = null; set(self, NM(2193), t164011, SITE(102160)); t164011; });
(void)({ const double t164013 = ({ const double t164012 = 0.0; set(self, NM(1771), Value(t164012), SITE(102161)); t164012; }); set(self, NM(12), Value(t164013), SITE(102162)); t164013; });
(void)({ const Value t164014 = TX(54); set(self, NM(83), t164014, SITE(102163)); t164014; });
(void)({ const double t164015 = 0.0; set(self, NM(1313), Value(t164015), SITE(102164)); t164015; });
(void)({ const double t164016 = 0.0; set(self, NM(60), Value(t164016), SITE(102165)); t164016; });
return self;
}
// sit 61823
static Sleeper g11206(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70650 = c[0]; Value secs2_70651 = c[1]; 
Value S44_70652 = get(a2_70650, NM(857), SITE(102494)); Value p_70653 = get(self, NM(124), SITE(102495));
if (looseEqual(get(p_70653, NM(807), SITE(102496)), null)) {
co_return Value(false);
}
Value n3_70654 = ({ const Value t164358 = get(self, NM(1174), SITE(102497)); ({ const Value t164359[] = {null}; invoke(t164358, NM(229), SITE(102498), t164359, uint32_t(1)); }); });
if (less(n3_70654, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t164360 = a2_70650; put(get(self, NM(1174), SITE(102499)), n3_70654, t164360); t164360; });
(void)(co_await Each{({ const Value t164361 = a2_70650; ({ const Value t164362[] = {({ Value t164363 = get(p_70653, NM(807), SITE(102500)); add(t164363, Value((truthy(n3_70654) ? 0.62 : (-0.62)))); }), add(get(G.IN_2078, NM(149), SITE(102501)), Value(0.3)), made(SHAPE(1754), {Value(true)})}; invoke(t164361, NM(1136), SITE(102502), t164362, uint32_t(3)); }); })});
(void)({ const double t164364 = (truthy(n3_70654) ? (-1.0) : 1.0); set(a2_70650, NM(370), Value(t164364), SITE(102503)); t164364; });
(void)({ const Value t164366 = ({ const Value t164365 = TX(1323); set(a2_70650, NM(361), t164365, SITE(102504)); t164365; }); set(a2_70650, NM(698), t164366, SITE(102505)); t164366; });
Value T6_70655 = add(get(S44_70652, NM(174), SITE(102506)), secs2_70651);
while ((less(get(S44_70652, NM(174), SITE(102507)), T6_70655, 0) && !truthy(get(self, NM(3137), SITE(102508))))) {
{
Value two11_70656 = ({ const Value t164367 = get(self, NM(1174), SITE(102509)); ({ const Value t164368[] = {global(NM(332), SITE(102510))}; invoke(t164367, NM(529), SITE(102511), t164368, uint32_t(1)); }); }); Value k_70657 = (truthy(({ const Value t164373 = two11_70656; !truthy(t164373) ? t164373 : ({ const Value t164371 = S44_70652; ({ const Value t164372[] = {Value(0.6)}; invoke(t164371, NM(124), SITE(102513), t164372, uint32_t(1)); }); }); })) ? TX(1467) : ({ const Value t164369 = S44_70652; ({ const Value t164370[] = {TX(1466), TX(1622), TX(1323), TX(1466), TX(635), TX(1142)}; invoke(t164369, NM(1137), SITE(102512), t164370, uint32_t(6)); }); }));
if ((equal(k_70657, TX(635)) || equal(k_70657, TX(1142)))) {
(void)(co_await Each{({ const Value t164374 = a2_70650; ({ const Value t164375[] = {TX(1323), ({ const Value t164376 = S44_70652; ({ const Value t164377[] = {Value(5.0), Value(12.0)}; invoke(t164376, NM(126), SITE(102514), t164377, uint32_t(2)); }); }), made(SHAPE(182), {k_70657})}; invoke(t164374, NM(1140), SITE(102515), t164375, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t164378 = a2_70650; ({ const Value t164379[] = {k_70657, ({ const Value t164380 = S44_70652; ({ const Value t164381[] = {Value(4.0), Value(11.0)}; invoke(t164380, NM(126), SITE(102516), t164381, uint32_t(2)); }); }), made(SHAPE(182), {(equal(k_70657, TX(1466)) ? TX(1077) : (equal(k_70657, TX(1622)) ? TX(1126) : ({ 0.0; undefined; })))})}; invoke(t164378, NM(1140), SITE(102517), t164379, uint32_t(3)); }); })});
}
}
}
(void)({ const double t164382 = 0.0; set(a2_70650, NM(698), Value(t164382), SITE(102518)); t164382; });
(void)({ const Value t164383 = TX(509); set(a2_70650, NM(361), t164383, SITE(102519)); t164383; });
(void)({ const Value t164384 = null; put(get(self, NM(1174), SITE(102520)), n3_70654, t164384); t164384; });
co_return Value(true);
}
Value w11206(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11206(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at19 63251
Value f11303(Value q2_71125, Value i_71107) { Globals& G = *now_; 
return ({ const Value t165974[] = {i_71107, q2_71125}; call(G.dockAt_1429, undefined, t165974, uint32_t(2)); });
}
// function 70260
Value w11573(const Call& c) { (void)c;     Value q2_71987 = c[0]; 
return Value(!truthy(get(q2_71987, NM(1082), SITE(106788))));
}
// constructor 70342
Value w11578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72026 = c[0]; Value guests2_72027 = c[1]; Value t170252 = c[2]; if (t170252.undef()) t170252 = Value(object()); const Value t170253 = t170252; needObject(t170253); Value t170254 = get(t170253, NM(1392), SITE(106872)); if (t170254.undef()) t170254 = get(global(NM(14), SITE(106873)), NM(1392), SITE(106874)); Value random_72028 = t170254; 
(void)({ const Value t170255 = w_72026; set(self, NM(4), t170255, SITE(106875)); t170255; });
(void)({ const Value t170256 = guests2_72027; set(self, NM(1524), t170256, SITE(106876)); t170256; });
(void)({ const Value t170257 = random_72028; set(self, NM(1391), t170257, SITE(106877)); t170257; });
(void)({ const Value t170258 = Value(array()); set(self, NM(3165), t170258, SITE(106878)); t170258; });
(void)({ const Value t170259 = Value(array()); set(self, NM(12), t170259, SITE(106879)); t170259; });
(void)({ const Value t170260 = Value(array()); set(self, NM(143), t170260, SITE(106880)); t170260; });
(void)({ const Value t170261 = construct(global(NM(306), SITE(106881)), nullptr, uint32_t(0)); set(self, NM(3162), t170261, SITE(106882)); t170261; });
(void)({ const double t170262 = 0.0; set(self, NM(3150), Value(t170262), SITE(106883)); t170262; });
(void)({ const double t170263 = 0.0; set(self, NM(174), Value(t170263), SITE(106884)); t170263; });
(void)({ const Value t170264 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(545), t170264, SITE(106885)); t170264; });
(void)({ const Value t170265 = made(SHAPE(1792), {Value(18.0), TX(49)}); set(self, NM(219), t170265, SITE(106886)); t170265; });
(void)({ const Value t170266 = Value(function(w11579, "", 0, {self}, 2)); set(guests2_72027, NM(579), t170266, SITE(106887)); t170266; });
(void)({ const Value t170267 = Value(function(w11582, "", 4, {guests2_72027, self}, 2)); set(guests2_72027, NM(2467), t170267, SITE(106888)); t170267; });
(void)({ const Value t170268 = Value(object()); set(self, NM(2131), t170268, SITE(106889)); t170268; });
(void)({ const Value t170269 = null; set(self, NM(113), t170269, SITE(106890)); t170269; });
(void)({ const Value t170270 = null; set(self, NM(2104), t170270, SITE(106891)); t170270; });
return self;
}
// locked 70772
Value w11656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171027 = ({ const Value t171025 = ({ const Value t171024 = self; invoke(t171024, NM(292), SITE(107644), nullptr, uint32_t(0)); }); ({ const Value t171026[] = {Value(function(w11657, "", 1, {}, 2))}; invoke(t171025, NM(70), SITE(107645), t171026, uint32_t(1)); }); }); ({ const Value t171028[] = {Value(function(w11658, "", 1, {self}, 2))}; invoke(t171027, NM(16), SITE(107646), t171028, uint32_t(1)); }); });
}
// outside 70807
Value w11670(const Call& c) { (void)c;     Value K2_72322 = c[0]; Value a2_72323 = c[1]; 
return Value(((equal(get(get(get(K2_72322, NM(515), SITE(107731)), NM(104), SITE(107732)), NM(80), SITE(107733)), TX(191)) && !truthy(get(a2_72323, NM(638), SITE(107734)))) && !truthy(({ Value t171116; t171116 = ({ const Value t171118 = ({ const Value t171117 = get(K2_72322, NM(1093), SITE(107735)); if (t171117.none()) goto L171115; get(t171117, NM(219), SITE(107736)); }); if (t171118.none()) goto L171115; get(t171118, NM(732), SITE(107737)); }); L171115: t171116; }))));
}
// function 70902
Value w11682(const Call& c) { (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value x_72330 = c.fn->held_()[3]; const Value m3_72332 = c.fn->held_()[4]; const Value d_72335 = c.fn->held_()[5]; const Value y_72331 = c.fn->held_()[6];  const Value t171178 = listOf(c[0]); Value u_72360 = element(t171178, 0.0); Value v_72361 = element(t171178, 1.0); Value i_72362 = c[1]; 
return ({ const Value t171179 = c2_72334; const Value t171180 = element(t171179, (truthy(i_72362) ? TX(257) : TX(258))); ({ const Value t171181[] = {f11675(u_72360, x_72330, m3_72332, d_72335), Value(f11676(v_72361, y_72331, m3_72332))}; call(t171180, t171179, t171181, uint32_t(2)); }); });
}
// tyre 71101
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72680 = c[0]; Value a2_72681 = c[1]; Value x_72682 = c[2]; Value y_72683 = c[3]; Value m3_72684 = c[4]; Value t_72685 = c[5]; Value line10_72686 = c[6]; 
Value P15_72687 = ({ const Value t171528[] = {K2_72680, a2_72681, x_72682, y_72683, m3_72684, line10_72686}; call(G.pen2_2234, undefined, t171528, uint32_t(6)); });
(void)({ const Value t171529 = P15_72687; ({ const Value t171530[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t171531[] = {TX(895)}; call(t_72685, undefined, t171531, uint32_t(1)); })}; invoke(t171529, NM(349), SITE(107913), t171530, uint32_t(4)); }); });
(void)({ const Value t171532 = P15_72687; ({ const Value t171533[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t171534[] = {TX(654)}; call(t_72685, undefined, t171534, uint32_t(1)); }), Value(false)}; invoke(t171532, NM(349), SITE(107914), t171533, uint32_t(5)); }); });
return undefined;
}
// function 72635
Value w11795(const Call& c) { (void)c;     Value q2_73163 = c[0]; 
return get(q2_73163, NM(481), SITE(108912));
}
// creeper 72913
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2442;
}
// hoistHook 72925
Value w11849(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2452;
}
// function 74142
Value w11956(const Call& c) { (void)c;     Value r4_73870 = c[0]; Value i_73871 = c[1]; 
(void)({ const Value t173782 = i_73871; set(r4_73870, NM(1291), t173782, SITE(109066)); t173782; });
return undefined;
}
// formed 74451
Value w11975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73979 = c[0]; Value form2_73980 = c[1]; 
return (less(form2_73980, Value(G.FORMS3_2353), 0) ? ({ Obj* t174132 = object(2); copyInto(t174132, get(q2_73979, NM(124), SITE(109424))); t174132->put(NM(1060), Value((num(form2_73980) / G.FORMS3_2353))); Value{t174132}; }) : (less(form2_73980, Value(G.FORMS3_2353), 1) ? ({ Obj* t174133 = object(3); copyInto(t174133, get(q2_73979, NM(124), SITE(109425))); t174133->put(NM(1245), Value(1.9)); t174133->put(NM(584), Value(1.0)); Value{t174133}; }) : get(q2_73979, NM(124), SITE(109426))));
}
// mine 75213
Value w11998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74093 = c[0]; 
if ((({ Value t174563 = get(own9_74093, NM(544), SITE(109928)); !equal(t174563, ({ 0.0; undefined; })); }) && ({ Value t174564 = get(own9_74093, NM(544), SITE(109929)); !equal(t174564, get(get(self, NM(459), SITE(109930)), NM(544), SITE(109931))); }))) {
(void)({ const double t174565 = 90.0; set(self, NM(1300), Value(t174565), SITE(109932)); t174565; });
}
for (Keys t174566(G.OWN4_2363); t174566.next();) { Value k_74094 = t174566.now();
if (({ Value t174567 = element(own9_74093, k_74094); !equal(t174567, ({ 0.0; undefined; })); })) {
(void)({ Value t174569 = get(self, NM(459), SITE(109933)); ({ const Value t174568 = element(own9_74093, k_74094); put(t174569, k_74094, t174568); t174568; }); });
}
}
return undefined;
}
// held 75416
Value w12016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110201)), TX(12031)) || (({ Value t174894 = get(self, NM(3191), SITE(110202)); less(t174894, Value(G.RANDOM_2361), 1); }) && ({ Value t174896 = ({ Value t174895 = G.WEATHERS_2359; element(t174895, get(self, NM(3191), SITE(110203))); }); equal(t174896, get(self, NM(219), SITE(110204))); }))));
}
// draw 76297
Value w12084(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74521 = c.fn->held_()[0]; const Value e_74524 = c.fn->held_()[1];   
return ({ const Value t176140 = self; ({ const Value t176141[] = {K2_74521, e_74524}; invoke(t176140, NM(1155), SITE(111258), t176141, uint32_t(2)); }); });
}
// function 76437
Value w12096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74542 = truthy(c.fn->held_()[0]); const Value c2_74533 = c.fn->held_()[1]; const double blow3_74544 = num(c.fn->held_()[2]); const Value time_74536 = c.fn->held_()[3]; const Value P15_74538 = c.fn->held_()[4]; const Value here3_74534 = c.fn->held_()[5];   
if (west_74542) {
{
for (Walk t176348(listed({Value(0.0), Value(0.8)})); t176348.next();) { Value X_74574 = t176348.now();
{
(void)({ const Value t176349 = c2_74533; invoke(t176349, NM(35), SITE(111380), nullptr, uint32_t(0)); });
(void)({ const Value t176350 = c2_74533; ({ const Value t176351[] = {X_74574, Value(0.0)}; invoke(t176350, NM(187), SITE(111381), t176351, uint32_t(2)); }); });
(void)({ const Value t176352 = c2_74533; ({ const Value t176353[] = {Value(({ Value t176355 = ({ const Value t176354[] = {Value((blow3_74544 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t176354, uint32_t(3)); }); (num(t176355) * std::fabs(std::sin(num(add(Value((num(time_74536) * 3.0)), X_74574))))); }))}; invoke(t176352, NM(279), SITE(111382), t176353, uint32_t(1)); }); });
(void)({ const Value t176357 = ({ const Value t176356[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74538, undefined, t176356, uint32_t(1)); }); set(c2_74533, NM(27), t176357, SITE(111383)); t176357; });
(void)({ const Value t176358 = c2_74533; invoke(t176358, NM(119), SITE(111384), nullptr, uint32_t(0)); });
(void)({ const Value t176359 = c2_74533; ({ const Value t176360[] = {Value(0.02), Value(0.0)}; invoke(t176359, NM(326), SITE(111385), t176360, uint32_t(2)); }); });
(void)({ const Value t176361 = c2_74533; ({ const Value t176362[] = {Value(0.0), Value(0.5)}; invoke(t176361, NM(276), SITE(111386), t176362, uint32_t(2)); }); });
(void)({ const Value t176363 = c2_74533; invoke(t176363, NM(291), SITE(111387), nullptr, uint32_t(0)); });
(void)({ const Value t176364 = c2_74533; invoke(t176364, NM(119), SITE(111388), nullptr, uint32_t(0)); });
(void)({ const Value t176365 = c2_74533; ({ const Value t176366[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2402)}; invoke(t176365, NM(324), SITE(111389), t176366, uint32_t(7)); }); });
(void)({ const Value t176367 = c2_74533; invoke(t176367, NM(204), SITE(111390), nullptr, uint32_t(0)); });
(void)({ const Value t176368 = c2_74533; invoke(t176368, NM(291), SITE(111391), nullptr, uint32_t(0)); });
(void)({ const Value t176369 = c2_74533; invoke(t176369, NM(119), SITE(111392), nullptr, uint32_t(0)); });
(void)({ const Value t176370 = c2_74533; ({ const Value t176371[] = {Value(0.18), Value(0.7)}; invoke(t176370, NM(326), SITE(111393), t176371, uint32_t(2)); }); });
(void)({ const Value t176372 = c2_74533; ({ const Value t176373[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t176372, NM(327), SITE(111394), t176373, uint32_t(4)); }); });
(void)({ const Value t176374 = c2_74533; ({ const Value t176375[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t176374, NM(327), SITE(111395), t176375, uint32_t(4)); }); });
(void)({ const Value t176376 = c2_74533; invoke(t176376, NM(291), SITE(111396), nullptr, uint32_t(0)); });
(void)({ const Value t176377 = c2_74533; invoke(t176377, NM(40), SITE(111397), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t176378 = self; ({ const Value t176379[] = {c2_74533, P15_74538, Value(0.0), Value(0.9)}; invoke(t176378, NM(3232), SITE(111398), t176379, uint32_t(4)); }); });
if (less(get(here3_74534, NM(2953), SITE(111399)), Value(1.0), 1)) {
{
(void)({ const Value t176382 = ({ const Value t176380[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t176381[] = {get(here3_74534, NM(2953), SITE(111400)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t176381, uint32_t(3)); })}; call(P15_74538, undefined, t176380, uint32_t(2)); }); set(c2_74533, NM(27), t176382, SITE(111401)); t176382; });
(void)({ const Value t176383 = c2_74533; invoke(t176383, NM(119), SITE(111402), nullptr, uint32_t(0)); });
(void)({ const Value t176384 = c2_74533; ({ const Value t176385[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t176384, NM(275), SITE(111403), t176385, uint32_t(5)); }); });
(void)({ const Value t176386 = c2_74533; invoke(t176386, NM(204), SITE(111404), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// g 77975
Value w12216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75764 = c[0]; Value b_75765 = c[1]; Value c2_75766 = c[2]; Value d_75767 = c[3]; Value s2_75768 = restArgs(c, 4); 
Value q2_75769 = ({ const Value t178666 = get(self, NM(7), SITE(113348)); ({ const Value t178667[] = {a2_75764, b_75765, c2_75766, d_75767}; invoke(t178666, NM(301), SITE(113349), t178667, uint32_t(4)); }); });
(void)({ const Value t178668 = s2_75768; ({ const Value t178669[] = {Value(function(w12217, "", 1, {q2_75769}, 2))}; invoke(t178668, NM(21), SITE(113350), t178669, uint32_t(1)); }); });
return q2_75769;
}
// extras 78673
Value w12305(const Call& c) { (void)c;      
return undefined;
}
// clamp11 79655
Value w12390(const Call& c) { (void)c;     Value x_76333 = c[0]; Value t180063 = c[1]; if (t180063.undef()) t180063 = Value(0.0); Value a2_76334 = t180063; Value t180064 = c[2]; if (t180064.undef()) t180064 = Value(1.0); Value b_76335 = t180064; 
return (less(x_76333, a2_76334, 0) ? a2_76334 : (less(x_76333, b_76335, 1) ? b_76335 : x_76333));
}
// kept8 81228
Value w12477(const Call& c) { (void)c;     Value K2_76829 = c[0]; Value key7_76830 = c[1]; Value x_76831 = c[2]; Value y_76832 = c[3]; Value m3_76833 = c[4]; Value box11_76834 = c[5]; Value paint4_76835 = c[6]; Value mk_76836 = c[7]; 
return (truthy(get(K2_76829, NM(400), SITE(114709))) ? ({ const Value t181023 = K2_76829; ({ const Value t181024[] = {key7_76830, x_76831, y_76832, m3_76833, box11_76834, paint4_76835, mk_76836}; invoke(t181023, NM(400), SITE(114708), t181024, uint32_t(7)); }); }) : ({ const Value t181025[] = {K2_76829, ({ const Value t181026[] = {K2_76829}; call(mk_76836, undefined, t181026, uint32_t(1)); })}; call(paint4_76835, undefined, t181025, uint32_t(2)); }));
}
// function 88345
Value w12680(const Call& c) { (void)c;   const double a2_78157 = num(c.fn->held_()[0]);  Value __78158 = c[0]; Value e_78159 = c[1]; 
return listed({listed({Value(((a2_78157 + 0.3) + (num(e_78159) * 0.3))), Value(0.0)}), listed({Value(((a2_78157 + 0.22) + (num(e_78159) * 0.31))), Value(1.74)})});
}
// day2 88761
Value w12737(const Call& c) { (void)c;     Value e_78419 = c[0]; 
return Value(less(get(e_78419, NM(65), SITE(117039)), Value(0.6), 0));
}
// function 91723
Value w13011(const Call& c) { (void)c;     const Value t188297 = listOf(c[0]); Value k_79771 = element(t188297, 0.0); Value g_79772 = element(t188297, 1.0); 
return listed({k_79771, Value(function(w13012, "", 3, {g_79772}, 2))});
}
// signName 92479
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80088 = c[0]; 
(void)(n3_80088 = Value(Jmod((Jmod(num(n3_80088), 144.0) + 144.0), 144.0)));
return ({ Value t188812 = add(({ Value t188809 = G.FIRST2_2948; element(t188809, Jmod(num(n3_80088), 12.0)); }), TX(67)); add(t188812, ({ Value t188811 = G.SECOND_2949; element(t188811, Jmod(({ double t188810 = (num(n3_80088) * 5.0); (t188810 + double(i32((num(n3_80088) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 93023
Value w13116(const Call& c) { (void)c;     Value r4_80135 = c[0]; 
return (less(r4_80135, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// saltcamp 95362
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81336 = c[0]; Value q2_81337 = c[1]; Value T6_81338 = c[2]; 
Value P15_81339 = f419(K2_81336, T6_81338, undefined);
(void)({ const Value t191942[] = {P15_81339, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3035, undefined, t191942, uint32_t(5)); });
(void)({ const Value t191943[] = {P15_81339, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3035, undefined, t191943, uint32_t(5)); });
(void)({ const Value t191944[] = {K2_81336, q2_81337, Value(8.0), TX(765), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3031, undefined, t191944, uint32_t(7)); });
if (truthy(({ const Value t191945[] = {K2_81336}; call(G.out5_3023, undefined, t191945, uint32_t(1)); }))) {
{
(void)({ const Value t191946[] = {K2_81336, q2_81337, Value((-1.2)), made(SHAPE(124), {TX(1323), Value(1.0)})}; call(G.one7_3026, undefined, t191946, uint32_t(4)); });
(void)({ const Value t191947[] = {K2_81336, q2_81337, Value(3.8), made(SHAPE(299), {TX(1077), Value((-1.0))}), Value(1.0)}; call(G.one7_3026, undefined, t191947, uint32_t(5)); });
}
}
if (less(get(get(K2_81336, NM(207), SITE(121398)), NM(65), SITE(121399)), Value(0.3), 1)) {
(void)({ const Value t191948 = P15_81339; ({ const Value t191949[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_1031, Value(0.5)}; invoke(t191948, NM(498), SITE(121400), t191949, uint32_t(5)); }); });
}
return undefined;
}
// leafpeepers 95904
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81649 = c[0]; Value q2_81650 = c[1]; Value T6_81651 = c[2]; 
(void)({ const Value t192723[] = {K2_81649, q2_81650, Value((-4.0)), TX(187), Value(4.8), ({ Value t192724 = G.PAINT2_3030; element(t192724, Jmod(std::fabs(num(get(q2_81650, NM(532), SITE(121887)))), 7.0)); })}; call(G.lying2_3031, undefined, t192723, uint32_t(6)); });
(void)({ const Value t192725[] = {K2_81649, q2_81650, Value(0.4), made(SHAPE(299), {TX(1078), Value(1.0)})}; call(G.one7_3026, undefined, t192725, uint32_t(4)); });
(void)({ const Value t192726[] = {K2_81649, q2_81650, Value(2.0), made(SHAPE(124), {TX(1416), Value(1.0)}), Value(1.0)}; call(G.one7_3026, undefined, t192726, uint32_t(5)); });
(void)({ const Value t192727[] = {K2_81649, q2_81650, Value(3.4), made(SHAPE(1996), {Value((-1.0)), TX(1077), Value(3.0)}), Value(2.0)}; call(G.one7_3026, undefined, t192727, uint32_t(5)); });
return undefined;
}
// watchtower 96956
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82333 = c[0]; Value i_82334 = c[1]; Value T6_82335 = c[2]; 
Value P15_82336 = ({ const Value t194521[] = {K2_82333, ({ const Value t194522[] = {K2_82333, i_82334, T6_82335}; call(G.atRoad_3044, undefined, t194522, uint32_t(3)); })}; call(G.kit4_3042, undefined, t194521, uint32_t(2)); }); Value q2_82337 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_82338 = 20.6; Value c2_82339 = get(K2_82333, NM(186), SITE(122981)); Value prof_82340 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_82338)}), listed({Value(3.9), Value(H7_82338)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t194523 = P15_82336; ({ const Value t194524[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t194523, NM(487), SITE(122982), t194524, uint32_t(2)); }); });
(void)({ const Value t194525 = P15_82336; ({ const Value t194526[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t194527 = P15_82336; ({ const Value t194528[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t194527, NM(491), SITE(122983), t194528, uint32_t(1)); }); })}; invoke(t194525, NM(487), SITE(122984), t194526, uint32_t(2)); }); });
{ double e_82341 = 0.0;
for (; (e_82341 < 5.0); (e_82341 = (e_82341 + 1.0))) {
(void)({ const Value t194530 = P15_82336; ({ const Value t194531[] = {Value((6.0 + (e_82341 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194530, NM(349), SITE(122985), t194531, uint32_t(4)); }); });
} }
(void)({ const Value t194532 = P15_82336; ({ const Value t194533[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_82334, NM(516), SITE(122986)), made(SHAPE(514), {Value(1.0)})}; invoke(t194532, NM(495), SITE(122987), t194533, uint32_t(10)); }); });
(void)({ const Value t194534 = P15_82336; ({ const Value t194535[] = {prof_82340, q2_82337}; invoke(t194534, NM(487), SITE(122988), t194535, uint32_t(2)); }); });
(void)({ const Value t194536 = c2_82339; invoke(t194536, NM(35), SITE(122989), nullptr, uint32_t(0)); });
(void)({ const Value t194537 = P15_82336; ({ const Value t194538[] = {prof_82340}; invoke(t194537, NM(314), SITE(122990), t194538, uint32_t(1)); }); });
(void)({ const Value t194539 = c2_82339; invoke(t194539, NM(121), SITE(122991), nullptr, uint32_t(0)); });
{ double y_82342 = 0.0; double j_82343 = 0.0;
for (; (y_82342 < H7_82338); (void)(y_82342 = (y_82342 + 0.52)), (j_82343 = (j_82343 + 1.0))) {
{
double x_82344 = ((-5.0) + (0.4 * num(({ const Value t194541[] = {Value(j_82343), Value(1.0)}; call(G.hash_268, undefined, t194541, uint32_t(2)); }))));
while ((x_82344 < 5.0)) {
{
double w_82345 = (0.5 + (0.9 * num(({ const Value t194542[] = {Value(j_82343), Value(double(i32((x_82344 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t194542, uint32_t(2)); })))); Value v_82346 = ({ const Value t194543[] = {Value(j_82343), Value(double(i32((x_82344 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t194543, uint32_t(3)); });
if (less(v_82346, Value(0.66), 0)) {
{
(void)({ const Value t194544 = P15_82336; ({ const Value t194545[] = {Value(x_82344), Value(y_82342), Value((w_82345 - 0.06)), Value(0.46), (less(v_82346, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_82346, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t194544, NM(488), SITE(122992), t194545, uint32_t(6)); }); });
}
}
(void)(x_82344 = (x_82344 + w_82345));
}
}
}
} }
(void)({ const Value t194546 = P15_82336; ({ const Value t194547[] = {({ const Value t194548 = global(NM(122), SITE(122993)); ({ const Value t194549[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13496, "", 2, {}, 2))}; invoke(t194548, NM(123), SITE(122994), t194549, uint32_t(2)); }); }), ({ const Value t194550 = K2_82333; ({ const Value t194551[] = {get(get(K2_82333, NM(207), SITE(122995)), NM(104), SITE(122996)), Value(0.3)}; invoke(t194550, NM(479), SITE(122997), t194551, uint32_t(2)); }); }), Value(0.7)}; invoke(t194546, NM(210), SITE(122998), t194547, uint32_t(3)); }); });
(void)({ const Value t194552 = c2_82339; invoke(t194552, NM(40), SITE(122999), nullptr, uint32_t(0)); });
(void)({ const Value t194553 = P15_82336; ({ const Value t194554[] = {Value((-4.3)), Value((H7_82338 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t194553, NM(488), SITE(123000), t194554, uint32_t(5)); }); });
for (Walk t194555(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t194555.next();) { const Value t194556 = listOf(t194555.now()); Value a2_82349 = element(t194556, 0.0); Value b_82350 = element(t194556, 1.0); Value w_82351 = element(t194556, 2.0); Value h4_82352 = element(t194556, 3.0);
(void)({ const Value t194557 = P15_82336; ({ const Value t194558[] = {a2_82349, b_82350, w_82351, h4_82352, ({ const Value t194559 = K2_82333; ({ const Value t194560[] = {({ const Value t194561 = K2_82333; ({ const Value t194562[] = {({ const Value t194563 = get(K2_82333, NM(207), SITE(123001)); ({ const Value t194564[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t194563, NM(193), SITE(123002), t194564, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194565 = get(K2_82333, NM(207), SITE(123003)); ({ const Value t194566[] = {({ const Value t194567[] = {b_82350, Value(1.0)}; call(G.hash_268, undefined, t194567, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194565, NM(220), SITE(123004), t194566, uint32_t(4)); }); }))))}; invoke(t194561, NM(480), SITE(123005), t194562, uint32_t(3)); }); })}; invoke(t194559, NM(479), SITE(123006), t194560, uint32_t(1)); }); })}; invoke(t194557, NM(488), SITE(123007), t194558, uint32_t(5)); }); });
}
{ double e_82353 = 0.0;
for (; (e_82353 < 5.0); (e_82353 = (e_82353 + 1.0))) {
(void)({ const Value t194569 = P15_82336; ({ const Value t194570[] = {Value(((-3.4) + (e_82353 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t194571 = K2_82333; ({ const Value t194572[] = {({ const Value t194573 = K2_82333; ({ const Value t194574[] = {({ const Value t194575 = get(K2_82333, NM(207), SITE(123008)); ({ const Value t194576[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t194575, NM(193), SITE(123009), t194576, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194577 = get(K2_82333, NM(207), SITE(123010)); ({ const Value t194578[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194577, NM(220), SITE(123011), t194578, uint32_t(4)); }); }))))}; invoke(t194573, NM(480), SITE(123012), t194574, uint32_t(3)); }); })}; invoke(t194571, NM(479), SITE(123013), t194572, uint32_t(1)); }); })}; invoke(t194569, NM(488), SITE(123014), t194570, uint32_t(5)); }); });
} }
(void)({ const Value t194579 = P15_82336; ({ const Value t194580[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(503), Value(2.0)}; invoke(t194579, NM(500), SITE(123015), t194580, uint32_t(5)); }); });
(void)({ const Value t194581 = P15_82336; ({ const Value t194582[] = {Value(21.0), Value(0.0), Value(5.0), TX(503), Value(5.0)}; invoke(t194581, NM(500), SITE(123016), t194582, uint32_t(5)); }); });
(void)({ const Value t194583[] = {K2_82333, i_82334, Value((num(get(i_82334, NM(522), SITE(123017))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(277), {Value(1.0), TX(1078)})}), listed({Value(1.2), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3045, undefined, t194583, uint32_t(4)); });
(void)({ const Value t194584[] = {K2_82333, i_82334, Value((num(get(i_82334, NM(522), SITE(123018))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2160)}), listed({Value(33.0), TX(765), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3046, undefined, t194584, uint32_t(4)); });
return undefined;
}
// warm10 97368
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value e_82455 = c[0]; 
return ({ const Value t194842 = ({ const Value t194841[] = {e_82455}; call(G.day9_3062, undefined, t194841, uint32_t(1)); }); !truthy(t194842) ? t194842 : Value(less(get(get(e_82455, NM(504), SITE(123210)), NM(608), SITE(123211)), Value(9.0), 1)); });
}
// boardgame 98726
Value w13698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83245 = c[0]; Value q2_83246 = c[1]; Value T6_83247 = c[2]; 
Value P15_83248 = ({ const Value t196253[] = {K2_83245, q2_83246, T6_83247}; call(G.straight3_3119, undefined, t196253, uint32_t(3)); });
(void)({ const Value t196254 = K2_83245; ({ const Value t196255[] = {Value((num(get(q2_83246, NM(103), SITE(123925))) - 0.8)), get(q2_83246, NM(522), SITE(123926)), ({ Obj* t196256 = object(4); copyInto(t196256, ({ const Value t196257 = K2_83245; ({ const Value t196258[] = {get(q2_83246, NM(532), SITE(123927))}; invoke(t196257, NM(578), SITE(123928), t196258, uint32_t(1)); }); })); t196256->put(NM(361), TX(1323)); t196256->put(NM(818), TX(1387)); t196256->put(NM(370), Value(1.0)); Value{t196256}; })}; invoke(t196254, NM(579), SITE(123929), t196255, uint32_t(3)); }); });
(void)({ const Value t196259 = K2_83245; ({ const Value t196260[] = {add(get(q2_83246, NM(103), SITE(123930)), Value(0.9)), get(q2_83246, NM(522), SITE(123931)), ({ Obj* t196261 = object(6); copyInto(t196261, ({ const Value t196262 = K2_83245; ({ const Value t196263[] = {add(get(q2_83246, NM(532), SITE(123932)), Value(1.0))}; invoke(t196262, NM(578), SITE(123933), t196263, uint32_t(1)); }); })); t196261->put(NM(361), TX(1323)); t196261->put(NM(818), TX(1387)); t196261->put(NM(370), Value((-1.0))); t196261->put(NM(297), Value(2.0)); t196261->put(NM(597), TX(1193)); Value{t196261}; })}; invoke(t196259, NM(579), SITE(123934), t196260, uint32_t(3)); }); });
(void)({ const Value t196264 = P15_83248; ({ const Value t196265[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t196266 = T6_83247; ({ const Value t196267[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t196266, NM(204), SITE(123935), t196267, uint32_t(1)); }); })}; invoke(t196264, NM(488), SITE(123936), t196265, uint32_t(5)); }); });
(void)({ const Value t196268 = P15_83248; ({ const Value t196269[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_83247, NM(190), SITE(123937)), Value(1.6)}; invoke(t196268, NM(210), SITE(123938), t196269, uint32_t(3)); }); });
{ double e_83249 = 0.0;
for (; (e_83249 < 4.0); (e_83249 = (e_83249 + 1.0))) {
(void)({ const Value t196271 = P15_83248; ({ const Value t196272[] = {Value(((-0.28) + (e_83249 * 0.2))), Value(0.63), Value(0.035), ({ const Value t196273 = T6_83247; ({ const Value t196274[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t196273, NM(204), SITE(123939), t196274, uint32_t(1)); }); })}; invoke(t196271, NM(349), SITE(123940), t196272, uint32_t(4)); }); });
} }
{ double j_83250 = 0.0;
for (; (j_83250 < 2.0); (j_83250 = (j_83250 + 1.0))) {
(void)({ const Value t196276 = K2_83245; ({ const Value t196277[] = {Value(({ double t196278 = (num(get(q2_83246, NM(103), SITE(123941))) - 0.4); (t196278 + (j_83250 * 1.0)); })), add(get(q2_83246, NM(522), SITE(123942)), Value(0.8)), ({ Obj* t196279 = object(1); copyInto(t196279, ({ const Value t196280 = K2_83245; ({ const Value t196281[] = {({ Value t196282 = add(get(q2_83246, NM(532), SITE(123943)), Value(2.0)); add(t196282, Value(j_83250)); })}; invoke(t196280, NM(578), SITE(123944), t196281, uint32_t(1)); }); })); Value{t196279}; })}; invoke(t196276, NM(579), SITE(123945), t196277, uint32_t(3)); }); });
} }
return undefined;
}
// function 99143
Value w13751(const Call& c) { (void)c;   const Value K2_83519 = c.fn->held_()[0]; const Value i_83520 = c.fn->held_()[1];   
{ double j_83523 = 0.0;
for (; (j_83523 < 3.0); (j_83523 = (j_83523 + 1.0))) {
(void)({ const Value t197072 = K2_83519; ({ const Value t197073[] = {TX(13042), Value(({ double t197074 = (num(get(i_83520, NM(103), SITE(124463))) - 3.0); (t197074 + (j_83523 * 2.8)); })), Value((num(get(i_83520, NM(522), SITE(124464))) - 1.0)), made(SHAPE(2037), {Value((truthy(double(i32(j_83523) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t197075 = get(K2_83519, NM(507), SITE(124465)); add(t197075, Value(j_83523)); })})}; invoke(t197072, NM(1161), SITE(124466), t197073, uint32_t(4)); }); });
} }
return undefined;
}
// pan 99148
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83524 = c[0]; Value i_83525 = c[1]; Value T6_83526 = c[2]; 
const Value t197076 = K2_83524; needObject(t197076); Value c2_83527 = get(t197076, NM(186), SITE(124467)); Value PX_83528 = get(t197076, NM(523), SITE(124468)); Value PY_83529 = get(t197076, NM(524), SITE(124469)); Value L5_83530 = get(t197076, NM(207), SITE(124470)); Value y_83531 = ({ const Value t197077 = get(K2_83524, NM(104), SITE(124471)); ({ const Value t197078[] = {get(i_83525, NM(103), SITE(124472)), get(i_83525, NM(522), SITE(124473))}; invoke(t197077, NM(81), SITE(124474), t197078, uint32_t(2)); }); });
if (!truthy(({ const Value t197079[] = {K2_83524, i_83525, Value((-240.0)), Value(240.0)}; call(G.wide2_3140, undefined, t197079, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197080 = c2_83527; invoke(t197080, NM(119), SITE(124475), nullptr, uint32_t(0)); });
{ double e_83532 = 0.0;
for (; (e_83532 <= 20.0); (e_83532 = (e_83532 + 1.0))) {
{
double a2_83533 = ({ double t197082 = (e_83532 / 20.0); (t197082 * G.TAU39_3106); });
(void)({ const Value t197083 = c2_83527; const Value t197084 = element(t197083, (truthy(e_83532) ? TX(257) : TX(258))); ({ const Value t197085[] = {({ const Value t197086[] = {add(get(i_83525, NM(103), SITE(124476)), Value((std::cos(a2_83533) * 230.0))), add(get(i_83525, NM(522), SITE(124477)), Value((std::sin(a2_83533) * 70.0)))}; call(PX_83528, undefined, t197086, uint32_t(2)); }), Value((num(({ const Value t197087[] = {Value((num(y_83531) - 0.5)), add(get(i_83525, NM(522), SITE(124478)), Value((std::sin(a2_83533) * 70.0)))}; call(PY_83529, undefined, t197087, uint32_t(2)); })) - 1.0))}; call(t197084, t197083, t197085, uint32_t(2)); }); });
}
} }
(void)({ const Value t197088 = c2_83527; invoke(t197088, NM(277), SITE(124479), nullptr, uint32_t(0)); });
(void)({ const Value t197095 = ({ const Value t197089 = K2_83524; ({ const Value t197090[] = {({ const Value t197091 = K2_83524; ({ const Value t197092[] = {get(i_83525, NM(522), SITE(124480)), ({ const Value t197093 = L5_83530; ({ const Value t197094[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t197093, NM(193), SITE(124481), t197094, uint32_t(1)); }); })}; invoke(t197091, NM(372), SITE(124482), t197092, uint32_t(2)); }); }), Value(0.92)}; invoke(t197089, NM(479), SITE(124483), t197090, uint32_t(2)); }); }); set(c2_83527, NM(27), t197095, SITE(124484)); t197095; });
(void)({ const Value t197096 = c2_83527; invoke(t197096, NM(204), SITE(124485), nullptr, uint32_t(0)); });
if (less(({ const Value t197097[] = {K2_83524}; call(G.green2_3149, undefined, t197097, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t197098[] = {K2_83524, i_83525, Value((-120.0)), Value(110.0), Value((num(get(i_83525, NM(522), SITE(124486))) - 24.0)), add(get(i_83525, NM(522), SITE(124487)), Value(24.0)), Value((num(y_83531) - 0.4)), Value(0.8)}; call(G.flatWater_3145, undefined, t197098, uint32_t(8)); });
} else {
if ((less(get(get(K2_83524, NM(504), SITE(124488)), NM(608), SITE(124489)), Value(27.0), 1) && less(get(L5_83530, NM(502), SITE(124490)), Value(0.5), 1))) {
{
(void)({ const Value t197101 = ({ const Value t197099 = K2_83524; ({ const Value t197100[] = {get(L5_83530, NM(506), SITE(124491)), Value(0.5)}; invoke(t197099, NM(479), SITE(124492), t197100, uint32_t(2)); }); }); set(c2_83527, NM(27), t197101, SITE(124493)); t197101; });
{ double e_83534 = 0.0;
for (; (e_83534 < 6.0); (e_83534 = (e_83534 + 1.0))) {
(void)({ const Value t197103 = c2_83527; ({ const Value t197104[] = {({ const Value t197105[] = {Value(({ double t197108 = ({ double t197106 = (num(get(i_83525, NM(103), SITE(124494))) - 160.0); (t197106 + (e_83534 * 60.0)); }); (t197108 + (8.0 * std::sin(({ double t197107 = (num(get(K2_83524, NM(507), SITE(124495))) * 0.4); (t197107 + e_83534); })))); })), get(i_83525, NM(522), SITE(124496))}; call(PX_83528, undefined, t197105, uint32_t(2)); }), ({ Value t197110 = add(({ const Value t197109[] = {y_83531, add(get(i_83525, NM(522), SITE(124497)), Value(40.0))}; call(PY_83529, undefined, t197109, uint32_t(2)); }), Value(1.0)); add(t197110, Value(double(i32(e_83534) & i32(1.0)))); }), Value((50.0 * num(get(T6_83526, NM(302), SITE(124498))))), Value(1.2)}; invoke(t197103, NM(46), SITE(124499), t197104, uint32_t(4)); }); });
} }
}
}
}
{ double j_83535 = 0.0;
for (; (j_83535 < 6.0); (j_83535 = (j_83535 + 1.0))) {
(void)({ const Value t197112 = K2_83524; ({ const Value t197113[] = {((j_83535 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t197114 = (num(get(i_83525, NM(103), SITE(124500))) - 40.0); (t197114 + (j_83535 * 15.0)); })), get(i_83525, NM(522), SITE(124501)), made(SHAPE(2037), {Value((truthy(double(i32(j_83535) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83524, NM(507), SITE(124502))})}; invoke(t197112, NM(1161), SITE(124503), t197113, uint32_t(4)); }); });
} }
return undefined;
}
// function 100166
Value w13818(const Call& c) { (void)c;   const Value K2_83942 = c.fn->held_()[0]; const Value i_83943 = c.fn->held_()[1]; const Value T6_83944 = c.fn->held_()[2]; const Value w_83945 = c.fn->held_()[3]; const double n3_83948 = num(c.fn->held_()[4]);  Value __83954 = c[0]; Value e_83955 = c[1]; 
return Value(({ Value t198540 = ({ const Value t198536 = K2_83942; ({ const Value t198537[] = {({ const Value t198538 = get(K2_83942, NM(104), SITE(125459)); ({ const Value t198539[] = {Value(f13817(e_83955, i_83943, w_83945, n3_83948)), get(i_83943, NM(522), SITE(125460))}; invoke(t198538, NM(81), SITE(125461), t198539, uint32_t(2)); }); }), get(i_83943, NM(522), SITE(125462))}; invoke(t198536, NM(524), SITE(125463), t198537, uint32_t(2)); }); }); (num(t198540) - num(get(T6_83944, NM(8), SITE(125464)))); }));
}
// function 100214
Value w13837(const Call& c) { (void)c;   const Value X_84004 = c.fn->held_()[0]; const Value z_84005 = c.fn->held_()[1]; const Value n3_84003 = c.fn->held_()[2]; const Value o_84006 = c.fn->held_()[3];  Value K3_84007 = c[0]; 
return f13832(K3_84007, X_84004, z_84005, Value(function(w13838, "", 0, {K3_84007, n3_84003, X_84004, z_84005, o_84006}, 2)));
}
// banyan 101241
Value w13975(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199940[] = {Value(5.0), ({ const Value t199941[] = {G.banyan_3218}; call(G.mid3_3226, undefined, t199941, uint32_t(1)); })}; call(G.set7_3203, undefined, t199940, uint32_t(2)); });
}
// fern 101241
Value w13976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199942[] = {Value(5.0), ({ const Value t199943[] = {G.fern_3219}; call(G.mid3_3226, undefined, t199943, uint32_t(1)); })}; call(G.set7_3203, undefined, t199942, uint32_t(2)); });
}
// netmenders 103167
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85575 = c[0]; Value q2_85576 = c[1]; Value T6_85577 = c[2]; 
Value P15_85578 = ({ const Value t202819[] = {K2_85575, get(T6_85577, NM(7), SITE(128139)), get(T6_85577, NM(8), SITE(128140)), get(T6_85577, NM(302), SITE(128141)), get(T6_85577, NM(190), SITE(128142))}; call(G.pen5_3196, undefined, t202819, uint32_t(5)); });
(void)({ const Value t202820 = P15_85578; ({ const Value t202821[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202822 = T6_85577; ({ const Value t202823[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202822, NM(204), SITE(128143), t202823, uint32_t(1)); }); })}; invoke(t202820, NM(722), SITE(128144), t202821, uint32_t(2)); }); });
if (less(get(T6_85577, NM(302), SITE(128145)), Value(3.0), 1)) {
{
Value l_85579 = Value(array());
{ double e_85583 = 1.0;
for (; (e_85583 < 14.0); (e_85583 = (e_85583 + 1.0))) {
{
double a2_85584 = ((-1.6) + (e_85583 * 0.243)); Value b_85585 = ({ const Value t202825[] = {Value((a2_85584 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202825, uint32_t(3)); }); Value d_85586 = ({ const Value t202826[] = {Value((a2_85584 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202826, uint32_t(3)); });
(void)({ const Value t202827 = l_85579; ({ const Value t202828[] = {listed({listed({Value(a2_85584), Value(0.1)}), listed({Value((num(add(Value(a2_85584), b_85585)) / 2.0)), Value(Jmin(f14096((num(add(Value(a2_85584), b_85585)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85584), Value(0.1)}), listed({Value((num(add(Value(a2_85584), d_85586)) / 2.0)), Value(Jmin(f14096((num(add(Value(a2_85584), d_85586)) / 2.0)), 0.55))})})}; invoke(t202827, NM(2), SITE(128146), t202828, uint32_t(2)); }); });
}
} }
(void)({ const Value t202829 = P15_85578; ({ const Value t202830[] = {l_85579, ({ const Value t202831 = K2_85575; ({ const Value t202832[] = {G.BLACK12_3188, Value(0.22)}; invoke(t202831, NM(479), SITE(128147), t202832, uint32_t(2)); }); }), Value(0.6)}; invoke(t202829, NM(210), SITE(128148), t202830, uint32_t(3)); }); });
}
}
for (Walk t202833(listed({Value((-2.2)), Value(2.3)})); t202833.next();) { Value a2_85587 = t202833.now();
(void)({ const Value t202834[] = {K2_85575, add(get(q2_85576, NM(103), SITE(128149)), a2_85587), get(q2_85576, NM(522), SITE(128150)), ({ Value t202835 = get(q2_85576, NM(532), SITE(128151)); add(t202835, Value((less(a2_85587, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(124), {TX(1323), Value((less(a2_85587, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3249, undefined, t202834, uint32_t(5)); });
}
return undefined;
}
// monkeybridge 104953
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86293 = c[0]; Value i_86294 = c[1]; Value T6_86295 = c[2]; 
const Value t204975 = T6_86295; needObject(t204975); Value r4_86296 = get(t204975, NM(61), SITE(129397)); Value y_86297 = add(({ const Value t204976 = K2_86293; ({ const Value t204977[] = {Value(3.0), get(i_86294, NM(522), SITE(129398))}; invoke(t204976, NM(524), SITE(129399), t204977, uint32_t(2)); }); }), Value(1.0)); Value P15_86298 = ({ const Value t204978[] = {K2_86293, get(T6_86295, NM(481), SITE(129400)), y_86297, get(T6_86295, NM(302), SITE(129401)), get(T6_86295, NM(49), SITE(129402))}; call(G.pen5_3196, undefined, t204978, uint32_t(5)); }); const Value t204979 = K2_86293; needObject(t204979); Value c2_86299 = get(t204979, NM(186), SITE(129403));
(void)({ const double t204980 = 0.9; set(c2_86299, NM(290), Value(t204980), SITE(129404)); t204980; });

for (Walk t204981(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t204981.next();) { Value a2_86310 = t204981.now();
(void)f14197(add(a2_86310, Value((2.0 * num(({ const Value t204982[] = {Value(double(i32(std::fabs(num(a2_86310))) | i32(0.0)))}; call(r4_86296, undefined, t204982, uint32_t(1)); }))))), i_86294, P15_86298, T6_86295);
}
for (Walk t204983(listed({Value((-12.4)), Value(12.2)})); t204983.next();) { Value a2_86311 = t204983.now();
(void)f14197(a2_86311, i_86294, P15_86298, T6_86295);
}
Value wood5_86301 = ({ const Value t204984 = T6_86295; ({ const Value t204985[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t204984, NM(484), SITE(129405), t204985, uint32_t(1)); }); }); Value l_86302 = Value(array());
{ double e_86312 = 0.0;
for (; (e_86312 <= 10.0); (e_86312 = (e_86312 + 1.0))) {
(void)({ const Value t204987 = l_86302; ({ const Value t204988[] = {listed({Value(((-11.0) + (e_86312 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_86312 / 10.0) * M_PI)))))})}; invoke(t204987, NM(2), SITE(129406), t204988, uint32_t(1)); }); });
} }
(void)({ const Value t204989 = P15_86298; ({ const Value t204990[] = {listed({l_86302}), wood5_86301, Value(Jmax(1.3, (0.22 * num(get(T6_86295, NM(302), SITE(129407))))))}; invoke(t204989, NM(210), SITE(129408), t204990, uint32_t(3)); }); });
(void)({ const Value t204991 = P15_86298; ({ const Value t204992[] = {({ Arr* t204993 = array(2); t204993->push(({ const Value t204994 = l_86302; ({ const Value t204995[] = {Value(function(w14199, "", 1, {}, 2))}; invoke(t204994, NM(16), SITE(129409), t204995, uint32_t(1)); }); })); spread(t204993, ({ const Value t204996 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t204997[] = {Value(function(w14200, "", 1, {l_86302}, 2))}; invoke(t204996, NM(206), SITE(129410), t204997, uint32_t(1)); }); })); Value{t204993}; }), wood5_86301, Value(Jmax(1.0, (0.1 * num(get(T6_86295, NM(302), SITE(129411))))))}; invoke(t204991, NM(210), SITE(129412), t204992, uint32_t(3)); }); });
if ((less(get(get(K2_86293, NM(207), SITE(129413)), NM(65), SITE(129414)), Value(0.75), 0) && less(get(T6_86295, NM(302), SITE(129415)), Value(1.6), 1))) {
{
double u_86316 = (0.5 + (0.42 * std::sin((num(get(K2_86293, NM(507), SITE(129416))) * 0.12)))); double a2_86317 = ((-11.0) + (22.0 * u_86316)); double b_86318 = (1.4 + (2.0 * std::sin((u_86316 * M_PI)))); Value Q6_86319 = ({ const Value t204998[] = {K2_86293, ({ const Value t204999 = P15_86298; ({ const Value t205000[] = {Value(a2_86317)}; invoke(t204999, NM(481), SITE(129417), t205000, uint32_t(1)); }); }), ({ const Value t205001 = P15_86298; ({ const Value t205002[] = {Value(b_86318)}; invoke(t205001, NM(485), SITE(129418), t205002, uint32_t(1)); }); }), get(T6_86295, NM(302), SITE(129419)), get(T6_86295, NM(49), SITE(129420)), Value(((std::cos((num(get(K2_86293, NM(507), SITE(129421))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t204998, uint32_t(6)); }); double s2_86320 = (std::sin((num(get(K2_86293, NM(507), SITE(129422))) * 3.0)) * 0.2);
(void)({ const Value t205003 = Q6_86319; ({ const Value t205004[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_86320), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_86320)), Value(0.0)})})}), ({ const Value t205005 = T6_86295; ({ const Value t205006[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t205005, NM(484), SITE(129423), t205006, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86295, NM(302), SITE(129424))))))}; invoke(t205003, NM(210), SITE(129425), t205004, uint32_t(3)); }); });
(void)({ const Value t205007 = Q6_86319; ({ const Value t205008[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t205009 = T6_86295; ({ const Value t205010[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t205009, NM(484), SITE(129426), t205010, uint32_t(1)); }); })}; invoke(t205007, NM(487), SITE(129427), t205008, uint32_t(2)); }); });
(void)({ const Value t205011[] = {K2_86293, ({ const Value t205012 = Q6_86319; ({ const Value t205013[] = {Value(0.0)}; invoke(t205012, NM(481), SITE(129428), t205013, uint32_t(1)); }); }), ({ const Value t205014 = Q6_86319; ({ const Value t205015[] = {Value(0.0)}; invoke(t205014, NM(485), SITE(129429), t205015, uint32_t(1)); }); }), get(T6_86295, NM(302), SITE(129430)), Value(1.66), Value(0.27), get(i_86294, NM(522), SITE(129431))}; call(G.cone4_3245, undefined, t205011, uint32_t(7)); });
}
}
(void)({ const Value t205016[] = {K2_86293, P15_86298, Value((2.0 + (3.0 * std::sin((num(get(K2_86293, NM(507), SITE(129432))) * 0.06))))), Value(5.0), ({ const Value t205017 = T6_86295; ({ const Value t205018[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t205017, NM(484), SITE(129433), t205018, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t205016, uint32_t(5)); });
if (less(get(get(K2_86293, NM(207), SITE(129434)), NM(65), SITE(129435)), Value(0.01), 1)) {
(void)({ const Value t205019[] = {K2_86293, P15_86298, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3241, Value(0.8), Value(2.4)}; call(G.lampRow_3256, undefined, t205019, uint32_t(6)); });
}
return undefined;
}
// oxcart 105141
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86429 = c[0]; Value q2_86430 = c[1]; Value T6_86431 = c[2]; 
double dir_86432 = (less(({ const Value t205336 = T6_86431; ({ const Value t205337[] = {Value(1.0)}; invoke(t205336, NM(61), SITE(129639), t205337, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86433 = (Jmod((Jmod(({ double t205340 = (num(get(K2_86429, NM(507), SITE(129640))) * 1.0); (t205340 + (num(({ const Value t205338 = T6_86431; ({ const Value t205339[] = {Value(2.0)}; invoke(t205338, NM(61), SITE(129641), t205339, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86434 = add(get(q2_86430, NM(103), SITE(129642)), Value((dir_86432 * u_86433))); const Value t205342 = listOf(({ const Value t205341[] = {K2_86429, X_86434, get(q2_86430, NM(522), SITE(129643))}; call(G.foot4_3247, undefined, t205341, uint32_t(3)); })); Value x_86435 = element(t205342, 0.0); Value y_86436 = element(t205342, 1.0); Value m3_86437 = element(t205342, 2.0); Value P15_86438 = ({ const Value t205343[] = {K2_86429, x_86435, y_86436, m3_86437, get(T6_86431, NM(190), SITE(129644)), Value(dir_86432)}; call(G.pen5_3196, undefined, t205343, uint32_t(6)); }); Value f3_86439 = get(T6_86431, NM(204), SITE(129645)); Value a2_86440 = get(get(K2_86429, NM(186), SITE(129646)), NM(30), SITE(129647)); bool hay_86441 = less(({ const Value t205344 = T6_86431; ({ const Value t205345[] = {Value(3.0)}; invoke(t205344, NM(61), SITE(129648), t205345, uint32_t(1)); }); }), Value(0.55), 0); const Value t205346 = K2_86429; needObject(t205346); Value c2_86442 = get(t205346, NM(186), SITE(129649));
(void)({ const double t205348 = (num(a2_86440) * num(({ const Value t205347[] = {Value(std::fabs(u_86433)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205347, uint32_t(3)); }))); set(c2_86442, NM(30), Value(t205348), SITE(129650)); t205348; });
for (Walk t205349(listed({Value(1.0), Value(0.0)})); t205349.next();) { Value e_86444 = t205349.now();
(void)({ const Value t205350 = K2_86429; ({ const Value t205351[] = {TX(13183), add(X_86434, Value((dir_86432 * (2.7 + (num(e_86444) * 0.25))))), ({ Value t205352 = get(q2_86430, NM(522), SITE(129651)); add(t205352, Value((num(e_86444) * 0.9))); }), made(SHAPE(2087), {Value(dir_86432), add(Value((u_86433 * 1.5)), e_86444), (truthy(e_86444) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86429, NM(507), SITE(129652))) * 1.2)), e_86444), TX(13185)})}; invoke(t205350, NM(1161), SITE(129653), t205351, uint32_t(4)); }); });
}
(void)({ const Value t205353 = P15_86438; ({ const Value t205354[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t205355[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86439, undefined, t205355, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86437))))}; invoke(t205353, NM(210), SITE(129654), t205354, uint32_t(3)); }); });
(void)({ const Value t205356 = P15_86438; ({ const Value t205357[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t205358[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86439, undefined, t205358, uint32_t(1)); })}; invoke(t205356, NM(488), SITE(129655), t205357, uint32_t(5)); }); });
if (hay_86441) {
(void)({ const Value t205359 = P15_86438; ({ const Value t205360[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t205361[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86439, undefined, t205361, uint32_t(1)); })}; invoke(t205359, NM(722), SITE(129656), t205360, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205362 = P15_86438; ({ const Value t205363[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t205364[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86439, undefined, t205364, uint32_t(1)); }), Value(1.2)}; invoke(t205362, NM(210), SITE(129657), t205363, uint32_t(3)); }); });
{ double e_86445 = 0.0;
for (; (e_86445 < 2.0); (e_86445 = (e_86445 + 1.0))) {
{
(void)({ const Value t205366 = P15_86438; ({ const Value t205367[] = {listed({listed({Value(((-1.6) + (e_86445 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86445 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86445 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86445 * 0.8))), Value(1.0)})}), ({ const Value t205368[] = {({ Value t205369 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t205369, e_86445); })}; call(f3_86439, undefined, t205368, uint32_t(1)); })}; invoke(t205366, NM(487), SITE(129658), t205367, uint32_t(2)); }); });
(void)({ const Value t205370 = P15_86438; ({ const Value t205371[] = {Value(((-1.37) + (e_86445 * 0.8))), Value(1.9), Value(0.13), ({ const Value t205372[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86439, undefined, t205372, uint32_t(1)); })}; invoke(t205370, NM(349), SITE(129659), t205371, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t205373 = P15_86438; ({ const Value t205374[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t205375[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86439, undefined, t205375, uint32_t(1)); })}; invoke(t205373, NM(487), SITE(129660), t205374, uint32_t(2)); }); });
(void)({ const Value t205376 = P15_86438; ({ const Value t205377[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t205378[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86439, undefined, t205378, uint32_t(1)); })}; invoke(t205376, NM(349), SITE(129661), t205377, uint32_t(4)); }); });
(void)({ const Value t205379[] = {K2_86429, ({ const Value t205380 = P15_86438; ({ const Value t205381[] = {Value(1.1)}; invoke(t205380, NM(481), SITE(129662), t205381, uint32_t(1)); }); }), y_86436, m3_86437, Value(1.94), Value(0.25)}; call(G.cone4_3245, undefined, t205379, uint32_t(6)); });
double R6_86443 = 0.74;
(void)({ const Value t205382 = P15_86438; ({ const Value t205383[] = {Value((-0.5)), Value(R6_86443), Value(R6_86443), null, Value(true)}; invoke(t205382, NM(349), SITE(129663), t205383, uint32_t(5)); }); });
(void)({ const Value t205384 = P15_86438; ({ const Value t205385[] = {Value((-0.5)), Value(R6_86443), Value((R6_86443 - 0.1)), null, Value(true)}; invoke(t205384, NM(349), SITE(129664), t205385, uint32_t(5)); }); });
(void)({ const Value t205386 = P15_86438; ({ const Value t205387[] = {Value((-0.5)), Value(R6_86443), Value(0.13), ({ const Value t205388[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86439, undefined, t205388, uint32_t(1)); })}; invoke(t205386, NM(349), SITE(129665), t205387, uint32_t(4)); }); });
(void)({ const Value t205389 = P15_86438; ({ const Value t205390[] = {({ const Value t205391 = global(NM(122), SITE(129666)); ({ const Value t205392[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14211, "", 2, {Value(u_86433), Value(R6_86443)}, 2))}; invoke(t205391, NM(123), SITE(129667), t205392, uint32_t(2)); }); }), ({ const Value t205393[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86439, undefined, t205393, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86437))))}; invoke(t205389, NM(210), SITE(129668), t205390, uint32_t(3)); }); });
(void)({ const Value t205394 = a2_86440; set(c2_86442, NM(30), t205394, SITE(129669)); t205394; });
return undefined;
}
// dhows 106348
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87055 = c[0]; Value i_87056 = c[1]; Value T6_87057 = c[2]; 
const Value t207063 = K2_87055; needObject(t207063); Value c2_87058 = get(t207063, NM(186), SITE(130633));
{ double j_87059 = 0.0;
for (; (j_87059 < 2.0); (j_87059 = (j_87059 + 1.0))) {
{
double v_87060 = (2.6 - (j_87059 * 0.6)); const Value t207070 = listOf(({ const Value t207065[] = {K2_87055, ({ Value t207069 = ({ Value t207068 = get(K2_87055, NM(507), SITE(130634)); add(t207068, Value((130.0 * num(({ const Value t207066 = T6_87057; ({ const Value t207067[] = {Value(91.0)}; invoke(t207066, NM(61), SITE(130635), t207067, uint32_t(1)); }); }))))); }); add(t207069, Value((j_87059 * 60.0))); }), Value(v_87060), Value(160.0), Value(14.0), Value(((j_87059 * 24.0) - 12.0))}; call(G.sail_2995, undefined, t207065, uint32_t(6)); })); Value u_87061 = element(t207070, 0.0); Value off3_87062 = element(t207070, 1.0); Value h4_87063 = element(t207070, 2.0); Value z_87064 = add(Value(({ Value t207074 = get(i_87056, NM(522), SITE(130636)); (num(t207074) * (truthy(({ Value t207072; t207072 = ({ const Value t207073 = get(K2_87055, NM(268), SITE(130637)); if (t207073.none()) goto L207071; get(t207073, NM(1463), SITE(130638)); }); L207071: t207072; })) ? 1.0 : (1.0 + (0.3 * j_87059)))); })), off3_87062); Value dir_87065 = ({ const Value t207075[] = {h4_87063, Value(0.3)}; call(G.broad_2996, undefined, t207075, uint32_t(2)); }); double m3_87066 = ({ Value t207076 = get(K2_87055, NM(116), SITE(130639)); (num(t207076) / num(add(z_87064, get(K2_87055, NM(517), SITE(130640))))); }); Value x_87067 = ({ const Value t207077 = K2_87055; ({ const Value t207078[] = {add(get(i_87056, NM(103), SITE(130641)), u_87061), z_87064}; invoke(t207077, NM(523), SITE(130642), t207078, uint32_t(2)); }); }); Value y_87068 = ({ const Value t207079 = K2_87055; ({ const Value t207080[] = {Value(0.0), z_87064}; invoke(t207079, NM(524), SITE(130643), t207080, uint32_t(2)); }); }); Value P15_87069 = ({ const Value t207081[] = {K2_87055, x_87067, y_87068, Value(m3_87066), get(T6_87057, NM(49), SITE(130644)), dir_87065}; call(G.pen5_3196, undefined, t207081, uint32_t(6)); }); Value g_87070 = get(c2_87058, NM(30), SITE(130645));
if ((less(x_87067, Value((num(get(get(K2_87055, NM(488), SITE(130646)), NM(7), SITE(130647))) - (20.0 * m3_87066))), 0) || less(x_87067, add(get(K2_87055, NM(526), SITE(130648)), Value((20.0 * m3_87066))), 1))) {
continue;
}
(void)({ const double t207082 = 0.9; set(c2_87058, NM(290), Value(t207082), SITE(130649)); t207082; });
(void)({ const Value t207083[] = {K2_87055, x_87067, y_87068, Value((16.0 * m3_87066)), Value((2.0 * m3_87066)), Value(0.24)}; call(G.mirrorOf_3253, undefined, t207083, uint32_t(6)); });
(void)({ const Value t207084 = P15_87069; ({ const Value t207085[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t207086 = T6_87057; ({ const Value t207087[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t207086, NM(484), SITE(130650), t207087, uint32_t(1)); }); })}; invoke(t207084, NM(722), SITE(130651), t207085, uint32_t(2)); }); });
(void)({ const Value t207088 = P15_87069; ({ const Value t207089[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t207090 = T6_87057; ({ const Value t207091[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t207090, NM(484), SITE(130652), t207091, uint32_t(1)); }); }), Value(1.0)}; invoke(t207088, NM(210), SITE(130653), t207089, uint32_t(3)); }); });
(void)({ const Value t207092 = P15_87069; ({ const Value t207093[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t207094 = T6_87057; ({ const Value t207095[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t207094, NM(484), SITE(130654), t207095, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_87066)))}; invoke(t207092, NM(210), SITE(130655), t207093, uint32_t(3)); }); });
(void)({ const Value t207096 = P15_87069; ({ const Value t207097[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t207098 = T6_87057; ({ const Value t207099[] = {(truthy(j_87059) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t207098, NM(484), SITE(130656), t207099, uint32_t(1)); }); })}; invoke(t207096, NM(722), SITE(130657), t207097, uint32_t(2)); }); });
{ double e_87071 = 0.0;
for (; (e_87071 < 3.0); (e_87071 = (e_87071 + 1.0))) {
(void)({ const Value t207101 = P15_87069; ({ const Value t207102[] = {Value(((-4.0) + (e_87071 * 2.6))), Value(2.3), Value(0.28), ({ const Value t207103 = T6_87057; ({ const Value t207104[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t207103, NM(484), SITE(130658), t207104, uint32_t(1)); }); }), Value(false)}; invoke(t207101, NM(349), SITE(130659), t207102, uint32_t(5)); }); });
} }
if (less(get(get(K2_87055, NM(207), SITE(130660)), NM(65), SITE(130661)), Value(0.01), 1)) {
(void)({ const Value t207105[] = {K2_87055, P15_87069, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3311, Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t207105, uint32_t(6)); });
}
(void)({ const Value t207106 = g_87070; set(c2_87058, NM(30), t207106, SITE(130662)); t207106; });
}
} }
return undefined;
}
// backhouse 106835
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87414 = c[0]; Value P15_87415 = c[1]; Value mat5_87416 = c[2]; Value look7_87417 = c[3]; Value i_87418 = c[4]; Value r4_87419 = c[5]; 
if (equal(look7_87417, TX(2180))) {
{
(void)({ Value t208136 = ({ const Value t208127[] = {K2_87414, ({ const Value t208128 = P15_87415; ({ const Value t208129[] = {Value(4.0)}; invoke(t208128, NM(481), SITE(131339), t208129, uint32_t(1)); }); }), ({ const Value t208130 = P15_87415; ({ const Value t208131[] = {Value(0.0)}; invoke(t208130, NM(485), SITE(131340), t208131, uint32_t(1)); }); }), get(P15_87415, NM(302), SITE(131341)), get(P15_87415, NM(190), SITE(131342))}; call(G.pen5_3196, undefined, t208127, uint32_t(5)); }); double t208137 = (6.0 + (4.0 * num(({ const Value t208132[] = {Value(5.0)}; call(r4_87419, undefined, t208132, uint32_t(1)); })))); double t208138 = (3.0 + (2.4 * num(({ const Value t208133[] = {Value(6.0)}; call(r4_87419, undefined, t208133, uint32_t(1)); })))); Value t208139 = ({ Value t208135 = G.MUD_3329; element(t208135, double(i32((num(({ const Value t208134[] = {Value(20.0)}; call(r4_87419, undefined, t208134, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3248(K2_87414, t208136, mat5_87416, r4_87419, Value(t208137), Value(t208138), t208139, less(get(P15_87415, NM(302), SITE(131343)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t208140[] = {K2_87414, P15_87415, mat5_87416, i_87418, made(SHAPE(2112), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t208141[] = {Value(5.0)}; call(r4_87419, undefined, t208141, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t208142[] = {Value(6.0)}; call(r4_87419, undefined, t208142, uint32_t(1)); }))))), get(get(K2_87414, NM(207), SITE(131344)), NM(65), SITE(131345)), Value(false)})}; call(G.tinhouse_7691, undefined, t208140, uint32_t(5)); });
return undefined;
}
// dry 107208
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value d_87550 = c[0]; 
return Value(((0.3 * num(({ const Value t208274[] = {d_87550}; call(G.green3_3346, undefined, t208274, uint32_t(1)); }))) - 0.12));
}
// fruit 108210
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87618 = c[0]; 
const Value t208393 = S44_87618; needObject(t208393); Value P15_87619 = get(t208393, NM(887), SITE(131439)); Value mat5_87620 = get(t208393, NM(484), SITE(131440)); Value r4_87621 = get(t208393, NM(61), SITE(131441));
if (less(({ const Value t208394[] = {Value(1.0)}; call(r4_87621, undefined, t208394, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t208395[] = {S44_87618, Value(0.0), ({ const Value t208396 = S44_87618; ({ const Value t208397[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t208396, NM(1137), SITE(131442), t208397, uint32_t(2)); }); }), made(SHAPE(2070), {(less(({ const Value t208398[] = {Value(3.0)}; call(r4_87621, undefined, t208398, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3157 : ({ 0.0; undefined; }))})}; call(G.sunshade_7712, undefined, t208395, uint32_t(4)); });
} else {
(void)({ const Value t208399[] = {S44_87618, Value(0.0), Value(3.8), Value(2.1), ({ const Value t208400 = S44_87618; ({ const Value t208401[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t208400, NM(1137), SITE(131443), t208401, uint32_t(2)); }); })}; call(G.tarp_7711, undefined, t208399, uint32_t(5)); });
}
(void)({ const Value t208402[] = {S44_87618, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3165, undefined, t208402, uint32_t(4)); });
(void)({ const Value t208403 = S44_87618; ({ const Value t208404[] = {Value(function(w14434, "", 0, {S44_87618, r4_87621}, 2))}; invoke(t208403, NM(233), SITE(131444), t208404, uint32_t(1)); }); });
(void)({ const Value t208405[] = {S44_87618, Value(0.4)}; call(G.seller2_3380, undefined, t208405, uint32_t(2)); });
(void)({ const Value t208406[] = {S44_87618, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3381, undefined, t208406, uint32_t(2)); });
(void)({ const Value t208407 = S44_87618; ({ const Value t208408[] = {Value(0.0), Value(1.95)}; invoke(t208407, NM(1672), SITE(131445), t208408, uint32_t(2)); }); });
return undefined;
}
// function 108286
Value w14443(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87645 = c.fn->held_()[0]; const Value S44_87644 = c.fn->held_()[1]; const Value mat5_87646 = c.fn->held_()[2];   
(void)({ const Value t208520 = P15_87645; ({ const Value t208521[] = {({ const Value t208522 = global(NM(122), SITE(131508)); ({ const Value t208523[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14444, "", 2, {S44_87644}, 2))}; invoke(t208522, NM(123), SITE(131509), t208523, uint32_t(2)); }); }), ({ const Value t208524[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87646, undefined, t208524, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87644, NM(302), SITE(131510))))))}; invoke(t208520, NM(210), SITE(131511), t208521, uint32_t(3)); }); });
(void)({ const Value t208525 = P15_87645; ({ const Value t208526[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t208527[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87646, undefined, t208527, uint32_t(1)); })}; invoke(t208525, NM(488), SITE(131512), t208526, uint32_t(5)); }); });
(void)({ const Value t208528 = S44_87644; ({ const Value t208529[] = {Value((-1.3)), made(SHAPE(2072), {Value(0.1), TX(1079), Value(1.0)})}; invoke(t208528, NM(579), SITE(131513), t208529, uint32_t(2)); }); });
(void)({ const Value t208530[] = {S44_87644, Value(2.6), Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(1077)})}; call(G.sit_3379, undefined, t208530, uint32_t(4)); });
return undefined;
}
// tapthe 108595
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87815 = c[0]; Value i_87816 = c[1]; Value T6_87817 = c[2]; 
Value P15_87818 = ({ const Value t209002[] = {K2_87815, T6_87817, i_87816}; call(G.P03_3398, undefined, t209002, uint32_t(3)); }); Value mat5_87819 = ({ const Value t209003[] = {K2_87815}; call(G.near6_3193, undefined, t209003, uint32_t(1)); }); const Value t209004 = K2_87815; needObject(t209004); Value L5_87820 = get(t209004, NM(207), SITE(131794)); Value sd_87821 = get(i_87816, NM(516), SITE(131795)); Value wall6_87822 = ({ const Value t209005[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87819, undefined, t209005, uint32_t(1)); }); double W9_87823 = 46.0; double F6_87824 = 3.2;
(void)({ const Value t209006 = P15_87818; ({ const Value t209007[] = {Value(((-W9_87823) / 2.0)), Value(0.0), Value(W9_87823), Value(((F6_87824 * 5.0) + 1.0)), wall6_87822}; invoke(t209006, NM(488), SITE(131796), t209007, uint32_t(5)); }); });
(void)({ const Value t209008 = P15_87818; ({ const Value t209009[] = {Value((((-W9_87823) / 2.0) - 0.3)), Value(((F6_87824 * 5.0) + 0.8)), Value((W9_87823 + 0.6)), Value(0.5), ({ const Value t209010[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87819, undefined, t209010, uint32_t(1)); })}; invoke(t209008, NM(488), SITE(131797), t209009, uint32_t(5)); }); });
for (Walk t209011(listed({Value((-8.0)), Value(8.0)})); t209011.next();) { Value a2_87825 = t209011.now();
{
(void)({ const Value t209012 = P15_87818; ({ const Value t209013[] = {Value((num(a2_87825) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87824 * 5.0) + 3.0)), ({ const Value t209014[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87819, undefined, t209014, uint32_t(1)); })}; invoke(t209012, NM(488), SITE(131798), t209013, uint32_t(5)); }); });
{ double f3_87826 = 0.0;
for (; (f3_87826 < 4.0); (f3_87826 = (f3_87826 + 1.0))) {
(void)({ const Value t209016 = P15_87818; ({ const Value t209017[] = {Value((num(a2_87825) - 0.8)), Value((3.4 + (f3_87826 * F6_87824))), Value(1.6), Value(1.5), ({ const Value t209018 = K2_87815; ({ const Value t209019[] = {({ const Value t209020 = K2_87815; ({ const Value t209021[] = {({ const Value t209022 = L5_87820; ({ const Value t209023[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t209022, NM(193), SITE(131799), t209023, uint32_t(1)); }); }), G.WARM14_3156, Value((0.5 * num(get(L5_87820, NM(65), SITE(131800)))))}; invoke(t209020, NM(480), SITE(131801), t209021, uint32_t(3)); }); })}; invoke(t209018, NM(479), SITE(131802), t209019, uint32_t(1)); }); })}; invoke(t209016, NM(488), SITE(131803), t209017, uint32_t(5)); }); });
} }
(void)({ const Value t209024 = P15_87818; ({ const Value t209025[] = {Value((num(a2_87825) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t209026 = K2_87815; ({ const Value t209027[] = {G.BLACK11_3158, Value(0.5)}; invoke(t209026, NM(479), SITE(131804), t209027, uint32_t(2)); }); })}; invoke(t209024, NM(488), SITE(131805), t209025, uint32_t(5)); }); });
}
}
{ Box* f3_87827 = box(Value(1.0));
for (bool t209028 = false;; t209028 = true) { if (t209028) { f3_87827 = box(f3_87827->v); (f3_87827->v = Value((num(f3_87827->v) + 1.0)));
 } if (!less(f3_87827->v, Value(5.0), 0)) break;
{ Box* e_87828 = box(Value(0.0));
for (bool t209029 = false;; t209029 = true) { if (t209029) { e_87828 = box(e_87828->v); (e_87828->v = Value((num(e_87828->v) + 1.0)));
 } if (!less(e_87828->v, Value(11.0), 0)) break;
{
double x_87829 = ((((-W9_87823) / 2.0) + 0.6) + (num(e_87828->v) * 4.12)); double y_87831 = (num(f3_87827->v) * F6_87824);
if ((std::fabs((std::fabs((x_87829 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t209030 = P15_87818; ({ const Value t209031[] = {Value(x_87829), Value((y_87831 + 0.4)), Value(3.4), Value(2.2), ({ const Value t209032[] = {K2_87815, f14489(1.0, sd_87821, f3_87827, e_87828)}; call(G.pane7_3195, undefined, t209032, uint32_t(2)); })}; invoke(t209030, NM(488), SITE(131806), t209031, uint32_t(5)); }); });
if (less(f14489(2.0, sd_87821, f3_87827, e_87828), Value(0.62), 0)) {
{
double o_87833 = (0.25 + (0.5 * num(f14489(3.0, sd_87821, f3_87827, e_87828))));
(void)({ const Value t209033 = P15_87818; ({ const Value t209034[] = {Value((x_87829 - 0.2)), Value((y_87831 - 0.15)), Value(3.8), Value(0.22), ({ const Value t209035[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87819, undefined, t209035, uint32_t(1)); })}; invoke(t209033, NM(488), SITE(131807), t209034, uint32_t(5)); }); });
(void)({ const Value t209036 = P15_87818; ({ const Value t209037[] = {({ Arr* t209038 = array(3); t209038->push(listed({listed({Value((x_87829 - 0.2)), Value(y_87831)}), listed({Value((x_87829 - 0.2)), Value((y_87831 + 2.2))}), listed({Value((x_87829 + 3.6)), Value((y_87831 + 2.2))}), listed({Value((x_87829 + 3.6)), Value(y_87831)})})); spread(t209038, ({ const Value t209039 = global(NM(122), SITE(131808)); ({ const Value t209040[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14490, "", 2, {Value(x_87829), Value(y_87831)}, 2))}; invoke(t209039, NM(123), SITE(131809), t209040, uint32_t(2)); }); })); t209038->push(listed({listed({Value((x_87829 - 0.2)), Value((y_87831 + 1.1))}), listed({Value((x_87829 + 3.6)), Value((y_87831 + 1.1))})})); Value{t209038}; }), ({ const Value t209041[] = {({ Value t209042 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t209042, double(i32((num(f14489(4.0, sd_87821, f3_87827, e_87828)) * 3.0)) | i32(0.0))); })}; call(mat5_87819, undefined, t209041, uint32_t(1)); }), Value(0.9)}; invoke(t209036, NM(210), SITE(131810), t209037, uint32_t(3)); }); });
(void)({ const Value t209043 = P15_87818; ({ const Value t209044[] = {listed({listed({Value((x_87829 - 0.5)), Value((y_87831 + 2.5))}), listed({Value((x_87829 - 0.3)), Value((y_87831 + 2.75))}), listed({Value((x_87829 + 3.7)), Value((y_87831 + 2.75))}), listed({Value((x_87829 + 3.9)), Value((y_87831 + 2.5))})}), ({ const Value t209045[] = {({ Value t209046 = G.TIN3_3242; element(t209046, double(i32((num(f14489(5.0, sd_87821, f3_87827, e_87828)) * 5.0)) | i32(0.0))); })}; call(mat5_87819, undefined, t209045, uint32_t(1)); })}; invoke(t209043, NM(487), SITE(131811), t209044, uint32_t(2)); }); });
(void)({ o_87833; undefined; });
}
}
if (less(f14489(6.0, sd_87821, f3_87827, e_87828), Value(0.5), 0)) {
(void)({ const Value t209047 = P15_87818; ({ const Value t209048[] = {({ const Value t209049[] = {({ Value t209050 = e_87828->v; add(t209050, Value((num(f3_87827->v) * 9.0))); }), Value(((x_87829 + 0.6) + (2.0 * num(f14489(7.0, sd_87821, f3_87827, e_87828))))), Value((y_87831 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t209049, uint32_t(7)); }), ({ const Value t209051[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87819, undefined, t209051, uint32_t(1)); })}; invoke(t209047, NM(487), SITE(131812), t209048, uint32_t(2)); }); });
}
if (less(f14489(8.0, sd_87821, f3_87827, e_87828), Value(0.4), 0)) {
(void)({ Value t209053 = made(SHAPE(537), {K2_87815, P15_87818, mat5_87819, Value(double(i32(num(({ Value t209052 = add(sd_87821, Value((num(e_87828->v) * 5.0))); add(t209052, f3_87827->v); }))) & i32(4095.0)))}); f3070(t209053, (x_87829 + 1.7), (y_87831 + 1.9), 2.4, 4.0, G.CLOTHS_3160, 0.7); });
}
}
} }
} }
{ Box* e_87836 = box(Value(0.0));
for (bool t209054 = false;; t209054 = true) { if (t209054) { e_87836 = box(e_87836->v); (e_87836->v = Value((num(e_87836->v) + 1.0)));
 } if (!less(e_87836->v, Value(11.0), 0)) break;
{
double x_87837 = ((((-W9_87823) / 2.0) + 0.5) + (num(e_87836->v) * 4.12));
if ((std::fabs((std::fabs((x_87837 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t209055 = P15_87818; ({ const Value t209056[] = {Value(x_87837), Value(0.1), Value(3.6), Value(2.5), ({ const Value t209057 = K2_87815; ({ const Value t209058[] = {({ const Value t209059 = K2_87815; ({ const Value t209060[] = {({ const Value t209061 = L5_87820; ({ const Value t209062[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t209061, NM(193), SITE(131813), t209062, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87820, NM(65), SITE(131814)))))}; invoke(t209059, NM(480), SITE(131815), t209060, uint32_t(3)); }); })}; invoke(t209057, NM(479), SITE(131816), t209058, uint32_t(1)); }); })}; invoke(t209055, NM(488), SITE(131817), t209056, uint32_t(5)); }); });
{ double k_87840 = 0.0;
for (; (k_87840 < 4.0); (k_87840 = (k_87840 + 1.0))) {
(void)({ const Value t209064 = P15_87818; ({ const Value t209065[] = {Value(((x_87837 + 0.2) + (k_87840 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14491(k_87840, sd_87821, e_87836))))), ({ const Value t209066[] = {({ Value t209068 = G.FRUITS_3377; element(t209068, Jmod(num(({ double t209067 = (k_87840 * 3.0); add(Value(t209067), e_87836->v); })), 7.0)); })}; call(mat5_87819, undefined, t209066, uint32_t(1)); }), Value(false)}; invoke(t209064, NM(488), SITE(131818), t209065, uint32_t(6)); }); });
} }
(void)({ const Value t209069 = P15_87818; ({ const Value t209070[] = {listed({listed({Value((x_87837 - 0.2)), Value(2.9)}), listed({Value((x_87837 - 0.4)), Value(2.3)}), listed({Value((x_87837 + 4.0)), Value(2.3)}), listed({Value((x_87837 + 3.8)), Value(2.9)})}), ({ const Value t209071[] = {({ Value t209072 = G.CLOTHS_3160; element(t209072, double(i32((num(f14491(9.0, sd_87821, e_87836)) * 10.0)) | i32(0.0))); })}; call(mat5_87819, undefined, t209071, uint32_t(1)); })}; invoke(t209069, NM(487), SITE(131819), t209070, uint32_t(2)); }); });
}
} }
{ double e_87841 = 0.0;
for (; (e_87841 < 4.0); (e_87841 = (e_87841 + 1.0))) {
{
double x_87842 = ((-18.0) + (e_87841 * 12.0));
(void)({ const Value t209074 = P15_87818; ({ const Value t209075[] = {Value(x_87842), Value(((F6_87824 * 5.0) + 2.4)), Value(0.75), ({ const Value t209076[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87819, undefined, t209076, uint32_t(1)); })}; invoke(t209074, NM(349), SITE(131820), t209075, uint32_t(4)); }); });
(void)({ const Value t209077 = P15_87818; ({ const Value t209078[] = {Value((x_87842 - 0.75)), Value(((F6_87824 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t209079[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87819, undefined, t209079, uint32_t(1)); })}; invoke(t209077, NM(488), SITE(131821), t209078, uint32_t(5)); }); });
}
} }
return undefined;
}
// tint 109558
Value w14559(const Call& c) { (void)c;   const Value f3_88022 = c.fn->held_()[0]; const Value K2_88010 = c.fn->held_()[1];  Value q2_88024 = c[0]; 
return (((equal(Value(kindOf(q2_88024)), TX(495)) && equal(element(q2_88024, 0.0), TX(1790))) && equal(lengthOf(q2_88024, SITE(131959)), Value(7.0))) ? ({ const Value t209283[] = {({ const Value t209284 = K2_88010; ({ const Value t209285[] = {q2_88024}; invoke(t209284, NM(1602), SITE(131958), t209285, uint32_t(1)); }); })}; call(f3_88022, undefined, t209283, uint32_t(1)); }) : q2_88024);
}
// g 110689
double f14643(double u_88585) { 
return (std::sin((((u_88585 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// deerherd 111376
Value w14709(const Call& c) { (void)c;     Value K2_89095 = c[0]; Value q2_89096 = c[1]; Value T6_89097 = c[2]; 
{ double j_89098 = 0.0;
for (; (j_89098 < 3.0); (j_89098 = (j_89098 + 1.0))) {
(void)({ const Value t212539 = K2_89095; ({ const Value t212540[] = {TX(2033), ({ Value t212541 = get(q2_89096, NM(103), SITE(133906)); add(t212541, Value((j_89098 * 4.0))); }), ({ Value t212542 = get(q2_89096, NM(522), SITE(133907)); add(t212542, Value((j_89098 * 2.0))); }), made(SHAPE(2128), {Value((less(({ const Value t212543 = T6_89097; ({ const Value t212544[] = {Value((4.0 + j_89098))}; invoke(t212543, NM(61), SITE(133908), t212544, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212545 = (num(get(K2_89095, NM(507), SITE(133909))) * 0.3); (t212545 + (j_89098 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t212539, NM(1161), SITE(133910), t212540, uint32_t(4)); }); });
} }
return undefined;
}
// function 114286
Value w14948(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90575 = c.fn->held_()[0]; const Value K2_90574 = c.fn->held_()[1]; const double z_90576 = num(c.fn->held_()[2]);  Value i_90579 = c[0]; Value X_90580 = c[1]; Value m3_90581 = c[2]; 
double b_90582 = std::floor(({ Value t216956 = add(X_90580, Value(9.0)); (num(t216956) / G.BLOCK_3561); })); Value kind3_90583 = ({ const Value t216957[] = {sd_90575, Value(b_90582)}; call(G.kindOf6_3563, undefined, t216957, uint32_t(2)); });
if (truthy(({ const Value t216966 = ({ const bool t216964 = (!truthy(({ const Value t216958[] = {K2_90574, add(X_90580, Value(9.0))}; call(G.isCity_3565, undefined, t216958, uint32_t(2)); })) || !truthy(({ const Value t216959[] = {K2_90574, add(X_90580, Value(9.0))}; call(G.inTown_3564, undefined, t216959, uint32_t(2)); }))); t216964 ? Value(t216964) : ({ const Value t216963 = ({ const bool t216961 = equal(kind3_90583, TX(13492)); !t216961 ? Value(t216961) : ({ const Value t216960[] = {K2_90574, Value(((b_90582 * G.BLOCK_3561) + 72.0)), Value(40.0)}; call(G.free_3567, undefined, t216960, uint32_t(3)); }); }); !truthy(t216963) ? t216963 : ({ const Value t216962[] = {K2_90574, Value(((b_90582 * G.BLOCK_3561) + 72.0)), Value(150.0)}; call(G.inTown_3564, undefined, t216962, uint32_t(3)); }); }); }); truthy(t216966) ? t216966 : Value(!truthy(({ const Value t216965[] = {K2_90574, add(X_90580, Value(9.0)), Value(10.0)}; call(G.free_3567, undefined, t216965, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90583, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90579), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3385(K2_90574, i_90579, X_90580, m3_90581);
}
return undefined;
}
}
(void)({ const double t216967 = 0.9; set(get(K2_90574, NM(186), SITE(136376)), NM(290), Value(t216967), SITE(136377)); t216967; });
(void)({ Value t216978 = ({ const Value t216968[] = {K2_90574, ({ const Value t216969 = K2_90574; ({ const Value t216970[] = {X_90580, Value(z_90576)}; invoke(t216969, NM(523), SITE(136378), t216970, uint32_t(2)); }); }), add(({ const Value t216971 = K2_90574; ({ const Value t216972[] = {({ const Value t216973 = get(K2_90574, NM(515), SITE(136379)); ({ const Value t216974[] = {add(X_90580, Value(9.0))}; invoke(t216973, NM(42), SITE(136380), t216974, uint32_t(1)); }); }), Value(z_90576)}; invoke(t216971, NM(524), SITE(136381), t216972, uint32_t(2)); }); }), Value(2.0)), m3_90581, ({ const Value t216975 = K2_90574; ({ const Value t216976[] = {get(K2_90574, NM(49), SITE(136382)), Value(0.7)}; invoke(t216975, NM(479), SITE(136383), t216976, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t216968, uint32_t(5)); }); Value t216979 = Value(function(w14949, "", 1, {sd_90575, i_90579}, 2)); f3326(K2_90574, t216978, t216979, ({ const Value t216977[] = {K2_90574}; call(G.near6_3193, undefined, t216977, uint32_t(1)); }), i_90579, Value(18.0), X_90580); });
(void)({ const Value t216980[] = {K2_90574, i_90579, X_90580, m3_90581}; call(G.terrace3_3573, undefined, t216980, uint32_t(4)); });
return undefined;
}
// r4 114303
Value f14951(double n3_90602, Value i_90586, Box* e_90593) { Globals& G = *now_; 
return ({ const Value t217042[] = {get(i_90586, NM(516), SITE(136420)), e_90593->v, Value(n3_90602)}; call(G.hash_268, undefined, t217042, uint32_t(3)); });
}
// species 114849
Value w14993(const Call& c) { (void)c;     Value r4_90695 = c[0]; 
return (less(r4_90695, Value(0.4), 0) ? listed({TX(2241), Value(10.0), Value(15.0)}) : (less(r4_90695, Value(0.7), 0) ? listed({TX(2240), Value(7.0), Value(11.0)}) : listed({TX(2242), Value(7.0), Value(11.0)})));
}
// column 116057
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91084 = c[0]; Value w_91085 = c[1]; Value h4_91086 = c[2]; Value sd_91087 = c[3]; 
Value l_91089 = Value(array()); double n3_91090 = 26.0;
{ double i_91093 = 0.0;
for (; (i_91093 <= n3_91090); (i_91093 = (i_91093 + 1.0))) {
(void)({ const Value t217799 = l_91089; ({ const Value t217800[] = {listed({Value((-f15103((i_91093 / n3_91090), w_91085))), Value(((num(h4_91086) * i_91093) / n3_91090))})}; invoke(t217799, NM(2), SITE(136925), t217800, uint32_t(1)); }); });
} }
{ double i_91094 = n3_91090;
for (; (i_91094 >= 0.0); (i_91094 = (i_91094 - 1.0))) {
(void)({ const Value t217802 = l_91089; ({ const Value t217803[] = {listed({Value(f15103((i_91094 / n3_91090), w_91085)), Value(((num(h4_91086) * i_91094) / n3_91090))})}; invoke(t217802, NM(2), SITE(136926), t217803, uint32_t(1)); }); });
} }
(void)({ const Value t217804 = B14_91084; ({ const Value t217805[] = {l_91089, ({ Value t217806 = G.STONE3_3653; element(t217806, Jmod(num(sd_91087), 5.0)); })}; invoke(t217804, NM(487), SITE(136927), t217805, uint32_t(2)); }); });
Value c2_91091 = get(B14_91084, NM(186), SITE(136928));
(void)({ const Value t217807 = c2_91091; invoke(t217807, NM(35), SITE(136929), nullptr, uint32_t(0)); });
(void)({ const Value t217808 = B14_91084; ({ const Value t217809[] = {l_91089}; invoke(t217808, NM(314), SITE(136930), t217809, uint32_t(1)); }); });
(void)({ const Value t217810 = c2_91091; invoke(t217810, NM(277), SITE(136931), nullptr, uint32_t(0)); });
(void)({ const Value t217811 = c2_91091; invoke(t217811, NM(121), SITE(136932), nullptr, uint32_t(0)); });
(void)({ const Value t217812 = B14_91084; ({ const Value t217813[] = {Value((-num(w_91085))), w_91085, Value(6.0), Value((num(h4_91086) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_91087, Value(0.62)}; invoke(t217812, NM(1738), SITE(136933), t217813, uint32_t(10)); }); });
{ double y_91095 = 30.0;
for (; less(Value(y_91095), h4_91086, 0); (void)(y_91095 = (y_91095 + 34.0))) {
{
(void)({ const Value t217815 = B14_91084; ({ const Value t217816[] = {Value((-num(w_91085))), Value(y_91095), Value((2.0 * num(w_91085))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217815, NM(488), SITE(136934), t217816, uint32_t(6)); }); });
(void)({ const Value t217817 = B14_91084; ({ const Value t217818[] = {Value((-num(w_91085))), Value((y_91095 + 0.3)), Value((2.0 * num(w_91085))), Value(3.0), add(sd_91087, Value(y_91095))}; invoke(t217817, NM(97), SITE(136935), t217818, uint32_t(5)); }); });
if (truthy(get(B14_91084, NM(126), SITE(136936)))) {
(void)({ const Value t217819 = B14_91084; ({ const Value t217820[] = {Value(0.0), Value((y_91095 + 3.0)), Value((num(w_91085) * 0.8)), G.WARM21_3646, Value(0.3)}; invoke(t217819, NM(470), SITE(136937), t217820, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217821 = B14_91084; ({ const Value t217822[] = {Value(((-num(w_91085)) * 0.7)), Value(0.0), Value((num(w_91085) * 1.4)), h4_91086, Value(0.5)}; invoke(t217821, NM(15), SITE(136938), t217822, uint32_t(5)); }); });
(void)({ const Value t217823 = c2_91091; invoke(t217823, NM(40), SITE(136939), nullptr, uint32_t(0)); });
(void)({ const Value t217824 = B14_91084; ({ const Value t217825[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_91086, ({ const Value t217826 = B14_91084; ({ const Value t217827[] = {G.COOL2_3647, Value(0.5), Value(0.16)}; invoke(t217826, NM(220), SITE(136940), t217827, uint32_t(3)); }); }), Value(0.0)}; invoke(t217824, NM(488), SITE(136941), t217825, uint32_t(6)); }); });
return undefined;
}
// win2 116242
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91230 = c[0]; Value x_91231 = c[1]; Value y_91232 = c[2]; Value w_91233 = c[3]; Value h4_91234 = c[4]; Value t218067 = c[5]; if (t218067.undef()) t218067 = G.WARM21_3646; Value tint4_91235 = t218067; Value t218068 = c[6]; if (t218068.undef()) t218068 = Value(1.0); Value on14_91236 = t218068; Value t218069 = c[7]; if (t218069.undef()) t218069 = Value(1.0); Value bars7_91237 = t218069; 
(void)({ const Value t218070 = B14_91230; ({ const Value t218071[] = {Value((num(x_91231) - 0.08)), Value((num(y_91232) - 0.08)), add(w_91233, Value(0.16)), add(h4_91234, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218070, NM(488), SITE(137032), t218071, uint32_t(6)); }); });
(void)({ const Value t218072 = B14_91230; ({ const Value t218073[] = {x_91231, y_91232, w_91233, h4_91234, (truthy(on14_91236) ? ({ const Value t218074 = B14_91230; ({ const Value t218075[] = {tint4_91235, Value(0.95), Value(0.34)}; invoke(t218074, NM(220), SITE(137033), t218075, uint32_t(3)); }); }) : ({ const Value t218076[] = {B14_91230, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim4_3672, undefined, t218076, uint32_t(3)); })), Value(0.4)}; invoke(t218072, NM(488), SITE(137034), t218073, uint32_t(6)); }); });
if (truthy(bars7_91237)) {
{
(void)({ const Value t218077 = B14_91230; ({ const Value t218078[] = {listed({listed({add(x_91231, Value((num(w_91233) / 2.0))), y_91232}), listed({add(x_91231, Value((num(w_91233) / 2.0))), add(y_91232, h4_91234)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t218077, NM(49), SITE(137035), t218078, uint32_t(3)); }); });
(void)({ const Value t218079 = B14_91230; ({ const Value t218080[] = {listed({listed({x_91231, add(y_91232, Value((num(h4_91234) * 0.6)))}), listed({add(x_91231, w_91233), add(y_91232, Value((num(h4_91234) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t218079, NM(49), SITE(137036), t218080, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t218081 = get(B14_91230, NM(126), SITE(137037)); !truthy(t218081) ? t218081 : on14_91236; }))) {
(void)({ const Value t218082 = B14_91230; ({ const Value t218083[] = {add(x_91231, Value((num(w_91233) / 2.0))), add(y_91232, Value((num(h4_91234) / 2.0))), Value((num(w_91233) * 1.3)), tint4_91235, Value(0.18)}; invoke(t218082, NM(470), SITE(137038), t218083, uint32_t(5)); }); });
}
return undefined;
}
// pickItem 116959
Value w15211(const Call& c) { (void)c;     Value sq_91630 = c[0]; Value r4_91631 = c[1]; 
Value l_91632 = ({ const Value t219087 = get(sq_91630, NM(637), SITE(137590)); ({ const Value t219088[] = {Value(function(w15212, "", 1, {}, 2))}; invoke(t219087, NM(70), SITE(137591), t219088, uint32_t(1)); }); });
double q2_91633 = (num(r4_91631) * num(({ const Value t219089 = l_91632; ({ const Value t219090[] = {Value(function(w15213, "", 2, {}, 2)), Value(0.0)}; invoke(t219089, NM(132), SITE(137592), t219090, uint32_t(2)); }); })));
for (Walk t219091(l_91632); t219091.next();) { Value e_91637 = t219091.now();
if (((q2_91633 = ({ double t219092 = q2_91633; (t219092 - num(element(e_91637, 1.0))); })) < 0.0)) {
return element(e_91637, 0.0);
}
}
return element(element(l_91632, 0.0), 0.0);
}
// pumps 119322
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91921 = c[0]; Value w_91922 = c[1]; Value h4_91923 = c[2]; Value sd_91924 = c[3]; 
(void)({ const Value t219581[] = {B14_91921, G.HULL2_3786, G.DADO_3787}; call(G.base5_3785, undefined, t219581, uint32_t(3)); });
(void)({ const Value t219582 = B14_91921; ({ const Value t219583[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t219584 = B14_91921; ({ const Value t219585[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t219584, NM(220), SITE(137922), t219585, uint32_t(3)); }); }), Value(0.7)}; invoke(t219582, NM(488), SITE(137923), t219583, uint32_t(6)); }); });
for (Walk t219586(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t219586.next();) { Value x_91925 = t219586.now();
{
(void)({ const Value t219587 = B14_91921; ({ const Value t219588[] = {listed({listed({Value((num(x_91925) - 1.2)), Value(1.5)}), listed({Value((num(x_91925) - 1.2)), Value(2.6)}), listed({Value((num(x_91925) - 1.2)), Value(3.4), x_91925, Value(3.4)}), listed({add(x_91925, Value(1.2)), Value(3.4), add(x_91925, Value(1.2)), Value(2.6)}), listed({add(x_91925, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t219587, NM(487), SITE(137924), t219588, uint32_t(3)); }); });
(void)({ const Value t219589 = B14_91921; ({ const Value t219590[] = {x_91925, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t219589, NM(349), SITE(137925), t219590, uint32_t(5)); }); });
(void)({ const Value t219591 = B14_91921; ({ const Value t219592[] = {x_91925, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t219591, NM(349), SITE(137926), t219592, uint32_t(4)); }); });
(void)({ const Value t219593 = B14_91921; ({ const Value t219594[] = {listed({listed({x_91925, Value(3.4)}), listed({x_91925, Value(4.3)}), listed({add(x_91925, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t219593, NM(49), SITE(137927), t219594, uint32_t(3)); }); });
}
}
for (Walk t219595(listed({Value((-1.7)), Value(1.7)})); t219595.next();) { Value x_91926 = t219595.now();
(void)({ const Value t219596 = B14_91921; ({ const Value t219597[] = {listed({listed({x_91926, Value(1.5)}), listed({x_91926, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t219596, NM(49), SITE(137928), t219597, uint32_t(3)); }); });
}
(void)({ const Value t219598 = B14_91921; ({ const Value t219599[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219598, NM(39), SITE(137929), t219599, uint32_t(5)); }); });
(void)({ const Value t219600[] = {B14_91921, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3788, undefined, t219600, uint32_t(4)); });
(void)({ const Value t219601[] = {B14_91921, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3784, undefined, t219601, uint32_t(2)); });
(void)({ sd_91924; undefined; });
return undefined;
}
// samples 121630
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92865 = c[0]; Value q2_92866 = c[1]; Value T6_92867 = c[2]; 
Value P15_92868 = ({ const Value t222211[] = {K2_92865, T6_92867}; call(G.small8_3861, undefined, t222211, uint32_t(2)); }); Value f3_92869 = get(T6_92867, NM(204), SITE(139469));
(void)({ const Value t222212 = T6_92867; ({ const Value t222213[] = {get(T6_92867, NM(7), SITE(139470)), get(T6_92867, NM(8), SITE(139471)), Value(1.0)}; invoke(t222212, NM(239), SITE(139472), t222213, uint32_t(3)); }); });
(void)({ const Value t222214 = P15_92868; ({ const Value t222215[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t222216[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92869, undefined, t222216, uint32_t(1)); })}; invoke(t222214, NM(488), SITE(139473), t222215, uint32_t(5)); }); });
(void)({ const Value t222217 = P15_92868; ({ const Value t222218[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t222217, NM(210), SITE(139474), t222218, uint32_t(1)); }); });
(void)({ const Value t222219 = P15_92868; ({ const Value t222220[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t222221[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92869, undefined, t222221, uint32_t(1)); })}; invoke(t222219, NM(722), SITE(139475), t222220, uint32_t(2)); }); });
(void)({ const Value t222222[] = {K2_92865, get(q2_92866, NM(103), SITE(139476)), get(q2_92866, NM(522), SITE(139477)), made(SHAPE(2203), {Value(1.0), TX(1079), Value((-0.24)), ({ Value t222223 = G.HUE2_3869; element(t222223, double(i32(num(get(q2_92866, NM(532), SITE(139478)))) & i32(3.0))); })})}; call(G.who_3870, undefined, t222222, uint32_t(4)); });
if (less(({ const Value t222224 = q2_92866; ({ const Value t222225[] = {Value(2.0)}; invoke(t222224, NM(61), SITE(139479), t222225, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t222226[] = {K2_92865, add(get(q2_92866, NM(103), SITE(139480)), Value(5.0)), get(q2_92866, NM(522), SITE(139481)), made(SHAPE(1574), {Value((-1.0)), TX(1416)})}; call(G.who_3870, undefined, t222226, uint32_t(4)); });
}
return undefined;
}
// luggage 121655
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92881 = c[0]; Value q2_92882 = c[1]; Value T6_92883 = c[2]; 
const Value t222270 = listOf(({ const Value t222266[] = {({ Value t222269 = get(K2_92881, NM(507), SITE(139513)); add(t222269, Value((90.0 * num(({ const Value t222267 = q2_92882; ({ const Value t222268[] = {Value(1.0)}; invoke(t222267, NM(61), SITE(139514), t222268, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3863, undefined, t222266, uint32_t(3)); })); Value u_92884 = element(t222270, 0.0); Value dir_92885 = element(t222270, 1.0); Value X_92886 = add(get(q2_92882, NM(103), SITE(139515)), u_92884); Value x_92887 = ({ const Value t222271 = K2_92881; ({ const Value t222272[] = {X_92886, get(q2_92882, NM(522), SITE(139516))}; invoke(t222271, NM(523), SITE(139517), t222272, uint32_t(2)); }); }); Value y_92888 = add(({ const Value t222273 = K2_92881; ({ const Value t222274[] = {({ const Value t222275 = get(K2_92881, NM(515), SITE(139518)); ({ const Value t222276[] = {X_92886}; invoke(t222275, NM(42), SITE(139519), t222276, uint32_t(1)); }); }), get(q2_92882, NM(522), SITE(139520))}; invoke(t222273, NM(524), SITE(139521), t222274, uint32_t(2)); }); }), Value(1.0)); Value P15_92889 = ({ const Value t222277[] = {K2_92881, x_92887, y_92888, get(T6_92883, NM(302), SITE(139522)), get(T6_92883, NM(190), SITE(139523)), dir_92885}; call(G.pen5_3196, undefined, t222277, uint32_t(6)); }); Value f3_92890 = get(T6_92883, NM(204), SITE(139524));
(void)({ const double t222278 = 0.9; set(get(K2_92881, NM(186), SITE(139525)), NM(290), Value(t222278), SITE(139526)); t222278; });
(void)({ const Value t222279 = T6_92883; ({ const Value t222280[] = {x_92887, y_92888, Value(1.6)}; invoke(t222279, NM(239), SITE(139527), t222280, uint32_t(3)); }); });
{ double e_92891 = 0.0;
for (; (e_92891 < 3.0); (e_92891 = (e_92891 + 1.0))) {
{
double a2_92892 = ((-e_92891) * 1.7);
(void)({ const Value t222282 = P15_92889; ({ const Value t222283[] = {Value((a2_92892 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t222284[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92890, undefined, t222284, uint32_t(1)); })}; invoke(t222282, NM(488), SITE(139528), t222283, uint32_t(5)); }); });
(void)({ const Value t222285 = P15_92889; ({ const Value t222286[] = {Value((a2_92892 - 0.4)), Value(0.18), Value(0.16), ({ const Value t222287[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92890, undefined, t222287, uint32_t(1)); }), Value(true)}; invoke(t222285, NM(349), SITE(139529), t222286, uint32_t(5)); }); });
(void)({ const Value t222288 = P15_92889; ({ const Value t222289[] = {Value((a2_92892 + 0.4)), Value(0.18), Value(0.16), ({ const Value t222290[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92890, undefined, t222290, uint32_t(1)); }), Value(true)}; invoke(t222288, NM(349), SITE(139530), t222289, uint32_t(5)); }); });
(void)({ const Value t222291 = P15_92889; ({ const Value t222292[] = {Value((a2_92892 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t222293[] = {({ Value t222295 = G.HUE2_3869; element(t222295, double(i32(num(({ Value t222294 = get(q2_92882, NM(532), SITE(139531)); add(t222294, Value(e_92891)); }))) & i32(3.0))); })}; call(f3_92890, undefined, t222293, uint32_t(1)); })}; invoke(t222291, NM(488), SITE(139532), t222292, uint32_t(5)); }); });
(void)({ const Value t222296 = P15_92889; ({ const Value t222297[] = {Value((a2_92892 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t222298[] = {({ Value t222300 = G.HUE2_3869; element(t222300, double(i32(num(add(({ Value t222299 = get(q2_92882, NM(532), SITE(139533)); add(t222299, Value(e_92891)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92890, undefined, t222298, uint32_t(1)); })}; invoke(t222296, NM(488), SITE(139534), t222297, uint32_t(5)); }); });
}
} }
(void)({ const Value t222301[] = {K2_92881, add(X_92886, Value((num(dir_92885) * 1.7))), get(q2_92882, NM(522), SITE(139535)), made(SHAPE(2204), {dir_92885, Value((num(u_92884) * 4.6)), Value(((num(get(q2_92882, NM(532), SITE(139536))) * 7.0) + 3.0))})}; call(G.who_3870, undefined, t222301, uint32_t(4)); });
return undefined;
}
// function 122215
Value w15537(const Call& c) { (void)c;     Value s2_93100 = c[0]; Value q3_93101 = c[1]; 
return add(s2_93100, Value((less(({ const Value t222641 = q3_93101; ({ const Value t222642[] = {Value(0.0)}; invoke(t222641, NM(738), SITE(139695), t222642, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// snowOn2 122531
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value d_93410 = c[0]; 
Value l_93411 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93412 = 1.0;
for (; ({ double t223182 = i_93412; less(Value(t223182), lengthOf(l_93411, SITE(139898)), 0); }); (i_93412 = (i_93412 + 1.0))) {
if (less(d_93410, element(element(l_93411, i_93412), 0.0), 2)) {
return ({ const Value t223183[] = {element(element(l_93411, (i_93412 - 1.0)), 1.0), element(element(l_93411, i_93412), 1.0), Value(({ double t223185 = (num(d_93410) - num(element(element(l_93411, (i_93412 - 1.0)), 0.0))); (t223185 / ({ Value t223184 = element(element(l_93411, i_93412), 0.0); (num(t223184) - num(element(element(l_93411, (i_93412 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t223183, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// seasonHue 122945
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93430 = c[0]; 
Value d_93431 = ({ const Value t223225[] = {K2_93430}; call(G.dayOf2_3914, undefined, t223225, uint32_t(1)); }); Value r4_93432 = ({ const Value t223226 = G.WHEN_3919; ({ const Value t223227[] = {d_93431}; invoke(t223226, NM(53), SITE(139933), t223227, uint32_t(1)); }); }); double b_93433 = ({ Value t223230 = ({ const Value t223228 = G.WHEN_3919; ({ const Value t223229[] = {d_93431}; invoke(t223228, NM(294), SITE(139934), t223229, uint32_t(1)); }); }); (num(t223230) * (1.0 - num(r4_93432))); }); Value s2_93434 = ({ const Value t223231 = G.WHEN_3919; ({ const Value t223232[] = {Value((num(d_93431) - 5.0))}; invoke(t223231, NM(3365), SITE(139935), t223232, uint32_t(1)); }); });
return listed({({ const Value t223233[] = {({ const Value t223234[] = {({ const Value t223235[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93432}; call(G.rgb9_3921, undefined, t223235, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93433 * 0.85))}; call(G.rgb9_3921, undefined, t223234, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93434) * 0.5))}; call(G.rgb9_3921, undefined, t223233, uint32_t(3)); }), ({ const Value t223236[] = {({ const Value t223237[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93432}; call(G.rgb9_3921, undefined, t223237, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93433 * 0.8))}; call(G.rgb9_3921, undefined, t223236, uint32_t(3)); })});
}
// function 123694
Value w15630(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93644 = c.fn->held_()[0]; const Value P15_93645 = c.fn->held_()[1]; const Value G23_93648 = c.fn->held_()[2]; const double n3_93651 = num(c.fn->held_()[3]); const Value X_93649 = c.fn->held_()[4];   
return ({ const Value t223534[] = {K2_93644, P15_93645, Value((num(G23_93648) * 0.5)), Value((num(G23_93648) * 0.5)), Value((n3_93651 + 1.0)), X_93649}; call(G.townhouse2_4011, undefined, t223534, uint32_t(6)); });
}
// bays 124237
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93723 = c[0]; Value P15_93724 = c[1]; Value x_93725 = c[2]; Value w_93726 = c[3]; Value b_93727 = c[4]; Value h4_93728 = c[5]; Value n3_93729 = c[6]; Value red_93730 = c[7]; Value s2_93731 = c[8]; Value t223636 = c[9]; if (t223636.undef()) t223636 = Value(1.0); Value open11_93732 = t223636; 
Value f3_93733 = ({ const Value t223637[] = {K2_93723}; call(G.near6_3193, undefined, t223637, uint32_t(1)); }); Value wood5_93734 = ({ const Value t223638[] = {(truthy(red_93730) ? G.VERM_3911 : element(G.WOOD5_4023, 1.0))}; call(f3_93733, undefined, t223638, uint32_t(1)); }); double W9_93735 = (num(w_93726) / num(n3_93729));
(void)({ const Value t223639 = P15_93724; ({ const Value t223640[] = {Value((num(x_93725) - (num(w_93726) / 2.0))), b_93727, w_93726, h4_93728, ({ const Value t223641[] = {G.PLASTER4_4024}; call(f3_93733, undefined, t223641, uint32_t(1)); })}; invoke(t223639, NM(488), SITE(140134), t223640, uint32_t(5)); }); });
{ double e_93736 = 0.0;
for (; less(Value(e_93736), n3_93729, 0); (e_93736 = (e_93736 + 1.0))) {
{
double a2_93737 = ({ double t223643 = (num(x_93725) - (num(w_93726) / 2.0)); (t223643 + (e_93736 * W9_93735)); }); bool mid6_93738 = less(Value(std::fabs(({ double t223644 = e_93736; (t223644 - ((num(n3_93729) - 1.0) / 2.0)); }))), open11_93732, 2);
if (mid6_93738) {
(void)({ const Value t223645[] = {K2_93723, P15_93724, Value((a2_93737 + 0.1)), b_93727, Value((W9_93735 - 0.2)), Value((num(h4_93728) * 0.72)), Value(4.0), s2_93731, wood5_93734}; call(G.shoji_4026, undefined, t223645, uint32_t(9)); });
} else {
{
(void)({ const Value t223646 = P15_93724; ({ const Value t223647[] = {Value((a2_93737 + 0.1)), b_93727, Value((W9_93735 - 0.2)), Value((num(h4_93728) * 0.34)), ({ const Value t223648[] = {(truthy(red_93730) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93733, undefined, t223648, uint32_t(1)); })}; invoke(t223646, NM(488), SITE(140135), t223647, uint32_t(5)); }); });
if (less(get(P15_93724, NM(302), SITE(140136)), Value(3.0), 1)) {
(void)({ const Value t223649 = P15_93724; ({ const Value t223650[] = {({ const Value t223651 = global(NM(122), SITE(140137)); ({ const Value t223652[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15651, "", 2, {Value(a2_93737), Value(W9_93735), b_93727, h4_93728}, 2))}; invoke(t223651, NM(123), SITE(140138), t223652, uint32_t(2)); }); }), ({ const Value t223653[] = {(truthy(red_93730) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93733, undefined, t223653, uint32_t(1)); }), Value(1.0)}; invoke(t223649, NM(210), SITE(140139), t223650, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t223654 = P15_93724; ({ const Value t223655[] = {({ const Value t223656 = global(NM(122), SITE(140140)); ({ const Value t223657[] = {made(SHAPE(6), {add(n3_93729, Value(1.0))}), Value(function(w15652, "", 2, {x_93725, w_93726, Value(W9_93735), b_93727, h4_93728}, 2))}; invoke(t223656, NM(123), SITE(140141), t223657, uint32_t(2)); }); }), wood5_93734, Value(Jmax(1.2, (0.34 * num(get(P15_93724, NM(302), SITE(140142))))))}; invoke(t223654, NM(210), SITE(140143), t223655, uint32_t(3)); }); });
(void)({ const Value t223658 = P15_93724; ({ const Value t223659[] = {Value(((num(x_93725) - (num(w_93726) / 2.0)) - 0.2)), add(b_93727, Value((num(h4_93728) * 0.74))), add(w_93726, Value(0.4)), Value(0.26), wood5_93734, Value(false)}; invoke(t223658, NM(488), SITE(140144), t223659, uint32_t(6)); }); });
(void)({ const Value t223660 = P15_93724; ({ const Value t223661[] = {Value(((num(x_93725) - (num(w_93726) / 2.0)) - 0.2)), Value((num(add(b_93727, h4_93728)) - 0.3)), add(w_93726, Value(0.4)), Value(0.3), wood5_93734, Value(false)}; invoke(t223660, NM(488), SITE(140145), t223661, uint32_t(6)); }); });
return undefined;
}
// grove 125270
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93920 = c[0]; Value i_93921 = c[1]; Value T6_93922 = c[2]; 
Value P15_93923 = ({ const Value t224046[] = {K2_93920, T6_93922}; call(G.at10_4034, undefined, t224046, uint32_t(2)); }); Value s2_93924 = get(i_93921, NM(516), SITE(140334));
(void)({ const Value t224047[] = {K2_93920, P15_93923, listed({listed({Value((-13.0)), Value(14.0), TX(2446)}), listed({Value((-7.0)), Value(20.0), TX(2388)}), listed({Value((-2.0)), Value(23.0), TX(2388)}), listed({Value(3.0), Value(21.0), TX(2388)}), listed({Value(8.0), Value(18.0), TX(2446)}), listed({Value(13.0), Value(15.0), TX(2388)}), listed({Value(17.0), Value(9.0), TX(2389)}), listed({Value((-18.0)), Value(9.0), TX(2389)})}), s2_93924}; call(G.trees_4039, undefined, t224047, uint32_t(4)); });
(void)f3946(K2_93920, P15_93923, 2.0, 6.0, made(SHAPE(2213), {s2_93924, Value(false)}));
(void)({ const Value t224048[] = {K2_93920, P15_93923, Value((-4.4)), Value(4.2), G.VERM_3911, Value(object())}; call(G.torii_3937, undefined, t224048, uint32_t(6)); });
(void)({ const Value t224049[] = {K2_93920, P15_93923, Value(7.0), Value(1.8)}; call(G.lantern_4028, undefined, t224049, uint32_t(4)); });
return undefined;
}
// function 125391
Value w15687(const Call& c) { (void)c;     Value a2_94012 = c[0]; 
return listed({listed({a2_94012, Value(2.0)}), listed({a2_94012, Value(17.0)})});
}
// tint 126374
Value w15770(const Call& c) { (void)c;   const Value f3_94621 = c.fn->held_()[0];  Value q2_94626 = c[0]; 
return (((equal(Value(kindOf(q2_94626)), TX(495)) && equal(element(q2_94626, 0.0), TX(1790))) && equal(lengthOf(q2_94626, SITE(141405)), Value(7.0))) ? ({ const Value t226101[] = {f15768(q2_94626)}; call(f3_94621, undefined, t226101, uint32_t(1)); }) : q2_94626);
}
// nanohana 127321
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95324 = c[0]; Value q2_95325 = c[1]; Value T6_95326 = c[2]; 
(void)({ const Value t228163[] = {K2_95324, q2_95325, T6_95326, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t228164 = G.WHEN_3919; ({ const Value t228165[] = {({ const Value t228166[] = {K2_95324}; call(G.dayOf2_3914, undefined, t228166, uint32_t(1)); })}; invoke(t228164, NM(3387), SITE(142574), t228165, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4094, undefined, t228163, uint32_t(6)); });
return undefined;
}
// lark 127558
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value i_95439 = c[0]; Value T6_95440 = c[1]; 
bool on14_95441 = equal(({ const Value t228452[] = {TX(531), i_95439}; call(G.kindOf2_1242, undefined, t228452, uint32_t(2)); }), TX(532));
if (on14_95441) {
(void)({ const Value t228453 = G.LARK_1215; set(T6_95440, NM(1089), t228453, SITE(142730)); t228453; });
}
return Value(on14_95441);
}
// build 133904
Value w16374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97988 = c[0]; Value X_97989 = c[1]; Value near14_97990 = c[2]; Value s2_97991 = c[3]; 
Value n3_97992 = get(K2_97988, NM(126), SITE(145129));
if (truthy(get(get(K2_97988, NM(1903), SITE(145130)), NM(90), SITE(145131)))) {
{
(void)({ const Value t232653 = K2_97988; ({ const Value t232654[] = {add(X_97989, Value(12.0)), Value(30.0)}; invoke(t232653, NM(81), SITE(145132), t232654, uint32_t(2)); }); });
(void)({ const Value t232655 = K2_97988; ({ const Value t232656[] = {Value((num(X_97989) - 4.0)), add(X_97989, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t232655, NM(675), SITE(145133), t232656, uint32_t(7)); }); });
(void)({ const Value t232657 = K2_97988; ({ const Value t232658[] = {Value((num(X_97989) - 4.0)), add(X_97989, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t232657, NM(675), SITE(145134), t232658, uint32_t(7)); }); });
(void)({ const Value t232659 = K2_97988; ({ const Value t232660[] = {Value((num(X_97989) - 4.0)), add(X_97989, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t232659, NM(675), SITE(145135), t232660, uint32_t(7)); }); });
if (less(near14_97990, Value(0.3), 1)) {
{ double i_97993 = 0.0;
for (; ({ double t232662 = i_97993; (t232662 < (9.0 * num(near14_97990))); }); (i_97993 = (i_97993 + 1.0))) {
{
Value u_97994 = ({ const Value t232663 = K2_97988; invoke(t232663, NM(61), SITE(145136), nullptr, uint32_t(0)); }); double d_97995 = (27.5 + (8.0 * num(u_97994)));
(void)({ const Value t232664 = K2_97988; ({ const Value t232665[] = {add(X_97989, Value((25.0 * num(({ const Value t232666 = K2_97988; invoke(t232666, NM(61), SITE(145137), nullptr, uint32_t(0)); }))))), Value(d_97995), Value((0.1 + ((4.9 * (d_97995 - 26.0)) / 10.0))), Value(1.0)}; invoke(t232664, NM(1785), SITE(145138), t232665, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_97991, Value(0.0), 0)) {
{
if (equal(n3_97992, Value((-1.0)))) {
{
(void)({ const Value t232667 = K2_97988; ({ const Value t232668[] = {add(X_97989, Value(8.0)), Value(9.0)}; invoke(t232667, NM(81), SITE(145139), t232668, uint32_t(2)); }); });
(void)({ const Value t232669 = K2_97988; ({ const Value t232670[] = {add(X_97989, Value(1.0)), add(X_97989, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4390, NM(1835), SITE(145140))}; invoke(t232669, NM(488), SITE(145141), t232670, uint32_t(7)); }); });
(void)({ const Value t232671 = K2_97988; ({ const Value t232672[] = {add(X_97989, Value(5.0)), add(X_97989, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4390, NM(1835), SITE(145142))}; invoke(t232671, NM(488), SITE(145143), t232672, uint32_t(7)); }); });
(void)({ const Value t232673 = K2_97988; ({ const Value t232674[] = {add(X_97989, Value(4.4)), add(X_97989, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t232673, NM(488), SITE(145144), t232674, uint32_t(7)); }); });
(void)({ const Value t232675 = K2_97988; ({ const Value t232676[] = {add(X_97989, Value(4.7)), add(X_97989, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4390, NM(228), SITE(145145))}; invoke(t232675, NM(568), SITE(145146), t232676, uint32_t(6)); }); });
{ double i_97996 = 1.0;
for (; (i_97996 < 5.0); (i_97996 = (i_97996 + 1.0))) {
(void)({ const Value t232678 = K2_97988; ({ const Value t232679[] = {Value((num(({ Value t232680 = add(X_97989, Value(4.7)); add(t232680, Value((i_97996 * 1.52))); })) - 0.05)), add(({ Value t232681 = add(X_97989, Value(4.7)); add(t232681, Value((i_97996 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4390, NM(1835), SITE(145147))}; invoke(t232678, NM(568), SITE(145148), t232679, uint32_t(6)); }); });
} }
(void)({ const Value t232682 = K2_97988; ({ const Value t232683[] = {add(X_97989, Value(4.0)), add(X_97989, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t232684[] = {get(G.C2_4390, NM(65), SITE(145149)), Value(1.6)}; call(G.dim10_4389, undefined, t232684, uint32_t(2)); })}; invoke(t232682, NM(488), SITE(145150), t232683, uint32_t(7)); }); });
{ double i_97997 = 0.0;
for (; (i_97997 < 4.0); (i_97997 = (i_97997 + 1.0))) {
(void)({ const Value t232686 = K2_97988; ({ const Value t232687[] = {({ Value t232688 = add(X_97989, Value(2.2)); add(t232688, Value((i_97997 * 3.8))); }), ({ Value t232689 = add(X_97989, Value(4.0)); add(t232689, Value((i_97997 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4390, NM(228), SITE(145151))}; invoke(t232686, NM(568), SITE(145152), t232687, uint32_t(6)); }); });
} }
(void)({ const Value t232690 = K2_97988; ({ const Value t232691[] = {add(X_97989, Value(21.0)), Value(9.0)}; invoke(t232690, NM(1221), SITE(145153), t232691, uint32_t(2)); }); });
(void)({ const Value t232692 = K2_97988; ({ const Value t232693[] = {X_97989, add(X_97989, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t232692, NM(1838), SITE(145154), t232693, uint32_t(4)); }); });
}
} else {
if (equal(n3_97992, Value(2.0))) {
{
(void)({ const Value t232694 = K2_97988; ({ const Value t232695[] = {add(X_97989, Value(12.0)), Value(14.0)}; invoke(t232694, NM(81), SITE(145155), t232695, uint32_t(2)); }); });
Value a2_97998 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_97999 = 0.0;
for (; (i_97999 < 4.0); (i_97999 = (i_97999 + 1.0))) {
{
Value L5_98000 = element(a2_97998, i_97999); Value M7_98001 = element(a2_97998, (i_97999 + 1.0)); Value Q6_98002 = element(a2_97998, (8.0 - i_97999)); Value P15_98003 = element(a2_97998, (7.0 - i_97999));
(void)({ const Value t232697 = K2_97988; ({ const Value t232698[] = {listed({listed({add(X_97989, element(L5_98000, 0.0)), element(L5_98000, 1.0), Value(14.0)}), listed({add(X_97989, element(Q6_98002, 0.0)), element(Q6_98002, 1.0), Value(14.0)}), listed({add(X_97989, element(P15_98003, 0.0)), element(P15_98003, 1.0), Value(14.0)}), listed({add(X_97989, element(M7_98001, 0.0)), element(M7_98001, 1.0), Value(14.0)})}), ({ const Value t232699[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_97999)))}; call(G.dim10_4389, undefined, t232699, uint32_t(2)); })}; invoke(t232697, NM(169), SITE(145156), t232698, uint32_t(2)); }); });
}
} }
(void)({ const Value t232700 = K2_97988; ({ const Value t232701[] = {add(X_97989, Value(3.4)), add(X_97989, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t232700, NM(568), SITE(145157), t232701, uint32_t(6)); }); });
{ double i_98004 = 0.0;
for (; (i_98004 < 3.0); (i_98004 = (i_98004 + 1.0))) {
(void)({ const Value t232703 = K2_97988; ({ const Value t232704[] = {({ Value t232705 = add(X_97989, Value(3.4)); add(t232705, Value((i_98004 * 1.6))); }), ({ Value t232706 = add(X_97989, Value(4.9)); add(t232706, Value((i_98004 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t232703, NM(568), SITE(145158), t232704, uint32_t(6)); }); });
} }
{ double i_98005 = 0.0;
for (; (i_98005 < 8.0); (i_98005 = (i_98005 + 1.0))) {
{
Value L5_98006 = element(a2_97998, i_98005); Value M7_98007 = element(a2_97998, (i_98005 + 1.0));
(void)({ const Value t232708 = K2_97988; ({ const Value t232709[] = {listed({listed({add(X_97989, element(L5_98006, 0.0)), element(L5_98006, 1.0), Value(14.0)}), listed({add(X_97989, element(M7_98007, 0.0)), element(M7_98007, 1.0), Value(14.0)}), listed({add(X_97989, element(M7_98007, 0.0)), element(M7_98007, 1.0), Value(30.0)}), listed({add(X_97989, element(L5_98006, 0.0)), element(L5_98006, 1.0), Value(30.0)})}), ({ const Value t232710[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_98005)))}; call(G.dim10_4389, undefined, t232710, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232708, NM(169), SITE(145159), t232709, uint32_t(4)); }); });
}
} }
(void)({ const Value t232711 = K2_97988; ({ const Value t232712[] = {add(X_97989, Value(9.0)), Value(12.0), ({ const Value t232713 = K2_97988; ({ const Value t232714[] = {G.CARS3_4393}; invoke(t232713, NM(1137), SITE(145160), t232714, uint32_t(1)); }); })}; invoke(t232711, NM(1146), SITE(145161), t232712, uint32_t(3)); }); });
(void)({ const Value t232715 = K2_97988; ({ const Value t232716[] = {X_97989, add(X_97989, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232715, NM(1838), SITE(145162), t232716, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232717[] = {K2_97988, X_97989, near14_97990, s2_97991, made(SHAPE(1769), {Value(1.0)})}; call(G.fields_8086, undefined, t232717, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232718[] = {K2_97988, X_97989, near14_97990, s2_97991, made(SHAPE(1769), {Value(2.0)})}; call(G.fields_8086, undefined, t232718, uint32_t(5)); });
}
if ((Jmod(num(n3_97992), 2.0) == 0.0)) {
(void)({ const Value t232719 = K2_97988; ({ const Value t232720[] = {Value((num(X_97989) - 2.6)), Value(3.0)}; invoke(t232719, NM(3414), SITE(145163), t232720, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97992), 3.0) == 1.0)) {
(void)({ const Value t232721 = K2_97988; ({ const Value t232722[] = {add(X_97989, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232723 = K2_97988; ({ const Value t232724[] = {listed({get(G.C2_4390, NM(1664), SITE(145164)), get(G.C2_4390, NM(24), SITE(145165)), get(G.C2_4390, NM(1841), SITE(145166))})}; invoke(t232723, NM(1137), SITE(145167), t232724, uint32_t(1)); }); }), get(G.C2_4390, NM(559), SITE(145168))}; invoke(t232721, NM(3415), SITE(145169), t232722, uint32_t(5)); }); });
}
return undefined;
}
// function 135690
Value w16449(const Call& c) { Globals& G = *now_; (void)c;     Value k_98374 = c[0]; 
return element(G.BAR_4466, k_98374);
}
// stopNear 136650
Value f16609(Value s2_99223, Value stops2_99210) { 
return ({ const Value t235508 = stops2_99210; ({ const Value t235509[] = {Value(function(w16610, "", 1, {s2_99223}, 2))}; invoke(t235508, NM(73), SITE(146789), t235509, uint32_t(1)); }); });
}
Value w16609(const Call& c) { (void)c; const Value stops2_99210 = c.fn->held_()[0]; return Value(f16609(c[0], stops2_99210)); }
// function 136811
Value w16661(const Call& c) { (void)c;   const Value o_99452 = c.fn->held_()[0]; const double e_99456 = num(c.fn->held_()[1]);  Value f3_99465 = c[0]; 
return add(({ const Value t235783[] = {f3_99465}; call(o_99452, undefined, t235783, uint32_t(1)); }), Value(e_99456));
}
// function 136837
Value w16677(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0];  Value f3_99517 = c[0]; 
return add(({ const Value t235845[] = {f3_99517}; call(o_99512, undefined, t235845, uint32_t(1)); }), Value(3.0));
}
// function 137324
Value w16769(const Call& c) { (void)c;   const Value put7_99942 = c.fn->held_()[0]; const Value q2_99936 = c.fn->held_()[1]; const Value sc_99932 = c.fn->held_()[2]; const Value out10_99933 = c.fn->held_()[3]; const double a2_99937 = num(c.fn->held_()[4]); const double b_99938 = num(c.fn->held_()[5]);  Value s2_99984 = c[0]; Value n3_99985 = c[1]; 
Value f3_99986 = f16762(Value((num(s2_99984) - 0.66)), sc_99932, out10_99933);
if (f16766(s2_99984, a2_99937, b_99938)) {
{
(void)f16770(add(TX(13895), n3_99985), (-5.9), 1.5, 5.64, 0.52, put7_99942, f3_99986, out10_99933);
if (equal(n3_99985, Value(0.0))) {
(void)f16770(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99942, f3_99986, out10_99933);
}
if (((equal(n3_99985, Value(0.0)) && equal(get(q2_99936, NM(83), SITE(147671)), TX(273))) && less(get(q2_99936, NM(271), SITE(147672)), Value(0.0), 1))) {
{
Value g_99993 = f16762(Value((num(s2_99984) - 1.56)), sc_99932, out10_99933);
(void)({ const Value t236515[] = {TX(13891), f16763(g_99993, Value((-5.8)), Value(10.2), out10_99933), f16763(g_99993, Value(0.6), Value(10.2), out10_99933), f16763(g_99993, Value(0.6), Value(11.25), out10_99933), f16763(g_99993, Value((-5.8)), Value(11.25), out10_99933)}; call(put7_99942, undefined, t236515, uint32_t(5)); });
}
}
}
}
return undefined;
}
// k 138950
double f16853(double q2_100218, Value dt_100206) { 
return (1.0 - std::exp(((-num(dt_100206)) * q2_100218)));
}
// lowAt 141269
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100581 = c[0]; Value o_100582 = c[1]; 
double x_100583 = (num(add(s2_100581, ({ const Value t237880 = self; ({ const Value t237881[] = {s2_100581, o_100582}; invoke(t237880, NM(2646), SITE(148681), t237881, uint32_t(2)); }); }))) / 100.0); double i_100584 = std::floor(x_100583);
return ({ const Value t237882[] = {({ const Value t237883 = self; ({ const Value t237884[] = {Value((i_100584 * 100.0))}; invoke(t237883, NM(3481), SITE(148682), t237884, uint32_t(1)); }); }), ({ const Value t237885 = self; ({ const Value t237886[] = {Value(((i_100584 * 100.0) + 100.0))}; invoke(t237885, NM(3481), SITE(148683), t237886, uint32_t(1)); }); }), Value((x_100583 - i_100584))}; call(G.mix3_265, undefined, t237882, uint32_t(3)); });
}
// function 142095
Value w17080(const Call& c) { (void)c;   const Value X2_101338 = c.fn->held_()[0]; const Value r4_101339 = c.fn->held_()[1];  Value q2_101340 = c[0]; 
return Value((less(X2_101338, Value(((num(get(q2_101340, NM(103), SITE(149991))) - num(r4_101339)) - 20.0)), 1) && less(X2_101338, add(add(get(q2_101340, NM(101), SITE(149992)), r4_101339), Value(20.0)), 0)));
}
// function 142267
Value w17113(const Call& c) { (void)c;   const Value b_101441 = c.fn->held_()[0];  Value q2_101450 = c[0]; 
return Value(({ Value t239657 = get(q2_101450, NM(127), SITE(150227)); less(t239657, add(get(b_101441, NM(207), SITE(150228)), Value(3.5)), 1); }));
}
// function 142461
Value w17159(const Call& c) { (void)c;   Box* X_101684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101686 = c[0]; 
return ({ const Value t240159 = ({ const Value t240157 = get(q2_101686, NM(1143), SITE(150588)); !truthy(t240157) ? t240157 : Value(({ Value t240156 = add(X_101684->v, Value(2.6)); less(t240156, get(q2_101686, NM(60), SITE(150589)), 1); })); }); !truthy(t240159) ? t240159 : Value(({ double t240158 = (num(X_101684->v) - 0.9); less(Value(t240158), get(q2_101686, NM(129), SITE(150590)), 0); })); });
}
// function 143176
Value w17251(const Call& c) { (void)c;   const double k_102359 = num(c.fn->held_()[0]);  Value v_102360 = c[0]; 
return Value((num(v_102360) * k_102359));
}
// at19 143209
Value w17257(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102377 = c.fn->held_()[0]; const double Y0_102392 = num(c.fn->held_()[1]); const Value up6_102391 = c.fn->held_()[2];  Value X_102401 = c[0]; Value l_102402 = c[1]; 
Value p_102403 = ({ const Value t241589 = self; ({ const Value t241590[] = {X_102401, out10_102377}; invoke(t241589, NM(178), SITE(152184), t241590, uint32_t(2)); }); }); Value o_102404 = ({ const Value t241591[] = {p_102403, l_102402}; call(G.lay3_4169, undefined, t241591, uint32_t(2)); });
return listed({({ Value t241592 = get(p_102403, NM(7), SITE(152185)); add(t241592, element(o_102404, 0.0)); }), ({ Value t241593 = get(p_102403, NM(522), SITE(152186)); add(t241593, element(o_102404, 1.0)); }), add(Value(Y0_102392), ({ const Value t241594[] = {X_102401}; call(up6_102391, undefined, t241594, uint32_t(1)); }))});
}
// mips 145677
Value w17441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103279 = c[0]; 
(void)({ const Value t243424 = self; ({ const Value t243425[] = {TX(13936), get(t_103279, NM(80), SITE(153778))}; invoke(t243424, NM(1182), SITE(153779), t243425, uint32_t(2)); }); });
return undefined;
}
// get 145906
Value w17467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103348 = c[0]; 
return ({ const Value t243722 = get(self, NM(171), SITE(154175)); ({ const Value t243723[] = {id_103348}; invoke(t243722, NM(75), SITE(154176), t243723, uint32_t(1)); }); });
}
// put 147629
Value w17612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104192 = c[0]; Value s2_104193 = c[1]; Value o_104194 = c[2]; Value d_104195 = c[3]; 
Value i_104196 = get(self, NM(126), SITE(155990)); double j_104197 = (num(i_104196) * G.RP_4866); Value P15_104198 = get(self, NM(887), SITE(155991));
(void)({ const double t245855 = ({ Value t245854 = add(i_104196, Value(1.0)); Jmod(num(t245854), G.NR2_4865); }); set(self, NM(126), Value(t245855), SITE(155992)); t245855; });
{ double e_104199 = 0.0;
for (; (e_104199 < 2.0); (e_104199 = (e_104199 + 1.0))) {
if (equal(({ Value t245857 = get(self, NM(220), SITE(155993)); element(t245857, e_104199); }), i_104196)) {
(void)({ Value t245859 = get(self, NM(220), SITE(155994)); ({ const double t245858 = (-1.0); put(t245859, Value(e_104199), Value(t245858)); t245858; }); });
}
} }
(void)({ const Value t245861 = ({ const Value t245860 = s2_104193; put(P15_104198, Value((j_104197 + 3.0)), t245860); t245860; }); put(P15_104198, Value(j_104197), t245861); t245861; });
(void)({ const Value t245863 = ({ const Value t245862 = o_104194; put(P15_104198, Value((j_104197 + 4.0)), t245862); t245862; }); put(P15_104198, Value((j_104197 + 1.0)), t245863); t245863; });
(void)({ const Value t245865 = ({ const Value t245864 = d_104195; put(P15_104198, Value((j_104197 + 5.0)), t245864); t245864; }); put(P15_104198, Value((j_104197 + 2.0)), t245865); t245865; });
(void)({ const Value t245866 = a2_104192; put(P15_104198, Value((j_104197 + 6.0)), t245866); t245866; });
(void)({ const Value t245867 = get(self, NM(507), SITE(155995)); put(P15_104198, Value((j_104197 + 7.0)), t245867); t245867; });
(void)({ Value t245873 = get(self, NM(806), SITE(155998)); ({ const double t245872 = ({ const Value t245868 = self; const Value t245870 = get(t245868, NM(1463), SITE(155996)); const double t245871 = (num(t245870) + 1.0); set(t245868, NM(1463), Value(t245871), SITE(155997)); t245871; }); put(t245873, i_104196, Value(t245872)); t245872; }); });
({ const Value t245874 = self; const Value t245876 = get(t245874, NM(1973), SITE(155999)); const double t245877 = (num(t245876) + 1.0); set(t245874, NM(1973), Value(t245877), SITE(156000)); t245877; });
return i_104196;
}
// draw 148404
Value w17670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104577 = c[0]; 
Value g_104578 = get(gl_104577, NM(127), SITE(156914));
if (!truthy(get(self, NM(126), SITE(156915)))) {
return undefined;
}
(void)({ const Value t246871 = g_104578; ({ const Value t246872[] = {Value(false)}; invoke(t246871, NM(1828), SITE(156916), t246872, uint32_t(1)); }); });
(void)({ const Value t246873 = gl_104577; ({ const Value t246874[] = {TX(2576)}; invoke(t246873, NM(855), SITE(156917), t246874, uint32_t(1)); }); });
(void)({ const Value t246875 = g_104578; ({ const Value t246876[] = {element(get(get(get(get(gl_104577, NM(124), SITE(156918)), NM(211), SITE(156919)), NM(125), SITE(156920)), NM(81), SITE(156921)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t246875, NM(1829), SITE(156922), t246876, uint32_t(4)); }); });
(void)({ const Value t246877 = gl_104577; ({ const Value t246878[] = {TX(2577), Value(1.0)}; invoke(t246877, NM(76), SITE(156923), t246878, uint32_t(2)); }); });
(void)({ const Value t246879 = gl_104577; ({ const Value t246880[] = {TX(2576), get(self, NM(60), SITE(156924)), get(self, NM(126), SITE(156925))}; invoke(t246879, NM(779), SITE(156926), t246880, uint32_t(3)); }); });
(void)({ const Value t246881 = gl_104577; ({ const Value t246882[] = {TX(2577), Value(0.0)}; invoke(t246881, NM(76), SITE(156927), t246882, uint32_t(2)); }); });
(void)({ const Value t246883 = g_104578; ({ const Value t246884[] = {Value(true)}; invoke(t246883, NM(1828), SITE(156928), t246884, uint32_t(1)); }); });
return undefined;
}
// at19 148555
double f17682(Value v_104636, Value R6_104628) { 
return (num(get(R6_104628, NM(103), SITE(157053))) - num(v_104636));
}
// into 149110
Value w17724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104823 = c[0]; Value s2_104824 = c[1]; Value st6_104825 = c[2]; Value dt_104826 = c[3]; Value jumped_104827 = c[4]; Value in__104828 = c[5]; Value cock_104829 = c[6]; 
Value T6_104830 = get(self, NM(1565), SITE(157324)); double v_104831 = std::fabs(num(({ const Value t247450 = get(st6_104825, NM(296), SITE(157325)); truthy(t247450) ? t247450 : Value(0.0); }))); double k_104832 = (12.0 + (0.35 * v_104831));
double a2_104833 = 0.0;
for (Walk t247451(listed({Value(1.0), Value(2.0), Value(3.0)})); t247451.next();) { Value d_104836 = t247451.now();
(void)(a2_104833 = ({ double t247455 = a2_104833; (t247455 + (({ Value t247454 = get(({ const Value t247452 = T6_104830; ({ const Value t247453[] = {add(s2_104824, Value((k_104832 * num(d_104836)))), G.PL_4968}; invoke(t247452, NM(81), SITE(157326), t247453, uint32_t(2)); }); }), NM(60), SITE(157327)); (num(t247454) - num(get(me_104823, NM(60), SITE(157328)))); }) / 3.0)); }));
}
Value go4_104834 = ({ const Value t247456[] = {Value(v_104831), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t247456, uint32_t(3)); }); double want_104835 = (num(({ const Value t247457[] = {Value(({ double t247462 = ({ double t247458 = a2_104833; (t247458 * (truthy(in__104828) ? 0.1 : 0.07)); }); (t247462 - (truthy(in__104828) ? 0.0 : ({ Value t247461 = get(me_104823, NM(60), SITE(157329)); (num(t247461) - num(get(({ const Value t247459 = T6_104830; ({ const Value t247460[] = {Value((num(s2_104824) - 14.0)), G.PL_4968}; invoke(t247459, NM(81), SITE(157330), t247460, uint32_t(2)); }); }), NM(60), SITE(157331)))); }))); })), Value((truthy(cock_104829) ? (-0.07) : (-0.11))), Value((truthy(cock_104829) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t247457, uint32_t(3)); })) * num(go4_104834));
(void)({ const Value t247468 = (truthy(({ const Value t247467 = ({ const Value t247466 = jumped_104827; truthy(t247466) ? t247466 : Value(({ Value t247465 = get(self, NM(3643), SITE(157334)); equal(t247465, ({ 0.0; undefined; })); })); }); truthy(t247467) ? t247467 : Value(equal(get(self, NM(858), SITE(157335)), null)); })) ? Value(want_104835) : ({ Value t247464 = get(self, NM(3643), SITE(157332)); add(t247464, Value(({ double t247463 = (want_104835 - num(get(self, NM(3643), SITE(157333)))); (t247463 * (1.0 - std::exp(((-num(dt_104826)) * 2.2)))); }))); })); set(self, NM(3643), t247468, SITE(157336)); t247468; });
return ({ Value t247470 = get(self, NM(3643), SITE(157337)); add(t247470, Value((truthy(in__104828) ? ({ double t247469 = ((num(get(me_104823, NM(152), SITE(157338))) * v_104831) / 9.0); (t247469 + (truthy(get(st6_104825, NM(779), SITE(157341))) ? (num(get(get(self, NM(1195), SITE(157339)), NM(610), SITE(157340))) * 0.5) : 0.0)); }) : 0.0))); });
}
// moths 150028
Value w17814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105445 = c[0]; Value much2_105446 = c[1]; Value time_105447 = c[2]; Value c2_105448 = c[3]; Value on14_105449 = c[4]; 
Value e_105450 = get(self, NM(287), SITE(159059)); double d_105451 = ({ double t249356 = ({ Value t249353 = element(p_105445, 0.0); (num(t249353) - num(element(e_105450, 0.0))); }); double t249357 = ({ Value t249354 = element(p_105445, 1.0); (num(t249354) - num(element(e_105450, 1.0))); }); Jhypot({t249356, t249357, ({ Value t249355 = element(p_105445, 2.0); (num(t249355) - num(element(e_105450, 2.0))); })}); }); double k_105452 = std::fabs(Jround(({ double t249358 = (num(element(p_105445, 0.0)) * 3.0); (t249358 + (num(element(p_105445, 2.0)) * 7.0)); })));
if (((d_105451 > 55.0) || ({ Value t249360 = ({ const Value t249359[] = {Value(k_105452), Value(1.0)}; call(G.hash_268, undefined, t249359, uint32_t(2)); }); less(t249360, Value((0.66 * num(much2_105446))), 1); }))) {
return undefined;
}
double n3_105453 = double(i32((2.0 + (4.0 * num(({ const Value t249361[] = {Value(k_105452), Value(2.0)}; call(G.hash_268, undefined, t249361, uint32_t(2)); }))))) | i32(0.0)); double a2_105454 = ({ double t249363 = (0.95 * num(on14_105449)); (t249363 * (1.0 - num(({ const Value t249362[] = {Value(d_105451), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t249362, uint32_t(3)); })))); }); Value w_105455 = listed({Value((0.5 + (0.5 * num(element(c2_105448, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105448, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105448, 2.0)))))});
{ double i_105456 = 0.0;
for (; (i_105456 < n3_105453); (i_105456 = (i_105456 + 1.0))) {
{
double q2_105457 = (1.6 + (2.2 * num(({ const Value t249365[] = {Value(k_105452), Value(3.0), Value(i_105456)}; call(G.hash_268, undefined, t249365, uint32_t(3)); })))); double r4_105458 = (0.28 + (0.55 * num(({ const Value t249366[] = {Value(k_105452), Value(4.0), Value(i_105456)}; call(G.hash_268, undefined, t249366, uint32_t(3)); })))); double f3_105459 = (6.0 * num(({ const Value t249367[] = {Value(k_105452), Value(5.0), Value(i_105456)}; call(G.hash_268, undefined, t249367, uint32_t(3)); }))); double t_105460 = ((num(time_105447) * q2_105457) + f3_105459);
(void)({ const Value t249368 = self; ({ const Value t249369[] = {listed({add(element(p_105445, 0.0), Value((r4_105458 * (std::sin(t_105460) + (0.4 * std::sin(((t_105460 * 2.7) + f3_105459))))))), Value((((num(element(p_105445, 1.0)) - 0.15) + ((0.45 * r4_105458) * std::sin(((t_105460 * 1.31) + (f3_105459 * 2.0))))) + (0.2 * std::sin((t_105460 * 3.1))))), add(element(p_105445, 2.0), Value((r4_105458 * (std::cos((t_105460 * 0.87)) + (0.4 * std::sin((t_105460 * 2.3)))))))}), Value((0.04 + (d_105451 * 0.0022))), w_105455, Value(a2_105454)}; invoke(t249368, NM(1054), SITE(159060), t249369, uint32_t(4)); }); });
}
} }
return undefined;
}
// line10 151065
Value w17906(const Call& c) { (void)c;   const Value x_106037 = c.fn->held_()[0];  Value l_106084 = restArgs(c, 0); 
(void)({ const Value t250863 = x_106037; invoke(t250863, NM(119), SITE(160437), nullptr, uint32_t(0)); });
(void)({ const Value t250864 = l_106084; ({ const Value t250865[] = {Value(function(w17907, "", 2, {x_106037}, 2))}; invoke(t250864, NM(21), SITE(160438), t250865, uint32_t(1)); }); });
return undefined;
}
// next 151842
Value w17973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251353 = get(self, NM(171), SITE(160649)); ({ const Value t251354[] = {get(self, NM(103), SITE(160650))}; invoke(t251353, NM(76), SITE(160651), t251354, uint32_t(1)); }); });
(void)({ const Value t251355 = get(self, NM(7), SITE(160652)); set(self, NM(321), t251355, SITE(160653)); t251355; });
(void)({ const Value t251356 = get(self, NM(169), SITE(160654)); set(self, NM(3751), t251356, SITE(160655)); t251356; });
({ const Value t251357 = self; const Value t251359 = get(t251357, NM(152), SITE(160656)); const double t251360 = (num(t251359) + 1.0); set(t251357, NM(152), Value(t251360), SITE(160657)); t251360; });
(void)({ const double t251361 = 0.0; set(self, NM(174), Value(t251361), SITE(160658)); t251361; });
Value p_106349 = ({ const Value t251363 = ({ Value t251362 = get(self, NM(780), SITE(160659)); element(t251362, get(self, NM(152), SITE(160660))); }); set(self, NM(124), t251363, SITE(160661)); t251363; });
if (truthy(({ const Value t251364 = p_106349; !truthy(t251364) ? t251364 : Value(equal(get(p_106349, NM(1136), SITE(160662)), TX(637))); }))) {
(void)({ const Value t251365 = self; ({ const Value t251366[] = {p_106349}; invoke(t251365, NM(142), SITE(160663), t251366, uint32_t(1)); }); });
}
return undefined;
}
// fetchCap 152777
Value w18036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106661 = c[0]; 
Value i_106662 = (truthy(get(self, NM(2210), SITE(161514))) ? get(get(self, NM(2210), SITE(161512)), NM(440), SITE(161513)) : Value((-1.0))); Value x_106663 = (less(i_106662, Value(0.0), 3) ? element(get(self, NM(365), SITE(161515)), i_106662) : Value(NAN)); Value more8_106664 = ((std::fabs((num(x_106663) - num(get(s2_106661, NM(7), SITE(161517))))) < 14.0) ? listed({({ const Value t252437[] = {add(x_106663, Value((less(x_106663, get(s2_106661, NM(7), SITE(161516)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5077, undefined, t252437, uint32_t(1)); }), ({ const Value t252438[] = {TX(1737), Value(1.2)}; call(G.act_5081, undefined, t252438, uint32_t(2)); }), ({ const Value t252439[] = {Value(function(w18037, "", 1, {i_106662, self}, 2))}; call(G.call2_5082, undefined, t252439, uint32_t(1)); }), ({ const Value t252440[] = {Value(90.0), Value(0.4)}; call(G.turn5_5080, undefined, t252440, uint32_t(2)); }), ({ const Value t252441[] = {TX(597), Value(1.2)}; call(G.act_5081, undefined, t252441, uint32_t(2)); }), ({ const Value t252442[] = {Value(180.0), Value(0.4)}; call(G.turn5_5080, undefined, t252442, uint32_t(2)); })}) : listed({({ const Value t252443[] = {Value(90.0), Value(0.4)}; call(G.turn5_5080, undefined, t252443, uint32_t(2)); }), ({ const Value t252444[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252444, uint32_t(2)); }), ({ const Value t252445[] = {Value(180.0), Value(0.4)}; call(G.turn5_5080, undefined, t252445, uint32_t(2)); })}));
(void)({ const Value t252446 = get(s2_106661, NM(780), SITE(161518)); ({ Arr* t252447 = array(3); t252447->push(add(get(s2_106661, NM(152), SITE(161519)), Value(1.0))); t252447->push(Value(0.0)); spread(t252447, more8_106664); const Value t252447r = invoke(t252446, NM(540), SITE(161520), t252447->a, uint32_t(t252447->n)); keep(t252447); t252447r; }); });
return undefined;
}
// lid 153753
Value w18079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107144 = c[0]; Value ox_107145 = c[1]; Value y_107146 = c[2]; Value k_107147 = c[3]; 
Value q2_107148 = get(self, NM(1077), SITE(162974)); bool back6_107149 = ({ Value t253989 = get(get(self, NM(186), SITE(162975)), NM(2149), SITE(162976)); less(t253989, Value((num(get(self, NM(435), SITE(162977))) * 0.45)), 0); }); Value L5_107150 = (back6_107149 ? get(q2_107148, NM(408), SITE(162978)) : get(q2_107148, NM(164), SITE(162979)));
if ((!truthy(L5_107150) || less(lengthOf(L5_107150, SITE(162980)), Value(3.0), 0))) {
return undefined;
}
Value nose2_107151 = (back6_107149 ? get(q2_107148, NM(394), SITE(162981)) : get(q2_107148, NM(166), SITE(162982))); Value P15_107152 = (truthy(nose2_107151) ? ({ const Value t253991 = ({ Arr* t253990 = array(1); spread(t253990, L5_107150); Value{t253990}; }); invoke(t253991, NM(59), SITE(162983), nullptr, uint32_t(0)); }) : L5_107150); double dir_107153 = Jsign(({ Value t253994 = element(({ const Value t253992 = P15_107152; ({ const Value t253993[] = {Value((-1.0))}; invoke(t253992, NM(81), SITE(162984), t253993, uint32_t(1)); }); }), 0.0); (num(t253994) - num(element(element(P15_107152, 0.0), 0.0))); })); double a2_107154 = (({ double t253996 = ({ double t253995 = (-num(get(self, NM(164), SITE(162985)))); (t253995 * (truthy(nose2_107151) ? 42.0 : 47.0)); }); (t253996 * G.D6_5023); }) * dir_107153); double C1_107155 = std::cos(a2_107154); double S110_107156 = std::sin(a2_107154); Value hx7_107157 = add(ox_107145, Value((num(element(element(P15_107152, 0.0), 0.0)) * num(k_107147)))); double hy2_107158 = (num(y_107146) - (num(element(element(P15_107152, 0.0), 1.0)) * num(k_107147))); Value n3_107160 = lengthOf(P15_107152, SITE(162986));
(void)({ const Value t253997 = x_107144; invoke(t253997, NM(35), SITE(162987), nullptr, uint32_t(0)); });
(void)({ const Value t253999 = ({ const Value t253998 = TX(225); set(x_107144, NM(325), t253998, SITE(162988)); t253998; }); set(x_107144, NM(303), t253999, SITE(162989)); t253999; });
{
Value f3_107167 = element(P15_107152, Jround(((num(n3_107160) - 1.0) * 0.72))); Value b_107168 = listed({add(ox_107145, Value((num(({ const Value t254000[] = {element(element(P15_107152, 0.0), 0.0), element(({ const Value t254001 = P15_107152; ({ const Value t254002[] = {Value((-1.0))}; invoke(t254001, NM(81), SITE(162990), t254002, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5028, undefined, t254000, uint32_t(3)); })) * num(k_107147)))), Value((num(y_107146) - ((num(element(f3_107167, 1.0)) - 0.06) * num(k_107147))))}); Value t_107169 = f18080(f3_107167, 0.05, P15_107152, k_107147, hx7_107157, C1_107155, S110_107156, hy2_107158);
(void)({ const Value t254003 = TX(4321); set(x_107144, NM(289), t254003, SITE(162991)); t254003; });
(void)({ const double t254004 = Jmax(1.0, (0.022 * num(k_107147))); set(x_107144, NM(290), Value(t254004), SITE(162992)); t254004; });
(void)({ const Value t254005 = x_107144; invoke(t254005, NM(119), SITE(162993), nullptr, uint32_t(0)); });
(void)({ const Value t254006 = x_107144; ({ Arr* t254007 = array(1); spread(t254007, b_107168); const Value t254007r = invoke(t254006, NM(326), SITE(162994), t254007->a, uint32_t(t254007->n)); keep(t254007); t254007r; }); });
(void)({ const Value t254008 = x_107144; ({ Arr* t254009 = array(1); spread(t254009, t_107169); const Value t254009r = invoke(t254008, NM(276), SITE(162995), t254009->a, uint32_t(t254009->n)); keep(t254009); t254009r; }); });
(void)({ const Value t254010 = x_107144; invoke(t254010, NM(291), SITE(162996), nullptr, uint32_t(0)); });
}
(void)({ const Value t254011 = x_107144; invoke(t254011, NM(119), SITE(162997), nullptr, uint32_t(0)); });
(void)({ const Value t254012 = P15_107152; ({ const Value t254013[] = {Value(function(w18082, "", 2, {x_107144, P15_107152, k_107147, hx7_107157, Value(C1_107155), Value(S110_107156), Value(hy2_107158)}, 2))}; invoke(t254012, NM(21), SITE(162998), t254013, uint32_t(1)); }); });
{ Value i_107172 = n3_107160;
for (; truthy(({ const double t254015 = num(i_107172); i_107172 = Value((t254015 - 1.0)); t254015; })); ) {
(void)({ const Value t254016 = x_107144; ({ Arr* t254017 = array(1); spread(t254017, ({ Value t254018 = element(P15_107152, i_107172); f18080(t254018, f18081(i_107172, n3_107160), P15_107152, k_107147, hx7_107157, C1_107155, S110_107156, hy2_107158); })); const Value t254017r = invoke(t254016, NM(276), SITE(162999), t254017->a, uint32_t(t254017->n)); keep(t254017); t254017r; }); });
} }
(void)({ const Value t254019 = x_107144; invoke(t254019, NM(277), SITE(163000), nullptr, uint32_t(0)); });
(void)({ const Value t254021 = ({ const Value t254020 = get(self, NM(1232), SITE(163001)); truthy(t254020) ? t254020 : G.FILL2_5025; }); set(x_107144, NM(27), t254021, SITE(163002)); t254021; });
(void)({ const Value t254022 = x_107144; invoke(t254022, NM(204), SITE(163003), nullptr, uint32_t(0)); });
(void)({ const Value t254023 = TX(14062); set(x_107144, NM(27), t254023, SITE(163004)); t254023; });
(void)({ const Value t254024 = x_107144; invoke(t254024, NM(204), SITE(163005), nullptr, uint32_t(0)); });
(void)({ const Value t254026 = ({ const Value t254025 = self; invoke(t254025, NM(725), SITE(163006), nullptr, uint32_t(0)); }); set(x_107144, NM(289), t254026, SITE(163007)); t254026; });
(void)({ const double t254027 = 1.1; set(x_107144, NM(290), Value(t254027), SITE(163008)); t254027; });
(void)({ const Value t254028 = x_107144; invoke(t254028, NM(291), SITE(163009), nullptr, uint32_t(0)); });
(void)({ const Value t254029 = TX(1854); set(x_107144, NM(289), t254029, SITE(163010)); t254029; });
(void)({ const double t254030 = 0.8; set(x_107144, NM(290), Value(t254030), SITE(163011)); t254030; });
(void)({ const Value t254031 = x_107144; invoke(t254031, NM(119), SITE(163012), nullptr, uint32_t(0)); });
(void)({ const Value t254034 = ({ const Value t254032 = P15_107152; ({ const Value t254033[] = {Value(1.0), Value((-1.0))}; invoke(t254032, NM(74), SITE(163013), t254033, uint32_t(2)); }); }); ({ const Value t254035[] = {Value(function(w18083, "", 1, {x_107144, P15_107152, k_107147, hx7_107157, Value(C1_107155), Value(S110_107156), Value(hy2_107158)}, 2))}; invoke(t254034, NM(21), SITE(163014), t254035, uint32_t(1)); }); });
(void)({ const Value t254036 = x_107144; invoke(t254036, NM(291), SITE(163015), nullptr, uint32_t(0)); });
(void)({ const Value t254037 = TX(2694); set(x_107144, NM(289), t254037, SITE(163016)); t254037; });
(void)({ const double t254038 = Jmax(1.5, (0.035 * num(k_107147))); set(x_107144, NM(290), Value(t254038), SITE(163017)); t254038; });
(void)({ const Value t254039 = x_107144; invoke(t254039, NM(119), SITE(163018), nullptr, uint32_t(0)); });
(void)({ const Value t254040 = P15_107152; ({ const Value t254041[] = {Value(function(w18084, "", 2, {n3_107160, x_107144, ox_107145, k_107147, y_107146}, 2))}; invoke(t254040, NM(21), SITE(163019), t254041, uint32_t(1)); }); });
(void)({ const Value t254042 = x_107144; invoke(t254042, NM(291), SITE(163020), nullptr, uint32_t(0)); });
(void)({ const Value t254043 = x_107144; invoke(t254043, NM(40), SITE(163021), nullptr, uint32_t(0)); });
return undefined;
}
// function 154716
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value v_107762 = c[0]; 
return ({ const Value t255534[] = {Value(Jround(num(v_107762))), Value(0.0), Value(255.0)}; call(G.clamp21_5100, undefined, t255534, uint32_t(3)); });
}
// draw 155317
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108010 = c[0]; Value rival_108011 = c[1]; Value dt_108012 = c[2]; 
(void)({ const Value t256294 = get(self, NM(103), SITE(165123)); ({ const Value t256295[] = {Value(!truthy(({ Value t256297; t256297 = ({ const Value t256298 = get(self, NM(1603), SITE(165124)); if (t256298.none()) goto L256296; get(t256298, NM(280), SITE(165125)); }); L256296: t256297; })))}; invoke(t256294, NM(2649), SITE(165126), t256295, uint32_t(1)); }); });
{ Finally fin_256299([&] {
(void)({ const Value t256300 = get(self, NM(103), SITE(165127)); invoke(t256300, NM(101), SITE(165128), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t256301 = self; ({ const Value t256302[] = {t_108010, rival_108011, dt_108012}; invoke(t256301, NM(193), SITE(165129), t256302, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155984
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108290 = c[0]; 
return Value(!truthy(({ const Value t257408 = G.GONE2_5139; ({ const Value t257409[] = {get(c2_108290, NM(532), SITE(166246))}; invoke(t257408, NM(84), SITE(166247), t257409, uint32_t(1)); }); })));
}
// remove 156065
Value w18283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108332 = c[0]; 
if (less(lengthOf(get(G.D8_5157, NM(100), SITE(166329)), SITE(166330)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t257509(({ const Value t257510[] = {id_108332}; call(G.keys3_5155, undefined, t257510, uint32_t(1)); })); t257509.next();) { Value k_108333 = t257509.now();
(void)({ const Value t257511 = global(NM(3882), SITE(166331)); ({ const Value t257512[] = {k_108333}; invoke(t257511, NM(3887), SITE(166332), t257512, uint32_t(1)); }); });
}
(void)({ Value t257516 = G.D8_5157; ({ const Value t257515 = ({ const Value t257513 = get(G.D8_5157, NM(100), SITE(166333)); ({ const Value t257514[] = {Value(function(w18284, "", 1, {id_108332}, 2))}; invoke(t257513, NM(70), SITE(166334), t257514, uint32_t(1)); }); }); set(t257516, NM(100), t257515, SITE(166335)); t257515; }); });
if (equal(get(G.D8_5157, NM(219), SITE(166336)), id_108332)) {
(void)({ Value t257518 = G.D8_5157; ({ const Value t257517 = get(element(get(G.D8_5157, NM(100), SITE(166337)), 0.0), NM(80), SITE(166338)); set(t257518, NM(219), t257517, SITE(166339)); t257517; }); });
}
return ({ const Value t257519 = self; invoke(t257519, NM(35), SITE(166340), nullptr, uint32_t(0)); });
}
// function 156330
Value w18317(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108401 = c.fn->held_()[0];  Value b2_108418 = c[0]; 
return ({ Value t257867 = get(b2_108418, NM(2617), SITE(166703)); double t257868 = num(get(get(b2_108418, NM(105), SITE(166704)), NM(532), SITE(166705))); f5412(t257867, Value(t257868), made(SHAPE(809), {Value(17.0), (equal(Value(num(get(get(b2_108418, NM(105), SITE(166707)), NM(532), SITE(166708)))), i_108401) ? get(G.C_30, NM(39), SITE(166706)) : TX(14110))})); });
}
// constructor 156655
Value w18356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108527 = c[0]; Value per_108528 = c[1]; Value digits2_108529 = c[2]; 
(void)({ const Value t258145 = l_108527; set(self, NM(117), t258145, SITE(166993)); t258145; });
(void)({ const Value t258146 = per_108528; set(self, NM(1632), t258146, SITE(166994)); t258146; });
(void)({ const Value t258147 = digits2_108529; set(self, NM(2775), t258147, SITE(166995)); t258147; });
(void)({ const Value t258148 = null; set(self, NM(174), t258148, SITE(166996)); t258148; });
(void)({ const double t258149 = 0.0; set(self, NM(296), Value(t258149), SITE(166997)); t258149; });
return self;
}
// clock 158429
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109157 = get(self, NM(126), SITE(168520)); Value t_109158 = ({ const Value t259824 = global(NM(218), SITE(168521)); invoke(t259824, NM(219), SITE(168522), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_109157, NM(220), SITE(168523))) || !equal(get(n3_109157, NM(1145), SITE(168524)), Value(5.0)))) {
(void)({ const bool t259825 = true; set(self, NM(459), Value(t259825), SITE(168525)); t259825; });
}
if (truthy(get(self, NM(459), SITE(168526)))) {
return add(get(self, NM(442), SITE(168527)), t_109158);
}
Value c2_109159 = get(n3_109157, NM(2227), SITE(168528));
(void)({ const double t259826 = (num(c2_109159) - num(t_109158)); set(self, NM(442), Value(t259826), SITE(168529)); t259826; });
return c2_109159;
}
// function 158917
Value w18540(const Call& c) { (void)c;   const Value n3_109326 = c.fn->held_()[0];  Value q2_109334 = c[0]; 
return Value((std::fabs(({ Value t260472 = get(q2_109334, NM(302), SITE(169305)); (num(t260472) - num(get(n3_109326, NM(1853), SITE(169306)))); })) < 1.0));
}
// roar 159041
Value w18552(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109371 = c[0]; 
return ({ const bool t260548 = ({ Value t260545 = get(c2_109371, NM(2875), SITE(169447)); equal(t260545, Value(G.RUN5_5331)); }); t260548 ? Value(t260548) : ({ const bool t260547 = ({ Value t260546 = get(c2_109371, NM(2875), SITE(169448)); less(t260546, Value(G.RUN5_5331), 0); }); !t260547 ? Value(t260547) : get(get(get(c2_109371, NM(219), SITE(169449)), NM(2251), SITE(169450)), NM(3995), SITE(169451)); }); });
}
// function 159806
Value w18629(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109600 = c.fn->held_()[0];  Value x_109603 = c[0]; 
if (!truthy(x_109603)) {
(void)({ const Value t261689 = get(self, NM(3263), SITE(170520)); ({ const Value t261690[] = {id_109600}; invoke(t261689, NM(115), SITE(170521), t261690, uint32_t(1)); }); });
}
return x_109603;
}
// function 159849
Value w18635(const Call& c) { (void)c;     Value v_109626 = c[0]; 
(void)({ const Value t261802 = null; set(v_109626, NM(881), t261802, SITE(170636)); t261802; });
return undefined;
}
// sound 159906
static Sleeper g18642(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109637 = c[0]; 
if (!truthy(({ const Value t261825 = self; invoke(t261825, NM(4047), SITE(170652), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t261826 = self; invoke(t261826, NM(3787), SITE(170653), nullptr, uint32_t(0)); });
Value c2_109638 = get(self, NM(2220), SITE(170654)); Value p_109639 = get(v_109637, NM(124), SITE(170655)); Value t0_109640 = get(self, NM(174), SITE(170656)); Value buf2_109641 = (co_await Wait{({ const Value t261827 = self; ({ const Value t261828[] = {get(v_109637, NM(80), SITE(170657))}; invoke(t261827, NM(4065), SITE(170658), t261828, uint32_t(1)); }); })});
if (truthy(({ const Value t261833 = ({ const Value t261832 = ({ const Value t261830 = ({ const bool t261829 = (!truthy(buf2_109641) || !equal(c2_109638, get(self, NM(2220), SITE(170659)))); t261829 ? Value(t261829) : get(v_109637, NM(2373), SITE(170660)); }); truthy(t261830) ? t261830 : Value(((num(get(self, NM(174), SITE(170661))) - num(t0_109640)) > 1.3)); }); truthy(t261832) ? t261832 : Value(!truthy(({ const Value t261831 = self; invoke(t261831, NM(4011), SITE(170662), nullptr, uint32_t(0)); }))); }); truthy(t261833) ? t261833 : Value(!equal(get(c2_109638, NM(754), SITE(170663)), TX(14432))); }))) {
co_return undefined;
}
Value over25_109642 = ({ const Value t261836 = get(get(p_109639, NM(186), SITE(170664)), NM(425), SITE(170665)); !truthy(t261836) ? t261836 : ({ const Value t261834 = get(self, NM(1482), SITE(170666)); ({ const Value t261835[] = {Value(function(w18643, "", 1, {}, 2))}; invoke(t261834, NM(73), SITE(170667), t261835, uint32_t(1)); }); }); });
Value s2_109643 = ({ const Value t261837 = c2_109638; invoke(t261837, NM(4066), SITE(170668), nullptr, uint32_t(0)); }); Value f3_109644 = ({ const Value t261838 = c2_109638; invoke(t261838, NM(4062), SITE(170669), nullptr, uint32_t(0)); }); Value g_109645 = ({ const Value t261839 = c2_109638; invoke(t261839, NM(4061), SITE(170670), nullptr, uint32_t(0)); }); Value at19_109646 = add(get(c2_109638, NM(4043), SITE(170671)), Value(0.01));
(void)({ const Value t261840 = buf2_109641; set(s2_109643, NM(1788), t261840, SITE(170672)); t261840; });
(void)({ Value t261842 = get(s2_109643, NM(4067), SITE(170674)); ({ const Value t261841 = get(p_109639, NM(1723), SITE(170673)); set(t261842, NM(114), t261841, SITE(170675)); t261841; }); });
(void)({ const Value t261843 = TX(14430); set(f3_109644, NM(199), t261843, SITE(170676)); t261843; });
(void)({ Value t261846 = get(f3_109644, NM(4063), SITE(170681)); ({ const double t261845 = (truthy(get(get(p_109639, NM(186), SITE(170679)), NM(425), SITE(170680))) ? ({ double t261844 = (2600.0 * (1.0 - num(get(p_109639, NM(57), SITE(170677))))); (t261844 + (truthy(over25_109642) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109639, NM(57), SITE(170678)))), 1.5)) + 1700.0)); set(t261846, NM(114), Value(t261845), SITE(170682)); t261845; }); });
(void)({ const Value t261847 = get(g_109645, NM(881), SITE(170683)); ({ const Value t261848[] = {Value(0.0), at19_109646}; invoke(t261847, NM(4068), SITE(170684), t261848, uint32_t(2)); }); });
(void)({ const Value t261849 = get(g_109645, NM(881), SITE(170685)); ({ const Value t261850[] = {({ const Value t261851[] = {({ Value t261852 = get(p_109639, NM(1123), SITE(170686)); add(t261852, Value((truthy(over25_109642) ? 12.0 : 0.0))); })}; call(G.db_5346, undefined, t261851, uint32_t(1)); }), add(at19_109646, Value(0.008))}; invoke(t261849, NM(4069), SITE(170687), t261850, uint32_t(2)); }); });
(void)({ const Value t261853 = s2_109643; ({ const Value t261854[] = {f3_109644}; invoke(t261853, NM(4053), SITE(170688), t261854, uint32_t(1)); }); });
(void)({ const Value t261855 = f3_109644; ({ const Value t261856[] = {g_109645}; invoke(t261855, NM(4053), SITE(170689), t261856, uint32_t(1)); }); });
(void)({ const Value t261857 = s2_109643; set(v_109637, NM(1071), t261857, SITE(170690)); t261857; });
(void)({ const Value t261858 = g_109645; set(v_109637, NM(881), t261858, SITE(170691)); t261858; });
double len3_109647 = ({ Value t261859 = get(buf2_109641, NM(4070), SITE(170692)); (num(t261859) / num(get(p_109639, NM(1723), SITE(170693)))); }); double held6_109648 = Jmin(len3_109647, num(get(p_109639, NM(1132), SITE(170694))));
(void)({ const Value t261860 = add(get(self, NM(174), SITE(170695)), Value(held6_109648)); set(v_109637, NM(428), t261860, SITE(170696)); t261860; });
Value till2_109649 = add(at19_109646, Value(held6_109648));
Box* end2_109650 = box(g_109645);
if (truthy(({ const Value t261861 = get(c2_109638, NM(4071), SITE(170697)); !truthy(t261861) ? t261861 : Value((std::fabs(num(get(p_109639, NM(982), SITE(170698)))) > 0.05)); }))) {
{
(void)(end2_109650->v = ({ const Value t261862 = c2_109638; invoke(t261862, NM(4071), SITE(170699), nullptr, uint32_t(0)); }));
(void)({ Value t261864 = get(end2_109650->v, NM(982), SITE(170701)); ({ const Value t261863 = get(p_109639, NM(982), SITE(170700)); set(t261864, NM(114), t261863, SITE(170702)); t261863; }); });
(void)({ const Value t261865 = g_109645; ({ const Value t261866[] = {end2_109650->v}; invoke(t261865, NM(4053), SITE(170703), t261866, uint32_t(1)); }); });
}
}
(void)({ const Value t261867 = end2_109650->v; ({ const Value t261868[] = {(truthy(({ const Value t261870 = ({ const Value t261869 = get(v_109637, NM(51), SITE(170706)); !truthy(t261869) ? t261869 : Value(equal(get(buf2_109641, NM(4072), SITE(170707)), Value(1.0))); }); !truthy(t261870) ? t261870 : Value(less(get(get(p_109639, NM(186), SITE(170708)), NM(111), SITE(170709)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170704)) : get(self, NM(450), SITE(170705)))}; invoke(t261867, NM(4053), SITE(170710), t261868, uint32_t(1)); }); });
(void)({ const Value t261871 = Value(function(w18644, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109650), 0), g_109645, f3_109644, s2_109643}, 2)); set(s2_109643, NM(4073), t261871, SITE(170711)); t261871; });
(void)({ const Value t261872 = s2_109643; ({ const Value t261873[] = {at19_109646}; invoke(t261872, NM(1148), SITE(170712), t261873, uint32_t(1)); }); });
if ((held6_109648 < (len3_109647 - 0.3))) {
{
(void)({ const Value t261874 = get(g_109645, NM(881), SITE(170713)); ({ const Value t261875[] = {Value(0.0), Value((num(till2_109649) - 1.8)), Value(0.5)}; invoke(t261874, NM(4045), SITE(170714), t261875, uint32_t(3)); }); });
(void)({ const Value t261876 = s2_109643; ({ const Value t261877[] = {add(till2_109649, Value(0.3))}; invoke(t261876, NM(1159), SITE(170715), t261877, uint32_t(1)); }); });
}
} else {
(void)({ const Value t261878 = get(g_109645, NM(881), SITE(170716)); ({ const Value t261879[] = {Value(0.0), Value((num(add(at19_109646, Value(len3_109647))) - 0.025)), Value(0.006)}; invoke(t261878, NM(4045), SITE(170717), t261879, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// week 160072
Value w18658(const Call& c) { (void)c;     Value e_109702 = c[0]; 
return Value(((less(get(e_109702, NM(2136), SITE(170901)), Value(0.0), 1) && less(get(e_109702, NM(2136), SITE(170902)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 160225
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value e_109844 = c[0]; 
return Value((({ Value t263104 = ({ double t263098 = (0.6 * num(({ const Value t263082 = e_109844; ({ const Value t263083[] = {TX(486)}; invoke(t263082, NM(81), SITE(171387), t263083, uint32_t(1)); }); }))); add(Value(t263098), ({ const Value t263097 = ({ const Value t263094 = ({ const Value t263091 = ({ const Value t263088 = ({ const Value t263084 = e_109844; ({ const Value t263085[] = {TX(14474), Value(1400.0)}; invoke(t263084, NM(2429), SITE(171388), t263085, uint32_t(2)); }); }); truthy(t263088) ? t263088 : ({ const Value t263086 = e_109844; ({ const Value t263087[] = {TX(14475), Value(1400.0)}; invoke(t263086, NM(2429), SITE(171389), t263087, uint32_t(2)); }); }); }); truthy(t263091) ? t263091 : ({ const Value t263089 = e_109844; ({ const Value t263090[] = {TX(14476), Value(900.0)}; invoke(t263089, NM(2429), SITE(171390), t263090, uint32_t(2)); }); }); }); truthy(t263094) ? t263094 : ({ const Value t263092 = e_109844; ({ const Value t263093[] = {TX(14473), Value(1500.0)}; invoke(t263092, NM(2429), SITE(171391), t263093, uint32_t(2)); }); }); }); truthy(t263097) ? t263097 : ({ const Value t263095 = e_109844; ({ const Value t263096[] = {TX(12818), Value(900.0)}; invoke(t263095, NM(2429), SITE(171392), t263096, uint32_t(2)); }); }); })); }); (num(t263104) * ({ Value t263103 = ({ const Value t263099[] = {e_109844}; call(G.work_5356, undefined, t263099, uint32_t(1)); }); Jmax(num(t263103), ({ double t263102 = (0.5 * num(({ const Value t263100[] = {e_109844}; call(G.week_5355, undefined, t263100, uint32_t(1)); }))); (t263102 * num(({ const Value t263101[] = {e_109844, Value(5.5), Value(7.2)}; call(G.hours_5354, undefined, t263101, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 160403
Value w18916(const Call& c) { (void)c;     Value e_109970 = c[0]; 
return Value(({ double t263801 = ({ double t263800 = ({ Value t263797 = ({ const Value t263793 = e_109970; ({ const Value t263794[] = {TX(2056), TX(179)}; invoke(t263793, NM(81), SITE(171726), t263794, uint32_t(2)); }); }); (num(t263797) * num(({ const Value t263795 = e_109970; ({ const Value t263796[] = {Value(4.0), Value(9.0)}; invoke(t263795, NM(624), SITE(171727), t263796, uint32_t(2)); }); }))); }); (t263800 * num(({ const Value t263798 = e_109970; ({ const Value t263799[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t263798, NM(652), SITE(171728), t263799, uint32_t(3)); }); }))); }); (t263801 * (truthy(get(e_109970, NM(4083), SITE(171729))) ? 0.0 : 0.55)); }));
}
// function 160754
Value w19057(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110182 = c.fn->held_()[0];  Value i_110195 = c[0]; 
return Value(({ double t265053 = ({ double t265052 = ({ Value t265051 = get(i_110195, NM(103), SITE(172595)); (num(t265051) - num(get(self, NM(1912), SITE(172596)))); }); Jhypot(t265052, num(get(i_110195, NM(522), SITE(172597)))); }); (t265053 < (num(b_110182) * 1.6)); }));
}
// clock 160898
Value w19081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110266 = c[0]; 
Value e_110267 = get(self, NM(472), SITE(172851)); Value h4_110268 = get(o_110266, NM(633), SITE(172852));
if ((looseEqual(h4_110268, null) || !(equal(get(e_110267, NM(104), SITE(172853)), TX(49)) || equal(get(e_110267, NM(104), SITE(172854)), TX(56))))) {
return undefined;
}
double q2_110269 = std::floor(((num(h4_110268) * 4.0) + 0.000001));
if ((equal(get(self, NM(1773), SITE(172855)), null) || (std::fabs((q2_110269 - num(get(self, NM(1773), SITE(172856))))) > 1.0))) {
{
(void)({ const double t265306 = q2_110269; set(self, NM(1773), Value(t265306), SITE(172857)); t265306; });
return undefined;
}
}
if (equal(Value(q2_110269), get(self, NM(1773), SITE(172858)))) {
return undefined;
}
(void)({ const double t265307 = q2_110269; set(self, NM(1773), Value(t265307), SITE(172859)); t265307; });
if (truthy(({ const Value t265312 = ({ const bool t265309 = ({ Value t265308 = get(self, NM(174), SITE(172860)); less(t265308, get(self, NM(1459), SITE(172861)), 0); }); t265309 ? Value(t265309) : get(e_110267, NM(695), SITE(172862)); }); truthy(t265312) ? t265312 : Value(!truthy(lengthOf(({ const Value t265310 = self; ({ const Value t265311[] = {TX(4934)}; invoke(t265310, NM(4106), SITE(172863), t265311, uint32_t(1)); }); }), SITE(172864)))); }))) {
return undefined;
}
Value C7_110270 = element(({ const Value t265315 = ({ const Value t265313 = get(self, NM(454), SITE(172865)); ({ const Value t265314[] = {Value(function(w19082, "", 1, {self}, 2))}; invoke(t265313, NM(70), SITE(172866), t265314, uint32_t(1)); }); }); ({ const Value t265316[] = {Value(function(w19083, "", 2, {self}, 2))}; invoke(t265315, NM(78), SITE(172867), t265316, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_110270)) {
return undefined;
}
double H7_110271 = Jmod((Jmod(std::floor((q2_110269 / 4.0)), 24.0) + 24.0), 24.0); double n3_110272 = Jmod((Jmod(q2_110269, 4.0) + 4.0), 4.0); bool sleep_110273 = (((H7_110271 >= 22.0) || (H7_110271 < 6.0)) && less(({ const Value t265317[] = {get(C7_110270, NM(516), SITE(172868)), Value(41.0)}; call(G.hash_268, undefined, t265317, uint32_t(2)); }), Value(0.55), 0));
if (sleep_110273) {
return undefined;
}
double pitch_110274 = (0.86 + (0.3 * num(({ const Value t265318[] = {get(C7_110270, NM(516), SITE(172869)), Value(40.0)}; call(G.hash_268, undefined, t265318, uint32_t(2)); })))); double hour_110275 = (truthy(n3_110272) ? 0.0 : ({ const double t265319 = Jmod(H7_110271, 12.0); truthy(t265319) ? t265319 : 12.0; })); double small11_110276 = ({ const double t265321 = n3_110272; truthy(t265321) ? t265321 : (less(({ const Value t265320[] = {get(C7_110270, NM(516), SITE(172870)), Value(42.0)}; call(G.hash_268, undefined, t265320, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_110277 = Value(function(w19084, "ring7", 4, {C7_110270, self}, 2)); Value own9_110278 = Value(function(w19086, "own9", 2, {C7_110270, self}, 2)); Value low9_110279 = ({ const Value t265322[] = {TX(4934), Value(46.0)}; call(own9_110278, undefined, t265322, uint32_t(2)); }); Value high4_110280 = ({ const Value t265324 = ({ const Value t265323[] = {TX(14491), Value(47.0)}; call(own9_110278, undefined, t265323, uint32_t(2)); }); truthy(t265324) ? t265324 : low9_110279; });
double w_110281 = 0.4;
{ double i_110295 = 0.0;
for (; (i_110295 < small11_110276); (i_110295 = (i_110295 + 1.0)), (void)(w_110281 = (w_110281 + 1.55))) {
(void)({ const Value t265326[] = {high4_110280, Value(w_110281), Value((pitch_110274 * 1.12)), Value(106.0)}; call(ring7_110277, undefined, t265326, uint32_t(4)); });
} }
if (truthy(small11_110276)) {
(void)(w_110281 = (w_110281 + 1.3));
}
double beat3_110282 = (2.1 + (0.7 * num(({ const Value t265327[] = {get(C7_110270, NM(516), SITE(172871)), Value(43.0)}; call(G.hash_268, undefined, t265327, uint32_t(2)); }))));
{ double i_110296 = 0.0;
for (; (i_110296 < hour_110275); (i_110296 = (i_110296 + 1.0)), (void)(w_110281 = ({ double t265329 = w_110281; (t265329 + (beat3_110282 + (0.02 * num(({ const Value t265328 = self; invoke(t265328, NM(1391), SITE(172872), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t265331[] = {low9_110279, Value(w_110281), Value(pitch_110274), Value(111.0)}; call(ring7_110277, undefined, t265331, uint32_t(4)); });
} }
(void)({ Value t265333; t265333 = ({ const Value t265334 = self; const Value t265335 = get(t265334, NM(2104), SITE(172873)); if (t265335.none()) goto L265332; ({ const Value t265336[] = {made(SHAPE(2596), {get(self, NM(174), SITE(172874)), Value(hour_110275), Value(small11_110276), h4_110268})}; call(t265335, t265334, t265336, uint32_t(1)); }); }); L265332: t265333; });
Value P15_110283 = ({ const Value t265337 = self; ({ const Value t265338[] = {TX(14492)}; invoke(t265337, NM(4106), SITE(172875), t265338, uint32_t(1)); }); }); Value feast_110284 = ({ const bool t265342 = !truthy(n3_110272); !t265342 ? Value(t265342) : ({ const bool t265341 = (((H7_110271 == 18.0) || (H7_110271 == 12.0)) && less(({ const Value t265339[] = {get(C7_110270, NM(516), SITE(172876)), Value(44.0)}; call(G.hash_268, undefined, t265339, uint32_t(2)); }), Value(0.75), 0)); t265341 ? Value(t265341) : ({ const Value t265340 = get(e_110267, NM(4083), SITE(172877)); !truthy(t265340) ? t265340 : Value((H7_110271 == 10.0)); }); }); });
if (truthy(({ const Value t265343 = lengthOf(P15_110283, SITE(172878)); !truthy(t265343) ? t265343 : feast_110284; }))) {
{
(void)(w_110281 = (w_110281 + 4.0));
{ double i_110297 = 0.0;
for (; (i_110297 < 3.0); (i_110297 = (i_110297 + 1.0))) {
{
Value k_110298 = element(P15_110283, ({ double t265347 = double(i32(({ Value t265346 = ({ const Value t265345[] = {get(C7_110270, NM(516), SITE(172879)), Value(45.0)}; call(G.hash_268, undefined, t265345, uint32_t(2)); }); (num(t265346) * num(lengthOf(P15_110283, SITE(172880)))); })) | i32(0.0)); Jmod(t265347, num(lengthOf(P15_110283, SITE(172881)))); }));
(void)({ const Value t265348[] = {k_110298, Value(w_110281), Value(pitch_110274), Value(108.0)}; call(ring7_110277, undefined, t265348, uint32_t(4)); });
(void)(w_110281 = ({ double t265351 = w_110281; (t265351 + ((num(({ const Value t265349 = get(self, NM(171), SITE(172882)); ({ const Value t265350[] = {k_110298}; invoke(t265349, NM(282), SITE(172883), t265350, uint32_t(1)); }); })) / pitch_110274) - 1.6)); }));
}
} }
}
}
(void)({ const Value t265353 = add(({ Value t265352 = get(self, NM(174), SITE(172884)); add(t265352, Value(w_110281)); }), Value(45.0)); set(self, NM(1459), t265353, SITE(172885)); t265353; });
return undefined;
}
// vacuum 161014
Value w19094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110336 = c[0]; 
Value t_110337 = get(self, NM(174), SITE(173025));
if (truthy(({ const Value t265501 = ({ const bool t265500 = less(get(self, NM(757), SITE(173026)), Value(40.0), 0); t265500 ? Value(t265500) : get(o_110336, NM(2543), SITE(173027)); }); truthy(t265501) ? t265501 : Value(less(get(o_110336, NM(450), SITE(173028)), Value(0.0), 1)); }))) {
{
(void)({ const double t265503 = ({ Value t265502 = get(self, NM(634), SITE(173029)); Jmax(num(t265502), num(add(t_110337, Value(30.0)))); }); set(self, NM(634), Value(t265503), SITE(173030)); t265503; });
return undefined;
}
}
if (less(t_110337, get(self, NM(634), SITE(173031)), 0)) {
return undefined;
}
Value k_110338 = (less(({ const Value t265505 = self; invoke(t265505, NM(1391), SITE(173033), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14497) : (less(({ const Value t265504 = self; invoke(t265504, NM(1391), SITE(173032), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14498) : TX(14499))); Value L5_110339 = ({ const Value t265506 = self; ({ const Value t265507[] = {k_110338}; invoke(t265506, NM(4106), SITE(173034), t265507, uint32_t(1)); }); });
(void)({ const Value t265510 = ({ Value t265509 = add(t_110337, Value(75.0)); add(t265509, Value((150.0 * num(({ const Value t265508 = self; invoke(t265508, NM(1391), SITE(173035), nullptr, uint32_t(0)); }))))); }); set(self, NM(634), t265510, SITE(173036)); t265510; });
if (!truthy(lengthOf(L5_110339, SITE(173037)))) {
return undefined;
}
Value c2_110340 = element(L5_110339, double(i32(({ Value t265512 = ({ const Value t265511 = self; invoke(t265511, NM(1391), SITE(173038), nullptr, uint32_t(0)); }); (num(t265512) * num(lengthOf(L5_110339, SITE(173039)))); })) | i32(0.0)));
(void)({ Value t265514; t265514 = ({ const Value t265515 = get(self, NM(171), SITE(173040)); const Value t265516 = get(t265515, NM(4040), SITE(173041)); if (t265516.none()) goto L265513; ({ const Value t265517[] = {c2_110340, element(made(SHAPE(2604), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_110338), Value(!equal(k_110338, TX(14497)))}; call(t265516, t265515, t265517, uint32_t(3)); }); }); L265513: t265514; });
(void)({ Value t265519; t265519 = ({ const Value t265520 = self; const Value t265521 = get(t265520, NM(2104), SITE(173042)); if (t265521.none()) goto L265518; ({ const Value t265522[] = {made(SHAPE(2605), {t_110337, c2_110340})}; call(t265521, t265520, t265522, uint32_t(1)); }); }); L265518: t265519; });
return undefined;
}
// hush 161725
Value w19172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t266632(({ Arr* t266633 = array(1); spread(t266633, get(self, NM(1482), SITE(174116))); Value{t266633}; })); t266632.next();) { Value v_110631 = t266632.now();
(void)({ const Value t266634 = self; ({ const Value t266635[] = {v_110631, Value(0.15)}; invoke(t266634, NM(1131), SITE(174117), t266635, uint32_t(2)); }); });
}
(void)({ const Value t266636 = Value(array()); set(self, NM(142), t266636, SITE(174118)); t266636; });
(void)({ const Value t266637 = self; ({ const Value t266638[] = {Value(0.15)}; invoke(t266637, NM(4124), SITE(174119), t266638, uint32_t(1)); }); });
for (Keys t266639(get(self, NM(518), SITE(174120))); t266639.next();) { Value k_110632 = t266639.now();
(void)({ const Value t266640 = self; ({ const Value t266641[] = {k_110632, Value(0.15)}; invoke(t266640, NM(4137), SITE(174121), t266641, uint32_t(2)); }); });
}
(void)({ const Value t266642 = null; set(self, NM(266), t266642, SITE(174122)); t266642; });
(void)({ const Value t266643 = null; set(self, NM(459), t266643, SITE(174123)); t266643; });
(void)({ const Value t266644 = get(self, NM(1516), SITE(174124)); invoke(t266644, NM(478), SITE(174125), nullptr, uint32_t(0)); });
(void)({ const Value t266645 = get(self, NM(4123), SITE(174126)); invoke(t266645, NM(478), SITE(174127), nullptr, uint32_t(0)); });
(void)({ const Value t266646 = null; set(self, NM(1294), t266646, SITE(174128)); t266646; });
(void)({ const double t266647 = 0.0; set(self, NM(542), Value(t266647), SITE(174129)); t266647; });
(void)({ Value t266649; t266649 = ({ const Value t266650 = self; const Value t266651 = get(t266650, NM(2104), SITE(174130)); if (t266651.none()) goto L266648; ({ const Value t266652[] = {made(SHAPE(2639), {get(self, NM(174), SITE(174131)), Value(true)})}; call(t266651, t266650, t266652, uint32_t(1)); }); }); L266648: t266649; });
return undefined;
}
// level2 162226
Value w19220(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110869 = num(c.fn->held_()[0]);  Value spl_110877 = c[0]; 
return Value(({ Value t267507 = ({ const Value t267506[] = {Value(((((-18.0) + (0.7 * (num(spl_110877) - 45.0))) + 8.0) + ear_110869))}; call(G.db2_5386, undefined, t267506, uint32_t(1)); }); (num(t267507) * num(get(self, NM(1073), SITE(174974)))); }));
}
// air 162383
Value w19236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t267599; t267599 = ({ const Value t267600 = get(self, NM(100), SITE(175053)); if (t267600.none()) goto L267598; lengthOf(t267600, SITE(175054)); }); L267598: t267599; }))) {
return null;
}
double t_110922 = ({ Value t267603 = ({ Value t267602 = ({ const Value t267601 = self; invoke(t267601, NM(2227), SITE(175055), nullptr, uint32_t(0)); }); add(t267602, get(self, NM(516), SITE(175056))); }); Jmod(num(t267603), num(get(self, NM(292), SITE(175057)))); }); Value q2_110923 = ({ const Value t267604 = get(self, NM(100), SITE(175058)); ({ const Value t267605[] = {Value(function(w19237, "", 1, {Value(t_110922)}, 2))}; invoke(t267604, NM(1869), SITE(175059), t267605, uint32_t(1)); }); });
return made(SHAPE(2649), {q2_110923, Value(({ double t267606 = (t_110922 - num(get(q2_110923, NM(81), SITE(175060)))); (t267606 - G.GAP4_5402); }))});
}
// keep 162542
Value w19249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_110981 = Value(object()); Value h4_110982 = Value(object()); Value now4_110983 = ({ const Value t267770 = global(NM(745), SITE(175223)); invoke(t267770, NM(219), SITE(175224), nullptr, uint32_t(0)); });
for (Walk t267771(({ const Value t267773 = global(NM(50), SITE(175225)); ({ const Value t267774[] = {get(self, NM(3034), SITE(175226))}; invoke(t267773, NM(71), SITE(175227), t267774, uint32_t(1)); }); })); t267771.next();) { const Value t267772 = listOf(t267771.now()); Value k_110984 = element(t267772, 0.0); Value l_110985 = element(t267772, 1.0);
if (truthy(({ const bool t267777 = !truthy(({ const Value t267775 = regex(TX(14545), ""); ({ const Value t267776[] = {k_110984}; invoke(t267775, NM(72), SITE(175228), t267776, uint32_t(1)); }); })); !t267777 ? Value(t267777) : lengthOf(l_110985, SITE(175229)); }))) {
(void)({ const Value t267782 = ({ const Value t267780 = ({ const Value t267778 = l_110985; ({ const Value t267779[] = {Value(function(w19250, "", 1, {}, 2))}; invoke(t267778, NM(16), SITE(175230), t267779, uint32_t(1)); }); }); ({ const Value t267781[] = {TX(67)}; invoke(t267780, NM(17), SITE(175231), t267781, uint32_t(1)); }); }); put(p_110981, k_110984, t267782); t267782; });
}
}
for (Walk t267783(({ const Value t267785 = global(NM(50), SITE(175232)); ({ const Value t267786[] = {get(self, NM(2131), SITE(175233))}; invoke(t267785, NM(71), SITE(175234), t267786, uint32_t(1)); }); })); t267783.next();) { const Value t267784 = listOf(t267783.now()); Value id_110987 = element(t267784, 0.0); Value t_110988 = element(t267784, 1.0);
if (({ double t267787 = (num(now4_110983) - num(t_110988)); (t267787 < G.AGAIN3_5424); })) {
(void)({ const Value t267788 = t_110988; put(h4_110982, id_110987, t267788); t267788; });
}
}
(void)({ const Value t267789 = G.store4_5158; ({ const Value t267790[] = {TX(14543), made(SHAPE(1805), {p_110981, h4_110982})}; invoke(t267789, NM(76), SITE(175235), t267790, uint32_t(2)); }); });
return undefined;
}
// at19 162643
Value f19273(Value f3_111036) { 
return ({ const Value t267999[] = {add(TX(14551), f3_111036), TX(13947)}; construct(global(NM(3575), SITE(175421)), t267999, uint32_t(2)); });
}
// function 162710
Value w19288(const Call& c) { (void)c;     Value e_111089 = c[0]; 
return ({ const Value t268128 = global(NM(2510), SITE(175499)); ({ const Value t268129[] = {TX(14549), e_111089}; invoke(t268128, NM(32), SITE(175500), t268129, uint32_t(2)); }); });
}
// one11 163708
Value w19412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111583 = c.fn->held_()[0]; const Value X_111574 = c.fn->held_()[1]; const Value o_111582 = c.fn->held_()[2]; const Value g_111575 = c.fn->held_()[3]; const Value k_111573 = c.fn->held_()[4]; const Value x_111572 = c.fn->held_()[5];  Value a2_111585 = c[0]; Value ya_111586 = c[1]; Value b_111587 = c[2]; Value far8_111588 = c[3]; 
double way4_111589 = (Jsign((num(a2_111585) - num(b_111587))) * num(u_111583)); double L5_111590 = Jhypot((num(a2_111585) - num(b_111587)), num(ya_111586)); double sag_111591 = ((way4_111589 < 0.0) ? std::sqrt(((0.375 * L5_111590) * (0.0015 - way4_111589))) : (0.024 * std::exp(((-way4_111589) * 90.0)))); Value tight2_111592 = ({ const Value t269575[] = {Value((way4_111589 / 0.05))}; call(G.clamp28_5428, undefined, t269575, uint32_t(1)); }); double hum2_111593 = ({ double t269577 = (num(tight2_111592) * 0.8); (t269577 * std::sin(({ double t269576 = (num(get(self, NM(507), SITE(176708))) * 173.0); (t269576 + (num(b_111587) * 9.0)); }))); }); Value xa_111594 = ({ const Value t269578[] = {add(a2_111585, o_111582)}; call(X_111574, undefined, t269578, uint32_t(1)); }); double y02_111595 = (num(g_111575) - (num(ya_111586) * num(k_111573))); Value xb_111596 = ({ const Value t269579[] = {b_111587}; call(X_111574, undefined, t269579, uint32_t(1)); }); double mx_111597 = (num(add(xa_111594, xb_111596)) / 2.0); double my_111598 = ({ Value t269581 = add(g_111575, Value(1.2)); Jmin(num(t269581), (({ double t269580 = (num(add(Value(y02_111595), g_111575)) / 2.0); (t269580 + ((2.0 * sag_111591) * num(k_111573))); }) + hum2_111593)); }); double q2_111599 = (((way4_111589 < 0.0) && less(Value(my_111598), g_111575, 1)) ? 1.1 : 1.0);
for (Walk t269582(listed({listed({TX(14595), Value((truthy(far8_111588) ? 2.4 : 3.2))}), listed({(truthy(far8_111588) ? TX(14596) : (less(tight2_111592, Value(0.5), 1) ? TX(14597) : TX(14598))), Value(((truthy(far8_111588) ? 1.2 : 1.8) * q2_111599))})})); t269582.next();) { const Value t269583 = listOf(t269582.now()); Value c2_111604 = element(t269583, 0.0); Value l_111605 = element(t269583, 1.0);
{
(void)({ const Value t269584 = c2_111604; set(x_111572, NM(289), t269584, SITE(176709)); t269584; });
(void)({ const Value t269585 = l_111605; set(x_111572, NM(290), t269585, SITE(176710)); t269585; });
(void)({ const Value t269586 = x_111572; invoke(t269586, NM(119), SITE(176711), nullptr, uint32_t(0)); });
(void)({ const Value t269587 = x_111572; ({ const Value t269588[] = {xa_111594, Value(y02_111595)}; invoke(t269587, NM(326), SITE(176712), t269588, uint32_t(2)); }); });
(void)({ const Value t269589 = x_111572; ({ const Value t269590[] = {Value(mx_111597), Value(my_111598), xb_111596, Value((num(g_111575) - 1.5))}; invoke(t269589, NM(327), SITE(176713), t269590, uint32_t(4)); }); });
(void)({ const Value t269591 = x_111572; invoke(t269591, NM(291), SITE(176714), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111588)) {
return undefined;
}
double f3_111600 = 0.7; double h4_111601 = (1.0 - f3_111600); double rx_111602 = ({ double t269592 = (((h4_111601 * h4_111601) * num(xa_111594)) + (((2.0 * h4_111601) * f3_111600) * mx_111597)); (t269592 + ((f3_111600 * f3_111600) * num(xb_111596))); }); double ry_111603 = ((((h4_111601 * h4_111601) * y02_111595) + (((2.0 * h4_111601) * f3_111600) * my_111598)) + ((f3_111600 * f3_111600) * (num(g_111575) - 1.5)));
(void)({ const Value t269593 = x_111572; invoke(t269593, NM(35), SITE(176715), nullptr, uint32_t(0)); });
(void)({ const Value t269594 = x_111572; ({ const Value t269595[] = {Value(rx_111602), Value(ry_111603)}; invoke(t269594, NM(187), SITE(176716), t269595, uint32_t(2)); }); });
(void)({ const Value t269596 = x_111572; ({ const Value t269597[] = {Value(({ double t269599 = ((h4_111601 * (my_111598 - y02_111595)) + (f3_111600 * ((num(g_111575) - 1.5) - my_111598))); std::atan2(t269599, ({ double t269598 = (h4_111601 * (mx_111597 - num(xa_111594))); (t269598 + (f3_111600 * (num(xb_111596) - mx_111597))); })); }))}; invoke(t269596, NM(279), SITE(176717), t269597, uint32_t(1)); }); });
(void)({ const Value t269600 = TX(14060); set(x_111572, NM(27), t269600, SITE(176718)); t269600; });
(void)({ const Value t269601 = G.INK8_5431; set(x_111572, NM(289), t269601, SITE(176719)); t269601; });
(void)({ const double t269602 = 0.7; set(x_111572, NM(290), Value(t269602), SITE(176720)); t269602; });
(void)({ const Value t269603 = x_111572; invoke(t269603, NM(119), SITE(176721), nullptr, uint32_t(0)); });
(void)({ const Value t269604 = x_111572; ({ const Value t269605[] = {Value(((-0.08) * num(k_111573))), Value(((-0.055) * num(k_111573))), Value((0.16 * num(k_111573))), Value((0.1 * num(k_111573)))}; invoke(t269604, NM(120), SITE(176722), t269605, uint32_t(4)); }); });
(void)({ const Value t269606 = x_111572; invoke(t269606, NM(204), SITE(176723), nullptr, uint32_t(0)); });
(void)({ const Value t269607 = x_111572; invoke(t269607, NM(291), SITE(176724), nullptr, uint32_t(0)); });
(void)({ const Value t269608 = x_111572; invoke(t269608, NM(40), SITE(176725), nullptr, uint32_t(0)); });
(void)({ const Value t269609 = TX(14583); set(x_111572, NM(289), t269609, SITE(176726)); t269609; });
(void)({ const double t269610 = 1.4; set(x_111572, NM(290), Value(t269610), SITE(176727)); t269610; });
(void)({ const Value t269611 = x_111572; invoke(t269611, NM(119), SITE(176728), nullptr, uint32_t(0)); });
(void)({ const Value t269612 = x_111572; ({ const Value t269613[] = {xb_111596, Value((num(g_111575) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111573)))), Value(M_PI), Value(G.TAU66_5429)}; invoke(t269612, NM(275), SITE(176729), t269613, uint32_t(5)); }); });
(void)({ const Value t269614 = x_111572; invoke(t269614, NM(291), SITE(176730), nullptr, uint32_t(0)); });
return undefined;
}
// function 164545
Value w19493(const Call& c) { Globals& G = *now_; (void)c;   const Value X_111959 = c.fn->held_()[0]; const Value y_111947 = c.fn->held_()[1]; const double m3_111958 = num(c.fn->held_()[2]); const Value c2_111950 = c.fn->held_()[3]; const Value box11_111951 = c.fn->held_()[4]; const Value s2_111955 = c.fn->held_()[5];  const Value t270944 = listOf(c[0]); Value u_112040 = element(t270944, 0.0); Value v_112041 = element(t270944, 1.0); Value i_112042 = c[1]; 
Value a2_112043 = f19482(({ Value t270946 = ({ Value t270945 = get(G.TOWER3_4409, NM(481), SITE(177851)); add(t270945, get(G.TOWER3_4409, NM(220), SITE(177852))); }); add(t270946, Value((num(u_112040) * num(get(G.TOWER3_4409, NM(61), SITE(177853)))))); }), box11_111951, s2_111955, m3_111958); double b_112044 = (num(y_111947) - (num(({ Value t270947 = get(G.TOWER3_4409, NM(8), SITE(177854)); add(t270947, Value((num(v_112041) * num(get(G.TOWER3_4409, NM(61), SITE(177855)))))); })) * m3_111958));
if (truthy(i_112042)) { (void)({ const Value t270948 = c2_111950; ({ const Value t270949[] = {a2_112043, Value(b_112044)}; invoke(t270948, NM(276), SITE(177856), t270949, uint32_t(2)); }); });
 } else { (void)({ const Value t270950 = c2_111950; ({ const Value t270951[] = {a2_112043, Value(b_112044)}; invoke(t270950, NM(326), SITE(177857), t270951, uint32_t(2)); }); });
 }
return undefined;
}
// P15 164913
Value f19544(Value q2_112361, Value y_112362, Value finish2_112318, double m3_112338, double foot8_112337, Value box11_112322, Value K2_112320, Value s2_112324, Value k_112319) { 
return listed({({ Value t271560 = f19538(finish2_112318, box11_112322, K2_112320, s2_112324, k_112319); add(t271560, Value((num(q2_112361) * m3_112338))); }), Value((foot8_112337 - (num(y_112362) * m3_112338)))});
}
// clamp29 165024
Value w19557(const Call& c) { (void)c;     Value v_112429 = c[0]; Value t271665 = c[1]; if (t271665.undef()) t271665 = Value(0.0); Value a2_112430 = t271665; Value t271666 = c[2]; if (t271666.undef()) t271666 = Value(1.0); Value b_112431 = t271666; 
return (less(v_112429, a2_112430, 0) ? a2_112430 : (less(v_112429, b_112431, 1) ? b_112431 : v_112429));
}
// right 165059
Value w19565(const Call& c) { Globals& G = *now_; (void)c;     Value v_112437 = c[0]; 
double k_112438 = ({ double t271679 = (num(v_112437) * 3.6); (t271679 * num(get(G.U_21, NM(152), SITE(178447)))); });
return Value((std::floor((k_112438 / 5.0)) * 5.0));
}
// say6 165411
Value w19587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112539 = c.fn->held_()[0];  Value s2_112544 = c[0]; Value c2_112545 = c[1]; Value ms_112546 = c[2]; Value first4_112547 = c[3]; Value soft9_112548 = c[4]; 
Value m4_112549 = listed({s2_112544, c2_112545, Value(Jmin(num(ms_112546), 2000.0)), t_112539, soft9_112548});
if (truthy(first4_112547)) {
(void)({ const Value t271907 = get(self, NM(780), SITE(178676)); ({ const Value t271908[] = {m4_112549}; invoke(t271907, NM(1190), SITE(178677), t271908, uint32_t(1)); }); });
} else {
(void)({ const Value t271909 = get(self, NM(780), SITE(178678)); ({ const Value t271910[] = {m4_112549}; invoke(t271909, NM(2), SITE(178679), t271910, uint32_t(1)); }); });
}
return undefined;
}
// esc2 165490
Value w19590(const Call& c) { (void)c;     Value s2_112559 = c[0]; 
return ({ const Value t271915 = Value(toStr(s2_112559)); ({ const Value t271916[] = {regex(TX(14135), "g"), Value(function(w19591, "", 1, {}, 2))}; invoke(t271915, NM(1662), SITE(178694), t271916, uint32_t(2)); }); });
}
// function 165634
Value w19614(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112595 = c.fn->held_()[0];  Value q2_112630 = c[0]; 
return Value(({ double t272181 = std::fabs((num(s2_112595) - num(get(q2_112630, NM(103), SITE(179020))))); less(Value(t272181), add(get(G.STOP_1423, NM(123), SITE(179021)), Value(5.0)), 2); }));
}
// log 172044
Value w20142(const Call& c) { (void)c;     Value x_114964 = c[0]; Value k_114965 = c[1]; 
return (equal(k_114965, TX(629)) ? TX(15033) : TX(15034));
}
// then 172141
Value w20172(const Call& c) { (void)c;     Value x_114988 = c[0]; Value k_114989 = c[1]; 
return (equal(k_114989, TX(14012)) ? listed({listed({TX(15116), TX(15134), TX(15135)}), listed({TX(15116), TX(15136), TX(15119)})}) : listed({listed({TX(248), TX(1074)}), listed({TX(15120), TX(15137), TX(15138)}), listed({TX(248), TX(15126)}), listed({TX(15116), TX(15139), TX(15140)}), listed({TX(2), TX(15141)})}));
}
// lines 172282
Value w20213(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15340)}), listed({TX(2), TX(15341)})});
}
// then 172308
Value w20222(const Call& c) { (void)c;     Value x_115035 = c[0]; Value k_115036 = c[1]; 
return (equal(k_115036, TX(2651)) ? listed({listed({TX(248), TX(15316)}), listed({TX(2652), TX(15373), TX(15138)}), listed({TX(248), TX(15374)}), listed({TX(2652), TX(15375), TX(14045)})}) : listed({listed({TX(2652), TX(15376), TX(14045)}), listed({TX(2), TX(15377)})}));
}
// ask 172437
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value x_115072 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t279988[] = {x_115072}; call(G.know_5698, undefined, t279988, uint32_t(1)); })) ? listed({TX(3232), TX(15502), glue({({ const Value t279987[] = {G.FOOT4_5692}; call(G.cap2_5694, undefined, t279987, uint32_t(1)); }), TX(2884)})}) : listed({TX(15503), TX(15504), TX(15505)})), listed({TX(2651), TX(15506), TX(15507)})})});
}
// only 172565
Value w20298(const Call& c) { (void)c;     Value x_115107 = c[0]; 
return Value(equal(get(get(x_115107, NM(116), SITE(187335)), NM(142), SITE(187336)), TX(2594)));
}
// kindsFor 173455
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value i_115284 = c[0]; 
return ({ const Value t280186 = ({ Value t280185 = made(SHAPE(2815), {listed({TX(590)}), listed({TX(590), TX(3358)}), listed({TX(2576), TX(3361)})}); element(t280185, get(element(G.CARS6_5749, i_115284), NM(83), SITE(187568))); }); truthy(t280186) ? t280186 : listed({TX(590), TX(3358), TX(2576), TX(3361)}); });
}
// mid6 173699
Value f20491(Value l2_115388) { 
return ({ Value t280385 = ({ const Value t280383 = ({ Arr* t280382 = array(1); spread(t280382, l2_115388); Value{t280382}; }); ({ const Value t280384[] = {Value(function(w20492, "", 2, {}, 2))}; invoke(t280383, NM(78), SITE(187712), t280384, uint32_t(1)); }); }); element(t280385, std::floor(((num(lengthOf(l2_115388, SITE(187713))) - 1.0) / 2.0))); });
}
// landOf3 173870
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value id_115479 = c[0]; 
Value t_115480 = ({ const Value t280544 = Value(toStr(({ const Value t280543 = id_115479; !t280543.none() ? t280543 : TX(2); }))); invoke(t280544, NM(2208), SITE(187824), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5883, t_115480)) ? t_115480 : (truthy(({ const Value t280555 = regex(TX(15943), ""); ({ const Value t280556[] = {t_115480}; invoke(t280555, NM(72), SITE(187830), t280556, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t280553 = regex(TX(15942), ""); ({ const Value t280554[] = {t_115480}; invoke(t280553, NM(72), SITE(187829), t280554, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t280551 = regex(TX(15941), ""); ({ const Value t280552[] = {t_115480}; invoke(t280551, NM(72), SITE(187828), t280552, uint32_t(1)); }); })) ? TX(527) : (truthy(({ const Value t280549 = regex(TX(15940), ""); ({ const Value t280550[] = {t_115480}; invoke(t280549, NM(72), SITE(187827), t280550, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t280547 = regex(TX(15939), ""); ({ const Value t280548[] = {t_115480}; invoke(t280547, NM(72), SITE(187826), t280548, uint32_t(1)); }); })) ? TX(531) : (truthy(({ const Value t280545 = regex(TX(15938), ""); ({ const Value t280546[] = {t_115480}; invoke(t280545, NM(72), SITE(187825), t280546, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// function 174096
Value w20568(const Call& c) { (void)c;   const Value line10_115511 = c.fn->held_()[0];  Value l_115512 = c[0]; 
return Value(equal(element(l_115512, 0.0), line10_115511));
}
// ok 174267
Value w20599(const Call& c) { (void)c;     Value s2_115558 = c[0]; 
return Value((less(get(s2_115558, NM(91), SITE(187943)), Value(15.0), 1) && (Jmod(num(get(s2_115558, NM(2136), SITE(187944))), 2.0) == 0.0)));
}
// ok 174290
Value w20665(const Call& c) { (void)c;      
return Value(true);
}
// function 174483
Value w20692(const Call& c) { (void)c;   const Value f3_115657 = c.fn->held_()[0];  Value y_115659 = c[0]; 
return Value(equal(get(y_115659, NM(116), SITE(188152)), f3_115657));
}
// dyno 174643
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115719 = c[0]; Value id_115720 = c[1]; 
(void)({ const Value t281206[] = {s2_115719}; call(G.free2_5926, undefined, t281206, uint32_t(1)); });
Value c2_115721 = ({ const Value t281207[] = {s2_115719, id_115720}; call(G.own8_5853, undefined, t281207, uint32_t(2)); });
(void)({ const Value t281208[] = {({ const Value t281210 = c2_115721; !truthy(t281210) ? t281210 : ({ const Value t281209[] = {s2_115719, c2_115721}; call(G.ready6_5850, undefined, t281209, uint32_t(2)); }); }), TX(3422)}; call(G.need2_5925, undefined, t281208, uint32_t(2)); });
(void)({ const Value t281211[] = {s2_115719, Value(200.0)}; call(G.cash_5928, undefined, t281211, uint32_t(2)); });
(void)({ const Value t281212[] = {s2_115719}; call(G.evening_5927, undefined, t281212, uint32_t(1)); });
(void)f5774(s2_115719, Value((-200.0)), TX(3206));
(void)({ const Value t281213[] = {s2_115719, TX(3011), get(c2_115721, NM(532), SITE(188331)), TX(3177), listed({TX(16063), TX(1130)}), Value(6.0), Value(false)}; call(G.show3_5922, undefined, t281213, uint32_t(7)); });
if (truthy(get(c2_115721, NM(2161), SITE(188332)))) {
{
(void)({ const Value t281214 = G.W8_6004; ({ const Value t281215[] = {s2_115719, c2_115721, TX(3011)}; invoke(t281214, NM(2139), SITE(188333), t281215, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281216 = G.W8_6004; ({ const Value t281217[] = {s2_115719, c2_115721}; invoke(t281216, NM(446), SITE(188334), t281217, uint32_t(2)); }); });
for (Walk t281218(get(c2_115721, NM(2147), SITE(188335))); t281218.next();) { Value x_115723 = t281218.now();
if (truthy(({ const Value t281219 = listed({TX(3028), TX(3029), TX(3183)}); ({ const Value t281220[] = {get(({ Value t281221 = G.FAULTS_5771; element(t281221, get(x_115723, NM(116), SITE(188336))); }), NM(1946), SITE(188337))}; invoke(t281219, NM(443), SITE(188338), t281220, uint32_t(1)); }); }))) {
(void)({ const bool t281223 = ({ const bool t281222 = true; set(x_115723, NM(2131), Value(t281222), SITE(188339)); t281222; }); set(x_115723, NM(833), Value(t281223), SITE(188340)); t281223; });
}
}
(void)({ const Value t281225 = ({ const Value t281224[] = {s2_115719}; call(G.stamp2_5852, undefined, t281224, uint32_t(1)); }); set(c2_115721, NM(2066), t281225, SITE(188341)); t281225; });
if (truthy(get(c2_115721, NM(845), SITE(188342)))) {
(void)({ const bool t281226 = true; set(get(c2_115721, NM(845), SITE(188343)), NM(1336), Value(t281226), SITE(188344)); t281226; });
}
Value k_115722 = ({ Value t281227 = G.CARS6_5749; element(t281227, get(c2_115721, NM(532), SITE(188345))); });
(void)({ const Value t281228[] = {s2_115719, glue({TX(16064), ({ const Value t281229[] = {get(c2_115721, NM(532), SITE(188346))}; call(G.the_5759, undefined, t281229, uint32_t(1)); }), TX(3039), ((less(get(k_115722, NM(881), SITE(188350)), Value(0.02), 1) && ({ Value t281233 = get(c2_115721, NM(2155), SITE(188351)); !equal(t281233, get(k_115722, NM(2155), SITE(188352))); })) ? glue({TX(16065), ({ const Value t281230[] = {({ const Value t281231[] = {get(c2_115721, NM(532), SITE(188347)), get(k_115722, NM(2155), SITE(188348))}; call(G.finalName_5934, undefined, t281231, uint32_t(2)); })}; call(G.low6_5813, undefined, t281230, uint32_t(1)); }), TX(16066), ({ const Value t281232[] = {get(k_115722, NM(881), SITE(188349))}; call(G.sec5_5740, undefined, t281232, uint32_t(1)); }), TX(16067)}) : TX(16068))})}; call(G.note_5815, undefined, t281228, uint32_t(2)); });
return undefined;
}
// ask 175082
Value w20752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115852 = c[0]; Value k_115853 = c[1]; Value what_115854 = c[2]; 
(void)({ const Value t281838[] = {s2_115852}; call(G.free2_5926, undefined, t281838, uint32_t(1)); });
Value g_115855 = ({ Value t281839 = get(s2_115852, NM(2166), SITE(188790)); element(t281839, num(k_115853)); });
(void)({ const Value t281840[] = {g_115855, TX(16178)}; call(G.need2_5925, undefined, t281840, uint32_t(2)); });
Value r4_115856 = ({ Value t281841 = G.RIVALS_5802; element(t281841, get(g_115855, NM(1914), SITE(188791))); }); Value m3_115857 = ({ Value t281842 = get(s2_115852, NM(2181), SITE(188792)); element(t281842, get(g_115855, NM(1914), SITE(188793))); });
(void)({ const Value t281843[] = {Value(less(get(g_115855, NM(2193), SITE(188794)), Value(2.0), 0)), TX(16179)}; call(G.need2_5925, undefined, t281843, uint32_t(2)); });
({ const Value t281844 = g_115855; const Value t281846 = get(t281844, NM(2193), SITE(188795)); const double t281847 = (num(t281846) + 1.0); set(t281844, NM(2193), Value(t281847), SITE(188796)); t281847; });
if (equal(what_115854, TX(3027))) {
{
if (truthy(({ const Value t281848[] = {s2_115852, Value((less(get(m3_115857, NM(2297), SITE(188797)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5745, undefined, t281848, uint32_t(2)); }))) {
(void)({ const Value t281850 = ({ const Value t281849[] = {add(get(g_115855, NM(1148), SITE(188798)), Value(0.1))}; call(G.r2_5735, undefined, t281849, uint32_t(1)); }); set(g_115855, NM(1148), t281850, SITE(188799)); t281850; });
} else {
if (truthy(({ const Value t281851[] = {s2_115852, Value(0.4)}; call(G.hit_5745, undefined, t281851, uint32_t(2)); }))) {
{
(void)({ const Value t281852 = get(s2_115852, NM(2166), SITE(188800)); ({ const Value t281853[] = {Value(num(k_115853)), Value(1.0)}; invoke(t281852, NM(540), SITE(188801), t281853, uint32_t(2)); }); });
(void)({ const Value t281854[] = {s2_115852, ({ const Value t281855[] = {s2_115852, TX(16180), listed({glue({TX(16181), get(r4_115856, NM(126), SITE(188802)), TX(16182), ({ const Value t281856[] = {({ const Value t281857[] = {r4_115856}; call(G.he_5810, undefined, t281857, uint32_t(1)); })}; call(G.cap3_5812, undefined, t281856, uint32_t(1)); }), TX(16183), ({ const Value t281858[] = {r4_115856}; call(G.he_5810, undefined, t281858, uint32_t(1)); }), TX(16184)}), glue({TX(16181), get(r4_115856, NM(126), SITE(188803)), TX(16182), ({ const Value t281859[] = {({ const Value t281860[] = {r4_115856}; call(G.he_5810, undefined, t281860, uint32_t(1)); })}; call(G.cap3_5812, undefined, t281859, uint32_t(1)); }), TX(16185), ({ const Value t281861[] = {r4_115856}; call(G.he_5810, undefined, t281861, uint32_t(1)); }), TX(16186)}), glue({get(r4_115856, NM(126), SITE(188804)), TX(16187)}), glue({TX(16188), get(r4_115856, NM(126), SITE(188805)), TX(16189)}), glue({get(r4_115856, NM(126), SITE(188806)), TX(16190)}), glue({TX(16191), get(r4_115856, NM(126), SITE(188807)), TX(16192), ({ const Value t281862[] = {r4_115856}; call(G.he_5810, undefined, t281862, uint32_t(1)); }), TX(16193)}), glue({get(r4_115856, NM(126), SITE(188808)), TX(16194)})})}; call(G.say3_5747, undefined, t281855, uint32_t(3)); })}; call(G.note_5815, undefined, t281854, uint32_t(2)); });
}
} else {
(void)({ const Value t281863 = TX(16195); set(g_115855, NM(1291), t281863, SITE(188809)); t281863; });
}
}
}
} else {
{
(void)({ const Value t281864[] = {Value(({ double t281865 = (num(get(g_115855, NM(2319), SITE(188810))) * 2.0); less(Value(t281865), get(m3_115857, NM(2248), SITE(188811)), 2); })), TX(16196)}; call(G.need2_5925, undefined, t281864, uint32_t(2)); });
if (truthy(({ const Value t281866[] = {s2_115852, Value((less(get(m3_115857, NM(2297), SITE(188812)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5745, undefined, t281866, uint32_t(2)); }))) {
{
(void)({ const Value t281867 = g_115855; const Value t281869 = get(t281867, NM(2319), SITE(188813)); const double t281870 = (num(t281869) * 2.0); set(t281867, NM(2319), Value(t281870), SITE(188814)); t281870; });
}
} else {
(void)({ const Value t281871 = TX(16197); set(g_115855, NM(1291), t281871, SITE(188815)); t281871; });
}
}
}
return undefined;
}
// waydrop 175177
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115885 = c[0]; 
(void)({ const Value t281963 = G.WAY6_6005; ({ const Value t281964[] = {s2_115885}; invoke(t281963, NM(1131), SITE(188903), t281964, uint32_t(1)); }); });
return undefined;
}
// pays 176280
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116023 = c[0]; Value v_116024 = c[1]; 
return Value(Jround((num(v_116024) * num(({ Value t282233 = G.LEVELPAY_5788; element(t282233, get(s2_116023, NM(677), SITE(189148))); })))));
}
// function 176363
Value w20850(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116056 = c.fn->held_()[0]; const Value s2_116057 = c.fn->held_()[1];  Value v_116059 = c[0]; 
return ({ const Value t282301[] = {(truthy(get(q2_116056, NM(1128), SITE(189239))) ? v_116059 : ({ const Value t282302[] = {s2_116057, v_116059}; call(G.pays_5985, undefined, t282302, uint32_t(2)); }))}; call(G.money_5738, undefined, t282301, uint32_t(1)); });
}
// function 176512
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value v_116252 = c[0]; 
return ({ const Value t283364[] = {v_116252, Value(3.0)}; call(G.sec5_5740, undefined, t283364, uint32_t(2)); });
}
// function 176552
Value w20975(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116303 = c.fn->held_()[0];  const Value t283566 = listOf(c[0]); Value id_116304 = element(t283566, 0.0); Value r4_116305 = element(t283566, 1.0); 
Value m3_116306 = element(get(s2_116303, NM(2181), SITE(190541)), id_116304);
return made(SHAPE(2904), {TX(4932), get(r4_116305, NM(126), SITE(190542)), get(r4_116305, NM(126), SITE(190543)), ({ const Value t283567[] = {get(r4_116305, NM(532), SITE(190544))}; call(G.carName_5755, undefined, t283567, uint32_t(1)); }), glue({get(r4_116305, NM(49), SITE(190545)), TX(67), (truthy(({ Value t283568 = get(m3_116306, NM(4), SITE(190549)); add(t283568, get(m3_116306, NM(117), SITE(190550))); })) ? glue({TX(14364), get(m3_116306, NM(117), SITE(190546)), TX(2835), (equal(get(r4_116305, NM(4337), SITE(190547)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_116306, NM(4), SITE(190548)), TX(2884)}) : TX(16664)), (({ Value t283570 = get(m3_116306, NM(143), SITE(190551)); less(t283570, ({ const Value t283569[] = {s2_116303}; call(G.stamp2_5852, undefined, t283569, uint32_t(1)); }), 1); }) ? TX(16665) : TX(2)), (less(get(m3_116306, NM(2297), SITE(190552)), Value(3.0), 3) ? glue({TX(67), ({ const Value t283571[] = {({ const Value t283572[] = {r4_116305}; call(G.he_5810, undefined, t283572, uint32_t(1)); })}; call(G.cap3_5812, undefined, t283571, uint32_t(1)); }), TX(3412), ({ const Value t283573[] = {r4_116305}; call(G.his_5811, undefined, t283573, uint32_t(1)); }), TX(16666)}) : TX(2)), (truthy(get(m3_116306, NM(2300), SITE(190553))) ? glue({TX(67), ({ const Value t283574[] = {({ const Value t283575[] = {r4_116305}; call(G.he_5810, undefined, t283575, uint32_t(1)); })}; call(G.cap3_5812, undefined, t283574, uint32_t(1)); }), TX(3442)}) : TX(2))}), get(r4_116305, NM(532), SITE(190554)), Value(array())});
}
// function 176565
Value w20984(const Call& c) { (void)c;     Value x_116320 = c[0]; 
return element(x_116320, 1.0);
}
// short 176618
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value i_116365 = c[0]; 
return ({ const Value t283706[] = {i_116365}; call(G.shortK_5841, undefined, t283706, uint32_t(1)); });
}
// row9 176975
Value f21073(Value n3_116553, Value a2_116554, Value b_116555, Value th2_116546) { 
return glue({TX(2855), n3_116553, TX(2856), a2_116554, TX(16757), (truthy(th2_116546) ? glue({TX(16758), b_116555, TX(16757)}) : TX(2)), TX(16753)});
}
// extras 178263
Value w21228(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8377;
}
// cat2 178601
Value w21278(const Call& c) { (void)c;     Value p_116979 = c[0]; Value t_116980 = c[1]; Value t285387 = c[2]; if (t285387.undef()) t285387 = Value(object()); Value s2_116981 = t285387; 
Value f3_116982 = TX(16856); Value d_116983 = TX(16857); double br_116984 = (std::sin((num(t_116980) * 1.7)) * 0.006); double ear_116985 = ((Jmod(num(t_116980), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_116981, NM(244), SITE(192449)))) {
{
(void)({ const Value t285388 = p_116979; ({ const Value t285389[] = {glue({TX(16858), Value((0.06 + (0.03 * std::sin((num(t_116980) * 1.6)))))}), Value(0.0), f3_116982, Value(0.035)}; invoke(t285388, NM(473), SITE(192450), t285389, uint32_t(4)); }); });
(void)({ const Value t285390 = p_116979; ({ const Value t285391[] = {TX(16859), f3_116982}; invoke(t285390, NM(473), SITE(192451), t285391, uint32_t(2)); }); });
(void)({ const Value t285392 = p_116979; ({ const Value t285393[] = {Value((-0.03)), Value(0.34), Value(function(w21279, "", 1, {t_116980, f3_116982, d_116983, Value(ear_116985)}, 2))}; invoke(t285392, NM(638), SITE(192452), t285393, uint32_t(3)); }); });
(void)({ const Value t285394 = p_116979; ({ const Value t285395[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16860), Value(0.0)}; invoke(t285394, NM(61), SITE(192453), t285395, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t285396 = p_116979; ({ const Value t285397[] = {glue({TX(16861), Value((0.2 + br_116984)), TX(4045), Value((0.25 + br_116984)), TX(16862)}), f3_116982}; invoke(t285396, NM(473), SITE(192454), t285397, uint32_t(2)); }); });
for (Walk t285398(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t285398.next();) { const Value t285399 = listOf(t285398.now()); Value a2_116987 = element(t285399, 0.0); Value b_116988 = element(t285399, 1.0);
(void)({ const Value t285400 = p_116979; ({ const Value t285401[] = {listed({listed({a2_116987, add(b_116988, Value(br_116984))}), listed({add(a2_116987, Value(0.015)), Value((num(b_116988) - 0.07))})}), d_116983, Value(0.014)}; invoke(t285400, NM(117), SITE(192455), t285401, uint32_t(3)); }); });
}
(void)({ const Value t285402 = p_116979; ({ const Value t285403[] = {glue({TX(16863), Value(((-0.02) + (truthy(get(s2_116981, NM(2447), SITE(192456))) ? (0.02 * std::sin((num(t_116980) * 9.0))) : 0.0))), TX(16864)}), Value(0.0), f3_116982, Value(0.045)}; invoke(t285402, NM(473), SITE(192457), t285403, uint32_t(4)); }); });
(void)({ const Value t285404 = p_116979; ({ const Value t285405[] = {TX(16865), Value(0.0), TX(16860), Value(0.045)}; invoke(t285404, NM(473), SITE(192458), t285405, uint32_t(4)); }); });
(void)({ const Value t285406 = p_116979; ({ const Value t285407[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_116981, NM(145), SITE(192459))) ? 0.07 : 0.0))), Value(function(w21280, "", 1, {t_116980, f3_116982, d_116983, s2_116981, Value(ear_116985)}, 2))}; invoke(t285406, NM(638), SITE(192460), t285407, uint32_t(3)); }); });
return undefined;
}
// function 178863
Value w21286(const Call& c) { (void)c;     Value p2_117013 = c[0]; 
(void)({ const Value t285448 = p2_117013; ({ const Value t285449[] = {TX(16870), TX(4302), TX(16871), Value(0.014)}; invoke(t285448, NM(473), SITE(192485), t285449, uint32_t(4)); }); });
(void)({ const Value t285450 = p2_117013; ({ const Value t285451[] = {TX(16872), Value(0.0), TX(4302), Value(0.05)}; invoke(t285450, NM(473), SITE(192486), t285451, uint32_t(4)); }); });
(void)({ const Value t285452 = p2_117013; ({ const Value t285453[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16873), Value(1.0)}; invoke(t285452, NM(61), SITE(192487), t285453, uint32_t(6)); }); });
(void)({ const Value t285454 = p2_117013; ({ const Value t285455[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2644)}; invoke(t285454, NM(61), SITE(192488), t285455, uint32_t(5)); }); });
(void)({ const Value t285456 = p2_117013; ({ const Value t285457[] = {TX(16874), Value((-0.19)), Value(0.012), Value(0.024), TX(16875)}; invoke(t285456, NM(174), SITE(192489), t285457, uint32_t(5)); }); });
(void)({ const Value t285458 = p2_117013; ({ const Value t285459[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16876), Value(1.0), Value(0.01)}; invoke(t285458, NM(61), SITE(192490), t285459, uint32_t(7)); }); });
(void)({ const Value t285460 = p2_117013; ({ const Value t285461[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4298)}; invoke(t285460, NM(61), SITE(192491), t285461, uint32_t(5)); }); });
(void)({ const Value t285462 = p2_117013; ({ const Value t285463[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4311)}; invoke(t285462, NM(61), SITE(192492), t285463, uint32_t(5)); }); });
(void)({ const Value t285464 = p2_117013; ({ const Value t285465[] = {Value(0.13), Value(0.035), Value(0.012), TX(1866)}; invoke(t285464, NM(171), SITE(192493), t285465, uint32_t(4)); }); });
(void)({ const Value t285466 = p2_117013; ({ const Value t285467[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2644), TX(4378), Value(0.008)}; invoke(t285466, NM(61), SITE(192494), t285467, uint32_t(7)); }); });
(void)({ const Value t285468 = p2_117013; ({ const Value t285469[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4135)}; invoke(t285468, NM(174), SITE(192495), t285469, uint32_t(5)); }); });
return undefined;
}
// function 179035
Value w21310(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117085 = c.fn->held_()[0];  Value m3_117086 = c[0]; Value n3_117087 = c[1]; 
Value o_117088 = ({ const Value t285664 = ({ Value t285663 = get(c2_117085, NM(103), SITE(192625)); element(t285663, add(TX(1783), n3_117087)); }); !t285664.none() ? t285664 : Value(1.0); }); double a2_117089 = ({ double t285669 = (0.012 * std::sin(({ double t285665 = (num(get(c2_117085, NM(174), SITE(192626))) * 0.9); (t285665 + (num(n3_117087) * 2.0)); }))); (t285669 + (({ Value t285668 = ({ const Value t285667 = ({ Value t285666 = get(c2_117085, NM(103), SITE(192627)); element(t285666, add(TX(3357), n3_117087)); }); truthy(t285667) ? t285667 : Value(0.0); }); (num(t285668) * std::sin((num(get(c2_117085, NM(174), SITE(192628))) * 5.0))); }) * 0.3)); });
(void)({ const Value t285670 = get(c2_117085, NM(124), SITE(192629)); ({ const Value t285671[] = {({ const Value t285672 = c2_117085; ({ const Value t285673[] = {m3_117086}; invoke(t285672, NM(481), SITE(192630), t285673, uint32_t(1)); }); }), Value(({ Value t285675 = get(get(c2_117085, NM(806), SITE(192631)), NM(456), SITE(192632)); (num(t285675) - ({ double t285674 = (G.HIGH8_6090 - 0.1); (t285674 * num(get(get(c2_117085, NM(806), SITE(192633)), NM(152), SITE(192634)))); })); })), Value(function(w21311, "", 1, {o_117088, Value(a2_117089)}, 2))}; invoke(t285670, NM(81), SITE(192635), t285671, uint32_t(3)); }); });
return undefined;
}
// lift 179508
Value w21447(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6166;
}
// function 179523
Value w21459(const Call& c) { (void)c;   const Value h4_117342 = c.fn->held_()[0];  Value n3_117343 = c[0]; 
return ({ const Value t286289[] = {({ const Value t286290 = h4_117342; ({ const Value t286291[] = {n3_117343, add(n3_117343, Value(2.0))}; invoke(t286290, NM(74), SITE(193118), t286291, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193117)), undefined, t286289, uint32_t(2)); });
}
// function 180686
Value w21561(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117611 = c.fn->held_()[0];  Value p_117612 = c[0]; 
(void)({ const Value t287082[] = {p_117612, made(SHAPE(1035), {TX(17073)})}; call(G.radio_2468, undefined, t287082, uint32_t(2)); });
if (truthy(get(get(c2_117611, NM(103), SITE(193707)), NM(2553), SITE(193708)))) {
{ double n3_117613 = 0.0;
for (; (n3_117613 < 3.0); (n3_117613 = (n3_117613 + 1.0))) {
{
const Value t287085 = listOf(({ Value t287084 = get(c2_117611, NM(174), SITE(193709)); f380(t287084, Value(0.4), Value(n3_117613), Value(9.0)); })); Value f3_117614 = element(t287085, 0.0); Value r4_117615 = element(t287085, 1.0);
(void)({ const Value t287086 = p_117612; ({ const Value t287087[] = {(less(({ const Value t287088[] = {Value(1.0)}; call(r4_117615, undefined, t287088, uint32_t(1)); }), Value(0.5), 0) ? TX(17074) : TX(17075)), Value(({ double t287091 = (0.08 + (num(({ const Value t287089[] = {Value(2.0)}; call(r4_117615, undefined, t287089, uint32_t(1)); })) * 0.16)); (t287091 + (0.05 * std::sin(({ double t287090 = (num(get(c2_117611, NM(174), SITE(193710))) * 2.0); (t287090 + n3_117613); })))); })), Value((0.24 + (num(f3_117614) * 0.4))), Value(0.11), glue({TX(17076), Value((0.8 * std::sin((num(f3_117614) * M_PI)))), TX(22)})}; invoke(t287086, NM(174), SITE(193711), t287087, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 180724
Value w21571(const Call& c) { (void)c;   const Value c2_117631 = c.fn->held_()[0];  Value p_117633 = c[0]; 
{ double n3_117636 = 1.0;
for (; (n3_117636 < 5.0); (n3_117636 = (n3_117636 + 1.0))) {
(void)({ const Value t287144 = p_117633; ({ const Value t287145[] = {listed({listed({Value(((-n3_117636) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117636) * 0.055))})}), TX(17083), Value(0.003)}; invoke(t287144, NM(117), SITE(193783), t287145, uint32_t(3)); }); });
} }
double u_117634 = (0.5 + (0.5 * std::sin((num(get(c2_117631, NM(174), SITE(193784))) * 0.31)))); double y_117635 = ((-0.06) - (0.24 * u_117634));
(void)({ const Value t287146 = p_117633; ({ const Value t287147[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117635)})}), TX(17084), Value(0.003)}; invoke(t287146, NM(117), SITE(193785), t287147, uint32_t(3)); }); });
(void)({ const Value t287148 = p_117633; ({ const Value t287149[] = {Value((-0.02)), Value(y_117635), Value(0.011), TX(17085), Value(0.0)}; invoke(t287148, NM(171), SITE(193786), t287149, uint32_t(5)); }); });
for (Walk t287150(listed({Value((-1.0)), Value(1.0)})); t287150.next();) { Value d_117637 = t287150.now();
{ double n3_117638 = 0.0;
for (; (n3_117638 < 3.0); (n3_117638 = (n3_117638 + 1.0))) {
(void)({ const Value t287152 = p_117633; ({ const Value t287153[] = {listed({listed({Value((-0.02)), Value(y_117635)}), listed({Value(((-0.02) + (num(d_117637) * 0.018))), Value(((y_117635 + 0.01) - (n3_117638 * 0.009)))})}), TX(17085), Value(0.003)}; invoke(t287152, NM(117), SITE(193787), t287153, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 182151
Value w21767(const Call& c) { Globals& G = *now_; (void)c;   const Value col_118146 = c.fn->held_()[0]; const Value q2_118145 = c.fn->held_()[1]; const Value down5_118147 = c.fn->held_()[2];  Value x_118148 = c[0]; Value V5_118149 = c[1]; Value X_118150 = c[2]; 
Value k_118151 = get(V5_118149, NM(152), SITE(194603)); Value c2_118152 = ({ const Value t288506[] = {col_118146}; call(G.rgb11_6274, undefined, t288506, uint32_t(1)); }); Value gx_118153 = ({ const Value t288507[] = {Value(({ Value t288508 = get(q2_118145, NM(7), SITE(194604)); (num(t288508) - G.GAP5_6272); }))}; call(X_118150, undefined, t288507, uint32_t(1)); }); double y_118154 = ({ Value t288509 = get(V5_118149, NM(8), SITE(194605)); (num(t288509) - (num(get(q2_118145, NM(8), SITE(194606))) * num(k_118151))); }); Value tx_118155 = ({ const Value t288510[] = {get(q2_118145, NM(7), SITE(194607))}; call(X_118150, undefined, t288510, uint32_t(1)); }); double h4_118156 = ((G.FAN_6273 / 2.0) * num(k_118151)); Value g_118157 = ({ const Value t288511 = x_118148; ({ const Value t288512[] = {gx_118153, Value(0.0), tx_118155, Value(0.0)}; invoke(t288511, NM(301), SITE(194608), t288512, uint32_t(4)); }); });
(void)({ const Value t288513 = g_118157; ({ const Value t288514[] = {Value(0.0), f21768(0.9, c2_118152)}; invoke(t288513, NM(45), SITE(194609), t288514, uint32_t(2)); }); });
(void)({ const Value t288515 = g_118157; ({ const Value t288516[] = {Value(0.25), f21768(0.42, c2_118152)}; invoke(t288515, NM(45), SITE(194610), t288516, uint32_t(2)); }); });
(void)({ const Value t288517 = g_118157; ({ const Value t288518[] = {Value(1.0), f21768(0.1, c2_118152)}; invoke(t288517, NM(45), SITE(194611), t288518, uint32_t(2)); }); });
(void)({ const Value t288519 = g_118157; set(x_118148, NM(27), t288519, SITE(194612)); t288519; });
(void)({ const Value t288520 = x_118148; invoke(t288520, NM(119), SITE(194613), nullptr, uint32_t(0)); });
(void)({ const Value t288521 = x_118148; ({ const Value t288522[] = {gx_118153, Value((y_118154 - (0.008 * num(k_118151))))}; invoke(t288521, NM(326), SITE(194614), t288522, uint32_t(2)); }); });
(void)({ const Value t288523 = x_118148; ({ const Value t288524[] = {tx_118155, Value((y_118154 - h4_118156))}; invoke(t288523, NM(276), SITE(194615), t288524, uint32_t(2)); }); });
(void)({ const Value t288525 = x_118148; ({ const Value t288526[] = {add(tx_118155, Value((0.035 * num(k_118151)))), Value(y_118154), tx_118155, Value((y_118154 + h4_118156))}; invoke(t288525, NM(327), SITE(194616), t288526, uint32_t(4)); }); });
(void)({ const Value t288527 = x_118148; ({ const Value t288528[] = {gx_118153, Value((y_118154 + (0.008 * num(k_118151))))}; invoke(t288527, NM(276), SITE(194617), t288528, uint32_t(2)); }); });
(void)({ const Value t288529 = x_118148; invoke(t288529, NM(277), SITE(194618), nullptr, uint32_t(0)); });
(void)({ const Value t288530 = x_118148; invoke(t288530, NM(204), SITE(194619), nullptr, uint32_t(0)); });
{ double n3_118160 = 0.0;
for (; (n3_118160 < 7.0); (n3_118160 = (n3_118160 + 1.0))) {
{
Value u_118161 = ({ Value t288532 = get(q2_118145, NM(174), SITE(194620)); f379(t288532, 1.5, n3_118160, Value(7.0), undefined); }); double r4_118162 = ((0.06 + (0.2 * num(u_118161))) * num(k_118151)); double s2_118163 = std::sin((n3_118160 * 2.7));
(void)({ Value t288533 = add(tx_118155, Value((((0.02 - (num(u_118161) * 0.34)) + (0.1 * s2_118163)) * num(k_118151)))); double t288534 = (y_118154 + (((s2_118163 * 0.16) + (truthy(down5_118147) ? (num(u_118161) * num(add(get(q2_118145, NM(8), SITE(194621)), Value(0.1)))) : ((-num(u_118161)) * 0.18))) * num(k_118151))); f2046(x_118148, t288533, Value(t288534), Value(r4_118162), Value(r4_118162), c2_118152, Value((0.24 * (1.0 - num(u_118161))))); });
}
} }
return undefined;
}
// function 182702
Value w21789(const Call& c) { Globals& G = *now_; (void)c;     const Value t288615 = listOf(c[0]); Value t_118228 = element(t288615, 0.0); Value k_118229 = element(t288615, 1.0); Value dB_118230 = element(t288615, 2.0); Value at19_118231 = element(t288615, 3.0); Value to2_118232 = element(t288615, 4.0); 
return listed({Value(Jmax(0.0, (num(t_118228) - G.HALF9_6297))), k_118229, dB_118230, at19_118231, ({ const Value t288616 = to2_118232; !truthy(t288616) ? t288616 : Value((num(to2_118232) - G.HALF9_6297)); })});
}
// function 183154
Value w21839(const Call& c) { (void)c;   const double x_118347 = num(c.fn->held_()[0]); const Value r4_118336 = c.fn->held_()[1]; const Value G23_118335 = c.fn->held_()[2]; const Value a2_118337 = c.fn->held_()[3]; const Value c2_118333 = c.fn->held_()[4];  Value p_118349 = c[0]; 
(void)({ const Value t288851 = p_118349; ({ const Value t288852[] = {Value(x_118347), Value(0.0), Value(function(w21840, "", 1, {}, 2))}; invoke(t288851, NM(638), SITE(194877), t288852, uint32_t(3)); }); });
(void)({ const Value t288853 = p_118349; ({ const Value t288854[] = {Value(x_118347), r4_118336, Value(function(w21841, "", 1, {G23_118335, Value(x_118347), a2_118337, r4_118336, c2_118333}, 2))}; invoke(t288853, NM(638), SITE(194878), t288854, uint32_t(3)); }); });
return undefined;
}
// function 183203
Value w21858(const Call& c) { (void)c;   const Value t_118394 = c.fn->held_()[0]; const Value t0_118393 = c.fn->held_()[1]; const Value x_118391 = c.fn->held_()[2]; const Value G23_118390 = c.fn->held_()[3];  Value p_118396 = c[0]; 
double u_118397 = (((num(t_118394) - num(t0_118393)) - 3.2) / 0.8); double z_118398 = (0.09 * std::sin((u_118397 * M_PI)));
(void)({ const Value t288963 = p_118396; ({ const Value t288964[] = {listed({listed({Value(((num(x_118391) - 0.42) - z_118398)), Value((num(get(G23_118390, NM(227), SITE(194974))) * 0.72))}), listed({Value(((num(x_118391) - 0.42) + z_118398)), Value((num(get(G23_118390, NM(227), SITE(194975))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t288963, NM(117), SITE(194976), t288964, uint32_t(3)); }); });
(void)({ const Value t288965 = p_118396; ({ const Value t288966[] = {listed({listed({Value((num(x_118391) - 0.42)), Value(((num(get(G23_118390, NM(227), SITE(194977))) * 0.72) - z_118398))}), listed({Value((num(x_118391) - 0.42)), Value(((num(get(G23_118390, NM(227), SITE(194978))) * 0.72) + z_118398))})}), TX(309), Value(0.012)}; invoke(t288965, NM(117), SITE(194979), t288966, uint32_t(3)); }); });
return undefined;
}
// function 183260
Value w21873(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118444 = c[0]; 
const Value t289100 = c2_118444; needObject(t289100); Value P15_118445 = get(t289100, NM(887), SITE(195077)); double a2_118446 = ({ Value t289101 = get(P15_118445, NM(186), SITE(195078)); (num(t289101) - (num(get(get(c2_118444, NM(678), SITE(195079)), NM(85), SITE(195080))) * 0.2)); }); Value k_118447 = ({ const Value t289102[] = {TX(1402), Value((num(get(P15_118445, NM(12), SITE(195081))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t289102, uint32_t(3)); }); Value h4_118448 = ({ const Value t289103[] = {TX(3161), get(P15_118445, NM(690), SITE(195082))}; construct(G.Way2_6065, t289103, uint32_t(2)); }); double n13_118449 = double(i32(num(get(c2_118444, NM(126), SITE(195083)))) & i32(1.0));
(void)({ const Value t289106 = ({ const Value t289104 = k_118447; ({ const Value t289105[] = {Value(a2_118446), Value(1.2), made(SHAPE(182), {TX(1582)})}; invoke(t289104, NM(1136), SITE(195084), t289105, uint32_t(3)); }); }); ({ const Value t289107[] = {Value(1.0)}; invoke(t289106, NM(169), SITE(195085), t289107, uint32_t(1)); }); });
Value t0_118450 = get(k_118447, NM(174), SITE(195086));
(void)({ const Value t289114 = ({ const Value t289112 = ({ const Value t289110 = ({ const Value t289108 = k_118447; ({ const Value t289109[] = {TX(1385), Value(1.4)}; invoke(t289108, NM(1140), SITE(195087), t289109, uint32_t(2)); }); }); ({ const Value t289111[] = {TX(1237), Value(1.0)}; invoke(t289110, NM(1140), SITE(195088), t289111, uint32_t(2)); }); }); ({ const Value t289113[] = {Value((num(get(P15_118445, NM(12), SITE(195089))) - 0.5)), Value(1.5), made(SHAPE(182), {TX(1582)})}; invoke(t289112, NM(1136), SITE(195090), t289113, uint32_t(3)); }); }); ({ const Value t289115[] = {Value(1.0)}; invoke(t289114, NM(101), SITE(195091), t289115, uint32_t(1)); }); });
(void)({ const Value t289120 = ({ const Value t289118 = ({ const Value t289116 = h4_118448; ({ const Value t289117[] = {Value(1.0)}; invoke(t289116, NM(169), SITE(195092), t289117, uint32_t(1)); }); }); ({ const Value t289119[] = {TX(1379), get(k_118447, NM(174), SITE(195093)), made(SHAPE(182), {TX(31)})}; invoke(t289118, NM(1140), SITE(195094), t289119, uint32_t(3)); }); }); invoke(t289120, NM(101), SITE(195095), nullptr, uint32_t(0)); });
return made(SHAPE(3001), {add(get(k_118447, NM(174), SITE(195096)), Value(0.2)), listed({listed({add(t0_118450, Value(0.7)), TX(3161), (truthy(n13_118449) ? TX(17255) : TX(17256))}), listed({add(t0_118450, Value(1.9)), TX(1402), TX(17257)})}), listed({listed({add(t0_118450, Value(0.34)), (truthy(n13_118449) ? TX(17099) : TX(17258)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21874, "at", 1, {t0_118450, h4_118448, k_118447, Value(a2_118446)}, 0))});
}
// function 183302
Value w21886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118483 = c[0]; 
const Value t289238 = c2_118483; needObject(t289238); Value P15_118484 = get(t289238, NM(887), SITE(195179)); Value G23_118485 = get(t289238, NM(678), SITE(195180)); double d_118486 = (truthy(get(G23_118485, NM(148), SITE(195181))) ? (-1.0) : 1.0); double x_118487 = (truthy(get(G23_118485, NM(148), SITE(195185))) ? (num(get(G23_118485, NM(2149), SITE(195182))) - 0.55) : ({ double t289239 = (num(get(G23_118485, NM(166), SITE(195183))) - 0.15); Jmin(t289239, num(add(get(G23_118485, NM(2149), SITE(195184)), Value(0.62)))); })); Value w_118488 = ({ const Value t289240[] = {TX(3161), get(P15_118484, NM(690), SITE(195186))}; construct(G.Way2_6065, t289240, uint32_t(2)); });
(void)({ const Value t289243 = ({ const Value t289241 = w_118488; ({ const Value t289242[] = {Value(x_118487)}; invoke(t289241, NM(1136), SITE(195187), t289242, uint32_t(1)); }); }); ({ const Value t289244[] = {Value((-d_118486))}; invoke(t289243, NM(169), SITE(195188), t289244, uint32_t(1)); }); });
Value t0_118489 = get(w_118488, NM(174), SITE(195189));
(void)({ const Value t289251 = ({ const Value t289249 = ({ const Value t289247 = ({ const Value t289245 = w_118488; ({ const Value t289246[] = {TX(4670), Value(4.0), made(SHAPE(185), {TX(4835), TX(4382)})}; invoke(t289245, NM(1140), SITE(195190), t289246, uint32_t(3)); }); }); ({ const Value t289248[] = {TX(509), Value(1.6)}; invoke(t289247, NM(1140), SITE(195191), t289248, uint32_t(2)); }); }); ({ const Value t289250[] = {get(P15_118484, NM(690), SITE(195192))}; invoke(t289249, NM(1136), SITE(195193), t289250, uint32_t(1)); }); }); invoke(t289251, NM(101), SITE(195194), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118488, NM(174), SITE(195195)), listed({listed({add(t0_118489, Value(3.0)), TX(3161), TX(17267)})}), Value(array()), Value(function(w21887, "at", 1, {w_118488, Value(x_118487), Value(d_118486), G23_118485, t0_118489}, 2))});
}
// sat 184492
Value w22067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118808 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_118945 = c[0]; 
if ((!truthy(get(get(self, NM(780), SITE(196782)), NM(2161), SITE(196783))) || !truthy(get(_Shop_118808->v, NM(2219), SITE(196784))))) {
return a2_118945;
}
Value q2_118946 = ({ const Value t290882 = _Shop_118808->v; ({ const Value t290883[] = {get(get(self, NM(780), SITE(196785)), NM(2161), SITE(196786)), get(self, NM(678), SITE(196787)), get(get(self, NM(780), SITE(196788)), NM(2373), SITE(196789))}; invoke(t290882, NM(2219), SITE(196790), t290883, uint32_t(3)); }); });
return ({ Obj* t290884 = object(3); copyInto(t290884, a2_118945); t290884->put(NM(433), ({ Arr* t290885 = array(2); spread(t290885, get(q2_118946, NM(433), SITE(196791))); spread(t290885, ({ const Value t290886 = get(a2_118945, NM(433), SITE(196792)); truthy(t290886) ? t290886 : Value(array()); })); Value{t290885}; })); t290884->put(NM(1146), ({ Obj* t290887 = object(2); copyInto(t290887, get(q2_118946, NM(1146), SITE(196793))); copyInto(t290887, get(a2_118945, NM(1146), SITE(196794))); Value{t290887}; })); Value{t290884}; });
}
// shows 184814
Value w22127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119148 = c[0]; 
return ({ const Value t291495 = ({ const bool t291494 = equal(({ Value t291489; t291489 = ({ const Value t291490 = v_119148; if (t291490.none()) goto L291488; get(t291490, NM(2185), SITE(197354)); }); L291488: t291489; }), TX(609)); t291494 ? Value(t291494) : ({ Value t291492; t291492 = ({ const Value t291493 = v_119148; if (t291493.none()) goto L291491; get(t291493, NM(647), SITE(197355)); }); L291491: t291492; }); }); !truthy(t291495) ? t291495 : Value(!looseEqual(get(v_119148, NM(532), SITE(197356)), null)); });
}
// st4 186404
Value w22373(const Call& c) { Globals& G = *now_; (void)c;     Value t_119960 = c[0]; Value a2_119961 = c[1]; Value b_119962 = c[2]; 
return ({ const Value t293494[] = {Value(({ double t293495 = (num(t_119960) - num(a2_119961)); (t293495 / (num(b_119962) - num(a2_119961))); }))}; call(G.ease29_6479, undefined, t293494, uint32_t(1)); });
}
// hand7 187097
Value f22439(double u_120287, double l_120288, double w_120289, Value c2_120290, double b_120291, Value p2_120279) { Globals& G = *now_; if (missing(b_120291)) b_120291 = 0.0; 
return ({ const Value t294492 = p2_120279; ({ const Value t294493[] = {listed({listed({Value(((-std::sin((u_120287 * num(G.TAU84_6475)))) * b_120291)), Value(((-std::cos((u_120287 * num(G.TAU84_6475)))) * b_120291))}), listed({Value((std::sin((u_120287 * num(G.TAU84_6475))) * l_120288)), Value((std::cos((u_120287 * num(G.TAU84_6475))) * l_120288))})}), c2_120290, Value(w_120289)}; invoke(t294492, NM(117), SITE(199734), t294493, uint32_t(3)); }); });
}
// P15 187329
Value w22489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_120504 = c[0]; 
return ({ const Value t294920 = self; ({ Arr* t294921 = array(2); t294921->push(Value(2.0)); spread(t294921, v_120504); const Value t294921r = invoke(t294920, NM(1054), SITE(199982), t294921->a, uint32_t(t294921->n)); keep(t294921); t294921r; }); });
}
// at19 187993
Value f22574(Value c2_120777, Value f3_120778, double g_120769, double w_120767, double h4_120768) { Globals& G = *now_; 
return ({ const Value t295741 = ({ const Value t295738[] = {({ const Value t295739 = c2_120777; ({ const Value t295740[] = {TX(20)}; invoke(t295739, NM(43), SITE(200584), t295740, uint32_t(1)); }); }), Value(g_120769)}; construct(G.Pen7_6525, t295738, uint32_t(2)); }); ({ const Value t295742[] = {Value((w_120767 / 2.0)), Value((h4_120768 - (G.DOWN3_6534 * g_120769))), f3_120778}; invoke(t295741, NM(81), SITE(200585), t295742, uint32_t(3)); }); });
}
// function 189293
Value w22775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121475 = c[0]; 
(void)({ const Value t297458 = p2_121475; ({ const Value t297459[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17617), G.INK21_6549}; invoke(t297458, NM(61), SITE(201334), t297459, uint32_t(6)); }); });
(void)({ const Value t297460 = p2_121475; ({ const Value t297461[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4378), Value(0.0)}; invoke(t297460, NM(61), SITE(201335), t297461, uint32_t(6)); }); });
(void)({ const Value t297462[] = {p2_121475, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6583, undefined, t297462, uint32_t(5)); });
{ double i_121476 = 0.0;
for (; (i_121476 < 12.0); (i_121476 = (i_121476 + 1.0))) {
(void)({ const Value t297464 = p2_121475; ({ const Value t297465[] = {Value((0.05 + (Jmod(i_121476, 4.0) * 0.085))), Value((0.06 + (double(i32((i_121476 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18024), Value(0.0)}; invoke(t297464, NM(61), SITE(201336), t297465, uint32_t(6)); }); });
} }
return undefined;
}
// function 189406
Value w22791(const Call& c) { (void)c;     Value p3_121524 = c[0]; 
return f6353(p3_121524, undefined);
}
// count 189553
Value w22820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t297800 = get(self, NM(488), SITE(201477)); ({ const bool t297799 = !truthy(get(self, NM(1141), SITE(201476))); set(t297800, NM(2612), Value(t297799), SITE(201478)); t297799; }); });
return undefined;
}
// martas 190536
Value w22958(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4709), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22959, "back", 3, {}, 2)), Value(function(w22961, "live", 3, {}, 2))});
}
// function 190556
Value w22960(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122041 = c[0]; 
(void)({ const Value t298928 = p2_122041; ({ const Value t298929[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1842), G.INK22_6604, Value(0.03)}; invoke(t298928, NM(61), SITE(202082), t298929, uint32_t(7)); }); });
(void)({ const Value t298930 = p2_122041; ({ const Value t298931[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4786), G.INK22_6604, Value(0.03)}; invoke(t298930, NM(61), SITE(202083), t298931, uint32_t(7)); }); });
(void)({ const Value t298932 = p2_122041; ({ const Value t298933[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18189), G.INK22_6604, Value(0.01)}; invoke(t298932, NM(61), SITE(202084), t298933, uint32_t(7)); }); });
(void)({ const Value t298934 = p2_122041; ({ const Value t298935[] = {TX(18270), Value(0.06), Value(1.13), Value(0.16), TX(17909), TX(11), Value(600.0)}; invoke(t298934, NM(174), SITE(202085), t298935, uint32_t(7)); }); });
{ double i_122042 = 0.0;
for (; (i_122042 < 4.0); (i_122042 = (i_122042 + 1.0))) {
(void)({ const Value t298937 = p2_122041; ({ const Value t298938[] = {Value(((-0.18) + (i_122042 * 0.14))), Value(0.82), Value(0.035), ({ Value t298939 = listed({TX(17415), TX(4542), TX(18125), TX(1866)}); element(t298939, i_122042); }), G.INK22_6604, Value(0.006)}; invoke(t298937, NM(171), SITE(202086), t298938, uint32_t(6)); }); });
} }
return undefined;
}
// boards11 191211
Value w23060(const Call& c) { Globals& G = *now_; (void)c;     Value p_122299 = c[0]; Value w_122300 = c[1]; Value h4_122301 = c[2]; Value t299724 = c[3]; if (t299724.undef()) t299724 = TX(17859); Value c2_122302 = t299724; 
(void)({ const Value t299725 = p_122299; ({ const Value t299726[] = {Value((-0.1)), Value((-0.2)), add(w_122300, Value(0.2)), add(h4_122301, Value(0.4)), c2_122302, Value(0.0)}; invoke(t299725, NM(61), SITE(202425), t299726, uint32_t(6)); }); });
{ double i_122303 = 0.0;
for (; (i_122303 < 6.0); (i_122303 = (i_122303 + 1.0))) {
{
(void)({ const Value t299728 = p_122299; ({ const Value t299729[] = {listed({listed({Value((-0.1)), Value((((num(h4_122301) * i_122303) / 5.0) - 0.02))}), listed({add(w_122300, Value(0.1)), Value((((num(h4_122301) * i_122303) / 5.0) - 0.02))})}), TX(18396), Value(0.003)}; invoke(t299728, NM(117), SITE(202426), t299729, uint32_t(3)); }); });
{ double n3_122304 = 0.0;
for (; (n3_122304 < 7.0); (n3_122304 = (n3_122304 + 1.0))) {
(void)({ const Value t299731 = p_122299; ({ const Value t299732[] = {listed({listed({Value((num(({ const Value t299733[] = {Value(i_122303), Value(n3_122304)}; call(G.hash_268, undefined, t299733, uint32_t(2)); })) * num(w_122300))), Value(({ double t299736 = (((num(h4_122301) * i_122303) / 5.0) + 0.02); (t299736 + ({ double t299735 = (0.1 * num(h4_122301)); (t299735 * num(({ const Value t299734[] = {Value(n3_122304), Value(i_122303)}; call(G.hash_268, undefined, t299734, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t299737[] = {Value(i_122303), Value(n3_122304)}; call(G.hash_268, undefined, t299737, uint32_t(2)); })) * num(w_122300)) + 0.12)), Value(({ double t299740 = (((num(h4_122301) * i_122303) / 5.0) + 0.02); (t299740 + ({ double t299739 = (0.1 * num(h4_122301)); (t299739 * num(({ const Value t299738[] = {Value(n3_122304), Value(i_122303)}; call(G.hash_268, undefined, t299738, uint32_t(2)); }))); })); }))})}), TX(18397), Value(0.0016)}; invoke(t299731, NM(117), SITE(202427), t299732, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 191279
Value w23078(const Call& c) { (void)c;   const Value t_122360 = c.fn->held_()[0];  Value p2_122365 = c[0]; 
return ({ const Value t299851 = p2_122365; ({ const Value t299852[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3186), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_122360) * 40.0))})}; invoke(t299851, NM(1146), SITE(202483), t299852, uint32_t(5)); }); });
}
// what 191694
Value w23171(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122654 = truthy(c.fn->held_()[0]);  Value p2_122656 = c[0]; Value h4_122657 = c[1]; 
if (chain3_122654) {
{ double i_122658 = 0.0;
for (; (i_122658 < 9.0); (i_122658 = (i_122658 + 1.0))) {
(void)({ const Value t300568 = p2_122656; ({ const Value t300569[] = {({ Value t300571 = add(element(h4_122657, 0.0), Value(0.09)); add(t300571, Value((0.04 * num(({ const Value t300570[] = {Value((i_122658 * 2.4))}; call(G.sin12_6607, undefined, t300570, uint32_t(1)); }))))); }), Value(({ double t300572 = (num(element(h4_122657, 1.0)) - 0.02); (t300572 - (i_122658 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4471), Value(0.009)}; invoke(t300568, NM(472), SITE(202823), t300569, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t300573 = p2_122656; ({ const Value t300574[] = {listed({listed({add(element(h4_122657, 0.0), Value(0.1)), add(element(h4_122657, 1.0), Value(0.06))}), listed({add(element(h4_122657, 0.0), Value(0.12)), Value((-0.95))})}), TX(18539), Value(0.024)}; invoke(t300573, NM(496), SITE(202824), t300574, uint32_t(3)); }); });
(void)({ const Value t300575 = p2_122656; ({ const Value t300576[] = {add(element(h4_122657, 0.0), Value(0.06)), add(element(h4_122657, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6604, Value(0.032)}; invoke(t300575, NM(275), SITE(202825), t300576, uint32_t(7)); }); });
(void)({ const Value t300577 = p2_122656; ({ const Value t300578[] = {add(element(h4_122657, 0.0), Value(0.06)), add(element(h4_122657, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18539), Value(0.022)}; invoke(t300577, NM(275), SITE(202826), t300578, uint32_t(7)); }); });
}
}
return undefined;
}
// live 191919
Value w23217(const Call& c) { Globals& G = *now_; (void)c;     Value p_122794 = c[0]; Value t_122795 = c[1]; Value q3_122796 = c[2]; 
double j_122797 = (truthy(get(q3_122796, NM(757), SITE(202967))) ? 0.0 : ({ double t300904 = (std::fabs(num(({ const Value t300902[] = {Value((num(t_122795) * 7.0))}; call(G.sin12_6607, undefined, t300902, uint32_t(1)); }))) * 0.012); (t300904 * (0.6 + (0.4 * num(({ const Value t300903[] = {Value((num(t_122795) * 0.9))}; call(G.sin12_6607, undefined, t300903, uint32_t(1)); }))))); }));
(void)({ double t300908 = ((num(({ const Value t300905[] = {q3_122796, Value(1.2)}; call(G.pit2_6652, undefined, t300905, uint32_t(2)); })) - 0.12) + j_122797); f6778(p_122794, TX(2652), 0.54, Value(t300908), 1.2, made(SHAPE(3213), {t_122795, TX(1378), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4985), TX(4985), Value(function(w23218, "what", 1, {}, 2)), TX(4958), ((Jmod(num(t_122795), 5.0) < 3.0) ? TX(4938) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t300906 = q3_122796; ({ const Value t300907[] = {TX(2652), t_122795}; invoke(t300906, NM(2515), SITE(202968), t300907, uint32_t(2)); }); }), Value(!truthy(get(q3_122796, NM(757), SITE(202969)))), Value(0.0)})); });
(void)({ const Value t300909 = p_122794; ({ const Value t300910[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122796, NM(552), SITE(202970))) * 0.16)), TX(18466), G.INK22_6604, Value(0.0), Value(0.005)}; invoke(t300909, NM(61), SITE(202971), t300910, uint32_t(8)); }); });
(void)({ const Value t300911 = p_122794; ({ const Value t300912[] = {Value((-0.1)), Value(((num(get(q3_122796, NM(552), SITE(202972))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t300911, NM(61), SITE(202973), t300912, uint32_t(6)); }); });
return undefined;
}
// point 192400
Value w23291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123007 = ({ const Value t301609 = get(self, NM(191), SITE(203625)); ({ const Value t301610[] = {TX(18644)}; invoke(t301609, NM(2586), SITE(203626), t301610, uint32_t(1)); }); });
(void)({ Value t301612; t301612 = ({ const Value t301613 = b_123007; if (t301613.none()) goto L301611; ({ const Value t301614[] = {made(SHAPE(3056), {Value(true)})}; invoke(t301613, NM(3753), SITE(203627), t301614, uint32_t(1)); }); }); L301611: t301612; });
return undefined;
}
// shifting 192549
Value w23334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_123124 = get(self, NM(296), SITE(203925)); bool auto3_123125 = !truthy(({ Value t301920; t301920 = get(({ const Value t301922 = ({ Value t301921 = G.LEVELS3_4806; element(t301921, get(get(V5_123124, NM(103), SITE(203926)), NM(677), SITE(203927))); }); if (t301922.none()) goto L301919; get(t301922, NM(76), SITE(203928)); }), NM(488), SITE(203929)); L301919: t301920; })); Value b_123126 = ({ const Value t301932 = ({ Value t301924; t301924 = get(({ const Value t301925 = get(V5_123124, NM(3871), SITE(203930)); const Value t301926 = get(t301925, NM(4456), SITE(203931)); if (t301926.none()) goto L301923; call(t301926, t301925, nullptr, uint32_t(0)); }), NM(670), SITE(203932)); L301923: t301924; }); truthy(t301932) ? t301932 : (auto3_123125 ? Value(0.0) : ({ const Value t301931 = ({ Value t301928; t301928 = get(({ const Value t301930 = ({ Value t301929 = G.LEVELS3_4806; element(t301929, get(get(V5_123124, NM(103), SITE(203933)), NM(677), SITE(203934))); }); if (t301930.none()) goto L301927; get(t301930, NM(76), SITE(203935)); }), NM(488), SITE(203936)); L301927: t301928; }); truthy(t301931) ? t301931 : Value(1.0); })); }); Value l_123127 = ({ Arr* t301933 = array(3); spread(t301933, (auto3_123125 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t301933->push(listed({Value(1.0), TX(5160)})); t301933->push(listed({Value(2.0), TX(18701)})); Value{t301933}; });
return glue({TX(18702), (auto3_123125 ? TX(18703) : TX(18704)), TX(5098), ({ const Value t301936 = ({ const Value t301934 = l_123127; ({ const Value t301935[] = {Value(function(w23335, "", 1, {b_123126}, 2))}; invoke(t301934, NM(16), SITE(203937), t301935, uint32_t(1)); }); }); ({ const Value t301937[] = {TX(2)}; invoke(t301936, NM(17), SITE(203938), t301937, uint32_t(1)); }); }), TX(2849)});
}
// easel 192832
Value w23375(const Call& c) { Globals& G = *now_; (void)c;     Value p_123329 = c[0]; Value a2_123330 = c[1]; Value l_123331 = c[2]; Value t_123332 = c[3]; 
(void)({ const Value t302364 = p_123329; ({ const Value t302365[] = {listed({listed({Value((num(a2_123330) - 0.62)), Value(0.0)}), listed({Value((num(a2_123330) - 0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t302364, NM(496), SITE(204169), t302365, uint32_t(3)); }); });
(void)({ const Value t302366 = p_123329; ({ const Value t302367[] = {listed({listed({add(a2_123330, Value(0.62)), Value(0.0)}), listed({add(a2_123330, Value(0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t302366, NM(496), SITE(204170), t302367, uint32_t(3)); }); });
(void)({ const Value t302368 = p_123329; ({ const Value t302369[] = {Value((num(a2_123330) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18118), G.INK23_6687, Value(0.02)}; invoke(t302368, NM(61), SITE(204171), t302369, uint32_t(7)); }); });
(void)({ const Value t302370 = p_123329; ({ const Value t302371[] = {Value((num(a2_123330) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17859), Value(0.0), Value(0.04)}; invoke(t302370, NM(61), SITE(204172), t302371, uint32_t(8)); }); });
if (!truthy(({ Value t302373; t302373 = ({ const Value t302374 = l_123331; if (t302374.none()) goto L302372; lengthOf(t302374, SITE(204173)); }); L302372: t302373; }))) {
return undefined;
}
double n3_123333 = Jmax(2.0, std::ceil((num(lengthOf(l_123331, SITE(204174))) * num(t_123332)))); Value P15_123334 = ({ const Value t302377 = ({ const Value t302375 = l_123331; ({ const Value t302376[] = {Value(0.0), Value(n3_123333)}; invoke(t302375, NM(74), SITE(204175), t302376, uint32_t(2)); }); }); ({ const Value t302378[] = {Value(function(w23376, "", 1, {a2_123330}, 2))}; invoke(t302377, NM(16), SITE(204176), t302378, uint32_t(1)); }); });
(void)({ const Value t302379 = p_123329; ({ const Value t302380[] = {P15_123334, TX(18765), Value(0.05)}; invoke(t302379, NM(117), SITE(204177), t302380, uint32_t(3)); }); });
(void)({ const Value t302381 = p_123329; ({ const Value t302382[] = {element(element(P15_123334, 0.0), 0.0), element(element(P15_123334, 0.0), 1.0), Value(0.05), TX(18118), TX(18826), Value(0.025)}; invoke(t302381, NM(171), SITE(204178), t302382, uint32_t(6)); }); });
if (less(t_123332, Value(1.0), 3)) {
{
Value z_123337 = ({ const Value t302383 = P15_123334; ({ const Value t302384[] = {Value((-1.0))}; invoke(t302383, NM(81), SITE(204179), t302384, uint32_t(1)); }); });
(void)({ const Value t302385 = p_123329; ({ const Value t302386[] = {listed({listed({element(z_123337, 0.0), element(z_123337, 1.0)}), listed({element(z_123337, 0.0), add(element(z_123337, 1.0), Value(0.24))})}), TX(18826), Value(0.018)}; invoke(t302385, NM(117), SITE(204180), t302386, uint32_t(3)); }); });
{ double i_123338 = 0.0;
for (; (i_123338 < 6.0); (i_123338 = (i_123338 + 1.0))) {
(void)({ const Value t302388 = p_123329; ({ const Value t302389[] = {({ Value t302390 = element(z_123337, 0.0); add(t302390, Value((Jmod(i_123338, 3.0) * 0.05))); }), ({ Value t302391 = add(element(z_123337, 1.0), Value(0.14)); add(t302391, Value((double(i32((i_123338 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_123338, 2.0)) ? TX(18826) : TX(6411)), Value(0.0)}; invoke(t302388, NM(61), SITE(204181), t302389, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// back 192891
Value w23393(const Call& c) { Globals& G = *now_; (void)c;     Value p_123386 = c[0]; 
(void)({ const Value t302469[] = {p_123386, Value(7.95), Value(0.02)}; call(G.cone5_6730, undefined, t302469, uint32_t(3)); });
(void)({ const Value t302470[] = {p_123386, Value(7.45)}; call(G.line8_6729, undefined, t302470, uint32_t(2)); });
return undefined;
}
// function 192957
Value w23407(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123427 = c[0]; 
return ({ const Value t302545[] = {p2_123427, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6701, undefined, t302545, uint32_t(4)); });
}
// back 193168
Value w23441(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123516 = c.fn->held_()[0];  Value p_123519 = c[0]; 
(void)({ const Value t302768[] = {p_123519, Value((-0.1)), W9_123516, Value(0.36), Value(object())}; call(G.rail3_6699, undefined, t302768, uint32_t(5)); });
return undefined;
}
// held 193666
Value w23527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123668 = c[0]; 
(void)({ const Value t303443 = ({ const Value t303441 = G.way2_6006; ({ const Value t303442[] = {get(self, NM(103), SITE(204986)), r4_123668}; invoke(t303441, NM(737), SITE(204987), t303442, uint32_t(2)); }); }); set(self, NM(103), t303443, SITE(204988)); t303443; });
(void)({ const Value t303444 = self; invoke(t303444, NM(35), SITE(204989), nullptr, uint32_t(0)); });
return undefined;
}
// function 193883
Value w23599(const Call& c) { (void)c;     Value g_123833 = c[0]; 
return get(g_123833, NM(2183), SITE(205689));
}
// function 193986
Value w23645(const Call& c) { (void)c;     Value l_123946 = c[0]; 
return Value(equal(get(l_123946, NM(1230), SITE(206007)), TX(3356)));
}
// parkIt 195340
Value w23815(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_124211 = c[0]; 
if (truthy(({ const Value t305579 = ({ const bool t305577 = (!equal(get(G.S43_6792, NM(1230), SITE(207177)), TX(3063)) || G.shut2_6807); t305577 ? Value(t305577) : get(get(G.S43_6792, NM(1146), SITE(207178)), NM(411), SITE(207179)); }); truthy(t305579) ? t305579 : Value(!truthy(({ const bool t305578 = equal(get(G.S43_6792, NM(545), SITE(207180)), TX(3063)); t305578 ? Value(t305578) : stop2_124211; }))); }))) {
return undefined;
}
if (truthy(({ const Value t305581 = stop2_124211; !truthy(t305581) ? t305581 : Value((less(get(get(G.host4_6773, NM(219), SITE(207181)), NM(2543), SITE(207182)), Value(0.0), 1) || (std::fabs(num(({ const Value t305580 = get(get(G.host4_6773, NM(219), SITE(207183)), NM(1992), SITE(207184)); truthy(t305580) ? t305580 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t305582 = G.host4_6773; ({ const Value t305583[] = {TX(5102)}; invoke(t305582, NM(2539), SITE(207185), t305583, uint32_t(1)); }); });
}
(void)(G.handSelf_6894 = true);
(void)({ const Value t305584[] = {Value(true)}; call(G.takes2_6904, undefined, t305584, uint32_t(1)); });
(void)(G.handOn_6891 = Value(true));
(void)(G.pulled_6896 = false);
(void)(G.heldIn_6911 = (truthy(stop2_124211) ? Value(0.0) : get(get(G.host4_6773, NM(219), SITE(207186)), NM(38), SITE(207187))));
(void)({ const Value t305585 = G.host4_6773; ({ const Value t305586[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(1.0)})}; invoke(t305585, NM(2539), SITE(207188), t305586, uint32_t(2)); }); });
return undefined;
}
// main 196185
Value w23970(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14348), ((equal(get(G.S43_6792, NM(545), SITE(207858)), TX(2386)) && !truthy(get(G.S43_6792, NM(654), SITE(207859)))) ? ({ const Value t306361[] = {TX(19351), ({ const Value t306362[] = {TX(19352), TX(19353), G.TABS_7103, get(G.S43_6792, NM(2589), SITE(207857))}; call(G.ask_7039, undefined, t306362, uint32_t(4)); }), TX(19354)}; call(G.group7_7042, undefined, t306361, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6792, NM(654), SITE(207876))) ? TX(2) : ({ const Value t306363[] = {TX(19355), ({ const Value t306364[] = {TX(19356), TX(19357), G.LANDS6_5575, get(get(G.tour_7109, NM(76), SITE(207860)), NM(104), SITE(207861)), ({ Value t306365 = G.LINES7_5576; element(t306365, get(get(G.tour_7109, NM(76), SITE(207862)), NM(104), SITE(207863))); })}; call(G.ask_7039, undefined, t306364, uint32_t(5)); }), ({ const Value t306366[] = {TX(19321), TX(19358), ({ const Value t306368 = ({ Value t306367 = G.GO3_5577; element(t306367, get(get(G.tour_7109, NM(76), SITE(207864)), NM(104), SITE(207865))); }); ({ const Value t306369[] = {Value(function(w23971, "", 1, {}, 2))}; invoke(t306368, NM(16), SITE(207866), t306369, uint32_t(1)); }); }), null}; call(G.ask_7039, undefined, t306366, uint32_t(4)); }), ({ const Value t306370[] = {TX(19322), TX(19359), G.SKIES2_5580, get(get(G.tour_7109, NM(76), SITE(207867)), NM(668), SITE(207868)), glue({(truthy(({ Value t306372; t306372 = get(({ const Value t306373 = get(G.tour_7109, NM(515), SITE(207869)); if (t306373.none()) goto L306371; get(t306373, NM(104), SITE(207870)); }), NM(1074), SITE(207871)); L306371: t306372; })) ? TX(19360) : TX(19361)), TX(19362)})}; call(G.ask_7039, undefined, t306370, uint32_t(5)); }), ({ const Value t306374[] = {TX(19323), TX(19363), G.HOURS2_5578, get(get(G.tour_7109, NM(76), SITE(207872)), NM(633), SITE(207873))}; call(G.ask_7039, undefined, t306374, uint32_t(4)); }), ({ const Value t306375[] = {TX(19364), TX(19365), G.DENSITY_7084, get(get(G.tour_7109, NM(76), SITE(207874)), NM(843), SITE(207875))}; call(G.ask_7039, undefined, t306375, uint32_t(4)); })}; call(G.group7_7042, undefined, t306363, uint32_t(6)); })), ({ const Value t306376[] = {TX(19366), ({ const Value t306377[] = {TX(3249), TX(16694), ({ const Value t306378 = G.LEVELS3_4806; ({ const Value t306379[] = {Value(function(w23972, "", 1, {}, 2))}; invoke(t306378, NM(16), SITE(207877), t306379, uint32_t(1)); }); }), get(G.S43_6792, NM(677), SITE(207878))}; call(G.ask_7039, undefined, t306377, uint32_t(4)); }), ({ const Value t306380[] = {TX(19367), TX(19368), (equal(get(G.S43_6792, NM(1230), SITE(207879)), TX(52)) ? listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(5161)})}) : listed({TX(5163), TX(5160), TX(5161)})), call(G.boxNow_6875, undefined, nullptr, uint32_t(0))}; call(G.ask_7039, undefined, t306380, uint32_t(4)); }), ({ const Value t306381[] = {TX(19369), TX(19370), listed({TX(19371), TX(19372)}), get(get(G.S43_6792, NM(2577), SITE(207880)), NM(2624), SITE(207881)), TX(19373)}; call(G.ask_7039, undefined, t306381, uint32_t(5)); }), ({ const Value t306382[] = {TX(19287), TX(19374), ({ Arr* t306383 = array(2); t306383->push(TX(19303)); spread(t306383, G.FEELS_7015); Value{t306383}; }), (truthy(get(get(G.S43_6792, NM(2577), SITE(207884)), NM(1237), SITE(207885))) ? add(Value(1.0), ({ const Value t306384 = get(get(G.S43_6792, NM(2577), SITE(207882)), NM(2201), SITE(207883)); truthy(t306384) ? t306384 : Value(0.0); })) : Value(0.0)), ({ const Value t306386 = ({ Value t306385 = G.TILTED_7012; element(t306385, get(G.tilt_7014, NM(754), SITE(207886))); }); truthy(t306386) ? t306386 : glue({(truthy(get(get(G.S43_6792, NM(2577), SITE(207887)), NM(2624), SITE(207888))) ? TX(19375) : TX(19376)), TX(19377)}); })}; call(G.ask_7039, undefined, t306382, uint32_t(5)); })}; call(G.group7_7042, undefined, t306376, uint32_t(5)); }), TX(19378), ({ const Value t306387[] = {TX(19132), ({ const Value t306388[] = {TX(19278), TX(19379), ({ Value t306389 = G.MUCH_6989; element(t306389, (equal(get(G.S43_6792, NM(1230), SITE(207893)), TX(52)) ? get(get(G.S43_6792, NM(233), SITE(207889)), NM(4518), SITE(207890)) : get(get(G.S43_6792, NM(233), SITE(207891)), NM(4519), SITE(207892)))); })}; call(G.to_7040, undefined, t306388, uint32_t(3)); }), ({ const Value t306390[] = {TX(19380), TX(19381), (truthy(get(G.pad2_7180, NM(220), SITE(207894))) ? TX(19382) : TX(2))}; call(G.to_7040, undefined, t306390, uint32_t(3)); }), ({ const Value t306391[] = {TX(4931), TX(19383), (truthy(get(G.S43_6792, NM(2551), SITE(207896))) ? add(Value(Jround((num(get(G.S43_6792, NM(2551), SITE(207895))) * 100.0))), TX(5114)) : TX(19303))}; call(G.to_7040, undefined, t306391, uint32_t(3)); }), ({ const Value t306392[] = {TX(5128), TX(19384), (truthy(({ const Value t306394 = lengthOf(({ const Value t306393[] = {get(G.S43_6792, NM(677), SITE(207897)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.changed_4807, undefined, t306393, uint32_t(2)); }), SITE(207898)); !truthy(t306394) ? t306394 : Value(!truthy(get(G.S43_6792, NM(654), SITE(207899)))); })) ? TX(19385) : TX(2))}; call(G.to_7040, undefined, t306392, uint32_t(3)); }), ({ const Value t306395[] = {TX(4720), TX(19386), ({ const Value t306396[] = {get(get(G.drivers_5160, NM(219), SITE(207900)), NM(91), SITE(207901))}; call(G.esc3_7051, undefined, t306396, uint32_t(1)); })}; call(G.to_7040, undefined, t306395, uint32_t(3)); })}; call(G.group7_7042, undefined, t306387, uint32_t(6)); }), TX(2849)});
}
// function 196228
Value w23997(const Call& c) { Globals& G = *now_; (void)c;     Value k_124439 = c[0]; 
return ({ const Value t306585[] = {add(TX(19534), k_124439), (equal(k_124439, TX(1567)) ? TX(19535) : TX(19536)), listed({listed({Value(0.0), TX(19303)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19304)})}), Value((truthy(({ const Value t306586[] = {k_124439}; call(G.lively_327, undefined, t306586, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_124439, TX(1567)) ? TX(19537) : TX(19538))}; call(G.ask_7039, undefined, t306585, uint32_t(5)); });
}
// function 196302
Value w24031(const Call& c) { Globals& G = *now_; (void)c;     Value e_124491 = c[0]; 
if ((!truthy(G.tagged_7075) || !truthy(({ const Value t306791 = G.tagged_7075; ({ const Value t306792[] = {get(e_124491, NM(3890), SITE(208252))}; invoke(t306791, NM(2097), SITE(208253), t306792, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7075 = null);
(void)({ const Value t306793 = e_124491; invoke(t306793, NM(2574), SITE(208254), nullptr, uint32_t(0)); });
(void)({ const Value t306794 = e_124491; invoke(t306794, NM(4523), SITE(208255), nullptr, uint32_t(0)); });
return undefined;
}
// blip 197024
Value w24141(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124596 = c[0]; 
return ({ const Value t307435 = G.runs4_7117; ({ const Value t307436[] = {on14_124596}; invoke(t307435, NM(4485), SITE(208803), t307436, uint32_t(1)); }); });
}
// hum 197024
Value w24144(const Call& c) { Globals& G = *now_; (void)c;     Value k_124597 = c[0]; Value dB_124598 = c[1]; 
return ({ const Value t307437 = G.station4_6776; ({ const Value t307438[] = {k_124597, dB_124598}; invoke(t307437, NM(4457), SITE(208806), t307438, uint32_t(2)); }); });
}
// function 197078
Value w24167(const Call& c) { (void)c;   const Value on14_124622 = c.fn->held_()[0];  Value l_124627 = c[0]; 
return Value(({ Value t307557 = get(l_124627, NM(80), SITE(208915)); equal(t307557, get(on14_124622, NM(104), SITE(208916))); }));
}
// heatKey 197246
Value w24176(const Call& c) { Globals& G = *now_; (void)c;     Value id_124636 = c[0]; Value level2_124637 = c[1]; 
return glue({TX(19749), id_124636, TX(19158), level2_124637, (truthy(lengthOf(({ const Value t307583[] = {get(G.S43_6792, NM(677), SITE(208949)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.changed_4807, undefined, t307583, uint32_t(2)); }), SITE(208950))) ? TX(249) : TX(2))});
}
// function 197526
Value w24244(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6942, undefined, nullptr, uint32_t(0));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w47, "roadshape.js:46 function"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)w457, "germanykit.js:65 r"},
{(const void*)f473, "waterface.js:27 hold"},
{(const void*)f476, "waterface.js:33 off3"},
{(const void*)w645, "road.js:128 function"},
{(const void*)w837, "townfolk.js:50 function"},
{(const void*)f897, "roadcars.js:107 dot4"},
{(const void*)w1027, "figure.js:211 skis"},
{(const void*)w1040, "figure.js:212 ratchet"},
{(const void*)w1075, "figure.js:215 surf"},
{(const void*)f1086, "fauna.js:155 body3"},
{(const void*)w1275, "roadstop.js:57 function"},
{(const void*)f1280, "roadstop.js:196 filler"},
{(const void*)g1422, "stationlocal.js:97 function"}, {(const void*)w1422, "stationlocal.js:97 function"},
{(const void*)w1457, "stationlocal.js:124 function"},
{(const void*)w1511, "stationlocal.js:151 function"},
{(const void*)g1517, "stationlocal.js:159 function"}, {(const void*)w1517, "stationlocal.js:159 function"},
{(const void*)g1577, "stationwild.js:27 function"}, {(const void*)w1577, "stationwild.js:27 function"},
{(const void*)g1591, "stationwild.js:33 function"}, {(const void*)w1591, "stationwild.js:33 function"},
{(const void*)g1638, "stationwild.js:55 function"}, {(const void*)w1638, "stationwild.js:55 function"},
{(const void*)g1702, "stationrest.js:49 function"}, {(const void*)w1702, "stationrest.js:49 function"},
{(const void*)g1733, "stationrest.js:62 function"}, {(const void*)w1733, "stationrest.js:62 function"},
{(const void*)g1774, "stationmoonrest.js:15 function"}, {(const void*)w1774, "stationmoonrest.js:15 function"},
{(const void*)f1995, "clouds.js:53 recipe"},
{(const void*)w2017, "clouds.js:271 function"},
{(const void*)f2140, "roadpaint.js:22 wash4"},
{(const void*)f2209, "roadpaint.js:86 in1"},
{(const void*)w2365, "roadview.js:476 function"},
{(const void*)f2462, "roadview.js:642 pt"},
{(const void*)f2550, "roadview.js:829 dim15"},
{(const void*)w2580, "roadview.js:893 function"},
{(const void*)f2590, "roadview.js:194 PX"}, {(const void*)w2590, "roadview.js:194 PX"},
{(const void*)w2622, "roadview.js:218 get"},
{(const void*)w2750, "alpsvillage.js:35 function"},
{(const void*)w2816, "nevadaview.js:136 function"},
{(const void*)w2983, "nevadacity.js:161 function"},
{(const void*)w2999, "africahouses.js:31 front"},
{(const void*)f3035, "africaview.js:107 bank7"},
{(const void*)w3036, "africaview.js:107 function"},
{(const void*)f3076, "africamarket.js:62 bazaar"}, {(const void*)w3076, "africamarket.js:62 bazaar"},
{(const void*)w3148, "asiaview.js:190 function"},
{(const void*)f3151, "asiaview.js:197 ok2"},
{(const void*)f3251, "africaplaces.js:76 r4"}, {(const void*)w3251, "africaplaces.js:76 r4"},
{(const void*)w3266, "africaplaces.js:108 function"},
{(const void*)f3269, "africaplaces.js:112 clayhouse"}, {(const void*)w3269, "africaplaces.js:112 clayhouse"},
{(const void*)f3277, "africaplaces.js:199 blanketman"},
{(const void*)f3282, "floridaview.js:64 shoals"},
{(const void*)w3306, "floridaview.js:216 function"},
{(const void*)w3332, "floridaview.js:341 function"},
{(const void*)w3338, "floridaview.js:346 function"},
{(const void*)f3371, "floridaplaces.js:122 rooster"},
{(const void*)f3377, "floridaplaces.js:133 fronts12"}, {(const void*)w3377, "floridaplaces.js:133 fronts12"},
{(const void*)f3394, "moonlock.js:38 stepLocks"}, {(const void*)w3394, "moonlock.js:38 stepLocks"},
{(const void*)w3483, "mooncity.js:97 function"},
{(const void*)f3746, "dreamview.js:98 W9"},
{(const void*)f3816, "japantokyo.js:47 put7"},
{(const void*)f3848, "japantokyo.js:119 r4"},
{(const void*)w3936, "japantokyo.js:237 function"},
{(const void*)f3974, "japansights.js:46 stationfront"}, {(const void*)w3974, "japansights.js:46 stationfront"},
{(const void*)f4023, "japanroad.js:27 ring7"},
{(const void*)f4035, "japancars.js:22 dress6"}, {(const void*)w4035, "japancars.js:22 dress6"},
{(const void*)f4037, "japancars.js:23 f3"},
{(const void*)f4106, "bridges.js:31 A3"},
{(const void*)w4157, "earth.js:74 function"},
{(const void*)f4194, "earth.js:93 W9"}, {(const void*)w4194, "earth.js:93 W9"},
{(const void*)f4257, "gorge.js:81 r4"}, {(const void*)w4257, "gorge.js:81 r4"},
{(const void*)f4323, "terraces.js:7 at19"},
{(const void*)f4336, "shuto.js:7 edge8"},
{(const void*)f4383, "portal.js:43 ringP"},
{(const void*)f4429, "fans.js:31 css12"},
{(const void*)f4438, "fans.js:34 P15"},
{(const void*)f4514, "mend.js:21 cut3"},
{(const void*)w4647, "form3.js:158 function"},
{(const void*)f4685, "form3.js:138 edge8"},
{(const void*)f4693, "form3.js:172 top3"},
{(const void*)w4723, "form3.js:203 function"},
{(const void*)f4726, "houses.js:11 mould"},
{(const void*)w4807, "storypeople.js:35 function"},
{(const void*)f4895, "meet.js:128 line10"},
{(const void*)w4967, "cliffs.js:8 function"},
{(const void*)f5037, "skin.js:26 l"},
{(const void*)f5072, "solid.js:17 outline4"},
{(const void*)w5203, "solid.js:105 function"},
{(const void*)w5388, "crash.js:143 function"},
{(const void*)f5392, "carbook.js:17 sheet8"},
{(const void*)w5402, "order.js:10 function"},
{(const void*)f5503, "board.js:77 heights"},
{(const void*)f5568, "builder.js:72 answer3"}, {(const void*)w5568, "builder.js:72 answer3"},
{(const void*)w5595, "builder.js:127 function"},
{(const void*)w5698, "story.js:532 function"},
{(const void*)f5785, "career.js:268 R6"},
{(const void*)w5866, "career.js:541 function"},
{(const void*)f5870, "career.js:663 u"},
{(const void*)w5934, "career.js:845 function"},
{(const void*)f5941, "career.js:859 story"},
{(const void*)w5949, "career.js:879 function"},
{(const void*)w5955, "career.js:892 build"},
{(const void*)f5962, "career.js:903 swap4"}, {(const void*)w5962, "career.js:903 swap4"},
{(const void*)w5972, "career.js:928 function"},
{(const void*)w6007, "career.js:959 view9"},
{(const void*)f6203, "shopollie.js:128 extras"}, {(const void*)w6203, "shopollie.js:128 extras"},
{(const void*)w6237, "shopdrive.js:33 function"},
{(const void*)w6380, "shopshed.js:138 function"},
{(const void*)w6390, "shopshed.js:145 function"},
{(const void*)w6459, "shopshed.js:240 function"},
{(const void*)f6463, "shopshed.js:249 corner4"}, {(const void*)w6463, "shopshed.js:249 corner4"},
{(const void*)w6527, "shopshed.js:301 function"},
{(const void*)w6540, "shoppaint.js:36 function"},
{(const void*)w6579, "shopacts.js:47 function"},
{(const void*)w6586, "shopacts.js:56 function"},
{(const void*)w6731, "shopbig.js:26 function"},
{(const void*)f6764, "shopfilm.js:50 filmsFor"},
{(const void*)w7042, "draw.js:200 function"},
{(const void*)w7060, "draw.js:230 roundel"},
{(const void*)w7099, "draw.js:277 function"},
{(const void*)w7120, "draw.js:307 function"},
{(const void*)w7140, "draw.js:354 function"},
{(const void*)w7142, "draw.js:356 draw"},
{(const void*)w7158, "draw.js:383 function"},
{(const void*)f7168, "dials2.js:15 spot7"},
{(const void*)w7225, "dials2.js:163 max"},
{(const void*)w7270, "dials2.js:281 back"},
{(const void*)f7332, "dials2.js:421 arc2"},
{(const void*)w7345, "dials2.js:454 back"},
{(const void*)w7423, "dials.js:133 constructor"},
{(const void*)w7498, "dials.js:288 up"},
{(const void*)w7499, "dials.js:288 pos"},
{(const void*)w7515, "dials.js:318 function"},
{(const void*)w7531, "dials.js:363 back"},
{(const void*)w7601, "dials.js:442 back"},
{(const void*)w7618, "dials.js:462 back"},
{(const void*)w7864, "ready.js:21 function"},
{(const void*)w7881, "noise.js:9 function"},
{(const void*)w7978, "paint.js:88 draw"},
{(const void*)w8000, "loads.js:17 ov"},
{(const void*)w8058, "threewheel.js:46 front"},
{(const void*)w8099, "traffic.js:40 wipe"},
{(const void*)w8115, "traffic.js:93 over"},
{(const void*)w8215, "traffic.js:283 face"},
{(const void*)w8332, "traffic.js:493 L5"},
{(const void*)w8389, "traffic.js:601 first"},
{(const void*)w8407, "traffic.js:627 beacon"},
{(const void*)w8452, "traffic.js:672 first"},
{(const void*)w8515, "eight.js:536 front"},
{(const void*)w8530, "v12.js:69 dash"},
{(const void*)w8756, "young.js:318 dash"},
{(const void*)w8790, "young.js:619 draw"},
{(const void*)w8793, "young.js:635 draw"},
{(const void*)w8796, "young.js:650 draw"},
{(const void*)w8900, "street.js:376 rear"},
{(const void*)w8925, "icons.js:5 function"},
{(const void*)w8939, "icons.js:29 lid2"},
{(const void*)w8945, "icons.js:80 front"},
{(const void*)w9009, "cars3.js:19 mesh"},
{(const void*)w9257, "room.js:52 function"},
{(const void*)w9425, "form.js:41 fill"},
{(const void*)w9463, "water.js:85 view"},
{(const void*)w9514, "germanyview.js:92 function"},
{(const void*)w9529, "germanchurches.js:7 clock"},
{(const void*)f9570, "germanydom.js:36 h4"},
{(const void*)w9615, "slabs.js:34 rimOf"},
{(const void*)w9684, "pumproofs.js:40 function"},
{(const void*)w9736, "germanystation.js:81 shop"},
{(const void*)w9771, "alpsview.js:37 function"},
{(const void*)w9879, "germanysights.js:6 cooling"},
{(const void*)f9943, "germanysights.js:131 h4"},
{(const void*)w9949, "germanysights.js:141 regionAt"},
{(const void*)f9988, "germanyland.js:37 W9"},
{(const void*)w9991, "germanyland.js:43 slab"},
{(const void*)w10057, "germanyregions.js:7 day"},
{(const void*)w10065, "germanyregions.js:29 function"},
{(const void*)w10288, "townfolk.js:29 function"},
{(const void*)w10356, "sightnames.js:46 sightOf"},
{(const void*)w10410, "roadfine.js:77 clad2"},
{(const void*)w10470, "roadhorn.js:66 function"},
{(const void*)w10523, "roadfast.js:77 function"},
{(const void*)w10582, "roadsolid.js:47 turn"},
{(const void*)w10630, "roadhand.js:14 lane"},
{(const void*)w10660, "roadhand.js:77 near"},
{(const void*)w10753, "traffic.js:36 thin"},
{(const void*)w10862, "roadage.js:74 function"},
{(const void*)w11039, "figure.js:99 wai"},
{(const void*)w11133, "roadbeasts.js:34 ridge"},
{(const void*)w11165, "roadyard.js:71 constructor"},
{(const void*)g11206, "stationroom.js:37 sit"}, {(const void*)w11206, "stationroom.js:37 sit"},
{(const void*)f11303, "roadstop.js:134 at19"},
{(const void*)w11573, "stationlife.js:112 function"},
{(const void*)w11578, "stationlife.js:125 constructor"},
{(const void*)w11656, "stationlife.js:219 locked"},
{(const void*)w11670, "stationlife.js:231 outside"},
{(const void*)w11682, "stationlife.js:248 function"},
{(const void*)w11722, "stationlife.js:263 tyre"},
{(const void*)w11795, "roadherd.js:52 function"},
{(const void*)w11837, "shopthings.js:1 creeper"},
{(const void*)w11849, "shopthings.js:1 hoistHook"},
{(const void*)w11956, "clouds.js:95 function"},
{(const void*)w11975, "clouds.js:170 formed"},
{(const void*)w11998, "weather.js:74 mine"},
{(const void*)w12016, "weather.js:129 held"},
{(const void*)w12084, "wild.js:79 draw"},
{(const void*)w12096, "wild.js:93 function"},
{(const void*)w12216, "shopthings.js:33 g"},
{(const void*)w12305, "shopwrecks.js:4 extras"},
{(const void*)w12390, "roaddust.js:6 clamp11"},
{(const void*)w12477, "stills.js:12 kept8"},
{(const void*)w12680, "alpsvillage.js:82 function"},
{(const void*)w12737, "alpsregions.js:5 day2"},
{(const void*)w13011, "nevadaview.js:347 function"},
{(const void*)w13088, "nevadaland.js:150 signName"},
{(const void*)w13116, "nevadaregions.js:50 species"},
{(const void*)w13326, "nevadalittles.js:36 saltcamp"},
{(const void*)w13384, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13495, "nevadacity.js:93 watchtower"},
{(const void*)w13518, "nevada.js:4 warm10"},
{(const void*)w13698, "africalittles.js:82 boardgame"},
{(const void*)w13751, "africaview.js:36 function"},
{(const void*)w13752, "africaview.js:38 pan"},
{(const void*)w13818, "stalls.js:9 function"},
{(const void*)w13837, "stalls.js:22 function"},
{(const void*)w13975, "asiaview.js:65 banyan"},
{(const void*)w13976, "asiaview.js:65 fern"},
{(const void*)w14095, "asiaview.js:404 netmenders"},
{(const void*)w14196, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14210, "asiaplaces.js:233 oxcart"},
{(const void*)w14302, "africaplaces.js:170 dhows"},
{(const void*)w14354, "africaplaces.js:237 backhouse"},
{(const void*)w14392, "africa.js:72 dry"},
{(const void*)w14433, "asiabazaar.js:15 fruit"},
{(const void*)w14443, "asiabazaar.js:23 function"},
{(const void*)w14488, "asiabazaar.js:75 tapthe"},
{(const void*)w14559, "floridaview.js:17 tint"},
{(const void*)f14643, "floridaview.js:198 g"},
{(const void*)w14709, "floridaview.js:273 deerherd"},
{(const void*)w14948, "floridacity.js:44 function"},
{(const void*)f14951, "floridacity.js:48 r4"},
{(const void*)w14993, "florida.js:70 species"},
{(const void*)w15102, "moonstamp.js:66 column"},
{(const void*)w15125, "moontown.js:14 win2"},
{(const void*)w15211, "moontown.js:135 pickItem"},
{(const void*)w15312, "moonlockview.js:24 pumps"},
{(const void*)w15471, "dreamview.js:157 samples"},
{(const void*)w15473, "dreamview.js:160 luggage"},
{(const void*)w15537, "japankit.js:51 function"},
{(const void*)w15583, "japankit.js:120 snowOn2"},
{(const void*)w15587, "japankit.js:181 seasonHue"},
{(const void*)w15630, "japantokyo.js:156 function"},
{(const void*)w15650, "japantowns.js:12 bays"},
{(const void*)w15676, "japanplaces.js:18 grove"},
{(const void*)w15687, "japanplaces.js:33 function"},
{(const void*)w15770, "japanlittles.js:18 tint"},
{(const void*)w15880, "japanlittles.js:139 nanohana"},
{(const void*)w15899, "japancars.js:33 lark"},
{(const void*)w16374, "sites.js:171 build"},
{(const void*)w16449, "stop.js:58 function"},
{(const void*)f16609, "moon.js:126 stopNear"}, {(const void*)w16609, "moon.js:126 stopNear"},
{(const void*)w16661, "moon.js:155 function"},
{(const void*)w16677, "moon.js:158 function"},
{(const void*)w16769, "moon.js:242 function"},
{(const void*)f16853, "lineup.js:35 k"},
{(const void*)w16958, "scene.js:68 lowAt"},
{(const void*)w17080, "scene.js:231 function"},
{(const void*)w17113, "scene.js:259 function"},
{(const void*)w17159, "scene.js:297 function"},
{(const void*)w17251, "scene.js:427 function"},
{(const void*)w17257, "scene.js:435 at19"},
{(const void*)w17441, "maker.js:9 mips"},
{(const void*)w17467, "mirror.js:11 get"},
{(const void*)w17612, "rubber.js:11 put"},
{(const void*)w17670, "fall.js:40 draw"},
{(const void*)f17682, "rear.js:40 at19"},
{(const void*)w17724, "view.js:38 into"},
{(const void*)w17814, "view.js:204 moths"},
{(const void*)w17906, "glass.js:98 line10"},
{(const void*)w17973, "scene.js:160 next"},
{(const void*)w18036, "scene.js:405 fetchCap"},
{(const void*)w18079, "scene.js:608 lid"},
{(const void*)w18150, "crash.js:126 function"},
{(const void*)w18217, "strip.js:39 draw"},
{(const void*)w18250, "order.js:3 function"},
{(const void*)w18283, "profile.js:17 remove"},
{(const void*)w18317, "garage.js:47 function"},
{(const void*)w18356, "rival.js:18 constructor"},
{(const void*)w18479, "eveningroad.js:5 clock"},
{(const void*)w18540, "evening.js:99 function"},
{(const void*)w18552, "crowd.js:28 roar"},
{(const void*)w18629, "crowd.js:260 function"},
{(const void*)w18635, "crowd.js:270 function"},
{(const void*)g18642, "crowd.js:280 sound"}, {(const void*)w18642, "crowd.js:280 sound"},
{(const void*)w18658, "surroundlife.js:7 week"},
{(const void*)w18798, "surroundlife.js:155 function"},
{(const void*)w18916, "surround.js:67 function"},
{(const void*)w19057, "surround.js:222 function"},
{(const void*)w19081, "surround.js:250 clock"},
{(const void*)w19094, "surround.js:273 vacuum"},
{(const void*)w19172, "station.js:148 hush"},
{(const void*)w19220, "station.js:233 level2"},
{(const void*)w19236, "radio.js:38 air"},
{(const void*)w19249, "announcer.js:24 keep"},
{(const void*)f19273, "announcer.js:55 at19"},
{(const void*)w19288, "announcer.js:67 function"},
{(const void*)w19412, "stage.js:134 one11"},
{(const void*)w19493, "venue.js:109 function"},
{(const void*)f19544, "venue.js:168 P15"},
{(const void*)w19557, "board.js:9 clamp29"},
{(const void*)w19565, "board.js:22 right"},
{(const void*)w19587, "board.js:99 say6"},
{(const void*)w19590, "board.js:119 esc2"},
{(const void*)w19614, "roaddock.js:33 function"},
{(const void*)w20142, "story.js:81 log"},
{(const void*)w20172, "story.js:133 then"},
{(const void*)w20213, "story.js:217 lines"},
{(const void*)w20222, "story.js:234 then"},
{(const void*)w20268, "story.js:304 ask"},
{(const void*)w20298, "story.js:353 only"},
{(const void*)w20438, "career.js:94 kindsFor"},
{(const void*)f20491, "career.js:242 mid6"},
{(const void*)w20542, "career.js:341 landOf3"},
{(const void*)w20568, "career.js:412 function"},
{(const void*)w20599, "career.js:490 ok"},
{(const void*)w20665, "career.js:505 ok"},
{(const void*)w20692, "career.js:558 function"},
{(const void*)w20710, "career.js:573 dyno"},
{(const void*)w20752, "career.js:625 ask"},
{(const void*)w20762, "career.js:637 waydrop"},
{(const void*)w20833, "career.js:918 pays"},
{(const void*)w20850, "career.js:963 function"},
{(const void*)w20948, "career.js:1033 function"},
{(const void*)w20975, "career.js:1054 function"},
{(const void*)w20984, "career.js:1056 function"},
{(const void*)w21012, "career.js:1075 short"},
{(const void*)f21073, "careerrun.js:119 row9"},
{(const void*)w21228, "shopollie.js:1 extras"},
{(const void*)w21278, "shopollie.js:41 cat2"},
{(const void*)w21286, "shopollie.js:79 function"},
{(const void*)w21310, "shopollie.js:103 function"},
{(const void*)w21447, "shopdrive.js:1 lift"},
{(const void*)w21459, "shopdrive.js:7 function"},
{(const void*)w21561, "shophome.js:95 function"},
{(const void*)w21571, "shophome.js:100 function"},
{(const void*)w21767, "shoppaint.js:22 function"},
{(const void*)w21789, "shopacts.js:169 function"},
{(const void*)w21839, "shoplife.js:28 function"},
{(const void*)w21858, "shoplife.js:34 function"},
{(const void*)w21873, "shoplife.js:38 function"},
{(const void*)w21886, "shoplife.js:43 function"},
{(const void*)w22067, "shop.js:78 sat"},
{(const void*)w22127, "shopview.js:21 shows"},
{(const void*)w22373, "firstevening.js:7 st4"},
{(const void*)f22439, "firstevening.js:145 hand7"},
{(const void*)w22489, "firstevening.js:189 P15"},
{(const void*)f22574, "lastweek.js:51 at19"},
{(const void*)w22775, "weekcard.js:173 function"},
{(const void*)w22791, "weekcard.js:182 function"},
{(const void*)w22820, "weekcard.js:201 count"},
{(const void*)w22958, "storyart.js:107 martas"},
{(const void*)w22960, "storyart.js:109 function"},
{(const void*)w23060, "storyart.js:164 boards11"},
{(const void*)w23078, "storyart.js:174 function"},
{(const void*)w23171, "storyart.js:208 what"},
{(const void*)w23217, "storyart.js:224 live"},
{(const void*)w23291, "storyview.js:65 point"},
{(const void*)w23334, "roadpages.js:51 shifting"},
{(const void*)w23375, "roadcards.js:55 easel"},
{(const void*)w23393, "roadcards.js:65 back"},
{(const void*)w23407, "roadcards.js:77 function"},
{(const void*)w23441, "roadcards.js:102 back"},
{(const void*)w23527, "careerview.js:126 held"},
{(const void*)w23599, "careerview.js:205 function"},
{(const void*)w23645, "careerview.js:256 function"},
{(const void*)w23815, "main.js:277 parkIt"},
{(const void*)w23970, "main.js:414 main"},
{(const void*)w23997, "main.js:430 function"},
{(const void*)w24031, "main.js:457 function"},
{(const void*)w24141, "main.js:552 blip"},
{(const void*)w24144, "main.js:552 hum"},
{(const void*)w24167, "main.js:558 function"},
{(const void*)w24176, "main.js:583 heatKey"},
{(const void*)w24244, "main.js:633 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
