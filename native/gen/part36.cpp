#include "game.hpp"
// on14 9176
Value f25(double u_8752, double t_8753, Value f3_8748) { 
Value b_8754 = ({ Value t388 = get(f3_8748, NM(60), SITE(204)); add(t388, Value((u_8752 * num(get(f3_8748, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8748, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8754)) * num(get(f3_8748, NM(61), SITE(207)))) * t_8753))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8748, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8754)) * num(get(f3_8748, NM(61), SITE(209)))) * t_8753))); }); (num(t391) - ((num(get(f3_8748, NM(61), SITE(210))) * 0.2) * std::fabs(u_8752))); }))});
}
// paintLoad 10770
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9134 = c[0]; Value c2_9135 = c[1]; const Value t758 = listOf(c[2]); Value x02_9136 = element(t758, 0.0); Value y02_9137 = element(t758, 1.0); Value size2_9138 = element(t758, 2.0); Value P15_9139 = c[3]; 
double k_9140 = (num(size2_9138) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9134)); t759.next();) { Value n3_9141 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9134), n3_9141)); Value x_9142 = element(t760, 0.0); Value y_9143 = element(t760, 1.0); Value w_9144 = element(t760, 2.0); Value h4_9145 = element(t760, 3.0); Value s2_9146 = element(t760, 4.0); double a2_9147 = (k_9140 * num(s2_9146)); double m3_9148 = (2.0 / a2_9147);
(void)({ const Value t761 = c2_9135; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9135; ({ const Value t763[] = {Value(a2_9147), Value(0.0), Value(0.0), Value((-a2_9147)), add(add(x02_9136, Value((num(x_9142) * k_9140))), Value(4.0)), add(add(y02_9137, Value((num(add(y_9143, Value((num(h4_9145) * num(s2_9146))))) * k_9140))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9135; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9135; ({ const Value t766[] = {Value((-m3_9148)), Value((-m3_9148)), add(w_9144, Value((2.0 * m3_9148))), add(h4_9145, Value((2.0 * m3_9148)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9135; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9134); const Value t769 = element(t768, n3_9141); ({ const Value t770[] = {P15_9139, w_9144, h4_9145}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9135; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rear 11474
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value low9_9383 = c.fn->held_()[1]; const double w_9382 = num(c.fn->held_()[2]); const Value near14_9386 = c.fn->held_()[3]; const Value s2_9380 = c.fn->held_()[4];  Value P15_9388 = c[0]; 
(void)({ const Value t1060 = P15_9388; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9379, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9388, Value(({ Value t1063 = element(get(q2_9379, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9379, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9383) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9379, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9388); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9379, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9382 - 5.0)); })); t1064->push(near14_9386); spread(t1064, (truthy(get(q2_9379, NM(144), SITE(507))) ? listed({add(element(get(q2_9379, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9379, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9379, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9388; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9380}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9389 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9379, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9389) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9388); spread(t1076, get(q2_9379, NM(151), SITE(510))); const Value t1076r = call(G.bump_7286, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9388, ({ const Value t1078[] = {s2_9380}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9379, P15_9388}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9388, s2_9380, ({ const Value t1079 = get(q2_9379, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9379, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9389); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9388); spread(t1081, get(q2_9379, NM(151), SITE(513))); const Value t1081r = call(G.bump_7286, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9379, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9379, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9390 = element(t1083, 0.0); Value r4_9391 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9388, x_9390, Value((num(low9_9383) - 0.4)), r4_9391}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9379, NM(154), SITE(516)))) {
{
Value v_9392 = get(q2_9379, NM(154), SITE(517)); Value d_9393 = ({ Arr* t1085 = array(1); spread(t1085, v_9392); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9392, 0.0); Value t1089 = ({ Value t1087 = element(v_9392, 2.0); add(t1087, ({ const Value t1086 = element(v_9392, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9388, d_9393, t1088, t1089, get(q2_9379, NM(155), SITE(518))); });
if (!equal(get(q2_9379, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9394 = add(element(v_9392, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9394; less(t1091, Value((num(element(v_9392, 2.0)) - 4.0)), 0); }); (void)(y_9394 = add(y_9394, Value(4.2)))) {
(void)({ const Value t1092 = P15_9388; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9392, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9394}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9392, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9394}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9379, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9388; ({ const Value t1097[] = {glue({TX(122), add(element(v_9392, 0.0), Value(1.0)), TX(69), Value((num(element(v_9392, 1.0)) * 0.62)), TX(1), add(element(v_9392, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9379; ({ const Value t1099[] = {P15_9388}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9379, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9388); spread(t1100, get(q2_9379, NM(136), SITE(525))); const Value t1100r = call(G.plate_7287, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9388; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9380}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9379; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9388, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// run9 16240
Value f152(double i_9634, Value side8_9635, Value shut3_9625, Value p_9624, Value n3_9626) { 
Value a2_9636 = f150((i_9634 - 1.0), shut3_9625, p_9624, n3_9626); Value b_9637 = f150(i_9634, shut3_9625, p_9624, n3_9626); Value c2_9638 = f150((i_9634 + 1.0), shut3_9625, p_9624, n3_9626);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9637, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9636)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9638)); }))) {
return null;
}
double u_9639 = f151(a2_9636, b_9637); double v_9640 = f151(b_9637, c2_9638); double x_9641 = (({ Value t2046 = get(c2_9638, NM(7), SITE(928)); (num(t2046) - num(get(a2_9636, NM(7), SITE(929)))); }) / (u_9639 + v_9640)); double y_9642 = (({ Value t2047 = get(c2_9638, NM(8), SITE(930)); (num(t2047) - num(get(a2_9636, NM(8), SITE(931)))); }) / (u_9639 + v_9640));
return listed({Value(x_9641), Value(y_9642)});
}
// next 19412
Value f174() { Globals& G = *now_; 
Value q2_9834 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9834; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9834, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9834; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7323, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// pipesOf 20215
Value f224(Value i_10268, Value d_10269) { Globals& G = *now_; 
Value out10_10270 = Value(object()); Value tips_10271 = Value(array()); Value tubes2_10272 = Value(array()); Value P15_10273 = element(G.PIPES_672, i_10268);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10273; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10274 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10274; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10275 = element(t3070, 0.0); Value r4_10276 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10276; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10277 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10277; Value b_10278 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10270, k_10275, t3077); t3077; });
{ Value n3_10279 = a2_10277;
for (; less(n3_10279, b_10278, 2); (n3_10279 = Value((num(n3_10279) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10270, k_10275); ({ const Value t3080[] = {n3_10279}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10273; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10280 = t3081.now();
{
Value m3_10281 = ({ const Value t3086 = t_10280; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10272; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10281, 1.0))), element(m3_10281, 2.0), ({ const Value t3090[] = {element(m3_10281, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10269, NM(189), SITE(1486))) && !truthy(get(d_10269, NM(310), SITE(1487)))) && !truthy(get(d_10269, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10269, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10270, d_10269, tubes2_10272, tips_10271}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10270, tips_10271, tubes2_10272});
}
// polish 24476
Value f330(double turn8_10982, double bright3_10983, Value ctx_10777) { Globals& G = *now_; 
Value g_10984 = ({ const Value t4849 = ctx_10777; ({ const Value t4850[] = {Value(turn8_10982), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10985 = (0.18 + (0.42 * bright3_10983));
{ double n3_10986 = 0.0;
for (; (n3_10986 <= 12.0); (n3_10986 = (n3_10986 + 1.0))) {
{
double v_10987 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10986 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10986 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10984; ({ const Value t4856[] = {Value((n3_10986 / 12.0)), ((v_10987 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10987 * a3_10985)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10987) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10984;
}
// lens5 25242
Value f358(Value y2_11166, double h4_11167, Value L5_11168, Value ctx_10777, Value tone3_10795) { 
Value g_11169 = ({ const Value t5699 = ctx_10777; ({ const Value t5700[] = {Value(0.0), add(y2_11166, Value(h4_11167)), Value(0.0), Value((num(y2_11166) - h4_11167))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11168; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11169, L5_11168, tone3_10795}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11169;
}
// beginPath 37865
Value w399(const Call& c) { (void)c; Value self = c.self;  Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told6_11379 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11375 = c.fn->held_()[3];   
(void)(subs_11377->v = Value(array()));
(void)(cur_11378->v = null);
(void)(told6_11379->v = Value(false));
(void)({ const Value t5970 = get(own9_11375, NM(119), SITE(3606)); ({ const Value t5971[] = {self}; invoke(t5970, NM(467), SITE(3607), t5971, uint32_t(1)); }); });
return undefined;
}
// lamp 38235
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11531 = c.fn->held_()[0]; const Value css12_11529 = c.fn->held_()[1]; const Value c2_11528 = c.fn->held_()[2]; const Value X_11539 = c.fn->held_()[3]; const Value Y_11540 = c.fn->held_()[4]; const Value x_11535 = c.fn->held_()[5]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11533 = num(c.fn->held_()[7]); const Value dir_11534 = c.fn->held_()[8]; const double y_11536 = num(c.fn->held_()[9]);  Value a2_11668 = c[0]; Value b_11669 = c[1]; Value t6286 = c[2]; if (t6286.undef()) t6286 = Value(1.5); Value r4_11670 = t6286; Value t6287 = c[3]; if (t6287.undef()) t6287 = G.WARM3_1031; Value q2_11671 = t6287; Value t6288 = c[4]; if (t6288.undef()) t6288 = Value(0.9); Value al_11672 = t6288; Value t6289 = c[5]; if (t6289.undef()) t6289 = Value(0.4); Value p_11673 = t6289; 
double v_11674 = (num(({ const Value t6290 = L5_11531; ({ const Value t6291[] = {p_11673, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6290, NM(220), SITE(3781), t6291, uint32_t(4)); }); })) * num(al_11672));
if ((v_11674 < 0.02)) {
return undefined;
}
(void)({ const Value t6293 = ({ const Value t6292[] = {q2_11671, Value(v_11674)}; call(css12_11529, undefined, t6292, uint32_t(2)); }); set(c2_11528, NM(27), t6293, SITE(3782)); t6293; });
(void)({ const Value t6294 = c2_11528; ({ const Value t6295[] = {Value(({ Value t6296 = f420(a2_11668, x_11535, ox_11545, m3_11533, dir_11534); (num(t6296) - (num(r4_11670) / 2.0)); })), Value(({ double t6297 = f421(b_11669, y_11536, m3_11533); (t6297 - (num(r4_11670) / 2.0)); })), r4_11670, r4_11670}; invoke(t6294, NM(46), SITE(3783), t6295, uint32_t(4)); }); });
return undefined;
}
// lamps 38242
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11531 = c.fn->held_()[0]; const Value X_11539 = c.fn->held_()[1]; const Value Y_11540 = c.fn->held_()[2]; const Value c2_11528 = c.fn->held_()[3]; const Value css12_11529 = c.fn->held_()[4]; const Value x_11535 = c.fn->held_()[5]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11533 = num(c.fn->held_()[7]); const Value dir_11534 = c.fn->held_()[8]; const double y_11536 = num(c.fn->held_()[9]);  Value n3_11675 = c[0]; Value at19_11676 = c[1]; Value t6298 = c[2]; if (t6298.undef()) t6298 = Value(1.5); Value r4_11677 = t6298; Value t6299 = c[3]; if (t6299.undef()) t6299 = G.WARM3_1031; Value q2_11678 = t6299; Value t6300 = c[4]; if (t6300.undef()) t6300 = Value(0.4); Value p_11679 = t6300; 
Value v_11680 = ({ const Value t6301 = L5_11531; ({ const Value t6302[] = {p_11679, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6301, NM(220), SITE(3784), t6302, uint32_t(4)); }); }); Value l_11681 = Value(array());
{ double k_11682 = 0.0;
for (; less(Value(k_11682), n3_11675, 0); (k_11682 = (k_11682 + 1.0))) {
{
const Value t6305 = listOf(({ const Value t6304[] = {Value(k_11682)}; call(at19_11676, undefined, t6304, uint32_t(1)); })); Value a2_11683 = element(t6305, 0.0); Value b_11684 = element(t6305, 1.0); Value al_11685 = element(t6305, 2.0); double e_11686 = Jround((num(({ const Value t6306[] = {Value((num(v_11680) * num(al_11685)))}; call(G.clamp4_264, undefined, t6306, uint32_t(1)); })) * 20.0));
if (truthy(e_11686)) {
(void)({ const Value t6310 = ({ const Value t6308 = l_11681; const Value t6309 = Value(e_11686); Value t6307 = element(t6308, t6309); if (!truthy(t6307)) { t6307 = Value(array()); put(t6308, t6309, t6307); } t6307; }); ({ const Value t6311[] = {Value(({ Value t6312 = f420(a2_11683, x_11535, ox_11545, m3_11533, dir_11534); (num(t6312) - (num(r4_11677) / 2.0)); })), Value(({ double t6313 = f421(b_11684, y_11536, m3_11533); (t6313 - (num(r4_11677) / 2.0)); }))}; invoke(t6310, NM(2), SITE(3785), t6311, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6314 = l_11681; ({ const Value t6315[] = {Value(function(w444, "", 2, {c2_11528, r4_11677, css12_11529, q2_11678}, 2))}; invoke(t6314, NM(21), SITE(3786), t6315, uint32_t(1)); }); });
return undefined;
}
// paint2 38591
Value f460(bool rect_11856) { Globals& G = *now_; 
Value f3_11857 = get(G.c_1045, NM(27), SITE(4040));
if (!equal(Value(kindOf(f3_11857)), TX(495))) {
return undefined;
}
double w_11858 = ({ Value t6730 = G.x1_1048; (num(t6730) - num(G.x0_1046)); }); double h4_11859 = ({ Value t6731 = G.y1_1049; (num(t6731) - num(G.y0_1047)); }); double W9_11860 = (w_11858 * std::fabs(num(G.kx_1053))); double H7_11861 = (h4_11859 * std::fabs(num(G.ky_1054)));
if ((((((less(Value(W9_11860), get(G.S10_1050, NM(62), SITE(4041)), 1) && !G.up_1072) || (W9_11860 < 4.0)) || (H7_11861 < 6.0)) || !truthy(({ const Value t6732[] = {f3_11857}; call(G.solid_1071, undefined, t6732, uint32_t(1)); }))) || !equal(get(G.c_1045, NM(468), SITE(4042)), TX(493)))) {
return undefined;
}
double a2_11862 = ((Jmin(1.0, ((H7_11861 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11860 - 4.0) / 6.0))) * num(({ const Value t6733[] = {Value(W9_11860)}; call(G.less_1073, undefined, t6733, uint32_t(1)); })));
if ((a2_11862 < 0.05)) {
return undefined;
}
(G.n_1052 = Value((num(G.n_1052) + 1.0)));
double mx_11863 = (num(({ Value t6734 = G.x0_1046; add(t6734, G.x1_1048); })) / 2.0); double my_11864 = (num(({ Value t6735 = G.y0_1047; add(t6735, G.y1_1049); })) / 2.0); Value sx_11865 = (G.up_1072 ? Value(0.0) : (less(G.kx_1053, Value(0.0), 0) ? Value((-num(get(G.S10_1050, NM(7), SITE(4043))))) : get(G.S10_1050, NM(7), SITE(4044)))); double sy_11866 = ({ double t6736 = (less(G.ky_1054, Value(0.0), 0) ? 1.0 : (-1.0)); (t6736 * num((G.up_1072 ? Value(1.0) : get(G.S10_1050, NM(8), SITE(4045))))); }); double r4_11867 = (((std::fabs(num(sx_11865)) * w_11858) + (std::fabs(sy_11866) * h4_11859)) / 2.0); Value g_11868 = ({ const Value t6737 = get(G.P2_1043, NM(301), SITE(4046)); ({ const Value t6738[] = {G.c_1045, Value((mx_11863 + (num(sx_11865) * r4_11867))), Value((my_11864 + (sy_11866 * r4_11867))), Value((mx_11863 - (num(sx_11865) * r4_11867))), Value((my_11864 - (sy_11866 * r4_11867)))}; invoke(t6737, NM(467), SITE(4047), t6738, uint32_t(5)); }); });
(void)({ const Value t6739 = g_11868; ({ const Value t6740[] = {Value(0.0), get(G.S10_1050, NM(533), SITE(4048))}; invoke(t6739, NM(45), SITE(4049), t6740, uint32_t(2)); }); });
(void)({ const Value t6741 = g_11868; ({ const Value t6742[] = {Value(0.38), get(G.S10_1050, NM(534), SITE(4050))}; invoke(t6741, NM(45), SITE(4051), t6742, uint32_t(2)); }); });
(void)({ const Value t6743 = g_11868; ({ const Value t6744[] = {Value(0.5), get(G.S10_1050, NM(535), SITE(4052))}; invoke(t6743, NM(45), SITE(4053), t6744, uint32_t(2)); }); });
(void)({ const Value t6745 = g_11868; ({ const Value t6746[] = {Value(1.0), get(G.S10_1050, NM(536), SITE(4054))}; invoke(t6745, NM(45), SITE(4055), t6746, uint32_t(2)); }); });
Value A3_11869 = get(G.c_1045, NM(30), SITE(4056));
(void)({ Value t6748 = G.c_1045; ({ const double t6747 = (num(A3_11869) * a2_11862); set(t6748, NM(30), Value(t6747), SITE(4057)); t6747; }); });
(void)({ const Value t6749 = g_11868; set(G.c_1045, NM(27), t6749, SITE(4058)); t6749; });
if (rect_11856) {
(void)({ const Value t6750 = get(G.P2_1043, NM(46), SITE(4059)); ({ const Value t6751[] = {G.c_1045, G.x0_1046, G.y0_1047, Value(w_11858), Value(h4_11859)}; invoke(t6750, NM(467), SITE(4060), t6751, uint32_t(5)); }); });
} else {
(void)({ const Value t6752 = get(G.P2_1043, NM(204), SITE(4061)); ({ const Value t6753[] = {G.c_1045}; invoke(t6752, NM(467), SITE(4062), t6753, uint32_t(1)); }); });
}
(void)({ const Value t6754 = f3_11857; set(G.c_1045, NM(27), t6754, SITE(4063)); t6754; });
(void)({ const Value t6755 = A3_11869; set(G.c_1045, NM(30), t6755, SITE(4064)); t6755; });
return undefined;
}
// function 39756
Value w492(const Call& c) { (void)c;     Value p_12210 = c[0]; 
return element(p_12210, 4.0);
}
// tower 40262
Value f512(Value K2_12338, Value P15_12339, double x_12340, double w_12341, double H7_12342, Value s2_12343) { Globals& G = *now_; 
Value glass3_12344 = ({ const Value t7602[] = {K2_12338}; call(G.windowsLit_1155, undefined, t7602, uint32_t(1)); }); Value S210_12345 = ({ const Value t7603[] = {Value((({ Value t7604 = element(s2_12343, 0.0); (num(t7604) / num(element(G.STONE_1148, 0.0))); }) * 0.86))}; call(G.stone_1157, undefined, t7603, uint32_t(1)); }); Value lv_12346 = listed({listed({Value(0.0), Value(26.0), Value(w_12341)}), listed({Value(26.0), Value(48.0), Value((w_12341 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12341 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12341 * 0.7))})}); double mid6_12347 = (x_12340 + (w_12341 / 2.0));
for (Walk t7605(lv_12346); t7605.next();) { const Value t7606 = listOf(t7605.now()); Value b2_12351 = element(t7606, 0.0); Value t_12352 = element(t7606, 1.0); Value ww_12353 = element(t7606, 2.0);
{
(void)({ const Value t7607 = P15_12339; ({ const Value t7608[] = {listed({listed({Value((mid6_12347 - (num(ww_12353) / 2.0))), b2_12351}), listed({Value((mid6_12347 - (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), b2_12351})}), s2_12343}; invoke(t7607, NM(487), SITE(4634), t7608, uint32_t(2)); }); });
Value l_12354 = Value(array()); double n3_12355 = (less(b2_12351, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12357 = 0.0;
for (; (e_12357 < n3_12355); (e_12357 = (e_12357 + 1.0))) {
{
double u_12358 = ({ double t7610 = (mid6_12347 - (num(ww_12353) / 2.0)); (t7610 + (num(ww_12353) * (0.13 + (e_12357 * 0.42)))); }); double v_12359 = (num(ww_12353) * ((n3_12355 > 1.0) ? 0.32 : 0.5)); double a0_12360 = ((n3_12355 > 1.0) ? u_12358 : (mid6_12347 - (v_12359 / 2.0)));
if (less(get(P15_12339, NM(302), SITE(4635)), Value(0.9), 1)) {
{
(void)({ const Value t7611 = l_12354; ({ const Value t7612[] = {listed({Value(a0_12360), add(b2_12351, Value(3.0)), Value((v_12359 * 0.44)), Value(((num(t_12352) - num(b2_12351)) - 6.0))}), listed({Value((a0_12360 + (v_12359 * 0.54))), add(b2_12351, Value(3.0)), Value((v_12359 * 0.44)), Value(((num(t_12352) - num(b2_12351)) - 6.0))})}; invoke(t7611, NM(2), SITE(4636), t7612, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7613 = l_12354; ({ const Value t7614[] = {listed({Value(a0_12360), add(b2_12351, Value(3.0)), Value(v_12359), Value(((num(t_12352) - num(b2_12351)) - 6.0))})}; invoke(t7613, NM(2), SITE(4637), t7614, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t7615[] = {P15_12339, l_12354, glass3_12344}; call(G.arches_1153, undefined, t7615, uint32_t(3)); });
(void)({ const Value t7616 = P15_12339; ({ const Value t7617[] = {listed({listed({Value((mid6_12347 + (num(ww_12353) * 0.3))), b2_12351}), listed({Value((mid6_12347 + (num(ww_12353) * 0.3))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), b2_12351})}), Value(0.18)}; invoke(t7616, NM(215), SITE(4638), t7617, uint32_t(2)); }); });
if (less(get(P15_12339, NM(302), SITE(4639)), Value(0.8), 1)) {
(void)({ const Value t7618 = P15_12339; ({ const Value t7619[] = {listed({listed({listed({Value((mid6_12347 - (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), t_12352})}), listed({listed({Value((mid6_12347 - (num(ww_12353) * 0.02))), b2_12351}), listed({Value((mid6_12347 - (num(ww_12353) * 0.02))), t_12352})})}), S210_12345, Value(Jmax(1.0, (0.7 * num(get(P15_12339, NM(302), SITE(4640))))))}; invoke(t7618, NM(210), SITE(4641), t7619, uint32_t(3)); }); });
}
Value pin_12356 = Value(array());
for (Walk t7620(listed({Value((-1.0)), Value(1.0)})); t7620.next();) { Value d_12361 = t7620.now();
{
(void)({ const Value t7621 = pin_12356; ({ const Value t7622[] = {listed({Value((mid6_12347 + ((num(d_12361) * num(ww_12353)) * 0.5))), Value((num(t_12352) - 9.0)), Value((num(ww_12353) * 0.11)), Value(17.0)}), listed({Value((mid6_12347 + ((num(d_12361) * num(ww_12353)) * 0.36))), Value((num(t_12352) - 4.0)), Value((num(ww_12353) * 0.07)), Value(11.0)})}; invoke(t7621, NM(2), SITE(4642), t7622, uint32_t(2)); }); });
(void)({ const Value t7623 = P15_12339; ({ const Value t7624[] = {Value(({ double t7625 = (mid6_12347 + ((num(d_12361) * num(ww_12353)) * 0.5)); (t7625 - (num(ww_12353) * 0.05)); })), b2_12351, Value((num(ww_12353) * 0.1)), Value(((num(t_12352) - num(b2_12351)) - 6.0)), s2_12343, Value(less(get(P15_12339, NM(302), SITE(4643)), Value(1.2), 1))}; invoke(t7623, NM(488), SITE(4644), t7624, uint32_t(6)); }); });
}
}
(void)({ const Value t7626[] = {P15_12339, pin_12356, S210_12345}; call(G.spikes_1154, undefined, t7626, uint32_t(3)); });
}
}
double o_12348 = (w_12341 * 0.46); double b_12349 = 98.0;
(void)({ const Value t7627 = P15_12339; ({ const Value t7628[] = {listed({listed({Value((mid6_12347 - (o_12348 / 2.0))), Value((b_12349 - 4.0))}), listed({Value((mid6_12347 - (o_12348 / 2.0))), Value((b_12349 + 5.0))}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 + 5.0))}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 - 4.0))})}), s2_12343}; invoke(t7627, NM(487), SITE(4645), t7628, uint32_t(2)); }); });
(void)({ const Value t7629[] = {P15_12339, ({ const Value t7630 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t7631[] = {Value(function(w513, "", 1, {Value(mid6_12347), Value(o_12348), Value(b_12349)}, 2))}; invoke(t7630, NM(16), SITE(4646), t7631, uint32_t(1)); }); }), S210_12345}; call(G.spikes_1154, undefined, t7629, uint32_t(3)); });
Value top3_12350 = Value(array());
{ double e_12363 = 0.0;
for (; (e_12363 <= 16.0); (e_12363 = (e_12363 + 1.0))) {
{
double u_12364 = (e_12363 / 16.0);
(void)({ const Value t7633 = top3_12350; ({ const Value t7634[] = {listed({Value((mid6_12347 - ((o_12348 * 0.5) * (1.0 - u_12364)))), Value(((b_12349 + 5.0) + (((H7_12342 - b_12349) - 5.0) * u_12364)))})}; invoke(t7633, NM(2), SITE(4647), t7634, uint32_t(1)); }); });
}
} }
(void)({ const Value t7635 = P15_12339; ({ const Value t7636[] = {listed({listed({Value((mid6_12347 - (o_12348 / 2.0))), Value((b_12349 + 5.0))}), listed({Value(mid6_12347), Value(H7_12342)}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 + 5.0))})}), s2_12343}; invoke(t7635, NM(487), SITE(4648), t7636, uint32_t(2)); }); });
if (less(get(P15_12339, NM(302), SITE(4649)), Value(0.8), 1)) {
{
Value holes2_12365 = Value(array());
{ double e_12366 = 0.0;
for (; (e_12366 < 7.0); (e_12366 = (e_12366 + 1.0))) {
{
double u_12367 = (0.05 + (e_12366 * 0.115)); double y_12368 = ((b_12349 + 5.0) + (((H7_12342 - b_12349) - 5.0) * u_12367)); double r4_12369 = ((o_12348 * 0.5) * (1.0 - u_12367));
(void)({ const Value t7638 = holes2_12365; ({ const Value t7639[] = {listed({Value((mid6_12347 - (r4_12369 * 0.62))), Value(y_12368), Value((r4_12369 * 0.5)), Value((4.6 * (1.0 - (u_12367 * 0.6))))}), listed({Value((mid6_12347 + (r4_12369 * 0.12))), Value(y_12368), Value((r4_12369 * 0.5)), Value((4.6 * (1.0 - (u_12367 * 0.6))))})}; invoke(t7638, NM(2), SITE(4650), t7639, uint32_t(2)); }); });
}
} }
(void)({ const Value t7640[] = {P15_12339, holes2_12365, ({ const Value t7641 = K2_12338; ({ const Value t7642[] = {({ const Value t7643 = K2_12338; ({ const Value t7644[] = {get(get(K2_12338, NM(207), SITE(4651)), NM(506), SITE(4652)), get(get(K2_12338, NM(207), SITE(4653)), NM(104), SITE(4654)), Value((0.35 + (0.3 * num(get(get(K2_12338, NM(207), SITE(4655)), NM(502), SITE(4656))))))}; invoke(t7643, NM(480), SITE(4657), t7644, uint32_t(3)); }); }), Value(0.8)}; invoke(t7641, NM(479), SITE(4658), t7642, uint32_t(2)); }); })}; call(G.arches_1153, undefined, t7640, uint32_t(3)); });
if (less(get(P15_12339, NM(302), SITE(4659)), Value(1.4), 1)) {
{
Value cr_12370 = Value(array());
{ double e_12371 = 1.0;
for (; (e_12371 < 15.0); (e_12371 = (e_12371 + 1.0))) {
{
const Value t7646 = listOf(element(top3_12350, e_12371)); Value a2_12372 = element(t7646, 0.0); Value y_12373 = element(t7646, 1.0);
(void)({ const Value t7647 = cr_12370; ({ const Value t7648[] = {listed({listed({a2_12372, y_12373}), listed({Value((num(a2_12372) - 0.9)), add(y_12373, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12347) - num(a2_12372))), y_12373}), listed({Value((((2.0 * mid6_12347) - num(a2_12372)) + 0.9)), add(y_12373, Value(0.7))})})}; invoke(t7647, NM(2), SITE(4660), t7648, uint32_t(2)); }); });
}
} }
(void)({ const Value t7649 = P15_12339; ({ const Value t7650[] = {cr_12370, S210_12345, Value(1.2)}; invoke(t7649, NM(210), SITE(4661), t7650, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t7651 = P15_12339; ({ const Value t7652[] = {listed({listed({Value((mid6_12347 + (o_12348 * 0.12))), Value((b_12349 + 5.0))}), listed({Value(mid6_12347), Value(H7_12342)}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 + 5.0))})}), Value(0.08)}; invoke(t7651, NM(215), SITE(4662), t7652, uint32_t(2)); }); });
(void)({ const Value t7653 = P15_12339; ({ const Value t7654[] = {listed({listed({listed({Value(mid6_12347), Value((H7_12342 - 1.0))}), listed({Value(mid6_12347), Value((H7_12342 + 6.0))})}), listed({listed({Value((mid6_12347 - 1.4)), Value((H7_12342 + 3.4))}), listed({Value((mid6_12347 + 1.4)), Value((H7_12342 + 3.4))})})}), s2_12343, Value(Jmax(1.0, (0.5 * num(get(P15_12339, NM(302), SITE(4663))))))}; invoke(t7653, NM(210), SITE(4664), t7654, uint32_t(3)); }); });
(void)({ const Value t7655 = P15_12339; ({ const Value t7656[] = {Value(mid6_12347), Value((H7_12342 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t7655, NM(133), SITE(4665), t7656, uint32_t(5)); }); });
return undefined;
}
// r4 40438
Value f521(double n4_12422, double i_12413) { Globals& G = *now_; 
return ({ const Value t7776[] = {Value(i_12413), Value(n4_12422), Value(71.0)}; call(G.hash_268, undefined, t7776, uint32_t(3)); });
}
// function 40442
Value w522(const Call& c) { (void)c;     Value v_12423 = c[0]; 
return Value((num(v_12423) * 0.88));
}
// function 47571
Value w621(const Call& c) { (void)c;     Value q2_13151 = c[0]; 
return Value((((equal(get(q2_13151, NM(83), SITE(5798)), TX(61)) || equal(get(q2_13151, NM(83), SITE(5799)), TX(592))) || equal(get(q2_13151, NM(83), SITE(5800)), TX(62))) || equal(get(q2_13151, NM(83), SITE(5801)), TX(369))));
}
// down5 47666
Value f625(Value x2_13295, Value Hb_13227, Box* peak3_13233, Box* top3_13234, Value run9_13291) { Globals& G = *now_; 
return add(Hb_13227, Value(({ double t9987 = (num(peak3_13233->v) - num(Hb_13227)); (t9987 * num(({ const Value t9984[] = {Value(({ double t9986 = (num(({ Value t9985 = top3_13234->v; add(t9985, element(run9_13291, 1.0)); })) - num(x2_13295)); (t9986 / num(element(run9_13291, 1.0))); }))}; call(G.clamp4_264, undefined, t9984, uint32_t(1)); }))); })));
}
// could 47641
Value f724(Value j_13649, Value key7_13650, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return ({ const Value t10388 = f699(j_13649, journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10389[] = {Value(function(w725, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0), key7_13650}, 2))}; invoke(t10388, NM(70), SITE(6391), t10389, uint32_t(1)); }); });
}
// function 47641
Value w726(const Call& c) { (void)c;   const Value key7_13650 = c.fn->held_()[0];  Value q2_13652 = c[0]; 
return Value(equal(f723(element(q2_13652, 0.0)), key7_13650));
}
// each4 48206
Value f765(double a2_13782, Value b_13783, Value f3_13784, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value c2_13785 = f736(Value(a2_13782), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188);
while (true) {
{
(void)({ const Value t10570[] = {c2_13785}; call(f3_13784, undefined, t10570, uint32_t(1)); });
if (less(get(c2_13785, NM(101), SITE(6557)), b_13783, 3)) {
break;
}
(void)(c2_13785 = f736(add(get(c2_13785, NM(101), SITE(6558)), Value(0.01)), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188));
}
}
return undefined;
}
// function 48223
Value w770(const Call& c) { (void)c;   const Value s2_13794 = c.fn->held_()[0];  Value i_13799 = c[0]; 
return Value(less(get(i_13799, NM(103), SITE(6570)), s2_13794, 1));
}
// ground3 56823
Value f951(Value a2_15360, Value b_15361, Value z0_15362, Value z1_15363, double dz_15364, Value tint4_15365) { Globals& G = *now_; 
double q2_15366 = (std::floor((dz_15364 * 2.0)) / 2.0); double k_15367 = ((dz_15364 - q2_15366) * 2.0);
(void)({ const Value t13524[] = {tint4_15365}; call(G.toned_1899, undefined, t13524, uint32_t(1)); });

return ((k_15367 < 0.01) ? listed({f952(q2_15366, 1.0, z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364)}) : ((k_15367 > 0.99) ? listed({f952((q2_15366 + 0.5), 1.0, z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364)}) : listed({f952(q2_15366, (1.0 - k_15367), z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364), f952((q2_15366 + 0.5), k_15367, z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364)})));
}
// figure2 57670
Value f959(Value c2_15417, Value x_15418, Value y_15419, Value m3_15420, Value o_15421) { Globals& G = *now_; if (missing(o_15421)) o_15421 = Value(object()); 
Value k_15422 = ({ const Value t13566 = get(o_15421, NM(152), SITE(8830)); truthy(t13566) ? t13566 : Value(1.0); }); double M7_15423 = (num(m3_15420) * num(k_15422)); double w_15424 = (1.0 / M7_15423); Value t_15425 = ({ const Value t13568 = ({ const Value t13567 = get(o_15421, NM(174), SITE(8831)); !t13567.none() ? t13567 : get(o_15421, NM(507), SITE(8832)); }); !t13568.none() ? t13568 : Value(0.0); }); Value tint4_15426 = ({ const Value t13569 = get(o_15421, NM(168), SITE(8833)); truthy(t13569) ? t13569 : Value(function(w960, "", 1, {}, 2)); }); Value line10_15427 = ({ const Value t13570 = get(o_15421, NM(49), SITE(8834)); truthy(t13570) ? t13570 : TX(649); }); bool going2_15428 = ({ Value t13571 = get(o_15421, NM(784), SITE(8835)); !equal(t13571, ({ 0.0; undefined; })); }); Value P15_15429 = ({ Obj* t13572 = object(3); copyInto(t13572, ({ const Value t13575 = ({ const Value t13574 = ({ Value t13573 = G.POSES_1947; element(t13573, get(o_15421, NM(361), SITE(8836))); }); truthy(t13574) ? t13574 : get(G.POSES_1947, NM(891), SITE(8837)); }); ({ const Value t13576[] = {t_15425, o_15421}; call(t13575, undefined, t13576, uint32_t(2)); }); })); copyInto(t13572, (truthy(get(o_15421, NM(737), SITE(8840))) ? made(SHAPE(165), {get(o_15421, NM(737), SITE(8838)), get(o_15421, NM(737), SITE(8839))}) : Value(0.0))); copyInto(t13572, get(o_15421, NM(892), SITE(8841))); Value{t13572}; }); bool big4_15430 = (M7_15423 > 9.0);
if (going2_15428) {
{
Value a2_15468 = get(o_15421, NM(784), SITE(8842)); Value s2_15469 = ({ const Value t13577[] = {a2_15468}; call(G.sin4_1932, undefined, t13577, uint32_t(1)); }); double run9_15470 = (truthy(get(o_15421, NM(563), SITE(8843))) ? 1.0 : 0.0);

(void)({ const Value t13578 = listed({f961(a2_15468, run9_15470), f961(add(a2_15468, G.PI3_1937), run9_15470)}); set(P15_15429, NM(116), t13578, SITE(8844)); t13578; });
(void)({ const double t13582 = (({ Value t13581 = ({ const Value t13579 = get(o_15421, NM(893), SITE(8845)); truthy(t13579) ? t13579 : Value(0.9); }); (num(t13581) - (0.02 * num(({ const Value t13580[] = {s2_15469}; call(G.abs3_1934, undefined, t13580, uint32_t(1)); })))); }) - (truthy(run9_15470) ? 0.04 : 0.0)); set(P15_15429, NM(140), Value(t13582), SITE(8846)); t13582; });
(void)({ const double t13585 = (truthy(run9_15470) ? (0.06 * num(({ const Value t13583[] = {({ const Value t13584[] = {a2_15468}; call(G.cos3_1933, undefined, t13584, uint32_t(1)); })}; call(G.abs3_1934, undefined, t13583, uint32_t(1)); }))) : 0.0); set(P15_15429, NM(145), Value(t13585), SITE(8847)); t13585; });
(void)({ const double t13586 = 0.0; set(P15_15429, NM(894), Value(t13586), SITE(8848)); t13586; });
(void)({ const double t13587 = 0.0; set(P15_15429, NM(212), Value(t13587), SITE(8849)); t13587; });
(void)({ const double t13588 = 0.0; set(P15_15429, NM(158), Value(t13588), SITE(8850)); t13588; });
if (!truthy(get(o_15421, NM(400), SITE(8851)))) {
{
(void)({ const Value t13590 = (truthy(run9_15470) ? listed({Value((0.18 - (0.2 * num(s2_15469)))), Value(((-0.22) + (0.08 * num(s2_15469))))}) : listed({Value(((-0.02) - (num(s2_15469) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13589[] = {s2_15469}; call(G.abs3_1934, undefined, t13589, uint32_t(1)); })))))})); set(P15_15429, NM(329), t13590, SITE(8852)); t13590; });
(void)({ const Value t13592 = (truthy(run9_15470) ? listed({Value((0.14 + (0.2 * num(s2_15469)))), Value(((-0.22) - (0.08 * num(s2_15469))))}) : listed({Value((0.02 + (num(s2_15469) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13591[] = {s2_15469}; call(G.abs3_1934, undefined, t13591, uint32_t(1)); })))))})); set(P15_15429, NM(207), t13592, SITE(8853)); t13592; });
(void)({ const double t13593 = (truthy(run9_15470) ? 0.24 : 0.05); set(P15_15429, NM(245), Value(t13593), SITE(8854)); t13593; });
(void)({ const double t13594 = 0.0; set(P15_15429, NM(865), Value(t13594), SITE(8855)); t13594; });
}
} else {
(void)({ const double t13596 = ((num(({ const Value t13595 = get(P15_15429, NM(245), SITE(8856)); truthy(t13595) ? t13595 : Value(0.0); })) * 0.6) + 0.04); set(P15_15429, NM(245), Value(t13596), SITE(8857)); t13596; });
}
(void)({ const double t13597 = 0.0; set(P15_15429, NM(7), Value(t13597), SITE(8858)); t13597; });
if (truthy(get(o_15421, NM(895), SITE(8859)))) {
(void)({ const Value t13598 = P15_15429; const Value t13600 = get(t13598, NM(245), SITE(8860)); const Value t13601 = add(t13600, Value((0.1 * num(({ const Value t13602[] = {Value(0.0), s2_15469}; call(G.max4_1935, undefined, t13602, uint32_t(2)); }))))); set(t13598, NM(245), t13601, SITE(8861)); t13601; });
}
if (truthy(get(o_15421, NM(896), SITE(8862)))) {
(void)({ const Value t13603 = P15_15429; const Value t13605 = get(t13603, NM(145), SITE(8863)); const Value t13606 = add(t13605, Value((((truthy(run9_15470) ? 0.2 : 0.11) * num(s2_15469)) * num(s2_15469)))); set(t13603, NM(145), t13606, SITE(8864)); t13606; });
}
}
}
if (truthy(({ const Value t13608 = ({ const Value t13607 = get(o_15421, NM(584), SITE(8865)); !truthy(t13607) ? t13607 : Value(!truthy(get(P15_15429, NM(212), SITE(8866)))); }); !truthy(t13608) ? t13608 : Value(!truthy(get(P15_15429, NM(894), SITE(8867)))); }))) {
{
(void)({ const Value t13611 = ({ Value t13610 = ({ const Value t13609 = get(P15_15429, NM(245), SITE(8868)); truthy(t13609) ? t13609 : Value(0.0); }); add(t13610, Value((0.15 * num(get(o_15421, NM(584), SITE(8869)))))); }); set(P15_15429, NM(245), t13611, SITE(8870)); t13611; });
(void)({ const double t13614 = ({ Value t13613 = ({ const Value t13612 = get(P15_15429, NM(865), SITE(8871)); truthy(t13612) ? t13612 : Value(0.0); }); (num(t13613) - (0.04 * num(get(o_15421, NM(584), SITE(8872))))); }); set(P15_15429, NM(865), Value(t13614), SITE(8873)); t13614; });
if (less(({ const Value t13615 = get(P15_15429, NM(140), SITE(8874)); !t13615.none() ? t13615 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13618 = ({ Value t13617 = ({ const Value t13616 = get(P15_15429, NM(140), SITE(8875)); !t13616.none() ? t13616 : Value(0.9); }); (num(t13617) - (0.04 * num(get(o_15421, NM(584), SITE(8876))))); }); set(P15_15429, NM(140), Value(t13618), SITE(8877)); t13618; });
(void)({ const double t13621 = ({ Value t13620 = ({ const Value t13619 = get(P15_15429, NM(7), SITE(8878)); truthy(t13619) ? t13619 : Value(0.0); }); (num(t13620) - (0.05 * num(get(o_15421, NM(584), SITE(8879))))); }); set(P15_15429, NM(7), Value(t13621), SITE(8880)); t13621; });
}
}
}
}
if (truthy(({ const Value t13626 = ({ const Value t13625 = ({ const Value t13624 = ({ const Value t13622 = G.DRINK_1951; ({ const Value t13623[] = {get(o_15421, NM(84), SITE(8881))}; invoke(t13622, NM(84), SITE(8882), t13623, uint32_t(1)); }); }); !truthy(t13624) ? t13624 : Value(!truthy(get(o_15421, NM(400), SITE(8883)))); }); !truthy(t13625) ? t13625 : Value(!truthy(get(o_15421, NM(892), SITE(8884)))); }); !truthy(t13626) ? t13626 : Value(less(element(get(P15_15429, NM(329), SITE(8885)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13628 = listed({Value(0.27), Value(((-0.28) + (going2_15428 ? (0.02 * num(({ const Value t13627[] = {Value((num(get(o_15421, NM(784), SITE(8886))) * 2.0))}; call(G.sin4_1932, undefined, t13627, uint32_t(1)); }))) : 0.0)))}); set(P15_15429, NM(329), t13628, SITE(8887)); t13628; });
}
if (truthy(get(o_15421, NM(183), SITE(8888)))) {
(void)({ const Value t13629 = get(o_15421, NM(183), SITE(8889)); set(P15_15429, NM(329), t13629, SITE(8890)); t13629; });
}
if (truthy(get(o_15421, NM(897), SITE(8891)))) {
(void)({ const Value t13630 = get(o_15421, NM(897), SITE(8892)); set(P15_15429, NM(207), t13630, SITE(8893)); t13630; });
}
Value h4_15431 = ({ const Value t13631 = get(P15_15429, NM(140), SITE(8894)); !t13631.none() ? t13631 : Value(0.9); }); Value hx7_15432 = ({ const Value t13632 = get(P15_15429, NM(7), SITE(8895)); truthy(t13632) ? t13632 : Value(0.0); }); Value lean6_15433 = ({ const Value t13633 = get(P15_15429, NM(245), SITE(8896)); truthy(t13633) ? t13633 : Value(0.0); }); Value ls_15434 = ({ const Value t13634[] = {lean6_15433}; call(G.sin4_1932, undefined, t13634, uint32_t(1)); }); Value lc_15435 = ({ const Value t13635[] = {lean6_15433}; call(G.cos3_1933, undefined, t13635, uint32_t(1)); }); Value hip_15436 = listed({hx7_15432, h4_15431}); Value S44_15437 = listed({add(hx7_15432, Value((num(ls_15434) * 0.52))), add(h4_15431, Value((num(lc_15435) * 0.52)))}); Value tr_15439 = ({ const Value t13636[] = {({ const Value t13637 = get(o_15421, NM(258), SITE(8897)); truthy(t13637) ? t13637 : TX(536); })}; call(tint4_15426, undefined, t13636, uint32_t(1)); }); Value tp_15440 = ({ const Value t13638[] = {({ const Value t13639 = get(o_15421, NM(588), SITE(8898)); truthy(t13639) ? t13639 : TX(780); })}; call(tint4_15426, undefined, t13638, uint32_t(1)); }); Value skin4_15441 = ({ const Value t13641 = ({ const Value t13640 = get(o_15421, NM(169), SITE(8899)); truthy(t13640) ? t13640 : tint4_15426; }); ({ const Value t13642[] = {({ const Value t13643 = get(o_15421, NM(284), SITE(8900)); truthy(t13643) ? t13643 : TX(374); })}; call(t13641, undefined, t13642, uint32_t(1)); }); }); Value shoe_15442 = ({ const Value t13644[] = {({ const Value t13645 = get(o_15421, NM(273), SITE(8901)); truthy(t13645) ? t13645 : TX(640); })}; call(tint4_15426, undefined, t13644, uint32_t(1)); });
(void)({ const Value t13646 = c2_15417; invoke(t13646, NM(35), SITE(8902), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15417; ({ const Value t13648[] = {x_15418, y_15419}; invoke(t13647, NM(187), SITE(8903), t13648, uint32_t(2)); }); });
(void)({ const Value t13649 = c2_15417; ({ const Value t13650[] = {Value((num(({ const Value t13651 = get(o_15421, NM(370), SITE(8904)); truthy(t13651) ? t13651 : Value(1.0); })) * M7_15423)), Value((-M7_15423))}; invoke(t13649, NM(188), SITE(8905), t13650, uint32_t(2)); }); });
if (truthy(({ const Value t13653 = ({ const Value t13652 = get(P15_15429, NM(145), SITE(8906)); truthy(t13652) ? t13652 : get(P15_15429, NM(8), SITE(8907)); }); truthy(t13653) ? t13653 : get(o_15421, NM(898), SITE(8908)); }))) {
(void)({ const Value t13654 = c2_15417; ({ const Value t13655[] = {Value(0.0), ({ Value t13660 = ({ Value t13658 = ({ const Value t13656 = get(P15_15429, NM(145), SITE(8909)); truthy(t13656) ? t13656 : Value(0.0); }); add(t13658, ({ const Value t13657 = get(P15_15429, NM(8), SITE(8910)); truthy(t13657) ? t13657 : Value(0.0); })); }); add(t13660, Value((num(({ const Value t13659 = get(o_15421, NM(898), SITE(8911)); truthy(t13659) ? t13659 : Value(0.0); })) / num(k_15422)))); })}; invoke(t13654, NM(187), SITE(8912), t13655, uint32_t(2)); }); });
}
if (truthy(get(P15_15429, NM(894), SITE(8913)))) {
{
(void)({ const Value t13661 = c2_15417; ({ const Value t13662[] = {Value(0.0), h4_15431}; invoke(t13661, NM(187), SITE(8914), t13662, uint32_t(2)); }); });
(void)({ const Value t13663 = c2_15417; ({ const Value t13664[] = {Value((-num(get(P15_15429, NM(894), SITE(8915)))))}; invoke(t13663, NM(279), SITE(8916), t13664, uint32_t(1)); }); });
(void)({ const Value t13665 = c2_15417; ({ const Value t13666[] = {Value(0.0), Value((-num(h4_15431)))}; invoke(t13665, NM(187), SITE(8917), t13666, uint32_t(2)); }); });
}
}
(void)({ const Value t13668 = ({ const Value t13667 = TX(225); set(c2_15417, NM(303), t13667, SITE(8918)); t13667; }); set(c2_15417, NM(325), t13668, SITE(8919)); t13668; });
Box* few2_15443 = box(Value(((M7_15423 < 14.0) && !truthy(get(o_15421, NM(896), SITE(8920))))));
Value got_15444 = Value(array());
Value bone2_15447 = Value(function(w970, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15443), 0), got_15444, c2_15417, Value(big4_15430), line10_15427, Value(w_15424)}, 2));

Value area6_15449 = Value(function(w974, "area6", 2, {c2_15417, Value(big4_15430), line10_15427, Value(w_15424), got_15444}, 2)); Value disc2_15450 = Value(function(w976, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15443), 0), got_15444, c2_15417, Value(big4_15430), line10_15427, Value(w_15424)}, 2));
Value kit5_15451 = made(SHAPE(166), {c2_15417, Value(w_15424), t_15425, tint4_15426, line10_15427, bone2_15447, area6_15449, disc2_15450, S44_15437, hip_15436, lean6_15433, o_15421, P15_15429, ({ const Value t13669 = get(o_15421, NM(507), SITE(8921)); truthy(t13669) ? t13669 : Value(0.0); })}); Value fat_15452 = ({ const Value t13670 = get(o_15421, NM(787), SITE(8922)); truthy(t13670) ? t13670 : Value(0.0); }); Value f3_15453 = ({ const Value t13671 = get(P15_15429, NM(116), SITE(8923)); truthy(t13671) ? t13671 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15454 = get(o_15421, NM(590), SITE(8924));

Value R6_15456 = ({ Value t13672 = get(P15_15429, NM(329), SITE(8925)); f962(t13672, G.D4_1945, S44_15437); }); Value L5_15457 = ({ Value t13673 = get(P15_15429, NM(207), SITE(8926)); f962(t13673, G.E_1946, S44_15437); }); Value sleeve2_15458 = (truthy(get(o_15421, NM(294), SITE(8927))) ? skin4_15441 : tp_15440);
if (truthy(({ const Value t13674 = get(o_15421, NM(790), SITE(8928)); !truthy(t13674) ? t13674 : get(o_15421, NM(896), SITE(8929)); }))) {
(void)({ Value t13677 = listed({listed({Value(({ double t13675 = (num(element(hip_15436, 0.0)) - 0.14); (t13675 + (num(ls_15434) * 0.1)); })), add(h4_15431, Value(0.17))}), listed({Value((num(element(S44_15437, 0.0)) - 0.15)), Value((num(element(S44_15437, 1.0)) - 0.07))})}); f970(t13677, Value(0.085), ({ const Value t13676[] = {get(o_15421, NM(790), SITE(8930))}; call(tint4_15426, undefined, t13676, uint32_t(1)); }), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
} else {
if (truthy(get(o_15421, NM(790), SITE(8931)))) {
(void)({ Value t13680 = listed({listed({Value(({ double t13678 = (num(element(hip_15436, 0.0)) - 0.17); (t13678 + (num(ls_15434) * 0.1)); })), add(h4_15431, Value(0.16))}), listed({Value((num(element(S44_15437, 0.0)) - 0.19)), Value((num(element(S44_15437, 1.0)) - 0.06))})}); f970(t13680, Value(0.2), ({ const Value t13679[] = {get(o_15421, NM(790), SITE(8932))}; call(tint4_15426, undefined, t13679, uint32_t(1)); }), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
}
if (truthy(get(o_15421, NM(900), SITE(8933)))) {
(void)({ Value t13684 = listed({listed({add(element(S44_15437, 0.0), Value(0.04)), add(element(S44_15437, 1.0), Value(0.05))}), listed({Value((num(element(S44_15437, 0.0)) - 0.12)), add(element(S44_15437, 1.0), Value(0.02))}), listed({Value(({ double t13682 = (num(element(S44_15437, 0.0)) - 0.34); (t13682 - (0.05 * num(({ const Value t13681[] = {Value((num(t_15425) * 6.0))}; call(G.sin4_1932, undefined, t13681, uint32_t(1)); })))); })), Value((num(h4_15431) - 0.3))}), listed({add(hx7_15432, Value(0.02)), Value((num(h4_15431) - 0.36))})}); f974(t13684, ({ const Value t13683[] = {get(o_15421, NM(900), SITE(8934))}; call(tint4_15426, undefined, t13683, uint32_t(1)); }), undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444); });
}
(void)f977(element(f3_15453, 1.0), Value(true), hx7_15432, h4_15431, P15_15429, going2_15428, bone2_15447, shorts_15454, o_15421, skin4_15441, tr_15439, big4_15430, tint4_15426, shoe_15442, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
Value Lh_15460 = f978(L5_15457, Value(true), S44_15437, P15_15429, bone2_15447, o_15421, skin4_15441, sleeve2_15458, tp_15440, big4_15430, tint4_15426, M7_15423, disc2_15450, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
if (truthy(get(o_15421, NM(901), SITE(8935)))) {
(void)f969(Value(function(w979, "", 0, {kit5_15451, o_15421, Lh_15460}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
(void)f977(element(f3_15453, 0.0), undefined, hx7_15432, h4_15431, P15_15429, going2_15428, bone2_15447, shorts_15454, o_15421, skin4_15441, tr_15439, big4_15430, tint4_15426, shoe_15442, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
(void)({ Value t13685 = listed({listed({hx7_15432, add(h4_15431, Value(0.02))}), listed({element(S44_15437, 0.0), Value((num(element(S44_15437, 1.0)) - 0.04))})}); f970(t13685, Value((0.21 + (num(fat_15452) * 0.16))), tp_15440, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
if (less(fat_15452, Value(0.0), 1)) {
(void)({ Value t13686 = add(add(hx7_15432, Value((num(ls_15434) * 0.16))), Value(0.05)); Value t13687 = add(h4_15431, Value(0.16)); f976(t13686, t13687, Value((0.13 + (num(fat_15452) * 0.09))), tp_15440, Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
Value ts_15461 = (truthy(get(o_15421, NM(896), SITE(8937))) ? ({ const Value t13688[] = {get(o_15421, NM(902), SITE(8936))}; call(tint4_15426, undefined, t13688, uint32_t(1)); }) : tr_15439); Value U2_15462 = get(o_15421, NM(896), SITE(8938));
if (truthy(({ const Value t13689 = U2_15462; !truthy(t13689) ? t13689 : Value(big4_15430); }))) {
{
if (truthy(get(U2_15462, NM(903), SITE(8939)))) {
(void)({ Value t13693 = listed({listed({Value(({ Value t13690 = element(S44_15437, 0.0); (num(t13690) - (num(ls_15434) * 0.08)); })), Value(({ Value t13691 = element(S44_15437, 1.0); (num(t13691) - (0.1 * num(lc_15435))); }))}), listed({element(S44_15437, 0.0), Value((num(element(S44_15437, 1.0)) - 0.03))})}); double t13694 = (0.19 + (num(fat_15452) * 0.1)); f972(t13693, t13694, ({ const Value t13692[] = {get(U2_15462, NM(903), SITE(8940))}; call(tint4_15426, undefined, t13692, uint32_t(1)); }), c2_15417, w_15424); });
}
if (truthy(get(U2_15462, NM(904), SITE(8941)))) {
for (Walk t13695(listed({Value(0.16), Value(0.27), Value(0.38)})); t13695.next();) { Value e_15530 = t13695.now();
(void)f972(listed({listed({Value((num(add(hx7_15432, Value((num(ls_15434) * num(e_15530))))) - 0.09)), add(h4_15431, Value((num(lc_15435) * num(e_15530))))}), listed({add(add(hx7_15432, Value((num(ls_15434) * num(e_15530)))), Value(0.1)), add(h4_15431, Value((num(lc_15435) * num(e_15530))))})}), (0.7 * w_15424), line10_15427, c2_15417, w_15424);
}
}
if (truthy(get(U2_15462, NM(905), SITE(8942)))) {
(void)f972(listed({listed({Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.02))}), listed({add(hx7_15432, Value(0.12)), add(h4_15431, Value(0.02))})}), 0.03, tr_15439, c2_15417, w_15424);
}
}
}
if (truthy(get(o_15421, NM(151), SITE(8943)))) {
{
double n4_15531 = (truthy(get(P15_15429, NM(212), SITE(8944))) ? 0.0 : 1.0); Value ft_15532 = ({ const Value t13696 = f3_15453; ({ const Value t13697[] = {Value(function(w980, "", 1, {}, 2))}; invoke(t13696, NM(16), SITE(8945), t13697, uint32_t(1)); }); }); Value l_15533 = get(o_15421, NM(151), SITE(8946));
if (less(h4_15431, Value(0.7), 0)) {
(void)f974(listed({listed({Value((num(hx7_15432) - 0.12)), add(h4_15431, Value(0.1))}), listed({add(hx7_15432, Value(0.1)), add(h4_15431, Value(0.1))}), listed({Value((num(({ Arr* t13698 = array(1); spread(t13698, ft_15532); const Value t13698r = call(G.max4_1935, undefined, t13698->a, uint32_t(t13698->n)); keep(t13698); t13698r; })) - 0.02)), Value((num(h4_15431) - 0.02))}), listed({Value((num(({ Arr* t13699 = array(1); spread(t13699, ft_15532); const Value t13699r = call(G.max4_1935, undefined, t13699->a, uint32_t(t13699->n)); keep(t13699); t13699r; })) - 0.02)), ({ const Value t13700[] = {Value(0.06), Value((num(h4_15431) - 0.34))}; call(G.max4_1935, undefined, t13700, uint32_t(2)); })}), listed({Value((num(hx7_15432) - 0.06)), Value((num(h4_15431) - 0.14))})}), ts_15461, undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444);
} else {
if (truthy(n4_15531)) {
(void)f974(listed({listed({Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.1))}), listed({add(hx7_15432, Value(0.1)), add(h4_15431, Value(0.1))}), listed({({ const Value t13701[] = {add(hx7_15432, Value(0.12)), Value(((num(({ Arr* t13702 = array(1); spread(t13702, ft_15532); const Value t13702r = call(G.max4_1935, undefined, t13702->a, uint32_t(t13702->n)); keep(t13702); t13702r; })) * num(l_15533)) + 0.1))}; call(G.max4_1935, undefined, t13701, uint32_t(2)); }), Value((num(h4_15431) - (0.75 * num(l_15533))))}), listed({({ const Value t13703[] = {Value((num(hx7_15432) - 0.12)), Value(((num(({ Arr* t13704 = array(1); spread(t13704, ft_15532); const Value t13704r = call(G.min4_1936, undefined, t13704->a, uint32_t(t13704->n)); keep(t13704); t13704r; })) * num(l_15533)) - 0.1))}; call(G.min4_1936, undefined, t13703, uint32_t(2)); }), Value((num(h4_15431) - (0.75 * num(l_15533))))})}), ts_15461, undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444);
}
}
}
}
if (truthy(get(o_15421, NM(906), SITE(8947)))) {
{
(void)({ Value t13706 = listed({listed({add(hx7_15432, Value(0.01)), add(h4_15431, Value(0.14))}), listed({element(S44_15437, 0.0), Value((num(element(S44_15437, 1.0)) - 0.06))})}); double t13707 = (0.23 + (num(fat_15452) * 0.16)); f970(t13706, Value(t13707), ({ const Value t13705[] = {get(o_15421, NM(906), SITE(8948))}; call(tint4_15426, undefined, t13705, uint32_t(1)); }), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13709 = ({ const Value t13708[] = {TX(781)}; call(tint4_15426, undefined, t13708, uint32_t(1)); }); set(c2_15417, NM(289), t13709, SITE(8949)); t13709; });
(void)({ const double t13710 = 0.03; set(c2_15417, NM(290), Value(t13710), SITE(8950)); t13710; });
(void)({ const Value t13711 = c2_15417; invoke(t13711, NM(119), SITE(8951), nullptr, uint32_t(0)); });
(void)({ const Value t13712 = c2_15417; ({ const Value t13713[] = {Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.26))}; invoke(t13712, NM(326), SITE(8952), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15417; ({ const Value t13715[] = {add(hx7_15432, Value(0.13)), add(h4_15431, Value(0.26))}; invoke(t13714, NM(276), SITE(8953), t13715, uint32_t(2)); }); });
(void)({ const Value t13716 = c2_15417; invoke(t13716, NM(291), SITE(8954), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13718 = ({ const Value t13717 = get(o_15421, NM(907), SITE(8955)); !truthy(t13717) ? t13717 : Value(less(h4_15431, Value(0.7), 0)); }); !truthy(t13718) ? t13718 : Value(!truthy(get(P15_15429, NM(212), SITE(8956)))); }))) {
(void)({ Value t13720 = listed({listed({add(hx7_15432, Value(0.02)), add(h4_15431, Value(0.36))}), listed({add(hx7_15432, Value(0.13)), add(h4_15431, Value(0.34))}), listed({add(hx7_15432, Value(0.15)), add(h4_15431, Value(0.09))}), listed({add(hx7_15432, Value(0.38)), add(h4_15431, Value(0.07))}), listed({add(hx7_15432, Value(0.4)), Value((num(h4_15431) - 0.12))}), listed({add(hx7_15432, Value(0.05)), Value((num(h4_15431) - 0.02))})}); f974(t13720, ({ const Value t13719[] = {get(o_15421, NM(907), SITE(8957))}; call(tint4_15426, undefined, t13719, uint32_t(1)); }), undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444); });
} else {
if (truthy(get(o_15421, NM(907), SITE(8958)))) {
(void)({ Value t13723 = listed({listed({add(hx7_15432, Value(0.02)), add(h4_15431, Value(0.36))}), listed({add(hx7_15432, Value(0.13)), add(h4_15431, Value(0.34))}), listed({({ Value t13721 = add(hx7_15432, Value(0.15)); add(t13721, Value((less(element(element(f3_15453, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15431) - 0.26))}), listed({add(hx7_15432, Value(0.02)), Value((num(h4_15431) - 0.28))})}); f974(t13723, ({ const Value t13722[] = {get(o_15421, NM(907), SITE(8959))}; call(tint4_15426, undefined, t13722, uint32_t(1)); }), undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444); });
}
}
if (truthy(get(o_15421, NM(138), SITE(8960)))) {
{
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13725 = ({ const Value t13724[] = {get(o_15421, NM(138), SITE(8961))}; call(tint4_15426, undefined, t13724, uint32_t(1)); }); set(c2_15417, NM(289), t13725, SITE(8962)); t13725; });
(void)({ const double t13726 = 0.045; set(c2_15417, NM(290), Value(t13726), SITE(8963)); t13726; });
(void)({ const Value t13727 = c2_15417; invoke(t13727, NM(119), SITE(8964), nullptr, uint32_t(0)); });
(void)({ const Value t13728 = c2_15417; ({ const Value t13729[] = {Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.03))}; invoke(t13728, NM(326), SITE(8965), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15417; ({ const Value t13731[] = {add(hx7_15432, Value(0.12)), add(h4_15431, Value(0.03))}; invoke(t13730, NM(276), SITE(8966), t13731, uint32_t(2)); }); });
(void)({ const Value t13732 = c2_15417; invoke(t13732, NM(291), SITE(8967), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15421, NM(908), SITE(8968)))) {
{
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13734 = ({ const Value t13733[] = {get(o_15421, NM(908), SITE(8969))}; call(tint4_15426, undefined, t13733, uint32_t(1)); }); set(c2_15417, NM(289), t13734, SITE(8970)); t13734; });
(void)({ const double t13735 = 0.035; set(c2_15417, NM(290), Value(t13735), SITE(8971)); t13735; });
(void)({ const Value t13736 = c2_15417; invoke(t13736, NM(119), SITE(8972), nullptr, uint32_t(0)); });
(void)({ const Value t13737 = c2_15417; ({ const Value t13738[] = {add(element(S44_15437, 0.0), Value(0.09)), Value((num(element(S44_15437, 1.0)) - 0.06))}; invoke(t13737, NM(326), SITE(8973), t13738, uint32_t(2)); }); });
(void)({ const Value t13739 = c2_15417; ({ const Value t13740[] = {add(hx7_15432, Value(0.12)), add(h4_15431, Value(0.16))}; invoke(t13739, NM(276), SITE(8974), t13740, uint32_t(2)); }); });
(void)({ const Value t13741 = c2_15417; invoke(t13741, NM(291), SITE(8975), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15421, NM(909), SITE(8976)))) {
(void)({ Value t13743 = add(element(S44_15437, 0.0), Value(0.07)); double t13744 = (num(element(S44_15437, 1.0)) - 0.16); f976(t13743, Value(t13744), Value(0.028), ({ const Value t13742[] = {TX(782)}; call(tint4_15426, undefined, t13742, uint32_t(1)); }), Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
if ((((((M7_15423 > G.NEAR4_1950) && !truthy(U2_15462)) && !truthy(get(o_15421, NM(907), SITE(8977)))) && !truthy(get(o_15421, NM(906), SITE(8978)))) && !truthy(get(P15_15429, NM(212), SITE(8979))))) {
{
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
double e_15536 = (0.105 + (num(fat_15452) * 0.08));
(void)f982(listed({f981(0.52, (-0.06), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.535, 0.07, hx7_15432, ls_15434, lc_15435, h4_15431)}), 0.055, tp_15440, c2_15417);
(void)f982(listed({f981(0.5, (-0.075), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.515, 0.085, hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.8 * w_15424), line10_15427, c2_15417);
if (truthy(({ const Value t13745 = get(o_15421, NM(594), SITE(8980)); truthy(t13745) ? t13745 : get(o_15421, NM(294), SITE(8981)); }))) {
{
(void)f982(listed({f981(0.44, (e_15536 * 0.72), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.36, (e_15536 * 0.8), hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.8 * w_15424), line10_15427, c2_15417);
}
} else {
{
(void)f982(listed({f981(0.51, (e_15536 * 0.55), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.02, (e_15536 * 0.72), hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.9 * w_15424), line10_15427, c2_15417);
(void)f982(listed({f981(0.17, (-0.01), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.09, (e_15536 * 0.45), hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.9 * w_15424), line10_15427, c2_15417);
}
}
if (!truthy(get(o_15421, NM(151), SITE(8982)))) {
(void)f982(listed({f981((-0.045), (-e_15536), hx7_15432, ls_15434, lc_15435, h4_15431), f981((-0.045), e_15536, hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.8 * w_15424), line10_15427, c2_15417);
}
}
}
double n3_15463 = ({ double t13747 = (-num(({ const Value t13746 = get(P15_15429, NM(865), SITE(8983)); truthy(t13746) ? t13746 : Value(0.0); }))); (t13747 - (num(lean6_15433) * 0.55)); }); double R03_15464 = (0.115 * (less(k_15422, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15465 = listed({Value(({ Value t13755 = ({ Value t13753 = ({ Value t13750 = add(({ Value t13748 = element(S44_15437, 0.0); add(t13748, Value((num(ls_15434) * 0.06))); }), Value(0.02)); add(t13750, Value((0.035 * num(({ const Value t13749 = get(o_15421, NM(584), SITE(8984)); truthy(t13749) ? t13749 : Value(0.0); }))))); }); add(t13753, Value((0.1 * num(({ const Value t13751[] = {Value((num(({ const Value t13752[] = {Value((-1.0)), lean6_15433}; call(G.max4_1935, undefined, t13752, uint32_t(2)); })) * 0.5))}; call(G.sin4_1932, undefined, t13751, uint32_t(1)); }))))); }); (num(t13755) - (0.06 * num(({ const Value t13754[] = {Value(n3_15463)}; call(G.sin4_1932, undefined, t13754, uint32_t(1)); })))); })), ({ Value t13757 = element(S44_15437, 1.0); add(t13757, Value((0.2 * num(({ const Value t13756[] = {Value(0.2), lc_15435}; call(G.max4_1935, undefined, t13756, uint32_t(2)); }))))); })});
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13758 = c2_15417; invoke(t13758, NM(35), SITE(8985), nullptr, uint32_t(0)); });
(void)({ const Value t13759 = c2_15417; ({ const Value t13760[] = {element(H7_15465, 0.0), element(H7_15465, 1.0)}; invoke(t13759, NM(187), SITE(8986), t13760, uint32_t(2)); }); });
(void)({ const Value t13761 = c2_15417; ({ const Value t13762[] = {Value(n3_15463)}; invoke(t13761, NM(279), SITE(8987), t13762, uint32_t(1)); }); });
if (!truthy(get(o_15421, NM(172), SITE(8988)))) {
(void)f969(Value(function(w984, "", 0, {kit5_15451, o_15421, Value(R03_15464), skin4_15441, tint4_15426}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
(void)({ const Value t13763 = c2_15417; invoke(t13763, NM(40), SITE(8989), nullptr, uint32_t(0)); });
if (truthy(U2_15462)) {
(void)({ const Value t13764[] = {kit5_15451, listed({add(({ Value t13765 = element(S44_15437, 0.0); add(t13765, Value((num(ls_15434) * 0.07))); }), Value(0.015)), add(({ Value t13767 = element(S44_15437, 1.0); add(t13767, Value((0.2 * num(({ const Value t13766[] = {Value(0.2), lc_15435}; call(G.max4_1935, undefined, t13766, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15464 * 1.62)), tp_15440, ({ const Value t13768 = get(o_15421, NM(470), SITE(8990)); truthy(t13768) ? t13768 : Value(0.0); }), get(U2_15462, NM(65), SITE(8991))}; call(G.bubble_7499, undefined, t13764, uint32_t(6)); });
}
if (truthy(({ const Value t13771 = get(o_15421, NM(84), SITE(8992)); !truthy(t13771) ? t13771 : ({ const Value t13769 = G.BEFORE_1952; ({ const Value t13770[] = {get(o_15421, NM(84), SITE(8993))}; invoke(t13769, NM(84), SITE(8994), t13770, uint32_t(1)); }); }); }))) {
(void)f969(Value(function(w985, "", 0, {kit5_15451, o_15421, R6_15456, L5_15457}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
Value Rh_15466 = f978(R6_15456, undefined, S44_15437, P15_15429, bone2_15447, o_15421, skin4_15441, sleeve2_15458, tp_15440, big4_15430, tint4_15426, M7_15423, disc2_15450, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
if (truthy(({ const Value t13774 = get(o_15421, NM(84), SITE(8995)); !truthy(t13774) ? t13774 : Value(!truthy(({ const Value t13772 = G.BEFORE_1952; ({ const Value t13773[] = {get(o_15421, NM(84), SITE(8996))}; invoke(t13772, NM(84), SITE(8997), t13773, uint32_t(1)); }); }))); }))) {
(void)f969(Value(function(w986, "", 0, {kit5_15451, o_15421, Rh_15466, L5_15457}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
if (truthy(get(o_15421, NM(788), SITE(8998)))) {
(void)f969(Value(function(w987, "", 0, {kit5_15451, Rh_15466}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13775 = c2_15417; invoke(t13775, NM(40), SITE(8999), nullptr, uint32_t(0)); });
if (equal(get(o_15421, NM(84), SITE(9000)), TX(647))) {
{
Value d_15545 = ({ const Value t13776 = get(o_15421, NM(370), SITE(9001)); truthy(t13776) ? t13776 : Value(1.0); });
(void)({ const Value t13777 = c2_15417; invoke(t13777, NM(119), SITE(9002), nullptr, uint32_t(0)); });
(void)({ const Value t13778 = c2_15417; ({ const Value t13779[] = {add(x_15418, Value((((num(element(S44_15437, 0.0)) - 0.62) * M7_15423) * num(d_15545)))), Value((num(y_15419) - (num(add(element(S44_15437, 1.0), Value(0.5))) * M7_15423)))}; invoke(t13778, NM(326), SITE(9003), t13779, uint32_t(2)); }); });
(void)({ const Value t13780 = c2_15417; ({ const Value t13781[] = {add(x_15418, Value(((num(element(S44_15437, 0.0)) * M7_15423) * num(d_15545)))), Value((num(y_15419) - (num(add(element(S44_15437, 1.0), Value(1.12))) * M7_15423))), add(x_15418, Value(((num(add(element(S44_15437, 0.0), Value(0.74))) * M7_15423) * num(d_15545)))), Value((num(y_15419) - (num(add(element(S44_15437, 1.0), Value(0.5))) * M7_15423)))}; invoke(t13780, NM(327), SITE(9004), t13781, uint32_t(4)); }); });
(void)({ const Value t13782 = c2_15417; invoke(t13782, NM(277), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13785 = ({ const Value t13783[] = {({ const Value t13784 = get(o_15421, NM(792), SITE(9006)); truthy(t13784) ? t13784 : TX(648); })}; call(tint4_15426, undefined, t13783, uint32_t(1)); }); set(c2_15417, NM(27), t13785, SITE(9007)); t13785; });
(void)({ const Value t13786 = c2_15417; invoke(t13786, NM(204), SITE(9008), nullptr, uint32_t(0)); });
if (big4_15430) {
{
(void)({ const Value t13787 = line10_15427; set(c2_15417, NM(289), t13787, SITE(9009)); t13787; });
(void)({ const double t13788 = 0.8; set(c2_15417, NM(290), Value(t13788), SITE(9010)); t13788; });
(void)({ const Value t13789 = c2_15417; invoke(t13789, NM(291), SITE(9011), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// F6 61990
Value f1198(Value v_16694, Value a2_16695, Value css12_16669, Value I2_16684, Value T6_16662, Value n3_16674) { 
return ({ const Value t18840[] = {f1196(v_16694, T6_16662, n3_16674), a2_16695}; call(css12_16669, undefined, t18840, uint32_t(2)); });
}
// function 62028
Value w1204(const Call& c) { (void)c;   const Value a2_16707 = c.fn->held_()[0]; const Value H7_16706 = c.fn->held_()[1];  Value __16733 = c[0]; Value e_16734 = c[1]; 
return listed({listed({add(a2_16707, Value((num(add(e_16734, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16707, Value((num(add(e_16734, Value(1.0))) * 1.4))), H7_16706})});
}
// function 64171
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17494 = c[0]; 
Value o_17495 = ({ const Value t20499 = S44_17494; ({ const Value t20500[] = {({ const Value t20501 = S44_17494; ({ const Value t20502[] = {TX(53), TX(1123), TX(1172)}; invoke(t20501, NM(1137), SITE(12924), t20502, uint32_t(3)); }); }), ({ const Value t20503 = S44_17494; ({ const Value t20504[] = {TX(13), TX(9)}; invoke(t20503, NM(1137), SITE(12925), t20504, uint32_t(2)); }); })}; invoke(t20499, NM(1138), SITE(12926), t20500, uint32_t(2)); }); }); Value g_17496 = ({ const Value t20505 = S44_17494; ({ const Value t20506[] = {TX(1146), o_17495, made(SHAPE(272), {TX(1384)})}; invoke(t20505, NM(1139), SITE(12927), t20506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20507 = o_17495; ({ const Value t20508[] = {get(S44_17494, NM(7), SITE(12928)), get(S44_17494, NM(522), SITE(12929)), made(SHAPE(271), {Value(0.9)})}; invoke(t20507, NM(1136), SITE(12930), t20508, uint32_t(3)); }); })});
(void)({ const Value t20509 = S44_17494; ({ const Value t20510[] = {TX(1146), Value((-16.0)), g_17496}; invoke(t20509, NM(1122), SITE(12931), t20510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20511[] = {S44_17494, g_17496, Value(3.0)}; call(G.sniff_7556, undefined, t20511, uint32_t(3)); })});
(void)({ const bool t20512 = true; set(g_17496, NM(1141), Value(t20512), SITE(12932)); t20512; });
Value b_17497 = ({ const Value t20513 = S44_17494; ({ const Value t20514[] = {TX(1135), TX(9)}; invoke(t20513, NM(1138), SITE(12933), t20514, uint32_t(2)); }); });
(void)({ const Value t20515 = TX(1143); set(b_17497, NM(84), t20515, SITE(12934)); t20515; });
(void)(co_await Each{({ const Value t20516 = b_17497; ({ const Value t20517[] = {add(get(S44_17494, NM(7), SITE(12935)), Value(1.6)), get(S44_17494, NM(522), SITE(12936))}; invoke(t20516, NM(1136), SITE(12937), t20517, uint32_t(2)); }); })});
(void)({ const Value t20518 = TX(1385); set(b_17497, NM(361), t20518, SITE(12938)); t20518; });
(void)(co_await Each{({ const Value t20519 = g_17496; ({ const Value t20520[] = {Value((num(get(b_17497, NM(7), SITE(12939))) - 0.5)), Value((num(get(S44_17494, NM(522), SITE(12940))) - 0.05)), made(SHAPE(271), {Value(0.8)})}; invoke(t20519, NM(1136), SITE(12941), t20520, uint32_t(3)); }); })});
(void)({ const double t20521 = 1.0; set(g_17496, NM(370), Value(t20521), SITE(12942)); t20521; });
(void)({ const double t20522 = 0.3; set(g_17496, NM(1006), Value(t20522), SITE(12943)); t20522; });
(void)(co_await Each{({ const Value t20523 = S44_17494; ({ const Value t20524[] = {Value(1.5)}; invoke(t20523, NM(859), SITE(12944), t20524, uint32_t(1)); }); })});
(void)({ const Value t20525 = ({ 0.0; undefined; }); set(b_17497, NM(84), t20525, SITE(12945)); t20525; });
(void)(co_await Each{({ const Value t20526 = b_17497; ({ const Value t20527[] = {TX(1386), Value(2.0)}; invoke(t20526, NM(1140), SITE(12946), t20527, uint32_t(2)); }); })});
(void)({ const double t20528 = 1.0; set(g_17496, NM(1006), Value(t20528), SITE(12947)); t20528; });
(void)({ const Value t20529 = S44_17494; ({ const Value t20530[] = {TX(1146), Value((-18.0)), g_17496}; invoke(t20529, NM(1122), SITE(12948), t20530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20531 = S44_17494; ({ const Value t20532[] = {({ const Value t20533 = o_17495; ({ const Value t20534[] = {TX(1387), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t20533, NM(1140), SITE(12949), t20534, uint32_t(3)); }); }), ({ const Value t20535 = b_17497; ({ const Value t20536[] = {TX(1383), Value(3.0)}; invoke(t20535, NM(1140), SITE(12950), t20536, uint32_t(2)); }); })}; invoke(t20531, NM(292), SITE(12951), t20532, uint32_t(2)); }); })});
(void)({ const double t20537 = 0.0; set(g_17496, NM(1006), Value(t20537), SITE(12952)); t20537; });
(void)({ const bool t20538 = false; set(g_17496, NM(1141), Value(t20538), SITE(12953)); t20538; });
(void)(co_await Each{({ const Value t20539[] = {S44_17494, g_17496}; call(G.pee_7557, undefined, t20539, uint32_t(2)); })});
(void)({ const Value t20540 = S44_17494; ({ const Value t20541[] = {({ const Value t20542 = b_17497; ({ const Value t20543[] = {Value(1.0)}; invoke(t20542, NM(143), SITE(12954), t20543, uint32_t(1)); }); })}; invoke(t20540, NM(453), SITE(12955), t20541, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20544 = o_17495; ({ const Value t20545[] = {Value((-1.0))}; invoke(t20544, NM(143), SITE(12956), t20545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64231
static Sleeper g1351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17498 = c.fn->held_()[0]; const Value i_17512 = c.fn->held_()[1]; const Value a2_17511 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20639 = S44_17498; ({ const Value t20640[] = {Value((num(i_17512) * 0.3))}; invoke(t20639, NM(859), SITE(13015), t20640, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20641 = a2_17511; ({ const Value t20642[] = {Value(1.0), made(SHAPE(271), {Value((1.0 - (0.05 * num(i_17512))))})}; invoke(t20641, NM(143), SITE(13016), t20642, uint32_t(2)); }); })});
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64277
Value w1355(const Call& c) { (void)c;     Value a2_17523 = c[0]; 
return ({ const Value t20738 = TX(1393); set(a2_17523, NM(84), t20738, SITE(13081)); t20738; });
}
// function 64281
Value w1358(const Call& c) { (void)c;     Value a2_17527 = c[0]; 
return ({ const Value t20744 = a2_17527; ({ const Value t20745[] = {Value(1.0), made(SHAPE(271), {Value(1.7)})}; invoke(t20744, NM(143), SITE(13086), t20745, uint32_t(2)); }); });
}
// function 64432
Value w1390(const Call& c) { (void)c;     Value S44_17592 = c[0]; 
return ({ Obj* t21090 = object(5); copyInto(t21090, ({ const Value t21091 = S44_17592; ({ const Value t21092[] = {TX(1123)}; invoke(t21091, NM(425), SITE(13313), t21092, uint32_t(1)); }); })); t21090->put(NM(297), Value(2.0)); t21090->put(NM(597), TX(1422)); t21090->put(NM(590), Value(1.0)); t21090->put(NM(906), TX(780)); Value{t21090}; });
}
// function 64988
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17788 = c.fn->held_()[0]; const Value S44_17781 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22271 = d_17788; ({ const Value t22272[] = {add(element(get(S44_17781, NM(545), SITE(14147)), 1.0), Value(7.0)), get(d_17788, NM(522), SITE(14148)), made(SHAPE(271), {Value(0.9)})}; invoke(t22271, NM(1136), SITE(14149), t22272, uint32_t(3)); }); })});
(void)({ const bool t22273 = true; set(d_17788, NM(1144), Value(t22273), SITE(14150)); t22273; });
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66504
static Sleeper g1676(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18205 = c[0]; 
Value a2_18206 = ({ const Value t25531 = S44_18205; ({ const Value t25532[] = {({ Obj* t25533 = object(6); copyInto(t25533, ({ const Value t25534 = S44_18205; ({ const Value t25535[] = {TX(1123)}; invoke(t25534, NM(425), SITE(16379), t25535, uint32_t(1)); }); })); t25533->put(NM(588), TX(1619)); t25533->put(NM(258), TX(1619)); t25533->put(NM(594), Value(0.0)); t25533->put(NM(590), Value(0.0)); t25533->put(NM(297), Value(0.0)); Value{t25533}; }), TX(13)}; invoke(t25531, NM(1138), SITE(16380), t25532, uint32_t(2)); }); }); Value c2_18207 = listed({({ const Value t25536 = S44_18205; ({ const Value t25537[] = {({ const Value t25538 = S44_18205; invoke(t25538, NM(1168), SITE(16381), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25536, NM(1138), SITE(16382), t25537, uint32_t(2)); }); }), ({ const Value t25539 = S44_18205; ({ const Value t25540[] = {({ const Value t25541 = S44_18205; invoke(t25541, NM(1168), SITE(16383), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25539, NM(1138), SITE(16384), t25540, uint32_t(2)); }); })});
(void)({ const Value t25542 = element(c2_18207, 0.0); const Value t25544 = get(t25542, NM(7), SITE(16385)); const double t25545 = (num(t25544) - 5.0); set(t25542, NM(7), Value(t25545), SITE(16386)); t25545; });
(void)({ const Value t25546 = element(c2_18207, 1.0); const Value t25548 = get(t25546, NM(7), SITE(16387)); const double t25549 = (num(t25548) - 7.0); set(t25546, NM(7), Value(t25549), SITE(16388)); t25549; });
(void)({ const Value t25550 = S44_18205; ({ const Value t25551[] = {TX(1510), Value((-8.0)), element(c2_18207, 0.0)}; invoke(t25550, NM(1122), SITE(16389), t25551, uint32_t(3)); }); });
(void)({ const Value t25552 = S44_18205; ({ const Value t25553[] = {TX(1620), Value((-12.0)), a2_18206}; invoke(t25552, NM(1122), SITE(16390), t25553, uint32_t(3)); }); });
Value hide_18208 = ({ const bool t25558 = ((equal(get(get(S44_18205, NM(1145), SITE(16391)), NM(83), SITE(16392)), TX(55)) && ({ double t25554 = G.BINS_2180; less(Value(t25554), add(element(get(S44_18205, NM(545), SITE(16393)), 0.0), Value(2.0)), 1); })) && ({ double t25555 = G.BINS_2180; (t25555 < (num(element(get(S44_18205, NM(545), SITE(16394)), 1.0)) - 2.0)); })); !t25558 ? Value(t25558) : ({ const Value t25556 = S44_18205; ({ const Value t25557[] = {Value(0.6)}; invoke(t25556, NM(124), SITE(16395), t25557, uint32_t(1)); }); }); }); Value X_18209 = (truthy(hide_18208) ? Value(G.BINS_2180) : get(S44_18205, NM(7), SITE(16396))); Value z_18210 = (truthy(hide_18208) ? get(G.Z_2175, NM(784), SITE(16397)) : get(S44_18205, NM(522), SITE(16398)));
(void)({ const Value t25559 = S44_18205; ({ const Value t25560[] = {({ const Value t25561 = S44_18205; ({ Arr* t25562 = array(1); spread(t25562, ({ const Value t25563 = c2_18207; ({ const Value t25564[] = {Value(function(w1677, "", 2, {X_18209, z_18210}, 2))}; invoke(t25563, NM(16), SITE(16399), t25564, uint32_t(1)); }); })); const Value t25562r = invoke(t25561, NM(292), SITE(16400), t25562->a, uint32_t(t25562->n)); keep(t25562); t25562r; }); })}; invoke(t25559, NM(453), SITE(16401), t25560, uint32_t(1)); }); });
if (truthy(hide_18208)) {
{
Value b_18213 = made(SHAPE(288), {Value(G.BINS_2180), Value(24.5)});
(void)(co_await Each{({ const Value t25565 = a2_18206; ({ const Value t25566[] = {Value((num(X_18209) - 0.5)), z_18210, made(SHAPE(271), {Value(4.6)})}; invoke(t25565, NM(1136), SITE(16402), t25566, uint32_t(3)); }); })});
(void)({ const bool t25567 = true; set(a2_18206, NM(1167), Value(t25567), SITE(16403)); t25567; });
(void)(co_await Each{({ const Value t25568 = S44_18205; ({ const Value t25569[] = {Value(4.5)}; invoke(t25568, NM(859), SITE(16404), t25569, uint32_t(1)); }); })});
(void)({ const Value t25570 = c2_18207; ({ const Value t25571[] = {Value(function(w1678, "", 2, {}, 2))}; invoke(t25570, NM(21), SITE(16405), t25571, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25572 = S44_18205; ({ Arr* t25573 = array(1); spread(t25573, ({ const Value t25574 = c2_18207; ({ const Value t25575[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t25574, NM(16), SITE(16406), t25575, uint32_t(1)); }); })); const Value t25573r = invoke(t25572, NM(292), SITE(16407), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); })});
(void)({ const Value t25576 = S44_18205; ({ const Value t25577[] = {TX(1474), Value((-10.0)), b_18213}; invoke(t25576, NM(1122), SITE(16408), t25577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18205; ({ const Value t25579[] = {Value(1.4)}; invoke(t25578, NM(859), SITE(16409), t25579, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25580 = S44_18205; ({ Arr* t25581 = array(1); spread(t25581, ({ const Value t25582 = c2_18207; ({ const Value t25583[] = {Value(function(w1680, "", 2, {b_18213, z_18210}, 2))}; invoke(t25582, NM(16), SITE(16410), t25583, uint32_t(1)); }); })); const Value t25581r = invoke(t25580, NM(292), SITE(16411), t25581->a, uint32_t(t25581->n)); keep(t25581); t25581r; }); })});
(void)({ const bool t25584 = false; set(a2_18206, NM(1167), Value(t25584), SITE(16412)); t25584; });
(void)({ const Value t25586 = ({ const Value t25585 = TX(286); set(a2_18206, NM(361), t25585, SITE(16413)); t25585; }); set(a2_18206, NM(698), t25586, SITE(16414)); t25586; });
(void)(co_await Each{({ const Value t25587 = S44_18205; ({ const Value t25588[] = {Value(1.6)}; invoke(t25587, NM(859), SITE(16415), t25588, uint32_t(1)); }); })});
(void)({ const double t25589 = 0.0; set(a2_18206, NM(698), Value(t25589), SITE(16416)); t25589; });
(void)(co_await Each{({ const Value t25590[] = {S44_18205, element(c2_18207, 0.0), a2_18206}; call(G.cuff_7545, undefined, t25590, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25591 = S44_18205; ({ const Value t25592[] = {({ const Value t25593 = a2_18206; ({ const Value t25594[] = {Value((-1.0)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t25593, NM(143), SITE(16417), t25594, uint32_t(2)); }); }), ({ const Value t25595 = element(c2_18207, 0.0); ({ const Value t25596[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25595, NM(143), SITE(16418), t25596, uint32_t(2)); }); }), ({ const Value t25597 = element(c2_18207, 1.0); ({ const Value t25598[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25597, NM(143), SITE(16419), t25598, uint32_t(2)); }); })}; invoke(t25591, NM(292), SITE(16420), t25592, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25599 = S44_18205; ({ const Value t25600[] = {({ const Value t25601 = a2_18206; ({ const Value t25602[] = {Value(1.0), made(SHAPE(271), {Value(4.6)})}; invoke(t25601, NM(143), SITE(16421), t25602, uint32_t(2)); }); })}; invoke(t25599, NM(453), SITE(16422), t25600, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25603 = S44_18205; ({ const Value t25604[] = {Value(4.0)}; invoke(t25603, NM(859), SITE(16423), t25604, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25605 = element(c2_18207, 1.0); ({ const Value t25606[] = {TX(1498), Value(4.0)}; invoke(t25605, NM(1140), SITE(16424), t25606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25607 = element(c2_18207, 0.0); ({ const Value t25608[] = {TX(1187), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t25607, NM(1140), SITE(16425), t25608, uint32_t(3)); }); })});
(void)({ const Value t25609 = S44_18205; ({ const Value t25610[] = {TX(1524), Value((-14.0)), element(c2_18207, 0.0)}; invoke(t25609, NM(1122), SITE(16426), t25610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25611 = S44_18205; ({ Arr* t25612 = array(1); spread(t25612, ({ const Value t25613 = c2_18207; ({ const Value t25614[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t25613, NM(16), SITE(16427), t25614, uint32_t(1)); }); })); const Value t25612r = invoke(t25611, NM(292), SITE(16428), t25612->a, uint32_t(t25612->n)); keep(t25612); t25612r; }); })});
}
}
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66905
Value w1728(const Call& c) { (void)c;   const Value at19_18345 = c.fn->held_()[0]; const Value S44_18341 = c.fn->held_()[1];  Value a2_18346 = c[0]; Value i_18347 = c[1]; 
return ({ const Value t26351 = a2_18346; ({ const Value t26352[] = {add(at19_18345, Value(((num(i_18347) - 1.0) * 0.9))), ({ Value t26353 = get(S44_18341, NM(522), SITE(16858)); add(t26353, Value(((num(i_18347) - 1.0) * 0.14))); }), made(SHAPE(282), {Value(true)})}; invoke(t26351, NM(1136), SITE(16859), t26352, uint32_t(3)); }); });
}
// function 67197
Value w1755(const Call& c) { (void)c;     Value a2_18434 = c[0]; Value i_18435 = c[1]; 
(void)({ const double t26967 = 1.0; set(a2_18434, NM(370), Value(t26967), SITE(17283)); t26967; });
(void)({ const Value t26969 = ({ const Value t26968 = (equal(i_18435, Value(2.0)) ? TX(1199) : TX(1188)); set(a2_18434, NM(361), t26968, SITE(17284)); t26968; }); set(a2_18434, NM(698), t26969, SITE(17285)); t26969; });
return undefined;
}
// O2 67322
Value f1771(Value id_18486, double r4_18487, Value o_18488, Value f3_18489, Value P15_18482) { 
return ({ const Value t27181[] = {id_18486, Value(r4_18487), ({ Obj* t27182 = object(5); t27182->put(NM(1120), listed({TX(191)})); t27182->put(NM(548), Value(1.0)); t27182->put(NM(1135), Value(1.0)); t27182->put(NM(729), Value(true)); copyInto(t27182, o_18488); Value{t27182}; }), f3_18489}; call(P15_18482, undefined, t27181, uint32_t(4)); });
}
// function 69457
Value w1897(const Call& c) { (void)c;   const Value S44_18873 = c.fn->held_()[0];  Value a2_18881 = c[0]; 
return ({ const Value t29627 = a2_18881; ({ const Value t29628[] = {({ const Value t29629 = S44_18873; ({ const Value t29630[] = {TX(1137), TX(1183), TX(1182)}; invoke(t29629, NM(1137), SITE(19006), t29630, uint32_t(3)); }); }), Value(2.6)}; invoke(t29627, NM(1140), SITE(19007), t29628, uint32_t(2)); }); });
}
// flash 74980
Value f2020(Value K2_20262, Value H7_20263, Value q2_20264, double i_20265, double x_20266, double y_20267, double W9_20268, double T6_20269, double al_20270) { Globals& G = *now_; 
const Value t32492 = K2_20262; needObject(t32492); Value c2_20271 = get(t32492, NM(186), SITE(21004)); Value L5_20272 = get(t32492, NM(207), SITE(21005)); Value time_20273 = get(t32492, NM(507), SITE(21006)); Value dark5_20274 = ({ const Value t32493[] = {get(L5_20272, NM(65), SITE(21007)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32493, uint32_t(3)); });
if (less(dark5_20274, Value(0.05), 0)) {
return undefined;
}
double P15_20275 = 5.5; double n3_20276 = std::floor(num(({ double t32495 = (num(time_20273) / P15_20275); add(Value(t32495), ({ const Value t32494[] = {get(H7_20263, NM(516), SITE(21008)), Value(3301.0), Value(i_20265)}; call(G.hash_268, undefined, t32494, uint32_t(3)); })); }))); double u_20277 = ({ double t32499 = ((num(({ double t32497 = (num(time_20273) / P15_20275); add(Value(t32497), ({ const Value t32496[] = {get(H7_20263, NM(516), SITE(21009)), Value(3301.0), Value(i_20265)}; call(G.hash_268, undefined, t32496, uint32_t(3)); })); })) - n3_20276) * P15_20275); (t32499 - (4.0 * num(({ const Value t32498[] = {get(H7_20263, NM(516), SITE(21010)), Value(3302.0), Value(i_20265), Value(n3_20276)}; call(G.hash_268, undefined, t32498, uint32_t(4)); })))); });
if (((less(({ const Value t32500[] = {get(H7_20263, NM(516), SITE(21011)), Value(3303.0), Value(i_20265), Value(n3_20276)}; call(G.hash_268, undefined, t32500, uint32_t(4)); }), Value(0.62), 1) || (u_20277 < 0.0)) || (u_20277 > 0.7))) {
return undefined;
}
double k_20278 = ({ double t32507 = ({ double t32505 = (num(({ const Value t32501[] = {Value(u_20277), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32501, uint32_t(3)); })) * std::exp(((-u_20277) * 6.0))); (t32505 * (1.0 - ({ double t32504 = (0.6 * num(({ const Value t32502[] = {Value(u_20277), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32502, uint32_t(3)); }))); (t32504 * (1.0 - num(({ const Value t32503[] = {Value(u_20277), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32503, uint32_t(3)); })))); }))); }); (t32507 + ((0.55 * num(({ const Value t32506[] = {Value(u_20277), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32506, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20277) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20264, NM(1326), SITE(21012))) || ({ Value t32508 = get(get(q2_20264, NM(1326), SITE(21013)), NM(267), SITE(21014)); !equal(t32508, get(q2_20264, NM(60), SITE(21015))); }))) {
{
double n4_20279 = 144.0; double m3_20280 = 96.0; Value e_20281 = ({ Value t32515 = ({ Value t32510; t32510 = ({ const Value t32511 = get(q2_20264, NM(1326), SITE(21016)); if (t32511.none()) goto L32509; get(t32511, NM(923), SITE(21017)); }); L32509: t32510; }); f1990(Value(n4_20279), Value(m3_20280), t32515, ({ Value t32513; t32513 = ({ const Value t32514 = get(q2_20264, NM(1326), SITE(21018)); if (t32514.none()) goto L32512; get(t32514, NM(127), SITE(21019)); }); L32512: t32513; })); }); Value g_20282 = get(e_20281, NM(127), SITE(21020));
(void)({ const Value t32516 = made(SHAPE(392), {get(e_20281, NM(923), SITE(21021)), g_20282, get(q2_20264, NM(60), SITE(21022))}); set(q2_20264, NM(1326), t32516, SITE(21023)); t32516; });
Value d_20283 = ({ Value t32518; t32518 = ({ const Value t32519 = g_20282; const Value t32520 = get(t32519, NM(887), SITE(21024)); if (t32520.none()) goto L32517; ({ const Value t32521[] = {Value(n4_20279), Value(m3_20280)}; call(t32520, t32519, t32521, uint32_t(2)); }); }); L32517: t32518; });
if (!truthy(({ Value t32523; t32523 = ({ const Value t32524 = d_20283; if (t32524.none()) goto L32522; get(t32524, NM(235), SITE(21025)); }); L32522: t32523; }))) {
return undefined;
}
Value at19_20284 = ({ const Value t32525[] = {get(q2_20264, NM(516), SITE(21026)), Value(3304.0)}; call(G.hash_268, undefined, t32525, uint32_t(2)); }); double X_20285 = (0.5 + (0.16 * num(at19_20284))); double Y_20286 = (0.42 + (0.2 * num(({ const Value t32526[] = {get(q2_20264, NM(516), SITE(21027)), Value(3305.0)}; call(G.hash_268, undefined, t32526, uint32_t(2)); }))));
{ double j_20287 = 0.0;
for (; (j_20287 < m3_20280); (j_20287 = (j_20287 + 1.0))) {
{ double l_20288 = 0.0;
for (; (l_20288 < n4_20279); (l_20288 = (l_20288 + 1.0))) {
{
double o_20289 = (({ double t32532 = ({ double t32530 = double(i32((({ double t32529 = j_20287; (t32529 * num(get(q2_20264, NM(1261), SITE(21028)))); }) / m3_20280)) | i32(0.0)); (t32530 * num(get(q2_20264, NM(879), SITE(21029)))); }); (t32532 + double(i32((({ double t32531 = l_20288; (t32531 * num(get(q2_20264, NM(879), SITE(21030)))); }) / n4_20279)) | i32(0.0))); }) * 4.0); double u2_20290 = ((l_20288 / n4_20279) - X_20285); double v_20291 = (((j_20287 / m3_20280) - Y_20286) * 0.8); double d2_20292 = (((u2_20290 * u2_20290) * 1.5) + (v_20291 * v_20291)); double w_20293 = (((0.72 * std::exp(((-d2_20292) * 60.0))) + (0.3 * std::exp(((-d2_20292) * 16.0)))) - 0.012); double p_20294 = (({ double t32533 = (j_20287 * n4_20279); (t32533 + l_20288); }) * 4.0); Value b_20295 = ({ const Value t32534[] = {Value((w_20293 * ({ double t32536 = ({ double t32535 = (0.62 + ((0.55 * (num(element(get(q2_20264, NM(60), SITE(21031)), (o_20289 + 2.0))) - 128.0)) / 128.0)); (t32535 + ((0.35 * std::fabs((num(element(get(q2_20264, NM(60), SITE(21032)), (o_20289 + 1.0))) - 128.0))) / 128.0)); }); (t32536 + (0.25 * (1.0 - (num(element(get(q2_20264, NM(60), SITE(21033)), (o_20289 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32534, uint32_t(3)); });
(void)({ Value t32538 = get(d_20283, NM(235), SITE(21034)); ({ const double t32537 = (196.0 + (55.0 * num(b_20295))); put(t32538, Value(p_20294), Value(t32537)); t32537; }); });
(void)({ Value t32540 = get(d_20283, NM(235), SITE(21035)); ({ const double t32539 = (186.0 + (60.0 * num(b_20295))); put(t32540, Value((p_20294 + 1.0)), Value(t32539)); t32539; }); });
(void)({ Value t32542 = get(d_20283, NM(235), SITE(21036)); ({ const double t32541 = (236.0 + (18.0 * num(b_20295))); put(t32542, Value((p_20294 + 2.0)), Value(t32541)); t32541; }); });
(void)({ Value t32544 = get(d_20283, NM(235), SITE(21038)); ({ const double t32543 = (num(element(get(q2_20264, NM(60), SITE(21037)), o_20289)) * num(b_20295)); put(t32544, Value((p_20294 + 3.0)), Value(t32543)); t32543; }); });
}
} }
} }
(void)({ const Value t32545 = g_20282; ({ const Value t32546[] = {d_20283, Value(0.0), Value(0.0)}; invoke(t32545, NM(243), SITE(21039), t32546, uint32_t(3)); }); });
}
}
(void)({ const Value t32548 = ({ const Value t32547[] = {Value((((0.8 * k_20278) * num(dark5_20274)) * al_20270))}; call(G.clamp4_264, undefined, t32547, uint32_t(1)); }); set(c2_20271, NM(30), t32548, SITE(21040)); t32548; });
(void)({ const Value t32549 = c2_20271; ({ const Value t32550[] = {get(get(q2_20264, NM(1326), SITE(21041)), NM(923), SITE(21042)), Value(x_20266), Value(y_20267), Value(W9_20268), Value(T6_20269)}; invoke(t32549, NM(47), SITE(21043), t32550, uint32_t(5)); }); });
(void)({ const double t32551 = 1.0; set(c2_20271, NM(30), Value(t32551), SITE(21044)); t32551; });
return undefined;
}
// function 79148
Value w2078(const Call& c) { (void)c;   Box* flag3_20655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20669 = c[0]; 
return Value((truthy(element(q2_20669, flag3_20655->v)) ? 1.0 : 0.0));
}
// zw 80425
double f2222(Value q2_21495) { 
return (({ double t34698 = f2209(q2_21495); (t34698 + f2210(q2_21495)); }) / 2.0);
}
Value w2222(const Call& c) { (void)c;  return Value(f2222(c[0])); }
// toned2 82787
Value f2297(Value q2_22650) { 
return ({ const Value t37820 = q2_22650; ({ const Value t37821[] = {Value(function(w2298, "", 2, {q2_22650}, 2))}; invoke(t37820, NM(16), SITE(24239), t37821, uint32_t(1)); }); });
}
// under_2 83847
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23160 = c.fn->held_()[0]; const double SP__23162 = num(c.fn->held_()[1]); const double N8_23161 = num(c.fn->held_()[2]); const Value Y2_23159 = c.fn->held_()[3];  Value p_23187 = c[0]; 
if (!truthy(p_23187)) {
return Value(9.0);
}
Value i_23188 = ({ const Value t38932[] = {Value(((num(element(p_23187, 0.0)) - num(x02_23160)) / SP__23162)), Value(0.0), Value((N8_23161 - 1.001))}; call(G.clamp4_264, undefined, t38932, uint32_t(3)); }); double j_23189 = double(i32(num(i_23188)) | i32(0.0));
return Value(({ double t38934 = (num(element(p_23187, 1.0)) - 2.0); (t38934 - num(({ const Value t38933[] = {element(Y2_23159, j_23189), element(Y2_23159, Jmin((N8_23161 - 1.0), (j_23189 + 1.0))), Value((num(i_23188) - j_23189))}; call(G.mix3_265, undefined, t38933, uint32_t(3)); }))); }));
}
// function 83944
Value w2378(const Call& c) { (void)c;     Value R7_23270 = c[0]; 
return get(R7_23270, NM(454), SITE(24857));
}
// lay5 84124
Value f2388(Value n3_23344, Value z_23345, Box* CASTS_22241, Box* c2_22179, Box* ROW8_22242, Box* smear_22281, Box* f3_22200, Box* dz_22192, Box* L5_22237, Box* SUN2_22239, Box* SOFT11_22240, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22241->v, SITE(24957)))) {
return undefined;
}
Value next3_23346 = ({ const Value t39282 = ({ Value t39281 = G.Z3_2648; element(t39281, add(n3_23344, Value(1.0))); }); !t39282.none() ? t39282 : Value((-1000000000.0)); }); Value far8_23347 = ({ const Value t39283 = CASTS_22241->v; ({ const Value t39284[] = {Value(function(w2389, "", 1, {}, 2))}; invoke(t39283, NM(73), SITE(24958), t39284, uint32_t(1)); }); });
if (truthy(far8_23347)) {
{
(void)({ const Value t39285 = c2_22179->v; invoke(t39285, NM(35), SITE(24959), nullptr, uint32_t(0)); });
(void)({ const Value t39286 = c2_22179->v; invoke(t39286, NM(119), SITE(24960), nullptr, uint32_t(0)); });
Value T7_23351 = get(ROW8_22242->v, NM(13), SITE(24961));
(void)call(T7_23351, undefined, nullptr, uint32_t(0));
(void)({ const Value t39287 = c2_22179->v; invoke(t39287, NM(121), SITE(24962), nullptr, uint32_t(0)); });
}
}
double N8_23348 = 1.0;
for (Walk t39288(CASTS_22241->v); t39288.next();) { Value q2_23352 = t39288.now();
(void)(N8_23348 = ({ double t39289 = N8_23348; Jmax(t39289, num(lengthOf(get(q2_23352, NM(802), SITE(24963)), SITE(24964)))); }));
}
(void)(N8_23348 = ({ double t39291 = N8_23348; Jmin(t39291, Jmax(3.0, Jround((8.0 - ({ double t39290 = ((1.2 * num(smear_22281->v)) * num(f3_22200->v)); (t39290 / num(add(z_23345, dz_22192->v))); }))))); }));
(void)({ Value t39305 = c2_22179->v; ({ const Value t39304 = ({ const Value t39292[] = {({ const Value t39293[] = {({ const Value t39294[] = {G.BLACK8_2658, G.SKYDARK_2659, get(L5_22237->v, NM(502), SITE(24965))}; call(G.mixc3_2579, undefined, t39294, uint32_t(3)); }), get(L5_22237->v, NM(104), SITE(24966)), Value((0.3 * num(get(L5_22237->v, NM(1447), SITE(24967)))))}; call(G.mixc3_2579, undefined, t39293, uint32_t(3)); }), ({ const Value t39295[] = {Value(({ double t39303 = ({ double t39302 = ({ double t39298 = (0.3 + (0.16 * num(get(L5_22237->v, NM(1447), SITE(24968))))); (t39298 * ({ double t39297 = (0.8 * num(get(L5_22237->v, NM(1447), SITE(24969)))); Jmax(t39297, ({ double t39296 = (num(get(L5_22237->v, NM(501), SITE(24970))) * 1.5); Jmin(t39296, (0.25 + (0.75 * num(get(L5_22237->v, NM(501), SITE(24971)))))); })); })); }); (t39302 * num(({ const Value t39299[] = {Value(0.62), Value(1.0), Value(({ Value t39301 = get(SUN2_22239->v, NM(117), SITE(24972)); (num(t39301) / num(({ const Value t39300 = get(get(L5_22237->v, NM(234), SITE(24973)), NM(85), SITE(24974)); truthy(t39300) ? t39300 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39299, uint32_t(3)); }))); }); (t39303 * num(get(SOFT11_22240->v, NM(36), SITE(24975)))); })), Value(N8_23348)}; call(G.each_1588, undefined, t39295, uint32_t(2)); })}; call(G.css2_2578, undefined, t39292, uint32_t(2)); }); set(t39305, NM(27), t39304, SITE(24976)); t39304; }); });
{ double e_23353 = 0.0;
for (; ({ double t39307 = e_23353; (t39307 < N8_23348); }); (e_23353 = (e_23353 + 1.0))) {
{
(void)({ const Value t39308 = c2_22179->v; invoke(t39308, NM(119), SITE(24977), nullptr, uint32_t(0)); });
for (Walk t39309(CASTS_22241->v); t39309.next();) { Value o_23354 = t39309.now();
{
Value q2_23355 = ({ Value t39313 = get(o_23354, NM(802), SITE(24978)); element(t39313, (({ double t39312 = N8_23348; equal(Value(t39312), lengthOf(get(o_23354, NM(802), SITE(24981)), SITE(24982))); }) ? e_23353 : double(i32(({ double t39311 = ({ double t39310 = (e_23353 + 0.5); (t39310 * num(lengthOf(get(o_23354, NM(802), SITE(24979)), SITE(24980)))); }); (t39311 / N8_23348); })) | i32(0.0)))); }); Value n__23356 = lengthOf(q2_23355, SITE(24983));
{ double i_23357 = 0.0;
for (; less(Value(i_23357), n__23356, 0); (void)(i_23357 = (i_23357 + 3.0))) {
{
double k3_23358 = (num(f3_22200->v) / num(add(element(q2_23355, (i_23357 + 2.0)), dz_22192->v))); Value x_23359 = add(carX_22210->v, Value(((num(element(q2_23355, i_23357)) - num(s2_22202->v)) * k3_23358))); double y_23360 = ((num(yh_22212->v) - ((num(element(q2_23355, (i_23357 + 1.0))) - num(H0_22209->v)) * k3_23358)) + 0.8);
if (truthy(i_23357)) { (void)({ const Value t39315 = c2_22179->v; ({ const Value t39316[] = {x_23359, Value(y_23360)}; invoke(t39315, NM(276), SITE(24984), t39316, uint32_t(2)); }); });
 } else { (void)({ const Value t39317 = c2_22179->v; ({ const Value t39318[] = {x_23359, Value(y_23360)}; invoke(t39317, NM(326), SITE(24985), t39318, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39319 = c2_22179->v; invoke(t39319, NM(277), SITE(24986), nullptr, uint32_t(0)); });
(void)({ const Value t39320 = n3_23344; set(o_23354, NM(1502), t39320, SITE(24987)); t39320; });
}
}
(void)({ const Value t39321 = c2_22179->v; invoke(t39321, NM(204), SITE(24988), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23347)) {
(void)({ const Value t39322 = c2_22179->v; invoke(t39322, NM(40), SITE(24989), nullptr, uint32_t(0)); });
}
double k2_23349 = 0.0;
for (Walk t39323(CASTS_22241->v); t39323.next();) { Value q2_23361 = t39323.now();
if (less(get(q2_23361, NM(101), SITE(24990)), next3_23346, 0)) {
(void)({ const Value t39325 = q2_23361; put(CASTS_22241->v, Value(({ const double t39324 = k2_23349; k2_23349 = (t39324 + 1.0); t39324; })), t39325); t39325; });
}
}
(void)({ const double t39326 = k2_23349; set(CASTS_22241->v, NM(82), Value(t39326), SITE(24991)); t39326; });
return undefined;
}
// function 84654
Value w2442(const Call& c) { (void)c;   const Value lit8_23669 = c.fn->held_()[0]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23659 = num(c.fn->held_()[3]); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23662 = c.fn->held_()[6]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23663 = num(c.fn->held_()[8]); const Value i_23658 = c.fn->held_()[9];  const Value t40637 = listOf(c[0]); Value a2_23708 = element(t40637, 0.0); Value b_23709 = element(t40637, 1.0); Value j_23710 = c[1]; 
(void)({ Value t40639 = c2_22179->v; ({ const Value t40638 = f2437(Value(0.9), j_23710, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40639, NM(27), t40638, SITE(25781)); t40638; }); });
(void)({ const Value t40640 = c2_22179->v; ({ const Value t40641[] = {({ Value t40642 = X_23660->v; add(t40642, Value(((num(a2_23708) * 1.2) * m3_23659))); }), Value(({ Value t40643 = y_23661->v; (num(t40643) - ((num(b_23709) * 1.2) * m3_23659)); })), Value(1.3), Value(1.6)}; invoke(t40640, NM(46), SITE(25782), t40641, uint32_t(4)); }); });
return undefined;
}
// on14 86117
bool f2533(Value X_24381, double pad3_24382, Box* PX_22215, Value z_24375, Value box11_22180, Box* right3_22214, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192) { if (missing(pad3_24382)) pad3_24382 = 60.0; 
Value x_24383 = f2590(X_24381, z_24375, carX_22210, s2_22202, f3_22200, dz_22192);
return (less(x_24383, Value((num(get(box11_22180, NM(7), SITE(26765))) - pad3_24382)), 1) && less(x_24383, add(right3_22214->v, Value(pad3_24382)), 0));
}
// path4 90480
Value f2808(double up6_25883, Box* pen__25879, Value N8_25845, Value i0_25844, Value dx_25847, Value c2_25852, Value x02_25846, Value SP_25848, Value Y_25849, double m3_25877, Value K2_25841) { 
(void)(pen__25879->v = Value(false));
{ double i_25884 = 0.0;
for (; less(Value(i_25884), N8_25845, 0); (i_25884 = (i_25884 + 1.0))) {
{
if (!f2806((num(add(i0_25844, Value(i_25884))) * num(dx_25847)), K2_25841)) {
{
(void)(pen__25879->v = Value(false));
continue;
}
}
(void)({ const Value t45066 = c2_25852; const Value t45067 = element(t45066, (truthy(pen__25879->v) ? TX(257) : TX(258))); ({ const Value t45068[] = {add(x02_25846, Value((i_25884 * num(SP_25848)))), Value((num(element(Y_25849, i_25884)) - (up6_25883 * m3_25877)))}; call(t45067, t45066, t45068, uint32_t(2)); }); });
(void)(pen__25879->v = Value(true));
}
} }
return undefined;
}
// tinhouse 98092
Value w2991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27141 = c[0]; Value P15_27142 = c[1]; Value mat5_27143 = c[2]; Value s2_27144 = c[3]; Value t47754 = c[4]; if (t47754.undef()) t47754 = Value(object()); const Value t47755 = t47754; needObject(t47755); Value t47756 = get(t47755, NM(7), SITE(30181)); if (t47756.undef()) t47756 = Value(0.0); Value x_27145 = t47756; Value t47757 = get(t47755, NM(4), SITE(30182)); if (t47757.undef()) t47757 = Value(7.0); Value w_27146 = t47757; Value t47758 = get(t47755, NM(140), SITE(30183)); if (t47758.undef()) t47758 = Value(2.6); Value h4_27147 = t47758; Value t47759 = get(t47755, NM(568), SITE(30184)); if (t47759.undef()) t47759 = ({ Value t47761 = G.STRONG_3112; element(t47761, double(i32((num(({ const Value t47760[] = {s2_27144, Value(1.0)}; call(G.hash_268, undefined, t47760, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_27148 = t47759; Value roof6_27149 = get(t47755, NM(491), SITE(30185)); Value t47762 = get(t47755, NM(66), SITE(30186)); if (t47762.undef()) t47762 = Value(0.0); Value lit8_27150 = t47762; Value t47763 = get(t47755, NM(1669), SITE(30187)); if (t47763.undef()) t47763 = Value(less(({ const Value t47764[] = {s2_27144, Value(2.0)}; call(G.hash_268, undefined, t47764, uint32_t(2)); }), Value(0.5), 0)); Value veranda_27151 = t47763; 
Value rc_27153 = ({ const Value t47766 = roof6_27149; truthy(t47766) ? t47766 : ({ Value t47765 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47765, double(i32((num(f2992(3.0, s2_27144)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47767 = P15_27142; ({ const Value t47768[] = {x_27145, Value(0.0), w_27146, h4_27147, ({ const Value t47769[] = {wall6_27148}; call(mat5_27143, undefined, t47769, uint32_t(1)); })}; invoke(t47767, NM(488), SITE(30188), t47768, uint32_t(5)); }); });
if (truthy(({ const Value t47770[] = {P15_27142}; call(G.all2_3116, undefined, t47770, uint32_t(1)); }))) {
(void)({ const Value t47771 = P15_27142; ({ const Value t47772[] = {x_27145, Value(0.0), w_27146, Value(0.45), ({ const Value t47773 = K2_27141; ({ const Value t47774[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47773, NM(479), SITE(30189), t47774, uint32_t(2)); }); }), Value(false)}; invoke(t47771, NM(488), SITE(30190), t47772, uint32_t(6)); }); });
}
(void)f2993((num(w_27146) * 0.12), 11.0, K2_27141, P15_27142, x_27145, mat5_27143, s2_27144, lit8_27150);
if (less(w_27146, Value(6.0), 1)) {
(void)f2993((num(w_27146) * 0.72), 12.0, K2_27141, P15_27142, x_27145, mat5_27143, s2_27144, lit8_27150);
}
(void)({ const Value t47775 = P15_27142; ({ const Value t47776[] = {add(x_27145, Value((num(w_27146) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47777[] = {({ Value t47778 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47778, double(i32((num(f2992(5.0, s2_27144)) * 3.0)) | i32(0.0))); })}; call(mat5_27143, undefined, t47777, uint32_t(1)); })}; invoke(t47775, NM(488), SITE(30191), t47776, uint32_t(5)); }); });
(void)({ const Value t47779 = P15_27142; ({ const Value t47780[] = {listed({listed({Value((num(x_27145) - 0.4)), Value((num(h4_27147) - 0.05))}), listed({add(x_27145, Value(0.5)), add(h4_27147, Value(1.15))}), listed({Value((num(add(x_27145, w_27146)) - 0.5)), add(h4_27147, Value(1.15))}), listed({add(add(x_27145, w_27146), Value(0.4)), Value((num(h4_27147) - 0.05))})}), ({ const Value t47781[] = {rc_27153}; call(mat5_27143, undefined, t47781, uint32_t(1)); })}; invoke(t47779, NM(487), SITE(30192), t47780, uint32_t(2)); }); });
if (truthy(({ const Value t47782[] = {P15_27142}; call(G.all2_3116, undefined, t47782, uint32_t(1)); }))) {
{
Value l_27158 = Value(array());
{ double a2_27159 = 1.0;
for (; less(Value(a2_27159), w_27146, 0); (void)(a2_27159 = (a2_27159 + 0.7))) {
(void)({ const Value t47784 = l_27158; ({ const Value t47785[] = {listed({listed({add(x_27145, Value(a2_27159)), h4_27147}), listed({add(x_27145, ({ const Value t47786[] = {Value(0.5), Value((num(w_27146) - 0.5)), Value((a2_27159 / num(w_27146)))}; call(G.mix3_265, undefined, t47786, uint32_t(3)); })), add(h4_27147, Value(1.1))})})}; invoke(t47784, NM(2), SITE(30193), t47785, uint32_t(1)); }); });
} }
(void)({ const Value t47787 = P15_27142; ({ const Value t47788[] = {l_27158, ({ const Value t47789 = K2_27141; ({ const Value t47790[] = {G.BLACK10_3111, Value(0.17)}; invoke(t47789, NM(479), SITE(30194), t47790, uint32_t(2)); }); }), Value(0.6)}; invoke(t47787, NM(210), SITE(30195), t47788, uint32_t(3)); }); });
if (less(f2992(6.0, s2_27144), Value(0.5), 0)) {
(void)({ const Value t47791 = P15_27142; ({ const Value t47792[] = {listed({listed({add(x_27145, Value((num(w_27146) * 0.3))), add(h4_27147, Value(0.5))}), listed({add(x_27145, Value((num(w_27146) * 0.34))), add(h4_27147, Value(0.85))}), listed({add(x_27145, Value((num(w_27146) * 0.46))), add(h4_27147, Value(0.8))}), listed({add(x_27145, Value((num(w_27146) * 0.42))), add(h4_27147, Value(0.45))})}), ({ const Value t47793 = K2_27141; ({ const Value t47794[] = {G.BLACK10_3111, Value(0.14)}; invoke(t47793, NM(479), SITE(30196), t47794, uint32_t(2)); }); }), Value(false)}; invoke(t47791, NM(487), SITE(30197), t47792, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_27151)) {
{
(void)({ const Value t47795 = P15_27142; ({ const Value t47796[] = {listed({listed({Value((num(x_27145) - 0.3)), Value((num(h4_27147) - 0.3))}), listed({add(x_27145, Value(0.1)), add(h4_27147, Value(0.15))}), listed({Value((num(add(x_27145, w_27146)) - 0.1)), add(h4_27147, Value(0.15))}), listed({add(add(x_27145, w_27146), Value(0.3)), Value((num(h4_27147) - 0.3))})}), ({ const Value t47797[] = {rc_27153}; call(mat5_27143, undefined, t47797, uint32_t(1)); })}; invoke(t47795, NM(487), SITE(30198), t47796, uint32_t(2)); }); });
(void)({ const Value t47798 = P15_27142; ({ const Value t47799[] = {({ const Value t47800 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47801[] = {Value(function(w2994, "", 1, {x_27145, w_27146, h4_27147}, 2))}; invoke(t47800, NM(16), SITE(30199), t47801, uint32_t(1)); }); }), ({ const Value t47802[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_27143, undefined, t47802, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_27142, NM(302), SITE(30200))))))}; invoke(t47798, NM(210), SITE(30201), t47799, uint32_t(3)); }); });
}
}
return undefined;
}
// function 98930
Value w3018(const Call& c) { (void)c;   const Value K2_27323 = c.fn->held_()[0]; const Value X_27324 = c.fn->held_()[1]; const Value z_27325 = c.fn->held_()[2]; const Value i_27326 = c.fn->held_()[3];   
(void)({ const Value t48171 = K2_27323; ({ const Value t48172[] = {Value((num(X_27324) - 2.9)), z_27325, ({ Obj* t48173 = object(3); copyInto(t48173, ({ const Value t48174 = K2_27323; ({ const Value t48175[] = {i_27326}; invoke(t48174, NM(578), SITE(30426), t48175, uint32_t(1)); }); })); t48173->put(NM(361), TX(1324)); t48173->put(NM(818), TX(1501)); Value{t48173}; })}; invoke(t48171, NM(579), SITE(30427), t48172, uint32_t(3)); }); });
(void)({ const Value t48176 = K2_27323; ({ const Value t48177[] = {add(X_27324, Value(3.8)), z_27325, ({ Obj* t48178 = object(4); copyInto(t48178, ({ const Value t48179 = K2_27323; ({ const Value t48180[] = {add(i_27326, Value(1.0))}; invoke(t48179, NM(578), SITE(30428), t48180, uint32_t(1)); }); })); t48178->put(NM(84), ((Jmod(num(get(K2_27323, NM(507), SITE(30429))), 20.0) < 9.0) ? TX(1079) : TX(1078))); t48178->put(NM(297), Value(2.0)); t48178->put(NM(597), TX(2174)); Value{t48178}; })}; invoke(t48176, NM(579), SITE(30430), t48177, uint32_t(3)); }); });
return undefined;
}
// hut5 99772
Value w3032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27401 = c[0]; Value x_27402 = c[1]; Value y_27403 = c[2]; Value m3_27404 = c[3]; const Value t48348 = c[4]; needObject(t48348); Value i_27405 = get(t48348, NM(532), SITE(30518)); Value n3_27406 = get(t48348, NM(126), SITE(30519)); Value lit8_27407 = get(t48348, NM(66), SITE(30520)); Value z_27408 = get(t48348, NM(522), SITE(30521)); 
Value P15_27409 = ({ const Value t48349[] = {K2_27401, x_27402, y_27403, m3_27404, ({ const Value t48350 = K2_27401; ({ const Value t48351[] = {({ const Value t48352 = K2_27401; ({ const Value t48353[] = {({ const Value t48354 = K2_27401; ({ const Value t48355[] = {get(get(K2_27401, NM(207), SITE(30522)), NM(104), SITE(30523)), G.BLACK10_3111, Value(0.5)}; invoke(t48354, NM(480), SITE(30524), t48355, uint32_t(3)); }); }), get(get(K2_27401, NM(207), SITE(30525)), NM(506), SITE(30526)), ({ const Value t48356 = K2_27401; ({ const Value t48357[] = {z_27408}; invoke(t48356, NM(519), SITE(30527), t48357, uint32_t(1)); }); })}; invoke(t48352, NM(480), SITE(30528), t48353, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48358 = K2_27401; ({ const Value t48359[] = {z_27408}; invoke(t48358, NM(519), SITE(30529), t48359, uint32_t(1)); }); })))))}; invoke(t48350, NM(479), SITE(30530), t48351, uint32_t(2)); }); })}; call(G.pen4_2849, undefined, t48349, uint32_t(5)); }); Value mat5_27410 = Value(function(w3033, "mat5", 1, {K2_27401, z_27408}, 2)); Value h4_27411 = ({ const Value t48360[] = {get(get(K2_27401, NM(515), SITE(30531)), NM(516), SITE(30532)), Value(765.0), i_27405}; call(G.hash_268, undefined, t48360, uint32_t(3)); });
(void)({ Value t48362 = get(K2_27401, NM(186), SITE(30534)); ({ const Value t48361 = get(P15_27409, NM(190), SITE(30533)); set(t48362, NM(289), t48361, SITE(30535)); t48361; }); });
(void)({ const double t48363 = 0.7; set(get(K2_27401, NM(186), SITE(30536)), NM(290), Value(t48363), SITE(30537)); t48363; });
{ double e_27413 = 0.0;
for (; ({ double t48365 = e_27413; (t48365 < (1.0 + double(i32((num(h4_27411) * 3.0)) | i32(0.0)))); }); (e_27413 = (e_27413 + 1.0))) {
if (less(({ const Value t48366[] = {i_27405, Value(e_27413), n3_27406}; call(G.hash_268, undefined, t48366, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48367[] = {K2_27401, P15_27409, mat5_27410, Value(({ double t48368 = (num(i_27405) * 5.0); (t48368 + e_27413); })), made(SHAPE(523), {Value((e_27413 * 6.4)), lit8_27407})}; call(G.rondavel_7710, undefined, t48367, uint32_t(5)); });
 } else { (void)({ const Value t48369[] = {K2_27401, P15_27409, mat5_27410, Value(({ double t48370 = (num(i_27405) * 5.0); (t48370 + e_27413); })), made(SHAPE(524), {Value(((e_27413 * 6.4) - 2.0)), Value(5.6), lit8_27407, Value(false)})}; call(G.tinhouse_7711, undefined, t48369, uint32_t(5)); });
 }
} }
return undefined;
}
// y 99839
Value f3041(double k_27488, Value V5_27485, double M7_27482) { 
return element(V5_27485, (k_27488 + (2.0 * M7_27482)));
}
// function 100874
Value w3092(const Call& c) { (void)c;   const double X_27878 = num(c.fn->held_()[0]);  Value q2_27882 = c[0]; 
return Value(((equal(get(q2_27882, NM(83), SITE(31131)), TX(486)) && less(Value(X_27878), add(get(q2_27882, NM(103), SITE(31132)), Value(30.0)), 1)) && (X_27878 < (num(get(q2_27882, NM(101), SITE(31133))) - 40.0))));
}
// function 101698
Value w3131(const Call& c) { (void)c;     Value q2_28238 = c[0]; 
return ({ const Value t50114 = get(q2_28238, NM(1115), SITE(31605)); truthy(t50114) ? t50114 : Value(0.0); });
}
// tiled 103986
Value f3200(Value K2_28843, Value P15_28844, double a2_28845, double w_28846, double y_28847, double h4_28848, double over__28849, Value col_28850, bool big4_28851) { Globals& G = *now_; 
(void)({ const Value t51344 = P15_28844; ({ const Value t51345[] = {listed({listed({Value((a2_28845 - over__28849)), Value(y_28847)}), listed({Value((a2_28845 + 0.25)), Value((y_28847 + h4_28848))}), listed({Value(((a2_28845 + w_28846) - 0.25)), Value((y_28847 + h4_28848))}), listed({Value(((a2_28845 + w_28846) + over__28849)), Value(y_28847)})}), col_28850}; invoke(t51344, NM(487), SITE(32328), t51345, uint32_t(2)); }); });
if (!big4_28851) {
return undefined;
}
Value l_28852 = Value(array());
{ double e_28853 = 1.0;
for (; (e_28853 < 15.0); (e_28853 = (e_28853 + 1.0))) {
{
double u_28854 = (e_28853 / 15.0);
(void)({ const Value t51347 = l_28852; ({ const Value t51348[] = {listed({listed({({ const Value t51349[] = {Value((a2_28845 - over__28849)), Value(((a2_28845 + w_28846) + over__28849)), Value(u_28854)}; call(G.mix3_265, undefined, t51349, uint32_t(3)); }), Value(y_28847)}), listed({({ const Value t51350[] = {Value((a2_28845 + 0.25)), Value(((a2_28845 + w_28846) - 0.25)), Value(u_28854)}; call(G.mix3_265, undefined, t51350, uint32_t(3)); }), Value((y_28847 + h4_28848))})})}; invoke(t51347, NM(2), SITE(32329), t51348, uint32_t(1)); }); });
}
} }
(void)({ const Value t51351 = P15_28844; ({ const Value t51352[] = {l_28852, ({ const Value t51353[] = {K2_28843, Value(0.15)}; call(G.shade7_3279, undefined, t51353, uint32_t(2)); }), Value(0.6)}; invoke(t51351, NM(210), SITE(32330), t51352, uint32_t(3)); }); });
(void)({ const Value t51354 = P15_28844; ({ const Value t51355[] = {listed({listed({listed({Value((a2_28845 + 0.25)), Value((y_28847 + h4_28848))}), listed({Value(((a2_28845 + w_28846) - 0.25)), Value((y_28847 + h4_28848))})})}), ({ const Value t51356[] = {K2_28843, Value(0.35)}; call(G.shade7_3279, undefined, t51356, uint32_t(2)); }), Value(1.3)}; invoke(t51354, NM(210), SITE(32331), t51355, uint32_t(3)); }); });
return undefined;
}
// at19 105483
Value f3232(Value X_29133, Value z_29134, Value PX_29126, Value PY_29127, Value H7_29130) { 
return listed({({ const Value t52054[] = {X_29133, z_29134}; call(PX_29126, undefined, t52054, uint32_t(2)); }), ({ const Value t52055[] = {H7_29130, z_29134}; call(PY_29127, undefined, t52055, uint32_t(2)); })});
}
// function 105873
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29479 = c.fn->held_()[0]; const Value y_29480 = c.fn->held_()[1]; const double m3_29470 = num(c.fn->held_()[2]); const Value ink2_29474 = c.fn->held_()[3];  Value K3_29485 = c[0]; 
return ({ const Value t52736[] = {K3_29485, x_29479, y_29480, Value(m3_29470), ink2_29474}; call(G.pen5_3198, undefined, t52736, uint32_t(5)); });
}
// tree3 110914
Value f3305(Value K2_29909, Value P15_29910, Value a2_29911, Value h4_29912, Value s2_29913, Value col_29914, Value kind3_29915) { Globals& G = *now_; if (missing(kind3_29915)) kind3_29915 = TX(2241); 
Value g_29916 = element(({ const Value t53546 = G.TREES_3479; const Value t53547 = kind3_29915; Value t53545 = element(t53546, t53547); if (!truthy(t53545)) { t53545 = ({ const Value t53548 = G.shapes6_3463; const Value t53549 = element(t53548, kind3_29915); call(t53549, t53548, nullptr, uint32_t(0)); }); put(t53546, t53547, t53545); } t53545; }), Jmod(std::fabs(num(s2_29913)), 4.0)); Value l_29917 = ({ const Value t53551 = ({ const bool t53550 = ((num(get(P15_29910, NM(302), SITE(33528))) * num(h4_29912)) < 62.0); !t53550 ? Value(t53550) : get(g_29916, NM(58), SITE(33529)); }); truthy(t53551) ? t53551 : g_29916; }); const Value t53552 = K2_29909; needObject(t53552); Value c2_29918 = get(t53552, NM(186), SITE(33530));
(void)({ const Value t53553 = c2_29918; invoke(t53553, NM(119), SITE(33531), nullptr, uint32_t(0)); });
for (Walk t53554(get(l_29917, NM(51), SITE(33532))); t53554.next();) { Value q2_29919 = t53554.now();
(void)({ const Value t53555 = q2_29919; ({ const Value t53556[] = {Value(function(w3306, "", 2, {c2_29918, P15_29910, a2_29911, h4_29912}, 2))}; invoke(t53555, NM(21), SITE(33533), t53556, uint32_t(1)); }); });
}
(void)({ const Value t53557 = col_29914; set(c2_29918, NM(27), t53557, SITE(33534)); t53557; });
(void)({ const Value t53558 = c2_29918; invoke(t53558, NM(204), SITE(33535), nullptr, uint32_t(0)); });
if (truthy(get(g_29916, NM(52), SITE(33536)))) {
{
(void)({ const Value t53559 = c2_29918; invoke(t53559, NM(119), SITE(33537), nullptr, uint32_t(0)); });
(void)({ const Value t53560 = get(g_29916, NM(52), SITE(33538)); ({ const Value t53561[] = {Value(function(w3307, "", 2, {c2_29918, P15_29910, a2_29911, h4_29912}, 2))}; invoke(t53560, NM(21), SITE(33539), t53561, uint32_t(1)); }); });
(void)({ const Value t53568 = ({ const Value t53562 = K2_29909; ({ const Value t53563[] = {({ const Value t53564 = K2_29909; ({ const Value t53565[] = {({ const Value t53566 = get(K2_29909, NM(207), SITE(33540)); ({ const Value t53567[] = {(equal(kind3_29915, TX(2242)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53566, NM(193), SITE(33541), t53567, uint32_t(1)); }); }), get(get(K2_29909, NM(207), SITE(33542)), NM(104), SITE(33543)), Value(0.14)}; invoke(t53564, NM(480), SITE(33544), t53565, uint32_t(3)); }); })}; invoke(t53562, NM(479), SITE(33545), t53563, uint32_t(1)); }); }); set(c2_29918, NM(27), t53568, SITE(33546)); t53568; });
(void)({ const Value t53569 = c2_29918; invoke(t53569, NM(204), SITE(33547), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29910, NM(302), SITE(33548))) * num(h4_29912)) > 40.0) && !equal(kind3_29915, TX(2243)))) {
{
(void)({ const Value t53570 = c2_29918; invoke(t53570, NM(119), SITE(33549), nullptr, uint32_t(0)); });
for (Walk t53571(get(l_29917, NM(51), SITE(33550))); t53571.next();) { Value q2_29926 = t53571.now();
(void)({ const Value t53572 = q2_29926; ({ const Value t53573[] = {Value(function(w3308, "", 2, {c2_29918, P15_29910, a2_29911, h4_29912}, 2))}; invoke(t53572, NM(21), SITE(33551), t53573, uint32_t(1)); }); });
}
(void)({ const Value t53576 = ({ const Value t53574 = K2_29909; ({ const Value t53575[] = {get(K2_29909, NM(49), SITE(33552)), Value(0.28)}; invoke(t53574, NM(479), SITE(33553), t53575, uint32_t(2)); }); }); set(c2_29918, NM(289), t53576, SITE(33554)); t53576; });
(void)({ const double t53577 = 0.8; set(c2_29918, NM(290), Value(t53577), SITE(33555)); t53577; });
(void)({ const Value t53578 = c2_29918; invoke(t53578, NM(291), SITE(33556), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111588
Value w3315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29959 = c[0]; Value dim15_29960 = c[1]; Value put7_29961 = c[2]; 
(void)({ const Value t53671[] = {G.HEAP_3487, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29961, undefined, t53671, uint32_t(2)); });
(void)({ const Value t53672[] = {G.TUB_3488, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29961, undefined, t53672, uint32_t(2)); });
(void)({ const Value t53673 = c2_29959; invoke(t53673, NM(119), SITE(33607), nullptr, uint32_t(0)); });
{ double x_29962 = (-6.0);
for (; (x_29962 < 3.0); (void)(x_29962 = (x_29962 + 1.8))) {
{
(void)({ const Value t53675 = c2_29959; ({ const Value t53676[] = {Value(x_29962), Value(1.3)}; invoke(t53675, NM(326), SITE(33608), t53676, uint32_t(2)); }); });
(void)({ const Value t53677 = c2_29959; ({ const Value t53678[] = {Value(x_29962), Value(3.0)}; invoke(t53677, NM(276), SITE(33609), t53678, uint32_t(2)); }); });
}
} }
(void)({ const Value t53679 = c2_29959; invoke(t53679, NM(291), SITE(33610), nullptr, uint32_t(0)); });
return undefined;
}
// r4 112095
Value f3342(double e_30179, Value world_30159, Value n3_30150, Box* i_30173) { Globals& G = *now_; 
return ({ const Value t54143[] = {get(world_30159, NM(516), SITE(33861)), Value(((1750.0 + e_30179) + (num(n3_30150) * 7.0))), i_30173->v}; call(G.hash_268, undefined, t54143, uint32_t(3)); });
}
// stream3 112131
Value f3344(Value K2_30197) { Globals& G = *now_; 
const Value t54147 = K2_30197; needObject(t54147); Value c2_30198 = get(t54147, NM(186), SITE(33865)); Value css12_30199 = get(t54147, NM(479), SITE(33866)); Value mixc18_30200 = get(t54147, NM(480), SITE(33867)); Value L5_30201 = get(t54147, NM(207), SITE(33868)); Value PX_30202 = get(t54147, NM(523), SITE(33869)); Value PY_30203 = get(t54147, NM(524), SITE(33870)); Value world_30204 = get(t54147, NM(515), SITE(33871)); Value box11_30205 = get(t54147, NM(488), SITE(33872)); Value right3_30206 = get(t54147, NM(526), SITE(33873)); Value f3_30207 = get(t54147, NM(116), SITE(33874)); Value dz_30208 = get(t54147, NM(517), SITE(33875)); double st6_30209 = 8.0; double z1_30210 = 82.0; double z0_30211 = 57.0; double m3_30212 = (num(f3_30207) / num(add(Value(z1_30210), dz_30208))); double a2_30213 = (std::floor((({ Value t54150 = get(K2_30197, NM(103), SITE(33876)); (num(t54150) - (({ Value t54149 = ({ const Value t54148[] = {get(K2_30197, NM(103), SITE(33877)), Value(z1_30210)}; call(PX_30202, undefined, t54148, uint32_t(2)); }); (num(t54149) - num(get(box11_30205, NM(7), SITE(33878)))); }) / m3_30212)); }) / st6_30209)) - 2.0); double b_30214 = (std::ceil((num(({ Value t54152 = get(K2_30197, NM(103), SITE(33879)); add(t54152, Value(((num(right3_30206) - num(({ const Value t54151[] = {get(K2_30197, NM(103), SITE(33880)), Value(z1_30210)}; call(PX_30202, undefined, t54151, uint32_t(2)); }))) / m3_30212))); })) / st6_30209)) + 2.0); Value sky3_30216 = (truthy(get(L5_30201, NM(544), SITE(33884))) ? ({ const Value t54153[] = {get(L5_30201, NM(506), SITE(33881)), get(L5_30201, NM(13), SITE(33882)), Value(0.3)}; call(mixc18_30200, undefined, t54153, uint32_t(3)); }) : get(L5_30201, NM(506), SITE(33883)));
Box* l_30217 = box(Value(array()));

{ double i_30224 = a2_30213;
for (; (i_30224 <= b_30214); (i_30224 = (i_30224 + 1.0))) {
{
double X_30225 = (i_30224 * st6_30209);
if (f3345(X_30225, K2_30197)) {
(void)({ const Value t54155 = l_30217->v; ({ const Value t54156[] = {Value(X_30225)}; invoke(t54155, NM(2), SITE(33885), t54156, uint32_t(1)); }); });
} else {
(void)f3346(l_30217, c2_30198, PX_30202, z1_30210, PY_30203, K2_30197, z0_30211, css12_30199, mixc18_30200, L5_30201, sky3_30216);
}
}
} }
(void)f3346(l_30217, c2_30198, PX_30202, z1_30210, PY_30203, K2_30197, z0_30211, css12_30199, mixc18_30200, L5_30201, sky3_30216);
if (less(get(L5_30201, NM(65), SITE(33886)), Value(0.9), 1)) {
return undefined;
}
{ double e_30226 = 0.0;
for (; (e_30226 < 3.0); (e_30226 = (e_30226 + 1.0))) {
{
double z_30227 = (77.0 - (e_30226 * 7.0)); double m22_30228 = (num(f3_30207) / num(add(Value(z_30227), dz_30208)));
(void)({ const Value t54158 = c2_30198; invoke(t54158, NM(119), SITE(33887), nullptr, uint32_t(0)); });
{ double i_30229 = std::floor(((a2_30213 * st6_30209) / 11.0));
for (; (i_30229 <= ((b_30214 * st6_30209) / 11.0)); (i_30229 = (i_30229 + 1.0))) {
{
double X_30230 = (num(({ double t54161 = i_30229; add(Value(t54161), ({ const Value t54160[] = {get(world_30204, NM(516), SITE(33888)), Value((1690.0 + e_30226)), Value(i_30229)}; call(G.hash_268, undefined, t54160, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t54162[] = {get(world_30204, NM(516), SITE(33889)), Value((1693.0 + e_30226)), Value(i_30229)}; call(G.hash_268, undefined, t54162, uint32_t(3)); }), Value(0.55), 1) || !f3345(X_30230, K2_30197))) {
continue;
}
Value x_30231 = ({ const Value t54163[] = {Value(X_30230), Value(z_30227)}; call(PX_30202, undefined, t54163, uint32_t(2)); }); Value y_30232 = ({ const Value t54164[] = {({ const Value t54165[] = {K2_30197, Value(X_30230)}; call(G.levOf_3537, undefined, t54165, uint32_t(2)); }), Value(z_30227)}; call(PY_30203, undefined, t54164, uint32_t(2)); }); double w_30233 = ((2.0 + (3.4 * num(({ const Value t54166[] = {get(world_30204, NM(516), SITE(33890)), Value(1696.0), Value(i_30229), Value(e_30226)}; call(G.hash_268, undefined, t54166, uint32_t(4)); })))) * m22_30228);
(void)({ const Value t54167 = c2_30198; ({ const Value t54168[] = {add(x_30231, Value(w_30233)), y_30232}; invoke(t54167, NM(326), SITE(33891), t54168, uint32_t(2)); }); });
(void)({ const Value t54169 = c2_30198; ({ const Value t54170[] = {add(x_30231, Value((1.4 * std::sin(({ double t54171 = (num(get(K2_30197, NM(507), SITE(33892))) * 0.4); (t54171 + i_30229); }))))), y_30232, Value(w_30233), Value(Jmax(0.8, (w_30233 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54169, NM(324), SITE(33893), t54170, uint32_t(7)); }); });
}
} }
(void)({ const Value t54176 = ({ const Value t54172[] = {({ const Value t54173[] = {({ const Value t54174 = L5_30201; ({ const Value t54175[] = {((e_30226 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t54174, NM(193), SITE(33894), t54175, uint32_t(1)); }); }), get(L5_30201, NM(104), SITE(33895)), Value(0.15)}; call(mixc18_30200, undefined, t54173, uint32_t(3)); }), Value(0.42)}; call(css12_30199, undefined, t54172, uint32_t(2)); }); set(c2_30198, NM(27), t54176, SITE(33896)); t54176; });
(void)({ const Value t54177 = c2_30198; invoke(t54177, NM(204), SITE(33897), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 117466
Value f3472(double i_31286, double sd_31275) { Globals& G = *now_; 
return ({ const Value t56788[] = {Value(sd_31275), Value(80.0), Value(i_31286)}; call(G.hash_268, undefined, t56788, uint32_t(3)); });
}
// street4 117584
Value f3476(Value K2_31308, Value Q6_31309) { Globals& G = *now_; 
Value st6_31310 = ({ const Value t56789[] = {K2_31308, Q6_31309}; call(G.lookOf5_3735, undefined, t56789, uint32_t(2)); });
const Value t56790 = K2_31308; needObject(t56790); Value c2_31311 = get(t56790, NM(186), SITE(35464)); Value L5_31312 = get(t56790, NM(207), SITE(35465)); Value time_31313 = get(t56790, NM(507), SITE(35466)); double late3_31314 = ({ double t56793 = (1.0 - (0.7 * (1.0 - num(({ const Value t56791[] = {get(K2_31308, NM(633), SITE(35467)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56791, uint32_t(3)); }))))); (t56793 - (0.5 * num(({ const Value t56792[] = {get(K2_31308, NM(633), SITE(35468)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56792, uint32_t(3)); })))); }); Value busy3_31315 = ({ const Value t56794[] = {Value(late3_31314), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56794, uint32_t(3)); }); Value P15_31316 = Value(function(w3477, "P15", 1, {K2_31308, L5_31312}, 2)); bool rock3_31317 = !!truthy(get(Q6_31309, NM(566), SITE(35469))); Value seen4_31318 = Value(function(w3478, "seen4", 2, {K2_31308, Q6_31309}, 2)); Value cells4_31319 = Value(function(w3479, "cells4", 3, {K2_31308, Q6_31309}, 2)); Value thing2_31320 = Value(function(w3481, "thing2", 7, {seen4_31318, K2_31308, Q6_31309}, 2));
if (((!truthy(get(K2_31308, NM(1728), SITE(35470))) && !truthy(get(K2_31308, NM(1739), SITE(35471)))) && (equal(get(Q6_31309, NM(83), SITE(35472)), TX(572)) || equal(get(Q6_31309, NM(83), SITE(35473)), TX(273))))) {
(void)f3431(K2_31308, Q6_31309, 82.0);
}
if (truthy(({ const Value t56795 = get(st6_31310, NM(1491), SITE(35474)); !truthy(t56795) ? t56795 : Value(!truthy(get(K2_31308, NM(1728), SITE(35475)))); }))) {
{
double z_31345 = 60.0;
(void)f3479(Value(z_31345), Value(15.0), Value(function(w3483, "", 2, {seen4_31318, Value(z_31345), thing2_31320, Value(rock3_31317), Q6_31309, K2_31308, busy3_31315, time_31313}, 2)), K2_31308, Q6_31309);
}
}
if (truthy(get(K2_31308, NM(1739), SITE(35476)))) {
return undefined;
}
(void)f3447(K2_31308, Q6_31309, Value(58.5), f3477(({ const Value t56796 = get(st6_31310, NM(1109), SITE(35477)); truthy(t56796) ? t56796 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31308, L5_31312), MISSING);
if (truthy(get(st6_31310, NM(1740), SITE(35478)))) {
(void)f3447(K2_31308, Q6_31309, Value(53.0), f3477(get(st6_31310, NM(1740), SITE(35479)), K2_31308, L5_31312), MISSING);
}
(void)f3447(K2_31308, Q6_31309, Value(50.5), f3477(get(st6_31310, NM(1741), SITE(35480)), K2_31308, L5_31312), MISSING);
{
double z_31369 = 50.4; const Value t56798 = listOf(({ const Value t56797[] = {K2_31308, Value(z_31369), Value(4.0)}; call(G.span3_3705, undefined, t56797, uint32_t(3)); })); Value x02_31370 = element(t56798, 0.0); Value x12_31371 = element(t56798, 1.0); double a2_31372 = Jmax(num(x02_31370), num(({ const Value t56799 = Q6_31309; ({ const Value t56800[] = {Value(z_31369)}; invoke(t56799, NM(60), SITE(35481), t56800, uint32_t(1)); }); }))); double b_31373 = Jmin(num(x12_31371), num(({ const Value t56801 = Q6_31309; ({ const Value t56802[] = {Value(z_31369)}; invoke(t56801, NM(129), SITE(35482), t56802, uint32_t(1)); }); })));
if ((b_31373 > a2_31372)) {
{
(void)({ const Value t56803 = c2_31311; invoke(t56803, NM(119), SITE(35483), nullptr, uint32_t(0)); });
double J4_31374 = (truthy(get(st6_31310, NM(1742), SITE(35484))) ? 1.6 : 4.0);
{ double X_31375 = (std::ceil((a2_31372 / J4_31374)) * J4_31374);
for (; (X_31375 < b_31373); (void)(X_31375 = (X_31375 + J4_31374))) {
{
(void)({ const Value t56805 = c2_31311; ({ const Value t56806[] = {({ const Value t56807 = K2_31308; ({ const Value t56808[] = {Value(X_31375), Value(50.4)}; invoke(t56807, NM(523), SITE(35485), t56808, uint32_t(2)); }); }), ({ const Value t56809 = K2_31308; ({ const Value t56810[] = {add(({ const Value t56811 = Q6_31309; ({ const Value t56812[] = {Value(X_31375)}; invoke(t56811, NM(611), SITE(35486), t56812, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56809, NM(524), SITE(35487), t56810, uint32_t(2)); }); })}; invoke(t56805, NM(326), SITE(35488), t56806, uint32_t(2)); }); });
(void)({ const Value t56813 = c2_31311; ({ const Value t56814[] = {({ const Value t56815 = K2_31308; ({ const Value t56816[] = {Value(X_31375), Value(38.6)}; invoke(t56815, NM(523), SITE(35489), t56816, uint32_t(2)); }); }), ({ const Value t56817 = K2_31308; ({ const Value t56818[] = {add(({ const Value t56819 = Q6_31309; ({ const Value t56820[] = {Value(X_31375)}; invoke(t56819, NM(611), SITE(35490), t56820, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56817, NM(524), SITE(35491), t56818, uint32_t(2)); }); })}; invoke(t56813, NM(276), SITE(35492), t56814, uint32_t(2)); }); });
}
} }
(void)({ const Value t56826 = ({ const Value t56821 = K2_31308; ({ const Value t56822[] = {({ const Value t56823 = K2_31308; ({ const Value t56824[] = {f3477(get(st6_31310, NM(1741), SITE(35493)), K2_31308, L5_31312), get(L5_31312, NM(49), SITE(35494)), Value(0.4)}; invoke(t56823, NM(480), SITE(35495), t56824, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56825[] = {Value((num(get(K2_31308, NM(618), SITE(35496))) / 1.4))}; call(G.clamp4_264, undefined, t56825, uint32_t(1)); }))))))}; invoke(t56821, NM(479), SITE(35497), t56822, uint32_t(2)); }); }); set(c2_31311, NM(289), t56826, SITE(35498)); t56826; });
(void)({ const double t56827 = 0.8; set(c2_31311, NM(290), Value(t56827), SITE(35499)); t56827; });
(void)({ const Value t56828 = c2_31311; invoke(t56828, NM(291), SITE(35500), nullptr, uint32_t(0)); });
}
}
}
Value row9_31321 = Value(array());
Value at19_31322 = Value(function(w3487, "at19", 2, {row9_31321}, 2)); Value U2_31323 = made(SHAPE(560), {at19_31322, seen4_31318, cells4_31319, thing2_31320, busy3_31315, P15_31316});
if (truthy(get(K2_31308, NM(1728), SITE(35501)))) {
{
if (truthy(get(st6_31310, NM(1744), SITE(35502)))) {
(void)({ const Value t56829 = K2_31308; ({ const Value t56830[] = {TX(2004), made(SHAPE(561), {Value(47.6)})}; invoke(t56829, NM(1728), SITE(35503), t56830, uint32_t(2)); }); });
}
if (truthy(get(st6_31310, NM(1745), SITE(35504)))) {
(void)({ const Value t56831 = K2_31308; ({ const Value t56832[] = {TX(2314), made(SHAPE(561), {Value(46.3)})}; invoke(t56831, NM(1728), SITE(35505), t56832, uint32_t(2)); }); });
}
(void)({ const Value t56833 = K2_31308; ({ const Value t56834[] = {TX(597), st6_31310}; invoke(t56833, NM(1728), SITE(35506), t56834, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31310, NM(1744), SITE(35507)))) {
{
double z_31378 = 47.6; Value a2_31379 = ({ const Value t56835 = Q6_31309; ({ const Value t56836[] = {Value(z_31378)}; invoke(t56835, NM(60), SITE(35508), t56836, uint32_t(1)); }); }); double m3_31380 = ({ Value t56837 = get(K2_31308, NM(116), SITE(35509)); (num(t56837) / num(add(Value(z_31378), get(K2_31308, NM(517), SITE(35510))))); });
(void)({ const Value t56838 = c2_31311; invoke(t56838, NM(119), SITE(35511), nullptr, uint32_t(0)); });
for (Walk t56839(listed({Value((-0.7)), Value(0.7)})); t56839.next();) { Value e_31381 = t56839.now();
{
const Value t56841 = listOf(({ const Value t56840[] = {K2_31308, add(Value(z_31378), e_31381), Value(4.0)}; call(G.span3_3705, undefined, t56840, uint32_t(3)); })); Value x02_31382 = element(t56841, 0.0); Value x12_31383 = element(t56841, 1.0); double p_31384 = Jmax(num(x02_31382), num(a2_31379)); double q2_31385 = Jmin(num(x12_31383), num(({ const Value t56842 = Q6_31309; ({ const Value t56843[] = {Value(z_31378)}; invoke(t56842, NM(129), SITE(35512), t56843, uint32_t(1)); }); })));
if ((q2_31385 > p_31384)) {
{
(void)({ const Value t56844 = c2_31311; ({ const Value t56845[] = {({ const Value t56846 = K2_31308; ({ const Value t56847[] = {Value(p_31384), add(Value(z_31378), e_31381)}; invoke(t56846, NM(523), SITE(35513), t56847, uint32_t(2)); }); }), ({ const Value t56848 = K2_31308; ({ const Value t56849[] = {add(({ const Value t56850 = Q6_31309; ({ const Value t56851[] = {Value(p_31384)}; invoke(t56850, NM(611), SITE(35514), t56851, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31378), e_31381)}; invoke(t56848, NM(524), SITE(35515), t56849, uint32_t(2)); }); })}; invoke(t56844, NM(326), SITE(35516), t56845, uint32_t(2)); }); });
{ double X_31386 = (std::ceil((p_31384 / 20.0)) * 20.0);
for (; (X_31386 < q2_31385); (void)(X_31386 = (X_31386 + 20.0))) {
(void)({ const Value t56853 = c2_31311; ({ const Value t56854[] = {({ const Value t56855 = K2_31308; ({ const Value t56856[] = {Value(X_31386), add(Value(z_31378), e_31381)}; invoke(t56855, NM(523), SITE(35517), t56856, uint32_t(2)); }); }), ({ const Value t56857 = K2_31308; ({ const Value t56858[] = {add(({ const Value t56859 = Q6_31309; ({ const Value t56860[] = {Value(X_31386)}; invoke(t56859, NM(611), SITE(35518), t56860, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31378), e_31381)}; invoke(t56857, NM(524), SITE(35519), t56858, uint32_t(2)); }); })}; invoke(t56853, NM(276), SITE(35520), t56854, uint32_t(2)); }); });
} }
(void)({ const Value t56861 = c2_31311; ({ const Value t56862[] = {({ const Value t56863 = K2_31308; ({ const Value t56864[] = {Value(q2_31385), add(Value(z_31378), e_31381)}; invoke(t56863, NM(523), SITE(35521), t56864, uint32_t(2)); }); }), ({ const Value t56865 = K2_31308; ({ const Value t56866[] = {add(({ const Value t56867 = Q6_31309; ({ const Value t56868[] = {Value(q2_31385)}; invoke(t56867, NM(611), SITE(35522), t56868, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31378), e_31381)}; invoke(t56865, NM(524), SITE(35523), t56866, uint32_t(2)); }); })}; invoke(t56861, NM(276), SITE(35524), t56862, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56871 = ({ const Value t56869 = K2_31308; ({ const Value t56870[] = {f3477(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31308, L5_31312), Value(0.8)}; invoke(t56869, NM(479), SITE(35525), t56870, uint32_t(2)); }); }); set(c2_31311, NM(289), t56871, SITE(35526)); t56871; });
(void)({ const double t56872 = 1.0; set(c2_31311, NM(290), Value(t56872), SITE(35527)); t56872; });
(void)({ const Value t56873 = c2_31311; invoke(t56873, NM(291), SITE(35528), nullptr, uint32_t(0)); });
for (Walk t56874(({ const Value t56876[] = {Q6_31309, Value(z_31378), time_31313}; call(G.tramsAt_3708, undefined, t56876, uint32_t(3)); })); t56874.next();) { const Value t56875 = t56874.now(); needObject(t56875); Value X_31387 = get(t56875, NM(481), SITE(35529)); Value d_31388 = get(t56875, NM(473), SITE(35530)); Value j_31389 = get(t56875, NM(580), SITE(35531));
{
double zz_31390 = (z_31378 + (truthy(j_31389) ? 1.3 : (-1.3)));
(void)f3487(Value(zz_31390), Value(function(w3488, "", 0, {X_31387, d_31388, a2_31379, Q6_31309, Value(z_31378), K2_31308, j_31389, Value(zz_31390), L5_31312, Value(m3_31380)}, 2)), row9_31321);
}
}
}
}
}
(void)f3479(Value(54.0), Value(9.0), Value(function(w3490, "", 2, {st6_31310, seen4_31318, at19_31322, K2_31308, Q6_31309, U2_31323, thing2_31320, busy3_31315, time_31313, c2_31311, row9_31321}, 2)), K2_31308, Q6_31309);
double S44_31324 = (num(get(st6_31310, NM(200), SITE(35532))) * num(busy3_31315));
if (!equal(get(Q6_31309, NM(83), SITE(35533)), TX(1995))) {
(void)f3487(Value(51.0), Value(function(w3500, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
}
(void)f3487(Value(45.2), Value(function(w3501, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
(void)f3487(Value(41.4), Value(function(w3502, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
(void)f3487(Value(39.7), Value(function(w3503, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
if (truthy(get(st6_31310, NM(1746), SITE(35534)))) {
(void)f3487(Value(40.4), Value(function(w3504, "", 0, {K2_31308, Q6_31309, st6_31310}, 2)), row9_31321);
}
for (Walk t56877(({ const Value t56883 = ({ Value t56879; t56879 = ({ const Value t56880 = st6_31310; const Value t56881 = get(t56880, NM(147), SITE(35535)); if (t56881.none()) goto L56878; ({ const Value t56882[] = {K2_31308, Q6_31309, U2_31323}; call(t56881, t56880, t56882, uint32_t(3)); }); }); L56878: t56879; }); truthy(t56883) ? t56883 : Value(array()); })); t56877.next();) { Value q2_31415 = t56877.now();
(void)({ const Value t56884 = row9_31321; ({ const Value t56885[] = {q2_31415}; invoke(t56884, NM(2), SITE(35536), t56885, uint32_t(1)); }); });
}
if (truthy(get(st6_31310, NM(1747), SITE(35537)))) {
for (Walk t56886(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56886.next();) { const Value t56887 = listOf(t56886.now()); Value v_31416 = element(t56887, 0.0); Value G23_31417 = element(t56887, 1.0); Value k_31418 = element(t56887, 2.0);
(void)({ double t56888 = (less(v_31416, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31310, NM(1744), SITE(35538))) ? 1.0 : 0.0))); f3487(Value(t56888), Value(function(w3505, "", 0, {K2_31308, Q6_31309, v_31416, st6_31310, G23_31417, busy3_31315, k_31418}, 2)), row9_31321); });
}
}
if (truthy(get(st6_31310, NM(1748), SITE(35539)))) {
{ Box* e_31419 = box(Value(0.0));
for (bool t56889 = false;; t56889 = true) { if (t56889) { e_31419 = box(e_31419->v); (e_31419->v = Value((num(e_31419->v) + 1.0)));
 } if (!({ Value t56890 = e_31419->v; less(t56890, get(st6_31310, NM(1748), SITE(35540)), 0); })) break;
(void)({ double t56891 = (40.0 + (num(e_31419->v) * 0.7)); f3487(Value(t56891), Value(function(w3506, "", 0, {K2_31308, Q6_31309, Value(reinterpret_cast<uint64_t>(e_31419), 0), busy3_31315}, 2)), row9_31321); });
} }
}
if (truthy(({ const Value t56892 = get(st6_31310, NM(1745), SITE(35541)); !truthy(t56892) ? t56892 : Value(!truthy(get(K2_31308, NM(1728), SITE(35542)))); }))) {
(void)f3487(Value(46.3), Value(function(w3508, "", 0, {K2_31308, Q6_31309}, 2)), row9_31321);
}
(void)({ const Value t56893 = row9_31321; ({ const Value t56894[] = {Value(function(w3509, "", 2, {}, 2))}; invoke(t56893, NM(78), SITE(35543), t56894, uint32_t(1)); }); });
for (Walk t56895(row9_31321); t56895.next();) { Value q2_31423 = t56895.now();
(void)({ const Value t56896 = q2_31423; const Value t56897 = element(t56896, Value(1.0)); call(t56897, t56896, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 118417
Value w3577(const Call& c) { (void)c;     Value v_31887 = c[0]; 
return Value((num(v_31887) * 0.5));
}
// kerb 119753
Value f3679(Value K2_32650, Value q2_32651) { Globals& G = *now_; 
const Value t59933 = K2_32650; needObject(t59933); Value c2_32652 = get(t59933, NM(186), SITE(37349)); Value PX_32653 = get(t59933, NM(523), SITE(37350)); Value PY_32654 = get(t59933, NM(524), SITE(37351)); Value f3_32655 = get(t59933, NM(116), SITE(37352)); Value dz_32656 = get(t59933, NM(517), SITE(37353)); double a2_32658 = ({ Value t59934 = get(q2_32651, NM(60), SITE(37354)); Jmax(num(t59934), (num(get(K2_32650, NM(613), SITE(37355))) - 3.0)); }); double b_32659 = ({ Value t59935 = get(q2_32651, NM(129), SITE(37356)); Jmin(num(t59935), num(add(get(K2_32650, NM(614), SITE(37357)), Value(3.0)))); });
if ((b_32659 <= a2_32658)) {
return undefined;
}
(void)({ double t59938 = (num(G.Z0_3771) - 0.1); f3681(t59938, 0.0, Value(26.9), 0.0, ({ const Value t59936[] = {K2_32650, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59937[] = {K2_32650}; call(G.soft5_3780, undefined, t59937, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59936, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650); });
(void)f3681(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59939[] = {K2_32650, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3781, undefined, t59939, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650);
(void)({ const Value t59940 = c2_32652; invoke(t59940, NM(119), SITE(37358), nullptr, uint32_t(0)); });
{ double X_32669 = std::ceil(a2_32658);
for (; (X_32669 < b_32659); (void)(X_32669 = (X_32669 + 1.0))) {
{
(void)({ const Value t59942 = c2_32652; ({ const Value t59943[] = {({ const Value t59944[] = {Value(X_32669), Value(28.0)}; call(PX_32653, undefined, t59944, uint32_t(2)); }), ({ const Value t59945[] = {f3680(X_32669, K2_32650), Value(28.0)}; call(PY_32654, undefined, t59945, uint32_t(2)); })}; invoke(t59942, NM(326), SITE(37359), t59943, uint32_t(2)); }); });
(void)({ const Value t59946 = c2_32652; ({ const Value t59947[] = {({ const Value t59948[] = {Value((X_32669 + 0.6)), Value(27.0)}; call(PX_32653, undefined, t59948, uint32_t(2)); }), ({ const Value t59949[] = {f3680(X_32669, K2_32650), Value(27.0)}; call(PY_32654, undefined, t59949, uint32_t(2)); })}; invoke(t59946, NM(276), SITE(37360), t59947, uint32_t(2)); }); });
}
} }
(void)({ const Value t59953 = ({ const Value t59950 = K2_32650; ({ const Value t59951[] = {G.BLACK18_3776, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59952[] = {get(K2_32650, NM(618), SITE(37361))}; call(G.clamp4_264, undefined, t59952, uint32_t(1)); }))))))}; invoke(t59950, NM(479), SITE(37362), t59951, uint32_t(2)); }); }); set(c2_32652, NM(289), t59953, SITE(37363)); t59953; });
(void)({ const double t59954 = 1.0; set(c2_32652, NM(290), Value(t59954), SITE(37364)); t59954; });
(void)({ const Value t59955 = c2_32652; invoke(t59955, NM(291), SITE(37365), nullptr, uint32_t(0)); });
(void)({ Value t59958 = G.Z1_3772; f3681(36.3, 0.22, t59958, 0.22, ({ const Value t59956[] = {K2_32650, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59957[] = {K2_32650}; call(G.soft5_3780, undefined, t59957, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59956, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650); });
(void)f3681(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59959[] = {K2_32650, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59960[] = {K2_32650}; call(G.soft5_3780, undefined, t59960, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59959, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650);
double m3_32661 = (num(f3_32655) / num(add(Value(36.4), dz_32656))); double calm2_32662 = (1.0 - (0.8 * num(({ const Value t59961[] = {get(K2_32650, NM(618), SITE(37366))}; call(G.clamp4_264, undefined, t59961, uint32_t(1)); }))));
(void)({ const Value t59962 = c2_32652; invoke(t59962, NM(119), SITE(37367), nullptr, uint32_t(0)); });
for (Walk t59963(listed({Value(0.8), Value(1.25)})); t59963.next();) { Value h4_32670 = t59963.now();
{
(void)({ const Value t59964 = c2_32652; ({ const Value t59965[] = {({ const Value t59966[] = {Value(a2_32658), Value(36.4)}; call(PX_32653, undefined, t59966, uint32_t(2)); }), ({ const Value t59967[] = {add(f3680(a2_32658, K2_32650), h4_32670), Value(36.4)}; call(PY_32654, undefined, t59967, uint32_t(2)); })}; invoke(t59964, NM(326), SITE(37368), t59965, uint32_t(2)); }); });
(void)({ const Value t59968 = c2_32652; ({ const Value t59969[] = {({ const Value t59970[] = {Value(b_32659), Value(36.4)}; call(PX_32653, undefined, t59970, uint32_t(2)); }), ({ const Value t59971[] = {add(f3680(b_32659, K2_32650), h4_32670), Value(36.4)}; call(PY_32654, undefined, t59971, uint32_t(2)); })}; invoke(t59968, NM(276), SITE(37369), t59969, uint32_t(2)); }); });
}
}
{ double X_32671 = (std::ceil((a2_32658 / 2.4)) * 2.4);
for (; (X_32671 < b_32659); (void)(X_32671 = (X_32671 + 2.4))) {
{
(void)({ const Value t59973 = c2_32652; ({ const Value t59974[] = {({ const Value t59975[] = {Value(X_32671), Value(36.4)}; call(PX_32653, undefined, t59975, uint32_t(2)); }), ({ const Value t59976[] = {add(f3680(X_32671, K2_32650), Value(0.2)), Value(36.4)}; call(PY_32654, undefined, t59976, uint32_t(2)); })}; invoke(t59973, NM(326), SITE(37370), t59974, uint32_t(2)); }); });
(void)({ const Value t59977 = c2_32652; ({ const Value t59978[] = {({ const Value t59979[] = {Value(X_32671), Value(36.4)}; call(PX_32653, undefined, t59979, uint32_t(2)); }), ({ const Value t59980[] = {add(f3680(X_32671, K2_32650), Value(1.25)), Value(36.4)}; call(PY_32654, undefined, t59980, uint32_t(2)); })}; invoke(t59977, NM(276), SITE(37371), t59978, uint32_t(2)); }); });
}
} }
(void)({ const Value t59983 = ({ const Value t59981[] = {K2_32650, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59982[] = {K2_32650}; call(G.soft5_3780, undefined, t59982, uint32_t(1)); })))), null, Value((0.8 * calm2_32662))}; call(G.lit5_3781, undefined, t59981, uint32_t(5)); }); set(c2_32652, NM(289), t59983, SITE(37372)); t59983; });
(void)({ const double t59984 = Jmax(1.0, (0.05 * m3_32661)); set(c2_32652, NM(290), Value(t59984), SITE(37373)); t59984; });
(void)({ const Value t59985 = c2_32652; invoke(t59985, NM(291), SITE(37374), nullptr, uint32_t(0)); });
return undefined;
}
// G23 119754
Value f3680(double X_32663, Value K2_32650) { 
return ({ const Value t59986 = get(K2_32650, NM(515), SITE(37375)); ({ const Value t59987[] = {Value(X_32663)}; invoke(t59986, NM(42), SITE(37376), t59987, uint32_t(1)); }); });
}
// baybridge 123349
Value f3835(Value K2_33876, Value X_33877, double D11_33878) { Globals& G = *now_; if (missing(D11_33878)) D11_33878 = 960.0; 
const Value t62479 = K2_33876; needObject(t62479); Value L5_33879 = get(t62479, NM(207), SITE(38946)); Value mixc18_33880 = get(t62479, NM(480), SITE(38947)); Value css12_33881 = get(t62479, NM(479), SITE(38948)); Value tone3_33882 = get(t62479, NM(372), SITE(38949)); double m3_33883 = ({ Value t62480 = get(K2_33876, NM(116), SITE(38950)); (num(t62480) / num(add(Value(D11_33878), get(K2_33876, NM(517), SITE(38951))))); }); Value x_33884 = ({ const Value t62481 = K2_33876; ({ const Value t62482[] = {X_33877, Value(D11_33878)}; invoke(t62481, NM(523), SITE(38952), t62482, uint32_t(2)); }); }); double W9_33885 = 760.0;
if ((less(x_33884, Value((num(get(get(K2_33876, NM(488), SITE(38953)), NM(7), SITE(38954))) - (W9_33885 * m3_33883))), 0) || less(x_33884, add(get(K2_33876, NM(526), SITE(38955)), Value((W9_33885 * m3_33883))), 1))) {
return undefined;
}
Value n3_33886 = ({ const Value t62483[] = {K2_33876}; call(G.eve3_3928, undefined, t62483, uint32_t(1)); }); double dim15_33887 = (0.3 * (1.0 - num(get(L5_33879, NM(502), SITE(38956))))); Value pale2_33888 = ({ const Value t62484[] = {({ const Value t62485[] = {({ const Value t62486[] = {({ const Value t62487[] = {Value(D11_33878), ({ const Value t62488 = L5_33879; ({ const Value t62489[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62488, NM(193), SITE(38957), t62489, uint32_t(1)); }); })}; call(tone3_33882, undefined, t62487, uint32_t(2)); }), get(L5_33879, NM(104), SITE(38958)), Value(dim15_33887)}; call(mixc18_33880, undefined, t62486, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33886)))}; call(mixc18_33880, undefined, t62485, uint32_t(3)); })}; call(css12_33881, undefined, t62484, uint32_t(1)); }); Value steel_33889 = ({ const Value t62490[] = {({ const Value t62491[] = {({ const Value t62492[] = {({ const Value t62493[] = {Value(D11_33878), ({ const Value t62494 = L5_33879; ({ const Value t62495[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62494, NM(193), SITE(38959), t62495, uint32_t(1)); }); })}; call(tone3_33882, undefined, t62493, uint32_t(2)); }), get(L5_33879, NM(104), SITE(38960)), Value(dim15_33887)}; call(mixc18_33880, undefined, t62492, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33886)))}; call(mixc18_33880, undefined, t62491, uint32_t(3)); })}; call(css12_33881, undefined, t62490, uint32_t(1)); }); Value P15_33890 = ({ const Value t62496[] = {K2_33876, x_33884, ({ const Value t62497 = K2_33876; ({ const Value t62498[] = {Value(0.0), Value(D11_33878)}; invoke(t62497, NM(524), SITE(38961), t62498, uint32_t(2)); }); }), Value(m3_33883), TX(308)}; call(G.pen6_3919, undefined, t62496, uint32_t(5)); }); double T6_33891 = 285.0; Value cab3_33892 = Value(array()); Value han_33893 = Value(array()); Value beads_33894 = Value(array());
{ double a2_33899 = (-399.0);
for (; (a2_33899 <= 399.0); (void)(a2_33899 = (a2_33899 + 14.25))) {
{
(void)({ const Value t62500 = cab3_33892; ({ const Value t62501[] = {listed({Value(a2_33899), f3836(a2_33899, T6_33891)})}; invoke(t62500, NM(2), SITE(38962), t62501, uint32_t(1)); }); });
if ((std::fabs(a2_33899) < 392.0)) {
{
(void)({ const Value t62502 = han_33893; ({ const Value t62503[] = {listed({listed({Value(a2_33899), f3836(a2_33899, T6_33891)}), listed({Value(a2_33899), Value(55.0)})})}; invoke(t62502, NM(2), SITE(38963), t62503, uint32_t(1)); }); });
(void)({ const Value t62504 = beads_33894; ({ const Value t62505[] = {listed({Value(a2_33899), f3836(a2_33899, T6_33891)})}; invoke(t62504, NM(2), SITE(38964), t62505, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62506 = P15_33890; ({ const Value t62507[] = {listed({listed({Value((-W9_33885)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33885), Value(4.0)}), listed({Value(W9_33885), Value(0.0)}), listed({Value((W9_33885 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33885) + 40.0)), Value(0.0)}), listed({Value((-W9_33885)), Value(0.0)})}), steel_33889, Value(false)}; invoke(t62506, NM(487), SITE(38965), t62507, uint32_t(3)); }); });
(void)({ const Value t62508 = P15_33890; ({ const Value t62509[] = {listed({listed({listed({Value((-W9_33885)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33885), Value(8.0)})})}), pale2_33888, Value(Jmax(1.0, (3.0 * m3_33883)))}; invoke(t62508, NM(210), SITE(38966), t62509, uint32_t(3)); }); });
{ double a2_33900 = ((-W9_33885) + 90.0);
for (; (a2_33900 < W9_33885); (void)(a2_33900 = (a2_33900 + 60.0))) {
if ((std::fabs(a2_33900) > 405.0)) {
(void)({ const Value t62511 = P15_33890; ({ const Value t62512[] = {Value((a2_33900 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62513[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33900) - 399.0) / (W9_33885 - 399.0)))}; call(G.mix3_265, undefined, t62513, uint32_t(3)); }), steel_33889, Value(false)}; invoke(t62511, NM(488), SITE(38967), t62512, uint32_t(6)); }); });
}
} }
Value tr_33896 = Value(array());
{ double a2_33901 = (-399.0);
for (; (a2_33901 < 399.0); (void)(a2_33901 = (a2_33901 + 14.25))) {
(void)({ const Value t62515 = tr_33896; ({ const Value t62516[] = {listed({listed({Value(a2_33901), Value(44.0)}), listed({Value((a2_33901 + 7.0)), Value(52.0)}), listed({Value((a2_33901 + 14.25)), Value(44.0)})})}; invoke(t62515, NM(2), SITE(38968), t62516, uint32_t(1)); }); });
} }
(void)({ const Value t62517 = P15_33890; ({ const Value t62518[] = {tr_33896, ({ const Value t62519[] = {({ const Value t62520[] = {get(L5_33879, NM(104), SITE(38969)), get(L5_33879, NM(506), SITE(38970)), Value(0.4)}; call(mixc18_33880, undefined, t62520, uint32_t(3)); }), Value(0.5)}; call(css12_33881, undefined, t62519, uint32_t(2)); }), Value(0.5)}; invoke(t62517, NM(210), SITE(38971), t62518, uint32_t(3)); }); });
(void)({ const Value t62521 = P15_33890; ({ const Value t62522[] = {han_33893, pale2_33888, Value(0.45)}; invoke(t62521, NM(210), SITE(38972), t62522, uint32_t(3)); }); });
(void)({ const Value t62523 = P15_33890; ({ const Value t62524[] = {listed({cab3_33892}), pale2_33888, Value(Jmax(1.0, (2.2 * m3_33883)))}; invoke(t62523, NM(210), SITE(38973), t62524, uint32_t(3)); }); });
for (Walk t62525(listed({Value((-1.0)), Value(1.0)})); t62525.next();) { Value d_33902 = t62525.now();
{
(void)({ const Value t62526 = P15_33890; ({ const Value t62527[] = {listed({listed({Value(((num(d_33902) * T6_33891) - 9.0)), Value(0.0)}), listed({Value(((num(d_33902) * T6_33891) - 5.0)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) - 1.6)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) - 3.6)), Value(0.0)})}), pale2_33888, Value(false)}; invoke(t62526, NM(487), SITE(38974), t62527, uint32_t(3)); }); });
(void)({ const Value t62528 = P15_33890; ({ const Value t62529[] = {listed({listed({Value(((num(d_33902) * T6_33891) + 9.0)), Value(0.0)}), listed({Value(((num(d_33902) * T6_33891) + 5.0)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) + 1.6)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) + 3.6)), Value(0.0)})}), pale2_33888, Value(false)}; invoke(t62528, NM(487), SITE(38975), t62529, uint32_t(3)); }); });
for (Walk t62530(listed({Value(62.0), Value(96.0), Value(118.0)})); t62530.next();) { Value h4_33903 = t62530.now();
(void)({ const Value t62531 = P15_33890; ({ const Value t62532[] = {Value(((num(d_33902) * T6_33891) - 6.0)), h4_33903, Value(12.0), Value(4.0), pale2_33888, Value(false)}; invoke(t62531, NM(488), SITE(38976), t62532, uint32_t(6)); }); });
}
(void)({ const Value t62533 = P15_33890; ({ const Value t62534[] = {Value(((num(d_33902) * T6_33891) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33889, Value(false)}; invoke(t62533, NM(488), SITE(38977), t62534, uint32_t(6)); }); });
}
}
if (less(n3_33886, Value(0.03), 1)) {
{
Value d_33904 = ({ const Value t62535[] = {K2_33876}; call(G.dayOf2_3916, undefined, t62535, uint32_t(1)); }); Value q2_33905 = ((less(d_33904, Value(80.0), 1) && less(d_33904, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33906 = ({ Value t62537 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62537, Jmod(std::floor((num(({ const Value t62536[] = {K2_33876}; call(G.hourOf_3917, undefined, t62536, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62538[] = {K2_33876, P15_33890, ({ const Value t62539 = beads_33894; ({ const Value t62540[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t62539, NM(70), SITE(38978), t62540, uint32_t(1)); }); }), ((less(d_33904, Value(334.0), 1) || less(d_33904, Value(6.0), 0)) ? q22_33906 : q2_33905), n3_33886, Value(1.1)}; call(G.lampRow_3258, undefined, t62538, uint32_t(6)); });
const Value t62541 = K2_33876; needObject(t62541); Value c2_33907 = get(t62541, NM(186), SITE(38979));
(void)({ const Value t62543 = ({ const Value t62542[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33886)))}; call(css12_33881, undefined, t62542, uint32_t(2)); }); set(c2_33907, NM(27), t62543, SITE(38980)); t62543; });
{ double e_33910 = 0.0;
for (; (e_33910 < 26.0); (e_33910 = (e_33910 + 1.0))) {
{
double u_33911 = (Jmod((Jmod(({ double t62548 = ({ double t62546 = ({ Value t62545 = get(K2_33876, NM(507), SITE(38981)); (num(t62545) * (truthy(double(i32(e_33910) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62546 + (e_33910 * 61.0)); }); (t62548 + (9.0 * num(({ const Value t62547[] = {Value(4.0), Value(e_33910)}; call(G.hash_268, undefined, t62547, uint32_t(2)); })))); }), (2.0 * W9_33885)) + (2.0 * W9_33885)), (2.0 * W9_33885)) - W9_33885);
(void)({ const Value t62552 = ({ const Value t62549[] = {(truthy(double(i32(e_33910) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62551 = (0.85 * num(n3_33886)); (t62551 * num(({ const Value t62550[] = {Value(((W9_33885 - std::fabs(u_33911)) / 80.0))}; call(G.clamp4_264, undefined, t62550, uint32_t(1)); }))); }))}; call(css12_33881, undefined, t62549, uint32_t(2)); }); set(c2_33907, NM(27), t62552, SITE(38982)); t62552; });
(void)({ const Value t62553 = c2_33907; ({ const Value t62554[] = {({ const Value t62555 = P15_33890; ({ const Value t62556[] = {Value(u_33911)}; invoke(t62555, NM(481), SITE(38983), t62556, uint32_t(1)); }); }), Value((num(({ const Value t62557 = P15_33890; ({ const Value t62558[] = {({ const Value t62559[] = {Value(54.0), Value(10.0), ({ const Value t62560[] = {Value(std::fabs(u_33911)), Value(399.0), Value(W9_33885)}; call(G.ease_267, undefined, t62560, uint32_t(3)); })}; call(G.mix3_265, undefined, t62559, uint32_t(3)); })}; invoke(t62557, NM(485), SITE(38984), t62558, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62553, NM(46), SITE(38985), t62554, uint32_t(4)); }); });
}
} }
for (Walk t62561(listed({Value((-1.0)), Value(1.0)})); t62561.next();) { Value e_33912 = t62561.now();
{
(void)({ const Value t62562[] = {K2_33876, ({ const Value t62563 = P15_33890; ({ const Value t62564[] = {Value((num(e_33912) * T6_33891))}; invoke(t62563, NM(481), SITE(38986), t62564, uint32_t(1)); }); }), ({ const Value t62565 = P15_33890; ({ const Value t62566[] = {Value(90.0)}; invoke(t62565, NM(485), SITE(38987), t62566, uint32_t(1)); }); }), Value((60.0 * m3_33883)), G.WHITE25_3908, Value((0.3 * num(n3_33886)))}; call(G.glow3_3199, undefined, t62562, uint32_t(6)); });
(void)({ const Value t62567[] = {K2_33876, ({ const Value t62568 = P15_33890; ({ const Value t62569[] = {Value((num(e_33912) * T6_33891))}; invoke(t62568, NM(481), SITE(38988), t62569, uint32_t(1)); }); }), ({ const Value t62570 = K2_33876; ({ const Value t62571[] = {Value(0.0), Value(D11_33878)}; invoke(t62570, NM(524), SITE(38989), t62571, uint32_t(2)); }); }), Value((12.0 * m3_33883)), Value(26.0), G.WHITE25_3908, Value((0.3 * num(n3_33886)))}; call(G.mirror8_4003, undefined, t62567, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 123569
Value w3858(const Call& c) { (void)c;   const Value a2_34032 = c.fn->held_()[0]; const Value w_34033 = c.fn->held_()[1]; const double n3_34045 = num(c.fn->held_()[2]); const double g_34042 = num(c.fn->held_()[3]); const double top3_34043 = num(c.fn->held_()[4]);  Value __34054 = c[0]; Value k_34055 = c[1]; 
return listed({listed({({ Value t63006 = add(a2_34032, Value(0.1)); add(t63006, Value(((num(k_34055) * (num(w_34033) - 0.2)) / n3_34045))); }), Value(g_34042)}), listed({({ Value t63007 = add(a2_34032, Value(0.1)); add(t63007, Value(((num(k_34055) * (num(w_34033) - 0.2)) / n3_34045))); }), Value(top3_34043)})});
}
// function 123851
Value w3898(const Call& c) { (void)c;   const Value c2_34189 = c.fn->held_()[0]; const Value PX_34194 = c.fn->held_()[1]; const Value zn_34214 = c.fn->held_()[2]; const double Zn_34186 = num(c.fn->held_()[3]); const double H7_34188 = num(c.fn->held_()[4]); const Value a0_34211 = c.fn->held_()[5]; const Value b0_34212 = c.fn->held_()[6]; const Value PY_34195 = c.fn->held_()[7]; const Value world_34193 = c.fn->held_()[8];  Value X_34256 = c[0]; Value i_34257 = c[1]; 
return ({ const Value t63559 = c2_34189; const Value t63560 = element(t63559, (truthy(i_34257) ? TX(257) : TX(258))); ({ const Value t63561[] = {({ const Value t63562[] = {X_34256, Value(f3888(X_34256, Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63562, uint32_t(2)); }), ({ double t63563 = f3888(X_34256, Zn_34186, H7_34188, a0_34211, b0_34212); f3889(X_34256, Value(t63563), Value((f3887(X_34256, H7_34188, a0_34211, b0_34212) - 0.1)), PY_34195, world_34193); })}; call(t63560, t63559, t63561, uint32_t(2)); }); });
}
// free4 124084
Value f3914(double p_34423, Value q2_34424, Value K2_34404) { Globals& G = *now_; 
return ({ const Value t64021 = ({ const Value t64018 = ({ const Value t64011 = listed({TX(2111), TX(777), TX(2394), TX(2395), TX(2396), TX(2106)}); ({ const Value t64012[] = {({ Value t64014; t64014 = ({ const Value t64016 = ({ const Value t64015[] = {K2_34404, Value(p_34423)}; call(G.lookAt2_3985, undefined, t64015, uint32_t(2)); }); if (t64016.none()) goto L64013; get(t64016, NM(256), SITE(39582)); }); L64013: t64014; })}; invoke(t64011, NM(443), SITE(39583), t64012, uint32_t(1)); }); }); !truthy(t64018) ? t64018 : ({ const Value t64017[] = {K2_34404, q2_34424}; call(G.lookAt2_3985, undefined, t64017, uint32_t(2)); }); }); !truthy(t64021) ? t64021 : Value(!truthy(({ const Value t64019 = get(K2_34404, NM(450), SITE(39584)); ({ const Value t64020[] = {Value(function(w3915, "", 1, {Value(p_34423), q2_34424}, 2))}; invoke(t64019, NM(73), SITE(39585), t64020, uint32_t(1)); }); }))); });
}
// either3 127686
Value f4040(Value k_35442, Value A3_35439, Value B14_35440) { 
return ({ const Value t66782 = element(A3_35439, k_35442); truthy(t66782) ? t66782 : element(B14_35440, k_35442); });
}
// drop 129721
double f4091(Value w_35852, Value land3_35853, Value X_35854, Value z_35855, Value side8_35856) { Globals& G = *now_; 
Value b_35857 = ({ const Value t67348[] = {w_35852, X_35854}; call(G.at12_4212, undefined, t67348, uint32_t(2)); });
if (!truthy(b_35857)) {
return 0.0;
}
double e_35858 = ({ double t67349 = (num(X_35854) - num(get(b_35857, NM(103), SITE(41301)))); Jmin(t67349, (num(get(b_35857, NM(101), SITE(41302))) - num(X_35854))); });
return ({ Value t67359 = ({ const Value t67350 = land3_35853; ({ const Value t67351[] = {X_35854, z_35855, side8_35856}; invoke(t67350, NM(531), SITE(41303), t67351, uint32_t(3)); }); }); Jmax(num(t67359), ((e_35858 < 2.0) ? 0.0 : ({ double t67358 = ({ Value t67356 = get(b_35857, NM(693), SITE(41304)); Jmin(num(t67356), ({ double t67355 = G.HEAD3_4210; (t67355 + (((e_35858 - 2.0) * 0.62) * (1.0 + ({ double t67354 = (0.55 * num(({ const Value t67352[] = {get(w_35852, NM(516), SITE(41305)), Value(2663.0), Value((num(X_35854) / 23.0)), Value(((num(side8_35856) * (num(z_35855) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67352, uint32_t(4)); }))); (t67354 * num(({ const Value t67353[] = {Value(e_35858), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67353, uint32_t(3)); }))); })))); })); }); (t67358 * (1.0 - num(({ const Value t67357[] = {Value(std::fabs((num(z_35855) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67357, uint32_t(3)); })))); }))); });
}
// function 129966
Value w4128(const Call& c) { (void)c;     Value b_36136 = c[0]; 
return Value((!truthy(get(b_36136, NM(137), SITE(41753))) && less(get(b_36136, NM(693), SITE(41754)), Value(7.0), 1)));
}
// patch3 130097
Value f4145(Value sc_36266, Value L5_36267, Value l_36268, Value side8_36269, Value o_36270, double j_36271) { 
Value W9_36272 = get(o_36270, NM(1013), SITE(41803)); Value K2_36273 = ({ const Value t68068 = l_36268; ({ const Value t68069[] = {Value(function(w4146, "", 1, {}, 2))}; invoke(t68068, NM(16), SITE(41804), t68069, uint32_t(1)); }); }); Value wet7_36274 = ({ const Value t68070 = l_36268; ({ const Value t68071[] = {Value(function(w4147, "", 2, {}, 2)), Value(0.0)}; invoke(t68070, NM(132), SITE(41805), t68071, uint32_t(2)); }); });
if (equal(wet7_36274, Value(4.0))) {
{
(void)f4142(L5_36267, l_36268, 1.0, Value(function(w4148, "", 0, {o_36270}, 2)), W9_36272, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36274)) {
{
(void)f4198(sc_36266, L5_36267, l_36268, side8_36269, o_36270);
return undefined;
}
}
(void)f4149(sc_36266, L5_36267, l_36268, K2_36273, side8_36269, o_36270, j_36271);
return undefined;
}
// r4 130666
Value f4272(Value e_37055, Value sd_37034, Box* i_37042, Box* j_37038, Value side8_37041) { Globals& G = *now_; 
return ({ const Value t69374[] = {sd_37034, add(Value(1770.0), e_37055), ({ double t69375 = (num(i_37042->v) * 64.0); add(Value(t69375), j_37038->v); }), side8_37041}; call(G.hash_268, undefined, t69374, uint32_t(4)); });
}
// function 130868
Value w4308(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37321 = c[0]; 
return Value(({ double t69796 = std::fabs((num(X_37316) - num(get(q2_37321, NM(103), SITE(43104))))); less(Value(t69796), add(Value(60.0), r4_37317), 0); }));
}
// bar4 131399
Value f4353(double x_37641, double y_37642, double w_37643, double h4_37644, double d_37645, Value c3_37646, Value e_37630, Value a2_37616, Value dock_37613, Value L5_37611) { 
return f4351(listed({listed({Value(x_37641), Value(y_37642)}), listed({Value((x_37641 + w_37643)), Value(y_37642)}), listed({Value((x_37641 + w_37643)), Value((y_37642 + h4_37644))}), listed({Value(x_37641), Value((y_37642 + h4_37644))})}), d_37645, c3_37646, e_37630, a2_37616, dock_37613, L5_37611);
}
// vapour 131672
Value f4366(Value A3_37751, Value st6_37752, Value light5_37753) { Globals& G = *now_; 
Value l_37754 = Value(array()); Value e_37755 = get(A3_37751, NM(287), SITE(43571)); Value s2_37756 = get(st6_37752, NM(103), SITE(43572)); Value time_37757 = ({ const Value t70464 = get(st6_37752, NM(507), SITE(43573)); truthy(t70464) ? t70464 : Value(0.0); });
for (Walk t70465(({ const Value t70466 = get(get(A3_37751, NM(173), SITE(43574)), NM(450), SITE(43575)); invoke(t70466, NM(1419), SITE(43576), nullptr, uint32_t(0)); })); t70465.next();) { Value q2_37764 = t70465.now();
if ((({ Value t70467 = get(q2_37764, NM(103), SITE(43577)); less(t70467, Value((num(s2_37756) - 130.0)), 1); }) && ({ Value t70468 = get(q2_37764, NM(103), SITE(43578)); less(t70468, add(s2_37756, Value(1500.0)), 0); }))) {
{
for (Walk t70469(get(q2_37764, NM(637), SITE(43579))); t70469.next();) { Value i_37765 = t70469.now();
if (truthy(({ Value t70471; t70471 = ({ const Value t70472 = i_37765; if (t70472.none()) goto L70470; get(t70472, NM(1822), SITE(43580)); }); L70470: t70471; }))) {
for (Walk t70473(get(i_37765, NM(1822), SITE(43581))); t70473.next();) { Value p_37766 = t70473.now();
{
double x_37767 = ({ Value t70475 = ({ Value t70474 = element(p_37766, 0.0); add(t70474, get(q2_37764, NM(7), SITE(43582))); }); (num(t70475) - num(element(e_37755, 0.0))); }); double z_37768 = ({ Value t70477 = ({ Value t70476 = element(p_37766, 2.0); add(t70476, get(q2_37764, NM(522), SITE(43583))); }); (num(t70477) - num(element(e_37755, 2.0))); }); double d_37769 = Jhypot(x_37767, z_37768);
Value far8_37770 = ({ const Value t70478[] = {p_37766}; call(G.FAR7_4327, undefined, t70478, uint32_t(1)); });
if ((less(Value(d_37769), far8_37770, 0) && ({ double t70480 = ({ double t70479 = (x_37767 * num(element(get(A3_37751, NM(1823), SITE(43584)), 0.0))); (t70479 + (z_37768 * num(element(get(A3_37751, NM(1823), SITE(43585)), 2.0)))); }); (t70480 > (-num(element(p_37766, 7.0)))); }))) {
(void)({ const Value t70481 = l_37754; ({ const Value t70482[] = {listed({Value((d_37769 / num(far8_37770))), Value(x_37767), Value(({ Value t70484 = ({ Value t70483 = element(p_37766, 1.0); add(t70483, get(q2_37764, NM(8), SITE(43586))); }); (num(t70484) - num(element(e_37755, 1.0))); })), Value(z_37768), p_37766, get(i_37765, NM(66), SITE(43587)), Value(d_37769)})}; invoke(t70481, NM(2), SITE(43588), t70482, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70485 = 0.0; set(A3_37751, NM(1824), Value(t70485), SITE(43589)); t70485; });
if (!truthy(lengthOf(l_37754, SITE(43590)))) {
return undefined;
}
(void)({ const Value t70486 = l_37754; ({ const Value t70487[] = {Value(function(w4367, "", 2, {}, 2))}; invoke(t70486, NM(78), SITE(43591), t70487, uint32_t(1)); }); });
double n3_37758 = 0.0; double k_37759 = 0.0;
{ for (; (({ double t70489 = k_37759; less(Value(t70489), lengthOf(l_37754, SITE(43592)), 0); }) && ({ double t70490 = n3_37758; (t70490 < G.MOST11_4326); })); (k_37759 = (k_37759 + 1.0))) {
(void)(n3_37758 = ({ double t70491 = n3_37758; (t70491 + (less(element(element(l_37754, k_37759), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70492 = k_37759; set(l_37754, NM(82), Value(t70492), SITE(43593)); t70492; });
Value g_37760 = get(get(A3_37751, NM(537), SITE(43594)), NM(127), SITE(43595)); Value X_37761 = get(A3_37751, NM(1600), SITE(43596)); Value b_37762 = ({ const Value t70494 = A3_37751; Value t70493 = get(t70494, NM(1825), SITE(43597)); if (!truthy(t70493)) { t70493 = ({ const Value t70495[] = {Value(((9.0 * 6.0) * (G.MOST11_4326 + 8.0)))}; construct(global(NM(205), SITE(43599)), t70495, uint32_t(1)); }); set(t70494, NM(1825), t70493, SITE(43598)); } t70493; });
double j_37763 = 0.0;
{ Value i_37773 = lengthOf(l_37754, SITE(43600));
for (; truthy(({ const double t70497 = num(i_37773); i_37773 = Value((t70497 - 1.0)); t70497; })); ) {
{
const Value t70498 = listOf(element(l_37754, i_37773)); Value part3_37774 = element(t70498, 0.0); Value x_37775 = element(t70498, 1.0); Value y_37776 = element(t70498, 2.0); Value z_37777 = element(t70498, 3.0); Value p_37778 = element(t70498, 4.0); Value lit8_37779 = element(t70498, 5.0); Value d_37780 = element(t70498, 6.0); double N8_37781 = (less(d_37780, Value(90.0), 0) ? 8.0 : 5.0); double dx_37782 = ({ Value t70499 = element(p_37778, 3.0); (num(t70499) - num(element(p_37778, 0.0))); }); double dy_37783 = ({ Value t70500 = element(p_37778, 4.0); (num(t70500) - num(element(p_37778, 1.0))); }); double dz_37784 = ({ Value t70501 = element(p_37778, 5.0); (num(t70501) - num(element(p_37778, 2.0))); }); double long4_37785 = Jhypot({dx_37782, dy_37783, dz_37784}); double seed2_37786 = std::fabs(Jround(({ double t70502 = (num(element(p_37778, 0.0)) * 7.0); (t70502 + (num(element(p_37778, 2.0)) * 13.0)); }))); double rate_37787 = ((1.1 + (0.5 * num(({ const Value t70503[] = {Value(seed2_37786), Value(1.0)}; call(G.hash_268, undefined, t70503, uint32_t(2)); })))) / Jmax(2.2, long4_37785)); double near14_37788 = (1.0 - num(({ const Value t70504[] = {part3_37774, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70504, uint32_t(3)); }))); Value was_37789 = (truthy(({ const Value t70507 = lit8_37779; !truthy(t70507) ? t70507 : Value(less(element(lit8_37779, 0.0), Value(0.0), 3)); })) ? ({ const Value t70505 = light5_37753; ({ const Value t70506[] = {Value(function(w4368, "", 2, {lit8_37779}, 2))}; invoke(t70505, NM(16), SITE(43601), t70506, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37792 = 0.0;
for (; (o_37792 < N8_37781); (o_37792 = (o_37792 + 1.0))) {
{
double u_37793 = Jmod(num(({ double t70513 = ({ double t70511 = (num(time_37757) * rate_37787); (t70511 + (({ double t70510 = o_37792; (t70510 + (0.5 * num(({ const Value t70509[] = {Value(seed2_37786), Value(2.0), Value(o_37792)}; call(G.hash_268, undefined, t70509, uint32_t(3)); })))); }) / N8_37781)); }); add(Value(t70513), ({ const Value t70512[] = {Value(seed2_37786), Value(3.0)}; call(G.hash_268, undefined, t70512, uint32_t(2)); })); })), 1.0); Value r4_37794 = ({ const Value t70514[] = {element(p_37778, 6.0), element(p_37778, 7.0), Value(Jpow(u_37793, 0.8))}; call(G.mix3_265, undefined, t70514, uint32_t(3)); }); double a2_37795 = ({ double t70519 = (({ double t70517 = ((num(({ const Value t70515[] = {Value((num(element(p_37778, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70515, uint32_t(3)); })) * Jpow((8.0 / N8_37781), 0.5)) * Jpow((1.0 - u_37793), 1.4)); (t70517 * num(({ const Value t70516[] = {Value(u_37793), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70516, uint32_t(3)); }))); }) * near14_37788); (t70519 * num(({ const Value t70518[] = {d_37780, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70518, uint32_t(3)); }))); });
if ((a2_37795 < 0.006)) {
continue;
}
double w_37796 = ((((0.22 * long4_37785) * u_37793) * std::sin((({ double t70520 = ((u_37793 * 4.0) + (num(time_37757) * 0.5)); (t70520 + (o_37792 * 2.4)); }) + seed2_37786))) * 0.4); Value cx_37797 = ({ Value t70521 = add(x_37775, Value((dx_37782 * Jpow(u_37793, 1.4)))); add(t70521, Value((num(element(X_37761, 0.0)) * w_37796))); }); Value cy_37798 = add(y_37776, Value((dy_37783 * u_37793))); Value cz_37799 = ({ Value t70522 = add(z_37777, Value((dz_37784 * Jpow(u_37793, 1.4)))); add(t70522, Value((num(element(X_37761, 2.0)) * w_37796))); });
for (Walk t70523(G.CORNER_4325); t70523.next();) { const Value t70524 = listOf(t70523.now()); Value U2_37800 = element(t70524, 0.0); Value V5_37801 = element(t70524, 1.0);
{
(void)({ double t70527 = ({ const double t70525 = j_37763; j_37763 = (t70525 + 1.0); t70525; }); ({ const Value t70526 = add(cx_37797, Value(((num(element(X_37761, 0.0)) * num(U2_37800)) * num(r4_37794)))); put(b_37762, Value(t70527), t70526); t70526; }); });
(void)({ double t70530 = ({ const double t70528 = j_37763; j_37763 = (t70528 + 1.0); t70528; }); ({ const Value t70529 = add(cy_37798, Value((num(V5_37801) * num(r4_37794)))); put(b_37762, Value(t70530), t70529); t70529; }); });
(void)({ double t70533 = ({ const double t70531 = j_37763; j_37763 = (t70531 + 1.0); t70531; }); ({ const Value t70532 = add(cz_37799, Value(((num(element(X_37761, 2.0)) * num(U2_37800)) * num(r4_37794)))); put(b_37762, Value(t70533), t70532); t70532; }); });
(void)({ const Value t70535 = U2_37800; put(b_37762, Value(({ const double t70534 = j_37763; j_37763 = (t70534 + 1.0); t70534; })), t70535); t70535; });
(void)({ const Value t70537 = V5_37801; put(b_37762, Value(({ const double t70536 = j_37763; j_37763 = (t70536 + 1.0); t70536; })), t70537); t70537; });
{ double c2_37802 = 0.0;
for (; (c2_37802 < 3.0); (c2_37802 = (c2_37802 + 1.0))) {
(void)({ double t70543 = ({ const double t70541 = j_37763; j_37763 = (t70541 + 1.0); t70541; }); ({ const double t70542 = Jmin(1.2, ({ double t70540 = (num(({ Value t70539 = element(p_37778, 8.0); element(t70539, c2_37802); })) / 255.0); (t70540 * num(element(was_37789, c2_37802))); })); put(b_37762, Value(t70543), Value(t70542)); t70542; }); });
} }
(void)({ const double t70545 = a2_37795; put(b_37762, Value(({ const double t70544 = j_37763; j_37763 = (t70544 + 1.0); t70544; })), Value(t70545)); t70545; });
}
}
}
} }
}
} }
(void)({ const double t70546 = (j_37763 / 54.0); set(A3_37751, NM(1824), Value(t70546), SITE(43602)); t70546; });
if (!truthy(j_37763)) {
return undefined;
}
(void)({ const Value t70547 = g_37760; ({ const Value t70548[] = {get(g_37760, NM(1826), SITE(43603))}; invoke(t70547, NM(1827), SITE(43604), t70548, uint32_t(1)); }); });
(void)({ const Value t70549 = g_37760; ({ const Value t70550[] = {Value(false)}; invoke(t70549, NM(1828), SITE(43605), t70550, uint32_t(1)); }); });
(void)({ const Value t70551 = get(A3_37751, NM(537), SITE(43606)); ({ const Value t70552[] = {TX(2577)}; invoke(t70551, NM(855), SITE(43607), t70552, uint32_t(1)); }); });
(void)({ const Value t70553 = g_37760; ({ const Value t70554[] = {element(get(get(get(get(get(A3_37751, NM(537), SITE(43608)), NM(124), SITE(43609)), NM(211), SITE(43610)), NM(125), SITE(43611)), NM(81), SITE(43612)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70553, NM(1829), SITE(43613), t70554, uint32_t(4)); }); });
(void)({ const Value t70555 = get(A3_37751, NM(537), SITE(43614)); ({ const Value t70556[] = {TX(2578), Value(1.0)}; invoke(t70555, NM(76), SITE(43615), t70556, uint32_t(2)); }); });
(void)({ const Value t70557 = get(A3_37751, NM(537), SITE(43616)); ({ const Value t70558[] = {TX(2577), b_37762, Value(j_37763)}; invoke(t70557, NM(780), SITE(43617), t70558, uint32_t(3)); }); });
(void)({ const Value t70559 = get(A3_37751, NM(537), SITE(43618)); ({ const Value t70560[] = {TX(2578), Value(0.0)}; invoke(t70559, NM(76), SITE(43619), t70560, uint32_t(2)); }); });
(void)({ const Value t70561 = g_37760; ({ const Value t70562[] = {Value(true)}; invoke(t70561, NM(1828), SITE(43620), t70562, uint32_t(1)); }); });
return undefined;
}
// free4 135094
bool f4495(Value s3_38820, Value w_38815) { 
{ double a2_38821 = (-500.0);
for (; (a2_38821 <= 2100.0); (void)(a2_38821 = (a2_38821 + 260.0))) {
{
Value q2_38822 = ({ const Value t72154 = w_38815; ({ const Value t72155[] = {add(s3_38820, Value(a2_38821)), Value(12.0)}; invoke(t72154, NM(81), SITE(44269), t72155, uint32_t(2)); }); });
if (truthy(({ const Value t72156 = get(q2_38822, NM(695), SITE(44270)); truthy(t72156) ? t72156 : get(q2_38822, NM(726), SITE(44271)); }))) {
return false;
}
}
} }
return true;
}
// function 137434
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39540 = c.fn->held_()[0]; const Value L5_39544 = c.fn->held_()[1]; const Value roofs_39546 = c.fn->held_()[2];  Value r4_39554 = c[0]; Value i_39555 = c[1]; 
Value up6_39556 = ({ const Value t73440[] = {get(r4_39554, NM(124), SITE(45078)), ({ Value t73441 = get(r4_39554, NM(368), SITE(45079)); add(t73441, Value((0.16 * num(get(r4_39554, NM(140), SITE(45080)))))); })}; call(G.span5_4511, undefined, t73440, uint32_t(2)); });
if (truthy(({ const Value t73456 = ({ const Value t73452 = ({ const Value t73450 = ({ const Value t73449 = ({ const Value t73448 = ({ const Value t73447 = ({ const Value t73446 = ({ const bool t73443 = (({ Value t73442 = get(r4_39554, NM(13), SITE(45081)); less(t73442, Value((0.3 * num(get(r4_39554, NM(433), SITE(45082))))), 0); }) && less(get(r4_39554, NM(4), SITE(45083)), Value(5.0), 1)); !t73443 ? Value(t73443) : up6_39556; }); !truthy(t73446) ? t73446 : Value(({ double t73445 = ({ Value t73444 = element(up6_39556, 1.0); (num(t73444) - num(element(up6_39556, 0.0))); }); (t73445 > (0.985 * num(get(r4_39554, NM(4), SITE(45084))))); })); }); truthy(t73447) ? t73447 : get(r4_39554, NM(1082), SITE(45085)); }); truthy(t73448) ? t73448 : get(r4_39554, NM(1399), SITE(45086)); }); truthy(t73449) ? t73449 : Value(less(get(r4_39554, NM(4), SITE(45087)), Value(1.8), 0)); }); truthy(t73450) ? t73450 : Value(less(get(r4_39554, NM(140), SITE(45088)), Value(0.7), 0)); }); truthy(t73452) ? t73452 : Value(({ Value t73451 = get(r4_39554, NM(368), SITE(45089)); less(t73451, add(get(r4_39554, NM(127), SITE(45090)), Value(1.3)), 0); })); }); truthy(t73456) ? t73456 : Value(({ Value t73455 = get(r4_39554, NM(204), SITE(45091)); less(t73455, Value(((({ Value t73453 = get(r4_39554, NM(140), SITE(45092)); less(t73453, get(r4_39554, NM(4), SITE(45093)), 1); }) && ({ Value t73454 = get(r4_39554, NM(13), SITE(45094)); less(t73454, Value((0.2 * num(get(r4_39554, NM(433), SITE(45095))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39557 = ({ Value t73457 = get(r4_39554, NM(13), SITE(45096)); less(t73457, Value((num(get(r4_39554, NM(433), SITE(45097))) * 0.985)), 0); }); bool flat12_39558 = (equal(lengthOf(get(r4_39554, NM(124), SITE(45098)), SITE(45099)), Value(4.0)) && less(get(r4_39554, NM(204), SITE(45100)), Value(0.97), 1)); Value told6_39559 = ({ Value t73459; t73459 = ({ const Value t73460 = get(notes_39540, NM(477), SITE(45101)); if (t73460.none()) goto L73458; ({ const Value t73461[] = {Value(function(w4576, "", 1, {r4_39554}, 2))}; invoke(t73460, NM(73), SITE(45102), t73461, uint32_t(1)); }); }); L73458: t73459; });
Value best2_39560 = null; double d_39561 = 0.95;
if (((((lean6_39557 && ({ Value t73462 = get(r4_39554, NM(140), SITE(45103)); less(t73462, Value((0.5 * num(get(r4_39554, NM(4), SITE(45104))))), 1); })) && less(get(r4_39554, NM(204), SITE(45105)), Value(0.7), 1)) && !truthy(({ const Value t73463[] = {r4_39554}; call(G.taper2_4522, undefined, t73463, uint32_t(1)); }))) || ((({ Value t73464 = get(r4_39554, NM(140), SITE(45106)); less(t73464, Value((1.6 * num(get(r4_39554, NM(4), SITE(45107))))), 1); }) && ({ Value t73465 = get(r4_39554, NM(13), SITE(45108)); less(t73465, Value((0.3 * num(get(r4_39554, NM(433), SITE(45109))))), 1); })) && less(get(r4_39554, NM(4), SITE(45110)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39564 = Jmax(0.0, (num(i_39555) - 60.0));
for (; ({ double t73468 = e_39564; (t73468 < ({ Value t73467 = lengthOf(L5_39544, SITE(45111)); Jmin(num(t73467), num(add(i_39555, Value(7.0)))); })); }); (e_39564 = (e_39564 + 1.0))) {
{
Value q2_39565 = element(L5_39544, e_39564);
if (((equal(Value(e_39564), i_39555) || !f4574(q2_39565)) || less(get(q2_39565, NM(140), SITE(45112)), Value(1.5), 0))) {
continue;
}
Value g_39566 = ({ const Value t73469[] = {Value(({ Value t73470 = get(q2_39565, NM(369), SITE(45113)); (num(t73470) - num(get(r4_39554, NM(368), SITE(45114)))); }))}; call(G.abs10_4509, undefined, t73469, uint32_t(1)); });
if (((((lean6_39557 && ({ Value t73471 = get(r4_39554, NM(13), SITE(45115)); less(t73471, Value((0.3 * num(get(r4_39554, NM(433), SITE(45116))))), 0); })) && less(lengthOf(get(r4_39554, NM(124), SITE(45117)), SITE(45118)), Value(6.0), 0)) && less(get(r4_39554, NM(4), SITE(45119)), Value(3.5), 1)) && less(({ const Value t73472[] = {get(q2_39565, NM(186), SITE(45120)), get(r4_39554, NM(186), SITE(45121))}; call(G.far5_4515, undefined, t73472, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73473 = get(r4_39554, NM(1032), SITE(45122)); equal(t73473, ({ 0.0; undefined; })); })) {
(void)({ const Value t73475 = ({ const Value t73474[] = {r4_39554}; call(G.curled_4520, undefined, t73474, uint32_t(1)); }); set(r4_39554, NM(1032), t73475, SITE(45123)); t73475; });
}
if (truthy(({ const Value t73486 = ({ const Value t73482 = ({ const Value t73481 = ({ const Value t73479 = ({ const Value t73478 = ({ const Value t73477 = ({ const Value t73476 = get(r4_39554, NM(1032), SITE(45124)); !truthy(t73476) ? t73476 : Value(lean6_39557); }); !truthy(t73477) ? t73477 : Value(less(get(q2_39565, NM(4), SITE(45125)), Value(4.5), 1)); }); !truthy(t73478) ? t73478 : Value(less(get(q2_39565, NM(368), SITE(45126)), Value(1.35), 0)); }); !truthy(t73479) ? t73479 : Value(less(get(q2_39565, NM(204), SITE(45127)), Value(0.9), 1)); }); !truthy(t73481) ? t73481 : Value(less(({ const Value t73480[] = {get(q2_39565, NM(186), SITE(45128)), get(r4_39554, NM(186), SITE(45129))}; call(G.far5_4515, undefined, t73480, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73482) ? t73482 : Value(less(g_39566, Value(d_39561), 2)); }); !truthy(t73486) ? t73486 : Value(({ Value t73485 = ({ const Value t73483[] = {get(q2_39565, NM(321), SITE(45130)), get(q2_39565, NM(322), SITE(45131)), get(r4_39554, NM(321), SITE(45132)), get(r4_39554, NM(322), SITE(45133))}; call(G.cross4_4518, undefined, t73483, uint32_t(4)); }); less(t73485, Value((0.85 * ({ Value t73484 = get(q2_39565, NM(4), SITE(45134)); Jmax(num(t73484), num(get(r4_39554, NM(4), SITE(45135)))); }))), 1); })); }))) {
{
(void)({ const double t73487 = 1.0; set(r4_39554, NM(1874), Value(t73487), SITE(45136)); t73487; });
(void)(best2_39560 = null);
break;
}
}
if (((less(g_39566, Value(d_39561), 1) || ({ Value t73490 = ({ const Value t73488[] = {get(q2_39565, NM(321), SITE(45137)), get(q2_39565, NM(322), SITE(45138)), get(r4_39554, NM(321), SITE(45139)), get(r4_39554, NM(322), SITE(45140))}; call(G.cross4_4518, undefined, t73488, uint32_t(4)); }); less(t73490, Value((0.72 * ({ Value t73489 = get(q2_39565, NM(4), SITE(45141)); Jmax(num(t73489), num(get(r4_39554, NM(4), SITE(45142)))); }))), 0); })) || ({ Value t73491 = get(q2_39565, NM(369), SITE(45143)); less(t73491, Value((num(get(r4_39554, NM(369), SITE(45144))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39558 && ((less(({ const Value t73492[] = {get(q2_39565, NM(186), SITE(45145)), get(r4_39554, NM(186), SITE(45146))}; call(G.far5_4515, undefined, t73492, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39554, NM(140), SITE(45147)), Value(1.1), 0)) || ({ Value t73493 = get(r4_39554, NM(140), SITE(45148)); less(t73493, Value((num(get(q2_39565, NM(4), SITE(45149))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39557 && !flat12_39558)) {
continue;
}
if (truthy(({ const Value t73497 = ({ const Value t73495 = told6_39559; !truthy(t73495) ? t73495 : Value((flat12_39558 || less(({ const Value t73494[] = {get(q2_39565, NM(186), SITE(45150)), get(r4_39554, NM(186), SITE(45151))}; call(G.far5_4515, undefined, t73494, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73497) ? t73497 : Value(less(({ const Value t73496[] = {L5_39544, r4_39554}; call(G.lit32_4519, undefined, t73496, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73498 = 1.0; set(r4_39554, NM(1868), Value(t73498), SITE(45152)); t73498; });
(void)(best2_39560 = null);
break;
}
}
(void)(d_39561 = (num(g_39566) - (less(Value(e_39564), i_39555, 0) ? 0.05 : 0.0)));
(void)(best2_39560 = q2_39565);
}
} }
if (truthy(({ const Value t73501 = best2_39560; !truthy(t73501) ? t73501 : Value(!truthy(({ const Value t73499 = roofs_39546; ({ const Value t73500[] = {best2_39560}; invoke(t73499, NM(84), SITE(45153), t73500, uint32_t(1)); }); }))); }))) {
{
Value n3_39567 = lengthOf(({ const Value t73502 = L5_39544; ({ const Value t73503[] = {Value(function(w4577, "", 1, {r4_39554}, 2))}; invoke(t73502, NM(70), SITE(45154), t73503, uint32_t(1)); }); }), SITE(45155));
if ((flat12_39558 && less(n3_39567, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73504 = roofs_39546; ({ const Value t73505[] = {best2_39560, r4_39554}; invoke(t73504, NM(76), SITE(45156), t73505, uint32_t(2)); }); });
(void)({ const Value t73506 = best2_39560; set(r4_39554, NM(1867), t73506, SITE(45157)); t73506; });
}
}
return undefined;
}
// function 138150
Value w4681(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40056 = c.fn->held_()[0]; const double b_40069 = num(c.fn->held_()[1]); const double h4_40070 = num(c.fn->held_()[2]);  Value q2_40071 = c[0]; 
return Value(((((less(({ const Value t74381[] = {Value((num(get(q2_40071, NM(7), SITE(46010))) - num(x_40056)))}; call(G.abs10_4509, undefined, t74381, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_40069), get(q2_40071, NM(129), SITE(46011)), 1)) && less(Value(b_40069), ({ Value t74382 = get(q2_40071, NM(129), SITE(46012)); add(t74382, get(q2_40071, NM(4), SITE(46013))); }), 0)) && less(Value(h4_40070), get(q2_40071, NM(8), SITE(46014)), 1)) && less(Value(h4_40070), ({ Value t74383 = get(q2_40071, NM(8), SITE(46015)); add(t74383, get(q2_40071, NM(140), SITE(46016))); }), 0)));
}
// function 138333
Value w4713(const Call& c) { (void)c;   const Value g_40224 = c.fn->held_()[0]; const Value card5_40215 = c.fn->held_()[1]; const double k_40221 = num(c.fn->held_()[2]);  const Value t74741 = listOf(c[0]); Value x_40240 = element(t74741, 0.0); Value y_40241 = element(t74741, 1.0); Value i_40242 = c[1]; 
return ({ const Value t74742 = g_40224; const Value t74743 = element(t74742, (truthy(i_40242) ? TX(257) : TX(258))); ({ const Value t74744[] = {Value(((num(x_40240) - num(get(card5_40215, NM(321), SITE(46320)))) * k_40221)), Value(((num(get(card5_40215, NM(369), SITE(46321))) - num(y_40241)) * k_40221))}; call(t74743, t74742, t74744, uint32_t(2)); }); });
}
// up6 138642
Value f4752(Value s2_40500, Value lots_40471, Value drawn2_40463, Value ground9_40462, Value off3_40461, Value sg_40465, Value M7_40466, Value cols3_40467, Value sc_40457, Value out10_40459) { 
Value u_40501 = s2_40500;
while (truthy(get(u_40501, NM(176), SITE(46533)))) {
(void)(u_40501 = get(u_40501, NM(176), SITE(46534)));
}
return f4750(Value((num(({ Value t74989 = get(u_40501, NM(321), SITE(46535)); add(t74989, get(u_40501, NM(322), SITE(46536))); })) / 2.0)), lots_40471, drawn2_40463, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459);
}
// function 139997
Value w4845(const Call& c) { (void)c;   const double h4_41038 = num(c.fn->held_()[0]); const Value q2_41037 = c.fn->held_()[1]; const Value out10_40966 = c.fn->held_()[2]; const Value cache2_40971 = c.fn->held_()[3]; const Value sc_40964 = c.fn->held_()[4]; const Value S03_40968 = c.fn->held_()[5];  const Value t76324 = listOf(c[0]); Value X_41039 = element(t76324, 0.0); Value o_41040 = element(t76324, 1.0); Value i_41041 = c[1]; 
return f4853(X_41039, o_41040, add(Value(h4_41038), ({ const Value t76328 = ({ Value t76326; t76326 = ({ const Value t76327 = get(q2_41037, NM(8), SITE(47422)); if (t76327.none()) goto L76325; element(t76327, i_41041); }); L76325: t76326; }); truthy(t76328) ? t76328 : Value(0.0); })), out10_40966, cache2_40971, sc_40964, S03_40968);
}
// P15 140075
Value f4851(double u_41070, double v_41071, Value F6_40981, double W9_41061, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; 
return ({ double t76367 = (num(F6_40981) - 0.03); double t76368 = ((G.EL2_4613 - 0.7) + (u_41070 * W9_41061)); f4853(Value(t76367), Value(t76368), Value((f4850(u_41070) + v_41071)), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// near14 140799
double f4948(Value p_41821, Value hh_41815, double H7_41799, Value a0_41811, Value b0_41812) { Globals& G = *now_; 
return ({ double t77403 = ((-num(get(p_41821, NM(768), SITE(48154)))) - 1.6); (t77403 - (5.5 * (1.0 - num(({ const Value t77402[] = {Value(f4947(get(p_41821, NM(103), SITE(48155)), H7_41799, a0_41811, b0_41812)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77402, uint32_t(3)); }))))); });
}
Value w4948(const Call& c) { (void)c; const Value hh_41815 = c.fn->held_()[0]; const double H7_41799 = num(c.fn->held_()[1]); const Value a0_41811 = c.fn->held_()[2]; const Value b0_41812 = c.fn->held_()[3]; return Value(f4948(c[0], hh_41815, H7_41799, a0_41811, b0_41812)); }
// first4 144950
Value f5174(double s2_43024, Value Y_43010, Value len3_42562, Value back0_42816, Value base11_42807, Value O2_42803, Box* topH_42599, Value E2_42547, Box* hem_42813, Value roof6_42808, Value bay4_42809) { 
Value l_43025 = ({ const Value t79676 = Y_43010; ({ const Value t79677[] = {Value(function(w5175, "", 0, {}, 2))}; invoke(t79676, NM(16), SITE(49449), t79677, uint32_t(1)); }); }); double m4_43026 = std::ceil(((num(len3_42562) - num(back0_42816)) * 2.0));
Value left_43027 = lengthOf(l_43025, SITE(49450));
{ double i_43028 = 0.0;
for (; truthy(({ const bool t79679 = (i_43028 < m4_43026); !t79679 ? Value(t79679) : left_43027; })); (i_43028 = (i_43028 + 1.0))) {
{
Value z_43029 = add(back0_42816, Value((((s2_43024 > 0.0) ? i_43028 : ((m4_43026 - 1.0) - i_43028)) / 2.0))); const Value t79680 = listOf(f5129(z_43029, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)); Value t_43030 = element(t79680, 0.0); Value b_43031 = element(t79680, 1.0);
{ double j_43032 = Jmax(0.0, std::ceil(((num(b_43031) - 1.0) - num(base11_42807))));
for (; (({ double t79682 = j_43032; less(Value(t79682), lengthOf(l_43025, SITE(49451)), 0); }) && less(element(Y_43010, j_43032), t_43030, 2)); (j_43032 = (j_43032 + 1.0))) {
if (equal(element(l_43025, j_43032), null)) {
{
(void)({ double t79686 = j_43032; ({ const Value t79685 = ({ const Value t79683 = O2_42803; ({ const Value t79684[] = {element(Y_43010, j_43032), z_43029, Value(s2_43024)}; invoke(t79683, NM(1197), SITE(49452), t79684, uint32_t(3)); }); }); put(l_43025, Value(t79686), t79685); t79685; }); });
(left_43027 = Value((num(left_43027) - 1.0)));
}
}
} }
}
} }
return l_43025;
}
// rowsOf 146185
Value f5282(Value o_43687, double room9_43688) { if (missing(room9_43688)) room9_43688 = Jmin(364.0, (num(global(NM(9), SITE(49659))) - 76.0)); 


for (Walk t80109(listed({Value(14.0), Value(6.0)})); t80109.next();) { Value pad3_43705 = t80109.now();
{
Value c2_43706 = ({ Value t80110 = lengthOf(o_43687, SITE(49660)); f5287(t80110, f5285(o_43687, pad3_43705, room9_43688)); });
if (truthy(c2_43706)) {
return f5283(o_43687, c2_43706, Value(function(w5288, "", 0, {}, 2)));
}
}
}
Value top3_43692 = ({ const Value t80111 = o_43687; ({ const Value t80112[] = {Value(function(w5289, "", 1, {}, 2))}; invoke(t80111, NM(70), SITE(49661), t80112, uint32_t(1)); }); }); Value rest5_43693 = ({ const Value t80113 = o_43687; ({ const Value t80114[] = {Value(function(w5290, "", 1, {}, 2))}; invoke(t80113, NM(70), SITE(49662), t80114, uint32_t(1)); }); });
if (truthy(({ const Value t80115 = lengthOf(top3_43692, SITE(49663)); !truthy(t80115) ? t80115 : lengthOf(rest5_43693, SITE(49664)); }))) {
for (Walk t80116(listed({Value(14.0), Value(6.0)})); t80116.next();) { Value pad3_43709 = t80116.now();
{
Value c2_43710 = ({ Value t80117 = lengthOf(rest5_43693, SITE(49665)); f5287(t80117, f5285(rest5_43693, pad3_43709, room9_43688)); });
if (truthy(({ const Value t80118 = c2_43710; !truthy(t80118) ? t80118 : Value(less(c2_43710, lengthOf(top3_43692, SITE(49666)), 1)); }))) {
return ({ Value t80120 = ({ Arr* t80119 = array(2); spread(t80119, top3_43692); spread(t80119, rest5_43693); Value{t80119}; }); double t80121 = (num(c2_43710) * num(lengthOf(top3_43692, SITE(49667)))); f5283(t80120, Value(t80121), Value(function(w5291, "", 1, {top3_43692, c2_43710}, 2))); });
}
}
}
}
return ({ double t80122 = f5285(o_43687, Value(14.0), room9_43688); f5283(o_43687, Value(t80122), Value(function(w5292, "", 0, {}, 2))); });
}
// function 148645
Value w5328(const Call& c) { (void)c;     Value n4_44063 = c[0]; 
return Value((num(n4_44063) * 0.46));
}
// sheet8 156093
Value f5392(Value i_44627) { Globals& G = *now_; 
Value b_44628 = element(G.BOOK_5143, i_44627);
if (!truthy(b_44628)) {
return TX(2);
}
Value table11_44630 = Value(function(w5394, "table11", 1, {}, 2));
bool mph_44632 = less(get(G.U_21, NM(152), SITE(50970)), Value(1.0), 0); Value sprint_44633 = (truthy(({ const bool t82051 = mph_44632; !t82051 ? Value(t82051) : get(b_44628, NM(1995), SITE(50976)); })) ? listed({TX(2797), get(b_44628, NM(1995), SITE(50971))}) : (truthy(get(b_44628, NM(1996), SITE(50975))) ? listed({(mph_44632 ? TX(2798) : TX(2799)), get(b_44628, NM(1996), SITE(50972))}) : (truthy(get(b_44628, NM(1995), SITE(50974))) ? listed({(mph_44632 ? TX(2797) : TX(2800)), get(b_44628, NM(1995), SITE(50973))}) : null)));
return ({ Value t82112 = ({ Value t82110 = ({ Value t82103 = ({ Value t82086 = ({ Value t82073 = glue({TX(2801), ({ const Value t82052[] = {get(b_44628, NM(91), SITE(50977))}; call(G.esc_5145, undefined, t82052, uint32_t(1)); }), TX(2802), (truthy(get(b_44628, NM(1997), SITE(50979))) ? glue({TX(2803), ({ const Value t82053[] = {get(b_44628, NM(1997), SITE(50978))}; call(G.esc_5145, undefined, t82053, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t82057 = ({ const Value t82055 = ({ const Value t82054 = get(b_44628, NM(1998), SITE(50980)); truthy(t82054) ? t82054 : Value(array()); }); ({ const Value t82056[] = {Value(function(w5396, "", 1, {}, 2))}; invoke(t82055, NM(16), SITE(50981), t82056, uint32_t(1)); }); }); ({ const Value t82058[] = {TX(2)}; invoke(t82057, NM(17), SITE(50982), t82058, uint32_t(1)); }); }), TX(2805)}); add(t82073, ({ const Value t82059[] = {TX(2806), f5393(TX(2807), get(b_44628, NM(123), SITE(50983))), f5393(TX(2808), get(b_44628, NM(1999), SITE(50984))), f5393(TX(2809), (truthy(get(b_44628, NM(177), SITE(50989))) ? ({ Value t82063 = ({ const Value t82060 = element(get(b_44628, NM(177), SITE(50985)), 0.0); invoke(t82060, NM(1697), SITE(50986), nullptr, uint32_t(0)); }); add(t82063, ({ const Value t82061 = get(b_44628, NM(177), SITE(50987)); ({ const Value t82062[] = {Value(1.0)}; invoke(t82061, NM(74), SITE(50988), t82062, uint32_t(1)); }); })); }) : TX(2))), f5393(TX(2810), (equal(Value(kindOf(get(b_44628, NM(1952), SITE(50995)))), TX(495)) ? ({ Value t82067 = ({ const Value t82064 = element(get(b_44628, NM(1952), SITE(50990)), 0.0); invoke(t82064, NM(1697), SITE(50991), nullptr, uint32_t(0)); }); add(t82067, ({ const Value t82065 = get(b_44628, NM(1952), SITE(50992)); ({ const Value t82066[] = {Value(1.0)}; invoke(t82065, NM(74), SITE(50993), t82066, uint32_t(1)); }); })); }) : ({ const Value t82068[] = {get(b_44628, NM(1952), SITE(50994))}; call(G.th_5146, undefined, t82068, uint32_t(1)); }))), f5393(TX(2811), get(b_44628, NM(2000), SITE(50996))), f5393(TX(2812), (truthy(get(b_44628, NM(1143), SITE(51001))) ? ({ Value t82072 = ({ const Value t82069 = element(get(b_44628, NM(1143), SITE(50997)), 0.0); invoke(t82069, NM(1697), SITE(50998), nullptr, uint32_t(0)); }); add(t82072, ({ const Value t82070 = get(b_44628, NM(1143), SITE(50999)); ({ const Value t82071[] = {Value(1.0)}; invoke(t82070, NM(74), SITE(51000), t82071, uint32_t(1)); }); })); }) : TX(2))), f5393(TX(2813), get(b_44628, NM(718), SITE(51002)))}; call(table11_44630, undefined, t82059, uint32_t(8)); })); }); add(t82086, ({ const Value t82074[] = {TX(2814), f5393(TX(2815), get(b_44628, NM(2001), SITE(51003))), f5393(TX(2816), get(b_44628, NM(1379), SITE(51004))), f5393(TX(2817), (truthy(({ const Value t82075 = get(b_44628, NM(1988), SITE(51007)); !truthy(t82075) ? t82075 : get(b_44628, NM(291), SITE(51008)); })) ? glue({get(b_44628, NM(1988), SITE(51005)), TX(2818), get(b_44628, NM(291), SITE(51006)), TX(2819)}) : TX(2))), f5393(TX(2820), (truthy(get(b_44628, NM(1768), SITE(51010))) ? glue({get(b_44628, NM(1768), SITE(51009)), TX(2821)}) : TX(2))), ({ Value t82079 = (truthy(get(b_44628, NM(2002), SITE(51011))) ? TX(2822) : TX(2823)); f5393(t82079, (truthy(get(b_44628, NM(2003), SITE(51015))) ? ({ Value t82078 = ({ const Value t82076 = G.U_21; ({ const Value t82077[] = {TX(2824), get(b_44628, NM(2003), SITE(51012))}; invoke(t82076, NM(103), SITE(51013), t82077, uint32_t(2)); }); }); add(t82078, f5395(get(b_44628, NM(2004), SITE(51014)))); }) : TX(2))); }), ({ Value t82083 = (truthy(get(b_44628, NM(2002), SITE(51016))) ? TX(2825) : TX(2826)); f5393(t82083, (truthy(get(b_44628, NM(1), SITE(51020))) ? ({ Value t82082 = ({ const Value t82080 = G.U_21; ({ const Value t82081[] = {TX(2827), get(b_44628, NM(1), SITE(51017))}; invoke(t82080, NM(103), SITE(51018), t82081, uint32_t(2)); }); }); add(t82082, f5395(get(b_44628, NM(2005), SITE(51019)))); }) : TX(2))); }), f5393(TX(2828), (truthy(get(b_44628, NM(2006), SITE(51024))) ? glue({({ const Value t82084[] = {get(b_44628, NM(2006), SITE(51021))}; call(G.th_5146, undefined, t82084, uint32_t(1)); }), TX(2829), (truthy(get(b_44628, NM(2007), SITE(51023))) ? glue({TX(2830), ({ const Value t82085[] = {get(b_44628, NM(2007), SITE(51022))}; call(G.th_5146, undefined, t82085, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44630, undefined, t82074, uint32_t(8)); })); }); add(t82103, ({ const Value t82087[] = {TX(2831), f5393(TX(2832), get(b_44628, NM(2008), SITE(51025))), f5393(TX(2833), (truthy(get(b_44628, NM(2009), SITE(51030))) ? ({ Value t82091 = ({ const Value t82088 = element(get(b_44628, NM(2009), SITE(51026)), 0.0); invoke(t82088, NM(1697), SITE(51027), nullptr, uint32_t(0)); }); add(t82091, ({ const Value t82089 = get(b_44628, NM(2009), SITE(51028)); ({ const Value t82090[] = {Value(1.0)}; invoke(t82089, NM(74), SITE(51029), t82090, uint32_t(1)); }); })); }) : TX(2))), ({ Value t82094 = glue({TX(2834), (truthy(get(b_44628, NM(2010), SITE(51032))) ? add(TX(2835), get(b_44628, NM(2010), SITE(51031))) : TX(2))}); f5393(t82094, (truthy(get(b_44628, NM(2011), SITE(51035))) ? ({ const Value t82092 = G.U_21; ({ const Value t82093[] = {TX(2836), get(b_44628, NM(2011), SITE(51033))}; invoke(t82092, NM(103), SITE(51034), t82093, uint32_t(2)); }); }) : TX(2))); }), f5393(TX(2837), (truthy(get(b_44628, NM(2012), SITE(51039))) ? glue({({ const Value t82095 = G.U_21; ({ const Value t82096[] = {get(b_44628, NM(2012), SITE(51036))}; invoke(t82095, NM(296), SITE(51037), t82096, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(51038))}) : TX(2))), (truthy(sprint_44633) ? ({ Value t82099 = element(sprint_44633, 0.0); f5393(t82099, add(({ const Value t82097 = element(sprint_44633, 1.0); ({ const Value t82098[] = {Value(1.0)}; invoke(t82097, NM(437), SITE(51040), t82098, uint32_t(1)); }); }), TX(2838))); }) : TX(2)), (truthy(get(b_44628, NM(2013), SITE(51043))) ? f5393(TX(2839), add(({ const Value t82100 = get(b_44628, NM(2013), SITE(51041)); ({ const Value t82101[] = {Value(1.0)}; invoke(t82100, NM(437), SITE(51042), t82101, uint32_t(1)); }); }), TX(2838))) : TX(2)), (truthy(({ const Value t82102 = get(b_44628, NM(2013), SITE(51045)); !truthy(t82102) ? t82102 : get(b_44628, NM(2014), SITE(51046)); })) ? f5393(TX(2840), get(b_44628, NM(2014), SITE(51044))) : TX(2))}; call(table11_44630, undefined, t82087, uint32_t(8)); })); }); add(t82110, ({ const Value t82104[] = {TX(2841), f5393(TX(2842), (truthy(get(b_44628, NM(282), SITE(51048))) ? ({ const Value t82105[] = {get(b_44628, NM(282), SITE(51047))}; call(G.len2_5147, undefined, t82105, uint32_t(1)); }) : TX(2))), f5393(TX(2843), (truthy(get(b_44628, NM(62), SITE(51050))) ? ({ const Value t82106[] = {get(b_44628, NM(62), SITE(51049))}; call(G.len2_5147, undefined, t82106, uint32_t(1)); }) : TX(2))), f5393(TX(2844), (truthy(get(b_44628, NM(227), SITE(51052))) ? ({ const Value t82107[] = {get(b_44628, NM(227), SITE(51051))}; call(G.len2_5147, undefined, t82107, uint32_t(1)); }) : TX(2))), f5393(TX(2845), (truthy(get(b_44628, NM(456), SITE(51054))) ? ({ const Value t82108[] = {get(b_44628, NM(456), SITE(51053))}; call(G.len2_5147, undefined, t82108, uint32_t(1)); }) : TX(2))), ({ Value t82109 = (truthy(get(b_44628, NM(2015), SITE(51055))) ? TX(2846) : TX(2847)); f5393(t82109, get(b_44628, NM(1845), SITE(51056))); }), f5393(TX(2848), get(b_44628, NM(2015), SITE(51057)))}; call(table11_44630, undefined, t82104, uint32_t(7)); })); }); add(t82112, glue({TX(2849), (equal(i_44627, Value(1.0)) ? TX(2) : glue({TX(2850), (truthy(get(b_44628, NM(2002), SITE(51058))) ? TX(2851) : TX(2)), (truthy(({ const bool t82111 = less(i_44627, Value(0.0), 0); !t82111 ? Value(t82111) : get(b_44628, NM(1997), SITE(51059)); })) ? TX(2852) : TX(2853)), TX(2804)})), TX(2854)})); });
}
// function 165394
Value w5501(const Call& c) { (void)c;     Value a2_45375 = c[0]; Value q2_45376 = c[1]; 
return add(({ Value t83486 = ({ Value t83485 = ({ Value t83484 = add(a2_45375, element(q2_45376, 0.0)); add(t83484, element(q2_45376, 1.0)); }); add(t83485, element(q2_45376, 2.0)); }); add(t83486, element(q2_45376, 3.0)); }), Value(5.0));
}
// function 165680
Value w5526(const Call& c) { (void)c;   const double n3_45513 = num(c.fn->held_()[0]); const double lo_45510 = num(c.fn->held_()[1]); const double span7_45512 = num(c.fn->held_()[2]);  Value v_45525 = c[0]; Value i_45526 = c[1]; 
return listed({Value((2.0 + ((num(i_45526) / n3_45513) * 96.0))), Value((25.0 - (((num(v_45525) - lo_45510) / span7_45512) * 20.0)))});
}
// function 165680
Value w5527(const Call& c) { (void)c;   const Value q2_45507 = c.fn->held_()[0];  Value s2_45527 = c[0]; Value v_45528 = c[1]; Value i_45529 = c[2]; 
return add(s2_45527, Value((truthy(i_45529) ? Jmax(0.0, (num(v_45528) - num(({ Value t83791 = get(q2_45507, NM(1469), SITE(52376)); element(t83791, (num(i_45529) - 1.0)); })))) : 0.0)));
}
// carry 170988
Value f5540(Value o_45614, Value dt_45615) { Globals& G = *now_; 
Value g_45616 = get(o_45614, NM(127), SITE(52490));
(void)({ const Value t83967 = o_45614; const Value t83969 = get(t83967, NM(2100), SITE(52491)); const Value t83970 = add(t83969, Value(({ Value t83971 = get(o_45614, NM(296), SITE(52492)); (num(t83971) - num(get(o_45614, NM(2098), SITE(52493)))); }))); set(t83967, NM(2100), t83970, SITE(52494)); t83970; });
(void)({ const Value t83972 = o_45614; const Value t83974 = get(t83972, NM(2101), SITE(52495)); const Value t83975 = add(t83974, Value(({ Value t83976 = get(o_45614, NM(866), SITE(52496)); (num(t83976) - num(get(o_45614, NM(2099), SITE(52497)))); }))); set(t83972, NM(2101), t83975, SITE(52498)); t83975; });
(void)({ const Value t83977[] = {g_45616, dt_45615}; call(G.on3_5674, undefined, t83977, uint32_t(2)); });
double e_45617 = std::exp(({ double t83978 = (-num(dt_45615)); (t83978 / G.KEEP8_5670); }));
(void)({ const Value t83979 = o_45614; const Value t83981 = get(t83979, NM(2100), SITE(52499)); const double t83982 = (num(t83981) * e_45617); set(t83979, NM(2100), Value(t83982), SITE(52500)); t83982; });
(void)({ const Value t83983 = o_45614; const Value t83985 = get(t83983, NM(2101), SITE(52501)); const double t83986 = (num(t83985) * e_45617); set(t83983, NM(2101), Value(t83986), SITE(52502)); t83986; });
(void)({ const Value t83988 = ({ Value t83987 = get(g_45616, NM(296), SITE(52503)); add(t83987, get(o_45614, NM(2100), SITE(52504))); }); set(o_45614, NM(296), t83988, SITE(52505)); t83988; });
if ((less(get(g_45616, NM(296), SITE(52506)), Value(0.0), 3) && less(get(o_45614, NM(296), SITE(52507)), Value(0.0), 0))) {
(void)({ const double t83989 = 0.0; set(o_45614, NM(296), Value(t83989), SITE(52508)); t83989; });
}
(void)({ const Value t83991 = ({ Value t83990 = get(g_45616, NM(866), SITE(52509)); add(t83990, get(o_45614, NM(2101), SITE(52510))); }); set(o_45614, NM(866), t83991, SITE(52511)); t83991; });
Value s0_45618 = get(o_45614, NM(103), SITE(52512)); Value k_45619 = ({ const Value t83992[] = {dt_45615, Value(G.SOFT8_5669)}; call(G.near12_5672, undefined, t83992, uint32_t(2)); });
(void)({ const Value t83993 = o_45614; const Value t83995 = get(t83993, NM(103), SITE(52513)); const Value t83996 = add(t83995, Value((num(get(o_45614, NM(296), SITE(52514))) * num(dt_45615)))); set(t83993, NM(103), t83996, SITE(52515)); t83996; });
(void)({ const Value t83997 = o_45614; const Value t83999 = get(t83997, NM(8), SITE(52516)); const Value t84000 = add(t83999, Value((num(get(o_45614, NM(866), SITE(52517))) * num(dt_45615)))); set(t83997, NM(8), t84000, SITE(52518)); t84000; });
double ds_45620 = ({ Value t84001 = get(g_45616, NM(103), SITE(52519)); (num(t84001) - num(get(o_45614, NM(103), SITE(52520)))); });
if ((std::fabs(ds_45620) > G.FAR14_5671)) {
{
(void)({ const Value t84002 = get(g_45616, NM(103), SITE(52521)); set(o_45614, NM(103), t84002, SITE(52522)); t84002; });
(void)({ const Value t84003 = get(g_45616, NM(8), SITE(52523)); set(o_45614, NM(8), t84003, SITE(52524)); t84003; });
}
} else {
{
(void)({ const Value t84004 = o_45614; const Value t84006 = get(t84004, NM(103), SITE(52525)); const Value t84007 = add(t84006, Value((ds_45620 * num(k_45619)))); set(t84004, NM(103), t84007, SITE(52526)); t84007; });
if ((less(get(g_45616, NM(296), SITE(52527)), Value(1.0), 1) && less(get(o_45614, NM(103), SITE(52528)), s0_45618, 0))) {
(void)({ const Value t84008 = s0_45618; set(o_45614, NM(103), t84008, SITE(52529)); t84008; });
}
(void)({ const Value t84009 = o_45614; const Value t84011 = get(t84009, NM(8), SITE(52530)); const Value t84012 = add(t84011, Value((({ Value t84013 = get(g_45616, NM(8), SITE(52531)); (num(t84013) - num(get(o_45614, NM(8), SITE(52532)))); }) * num(k_45619)))); set(t84009, NM(8), t84012, SITE(52533)); t84012; });
}
}
(void)({ const Value t84014 = get(o_45614, NM(296), SITE(52534)); set(o_45614, NM(2098), t84014, SITE(52535)); t84014; });
(void)({ const Value t84015 = get(o_45614, NM(866), SITE(52536)); set(o_45614, NM(2099), t84015, SITE(52537)); t84015; });
return undefined;
}
// function 171780
Value w5561(const Call& c) { (void)c;   const Value f3_45777 = c.fn->held_()[0]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45761 = c.fn->held_()[2];  Value x2_45778 = c[0]; 
return ({ const Value t84193 = ({ const bool t84192 = (equal(get(x2_45778, NM(116), SITE(52773)), f3_45777) && equal(get(element(FAULTS2_45662->v, f3_45777), NM(1946), SITE(52774)), TX(178))); !t84192 ? Value(t84192) : get(b_45761, NM(400), SITE(52775)); }); !truthy(t84193) ? t84193 : Value(!truthy(f5608(b_45761))); });
}
// function 172143
Value w5593(const Call& c) { (void)c;   const Value b_45876 = c.fn->held_()[0];  Value x2_45883 = c[0]; 
return Value(!truthy(({ const Value t84552 = get(b_45876, NM(862), SITE(53170)); ({ const Value t84553[] = {get(x2_45883, NM(80), SITE(53171))}; invoke(t84552, NM(443), SITE(53172), t84553, uint32_t(1)); }); })));
}
// target 171724
Value f5607(Value k_45918, Value keep4_45919) { Globals& G = *now_; 
return (truthy(keep4_45919) ? get(element(G.KITS_130, k_45918), NM(1316), SITE(53236)) : get(element(G.KITS_130, k_45918), NM(1145), SITE(53237)));
}
// function 171727
Value w5612(const Call& c) { (void)c;   const Value gone2_45924 = c.fn->held_()[0];  Value k_45929 = c[0]; 
return Value(!truthy(({ const Value t84627 = gone2_45924; ({ const Value t84628[] = {k_45929}; invoke(t84627, NM(443), SITE(53258), t84628, uint32_t(1)); }); })));
}
// function 171737
Value w5621(const Call& c) { (void)c;   Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45944 = c[0]; 
return Value(!f5619(x_45944, FAULTS2_45662));
}
// function 171859
Value w5634(const Call& c) { (void)c;   const Value e_45982 = c.fn->held_()[0];  Value x_45985 = c[0]; 
return Value(!equal(x_45985, e_45982));
}
// ok 172011
Value w5656(const Call& c) { (void)c;      
return Value(true);
}
// function 176271
Value w5938(const Call& c) { (void)c;     Value l_47066 = c[0]; 
return Value(equal(get(l_47066, NM(1230), SITE(56837)), TX(3356)));
}
// function 177311
Value w6014(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47258 = c.fn->held_()[0]; const double x02_47262 = num(c.fn->held_()[1]); const double W9_47260 = num(c.fn->held_()[2]); const double S44_47259 = num(c.fn->held_()[3]); const double y02_47263 = num(c.fn->held_()[4]); const double H7_47261 = num(c.fn->held_()[5]); const Value i_47255 = c.fn->held_()[6]; const Value coat3_47256 = c.fn->held_()[7]; const Value m3_47253 = c.fn->held_()[8];  Value p2_47268 = c[0]; 
double mid6_47269 = (num(({ Value t89108 = get(A3_47258, NM(394), SITE(57568)); add(t89108, get(A3_47258, NM(166), SITE(57569))); })) / 2.0); double at19_47270 = ((x02_47262 + (W9_47260 / 2.0)) - (mid6_47269 * S44_47259)); double g_47271 = (y02_47263 + 0.052);
if (equal(m3_47253, Value(0.0))) {
{
(void)f6015(TX(4001), TX(4002), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)({ const Value t89109 = p2_47268; ({ const Value t89110[] = {glue({TX(89), Value(x02_47262), TX(67), Value((y02_47263 + 0.15)), TX(4003), Value((y02_47263 + 0.21)), TX(4004), Value((y02_47263 + 0.17)), TX(4005), Value((y02_47263 + 0.23)), TX(4006), Value((y02_47263 + 0.18)), TX(4007), Value((y02_47263 + 0.22)), TX(1829), Value(y02_47263), TX(2092), Value(x02_47262), TX(4008)}), TX(4009), Value(0.0)}; invoke(t89109, NM(473), SITE(57570), t89110, uint32_t(3)); }); });
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89111 = p2_47268; ({ const Value t89112[] = {glue({TX(89), Value(x02_47262), TX(67), Value(y02_47263), TX(1829), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57571))) * S44_47259) * 0.23))), TX(4010), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57572))) * S44_47259) * 0.33))), TX(4011), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57573))) * S44_47259) * 0.24))), TX(4012), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57574))) * S44_47259) * 0.33))), TX(4013), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57575))) * S44_47259) * 0.25))), TX(1829), Value(y02_47263), TX(4008)}), TX(4014), Value(0.0)}; invoke(t89111, NM(473), SITE(57576), t89112, uint32_t(3)); }); });
{ double n4_47284 = 0.0;
for (; (n4_47284 < 26.0); (n4_47284 = (n4_47284 + 1.0))) {
(void)({ const Value t89114 = p2_47268; ({ const Value t89115[] = {Value((x02_47262 + ((Jmod((n4_47284 * 73.0), 100.0) / 100.0) * W9_47260))), Value((y02_47263 + ((Jmod((n4_47284 * 41.0), 97.0) / 97.0) * H7_47261))), Value(0.003), TX(309), Value(0.0)}; invoke(t89114, NM(171), SITE(57577), t89115, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47253, Value(1.0))) {
{
(void)f6015(TX(4015), TX(2716), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4016), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
for (Walk t89116(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t89116.next();) { Value a3_47288 = t89116.now();
(void)({ const Value t89117 = p2_47268; ({ const Value t89118[] = {listed({listed({a3_47288, Value(g_47271)}), listed({a3_47288, Value((g_47271 + 0.13))}), listed({Value((num(a3_47288) - 0.02)), Value((g_47271 + 0.17))}), listed({a3_47288, Value((g_47271 + 0.12))}), listed({add(a3_47288, Value(0.02)), Value((g_47271 + 0.18))})}), TX(4017), Value(0.005)}; invoke(t89117, NM(117), SITE(57578), t89118, uint32_t(3)); }); });
}
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89119 = listOf(f6018(Value(1.75), 1.525, at19_47270, S44_47259, g_47271)); Value a2_47285 = element(t89119, 0.0); Value b_47286 = element(t89119, 1.0); const Value t89120 = listOf(f6018(Value(0.35), 1.5, at19_47270, S44_47259, g_47271)); Value c2_47287 = element(t89120, 0.0);
(void)({ const Value t89121 = p2_47268; ({ const Value t89122[] = {c2_47287, Value((num(b_47286) - 0.002)), Value((num(a2_47285) - num(c2_47287))), Value(0.02), TX(4018), Value(0.0)}; invoke(t89121, NM(61), SITE(57579), t89122, uint32_t(6)); }); });
(void)({ const Value t89123 = p2_47268; ({ const Value t89124[] = {c2_47287, add(b_47286, Value(0.002)), Value(0.009), TX(4019)}; invoke(t89123, NM(171), SITE(57580), t89124, uint32_t(4)); }); });
(void)({ const Value t89125 = p2_47268; ({ const Value t89126[] = {c2_47287, add(b_47286, Value(0.002)), Value(0.004), TX(1843)}; invoke(t89125, NM(171), SITE(57581), t89126, uint32_t(4)); }); });
{ double n4_47289 = 0.0;
for (; (n4_47289 < 14.0); (n4_47289 = (n4_47289 + 1.0))) {
(void)({ const Value t89128 = p2_47268; ({ const Value t89129[] = {listed({listed({Value((x02_47262 + (n4_47289 * 0.028))), Value(((y02_47263 + 0.25) - (Jmod(n4_47289, 3.0) * 0.02)))}), listed({Value(((x02_47262 + (n4_47289 * 0.028)) - 0.006)), Value(((y02_47263 + 0.235) - (Jmod(n4_47289, 3.0) * 0.02)))})}), TX(4020), Value(0.002)}; invoke(t89128, NM(117), SITE(57582), t89129, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47253, Value(2.0))) {
{
(void)f6015(TX(4021), TX(4022), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4023), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89130 = listOf(f6018(add(get(A3_47258, NM(394), SITE(57583)), Value(0.02)), 0.96, at19_47270, S44_47259, g_47271)); Value a2_47290 = element(t89130, 0.0); Value b_47291 = element(t89130, 1.0);
(void)({ const Value t89131 = p2_47268; ({ const Value t89132[] = {listed({listed({a2_47290, b_47291}), listed({Value((num(a2_47290) - 0.036)), add(b_47291, Value(0.012))}), listed({Value((num(a2_47290) - 0.038)), add(b_47291, Value(0.02))}), listed({a2_47290, add(b_47291, Value(0.01))})}), TX(1838)}; invoke(t89131, NM(124), SITE(57584), t89132, uint32_t(2)); }); });
(void)({ const Value t89133 = p2_47268; ({ const Value t89134[] = {Value((num(a2_47290) - 0.003)), Value((num(b_47291) - 0.034)), Value(0.013), Value(0.034), TX(4024), Value(0.0)}; invoke(t89133, NM(61), SITE(57585), t89134, uint32_t(6)); }); });
(void)({ const Value t89135 = p2_47268; ({ const Value t89136[] = {add(a2_47290, Value(0.003)), Value((num(b_47291) - 0.018)), Value(0.008), TX(1838)}; invoke(t89135, NM(171), SITE(57586), t89136, uint32_t(4)); }); });
}
}
if (equal(m3_47253, Value(3.0))) {
{
(void)f6015(TX(4025), TX(4026), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4027), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
{ double n4_47292 = 0.0;
for (; (n4_47292 < 46.0); (n4_47292 = (n4_47292 + 1.0))) {
{
double a2_47293 = (x02_47262 + ((Jmod((n4_47292 * 61.0), 100.0) / 100.0) * W9_47260)); double b_47294 = (y02_47263 + ((Jmod((n4_47292 * 37.0), 89.0) / 89.0) * H7_47261));
(void)({ const Value t89138 = p2_47268; ({ const Value t89139[] = {listed({listed({Value(a2_47293), Value(b_47294)}), listed({Value((a2_47293 - 0.006)), Value((b_47294 - 0.022))})}), TX(4028), Value(0.0018)}; invoke(t89138, NM(117), SITE(57587), t89139, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47253, Value(4.0))) {
{
(void)f6015(TX(4029), TX(4030), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4031), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
const Value t89140 = listOf(f6018(Value(2.02), 0.0, at19_47270, S44_47259, g_47271)); Value a2_47295 = element(t89140, 0.0); const Value t89141 = listOf(f6018(Value((num(get(A3_47258, NM(166), SITE(57588))) - 0.25)), 0.42, at19_47270, S44_47259, g_47271)); Value n4_47296 = element(t89141, 0.0); Value z_47297 = element(t89141, 1.0); Value x_47298 = get(p2_47268, NM(7), SITE(57589));
(void)({ const Value t89142 = x_47298; invoke(t89142, NM(35), SITE(57590), nullptr, uint32_t(0)); });
(void)({ const Value t89143 = x_47298; invoke(t89143, NM(119), SITE(57591), nullptr, uint32_t(0)); });
(void)({ const Value t89144 = x_47298; ({ const Value t89145[] = {Value(x02_47262), Value(y02_47263), Value((num(a2_47295) - x02_47262)), Value(H7_47261)}; invoke(t89144, NM(120), SITE(57592), t89145, uint32_t(4)); }); });
(void)({ const Value t89146 = x_47298; invoke(t89146, NM(121), SITE(57593), nullptr, uint32_t(0)); });
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89147 = x_47298; invoke(t89147, NM(40), SITE(57594), nullptr, uint32_t(0)); });
const Value t89150 = listOf(f6018(get(({ const Value t89148 = get(A3_47258, NM(236), SITE(57595)); ({ const Value t89149[] = {Value((-1.0))}; invoke(t89148, NM(81), SITE(57596), t89149, uint32_t(1)); }); }), NM(7), SITE(57597)), 0.32, at19_47270, S44_47259, g_47271)); Value f3_47299 = element(t89150, 0.0); Value q2_47300 = element(t89150, 1.0);
(void)({ const Value t89151 = p2_47268; ({ const Value t89152[] = {a2_47295, Value((num(q2_47300) - 0.004)), Value((num(n4_47296) - num(a2_47295))), Value(0.014), TX(1842), Value(0.0)}; invoke(t89151, NM(61), SITE(57598), t89152, uint32_t(6)); }); });
(void)({ const Value t89153 = p2_47268; ({ const Value t89154[] = {element(f6018(Value(2.2), 0.0, at19_47270, S44_47259, g_47271), 0.0), add(q2_47300, Value(0.01)), Value(function(w6020, "", 1, {}, 2))}; invoke(t89153, NM(638), SITE(57599), t89154, uint32_t(3)); }); });
(void)({ const Value t89155 = p2_47268; ({ const Value t89156[] = {f3_47299, q2_47300, Value(function(w6021, "", 1, {i_47255, A3_47258, Value(S44_47259), coat3_47256}, 2))}; invoke(t89155, NM(638), SITE(57600), t89156, uint32_t(3)); }); });
(void)({ const Value t89157 = x_47298; invoke(t89157, NM(35), SITE(57601), nullptr, uint32_t(0)); });
(void)({ const Value t89158 = x_47298; ({ const Value t89159[] = {n4_47296, z_47297}; invoke(t89158, NM(187), SITE(57602), t89159, uint32_t(2)); }); });
(void)({ const Value t89160 = x_47298; ({ const Value t89161[] = {Value((-0.92))}; invoke(t89160, NM(279), SITE(57603), t89161, uint32_t(1)); }); });
(void)({ const Value t89162 = x_47298; ({ const Value t89163[] = {Value((-num(n4_47296))), Value((-num(z_47297)))}; invoke(t89162, NM(187), SITE(57604), t89163, uint32_t(2)); }); });
(void)({ const Value t89164 = x_47298; invoke(t89164, NM(119), SITE(57605), nullptr, uint32_t(0)); });
(void)({ const Value t89165 = x_47298; ({ const Value t89166[] = {a2_47295, Value((g_47271 + (0.2 * S44_47259))), Value(0.3), Value((1.1 * S44_47259))}; invoke(t89165, NM(120), SITE(57606), t89166, uint32_t(4)); }); });
(void)({ const Value t89167 = x_47298; invoke(t89167, NM(121), SITE(57607), nullptr, uint32_t(0)); });
(void)f6017(made(SHAPE(945), {({ const Value t89168 = get(A3_47258, NM(236), SITE(57608)); ({ const Value t89169[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t89168, NM(16), SITE(57609), t89169, uint32_t(1)); }); })}), p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89170 = x_47298; invoke(t89170, NM(40), SITE(57610), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47253, Value(5.0))) {
{
(void)({ const Value t89171 = p2_47268; ({ const Value t89172[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4032), Value(0.0)}; invoke(t89171, NM(61), SITE(57611), t89172, uint32_t(6)); }); });
(void)({ const Value t89173 = p2_47268; ({ const Value t89174[] = {Value((x02_47262 + (W9_47260 / 2.0))), Value((g_47271 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t89173, NM(470), SITE(57612), t89174, uint32_t(6)); }); });
(void)f6016(TX(4033), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
double k_47305 = (S44_47259 * 0.33);
(void)({ const Value t89175 = p2_47268; ({ const Value t89176[] = {i_47255, Value(((x02_47262 + 0.05) - (num(get(A3_47258, NM(394), SITE(57613))) * k_47305))), Value((y02_47263 + 0.215)), Value(k_47305), made(SHAPE(986), {coat3_47256, Value(1.0)})}; invoke(t89175, NM(1146), SITE(57614), t89176, uint32_t(5)); }); });
(void)({ const Value t89177 = p2_47268; ({ const Value t89178[] = {i_47255, Value((((x02_47262 + W9_47260) - 0.05) + (num(get(A3_47258, NM(394), SITE(57615))) * k_47305))), Value((y02_47263 + 0.215)), Value(k_47305), made(SHAPE(987), {coat3_47256, Value(1.0), Value((-1.0))})}; invoke(t89177, NM(1146), SITE(57616), t89178, uint32_t(5)); }); });
}
}
if (equal(m3_47253, Value(6.0))) {
{
(void)f6015(TX(4034), TX(4035), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)({ const Value t89179 = p2_47268; ({ const Value t89180[] = {Value((x02_47262 + 0.29)), Value((y02_47263 + 0.13)), Value(0.035), TX(4036), Value(0.0)}; invoke(t89179, NM(171), SITE(57617), t89180, uint32_t(5)); }); });
(void)f6016(TX(4037), 0.07, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(made(SHAPE(988), {Value(true)}), p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89181 = listOf(f6018(get(get(element(G.ART2_708, 11.0), NM(842), SITE(57618)), NM(7), SITE(57619)), 0.68, at19_47270, S44_47259, g_47271)); Value a2_47306 = element(t89181, 0.0); Value b_47307 = element(t89181, 1.0);
(void)({ const Value t89182 = p2_47268; ({ const Value t89183[] = {add(a2_47306, Value(0.02)), b_47307, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t89182, NM(470), SITE(57620), t89183, uint32_t(5)); }); });
(void)({ const Value t89184 = p2_47268; ({ const Value t89185[] = {listed({listed({Value((num(a2_47306) - 0.002)), add(b_47307, Value(0.014))}), listed({add(a2_47306, Value(0.004)), add(b_47307, Value(0.021))})}), G.INK4_2425, Value(0.002)}; invoke(t89184, NM(117), SITE(57621), t89185, uint32_t(3)); }); });
(void)({ const Value t89186 = p2_47268; ({ const Value t89187[] = {listed({listed({add(a2_47306, Value(0.004)), add(b_47307, Value(0.012))}), listed({add(a2_47306, Value(0.012)), add(b_47307, Value(0.019))})}), G.INK4_2425, Value(0.002)}; invoke(t89186, NM(117), SITE(57622), t89187, uint32_t(3)); }); });
}
}
if (equal(m3_47253, Value(7.0))) {
{
(void)f6015(TX(4038), TX(4039), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)({ const Value t89188 = p2_47268; ({ const Value t89189[] = {Value(x02_47262), Value((y02_47263 + 0.062)), Value(W9_47260), Value(0.05), TX(4040), Value(0.0)}; invoke(t89188, NM(61), SITE(57623), t89189, uint32_t(6)); }); });
(void)f6016(TX(4041), 0.075, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89190 = p2_47268; ({ const Value t89191[] = {Value(0.36), Value((y02_47263 + 0.24)), Value(0.018), TX(4042), Value(0.0)}; invoke(t89190, NM(171), SITE(57624), t89191, uint32_t(5)); }); });
(void)({ const Value t89192 = p2_47268; ({ const Value t89193[] = {listed({listed({Value(0.075), Value((y02_47263 + 0.04))}), listed({Value(0.085), Value((y02_47263 + 0.19))})}), TX(4043), Value(0.004)}; invoke(t89192, NM(117), SITE(57625), t89193, uint32_t(3)); }); });
(void)({ const Value t89194 = p2_47268; ({ const Value t89195[] = {glue({TX(4044), Value((y02_47263 + 0.175)), TX(4045), Value((y02_47263 + 0.24)), TX(4046), Value((y02_47263 + 0.185)), TX(4008)}), TX(4047)}; invoke(t89194, NM(473), SITE(57626), t89195, uint32_t(2)); }); });
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89196 = listOf(f6018(Value(1.0), 1.43, at19_47270, S44_47259, g_47271)); Value a2_47308 = element(t89196, 0.0); Value b_47309 = element(t89196, 1.0);
(void)({ const Value t89197 = p2_47268; ({ const Value t89198[] = {glue({TX(89), a2_47308, TX(67), b_47309, TX(473), add(a2_47308, Value(0.05)), TX(67), b_47309, TX(473), add(a2_47308, Value(0.047)), TX(67), Value((num(b_47309) - 0.05)), TX(473), add(a2_47308, Value(0.003)), TX(67), Value((num(b_47309) - 0.05)), TX(4008)}), TX(798)}; invoke(t89197, NM(473), SITE(57627), t89198, uint32_t(2)); }); });
for (Walk t89199(listed({Value(0.01), Value(0.024), Value(0.038)})); t89199.next();) { Value q2_47310 = t89199.now();
(void)({ const Value t89200 = p2_47268; ({ const Value t89201[] = {add(a2_47308, q2_47310), Value((num(b_47309) - 0.05)), Value(0.006), Value(0.05), TX(4048), Value(0.0)}; invoke(t89200, NM(61), SITE(57628), t89201, uint32_t(6)); }); });
}
}
}
if (equal(m3_47253, Value(8.0))) {
{
(void)({ const Value t89202 = p2_47268; ({ const Value t89203[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4049), Value(0.0)}; invoke(t89202, NM(61), SITE(57629), t89203, uint32_t(6)); }); });
(void)({ const Value t89204 = p2_47268; ({ const Value t89205[] = {glue({TX(4050), Value((y02_47263 + H7_47261)), TX(4051), Value((y02_47263 + H7_47261)), TX(4052), Value((y02_47263 + 0.03)), TX(4053)}), TX(4054), Value(0.0)}; invoke(t89204, NM(473), SITE(57630), t89205, uint32_t(3)); }); });
(void)f6016(TX(4055), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89206 = listOf(f6018(Value(0.0), 0.78, at19_47270, S44_47259, g_47271)); Value a2_47311 = element(t89206, 0.0); Value b_47312 = element(t89206, 1.0);
(void)({ const Value t89207 = p2_47268; ({ const Value t89208[] = {glue({TX(89), Value((num(a2_47311) - 0.035)), TX(67), Value((num(b_47312) - 0.025)), TX(393), a2_47311, TX(67), add(b_47312, Value(0.035)), TX(67), add(a2_47311, Value(0.045)), TX(67), Value((num(b_47312) - 0.01))}), Value(0.0), TX(2053), Value(0.004)}; invoke(t89207, NM(473), SITE(57631), t89208, uint32_t(4)); }); });
}
}
if (equal(m3_47253, Value(9.0))) {
{
(void)({ const Value t89209 = p2_47268; ({ const Value t89210[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4056), Value(0.0)}; invoke(t89209, NM(61), SITE(57632), t89210, uint32_t(6)); }); });
(void)f6016(TX(4057), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89211 = p2_47268; ({ const Value t89212[] = {Value(0.13), Value((g_47271 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t89211, NM(470), SITE(57633), t89212, uint32_t(5)); }); });
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
{ double n4_47313 = 0.0;
for (; (n4_47313 < 7.0); (n4_47313 = (n4_47313 + 1.0))) {
(void)({ const Value t89214 = p2_47268; ({ const Value t89215[] = {Value((0.275 + (n4_47313 * 0.019))), Value(y02_47263), Value(0.0195), Value(H7_47261), (truthy(double(i32(n4_47313) & i32(1.0))) ? TX(4058) : TX(4059)), Value(0.0)}; invoke(t89214, NM(61), SITE(57634), t89215, uint32_t(6)); }); });
} }
(void)({ const Value t89216 = p2_47268; ({ const Value t89217[] = {listed({listed({Value(0.275), Value(y02_47263)}), listed({Value(0.268), Value(y02_47263)}), listed({Value(0.272), Value((y02_47263 + H7_47261))}), listed({Value(0.275), Value((y02_47263 + H7_47261))})}), TX(4060), Value(0.0)}; invoke(t89216, NM(124), SITE(57635), t89217, uint32_t(3)); }); });
}
}
if (equal(m3_47253, Value(10.0))) {
{
(void)({ const Value t89218 = p2_47268; ({ const Value t89219[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4061), Value(0.0)}; invoke(t89218, NM(61), SITE(57636), t89219, uint32_t(6)); }); });
{ double n4_47314 = 0.0;
for (; (n4_47314 < 10.0); (n4_47314 = (n4_47314 + 1.0))) {
(void)({ const Value t89221 = p2_47268; ({ const Value t89222[] = {Value((x02_47262 + (n4_47314 * 0.04))), Value(y02_47263), Value(0.018), Value(H7_47261), TX(4062), Value(0.0)}; invoke(t89221, NM(61), SITE(57637), t89222, uint32_t(6)); }); });
} }
(void)f6016(TX(4063), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89223 = p2_47268; ({ const Value t89224[] = {Value(0.35), Value((y02_47263 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t89223, NM(470), SITE(57638), t89224, uint32_t(5)); }); });
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89225 = p2_47268; ({ const Value t89226[] = {Value(0.345), Value(g_47271), Value(0.01), Value(0.045), TX(4064)}; invoke(t89225, NM(61), SITE(57639), t89226, uint32_t(5)); }); });
(void)({ const Value t89227 = p2_47268; ({ const Value t89228[] = {TX(4065), TX(4066), Value(0.0)}; invoke(t89227, NM(473), SITE(57640), t89228, uint32_t(3)); }); });
(void)({ const Value t89229 = p2_47268; ({ const Value t89230[] = {TX(4067), TX(4068), TX(4069), Value(0.002)}; invoke(t89229, NM(473), SITE(57641), t89230, uint32_t(4)); }); });
}
}
if (equal(m3_47253, Value(11.0))) {
{
(void)f6015(TX(4070), TX(4071), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4072), 0.062, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89231 = p2_47268; ({ const Value t89232[] = {listed({listed({Value(0.32), Value(g_47271)}), listed({Value(0.4), Value(g_47271)}), listed({Value(0.36), Value((g_47271 + 0.15))})}), TX(4073)}; invoke(t89231, NM(124), SITE(57642), t89232, uint32_t(2)); }); });
for (Walk t89233(listed({listed({Value(0.345), Value(0.03), TX(4074)}), listed({Value(0.37), Value(0.05), TX(4047)}), listed({Value(0.36), Value(0.09), TX(4074)})})); t89233.next();) { const Value t89234 = listOf(t89233.now()); Value a3_47318 = element(t89234, 0.0); Value b2_47319 = element(t89234, 1.0); Value c3_47320 = element(t89234, 2.0);
(void)({ const Value t89235 = p2_47268; ({ const Value t89236[] = {a3_47318, add(Value(g_47271), b2_47319), Value(0.005), c3_47320, Value(0.0)}; invoke(t89235, NM(171), SITE(57643), t89236, uint32_t(5)); }); });
}
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89237 = listOf(f6018(Value(1.1), 1.13, at19_47270, S44_47259, g_47271)); Value a2_47315 = element(t89237, 0.0); Value b_47316 = element(t89237, 1.0); const Value t89238 = listOf(f6018(Value(1.1), 0.1, at19_47270, S44_47259, g_47271)); Value c2_47317 = element(t89238, 0.0);
(void)({ const Value t89239 = p2_47268; ({ const Value t89240[] = {Value((num(a2_47315) - 0.006)), Value((g_47271 + (0.15 * S44_47259))), Value(0.012), Value(((num(b_47316) - g_47271) - (0.15 * S44_47259))), TX(4075), Value(0.0)}; invoke(t89239, NM(61), SITE(57644), t89240, uint32_t(6)); }); });
(void)({ const Value t89241 = p2_47268; ({ const Value t89242[] = {glue({TX(89), a2_47315, TX(67), b_47316, TX(393), Value((num(a2_47315) - 0.05)), TX(67), add(b_47316, Value(0.045)), TX(67), Value((num(a2_47315) - 0.045)), TX(67), add(b_47316, Value(0.008)), TX(393), Value((num(a2_47315) - 0.04)), TX(67), Value((num(b_47316) - 0.01)), TX(67), a2_47315, TX(67), b_47316, TX(393), add(a2_47315, Value(0.05)), TX(67), add(b_47316, Value(0.045)), TX(67), add(a2_47315, Value(0.045)), TX(67), add(b_47316, Value(0.008)), TX(393), add(a2_47315, Value(0.04)), TX(67), Value((num(b_47316) - 0.01)), TX(67), a2_47315, TX(67), b_47316, TX(4008)}), TX(4076), TX(4077), Value(0.002)}; invoke(t89241, NM(473), SITE(57645), t89242, uint32_t(4)); }); });
(void)({ const Value t89243 = p2_47268; ({ const Value t89244[] = {a2_47315, b_47316, Value(0.008), TX(4078)}; invoke(t89243, NM(171), SITE(57646), t89244, uint32_t(4)); }); });
}
}
return undefined;
}
// function 177717
Value w6068(const Call& c) { (void)c;     Value p2_47483 = c[0]; 
(void)({ const Value t89617 = p2_47483; ({ const Value t89618[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89617, NM(239), SITE(57859), t89618, uint32_t(3)); }); });
(void)({ const Value t89619 = p2_47483; ({ const Value t89620[] = {Value(0.32), Value(0.0), Value(function(w6069, "", 1, {}, 2))}; invoke(t89619, NM(638), SITE(57860), t89620, uint32_t(3)); }); });
return undefined;
}
// put7 178222
Value f6098(Value id_47603, Value x_47604, double y_47605, Value on14_47606, Value more8_47607, Value W9_47594) { Globals& G = *now_; 
const Value t89896 = listOf(({ const Value t89895 = ({ const Value t89894 = ({ Value t89887; t89887 = ({ const Value t89888 = more8_47607; if (t89888.none()) goto L89886; get(t89888, NM(111), SITE(58052)); }); L89886: t89887; }); truthy(t89894) ? t89894 : ({ Value t89893 = G.SIZE4_6067; element(t89893, ({ const Value t89892 = ({ Value t89890; t89890 = ({ const Value t89891 = more8_47607; if (t89891.none()) goto L89889; get(t89891, NM(2407), SITE(58053)); }); L89889: t89890; }); truthy(t89892) ? t89892 : id_47603; })); }); }); truthy(t89895) ? t89895 : listed({Value(0.3), Value(0.3)}); })); Value w_47608 = element(t89896, 0.0); Value h4_47609 = element(t89896, 1.0);
(void)({ const Value t89897 = W9_47594; ({ const Value t89898[] = {({ Obj* t89899 = object(7); t89899->put(NM(80), id_47603); t89899->put(NM(7), x_47604); t89899->put(NM(8), Value(y_47605)); t89899->put(NM(4), w_47608); t89899->put(NM(140), h4_47609); t89899->put(NM(220), on14_47606); copyInto(t89899, more8_47607); Value{t89899}; })}; invoke(t89897, NM(2), SITE(58054), t89898, uint32_t(1)); }); });
return undefined;
}
// function 178279
Value w6111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47636 = c[0]; 
return ({ const Value t89943 = p2_47636; ({ const Value t89944[] = {get(G.FIRES_2446, NM(2422), SITE(58099)), Value(0.42), Value(0.9), Value(0.045), TX(4221)}; invoke(t89943, NM(174), SITE(58100), t89944, uint32_t(5)); }); });
}
// at 179530
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const double y02_48021 = num(c.fn->held_()[0]); const Value clear2_48022 = c.fn->held_()[1]; const Value G23_48019 = c.fn->held_()[2]; const Value d_48020 = c.fn->held_()[3]; const Value mx_48024 = c.fn->held_()[4];  Value t_48025 = c[0]; 
Value y_48026 = ({ const Value t90804[] = {Value(y02_48021), clear2_48022, ({ const Value t90805[] = {t_48025, Value(0.25), Value(2.7)}; call(G.S35_6105, undefined, t90805, uint32_t(3)); })}; call(G.mix21_6101, undefined, t90804, uint32_t(3)); }); Value x_48027 = ({ Value t90808 = get(G23_48019, NM(2149), SITE(58562)); add(t90808, Value(({ double t90807 = (num(d_48020) * 1.0); (t90807 * num(({ const Value t90806[] = {t_48025, Value(3.0), Value(4.4)}; call(G.S35_6105, undefined, t90806, uint32_t(3)); }))); }))); }); double pull2_48028 = (truthy(({ const Value t90809[] = {t_48025, Value(0.25), Value(2.7)}; call(G.on5_6106, undefined, t90809, uint32_t(3)); })) ? 1.0 : 0.0); double sw_48029 = (less(t_48025, Value(3.0), 1) ? ({ double t90810 = (0.04 * std::sin(((num(t_48025) - 3.0) * 5.0))); (t90810 * std::exp(((-(num(t_48025) - 3.0)) * 0.7))); }) : 0.0); Value m3_48030 = ({ Value t90811 = listed({listed({Value(0.0), mx_48024, TX(4392)}), listed({Value(2.9), mx_48024, TX(4392)}), listed({Value(4.4), add(mx_48024, Value((num(d_48020) * 0.35))), TX(1213)})}); f6115(t_48025, TX(3160), t90811, made(SHAPE(273), {Value((-num(d_48020)))})); });
if (less(t_48025, Value(2.8), 0)) {
(void)({ const Value t90812[] = {m3_48030, Value((({ double t90813 = (num(get(G23_48019, NM(2149), SITE(58563))) * num(d_48020)); Jmax(t90813, ((num(mx_48024) * num(d_48020)) - 0.55)); }) * num(d_48020))), t_48025}; call(G.haul3_6158, undefined, t90812, uint32_t(3)); });
}
if (truthy(({ const Value t90814[] = {t_48025, Value(2.9), Value(4.4)}; call(G.on5_6106, undefined, t90814, uint32_t(3)); }))) {
{
(void)({ const double t90815 = (-num(d_48020)); set(m3_48030, NM(370), Value(t90815), SITE(58564)); t90815; });
(void)({ const double t90816 = (((-(num(get(m3_48030, NM(7), SITE(58565))) - num(mx_48024))) * num(d_48020)) / 0.42); set(m3_48030, NM(784), Value(t90816), SITE(58566)); t90816; });
(void)({ const double t90817 = 1.0; set(m3_48030, NM(400), Value(t90817), SITE(58567)); t90817; });
(void)({ const Value t90818 = made(SHAPE(165), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_48030, NM(892), t90818, SITE(58568)); t90818; });
}
}
return made(SHAPE(1024), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_48030}), listed({({ const Value t90819[] = {G23_48019, get(G23_48019, NM(532), SITE(58569)), y_48026, x_48027, get(G23_48019, NM(552), SITE(58570)), t_48025, Value(pull2_48028), made(SHAPE(1026), {Value(sw_48029)}), d_48020}; call(G.slung_6157, undefined, t90819, uint32_t(9)); })}), (truthy(pull2_48028) ? listed({({ const Value t90820[] = {add(x_48027, Value((num(d_48020) * 0.1))), Value((({ double t90821 = (num(get(G23_48019, NM(2149), SITE(58571))) * num(d_48020)); Jmax(t90821, ((num(mx_48024) * num(d_48020)) - 0.55)); }) * num(d_48020))), t_48025}; call(G.handchain_6160, undefined, t90820, uint32_t(3)); })}) : Value(array()))});
}
// function 179976
Value w6256(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48182 = c[0]; 
(void)({ const Value t91276 = p2_48182; ({ const Value t91277[] = {TX(4444), Value(0.17), Value(0.06), Value(0.2), ({ const Value t91278[] = {TX(2721)}; call(dim15_48099, undefined, t91278, uint32_t(1)); })}; invoke(t91276, NM(174), SITE(58811), t91277, uint32_t(5)); }); });
return undefined;
}
// at 181875
Value w6386(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48523 = c.fn->held_()[0]; const Value y_48524 = c.fn->held_()[1]; const Value X_48522 = c.fn->held_()[2];  Value t_48526 = c[0]; 
Value u_48527 = ({ const Value t92505[] = {t_48526, Value(3.0), Value(4.2)}; call(G.S37_6242, undefined, t92505, uint32_t(3)); }); Value M7_48528 = listed({({ const Value t92506 = r4_48523; ({ const Value t92507[] = {t_48526}; invoke(t92506, NM(81), SITE(59421), t92507, uint32_t(1)); }); }), ({ const Value t92508 = y_48524; ({ const Value t92509[] = {t_48526}; invoke(t92508, NM(81), SITE(59422), t92509, uint32_t(1)); }); })});
if (truthy(({ const Value t92510[] = {t_48526, Value(3.0), Value(4.2)}; call(G.on7_6243, undefined, t92510, uint32_t(3)); }))) {
(void)({ Value t92513 = element(M7_48528, 0.0); Value t92514 = ({ const Value t92511[] = {add(X_48522, Value(0.55)), add(X_48522, Value(0.82)), u_48527}; call(G.mix24_6237, undefined, t92511, uint32_t(3)); }); Value t92515 = ({ const Value t92512[] = {Value(0.95), Value(0.92), u_48527}; call(G.mix24_6237, undefined, t92512, uint32_t(3)); }); f6116(t92513, t92514, t92515, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92516[] = {t_48526, Value(4.2), Value(12.2)}; call(G.on7_6243, undefined, t92516, uint32_t(3)); }))) {
(void)({ Value t92517 = element(M7_48528, 0.0); Value t92518 = add(X_48522, Value(0.84)); f6116(t92517, t92518, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48526, Value(12.3), 1)) {
(void)({ const Value t92519 = TX(1446); set(element(M7_48528, 1.0), NM(361), t92519, SITE(59423)); t92519; });
}
return made(SHAPE(1044), {Value(1.0), M7_48528, listed({Value(function(w6387, "", 1, {X_48522}, 2))}), listed({Value(function(w6389, "", 1, {t_48526, X_48522, u_48527}, 2))})});
}
// function 182067
Value w6425(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value t_48647 = c.fn->held_()[1]; const Value G23_48637 = c.fn->held_()[2];  Value p_48655 = c[0]; 
if ((v_48638 && less(t_48647, Value(5.4), 1))) {
{
(void)({ const Value t92724[] = {p_48655, Value((num(get(G23_48637, NM(2149), SITE(59589))) - 0.52)), ({ const Value t92725[] = {t_48647, Value(5.4), Value(8.5)}; call(G.S37_6242, undefined, t92725, uint32_t(3)); }), t_48647}; call(G.glitter_6273, undefined, t92724, uint32_t(4)); });
double f3_48656 = Jmod((num(t_48647) * 1.1), 1.0);
(void)({ const Value t92726 = p_48655; ({ const Value t92727[] = {Value((num(get(G23_48637, NM(2149), SITE(59590))) - 0.51)), ({ const Value t92728[] = {Value(0.21), Value(0.015), Value((f3_48656 * f3_48656))}; call(G.mix24_6237, undefined, t92728, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92726, NM(472), SITE(59591), t92727, uint32_t(6)); }); });
}
}
return undefined;
}
// function 182619
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49113 = c.fn->held_()[0]; const Value n3_49114 = c.fn->held_()[1]; const Value ox_49135 = c.fn->held_()[2]; const Value hx7_49117 = c.fn->held_()[3]; const Value r4_49119 = c.fn->held_()[4]; const Value c2_49112 = c.fn->held_()[5];  Value p2_49150 = c[0]; 
return ({ const Value t93603[] = {p2_49150, get(G23_49113, NM(532), SITE(60186)), n3_49114, Value(((-(num(ox_49135) - num(hx7_49117))) / num(r4_49119))), get(c2_49112, NM(1232), SITE(60187))}; call(G.wheel4_2437, undefined, t93603, uint32_t(5)); });
}
// function 182659
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49167 = c.fn->held_()[0]; const Value n3_49168 = c.fn->held_()[1]; const Value c2_49166 = c.fn->held_()[2];  Value p3_49189 = c[0]; 
return ({ const Value t93690[] = {p3_49189, get(G23_49167, NM(532), SITE(60232)), n3_49168, Value(0.4), get(c2_49166, NM(1232), SITE(60233))}; call(G.wheel4_2437, undefined, t93690, uint32_t(5)); });
}
// function 182752
Value w6596(const Call& c) { (void)c;   const Value h4_49267 = c.fn->held_()[0]; const Value i_49263 = c.fn->held_()[1]; const double swing3_49268 = num(c.fn->held_()[2]); const Value c2_49258 = c.fn->held_()[3];  Value p_49270 = c[0]; 
return ({ const Value t93818 = h4_49267; ({ const Value t93819[] = {p_49270, i_49263, made(SHAPE(1032), {Value(swing3_49268), ({ const bool t93820 = equal(get(c2_49258, NM(425), SITE(60301)), TX(3159)); !t93820 ? Value(t93820) : Value(0.0); })})}; invoke(t93818, NM(451), SITE(60302), t93819, uint32_t(3)); }); });
}
// fx 182851
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49363 = c.fn->held_()[0]; const double wx_49359 = num(c.fn->held_()[1]); const double wy_49360 = num(c.fn->held_()[2]); const Value t_49362 = c.fn->held_()[3];  Value x_49366 = c[0]; Value V5_49367 = c[1]; Value X_49368 = c[2]; 
if (truthy(arc2_49363)) {
(void)({ const Value t93980[] = {x_49366, ({ const Value t93981[] = {Value(wx_49359)}; call(X_49368, undefined, t93981, uint32_t(1)); }), Value(({ Value t93982 = get(V5_49367, NM(8), SITE(60381)); (num(t93982) - (wy_49360 * num(get(V5_49367, NM(152), SITE(60382))))); })), get(V5_49367, NM(152), SITE(60383)), t_49362, Value(22.0), Value(0.7)}; call(G.sparks2_6062, undefined, t93980, uint32_t(7)); });
}
return undefined;
}
// function 185683
Value w6758(const Call& c) { (void)c;     Value p2_49936 = c[0]; 
(void)({ const Value t94933 = p2_49936; ({ const Value t94934[] = {TX(4922), TX(4923)}; invoke(t94933, NM(473), SITE(61073), t94934, uint32_t(2)); }); });
(void)({ const Value t94935 = p2_49936; ({ const Value t94936[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4923), Value(0.026)}; invoke(t94935, NM(117), SITE(61074), t94936, uint32_t(3)); }); });
(void)({ const Value t94937 = p2_49936; ({ const Value t94938[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(661), Value(0.014)}; invoke(t94937, NM(275), SITE(61075), t94938, uint32_t(7)); }); });
return undefined;
}
// near14 192690
Value f6805(Value k_50168, Value all6_50160, Value prices_50155, Value P15_50159) { 
return ({ const Value t95530 = all6_50160; ({ const Value t95531[] = {Value(function(w6806, "", 1, {prices_50155, P15_50159, k_50168}, 2))}; invoke(t95530, NM(70), SITE(61538), t95531, uint32_t(1)); }); });
}
// tryOut 194743
Value f6836() { Globals& G = *now_; 
(void)f6835(undefined);
if (truthy(({ const bool t95783 = (!truthy(get(G.S43_6810, NM(2557), SITE(61868))) || !truthy(get(G.S43_6810, NM(2558), SITE(61869)))); t95783 ? Value(t95783) : get(G.S43_6810, NM(654), SITE(61870)); }))) {
return undefined;
}
Value t0_50230 = ({ const Value t95784 = global(NM(218), SITE(61871)); invoke(t95784, NM(219), SITE(61872), nullptr, uint32_t(0)); });
Box* ran3_50231 = box(Value(0.0)); Box* key7_50232 = box(Value(false));
(void)({ const Value t95785 = G.host4_6791; ({ const Value t95786[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t95785, NM(2539), SITE(61873), t95786, uint32_t(2)); }); });
(void)({ const Value t95787 = G.host4_6791; ({ const Value t95788[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t95787, NM(2539), SITE(61874), t95788, uint32_t(2)); }); });
(void)(G.trial_6840 = ({ const Value t95789[] = {Value(function(w6837, "", 0, {t0_50230, Value(reinterpret_cast<uint64_t>(ran3_50231), 0), Value(reinterpret_cast<uint64_t>(key7_50232), 0)}, 2)), Value(60.0)}; call(global(NM(2559), SITE(61875)), undefined, t95789, uint32_t(2)); }));
return undefined;
}
// set8 195271
Value f6853(Value v_50323, Value key7_50319, Value el2_50318) { Globals& G = *now_; 
(void)({ const Value t96109 = v_50323; put(G.S43_6810, key7_50319, t96109); t96109; });
(void)({ const Value t96110 = get(el2_50318, NM(18), SITE(62201)); ({ const Value t96111[] = {TX(3233), Value(less(v_50323, Value(0.0), 1))}; invoke(t96110, NM(19), SITE(62202), t96111, uint32_t(2)); }); });
(void)({ Value t96113 = get(get(el2_50318, NM(2573), SITE(62203)), NM(22), SITE(62204)); ({ const Value t96112 = add(Value((num(v_50323) * 100.0)), TX(5114)); set(t96113, NM(42), t96112, SITE(62205)); t96112; }); });
(void)({ const Value t96114 = el2_50318; ({ const Value t96115[] = {TX(5115), Value(Jround((num(v_50323) * 100.0)))}; invoke(t96114, NM(106), SITE(62206), t96115, uint32_t(2)); }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6853(const Call& c) { (void)c; const Value key7_50319 = c.fn->held_()[0]; const Value el2_50318 = c.fn->held_()[1]; return Value(f6853(c[0], key7_50319, el2_50318)); }
// function 195297
Value w6856(const Call& c) { (void)c;   Box* id_50320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50318 = c.fn->held_()[1]; const Value set8_50321 = c.fn->held_()[2]; const Value key7_50319 = c.fn->held_()[3];  Value e_50332 = c[0]; 
if (({ Value t96133 = get(e_50332, NM(2575), SITE(62222)); equal(t96133, id_50320->v); })) {
(void)f6854(e_50332, el2_50318, set8_50321, key7_50319);
}
return undefined;
}
// keepHeat 197517
Value f6895(Value h4_50425) { Globals& G = *now_; 
if (truthy(({ const Value t96771 = ({ const Value t96770 = get(h4_50425, NM(2568), SITE(62922)); truthy(t96770) ? t96770 : get(h4_50425, NM(2085), SITE(62923)); }); truthy(t96771) ? t96771 : get(G.S43_6810, NM(654), SITE(62924)); }))) {
return get(h4_50425, NM(2568), SITE(62925));
}
Value level2_50426 = (truthy(get(h4_50425, NM(1316), SITE(62927))) ? Value(0.0) : get(h4_50425, NM(677), SITE(62926))); Value old3_50427 = ({ const Value t96772[] = {get(get(h4_50425, NM(1831), SITE(62928)), NM(80), SITE(62929)), level2_50426}; call(G.heatBest_7159, undefined, t96772, uint32_t(2)); }); Value t_50428 = (truthy(({ const Value t96774 = get(get(h4_50425, NM(219), SITE(62932)), NM(143), SITE(62933)); truthy(t96774) ? t96774 : get(get(h4_50425, NM(219), SITE(62934)), NM(2268), SITE(62935)); })) ? Value(0.0) : ({ const Value t96773 = get(get(h4_50425, NM(1077), SITE(62930)), NM(507), SITE(62931)); truthy(t96773) ? t96773 : Value(0.0); })); bool fresh5_50429 = (less(t_50428, Value(0.0), 1) && !truthy(({ const Value t96775 = old3_50427; !truthy(t96775) ? t96775 : Value(less(get(old3_50427, NM(174), SITE(62936)), t_50428, 2)); })));
if (fresh5_50429) {
(void)({ const Value t96776 = G.store4_5170; ({ const Value t96777[] = {({ const Value t96778[] = {get(get(h4_50425, NM(1831), SITE(62937)), NM(80), SITE(62938)), level2_50426}; call(G.heatKey_7158, undefined, t96778, uint32_t(2)); }), made(SHAPE(1241), {t_50428, get(G.S43_6810, NM(532), SITE(62939))})}; invoke(t96776, NM(76), SITE(62940), t96777, uint32_t(2)); }); });
}
return ({ const Value t96783 = made(SHAPE(1242), {(fresh5_50429 ? t_50428 : ({ const Value t96782 = ({ Value t96780; t96780 = ({ const Value t96781 = old3_50427; if (t96781.none()) goto L96779; get(t96781, NM(174), SITE(62941)); }); L96779: t96780; }); truthy(t96782) ? t96782 : Value(0.0); })), Value(fresh5_50429)}); set(h4_50425, NM(2568), t96783, SITE(62942)); t96783; });
}
// function 539
Value w7001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50733 = c.fn->held_()[0];  Value c2_50734 = c[0]; 
return Value(!truthy(({ const Value t98480 = ({ const bool t98476 = equal(element(c2_50734, 0.0), TX(5415)); !t98476 ? Value(t98476) : ({ const Value t98474 = G.DRY_5; ({ const Value t98475[] = {get(car3_50733, NM(532), SITE(64779))}; invoke(t98474, NM(84), SITE(64780), t98475, uint32_t(1)); }); }); }); truthy(t98480) ? t98480 : ({ const bool t98479 = equal(element(c2_50734, 0.0), TX(5417)); !t98479 ? Value(t98479) : ({ const Value t98477 = G.AIR_4; ({ const Value t98478[] = {get(car3_50733, NM(532), SITE(64781))}; invoke(t98477, NM(84), SITE(64782), t98478, uint32_t(1)); }); }); }); })));
}
// function 947
Value w7076(const Call& c) { (void)c;     Value c2_51003 = c[0]; 
return listed({element(c2_51003, 0.0), c2_51003});
}
// max 3524
Value w7336(const Call& c) { (void)c;     Value r4_52651 = c[0]; 
return Value((std::ceil(((num(r4_52651) * 1.2) / 1000.0)) * 1000.0));
}
// sign 4447
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52847 = c[0]; Value px3_52848 = c[1]; Value py2_52849 = c[2]; Value h4_52850 = c[3]; Value c2_52851 = c[4]; 
if (truthy(({ const Value t103370 = self; ({ const Value t103371[] = {px3_52848, py2_52849}; invoke(t103370, NM(1144), SITE(68088), t103371, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52852 = get(self, NM(7), SITE(68089)); double w_52853 = ({ double t103372 = (num(h4_52850) * 0.1); Jmax(t103372, (0.9 / num(get(self, NM(152), SITE(68090))))); });
(void)({ const Value t103374 = ({ const Value t103373 = TX(225); set(x_52852, NM(303), t103373, SITE(68091)); t103373; }); set(x_52852, NM(325), t103374, SITE(68092)); t103374; });
(void)({ const Value t103375 = c2_52851; set(x_52852, NM(289), t103375, SITE(68093)); t103375; });
(void)({ const double t103376 = w_52853; set(x_52852, NM(290), Value(t103376), SITE(68094)); t103376; });
(void)({ const Value t103377 = G.icons_145; const Value t103378 = element(t103377, k_52847); ({ const Value t103379[] = {self, px3_52848, py2_52849, h4_52850, c2_52851, Value(w_52853)}; call(t103378, t103377, t103379, uint32_t(6)); }); });
(void)({ const Value t103380 = TX(241); set(x_52852, NM(325), t103380, SITE(68095)); t103380; });
(void)({ const Value t103381 = TX(1792); set(x_52852, NM(303), t103381, SITE(68096)); t103381; });
return undefined;
}
// lin 4690
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_53028 = c[0]; Value y02_53029 = c[1]; Value x12_53030 = c[2]; Value y12_53031 = c[3]; Value s2_53032 = restArgs(c, 4); 
Value g_53033 = ({ const Value t103664 = get(self, NM(7), SITE(68282)); ({ const Value t103665[] = {x02_53028, y02_53029, x12_53030, y12_53031}; invoke(t103664, NM(301), SITE(68283), t103665, uint32_t(4)); }); });
(void)({ const Value t103666 = s2_53032; ({ const Value t103667[] = {Value(function(w7394, "", 2, {g_53033, s2_53032}, 2))}; invoke(t103666, NM(21), SITE(68284), t103667, uint32_t(1)); }); });
return g_53033;
}
// back 5205
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value p_53373 = c[0]; Value S44_53374 = c[1]; 
for (Walk t104421(listed({Value((-1.0)), Value(1.0)})); t104421.next();) { Value m3_53375 = t104421.now();
{
(void)({ const Value t104422 = p_53373; ({ const Value t104423[] = {listed({Value((num(m3_53375) * 40.0)), Value((-52.0)), Value((num(m3_53375) * 134.0)), Value((-58.0)), Value((num(m3_53375) * 144.0)), Value((-46.0)), Value((num(m3_53375) * 138.0)), Value(64.0), Value((num(m3_53375) * 126.0)), Value(74.0), Value((num(m3_53375) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104422, NM(509), SITE(68786), t104423, uint32_t(5)); }); });
(void)({ const Value t104424 = p_53373; ({ const Value t104425[] = {listed({Value((num(m3_53375) * 48.0)), Value((-45.0)), Value((num(m3_53375) * 130.0)), Value((-51.0)), Value((num(m3_53375) * 137.0)), Value((-42.0)), Value((num(m3_53375) * 131.0)), Value(60.0), Value((num(m3_53375) * 121.0)), Value(67.0), Value((num(m3_53375) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104426 = p_53373; ({ const Value t104427[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104426, NM(335), SITE(68787), t104427, uint32_t(6)); }); })}; invoke(t104424, NM(509), SITE(68788), t104425, uint32_t(3)); }); });
}
}
(void)({ const Value t104428 = p_53373; ({ const Value t104429[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104430 = p_53373; ({ const Value t104431[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104430, NM(335), SITE(68789), t104431, uint32_t(7)); }); })}; invoke(t104428, NM(349), SITE(68790), t104429, uint32_t(4)); }); });
(void)({ const Value t104432 = p_53373; ({ const Value t104433[] = {Value(0.0), Value(0.0), Value(96.5), TX(4853)}; invoke(t104432, NM(349), SITE(68791), t104433, uint32_t(4)); }); });
(void)({ const Value t104434 = p_53373; ({ const Value t104435[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104434, NM(930), SITE(68792), t104435, uint32_t(5)); }); });
(void)({ const Value t104436 = p_53373; ({ const Value t104437[] = {S44_53374, get(S44_53374, NM(24), SITE(68793)), get(S44_53374, NM(130), SITE(68794)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104436, NM(1121), SITE(68795), t104437, uint32_t(6)); }); });
(void)({ const Value t104438 = p_53373; ({ const Value t104439[] = {S44_53374, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104438, NM(2748), SITE(68796), t104439, uint32_t(3)); }); });
(void)({ const Value t104440 = p_53373; ({ const Value t104441[] = {S44_53374, Value(64.0), Value(12.0), TX(309), made(SHAPE(1298), {G.WIDE_168, TX(6237)})}; invoke(t104440, NM(2749), SITE(68797), t104441, uint32_t(5)); }); });
(void)({ const Value t104442 = p_53373; ({ const Value t104443[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104444[] = {Value(190.0)}; call(G.clk_137, undefined, t104444, uint32_t(1)); }), ({ const Value t104445[] = {Value(440.0)}; call(G.clk_137, undefined, t104445, uint32_t(1)); })}; invoke(t104442, NM(48), SITE(68798), t104443, uint32_t(7)); }); });
(void)({ const Value t104446 = p_53373; ({ const Value t104447[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104446, NM(440), SITE(68799), t104447, uint32_t(6)); }); });
(void)({ const Value t104448 = p_53373; ({ const Value t104449[] = {add(TX(5534), get(S44_53374, NM(2750), SITE(68800))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1345), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104448, NM(440), SITE(68801), t104449, uint32_t(6)); }); });
if (!truthy(get(p_53373, NM(2349), SITE(68802)))) {
(void)({ const Value t104450 = p_53373; ({ const Value t104451[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104450, NM(509), SITE(68803), t104451, uint32_t(5)); }); });
}
(void)({ const Value t104452 = p_53373; ({ const Value t104453[] = {TX(4147), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104452, NM(440), SITE(68804), t104453, uint32_t(5)); }); });
(void)({ const Value t104454 = p_53373; ({ const Value t104455[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104454, NM(440), SITE(68805), t104455, uint32_t(5)); }); });
return undefined;
}
// up 5700
Value w7498(const Call& c) { (void)c;     Value f3_53566 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53566) * 1.5)))));
}
// live 6190
Value w7535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53787 = c[0]; Value S44_53788 = c[1]; Value D11_53789 = c[2]; Value v_53790 = c[3]; 
(void)({ const Value t105925 = self; ({ const Value t105926[] = {p_53787, S44_53788, Value(function(w7536, "", 1, {v_53790}, 2))}; invoke(t105925, NM(275), SITE(69722), t105926, uint32_t(3)); }); });
(void)({ const Value t105927 = p_53787; ({ const Value t105928[] = {get(v_53790, NM(38), SITE(69723)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105929 = v_53790; ({ const Value t105930[] = {TX(6508), TX(6518)}; invoke(t105929, NM(190), SITE(69724), t105930, uint32_t(2)); }); }), TX(6519), made(SHAPE(1334), {Value(40.0), Value(0.06)})}; invoke(t105927, NM(2754), SITE(69725), t105928, uint32_t(7)); }); });
(void)({ const Value t105931 = p_53787; ({ const Value t105932[] = {get(v_53790, NM(1119), SITE(69726)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105931, NM(2754), SITE(69727), t105932, uint32_t(7)); }); });
(void)({ const Value t105933 = p_53787; ({ const Value t105934[] = {get(v_53790, NM(2755), SITE(69728)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105933, NM(39), SITE(69729), t105934, uint32_t(6)); }); });
(void)({ const Value t105935 = p_53787; ({ const Value t105936[] = {get(v_53790, NM(2775), SITE(69730)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105935, NM(2754), SITE(69731), t105936, uint32_t(7)); }); });
(void)({ const Value t105937 = p_53787; ({ const Value t105938[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105937, NM(39), SITE(69732), t105938, uint32_t(6)); }); });
if (((8.0 * num(get(p_53787, NM(152), SITE(69733)))) > 7.4)) {
(void)({ const Value t105939 = p_53787; ({ const Value t105940[] = {(truthy(get(v_53790, NM(220), SITE(69737))) ? Value(Jround(num(({ const Value t105941 = G.U_21; ({ const Value t105942[] = {TX(5297), get(get(v_53790, NM(174), SITE(69734)), NM(2710), SITE(69735))}; invoke(t105941, NM(267), SITE(69736), t105942, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105939, NM(2754), SITE(69738), t105940, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53787, NM(152), SITE(69739)))) > 7.4)) {
(void)({ const Value t105943 = p_53787; ({ const Value t105944[] = {(truthy(get(v_53790, NM(220), SITE(69743))) ? Value(Jround(num(({ const Value t105945 = G.U_21; ({ const Value t105946[] = {TX(5297), get(get(v_53790, NM(174), SITE(69740)), NM(2544), SITE(69741))}; invoke(t105945, NM(267), SITE(69742), t105946, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105943, NM(2754), SITE(69744), t105944, uint32_t(7)); }); });
}
for (Walk t105947(listed({Value((-1.0)), Value(1.0)})); t105947.next();) { Value m3_53792 = t105947.now();
(void)({ const Value t105948 = p_53787; ({ const Value t105949[] = {Value((num(m3_53792) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53790, NM(224), SITE(69745)), TX(6521)}; invoke(t105948, NM(133), SITE(69746), t105949, uint32_t(6)); }); });
}
return undefined;
}
// function 6461
Value w7570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53907 = c.fn->held_()[0];  Value i_53915 = c[0]; Value f3_53916 = c[1]; 
return ({ const Value t106323 = self; ({ const Value t106324[] = {p_53907, Value(1.0), f3_53916, TX(6584), Value(14.0)}; invoke(t106323, NM(1734), SITE(69990), t106324, uint32_t(5)); }); });
}
// on 7746
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value p_54600 = c[0]; Value v_54601 = c[1]; Value t_54602 = c[2]; 
double f3_54603 = ({ Value t107959 = get(v_54601, NM(0), SITE(71476)); (num(t107959) / num(get(v_54601, NM(130), SITE(71477)))); }); double R6_54604 = ({ Value t107960 = get(v_54601, NM(24), SITE(71478)); (num(t107960) / num(get(v_54601, NM(130), SITE(71479)))); });
for (Walk t107961(listed({Value((-1.0)), Value(1.0)})); t107961.next();) { Value m3_54605 = t107961.now();
{ double i_54606 = 0.0;
for (; (i_54606 < 16.0); (i_54606 = (i_54606 + 1.0))) {
{
double g_54607 = ((i_54606 + 0.5) / 16.0); double y_54608 = (7.6 - (i_54606 * 0.92)); double x02_54609 = (num(m3_54605) * (6.6 + (std::sin((g_54607 * 2.6)) * 3.4))); double w_54610 = 2.1;
(void)({ const Value t107963 = p_54600; ({ const Value t107964[] = {Value((less(m3_54605, Value(0.0), 1) ? x02_54609 : (x02_54609 - w_54610))), Value(y_54608), Value(w_54610), Value(0.68), ((g_54607 < f3_54603) ? ((g_54607 >= R6_54604) ? TX(5861) : TX(6743)) : ((g_54607 >= R6_54604) ? TX(6744) : TX(6745)))}; invoke(t107963, NM(120), SITE(71480), t107964, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107965 = p_54600; ({ const Value t107966[] = {get(v_54601, NM(38), SITE(71481)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1271), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107965, NM(2681), SITE(71482), t107966, uint32_t(6)); }); });
(void)({ const Value t107967 = p_54600; ({ const Value t107968[] = {get(v_54601, NM(1119), SITE(71483)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107967, NM(2681), SITE(71484), t107968, uint32_t(6)); }); });
(void)({ const Value t107969 = p_54600; ({ const Value t107970[] = {get(G.U_21, NM(126), SITE(71485)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107969, NM(2791), SITE(71486), t107970, uint32_t(5)); }); });
return undefined;
}
// tank 8022
Value w7744(const Call& c) { Globals& G = *now_; (void)c;     Value i_54705 = c[0]; Value C7_54706 = c[1]; 
Value c2_54707 = ({ const Value t108169 = ({ const Value t108168[] = {i_54705}; call(G.norm_225, undefined, t108168, uint32_t(1)); }); ({ const Value t108170[] = {Value(function(w7745, "", 1, {}, 2))}; invoke(t108169, NM(208), SITE(71674), t108170, uint32_t(1)); }); }); Value D11_54708 = ({ const Value t108171[] = {i_54705, C7_54706}; call(G.chief_236, undefined, t108171, uint32_t(2)); });
return (truthy(c2_54707) ? listed({Value(({ Value t108172 = get(c2_54707, NM(7), SITE(71675)); (num(t108172) - num((truthy(get(c2_54707, NM(488), SITE(71678))) ? Value((num(element(get(c2_54707, NM(488), SITE(71676)), 0.0)) / 2.0)) : get(c2_54707, NM(61), SITE(71677))))); })), ({ Value t108173 = get(c2_54707, NM(7), SITE(71679)); add(t108173, (truthy(get(c2_54707, NM(488), SITE(71682))) ? Value((num(element(get(c2_54707, NM(488), SITE(71680)), 0.0)) / 2.0)) : get(c2_54707, NM(61), SITE(71681)))); })}) : (truthy(({ const Value t108174 = G.TOLD_232; ({ const Value t108175[] = {i_54705}; invoke(t108174, NM(84), SITE(71685), t108175, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54708, NM(7), SITE(71683))) - 4.0)), add(get(D11_54708, NM(7), SITE(71684)), Value(4.0))}) : null));
}
// function 8809
Value w7844(const Call& c) { (void)c;     Value q2_55163 = c[0]; 
return ({ const Value t109438 = global(NM(2616), SITE(72918)); ({ const Value t109439[] = {q2_55163}; invoke(t109438, NM(2617), SITE(72919), t109439, uint32_t(1)); }); });
}
// pipe 11425
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56370 = c[0]; Value x_56371 = c[1]; Value y_56372 = c[2]; Value t111701 = c[3]; if (t111701.undef()) t111701 = Value(2.6); Value r4_56373 = t111701; 
(void)({ const Value t111702 = P15_56370; ({ const Value t111703[] = {({ const Value t111704[] = {x_56371, y_56372, r4_56373}; call(G.ov3_446, undefined, t111704, uint32_t(3)); }), TX(152)}; invoke(t111702, NM(116), SITE(74238), t111703, uint32_t(2)); }); });
(void)({ const Value t111705 = P15_56370; ({ const Value t111706[] = {({ const Value t111707[] = {x_56371, y_56372, Value((num(r4_56373) * 0.74))}; call(G.ov3_446, undefined, t111707, uint32_t(3)); }), TX(70)}; invoke(t111705, NM(116), SITE(74239), t111706, uint32_t(2)); }); });
(void)({ const Value t111708 = P15_56370; ({ const Value t111709[] = {({ const Value t111710[] = {x_56371, y_56372, r4_56373}; call(G.ov3_446, undefined, t111710, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111708, NM(117), SITE(74240), t111709, uint32_t(4)); }); });
return undefined;
}
// face 11985
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56467 = c[0]; 
if (equal(get(get(P15_56467, NM(171), SITE(74362)), NM(829), SITE(74363)), TX(734))) {
(void)({ const Value t112127[] = {P15_56467, G.PATROL_484}; call(G.livery_478, undefined, t112127, uint32_t(2)); });
}
return undefined;
}
// back 13662
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56762 = c[0]; 
(void)f125(P15_56762, MISSING);
(void)({ const Value t113995 = P15_56762; ({ const Value t113996[] = {({ const Value t113997[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113997, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113995, NM(116), SITE(74892), t113996, uint32_t(2)); }); });
(void)({ const Value t113998 = P15_56762; ({ const Value t113999[] = {({ const Value t114000[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t114000, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113998, NM(116), SITE(74893), t113999, uint32_t(2)); }); });
(void)({ const Value t114001 = P15_56762; ({ const Value t114002[] = {({ const Value t114003[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t114003, uint32_t(5)); }), TX(129)}; invoke(t114001, NM(129), SITE(74894), t114002, uint32_t(2)); }); });
(void)f118(P15_56762, 132.0, undefined);
(void)({ const Value t114004[] = {P15_56762, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t114004, uint32_t(3)); });
return undefined;
}
// nose 13708
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56773 = c[0]; 
(void)f127(P15_56773, 0.0);
(void)({ const Value t114042[] = {P15_56773, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t114042, uint32_t(3)); });
(void)({ const Value t114043 = P15_56773; ({ const Value t114044[] = {({ const Value t114045[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t114045, uint32_t(4)); }), TX(119)}; invoke(t114043, NM(129), SITE(74908), t114044, uint32_t(2)); }); });
return undefined;
}
// nose 14183
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56848 = c[0]; 
Value f3_56849 = ({ const Value t114438[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114438, uint32_t(4)); });
(void)({ const Value t114439 = P15_56848; ({ const Value t114440[] = {f3_56849, TX(129)}; invoke(t114439, NM(116), SITE(75035), t114440, uint32_t(2)); }); });
(void)({ const Value t114441 = P15_56848; ({ const Value t114442[] = {f3_56849, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114441, NM(127), SITE(75036), t114442, uint32_t(4)); }); });
(void)({ const Value t114443 = P15_56848; ({ const Value t114444[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114443, NM(117), SITE(75037), t114444, uint32_t(4)); }); });
(void)f130(P15_56848, made(SHAPE(1432), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114445[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114445, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114446[] = {P15_56848, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t114446, uint32_t(5)); });
(void)({ const Value t114447[] = {P15_56848, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114447, uint32_t(4)); });
return undefined;
}
// back 14440
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56904 = c[0]; 
(void)({ const Value t114680[] = {P15_56904, ({ const Value t114681[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114681, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114680, uint32_t(5)); });
(void)({ const Value t114682 = P15_56904; ({ const Value t114683[] = {({ const Value t114684[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114684, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114682, NM(117), SITE(75112), t114683, uint32_t(4)); }); });
(void)({ const Value t114685[] = {P15_56904}; call(G.bare_537, undefined, t114685, uint32_t(1)); });
return undefined;
}
// first 15516
Value w8389(const Call& c) { (void)c;     Value P15_57127 = c[0]; 
Value d_57128 = TX(7220);
(void)f86(P15_57127, d_57128, Value(106.0), Value(176.0), undefined);
(void)({ const Value t116074 = P15_57127; ({ const Value t116075[] = {d_57128, Value(1.8), TX(152), Value(0.9)}; invoke(t116074, NM(117), SITE(75629), t116075, uint32_t(4)); }); });
(void)({ const Value t116076 = P15_57127; ({ const Value t116077[] = {TX(7221), TX(92), Value(0.3)}; invoke(t116076, NM(116), SITE(75630), t116077, uint32_t(3)); }); });
return undefined;
}
// function 16258
Value w8464(const Call& c) { (void)c;     Value v_57273 = c[0]; 
return Value((std::fabs(num(get(v_57273, NM(7), SITE(75840)))) > 0.01));
}
// bonnet 17399
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57555 = c[0]; 
Value d_57556 = ({ const Value t119210[] = {TX(7800)}; call(G.s_576, undefined, t119210, uint32_t(1)); });
(void)({ const Value t119211 = P15_57555; ({ const Value t119212[] = {d_57556}; invoke(t119211, NM(116), SITE(76666), t119212, uint32_t(1)); }); });
(void)({ const Value t119213 = P15_57555; ({ const Value t119214[] = {d_57556, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119213, NM(127), SITE(76667), t119214, uint32_t(4)); }); });
(void)({ const Value t119215 = P15_57555; ({ const Value t119216[] = {({ const Value t119217[] = {TX(7801)}; call(G.s_576, undefined, t119217, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t119215, NM(117), SITE(76668), t119216, uint32_t(4)); }); });
return undefined;
}
// over 19766
Value w8579(const Call& c) { (void)c;     Value l_57975 = c[0]; 
Value p_57976 = construct(global(NM(274), SITE(77527)), nullptr, uint32_t(0));
for (Walk t121497(l_57975); t121497.next();) { Value q2_57977 = t121497.now();
(void)({ const Value t121498 = p_57976; ({ const Value t121499[] = {q2_57977}; invoke(t121498, NM(379), SITE(77528), t121499, uint32_t(1)); }); });
}
return p_57976;
}
// function 20006
Value w8607(const Call& c) { (void)c;     Value q2_58046 = c[0]; 
return get(q2_58046, NM(268), SITE(77633));
}
// ov4 25432
Value w8716(const Call& c) { (void)c;     Value x_58349 = c[0]; Value y_58350 = c[1]; Value a2_58351 = c[2]; Value t122291 = c[3]; if (t122291.undef()) t122291 = a2_58351; Value b_58352 = t122291; 
return glue({TX(89), Value((num(x_58349) - num(a2_58351))), TX(1), y_58350, TX(6931), a2_58351, TX(1), b_58352, TX(2758), Value((2.0 * num(a2_58351))), TX(6932), a2_58351, TX(1), b_58352, TX(2758), Value(((-2.0) * num(a2_58351))), TX(6905)});
}
// round6 28247
Value w8857(const Call& c) { (void)c;     Value P15_58990 = c[0]; Value d_58991 = c[1]; Value w_58992 = c[2]; Value y02_58993 = c[3]; Value y12_58994 = c[4]; Value t126955 = c[5]; if (t126955.undef()) t126955 = Value(1.0); Value k_58995 = t126955; 
(void)({ const Value t126956 = P15_58990; ({ const Value t126957[] = {d_58991, y02_58993, y12_58994, listed({listed({Value(0.0), TX(1974), Value((0.7 * num(k_58995)))}), listed({Value(0.2), TX(1974), Value((0.24 * num(k_58995)))}), listed({Value(0.46), TX(1974), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58995)))})})}; invoke(t126956, NM(127), SITE(79553), t126957, uint32_t(4)); }); });
for (Walk t126958(listed({Value(1.0), Value((-1.0))})); t126958.next();) { Value s2_58996 = t126958.now();
(void)({ const Value t126959 = P15_58990; ({ const Value t126960[] = {d_58991, Value(((num(s2_58996) * num(w_58992)) * 0.7)), Value((num(s2_58996) * num(w_58992))), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.6), TX(1974), Value((0.16 * num(k_58995)))}), listed({Value(1.0), TX(1974), Value((0.55 * num(k_58995)))})})}; invoke(t126959, NM(131), SITE(79554), t126960, uint32_t(4)); }); });
}
return undefined;
}
// bars3 28263
Value w8862(const Call& c) { (void)c;     Value P15_59018 = c[0]; Value y02_59019 = c[1]; Value y12_59020 = c[2]; Value n3_59021 = c[3]; Value x_59022 = c[4]; Value t126985 = c[5]; if (t126985.undef()) t126985 = TX(119); Value col_59023 = t126985; Value t126986 = c[6]; if (t126986.undef()) t126986 = Value(0.8); Value w_59024 = t126986; Value t126987 = c[7]; if (t126987.undef()) t126987 = Value(0.9); Value a2_59025 = t126987; 
{ double i_59026 = 0.0;
for (; less(Value(i_59026), n3_59021, 0); (i_59026 = (i_59026 + 1.0))) {
{
Value y_59027 = add(y02_59019, Value(({ double t126990 = ({ double t126989 = (num(y12_59020) - num(y02_59019)); (t126989 * i_59026); }); (t126990 / (num(n3_59021) - 1.0)); })));
(void)({ const Value t126991 = P15_59018; ({ const Value t126992[] = {glue({TX(89), Value((-num(x_59022))), TX(1), y_59027, TX(69), x_59022, TX(1), y_59027}), w_59024, col_59023, a2_59025}; invoke(t126991, NM(117), SITE(79562), t126992, uint32_t(4)); }); });
}
} }
return undefined;
}
// bonnet 28576
Value w8873(const Call& c) { (void)c;     Value P15_59092 = c[0]; 
(void)({ const Value t127454 = P15_59092; ({ const Value t127455[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127454, NM(127), SITE(79754), t127455, uint32_t(4)); }); });
(void)({ const Value t127456 = P15_59092; ({ const Value t127457[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127456, NM(117), SITE(79755), t127457, uint32_t(4)); }); });
Value S44_59093 = TX(9096);
(void)({ const Value t127458 = P15_59092; ({ const Value t127459[] = {S44_59093}; invoke(t127458, NM(116), SITE(79756), t127459, uint32_t(1)); }); });
(void)({ const Value t127460 = P15_59092; ({ const Value t127461[] = {S44_59093, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127460, NM(127), SITE(79757), t127461, uint32_t(4)); }); });
(void)({ const Value t127462 = P15_59092; ({ const Value t127463[] = {S44_59093, Value(0.4), TX(123), Value(0.6)}; invoke(t127462, NM(117), SITE(79758), t127463, uint32_t(4)); }); });
return undefined;
}
// g 29022
Value f8889(double d_59176) { Globals& G = *now_; 
return ({ const Value t128283[] = {glue({TX(122), Value((53.4 + d_59176)), TX(9279), Value((54.0 + d_59176)), TX(9280), Value((54.6 + d_59176)), TX(67), Value((61.0 - d_59176)), TX(9281), Value((62.4 - d_59176)), TX(9282), Value((64.6 - d_59176)), TX(1), Value((76.0 - d_59176)), TX(9283), Value((78.0 - d_59176)), TX(9079), Value((78.8 - d_59176)), TX(160), Value((78.9 - d_59176))})}; call(G.sym_803, undefined, t128283, uint32_t(1)); });
}
// c2 31575
Value f9010(Value u_59856, Value v_59857, Value x02_59847, Box* x_59854, Value y12_59850, Value y02_59849, Value x12_59848, Value P15_59846, Value col_59852, Value a2_59853) { 
double k0_59858 = Jmax(0.0, ({ double t132539 = (num(x02_59847) - num(x_59854->v)); (t132539 / (num(y12_59850) - num(y02_59849))); })); double k1_59859 = Jmin(1.0, ({ double t132540 = (num(x12_59848) - num(x_59854->v)); (t132540 / (num(y12_59850) - num(y02_59849))); }));
if ((k1_59859 > k0_59858)) {
(void)({ const Value t132541 = P15_59846; ({ const Value t132542[] = {glue({TX(89), ({ Value t132543 = x_59854->v; add(t132543, Value(((num(y12_59850) - num(y02_59849)) * k0_59858))); }), TX(1), add(u_59856, Value(((num(v_59857) - num(u_59856)) * k0_59858))), TX(69), ({ Value t132544 = x_59854->v; add(t132544, Value(((num(y12_59850) - num(y02_59849)) * k1_59859))); }), TX(1), add(u_59856, Value(((num(v_59857) - num(u_59856)) * k1_59859)))}), Value(0.4), col_59852, a2_59853}; invoke(t132541, NM(128), SITE(81752), t132542, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 32406
Value w9038(const Call& c) { (void)c;     Value P15_60083 = c[0]; 
Value N8_60084 = TX(10439);
(void)({ const Value t134003 = P15_60083; ({ const Value t134004[] = {N8_60084, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134003, NM(127), SITE(82336), t134004, uint32_t(4)); }); });
(void)({ const Value t134005 = P15_60083; ({ const Value t134006[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t134005, NM(117), SITE(82337), t134006, uint32_t(4)); }); });
(void)({ const Value t134007 = P15_60083; ({ const Value t134008[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t134007, NM(117), SITE(82338), t134008, uint32_t(4)); }); });
for (Walk t134009(listed({Value(14.6), Value(35.4)})); t134009.next();) { Value x_60085 = t134009.now();
{
Value V5_60086 = glue({TX(89), Value((num(x_60085) - 6.4)), TX(10281), add(x_60085, Value(6.4)), TX(10281), add(x_60085, Value(7.6)), TX(10184), Value((num(x_60085) - 7.6)), TX(10185)});
(void)({ const Value t134010 = P15_60083; ({ const Value t134011[] = {V5_60086, TX(281)}; invoke(t134010, NM(116), SITE(82339), t134011, uint32_t(2)); }); });
(void)({ const Value t134012 = P15_60083; ({ const Value t134013[] = {glue({TX(89), Value((num(x_60085) - 6.0)), TX(10442), add(x_60085, Value(6.0)), TX(10442), add(x_60085, Value(7.0)), TX(10184), Value((num(x_60085) - 7.0)), TX(10185)}), TX(70)}; invoke(t134012, NM(116), SITE(82340), t134013, uint32_t(2)); }); });
}
}
(void)({ const Value t134014 = P15_60083; ({ const Value t134015[] = {TX(10443), TX(70), Value(0.85)}; invoke(t134014, NM(116), SITE(82341), t134015, uint32_t(3)); }); });
return undefined;
}
// bonnet 33635
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60385 = c[0]; 
(void)({ const Value t136214[] = {P15_60385, get(get(P15_60385, NM(171), SITE(83160)), NM(328), SITE(83161)), Value(function(w9083, "", 0, {P15_60385}, 2))}; call(G.dress2_747, undefined, t136214, uint32_t(3)); });
return undefined;
}
// front 34704
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60639 = c[0]; 
(void)({ const Value t138290 = P15_60639; ({ const Value t138291[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t138290, NM(150), SITE(83879), t138291, uint32_t(3)); }); });
if (!truthy(get(get(P15_60639, NM(171), SITE(83880)), NM(1194), SITE(83881)))) {
{
Value W9_60648 = TX(11221);
(void)({ const Value t138292 = P15_60639; ({ const Value t138293[] = {W9_60648, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138292, NM(116), SITE(83882), t138293, uint32_t(2)); }); });
(void)({ const Value t138294 = P15_60639; ({ const Value t138295[] = {W9_60648, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138294, NM(127), SITE(83883), t138295, uint32_t(4)); }); });
(void)({ const Value t138296 = P15_60639; ({ const Value t138297[] = {TX(11220), TX(120)}; invoke(t138296, NM(129), SITE(83884), t138297, uint32_t(2)); }); });
}
}
Value H7_60640 = ({ const Value t138298[] = {TX(11222)}; call(G.half_737, undefined, t138298, uint32_t(1)); });
(void)({ const Value t138299 = P15_60639; ({ const Value t138300[] = {H7_60640, TX(120)}; invoke(t138299, NM(116), SITE(83885), t138300, uint32_t(2)); }); });
(void)({ const Value t138301 = P15_60639; ({ const Value t138302[] = {H7_60640, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138301, NM(127), SITE(83886), t138302, uint32_t(4)); }); });
Value B14_60641 = ({ const Value t138303[] = {TX(11223)}; call(G.half_737, undefined, t138303, uint32_t(1)); });
(void)({ const Value t138304 = P15_60639; ({ const Value t138305[] = {B14_60641, TX(120)}; invoke(t138304, NM(116), SITE(83887), t138305, uint32_t(2)); }); });
(void)({ const Value t138306 = P15_60639; ({ const Value t138307[] = {B14_60641, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138306, NM(127), SITE(83888), t138307, uint32_t(4)); }); });
(void)({ const Value t138308 = P15_60639; ({ const Value t138309[] = {B14_60641, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t138308, NM(131), SITE(83889), t138309, uint32_t(4)); }); });
for (Walk t138310(listed({Value(1.0), Value((-1.0))})); t138310.next();) { Value s2_60649 = t138310.now();
(void)({ const Value t138311 = P15_60639; ({ const Value t138312[] = {({ const Value t138313[] = {glue({Value((num(s2_60649) * 58.0)), TX(11224), Value((num(s2_60649) * 64.0)), TX(11225), Value((num(s2_60649) * 58.0)), TX(11226), Value((num(s2_60649) * 50.0)), TX(11227), Value((num(s2_60649) * 43.0)), TX(11227), Value((num(s2_60649) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t138313, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t138311, NM(127), SITE(83890), t138312, uint32_t(4)); }); });
}
(void)({ const Value t138314 = P15_60639; ({ const Value t138315[] = {({ const Value t138316[] = {TX(11228)}; call(G.run2_740, undefined, t138316, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t138314, NM(117), SITE(83891), t138315, uint32_t(4)); }); });
Value n3_60642 = ({ const Value t138317[] = {TX(11229)}; call(G.shut_739, undefined, t138317, uint32_t(1)); });
(void)({ const Value t138318 = P15_60639; ({ const Value t138319[] = {n3_60642, TX(281)}; invoke(t138318, NM(116), SITE(83892), t138319, uint32_t(2)); }); });
(void)({ const Value t138320 = P15_60639; ({ const Value t138321[] = {n3_60642, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t138320, NM(127), SITE(83893), t138321, uint32_t(4)); }); });
Value F6_60643 = ({ const Value t138322[] = {TX(11230)}; call(G.half_737, undefined, t138322, uint32_t(1)); }); Value g_60644 = ({ const Value t138323[] = {TX(11231)}; call(G.half_737, undefined, t138323, uint32_t(1)); });
(void)({ const Value t138324[] = {P15_60639, F6_60643, g_60644, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t138324, uint32_t(5)); });
(void)({ const Value t138325 = P15_60639; ({ const Value t138326[] = {({ const Value t138327[] = {TX(11232)}; call(G.shut_739, undefined, t138327, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t138325, NM(127), SITE(83894), t138326, uint32_t(4)); }); });
(void)({ const Value t138328 = P15_60639; ({ const Value t138329[] = {({ const Value t138330[] = {TX(11233)}; call(G.run2_740, undefined, t138330, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t138328, NM(117), SITE(83895), t138329, uint32_t(4)); }); });
(void)({ const Value t138331 = P15_60639; ({ const Value t138332[] = {({ const Value t138333[] = {TX(11234)}; call(G.run2_740, undefined, t138333, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t138331, NM(117), SITE(83896), t138332, uint32_t(4)); }); });
{ double i_60650 = 0.0;
for (; (i_60650 < 5.0); (i_60650 = (i_60650 + 1.0))) {
{
double y_60651 = (57.6 + (i_60650 * 1.75)); double a2_60652 = (66.0 + (i_60650 * 0.6)); double b_60653 = (92.0 - (i_60650 * 1.7));
(void)({ const Value t138335 = P15_60639; ({ const Value t138336[] = {glue({TX(89), Value(a2_60652), TX(1), Value(y_60651), TX(69), Value(b_60653), TX(1), Value((y_60651 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t138335, NM(128), SITE(83897), t138336, uint32_t(4)); }); });
(void)({ const Value t138337 = P15_60639; ({ const Value t138338[] = {glue({TX(89), Value(a2_60652), TX(1), Value((y_60651 + 0.55)), TX(69), Value(b_60653), TX(1), Value((y_60651 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t138337, NM(128), SITE(83898), t138338, uint32_t(4)); }); });
}
} }
Value L5_60645 = ({ const Value t138339[] = {TX(11235)}; call(G.shut_739, undefined, t138339, uint32_t(1)); });
(void)({ const Value t138340 = P15_60639; ({ const Value t138341[] = {L5_60645, TX(120)}; invoke(t138340, NM(129), SITE(83899), t138341, uint32_t(2)); }); });
(void)({ const Value t138342 = P15_60639; ({ const Value t138343[] = {L5_60645, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138342, NM(135), SITE(83900), t138343, uint32_t(4)); }); });
(void)({ const Value t138344 = P15_60639; ({ const Value t138345[] = {({ const Value t138346[] = {TX(11236)}; call(G.shut_739, undefined, t138346, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138344, NM(129), SITE(83901), t138345, uint32_t(3)); }); });
for (Walk t138347(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138347.next();) { const Value t138348 = listOf(t138347.now()); Value r4_60654 = element(t138348, 0.0); Value c2_60655 = element(t138348, 1.0);
(void)({ const Value t138349 = P15_60639; ({ const Value t138350[] = {({ const Value t138351[] = {Value(86.0), Value(43.0), r4_60654}; call(G.ov4_741, undefined, t138351, uint32_t(3)); }), c2_60655}; invoke(t138349, NM(129), SITE(83902), t138350, uint32_t(2)); }); });
}
(void)({ const Value t138352 = P15_60639; ({ const Value t138353[] = {TX(117), ({ const Value t138354[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138354, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138352, NM(133), SITE(83903), t138353, uint32_t(3)); }); });
(void)({ const Value t138355 = P15_60639; ({ const Value t138356[] = {({ const Value t138357[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138357, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138355, NM(135), SITE(83904), t138356, uint32_t(4)); }); });
(void)({ const Value t138358 = P15_60639; ({ const Value t138359[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138358, NM(128), SITE(83905), t138359, uint32_t(4)); }); });
(void)({ const Value t138360 = P15_60639; ({ const Value t138361[] = {TX(143), ({ const Value t138362[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138362, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138360, NM(133), SITE(83906), t138361, uint32_t(3)); }); });
(void)({ const Value t138363 = P15_60639; ({ const Value t138364[] = {({ const Value t138365[] = {TX(11238)}; call(G.shut_739, undefined, t138365, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138363, NM(135), SITE(83907), t138364, uint32_t(4)); }); });
(void)({ const Value t138366 = P15_60639; ({ const Value t138367[] = {({ const Value t138368[] = {TX(11239)}; call(G.shut_739, undefined, t138368, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138366, NM(135), SITE(83908), t138367, uint32_t(4)); }); });
(void)({ const Value t138369 = P15_60639; ({ const Value t138370[] = {L5_60645, Value(0.5), TX(70), Value(0.7)}; invoke(t138369, NM(128), SITE(83909), t138370, uint32_t(4)); }); });
for (Walk t138371(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138371.next();) { const Value t138372 = listOf(t138371.now()); Value x_60656 = element(t138372, 0.0); Value y_60657 = element(t138372, 1.0);
(void)({ const Value t138373 = P15_60639; ({ const Value t138374[] = {({ const Value t138375[] = {x_60656, y_60657, Value(0.5)}; call(G.ov4_741, undefined, t138375, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138373, NM(129), SITE(83910), t138374, uint32_t(3)); }); });
}
Value M7_60646 = ({ const Value t138376[] = {TX(11240)}; call(G.half_737, undefined, t138376, uint32_t(1)); });
(void)({ const Value t138377 = P15_60639; ({ const Value t138378[] = {M7_60646, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138377, NM(116), SITE(83911), t138378, uint32_t(2)); }); });
(void)({ const Value t138379 = P15_60639; ({ const Value t138380[] = {M7_60646, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138379, NM(127), SITE(83912), t138380, uint32_t(4)); }); });
(void)({ const Value t138381 = P15_60639; ({ const Value t138382[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138381, NM(128), SITE(83913), t138382, uint32_t(4)); }); });
(void)({ const Value t138383 = P15_60639; ({ const Value t138384[] = {({ const Value t138385[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138385, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138383, NM(116), SITE(83914), t138384, uint32_t(2)); }); });
(void)({ const Value t138386 = P15_60639; ({ const Value t138387[] = {({ const Value t138388[] = {TX(11242)}; call(G.half_737, undefined, t138388, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138386, NM(117), SITE(83915), t138387, uint32_t(4)); }); });
Value S44_60647 = ({ const Value t138389[] = {TX(11243)}; call(G.half_737, undefined, t138389, uint32_t(1)); });
(void)({ const Value t138390 = P15_60639; ({ const Value t138391[] = {S44_60647, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138390, NM(116), SITE(83916), t138391, uint32_t(2)); }); });
(void)({ const Value t138392 = P15_60639; ({ const Value t138393[] = {S44_60647, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138392, NM(127), SITE(83917), t138393, uint32_t(4)); }); });
return undefined;
}
// draw 35402
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61029 = c[0]; Value L5_61030 = c[1]; Value X_61031 = c[2]; 
const Value t139521 = listOf(({ const Value t139520[] = {P15_61029, L5_61030, X_61031, made(SHAPE(1479), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139520, uint32_t(4)); })); Value x_61032 = element(t139521, 0.0); Value y_61033 = element(t139521, 1.0);
(void)({ const Value t139522[] = {P15_61029, ({ const Value t139523[] = {Value((num(x_61032) * 0.84)), Value(0.0), Value((num(x_61032) * 0.36)), Value((num(y_61033) - 2.0))}; call(G.between_937, undefined, t139523, uint32_t(4)); }), Value(0.0), y_61033, Value(0.08)}; call(G.raise_929, undefined, t139522, uint32_t(5)); });
(void)({ const Value t139524[] = {P15_61029, ({ const Value t139525[] = {Value((num(x_61032) * 0.84)), Value(0.0), Value((num(x_61032) * 0.36)), Value((num(y_61033) - 2.0))}; call(G.two3_935, undefined, t139525, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139524, uint32_t(3)); });
for (Walk t139526(listed({Value((-1.0)), Value(1.0)})); t139526.next();) { Value s2_61034 = t139526.now();
(void)({ const Value t139527[] = {P15_61029, listed({listed({Value(((num(s2_61034) * num(x_61032)) * 0.05)), Value((num(L5_61030) * 0.42))}), listed({Value(((num(s2_61034) * num(x_61032)) * 0.46)), Value((num(L5_61030) * 0.36))}), listed({Value(((num(s2_61034) * num(x_61032)) * 0.4)), Value((num(L5_61030) * 0.56))}), listed({Value(((num(s2_61034) * num(x_61032)) * 0.05)), Value((num(L5_61030) * 0.6))})}), made(SHAPE(1498), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139527, uint32_t(3)); });
}
(void)({ const Value t139528[] = {P15_61029, listed({listed({Value((num(x_61032) * 0.6)), Value((num(L5_61030) * 0.5))}), listed({Value((num(x_61032) * 0.8)), Value((num(L5_61030) * 0.42))}), listed({Value((num(x_61032) * 0.76)), Value((num(L5_61030) * 0.56))})}), made(SHAPE(1499), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139528, uint32_t(3)); });
return undefined;
}
// after 36536
Value w9308(const Call& c) { (void)c;     Value D11_61567 = c[0]; Value P15_61568 = c[1]; Value far8_61569 = c[2]; 
if (truthy(get(D11_61567, NM(294), SITE(84926)))) {
return undefined;
}
double m3_61570 = (truthy(far8_61569) ? 28.0 : 0.0); Value F6_61571 = ({ const Value t141184 = D11_61567; ({ const Value t141185[] = {({ const Value t141186 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t141187[] = {Value(function(w9309, "", 1, {Value(m3_61570)}, 2))}; invoke(t141186, NM(16), SITE(84927), t141187, uint32_t(1)); }); })}; invoke(t141184, NM(124), SITE(84928), t141185, uint32_t(1)); }); });
(void)({ const Value t141188 = P15_61568; ({ const Value t141189[] = {F6_61571, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141188, NM(116), SITE(84929), t141189, uint32_t(2)); }); });
(void)({ const Value t141190 = P15_61568; ({ const Value t141191[] = {F6_61571, Value((num(get(D11_61567, NM(103), SITE(84930))) * (42.0 + m3_61570))), Value((num(get(D11_61567, NM(103), SITE(84931))) * (62.0 + m3_61570))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t141190, NM(131), SITE(84932), t141191, uint32_t(4)); }); });
(void)({ const Value t141192 = P15_61568; ({ const Value t141193[] = {({ const Value t141194 = D11_61567; ({ const Value t141195[] = {listed({listed({Value((50.0 + m3_61570)), Value(46.0)}), listed({Value((45.0 + m3_61570)), Value(24.0)}), listed({Value((42.0 + m3_61570)), Value(6.0)}), listed({Value((42.0 + m3_61570)), Value((-8.0))}), listed({Value((46.0 + m3_61570)), Value((-16.0))})}), Value(false)}; invoke(t141194, NM(124), SITE(84933), t141195, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t141192, NM(117), SITE(84934), t141193, uint32_t(4)); }); });
for (Walk t141196(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t141196.next();) { const Value t141197 = listOf(t141196.now()); Value x_61576 = element(t141197, 0.0); Value y_61577 = element(t141197, 1.0);
(void)({ const Value t141198 = P15_61568; ({ const Value t141199[] = {({ const Value t141200 = D11_61567; ({ const Value t141201[] = {({ const Value t141204 = ({ const Value t141202 = D11_61567; ({ const Value t141203[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t141202, NM(15), SITE(84935), t141203, uint32_t(3)); }); }); ({ const Value t141205[] = {Value(function(w9310, "", 1, {x_61576, Value(m3_61570), y_61577}, 2))}; invoke(t141204, NM(16), SITE(84936), t141205, uint32_t(1)); }); })}; invoke(t141200, NM(124), SITE(84937), t141201, uint32_t(1)); }); }), TX(152)}; invoke(t141198, NM(116), SITE(84938), t141199, uint32_t(2)); }); });
}
if (truthy(far8_61569)) {
return undefined;
}

(void)f9311(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61568, D11_61567);
(void)f9311(listed({({ const Value t141206 = D11_61567; ({ const Value t141207[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t141206, NM(81), SITE(84939), t141207, uint32_t(3)); }); }), ({ const Value t141208 = D11_61567; ({ const Value t141209[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t141208, NM(81), SITE(84940), t141209, uint32_t(3)); }); })}), 3.4, P15_61568, D11_61567);
(void)f9311(listed({({ const Value t141210 = D11_61567; ({ const Value t141211[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t141210, NM(81), SITE(84941), t141211, uint32_t(3)); }); }), ({ const Value t141212 = D11_61567; ({ const Value t141213[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t141212, NM(81), SITE(84942), t141213, uint32_t(3)); }); })}), 3.2, P15_61568, D11_61567);
return undefined;
}
// lay 37455
Value w9357(const Call& c) { (void)c;     Value P15_61733 = c[0]; Value Q6_61734 = c[1]; 
Value M7_61735 = Value(array());
{ double i_61736 = 0.0;
for (; (i_61736 < 4.0); (i_61736 = (i_61736 + 1.0))) {
{
const Value t142177 = listOf(element(P15_61733, i_61736)); Value u_61737 = element(t142177, 0.0); Value w_61738 = element(t142177, 1.0); const Value t142178 = listOf(element(Q6_61734, i_61736)); Value x_61739 = element(t142178, 0.0); Value y_61740 = element(t142178, 1.0);
(void)({ const Value t142179 = M7_61735; ({ const Value t142180[] = {listed({u_61737, w_61738, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61737)) * num(x_61739))), Value(((-num(w_61738)) * num(x_61739))), x_61739}), listed({Value(0.0), Value(0.0), Value(0.0), u_61737, w_61738, Value(1.0), Value(((-num(u_61737)) * num(y_61740))), Value(((-num(w_61738)) * num(y_61740))), y_61740})}; invoke(t142179, NM(2), SITE(85408), t142180, uint32_t(2)); }); });
}
} }
{ double i_61741 = 0.0;
for (; (i_61741 < 8.0); (i_61741 = (i_61741 + 1.0))) {
{
double p_61742 = i_61741;
{ double j_61744 = (i_61741 + 1.0);
for (; (j_61744 < 8.0); (j_61744 = (j_61744 + 1.0))) {
if (({ double t142185 = std::fabs(num(({ Value t142183 = element(M7_61735, j_61744); element(t142183, i_61741); }))); (t142185 > std::fabs(num(({ Value t142184 = element(M7_61735, p_61742); element(t142184, i_61741); })))); })) {
(void)(p_61742 = j_61744);
}
} }
Value r4_61743 = element(M7_61735, p_61742);
(void)({ double t142187 = p_61742; ({ const Value t142186 = element(M7_61735, i_61741); put(M7_61735, Value(t142187), t142186); t142186; }); });
(void)({ const Value t142188 = r4_61743; put(M7_61735, Value(i_61741), t142188); t142188; });
{ double j_61745 = 0.0;
for (; (j_61745 < 8.0); (j_61745 = (j_61745 + 1.0))) {
if (({ double t142190 = j_61745; !(t142190 == i_61741); })) {
{
double f3_61746 = ({ Value t142192 = ({ Value t142191 = element(M7_61735, j_61745); element(t142191, i_61741); }); (num(t142192) / num(element(r4_61743, i_61741))); });
{ double n3_61747 = i_61741;
for (; (n3_61747 < 9.0); (n3_61747 = (n3_61747 + 1.0))) {
(void)({ const Value t142194 = element(M7_61735, j_61745); const Value t142195 = Value(n3_61747); const Value t142196 = element(t142194, t142195); const double t142197 = (num(t142196) - (f3_61746 * num(element(r4_61743, n3_61747)))); put(t142194, t142195, Value(t142197)); t142197; });
} }
}
}
} }
}
} }
return ({ const Value t142198 = M7_61735; ({ const Value t142199[] = {Value(function(w9358, "", 2, {}, 2))}; invoke(t142198, NM(16), SITE(85409), t142199, uint32_t(1)); }); });
}
// save 38726
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142674 = G.stack2_1055; ({ const Value t142675[] = {G.kx_1053, G.ky_1054}; invoke(t142674, NM(2), SITE(85777), t142675, uint32_t(2)); }); });
(void)({ const Value t142676 = get(G.P2_1043, NM(35), SITE(85778)); ({ const Value t142677[] = {self}; invoke(t142676, NM(467), SITE(85779), t142677, uint32_t(1)); }); });
return undefined;
}
// near 39297
Value w9469(const Call& c) { (void)c;     Value K2_62201 = c[0]; 
return ({ const Value t142954 = global(NM(50), SITE(86047)); ({ const Value t142955[] = {Value(function(w9470, "", 1, {K2_62201}, 2)), made(SHAPE(587), {Value(function(w9471, "sun", 1, {K2_62201}, 2))})}; invoke(t142954, NM(55), SITE(86048), t142955, uint32_t(2)); }); });
}
// sun 39297
Value w9471(const Call& c) { (void)c;   const Value K2_62201 = c.fn->held_()[0];  Value q2_62203 = c[0]; 
return ({ const Value t142962 = K2_62201; ({ const Value t142963[] = {({ const Value t142964 = K2_62201; ({ const Value t142965[] = {({ const Value t142966 = get(K2_62201, NM(207), SITE(86055)); ({ const Value t142967[] = {q2_62203}; invoke(t142966, NM(624), SITE(86056), t142967, uint32_t(1)); }); }), get(get(K2_62201, NM(207), SITE(86057)), NM(104), SITE(86058)), Value(0.14)}; invoke(t142964, NM(480), SITE(86059), t142965, uint32_t(3)); }); })}; invoke(t142962, NM(479), SITE(86060), t142963, uint32_t(1)); }); });
}
// whiteship 39457
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62307 = c[0]; Value i_62308 = c[1]; Value T6_62309 = c[2]; 
const Value t143252 = T6_62309; needObject(t143252); Value r4_62310 = get(t143252, NM(61), SITE(86231)); Value R6_62311 = ({ const Value t143253[] = {K2_62307}; call(G.river_1106, undefined, t143253, uint32_t(1)); });
if (!truthy(R6_62311)) {
return undefined;
}
double dir_62312 = (less(({ const Value t143254[] = {Value(2.0)}; call(r4_62310, undefined, t143254, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62313 = ({ Value t143257 = get(i_62308, NM(103), SITE(86232)); add(t143257, ({ const Value t143255[] = {K2_62307, Value(480.0), Value(4.4), ({ const Value t143256[] = {Value(3.0)}; call(r4_62310, undefined, t143256, uint32_t(1)); }), Value(dir_62312)}; call(G.run4_1107, undefined, t143255, uint32_t(5)); })); }); Value z_62314 = get(i_62308, NM(522), SITE(86233)); double m3_62315 = ({ Value t143258 = get(K2_62307, NM(116), SITE(86234)); (num(t143258) / num(add(z_62314, get(K2_62307, NM(517), SITE(86235))))); }); Value X_62316 = ({ const Value t143259 = K2_62307; ({ const Value t143260[] = {x_62313, z_62314}; invoke(t143259, NM(523), SITE(86236), t143260, uint32_t(2)); }); });
if ((less(X_62316, Value((num(get(get(K2_62307, NM(488), SITE(86237)), NM(7), SITE(86238))) - (60.0 * m3_62315))), 0) || less(X_62316, add(get(K2_62307, NM(526), SITE(86239)), Value((60.0 * m3_62315))), 1))) {
return undefined;
}
Value y_62317 = ({ const Value t143261 = K2_62307; ({ const Value t143262[] = {get(R6_62311, NM(677), SITE(86240)), z_62314}; invoke(t143261, NM(524), SITE(86241), t143262, uint32_t(2)); }); }); Value P15_62318 = ({ const Value t143263[] = {K2_62307, X_62316, y_62317, Value(m3_62315), get(T6_62309, NM(49), SITE(86242)), Value(dir_62312)}; call(G.pen_1102, undefined, t143263, uint32_t(6)); }); Value wh_62319 = ({ const Value t143264 = T6_62309; ({ const Value t143265[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143264, NM(484), SITE(86243), t143265, uint32_t(1)); }); });
(void)({ const double t143266 = 0.9; set(get(K2_62307, NM(186), SITE(86244)), NM(290), Value(t143266), SITE(86245)); t143266; });
(void)({ const Value t143267[] = {K2_62307, Value((num(X_62316) - ((dir_62312 * 25.0) * m3_62315))), y_62317, Value(m3_62315), Value(dir_62312), Value(22.0)}; call(G.wake_1108, undefined, t143267, uint32_t(6)); });
(void)({ const Value t143268 = P15_62318; ({ const Value t143269[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143270 = T6_62309; ({ const Value t143271[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143270, NM(484), SITE(86246), t143271, uint32_t(1)); }); })}; invoke(t143268, NM(487), SITE(86247), t143269, uint32_t(2)); }); });
(void)({ const Value t143272 = P15_62318; ({ const Value t143273[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62319}; invoke(t143272, NM(487), SITE(86248), t143273, uint32_t(2)); }); });
(void)({ const Value t143274 = P15_62318; ({ const Value t143275[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62319}; invoke(t143274, NM(487), SITE(86249), t143275, uint32_t(2)); }); });
{ double a2_62320 = (-22.6);
for (; (a2_62320 < 16.0); (void)(a2_62320 = (a2_62320 + 2.6))) {
(void)({ const Value t143277 = P15_62318; ({ const Value t143278[] = {Value(a2_62320), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143279[] = {K2_62307, Value(0.1)}; call(G.pane5_1103, undefined, t143279, uint32_t(2)); }), Value(false)}; invoke(t143277, NM(488), SITE(86250), t143278, uint32_t(6)); }); });
} }
{ double a2_62321 = (-20.6);
for (; (a2_62321 < 8.0); (void)(a2_62321 = (a2_62321 + 2.6))) {
(void)({ const Value t143281 = P15_62318; ({ const Value t143282[] = {Value(a2_62321), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143283[] = {K2_62307, Value(0.1)}; call(G.pane5_1103, undefined, t143283, uint32_t(2)); }), Value(false)}; invoke(t143281, NM(488), SITE(86251), t143282, uint32_t(6)); }); });
} }
(void)({ const Value t143284 = P15_62318; ({ const Value t143285[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62309, NM(49), SITE(86252)), Value(0.7)}; invoke(t143284, NM(210), SITE(86253), t143285, uint32_t(3)); }); });
{ double e_62322 = 0.0;
for (; (e_62322 < 14.0); (e_62322 = (e_62322 + 1.0))) {
if (((less(({ const Value t143287[] = {Value(10.0), Value(e_62322)}; call(r4_62310, undefined, t143287, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143289 = get(get(K2_62307, NM(207), SITE(86254)), NM(577), SITE(86255)); less(t143289, Value((1.0 - (5.0 * num(({ const Value t143288[] = {Value(12.0), Value(e_62322)}; call(r4_62310, undefined, t143288, uint32_t(2)); }))))), 1); })) && ({ Value t143291 = get(get(K2_62307, NM(504), SITE(86256)), NM(542), SITE(86257)); less(t143291, Value((0.05 + (0.1 * num(({ const Value t143290[] = {Value(13.0), Value(e_62322)}; call(r4_62310, undefined, t143290, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143297 = get(K2_62307, NM(186), SITE(86259)); ({ const Value t143296 = ({ const Value t143292 = T6_62309; ({ const Value t143293[] = {({ Value t143295 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143295, double(i32((num(({ const Value t143294[] = {Value(11.0), Value(e_62322)}; call(r4_62310, undefined, t143294, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143292, NM(484), SITE(86258), t143293, uint32_t(1)); }); }); set(t143297, NM(27), t143296, SITE(86260)); t143296; }); });
(void)({ const Value t143298 = get(K2_62307, NM(186), SITE(86261)); ({ const Value t143299[] = {({ const Value t143300 = P15_62318; ({ const Value t143301[] = {Value(((-20.5) + (e_62322 * 2.1)))}; invoke(t143300, NM(481), SITE(86262), t143301, uint32_t(1)); }); }), ({ const Value t143302 = P15_62318; ({ const Value t143303[] = {Value(8.0)}; invoke(t143302, NM(485), SITE(86263), t143303, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62315))), Value(Jmax(1.2, (1.1 * m3_62315)))}; invoke(t143298, NM(46), SITE(86264), t143299, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143304 = P15_62318; ({ const Value t143305[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62319}; invoke(t143304, NM(488), SITE(86265), t143305, uint32_t(5)); }); });
(void)({ const Value t143306[] = {K2_62307, Value((num(X_62316) - (25.0 * m3_62315))), add(X_62316, Value((25.0 * m3_62315))), y_62317, Value((1.4 * m3_62315))}; call(G.mirror4_1109, undefined, t143306, uint32_t(5)); });
return undefined;
}
// draw 40075
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62680 = c[0]; Value r4_62681 = c[1]; Value s2_62682 = c[2]; 
Value q2_62683 = (less(({ const Value t144175[] = {Value(1.0)}; call(r4_62681, undefined, t144175, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62684 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144176 = P15_62680; ({ const Value t144177[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62683}; invoke(t144176, NM(488), SITE(86819), t144177, uint32_t(5)); }); });
(void)({ const Value t144178 = P15_62680; ({ const Value t144179[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144180 = P15_62680; ({ const Value t144181[] = {G.TILE2_1125}; invoke(t144180, NM(491), SITE(86820), t144181, uint32_t(1)); }); })}; invoke(t144178, NM(487), SITE(86821), t144179, uint32_t(2)); }); });
(void)({ const Value t144182[] = {P15_62680, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62682, Value(0.3)}; call(G.win_1128, undefined, t144182, uint32_t(9)); });
(void)({ const Value t144183 = P15_62680; ({ const Value t144184[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62683}; invoke(t144183, NM(488), SITE(86822), t144184, uint32_t(5)); }); });
(void)({ const Value t144185 = P15_62680; ({ const Value t144186[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62683}; invoke(t144185, NM(487), SITE(86823), t144186, uint32_t(2)); }); });
(void)({ const Value t144187 = P15_62680; ({ const Value t144188[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1134}; invoke(t144187, NM(349), SITE(86824), t144188, uint32_t(4)); }); });
(void)({ const Value t144189 = P15_62680; ({ const Value t144190[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144189, NM(488), SITE(86825), t144190, uint32_t(5)); }); });
(void)({ const Value t144191[] = {P15_62680, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62682, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144191, uint32_t(9)); });
for (Walk t144192(listed({Value(0.0), Value(19.0)})); t144192.next();) { Value a2_62685 = t144192.now();
{
(void)({ const Value t144193 = P15_62680; ({ const Value t144194[] = {a2_62685, Value((-2.0)), Value(7.6), Value(34.0), q2_62683}; invoke(t144193, NM(488), SITE(86826), t144194, uint32_t(5)); }); });
for (Walk t144195(listed({Value(11.0), Value(22.0), Value(31.0)})); t144195.next();) { Value b_62686 = t144195.now();
(void)({ const Value t144196 = P15_62680; ({ const Value t144197[] = {Value((num(a2_62685) - 0.3)), b_62686, Value(8.2), Value(0.8), w_62684}; invoke(t144196, NM(488), SITE(86827), t144197, uint32_t(5)); }); });
}
(void)({ const Value t144198[] = {P15_62680, add(a2_62685, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62682, a2_62685), Value(0.2)}; call(G.win_1128, undefined, t144198, uint32_t(9)); });
(void)({ const Value t144199[] = {P15_62680, add(a2_62685, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62682, a2_62685), Value(1.0)), Value(0.2)}; call(G.win_1128, undefined, t144199, uint32_t(9)); });
(void)({ const Value t144200[] = {P15_62680, add(a2_62685, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1130, undefined, t144200, uint32_t(4)); });
(void)({ const Value t144201[] = {P15_62680, a2_62685, Value(32.0), Value(7.6), G.COPPER_1123}; call(G.onion_1132, undefined, t144201, uint32_t(5)); });
}
}
return undefined;
}
// sure 40480
Value w9579(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62840 = c.fn->held_()[0]; const Value z_62842 = c.fn->held_()[1];  Value g_62853 = c[0]; 
return ({ const Value t144599[] = {K2_62840, Value((equal(z_62842, Value(480.0)) ? 330.0 : 176.0)), g_62853, Value(104.0)}; call(G.kindAt_1142, undefined, t144599, uint32_t(4)); });
}
// archbridge 40550
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62905 = c[0]; Value i_62906 = c[1]; Value T6_62907 = c[2]; 
Value R6_62908 = ({ const Value t144735[] = {K2_62905}; call(G.wet_1163, undefined, t144735, uint32_t(1)); });
if ((!truthy(R6_62908) || ({ Value t144738 = ({ const Value t144736 = get(K2_62905, NM(104), SITE(87175)); ({ const Value t144737[] = {get(i_62906, NM(103), SITE(87176)), Value(150.0)}; invoke(t144736, NM(81), SITE(87177), t144737, uint32_t(2)); }); }); less(t144738, get(R6_62908, NM(677), SITE(87178)), 1); }))) {
return undefined;
}
const Value t144739 = K2_62905; needObject(t144739); Value c2_62909 = get(t144739, NM(186), SITE(87179)); Value L5_62910 = get(t144739, NM(207), SITE(87180)); Value B14_62911 = add(({ const Value t144740[] = {get(K2_62905, NM(515), SITE(87181)), get(i_62906, NM(103), SITE(87182))}; call(G.far3_1114, undefined, t144740, uint32_t(2)); }), Value(6.0)); double z0_62912 = 80.0; double wide4_62913 = 24.0; Value H7_62914 = add(get(R6_62908, NM(677), SITE(87183)), Value(12.0)); Value mat5_62915 = ({ const Value t144741[] = {K2_62905, Value(130.0)}; call(G.matAt_1150, undefined, t144741, uint32_t(2)); }); Value steel_62916 = ({ const Value t144742[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_62915, undefined, t144742, uint32_t(1)); }); Value dark5_62917 = ({ const Value t144743[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_62915, undefined, t144743, uint32_t(1)); }); Value stone3_62918 = ({ const Value t144744[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_62915, undefined, t144744, uint32_t(1)); }); Value deckq_62919 = ({ const Value t144745[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_62915, undefined, t144745, uint32_t(1)); }); double x02_62922 = (num(get(i_62906, NM(103), SITE(87184))) - (wide4_62913 / 2.0)); Value x12_62923 = add(get(i_62906, NM(103), SITE(87185)), Value((wide4_62913 / 2.0)));
if ((({ double t144747 = ({ Value t144746 = element(f9595(x12_62923, H7_62914, Value(z0_62912), K2_62905), 0.0); Jmax(num(t144746), num(element(f9595(x12_62923, H7_62914, B14_62911, K2_62905), 0.0))); }); (t144747 < (num(get(get(K2_62905, NM(488), SITE(87186)), NM(7), SITE(87187))) - 60.0)); }) || ({ double t144749 = ({ Value t144748 = element(f9595(Value(x02_62922), H7_62914, Value(z0_62912), K2_62905), 0.0); Jmin(num(t144748), num(element(f9595(Value(x02_62922), H7_62914, B14_62911, K2_62905), 0.0))); }); less(Value(t144749), add(get(K2_62905, NM(526), SITE(87188)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_62924 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_62926 = 14.0;
Value near__62928 = (({ Value t144754 = ({ const Value t144750 = K2_62905; ({ const Value t144751[] = {get(i_62906, NM(103), SITE(87189)), Value(130.0)}; invoke(t144750, NM(523), SITE(87190), t144751, uint32_t(2)); }); }); less(t144754, ({ const Value t144752 = K2_62905; ({ const Value t144753[] = {get(K2_62905, NM(103), SITE(87191)), Value(130.0)}; invoke(t144752, NM(523), SITE(87192), t144753, uint32_t(2)); }); }), 1); }) ? Value(x02_62922) : x12_62923); Value far_2_62929 = (equal(near__62928, Value(x02_62922)) ? x12_62923 : Value(x02_62922));
for (Walk t144755(listed({element(cut3_62924, 2.0), element(cut3_62924, 1.0)})); t144755.next();) { Value u_62956 = t144755.now();
{
Value z_62957 = f9598(u_62956, z0_62912, B14_62911);
(void)f9596(listed({({ double t144756 = (num(get(R6_62908, NM(677), SITE(87193))) - 1.0); f9595(Value((x02_62922 - 2.0)), Value(t144756), add(z_62957, Value(4.0)), K2_62905); }), ({ double t144757 = (num(H7_62914) - 2.0); f9595(Value((x02_62922 - 2.0)), Value(t144757), add(z_62957, Value(4.0)), K2_62905); }), ({ Value t144758 = add(x12_62923, Value(2.0)); double t144759 = (num(H7_62914) - 2.0); f9595(t144758, Value(t144759), add(z_62957, Value(4.0)), K2_62905); }), ({ Value t144760 = add(x12_62923, Value(2.0)); double t144761 = (num(get(R6_62908, NM(677), SITE(87194))) - 1.0); f9595(t144760, Value(t144761), add(z_62957, Value(4.0)), K2_62905); })}), stone3_62918, undefined, c2_62909, K2_62905);
(void)({ Value t144767 = listed({({ double t144762 = (num(get(R6_62908, NM(677), SITE(87195))) - 1.0); f9595(near__62928, Value(t144762), Value((num(z_62957) - 4.0)), K2_62905); }), ({ double t144763 = (num(H7_62914) - 2.0); f9595(near__62928, Value(t144763), Value((num(z_62957) - 4.0)), K2_62905); }), ({ double t144764 = (num(H7_62914) - 2.0); f9595(near__62928, Value(t144764), add(z_62957, Value(4.0)), K2_62905); }), ({ double t144765 = (num(get(R6_62908, NM(677), SITE(87196))) - 1.0); f9595(near__62928, Value(t144765), add(z_62957, Value(4.0)), K2_62905); })}); f9596(t144767, ({ const Value t144766[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_62915, undefined, t144766, uint32_t(1)); }), undefined, c2_62909, K2_62905); });
(void)f9596(listed({({ double t144768 = (num(get(R6_62908, NM(677), SITE(87197))) - 1.0); f9595(Value((x02_62922 - 2.0)), Value(t144768), Value((num(z_62957) - 4.0)), K2_62905); }), ({ double t144769 = (num(H7_62914) - 2.0); f9595(Value((x02_62922 - 2.0)), Value(t144769), Value((num(z_62957) - 4.0)), K2_62905); }), ({ Value t144770 = add(x12_62923, Value(2.0)); double t144771 = (num(H7_62914) - 2.0); f9595(t144770, Value(t144771), Value((num(z_62957) - 4.0)), K2_62905); }), ({ Value t144772 = add(x12_62923, Value(2.0)); double t144773 = (num(get(R6_62908, NM(677), SITE(87198))) - 1.0); f9595(t144772, Value(t144773), Value((num(z_62957) - 4.0)), K2_62905); })}), stone3_62918, undefined, c2_62909, K2_62905);
}
}
(void)f9599(far_2_62929, dark5_62917, 1.0, cut3_62924, N8_62926, H7_62914, c2_62909, z0_62912, B14_62911, K2_62905);
(void)({ Value t144776 = listed({f9595(Value(x02_62922), Value((num(H7_62914) - 2.0)), Value(z0_62912), K2_62905), f9595(Value(x02_62922), Value((num(H7_62914) - 2.0)), B14_62911, K2_62905), f9595(x12_62923, Value((num(H7_62914) - 2.0)), B14_62911, K2_62905), f9595(x12_62923, Value((num(H7_62914) - 2.0)), Value(z0_62912), K2_62905)}); f9596(t144776, ({ const Value t144774 = K2_62905; ({ const Value t144775[] = {G.BLACK3_1032, Value(0.35)}; invoke(t144774, NM(479), SITE(87199), t144775, uint32_t(2)); }); }), Value(false), c2_62909, K2_62905); });
(void)f9596(listed({f9595(near__62928, Value((num(H7_62914) - 2.2)), Value(z0_62912), K2_62905), f9595(near__62928, Value((num(H7_62914) - 2.2)), B14_62911, K2_62905), f9595(near__62928, H7_62914, B14_62911, K2_62905), f9595(near__62928, H7_62914, Value(z0_62912), K2_62905)}), deckq_62919, undefined, c2_62909, K2_62905);
{
double len3_62958 = 70.0; double way4_62959 = ((num(B14_62911) - z0_62912) + (len3_62958 * 2.0)); double t_62960 = Jmod(num(({ double t144777 = (num(get(K2_62905, NM(507), SITE(87200))) * 9.0); add(Value(t144777), get(i_62906, NM(516), SITE(87201))); })), (way4_62959 * 2.0)); double dir_62961 = ((t_62960 < way4_62959) ? 1.0 : (-1.0)); double a2_62962 = ((dir_62961 > 0.0) ? ((z0_62912 - len3_62958) + t_62960) : (num(add(B14_62911, Value(len3_62958))) - (t_62960 - way4_62959))); Value za_62963 = ({ const Value t144778[] = {Value(a2_62962), Value(z0_62912), B14_62911}; call(G.clamp4_264, undefined, t144778, uint32_t(3)); }); Value zb_62964 = ({ const Value t144779[] = {Value((a2_62962 + len3_62958)), Value(z0_62912), B14_62911}; call(G.clamp4_264, undefined, t144779, uint32_t(3)); }); Value X_62965 = get(i_62906, NM(103), SITE(87202));
if (((num(zb_62964) - num(za_62963)) > 2.0)) {
{
(void)({ Value t144781 = listed({f9595(X_62965, H7_62914, za_62963, K2_62905), f9595(X_62965, add(H7_62914, Value(3.7)), za_62963, K2_62905), f9595(X_62965, add(H7_62914, Value(3.7)), zb_62964, K2_62905), f9595(X_62965, H7_62914, zb_62964, K2_62905)}); f9596(t144781, ({ const Value t144780[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_62915, undefined, t144780, uint32_t(1)); }), undefined, c2_62909, K2_62905); });
Value w_62966 = Value(array());
{ Value z_62967 = add(za_62963, Value(3.0));
for (; ({ Value t144783 = z_62967; less(t144783, Value((num(zb_62964) - 3.0)), 0); }); (void)(z_62967 = add(z_62967, Value(6.0)))) {
(void)({ const Value t144784 = w_62966; ({ const Value t144785[] = {listed({({ Value t144786 = add(H7_62914, Value(1.7)); f9595(X_62965, t144786, z_62967, K2_62905); }), ({ Value t144787 = add(H7_62914, Value(2.9)); f9595(X_62965, t144787, z_62967, K2_62905); }), ({ Value t144788 = add(H7_62914, Value(2.9)); f9595(X_62965, t144788, add(z_62967, Value(4.0)), K2_62905); }), ({ Value t144789 = add(H7_62914, Value(1.7)); f9595(X_62965, t144789, add(z_62967, Value(4.0)), K2_62905); })})}; invoke(t144784, NM(2), SITE(87203), t144785, uint32_t(1)); }); });
} }
for (Walk t144790(w_62966); t144790.next();) { Value q2_62968 = t144790.now();
(void)f9596(q2_62968, ({ const Value t144791 = K2_62905; ({ const Value t144792[] = {({ const Value t144793 = K2_62905; ({ const Value t144794[] = {({ const Value t144795 = L5_62910; ({ const Value t144796[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t144795, NM(193), SITE(87204), t144796, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144797 = L5_62910; ({ const Value t144798[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144797, NM(220), SITE(87205), t144798, uint32_t(4)); }); }))))}; invoke(t144793, NM(480), SITE(87206), t144794, uint32_t(3)); }); })}; invoke(t144791, NM(479), SITE(87207), t144792, uint32_t(1)); }); }), Value(false), c2_62909, K2_62905);
}
}
}
}
(void)f9599(near__62928, steel_62916, 1.4, cut3_62924, N8_62926, H7_62914, c2_62909, z0_62912, B14_62911, K2_62905);
if (less(get(L5_62910, NM(65), SITE(87208)), Value(0.02), 1)) {
{ double e_62969 = 0.0;
for (; (e_62969 <= 24.0); (e_62969 = (e_62969 + 1.0))) {
{
Value z_62970 = f9598(Value((e_62969 / 24.0)), z0_62912, B14_62911); const Value t144800 = listOf(f9595(near__62928, add(H7_62914, Value(1.4)), z_62970, K2_62905)); Value x_62971 = element(t144800, 0.0); Value y_62972 = element(t144800, 1.0); Value r4_62973 = ({ const Value t144801[] = {Value(((70.0 / num(z_62970)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t144801, uint32_t(3)); });
(void)({ const Value t144806 = ({ const Value t144802 = K2_62905; ({ const Value t144803[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t144804 = L5_62910; ({ const Value t144805[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144804, NM(220), SITE(87209), t144805, uint32_t(4)); }); }))))}; invoke(t144802, NM(479), SITE(87210), t144803, uint32_t(2)); }); }); set(c2_62909, NM(27), t144806, SITE(87211)); t144806; });
(void)({ const Value t144807 = c2_62909; ({ const Value t144808[] = {Value((num(x_62971) - (num(r4_62973) / 2.0))), Value((num(y_62972) - (num(r4_62973) / 2.0))), r4_62973, r4_62973}; invoke(t144807, NM(46), SITE(87212), t144808, uint32_t(4)); }); });
}
} }
}
double zr_62930 = (z0_62912 - 3.0);
(void)({ Value t144810 = listed({f9595(Value(x02_62922), H7_62914, Value(zr_62930), K2_62905), f9595(Value((x02_62922 - 96.0)), add(get(R6_62908, NM(677), SITE(87213)), Value(4.0)), Value(zr_62930), K2_62905), f9595(Value((x02_62922 - 96.0)), Value((num(get(R6_62908, NM(677), SITE(87214))) - 1.0)), Value(zr_62930), K2_62905), f9595(Value(x02_62922), Value((num(get(R6_62908, NM(677), SITE(87215))) - 1.0)), Value(zr_62930), K2_62905)}); f9596(t144810, ({ const Value t144809[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_62915, undefined, t144809, uint32_t(1)); }), undefined, c2_62909, K2_62905); });
for (Walk t144811(listed({x12_62923, Value(x02_62922)})); t144811.next();) { Value X_62974 = t144811.now();
{
Value P15_62975 = f419(K2_62905, made(SHAPE(76), {({ const Value t144812 = K2_62905; ({ const Value t144813[] = {X_62974, Value((z0_62912 - 2.0))}; invoke(t144812, NM(523), SITE(87216), t144813, uint32_t(2)); }); }), ({ const Value t144814 = K2_62905; ({ const Value t144815[] = {H7_62914, Value((z0_62912 - 2.0))}; invoke(t144814, NM(524), SITE(87217), t144815, uint32_t(2)); }); }), Value(({ Value t144816 = get(K2_62905, NM(116), SITE(87218)); (num(t144816) / num(add(Value((z0_62912 - 2.0)), get(K2_62905, NM(517), SITE(87219))))); })), mat5_62915, ({ const Value t144817 = K2_62905; ({ const Value t144818[] = {get(K2_62905, NM(49), SITE(87220)), Value(0.6)}; invoke(t144817, NM(479), SITE(87221), t144818, uint32_t(2)); }); }), get(T6_62907, NM(61), SITE(87222))}), undefined);
(void)({ const Value t144819 = P15_62975; ({ const Value t144820[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t144819, NM(488), SITE(87223), t144820, uint32_t(5)); }); });
(void)({ const Value t144821 = P15_62975; ({ const Value t144822[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t144823 = P15_62975; ({ const Value t144824[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t144823, NM(491), SITE(87224), t144824, uint32_t(1)); }); })}; invoke(t144821, NM(487), SITE(87225), t144822, uint32_t(2)); }); });
(void)({ const Value t144825 = P15_62975; ({ const Value t144826[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_62906, NM(516), SITE(87226)))) & i32(511.0))), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144825, NM(495), SITE(87227), t144826, uint32_t(10)); }); });
}
}
{
Value l_62976 = Value(array());
{ double e_62977 = 0.0;
for (; (e_62977 < 7.0); (e_62977 = (e_62977 + 1.0))) {
{
double a2_62978 = ((x02_62922 - 12.0) - (e_62977 * 11.0)); double h4_62979 = (num(({ const Value t144828[] = {H7_62914, add(get(R6_62908, NM(677), SITE(87228)), Value(4.0)), Value((((e_62977 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t144828, uint32_t(3)); })) - 2.4); Value f0_62980 = ({ const Value t144829 = get(K2_62905, NM(104), SITE(87229)); ({ const Value t144830[] = {Value(a2_62978), Value(zr_62930)}; invoke(t144829, NM(81), SITE(87230), t144830, uint32_t(2)); }); });
if (((h4_62979 - num(f0_62980)) > 2.6)) {
(void)({ const Value t144831 = l_62976; ({ const Value t144832[] = {listed({Value(a2_62978), f0_62980, Value(h4_62979)})}; invoke(t144831, NM(2), SITE(87231), t144832, uint32_t(1)); }); });
}
}
} }
for (Walk t144833(l_62976); t144833.next();) { const Value t144834 = listOf(t144833.now()); Value a2_62981 = element(t144834, 0.0); Value f0_62982 = element(t144834, 1.0); Value h4_62983 = element(t144834, 2.0);
{
(void)({ const Value t144835 = c2_62909; invoke(t144835, NM(119), SITE(87232), nullptr, uint32_t(0)); });
(void)({ const Value t144836 = c2_62909; ({ Arr* t144837 = array(1); spread(t144837, f9595(Value((num(a2_62981) - 3.4)), f0_62982, Value(zr_62930), K2_62905)); const Value t144837r = invoke(t144836, NM(326), SITE(87233), t144837->a, uint32_t(t144837->n)); keep(t144837); t144837r; }); });
(void)({ const Value t144838 = c2_62909; ({ Arr* t144839 = array(1); spread(t144839, ({ double t144840 = (num(a2_62981) - 3.4); f9595(Value(t144840), Value((num(add(f0_62982, h4_62983)) / 2.0)), Value(zr_62930), K2_62905); })); const Value t144839r = invoke(t144838, NM(276), SITE(87234), t144839->a, uint32_t(t144839->n)); keep(t144839); t144839r; }); });
(void)({ const Value t144841 = c2_62909; ({ Arr* t144842 = array(2); spread(t144842, f9595(Value((num(a2_62981) - 3.0)), h4_62983, Value(zr_62930), K2_62905)); spread(t144842, f9595(a2_62981, h4_62983, Value(zr_62930), K2_62905)); const Value t144842r = invoke(t144841, NM(327), SITE(87235), t144842->a, uint32_t(t144842->n)); keep(t144842); t144842r; }); });
(void)({ const Value t144843 = c2_62909; ({ Arr* t144844 = array(2); spread(t144844, f9595(add(a2_62981, Value(3.0)), h4_62983, Value(zr_62930), K2_62905)); spread(t144844, ({ Value t144845 = add(a2_62981, Value(3.4)); f9595(t144845, Value((num(add(f0_62982, h4_62983)) / 2.0)), Value(zr_62930), K2_62905); })); const Value t144844r = invoke(t144843, NM(327), SITE(87236), t144844->a, uint32_t(t144844->n)); keep(t144844); t144844r; }); });
(void)({ const Value t144846 = c2_62909; ({ Arr* t144847 = array(1); spread(t144847, f9595(add(a2_62981, Value(3.4)), f0_62982, Value(zr_62930), K2_62905)); const Value t144847r = invoke(t144846, NM(276), SITE(87237), t144847->a, uint32_t(t144847->n)); keep(t144847); t144847r; }); });
(void)({ const Value t144848 = c2_62909; invoke(t144848, NM(277), SITE(87238), nullptr, uint32_t(0)); });
(void)({ const Value t144850 = ({ const Value t144849[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_62915, undefined, t144849, uint32_t(1)); }); set(c2_62909, NM(27), t144850, SITE(87239)); t144850; });
(void)({ const Value t144851 = c2_62909; invoke(t144851, NM(204), SITE(87240), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 40668
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63002 = c[0]; Value i_63003 = c[1]; Value T6_63004 = c[2]; 
Value P15_63005 = f419(K2_63002, T6_63004, undefined); const Value t144960 = K2_63002; needObject(t144960); Value c2_63006 = get(t144960, NM(186), SITE(87310)); Value L5_63007 = get(t144960, NM(207), SITE(87311)); double W9_63008 = 8.4; double D11_63009 = 13.0;
(void)({ const Value t144961 = P15_63005; ({ const Value t144962[] = {listed({listed({Value((-W9_63008)), Value(0.0)}), f9603(Value((-W9_63008)), 0.0, Value(f9602(Value(D11_63009)))), f9603(Value(W9_63008), 0.0, Value(f9602(Value(D11_63009)))), listed({Value(W9_63008), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t144961, NM(487), SITE(87312), t144962, uint32_t(2)); }); });
{
double u_63018 = f9602(Value(D11_63009)); const Value t144963 = listOf(f9603(Value((-W9_63008)), 0.0, Value(u_63018))); Value a2_63019 = element(t144963, 0.0); Value b_63020 = element(t144963, 1.0); const Value t144964 = listOf(f9603(Value(W9_63008), 0.0, Value(u_63018))); Value d_63021 = element(t144964, 0.0);
(void)({ const Value t144965 = P15_63005; ({ const Value t144966[] = {listed({listed({a2_63019, b_63020}), listed({a2_63019, add(b_63020, Value(4.0))}), listed({d_63021, add(b_63020, Value(4.0))}), listed({d_63021, b_63020})}), ({ const Value t144967 = K2_63002; ({ const Value t144968[] = {get(get(K2_63002, NM(207), SITE(87313)), NM(506), SITE(87314))}; invoke(t144967, NM(479), SITE(87315), t144968, uint32_t(1)); }); })}; invoke(t144965, NM(487), SITE(87316), t144966, uint32_t(2)); }); });
(void)({ const Value t144969 = P15_63005; ({ const Value t144970[] = {listed({listed({Value((-0.7)), b_63020}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63020})}), ({ const Value t144971[] = {Value(0.86)}; call(G.stone_1157, undefined, t144971, uint32_t(1)); })}; invoke(t144969, NM(487), SITE(87317), t144970, uint32_t(2)); }); });
(void)({ const Value t144972 = P15_63005; ({ const Value t144973[] = {Value((-0.35)), b_63020, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t144972, NM(488), SITE(87318), t144973, uint32_t(6)); }); });
for (Walk t144974(listed({Value((-1.35)), Value(0.55)})); t144974.next();) { Value q2_63022 = t144974.now();
{
(void)({ const Value t144975 = P15_63005; ({ const Value t144976[] = {q2_63022, b_63020, Value(0.9), Value((6.2 - num(b_63020))), ({ const Value t144977[] = {Value(0.94)}; call(G.stone_1157, undefined, t144977, uint32_t(1)); })}; invoke(t144975, NM(488), SITE(87319), t144976, uint32_t(5)); }); });
(void)({ const Value t144978 = P15_63005; ({ const Value t144979[] = {add(q2_63022, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t144978, NM(488), SITE(87320), t144979, uint32_t(6)); }); });
(void)({ const Value t144980 = P15_63005; ({ const Value t144981[] = {listed({listed({q2_63022, Value(6.2)}), listed({add(q2_63022, Value(0.45)), Value(9.4)}), listed({add(q2_63022, Value(0.9)), Value(6.2)})}), ({ const Value t144982[] = {Value(0.8)}; call(G.stone_1157, undefined, t144982, uint32_t(1)); })}; invoke(t144980, NM(487), SITE(87321), t144981, uint32_t(2)); }); });
}
}
}
{ double e_63023 = (D11_63009 - 1.0);
for (; (e_63023 >= 0.0); (e_63023 = (e_63023 - 1.0))) {
for (Walk t144984(listed({Value((-1.0)), Value(1.0)})); t144984.next();) { Value d_63024 = t144984.now();
{
double u0_63025 = f9602(Value(e_63023)); double u1_63026 = f9602(Value((e_63023 + 1.0))); double h4_63027 = (12.0 + (5.0 * num(({ const Value t144985[] = {get(i_63003, NM(516), SITE(87322)), Value(e_63023), add(d_63024, Value(2.0))}; call(G.hash_268, undefined, t144985, uint32_t(3)); })))); Value q2_63028 = ({ Value t144987 = G.TINTS_1158; element(t144987, double(i32((num(({ const Value t144986[] = {get(i_63003, NM(516), SITE(87323)), Value(e_63023), add(d_63024, Value(5.0))}; call(G.hash_268, undefined, t144986, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63029 = f9603(Value((num(d_63024) * W9_63008)), 0.0, Value(u0_63025)); Value B14_63030 = f9603(Value((num(d_63024) * W9_63008)), h4_63027, Value(u0_63025)); Value C7_63031 = f9603(Value((num(d_63024) * W9_63008)), h4_63027, Value(u1_63026)); Value E2_63032 = f9603(Value((num(d_63024) * W9_63008)), 0.0, Value(u1_63026));
(void)({ const Value t144988 = P15_63005; ({ const Value t144989[] = {listed({A3_63029, B14_63030, C7_63031, E2_63032}), q2_63028}; invoke(t144988, NM(487), SITE(87324), t144989, uint32_t(2)); }); });
(void)({ const Value t144990 = P15_63005; ({ const Value t144991[] = {listed({A3_63029, B14_63030, C7_63031, E2_63032}), Value((less(d_63024, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t144990, NM(215), SITE(87325), t144991, uint32_t(2)); }); });
Value s2_63033 = listed({({ double t144993 = (num(d_63024) * W9_63008); f9603(Value(t144993), 0.3, ({ const Value t144992[] = {Value(u0_63025), Value(u1_63026), Value(0.1)}; call(G.mix3_265, undefined, t144992, uint32_t(3)); })); }), ({ double t144995 = (num(d_63024) * W9_63008); f9603(Value(t144995), 3.2, ({ const Value t144994[] = {Value(u0_63025), Value(u1_63026), Value(0.1)}; call(G.mix3_265, undefined, t144994, uint32_t(3)); })); }), ({ double t144997 = (num(d_63024) * W9_63008); f9603(Value(t144997), 3.2, ({ const Value t144996[] = {Value(u0_63025), Value(u1_63026), Value(0.9)}; call(G.mix3_265, undefined, t144996, uint32_t(3)); })); }), ({ double t144999 = (num(d_63024) * W9_63008); f9603(Value(t144999), 0.3, ({ const Value t144998[] = {Value(u0_63025), Value(u1_63026), Value(0.9)}; call(G.mix3_265, undefined, t144998, uint32_t(3)); })); })});
(void)({ const Value t145000 = P15_63005; ({ const Value t145001[] = {s2_63033, ({ const Value t145002 = K2_63002; ({ const Value t145003[] = {({ const Value t145004 = K2_63002; ({ const Value t145005[] = {({ const Value t145006 = L5_63007; ({ const Value t145007[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145006, NM(193), SITE(87326), t145007, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145010 = (0.85 * num(({ const Value t145008 = L5_63007; ({ const Value t145009[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145008, NM(220), SITE(87327), t145009, uint32_t(4)); }); }))); (t145010 * ((less(get(K2_63002, NM(633), SITE(87328)), Value(21.5), 1) || less(get(K2_63002, NM(633), SITE(87329)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145004, NM(480), SITE(87330), t145005, uint32_t(3)); }); })}; invoke(t145002, NM(479), SITE(87331), t145003, uint32_t(1)); }); }), Value((e_63023 < 4.0))}; invoke(t145000, NM(487), SITE(87332), t145001, uint32_t(3)); }); });
(void)({ const Value t145011 = P15_63005; ({ const Value t145012[] = {listed({({ double t145014 = (num(d_63024) * W9_63008); f9603(Value(t145014), 3.3, ({ const Value t145013[] = {Value(u0_63025), Value(u1_63026), Value(0.06)}; call(G.mix3_265, undefined, t145013, uint32_t(3)); })); }), ({ double t145016 = (num(d_63024) * W9_63008); f9603(Value(t145016), 4.0, ({ const Value t145015[] = {Value(u0_63025), Value(u1_63026), Value(0.06)}; call(G.mix3_265, undefined, t145015, uint32_t(3)); })); }), ({ double t145018 = (num(d_63024) * W9_63008); f9603(Value(t145018), 4.0, ({ const Value t145017[] = {Value(u0_63025), Value(u1_63026), Value(0.94)}; call(G.mix3_265, undefined, t145017, uint32_t(3)); })); }), ({ double t145020 = (num(d_63024) * W9_63008); f9603(Value(t145020), 3.3, ({ const Value t145019[] = {Value(u0_63025), Value(u1_63026), Value(0.94)}; call(G.mix3_265, undefined, t145019, uint32_t(3)); })); })}), ({ Value t145021 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145021, Jmod(num(add(add(Value((e_63023 * 2.0)), d_63024), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145011, NM(487), SITE(87333), t145012, uint32_t(3)); }); });
if ((e_63023 < 6.0)) {
{ double f3_63034 = 0.0;
for (; (f3_63034 < 3.0); (f3_63034 = (f3_63034 + 1.0))) {
{ double k_63035 = 0.0;
for (; (k_63035 < 2.0); (k_63035 = (k_63035 + 1.0))) {
{
Value g_63036 = ({ const Value t145024[] = {Value(u0_63025), Value(u1_63026), Value((0.2 + (k_63035 * 0.42)))}; call(G.mix3_265, undefined, t145024, uint32_t(3)); }); Value g2_63037 = ({ const Value t145025[] = {Value(u0_63025), Value(u1_63026), Value((0.4 + (k_63035 * 0.42)))}; call(G.mix3_265, undefined, t145025, uint32_t(3)); }); double y_63038 = (5.0 + (f3_63034 * 3.0));
if (((y_63038 + 1.8) > h4_63027)) {
continue;
}
(void)({ const Value t145026 = P15_63005; ({ const Value t145027[] = {listed({f9603(Value((num(d_63024) * W9_63008)), y_63038, g_63036), f9603(Value((num(d_63024) * W9_63008)), (y_63038 + 1.7), g_63036), f9603(Value((num(d_63024) * W9_63008)), (y_63038 + 1.7), g2_63037), f9603(Value((num(d_63024) * W9_63008)), y_63038, g2_63037)}), ({ const Value t145028 = K2_63002; ({ const Value t145029[] = {({ const Value t145030 = K2_63002; ({ const Value t145031[] = {({ const Value t145032 = L5_63007; ({ const Value t145033[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145032, NM(193), SITE(87334), t145033, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t145034 = L5_63007; ({ const Value t145035[] = {({ const Value t145036[] = {get(i_63003, NM(516), SITE(87335)), Value(e_63023), Value(f3_63034)}; call(G.hash_268, undefined, t145036, uint32_t(3)); }), ({ const Value t145037[] = {get(i_63003, NM(516), SITE(87336)), Value(e_63023), Value((f3_63034 + 4.0))}; call(G.hash_268, undefined, t145037, uint32_t(3)); })}; invoke(t145034, NM(154), SITE(87337), t145035, uint32_t(2)); }); }))))}; invoke(t145030, NM(480), SITE(87338), t145031, uint32_t(3)); }); })}; invoke(t145028, NM(479), SITE(87339), t145029, uint32_t(1)); }); }), Value(false)}; invoke(t145026, NM(487), SITE(87340), t145027, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63012 = ({ const Value t145038[] = {K2_63002}; call(G.doyOf_1039, undefined, t145038, uint32_t(1)); }); bool xmas_63013 = (less(doy_63012, Value(328.0), 1) || less(doy_63012, Value(6.0), 0));
for (Walk t145039(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145039.next();) { Value e_63039 = t145039.now();
{
double u_63040 = f9602(e_63039); Value l_63041 = Value(array());
{ double k_63042 = 0.0;
for (; (k_63042 <= 12.0); (k_63042 = (k_63042 + 1.0))) {
(void)({ const Value t145041 = l_63041; ({ const Value t145042[] = {({ double t145043 = ((-W9_63008) + (((2.0 * W9_63008) * k_63042) / 12.0)); f9603(Value(t145043), (8.6 - (1.4 * std::sin(((k_63042 / 12.0) * M_PI)))), Value(u_63040)); })}; invoke(t145041, NM(2), SITE(87341), t145042, uint32_t(1)); }); });
} }
(void)({ const Value t145044 = P15_63005; ({ const Value t145045[] = {listed({l_63041}), get(P15_63005, NM(190), SITE(87342)), Value(0.8)}; invoke(t145044, NM(210), SITE(87343), t145045, uint32_t(3)); }); });
if (xmas_63013) {
{ double k_63043 = 1.0;
for (; (k_63043 < 12.0); (k_63043 = (k_63043 + 1.0))) {
{
(void)({ const Value t145047 = P15_63005; ({ Arr* t145048 = array(4); spread(t145048, element(l_63041, k_63043)); t145048->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63005, NM(302), SITE(87344)))) * (1.0 - u_63040))))); t145048->push(({ Value t145049 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145049, Jmod(k_63043, 3.0)); })); t145048->push(Value(0.95)); const Value t145048r = invoke(t145047, NM(133), SITE(87345), t145048->a, uint32_t(t145048->n)); keep(t145048); t145048r; }); });
}
} }
}
}
}
if (less(get(get(K2_63002, NM(207), SITE(87346)), NM(577), SITE(87347)), Value((-12.0)), 1)) {
{ double e_63044 = 0.0;
for (; (e_63044 < 16.0); (e_63044 = (e_63044 + 1.0))) {
{
double u_63045 = f9602(Value(((6.4 * (1.0 - (e_63044 / 16.0))) + 0.1))); Value v_63046 = ({ const Value t145051[] = {K2_63002, Value(0.8), Value(0.3), ({ const Value t145052[] = {Value(e_63044), Value(4.0)}; call(G.hash_268, undefined, t145052, uint32_t(2)); })}; call(G.toFro_1038, undefined, t145051, uint32_t(4)); }); const Value t145055 = listOf(f9603(({ double t145054 = (((num(({ const Value t145053[] = {Value(e_63044), get(i_63003, NM(516), SITE(87348))}; call(G.hash_268, undefined, t145053, uint32_t(2)); })) - 0.5) * W9_63008) * 1.7); add(Value(t145054), get(v_63046, NM(7), SITE(87349))); }), 0.0, Value(u_63045))); Value x_63047 = element(t145055, 0.0); Value y_63048 = element(t145055, 1.0); double k_63049 = (1.0 - u_63045); const Value t145058 = listOf(listed({({ const Value t145056 = P15_63005; ({ const Value t145057[] = {x_63047}; invoke(t145056, NM(481), SITE(87350), t145057, uint32_t(1)); }); })})); Value X_63050 = element(t145058, 0.0); double h4_63051 = ((1.72 * k_63049) * num(get(P15_63005, NM(302), SITE(87351))));
for (Walk t145059(listed({Value((-1.0)), Value(1.0)})); t145059.next();) { Value q2_63052 = t145059.now();
{
(void)({ const Value t145060 = c2_63006; invoke(t145060, NM(119), SITE(87352), nullptr, uint32_t(0)); });
(void)({ const Value t145061 = c2_63006; ({ const Value t145062[] = {add(X_63050, Value(((num(q2_63052) * h4_63051) * 0.02))), Value((num(({ const Value t145063 = P15_63005; ({ const Value t145064[] = {y_63048}; invoke(t145063, NM(485), SITE(87353), t145064, uint32_t(1)); }); })) - (h4_63051 * 0.5)))}; invoke(t145061, NM(326), SITE(87354), t145062, uint32_t(2)); }); });
(void)({ const Value t145065 = c2_63006; ({ const Value t145066[] = {add(X_63050, Value(({ double t145068 = (num(q2_63052) * h4_63051); (t145068 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145067 = (num(get(K2_63002, NM(507), SITE(87355))) * 2.6); (t145067 + e_63044); })))))); }))), ({ const Value t145069 = P15_63005; ({ const Value t145070[] = {y_63048}; invoke(t145069, NM(485), SITE(87356), t145070, uint32_t(1)); }); })}; invoke(t145065, NM(276), SITE(87357), t145066, uint32_t(2)); }); });
(void)({ const Value t145073 = ({ const Value t145071 = P15_63005; ({ const Value t145072[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145071, NM(178), SITE(87358), t145072, uint32_t(1)); }); }); set(c2_63006, NM(289), t145073, SITE(87359)); t145073; });
(void)({ const double t145074 = Jmax(0.8, (h4_63051 * 0.085)); set(c2_63006, NM(290), Value(t145074), SITE(87360)); t145074; });
(void)({ const Value t145075 = c2_63006; invoke(t145075, NM(291), SITE(87361), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145076 = c2_63006; invoke(t145076, NM(119), SITE(87362), nullptr, uint32_t(0)); });
(void)({ const Value t145077 = c2_63006; ({ const Value t145078[] = {X_63050, Value((num(({ const Value t145079 = P15_63005; ({ const Value t145080[] = {y_63048}; invoke(t145079, NM(485), SITE(87363), t145080, uint32_t(1)); }); })) - (h4_63051 * 0.65))), Value((h4_63051 * 0.12)), Value((h4_63051 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t145077, NM(324), SITE(87364), t145078, uint32_t(7)); }); });
(void)({ const Value t145084 = ({ const Value t145081 = P15_63005; ({ const Value t145082[] = {({ Value t145083 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145083, Jmod(e_63044, 5.0)); })}; invoke(t145081, NM(178), SITE(87365), t145082, uint32_t(1)); }); }); set(c2_63006, NM(27), t145084, SITE(87366)); t145084; });
(void)({ const Value t145085 = c2_63006; invoke(t145085, NM(204), SITE(87367), nullptr, uint32_t(0)); });
(void)({ const Value t145086 = c2_63006; invoke(t145086, NM(119), SITE(87368), nullptr, uint32_t(0)); });
(void)({ const Value t145087 = c2_63006; ({ const Value t145088[] = {X_63050, Value((num(({ const Value t145089 = P15_63005; ({ const Value t145090[] = {y_63048}; invoke(t145089, NM(485), SITE(87369), t145090, uint32_t(1)); }); })) - (h4_63051 * 0.92))), Value((h4_63051 * 0.085)), Value(0.0), Value(G.TAU7_1029)}; invoke(t145087, NM(275), SITE(87370), t145088, uint32_t(5)); }); });
(void)({ const Value t145093 = ({ const Value t145091 = P15_63005; ({ const Value t145092[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145091, NM(178), SITE(87371), t145092, uint32_t(1)); }); }); set(c2_63006, NM(27), t145093, SITE(87372)); t145093; });
(void)({ const Value t145094 = c2_63006; invoke(t145094, NM(204), SITE(87373), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145095[] = {K2_63002, i_63003, Value((num(get(i_63003, NM(522), SITE(87374))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(182), {TX(1078)})}), listed({Value((-1.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63002, NM(507), SITE(87375))) * 5.0))})}), listed({Value(3.4), made(SHAPE(636), {TX(636)})}), listed({Value(6.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people_1164, undefined, t145095, uint32_t(4)); });
(void)({ const Value t145096 = P15_63005; ({ const Value t145097[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145096, NM(498), SITE(87376), t145097, uint32_t(5)); }); });
for (Walk t145098(listed({Value((-1.0)), Value(1.0)})); t145098.next();) { Value d_63053 = t145098.now();
{
double a2_63054 = (less(d_63053, Value(0.0), 0) ? ((-W9_63008) - 15.0) : W9_63008);
(void)({ double t145099 = (16.5 + (2.0 * num(d_63053))); double t145100 = double(i32(num(add(get(i_63003, NM(516), SITE(87377)), d_63053))) & i32(1023.0)); f520(P15_63005, a2_63054, 15.0, t145099, t145100, get(P15_63005, NM(302), SITE(87378)), Value(true)); });
(void)({ const Value t145101 = P15_63005; ({ const Value t145102[] = {Value((a2_63054 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145103 = K2_63002; ({ const Value t145104[] = {({ const Value t145105 = K2_63002; ({ const Value t145106[] = {({ const Value t145107 = L5_63007; ({ const Value t145108[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145107, NM(193), SITE(87379), t145108, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145109 = L5_63007; ({ const Value t145110[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145109, NM(220), SITE(87380), t145110, uint32_t(4)); }); }))))}; invoke(t145105, NM(480), SITE(87381), t145106, uint32_t(3)); }); })}; invoke(t145103, NM(479), SITE(87382), t145104, uint32_t(1)); }); })}; invoke(t145101, NM(488), SITE(87383), t145102, uint32_t(5)); }); });
(void)({ const Value t145111 = P15_63005; ({ const Value t145112[] = {Value(a2_63054), Value(3.1), Value(15.0), Value(1.3), (less(d_63053, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145111, NM(488), SITE(87384), t145112, uint32_t(5)); }); });
(void)({ const Value t145113 = P15_63005; ({ const Value t145114[] = {(less(d_63053, Value(0.0), 0) ? TX(11612) : TX(11613)), Value((a2_63054 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145113, NM(39), SITE(87385), t145114, uint32_t(4)); }); });
}
}
return undefined;
}
// wordAt 40978
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value w_63134 = c[0]; Value X_63135 = c[1]; Value what_63136 = c[2]; 
Value s2_63137 = ({ Value t145319 = G.SAY2_1195; element(t145319, ({ const Value t145318[] = {w_63134, X_63135}; call(G.peopleAt_1189, undefined, t145318, uint32_t(2)); })); });
return (truthy(s2_63137) ? element(s2_63137, what_63136) : ({ 0.0; undefined; }));
}
// accentOf 41163
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value w_63196 = c[0]; Value i_63197 = c[1]; Value l_63198 = c[2]; 
return ({ const Value t145438 = ({ const Value t145432[] = {({ const Value t145433[] = {get(get(w_63196, NM(104), SITE(87616)), NM(80), SITE(87617)), i_63197}; call(G.kindOf2_1242, undefined, t145433, uint32_t(2)); }), i_63197}; call(G.ownColour_1226, undefined, t145432, uint32_t(2)); }); truthy(t145438) ? t145438 : (equal(({ const Value t145437[] = {get(get(w_63196, NM(104), SITE(87620)), NM(80), SITE(87621)), i_63197}; call(G.kindOf2_1242, undefined, t145437, uint32_t(2)); }), TX(532)) ? G.LARK_1215 : (truthy(({ const Value t145436[] = {w_63196, i_63197}; call(G.inIndia_1251, undefined, t145436, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : element(l_63198, ({ Value t145435 = ({ const Value t145434 = get(i_63197, NM(516), SITE(87618)); truthy(t145434) ? t145434 : Value(0.0); }); Jmod(num(t145435), num(lengthOf(l_63198, SITE(87619)))); })))); });
}
// function 41430
Value w9721(const Call& c) { (void)c;   const Value ridge9_63414 = c.fn->held_()[0];  Value y_63420 = c[0]; 
return Value(less(y_63420, ridge9_63414, 0));
}
// function 41550
Value w9741(const Call& c) { (void)c;   const double a2_63508 = num(c.fn->held_()[0]); const Value b_63509 = c.fn->held_()[1];  Value __63512 = c[0]; Value e_63513 = c[1]; 
return Value((a2_63508 + (((num(b_63509) - a2_63508) * num(e_63513)) / 16.0)));
}
// p 42071
Value f9784(Value X_63709, Value h4_63710, Value K2_63689, Value z_63697) { 
return listed({({ const Value t146854 = K2_63689; ({ const Value t146855[] = {X_63709, z_63697}; invoke(t146854, NM(523), SITE(88530), t146855, uint32_t(2)); }); }), ({ const Value t146856 = K2_63689; ({ const Value t146857[] = {h4_63710, z_63697}; invoke(t146856, NM(524), SITE(88531), t146857, uint32_t(2)); }); })});
}
// bastion 44370
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64803 = c[0]; Value i_64804 = c[1]; Value T6_64805 = c[2]; 
Value P15_64806 = f419(K2_64803, T6_64805, made(SHAPE(1560), {Value((num(({ const Value t150156 = K2_64803; ({ const Value t150157[] = {Value(0.9), get(T6_64805, NM(302), SITE(90802))}; invoke(t150156, NM(34), SITE(90803), t150157, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150158 = T6_64805; ({ const Value t150159[] = {Value(1.0)}; invoke(t150158, NM(61), SITE(90804), t150159, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_64807 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f9927((-62.0), 26.0, 66.0, 3.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(54.0, 24.0, 58.0, 4.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(84.0, 18.0, 38.0, 6.0, P15_64806, rock3_64807, K2_64803);
(void)({ const Value t150160 = P15_64806; ({ const Value t150161[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150160, NM(488), SITE(90805), t150161, uint32_t(5)); }); });
{ double e_64820 = 0.0;
for (; (e_64820 < 6.0); (e_64820 = (e_64820 + 1.0))) {
{
double a2_64821 = ((-40.0) + (e_64820 * 13.4));
(void)({ const Value t150163 = P15_64806; ({ const Value t150164[] = {listed({listed({Value(a2_64821), Value(32.0)}), listed({Value(a2_64821), Value(35.0)}), listed({Value((a2_64821 + 2.0)), Value(38.6)}), listed({Value((a2_64821 + 4.5)), Value(39.6)}), listed({Value((a2_64821 + 7.0)), Value(38.6)}), listed({Value((a2_64821 + 9.0)), Value(35.0)}), listed({Value((a2_64821 + 9.0)), Value(32.0)})}), ({ const Value t150165 = K2_64803; ({ const Value t150166[] = {({ const Value t150167 = K2_64803; ({ const Value t150168[] = {({ const Value t150169 = K2_64803; ({ const Value t150170[] = {get(i_64804, NM(522), SITE(90806))}; invoke(t150169, NM(372), SITE(90807), t150170, uint32_t(1)); }); }), get(get(K2_64803, NM(207), SITE(90808)), NM(104), SITE(90809)), Value(0.55)}; invoke(t150167, NM(480), SITE(90810), t150168, uint32_t(3)); }); })}; invoke(t150165, NM(479), SITE(90811), t150166, uint32_t(1)); }); }), Value(false)}; invoke(t150163, NM(487), SITE(90812), t150164, uint32_t(3)); }); });
(void)({ const Value t150171 = P15_64806; ({ const Value t150172[] = {Value((a2_64821 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150171, NM(488), SITE(90813), t150172, uint32_t(5)); }); });
}
} }
(void)({ const Value t150173 = P15_64806; ({ const Value t150174[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150173, NM(488), SITE(90814), t150174, uint32_t(5)); }); });
(void)({ const Value t150175 = P15_64806; ({ const Value t150176[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150175, NM(488), SITE(90815), t150176, uint32_t(5)); }); });
if (less(get(get(K2_64803, NM(207), SITE(90816)), NM(577), SITE(90817)), Value((-2.0)), 1)) {
{ double e_64822 = 0.0;
for (; (e_64822 < 9.0); (e_64822 = (e_64822 + 1.0))) {
(void)({ const Value t150178 = P15_64806; ({ const Value t150179[] = {Value(({ double t150181 = ((-40.0) + (e_64822 * 9.0)); (t150181 + (4.0 * std::sin(({ double t150180 = (num(get(K2_64803, NM(507), SITE(90818))) * 0.06); (t150180 + (e_64822 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150182 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150182, Jmod(e_64822, 3.0)); }), Value(false)}; invoke(t150178, NM(488), SITE(90819), t150179, uint32_t(6)); }); });
} }
}
(void)f9927((-34.0), 15.0, 27.0, 8.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(20.0, 13.0, 22.0, 9.0, P15_64806, rock3_64807, K2_64803);
(void)f9927((-104.0), 28.0, 44.0, 11.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(116.0, 26.0, 40.0, 12.0, P15_64806, rock3_64807, K2_64803);
(void)({ const Value t150183[] = {K2_64803, P15_64806, Value(150.0), Value(17.0), get(i_64804, NM(516), SITE(90820))}; call(G.skirt_1320, undefined, t150183, uint32_t(5)); });
return undefined;
}
// h4 44661
double f9943(Value x_64968, double D11_64964, double W9_64965) { 
return ((D11_64964 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_64968)) - W9_64965)) / 130.0) * (D11_64964 + 0.6)));
}
// share 44944
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65135 = c[0]; Value X_65136 = c[1]; Value z_65137 = c[2]; 
return ({ const Value t151283[] = {sd_65135, X_65136, z_65137}; call(G.mesa_1331, undefined, t151283, uint32_t(3)); });
}
// gate 45758
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65539 = c[0]; Value X_65540 = c[1]; Value z_65541 = c[2]; Value m3_65542 = c[3]; Value h4_65543 = c[4]; 
Value P15_65544 = f419(K2_65539, made(SHAPE(76), {({ const Value t152073 = K2_65539; ({ const Value t152074[] = {X_65540, z_65541}; invoke(t152073, NM(523), SITE(91950), t152074, uint32_t(2)); }); }), add(({ const Value t152075 = K2_65539; ({ const Value t152076[] = {({ const Value t152077 = get(K2_65539, NM(515), SITE(91951)); ({ const Value t152078[] = {add(X_65540, Value(20.0))}; invoke(t152077, NM(42), SITE(91952), t152078, uint32_t(1)); }); }), z_65541}; invoke(t152075, NM(524), SITE(91953), t152076, uint32_t(2)); }); }), Value(2.0)), m3_65542, ({ const Value t152079[] = {K2_65539}; call(G.near_1101, undefined, t152079, uint32_t(1)); }), get(K2_65539, NM(190), SITE(91954)), Value(function(w10039, "r", 1, {h4_65543}, 2))}), undefined); Value s2_65545 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152080 = P15_65544; ({ const Value t152081[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65545}; invoke(t152080, NM(488), SITE(91955), t152081, uint32_t(5)); }); });
(void)({ const Value t152082 = P15_65544; ({ const Value t152083[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152084 = P15_65544; ({ const Value t152085[] = {G.TILE_1035}; invoke(t152084, NM(491), SITE(91956), t152085, uint32_t(1)); }); })}; invoke(t152082, NM(487), SITE(91957), t152083, uint32_t(2)); }); });
(void)({ const Value t152086 = P15_65544; ({ const Value t152087[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152086, NM(495), SITE(91958), t152087, uint32_t(10)); }); });
for (Walk t152088(listed({Value((-7.0)), Value(45.6)})); t152088.next();) { Value a2_65547 = t152088.now();
{
(void)({ const Value t152089 = P15_65544; ({ const Value t152090[] = {a2_65547, Value((-0.3)), Value(5.0), Value(9.4), s2_65545}; invoke(t152089, NM(496), SITE(91959), t152090, uint32_t(5)); }); });
(void)({ const Value t152091 = P15_65544; ({ const Value t152092[] = {listed({listed({Value((num(a2_65547) - 0.5)), Value(9.0)}), listed({add(a2_65547, Value(2.5)), Value(14.0)}), listed({add(a2_65547, Value(5.5)), Value(9.0)})}), ({ const Value t152093 = P15_65544; ({ const Value t152094[] = {G.TILE_1035}; invoke(t152093, NM(491), SITE(91960), t152094, uint32_t(1)); }); })}; invoke(t152091, NM(487), SITE(91961), t152092, uint32_t(2)); }); });
(void)({ const Value t152095 = P15_65544; ({ const Value t152096[] = {add(a2_65547, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152095, NM(495), SITE(91962), t152096, uint32_t(10)); }); });
}
}
(void)({ const Value t152097 = P15_65544; ({ const Value t152098[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65545}; invoke(t152097, NM(488), SITE(91963), t152098, uint32_t(5)); }); });
(void)({ const Value t152099 = P15_65544; ({ const Value t152100[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152099, NM(493), SITE(91964), t152100, uint32_t(3)); }); });
(void)({ const Value t152101 = P15_65544; ({ const Value t152102[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152101, NM(210), SITE(91965), t152102, uint32_t(3)); }); });
(void)({ const Value t152103 = P15_65544; ({ const Value t152104[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152103, NM(495), SITE(91966), t152104, uint32_t(9)); }); });
(void)({ const Value t152105 = P15_65544; ({ const Value t152106[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152107 = P15_65544; ({ const Value t152108[] = {G.TILE_1035}; invoke(t152107, NM(491), SITE(91967), t152108, uint32_t(1)); }); })}; invoke(t152105, NM(487), SITE(91968), t152106, uint32_t(2)); }); });
(void)({ const Value t152109 = P15_65544; ({ const Value t152110[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152109, NM(488), SITE(91969), t152110, uint32_t(5)); }); });
(void)({ const Value t152111 = P15_65544; ({ const Value t152112[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152111, NM(487), SITE(91970), t152112, uint32_t(2)); }); });
(void)({ const Value t152113 = P15_65544; ({ const Value t152114[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152113, NM(349), SITE(91971), t152114, uint32_t(4)); }); });
(void)({ const Value t152115 = P15_65544; ({ const Value t152116[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65542))))}; invoke(t152115, NM(210), SITE(91972), t152116, uint32_t(3)); }); });
return undefined;
}
// r 45759
Value w10039(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65543 = c.fn->held_()[0];  Value n3_65546 = c[0]; 
return ({ const Value t152117[] = {Value(double(i32((num(h4_65543) * 999.0)) | i32(0.0))), n3_65546}; call(G.hash_268, undefined, t152117, uint32_t(2)); });
}
// canoes 46621
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65830 = c[0]; Value q2_65831 = c[1]; Value T6_65832 = c[2]; 
Value P15_65833 = f419(K2_65830, T6_65832, undefined);
{ double e_65834 = 0.0;
for (; (e_65834 < 4.0); (e_65834 = (e_65834 + 1.0))) {
{
double b_65835 = (0.5 + (e_65834 * 0.55));
(void)({ const Value t152732 = P15_65833; ({ const Value t152733[] = {listed({listed({Value((-3.6)), Value((b_65835 + 0.15))}), listed({Value((-3.0)), Value(b_65835)}), listed({Value(2.8), Value(b_65835)}), listed({Value(3.4), Value((b_65835 + 0.15))}), listed({Value(2.8), Value((b_65835 + 0.34))}), listed({Value((-3.0)), Value((b_65835 + 0.34))})}), ({ Value t152734 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t152734, e_65834); })}; invoke(t152732, NM(487), SITE(92386), t152733, uint32_t(2)); }); });
}
} }
(void)({ const Value t152735 = P15_65833; ({ const Value t152736[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_65833, NM(190), SITE(92387)), Value(1.3)}; invoke(t152735, NM(210), SITE(92388), t152736, uint32_t(3)); }); });
if (truthy(({ const Value t152739 = ({ const Value t152737[] = {K2_65830}; call(G.out_1386, undefined, t152737, uint32_t(1)); }); !truthy(t152739) ? t152739 : ({ const Value t152738[] = {K2_65830}; call(G.warm3_1387, undefined, t152738, uint32_t(1)); }); }))) {
{ double e_65836 = 0.0;
for (; (e_65836 < 3.0); (e_65836 = (e_65836 + 1.0))) {
(void)({ const Value t152741 = K2_65830; ({ const Value t152742[] = {({ Value t152743 = add(get(q2_65831, NM(103), SITE(92389)), Value(4.6)); add(t152743, Value((e_65836 * 1.3))); }), get(q2_65831, NM(522), SITE(92390)), ({ Obj* t152744 = object(5); copyInto(t152744, ({ const Value t152745 = K2_65830; ({ const Value t152746[] = {({ Value t152747 = get(q2_65831, NM(532), SITE(92391)); add(t152747, Value(e_65836)); })}; invoke(t152745, NM(578), SITE(92392), t152746, uint32_t(1)); }); })); t152744->put(NM(588), TX(11762)); t152744->put(NM(84), TX(1393)); t152744->put(NM(370), Value((truthy(double(i32(e_65836) & i32(1.0))) ? (-1.0) : 1.0))); t152744->put(NM(152), Value(((e_65836 == 2.0) ? 0.7 : 1.0))); Value{t152744}; })}; invoke(t152741, NM(579), SITE(92393), t152742, uint32_t(3)); }); });
} }
}
return undefined;
}
// lanterns 46974
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66043 = c[0]; Value q2_66044 = c[1]; Value T6_66045 = c[2]; 
Value doy_66046 = ({ const Value t153371[] = {K2_66043}; call(G.doyOf_1039, undefined, t153371, uint32_t(1)); }); bool nov_66047 = (less(doy_66046, Value(304.0), 1) && less(doy_66046, Value(322.0), 0)); Value g_66048 = ({ const Value t153372[] = {K2_66043, Value(60.0), Value(0.8), Value((num(({ const Value t153373 = T6_66045; ({ const Value t153374[] = {Value(1.0)}; invoke(t153373, NM(61), SITE(92792), t153374, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153372, uint32_t(4)); });
if ((!nov_66047 && !truthy(({ const Value t153375[] = {K2_66043}; call(G.out_1386, undefined, t153375, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66047 && less(get(get(K2_66043, NM(207), SITE(92793)), NM(577), SITE(92794)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66049 = f419(K2_66043, ({ Obj* t153376 = object(3); copyInto(t153376, T6_66045); t153376->put(NM(7), element(({ const Value t153377 = T6_66045; ({ const Value t153378[] = {({ Value t153379 = get(q2_66044, NM(103), SITE(92795)); add(t153379, get(g_66048, NM(7), SITE(92796))); })}; invoke(t153377, NM(81), SITE(92797), t153378, uint32_t(1)); }); }), 0.0)); t153376->put(NM(8), element(({ const Value t153380 = T6_66045; ({ const Value t153381[] = {({ Value t153382 = get(q2_66044, NM(103), SITE(92798)); add(t153382, get(g_66048, NM(7), SITE(92799))); })}; invoke(t153380, NM(81), SITE(92800), t153381, uint32_t(1)); }); }), 1.0)); Value{t153376}; }), undefined);
{ double e_66050 = 0.0;
for (; (e_66050 < 8.0); (e_66050 = (e_66050 + 1.0))) {
{
double a2_66051 = (({ double t153384 = (-num(get(g_66048, NM(370), SITE(92801)))); (t153384 * e_66050); }) * 1.05);
(void)({ const Value t153385 = K2_66043; ({ const Value t153386[] = {add(({ Value t153387 = get(q2_66044, NM(103), SITE(92802)); add(t153387, get(g_66048, NM(7), SITE(92803))); }), Value(a2_66051)), get(q2_66044, NM(522), SITE(92804)), ((Jmod(e_66050, 4.0) == 0.0) ? ({ Obj* t153388 = object(3); copyInto(t153388, ({ const Value t153389 = K2_66043; ({ const Value t153390[] = {({ Value t153391 = get(q2_66044, NM(532), SITE(92805)); add(t153391, Value(e_66050)); })}; invoke(t153389, NM(578), SITE(92806), t153390, uint32_t(1)); }); })); t153388->put(NM(784), Value(({ double t153392 = (num(get(g_66048, NM(762), SITE(92807))) * 4.4); (t153392 + e_66050); }))); t153388->put(NM(370), get(g_66048, NM(370), SITE(92808))); Value{t153388}; }) : ({ const Value t153393[] = {K2_66043, ({ Value t153394 = get(q2_66044, NM(532), SITE(92809)); add(t153394, Value(e_66050)); }), made(SHAPE(1591), {Value(({ double t153395 = (num(get(g_66048, NM(762), SITE(92810))) * 6.0); (t153395 + e_66050); })), get(g_66048, NM(370), SITE(92811)), (nov_66047 ? ({ 0.0; undefined; }) : TX(510)), ({ Value t153396 = listed({TX(11694), TX(1419), TX(11748)}); element(t153396, Jmod(e_66050, 3.0)); }), Value((nov_66047 ? 3.0 : 1.0)), ({ Value t153397 = listed({TX(11777), TX(689), TX(11778)}); element(t153397, Jmod(e_66050, 3.0)); })})}; call(G.kids_1040, undefined, t153393, uint32_t(3)); }))}; invoke(t153385, NM(579), SITE(92812), t153386, uint32_t(3)); }); });
if (truthy(({ const bool t153398 = nov_66047; !t153398 ? Value(t153398) : Value(Jmod(e_66050, 4.0)); }))) {
{
double lx2_66052 = (a2_66051 + (num(get(g_66048, NM(370), SITE(92813))) * 0.5));
(void)({ const Value t153399 = P15_66049; ({ const Value t153400[] = {listed({listed({listed({Value((lx2_66052 - (num(get(g_66048, NM(370), SITE(92814))) * 0.2))), Value(0.9)}), listed({Value(lx2_66052), Value(1.25)}), listed({Value(lx2_66052), Value(1.0)})})}), get(P15_66049, NM(190), SITE(92815)), Value(0.7)}; invoke(t153399, NM(210), SITE(92816), t153400, uint32_t(3)); }); });
{
Value q1_66053 = ({ Value t153401 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153401, Jmod(e_66050, 3.0)); }); Value on14_66054 = ({ const Value t153402 = get(K2_66043, NM(207), SITE(92817)); ({ const Value t153403[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153402, NM(220), SITE(92818), t153403, uint32_t(4)); }); });
(void)({ const Value t153404 = P15_66049; ({ const Value t153405[] = {Value(lx2_66052), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153404, NM(498), SITE(92819), t153405, uint32_t(6)); }); });
(void)({ const Value t153406 = P15_66049; ({ const Value t153407[] = {Value(lx2_66052), Value(0.85), Value(0.17), (less(on14_66054, Value(0.02), 1) ? ({ const Value t153408 = K2_66043; ({ const Value t153409[] = {({ const Value t153410 = K2_66043; ({ const Value t153411[] = {({ const Value t153412 = get(K2_66043, NM(207), SITE(92820)); ({ const Value t153413[] = {q1_66053}; invoke(t153412, NM(193), SITE(92821), t153413, uint32_t(1)); }); }), ({ const Value t153414 = K2_66043; ({ const Value t153415[] = {q1_66053, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153414, NM(480), SITE(92822), t153415, uint32_t(3)); }); }), on14_66054}; invoke(t153410, NM(480), SITE(92823), t153411, uint32_t(3)); }); })}; invoke(t153408, NM(479), SITE(92824), t153409, uint32_t(1)); }); }) : q1_66053), Value(false)}; invoke(t153406, NM(349), SITE(92825), t153407, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 49633
Value w10310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_66762 = c[0]; 
return Value((({ Value t154738 = get(p_66762, NM(129), SITE(93703)); less(t154738, get(self, NM(60), SITE(93704)), 1); }) && ({ Value t154739 = get(p_66762, NM(60), SITE(93705)); less(t154739, get(self, NM(129), SITE(93706)), 0); })));
}
// canoe 50916
Value w10438(const Call& c) { (void)c;     Value c2_67296 = c[0]; Value a2_67297 = c[1]; Value b_67298 = c[2]; Value y_67299 = c[3]; 
(void)({ const Value t155626 = c2_67296; ({ const Value t155627[] = {Value((num(a2_67297) - 0.7)), add(y_67299, Value(0.42))}; invoke(t155626, NM(326), SITE(94235), t155627, uint32_t(2)); }); });
(void)({ const Value t155628 = c2_67296; ({ const Value t155629[] = {Value((num(add(a2_67297, b_67298)) / 2.0)), Value((num(y_67299) - 0.12)), add(b_67298, Value(0.8)), add(y_67299, Value(0.42))}; invoke(t155628, NM(327), SITE(94236), t155629, uint32_t(4)); }); });
(void)({ const Value t155630 = c2_67296; ({ const Value t155631[] = {Value((num(add(a2_67297, b_67298)) / 2.0)), add(y_67299, Value(0.3)), Value((num(a2_67297) - 0.7)), add(y_67299, Value(0.42))}; invoke(t155630, NM(327), SITE(94237), t155631, uint32_t(4)); }); });
return Value(true);
}
// flash 51627
Value w10468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67395 = get(self, NM(807), SITE(94534)); Value s2_67396 = get(T6_67395, NM(103), SITE(94535));
(void)({ const double t155924 = Jmin(6.0, num(add(get(self, NM(2427), SITE(94536)), Value(1.0)))); set(self, NM(2427), Value(t155924), SITE(94537)); t155924; });
if (less(get(self, NM(2427), SITE(94538)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t155925 = self; ({ const Value t155926[] = {Value(true)}; invoke(t155925, NM(751), SITE(94539), t155926, uint32_t(1)); }); });
double n3_67397 = 0.0;
for (Walk t155927(get(T6_67395, NM(117), SITE(94540))); t155927.next();) { Value o_67398 = t155927.now();
{
double d_67399 = (num(get(o_67398, NM(103), SITE(94541))) - num(s2_67396));
if (truthy(({ const Value t155933 = ({ const Value t155931 = ({ const Value t155928 = get(o_67398, NM(757), SITE(94542)); truthy(t155928) ? t155928 : get(o_67398, NM(838), SITE(94543)); }); truthy(t155931) ? t155931 : ({ const Value t155929 = G.SILENT_1704; ({ const Value t155930[] = {get(o_67398, NM(152), SITE(94544))}; invoke(t155929, NM(84), SITE(94545), t155930, uint32_t(1)); }); }); }); truthy(t155933) ? t155933 : Value(!truthy((less(get(o_67398, NM(370), SITE(94547)), Value(0.0), 0) ? Value(((d_67399 > 12.0) && (d_67399 < 150.0))) : ({ const Value t155932 = get(o_67398, NM(765), SITE(94546)); !truthy(t155932) ? t155932 : Value((std::fabs(d_67399) < 25.0)); })))); }))) {
continue;
}
if (((n3_67397 < 2.0) && ({ Value t155936 = ({ const Value t155934 = self; invoke(t155934, NM(1391), SITE(94548), nullptr, uint32_t(0)); }); less(t155936, ({ const Value t155935 = get(get(get(self, NM(1262), SITE(94549)), NM(2137), SITE(94550)), NM(1066), SITE(94551)); !t155935.none() ? t155935 : Value(0.22); }), 0); }))) {
{
(n3_67397 = (n3_67397 + 1.0));
(void)({ const Value t155937 = get(self, NM(2177), SITE(94552)); ({ const Value t155938[] = {made(SHAPE(1623), {o_67398, Value((0.4 + (0.7 * num(({ const Value t155939 = self; invoke(t155939, NM(1391), SITE(94553), nullptr, uint32_t(0)); }))))), Value(function(w10469, "do", 1, {}, 2))})}; invoke(t155937, NM(2), SITE(94554), t155938, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 52232
Value w10526(const Call& c) { (void)c;     Value q2_67631 = c[0]; 
return Value((({ const Value t156590 = q2_67631; const Value t156592 = get(t156590, NM(126), SITE(95237)); const double t156593 = (num(t156592) - 1.0); set(t156590, NM(126), Value(t156593), SITE(95238)); t156593; }) > 0.0));
}
// solve 52746
Value w10591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67890 = c[0]; Value dt_67891 = c[1]; Value st6_67892 = c[2]; Value s2_67893 = c[3]; Value v_67894 = c[4]; 
Value T6_67895 = get(self, NM(807), SITE(95866)); Value l_67896 = get(T6_67895, NM(117), SITE(95867)); bool me_67897 = equal(M7_67890, T6_67895); Value dir_67898 = get(M7_67890, NM(370), SITE(95868)); Value sm_67899 = get(M7_67890, NM(103), SITE(95869)); double vm_67900 = Jmax(0.0, num(get(M7_67890, NM(296), SITE(95870)))); Value all6_67901 = (me_67897 ? l_67896 : ({ Arr* t157206 = array(2); spread(t157206, l_67896); t157206->push(T6_67895); Value{t157206}; }));
Value E2_67902 = null; double tm_67903 = 99.0;
Value foes_67904 = Value(array());
for (Walk t157207(all6_67901); t157207.next();) { Value o_67914 = t157207.now();
{
if (truthy(({ const Value t157211 = ({ const bool t157208 = (equal(o_67914, M7_67890) || equal(get(o_67914, NM(370), SITE(95871)), dir_67898)); t157208 ? Value(t157208) : get(o_67914, NM(757), SITE(95872)); }); truthy(t157211) ? t157211 : ({ const bool t157210 = equal(o_67914, T6_67895); !t157210 ? Value(t157210) : ({ const Value t157209 = get(st6_67892, NM(442), SITE(95873)); truthy(t157209) ? t157209 : Value((less(get(T6_67895, NM(143), SITE(95874)), Value((-0.9)), 0) && less(v_67894, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t157212 = self; ({ const Value t157213[] = {o_67914}; invoke(t157212, NM(753), SITE(95875), t157213, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67914, NM(296), SITE(95876)), Value(1.0), 1))) {
continue;
}
double d_67915 = ({ double t157215 = ((num(get(o_67914, NM(103), SITE(95877))) - num(sm_67899)) * num(dir_67898)); (t157215 - (num(({ Value t157214 = get(o_67914, NM(85), SITE(95878)); add(t157214, get(M7_67890, NM(85), SITE(95879))); })) / 2.0)); });
if ((d_67915 < ((-num(({ Value t157216 = get(o_67914, NM(85), SITE(95880)); add(t157216, get(M7_67890, NM(85), SITE(95881))); }))) - 1.0))) {
continue;
}
double t_67916 = (d_67915 / Jmax(2.0, (vm_67900 + Jmax(0.0, num(get(o_67914, NM(296), SITE(95882)))))));
(void)({ const Value t157217 = foes_67904; ({ const Value t157218[] = {listed({o_67914, Value(t_67916)})}; invoke(t157217, NM(2), SITE(95883), t157218, uint32_t(1)); }); });
if ((t_67916 < tm_67903)) {
{
(void)(tm_67903 = t_67916);
(void)(E2_67902 = o_67914);
}
}
}
}
if ((!truthy(E2_67902) || (tm_67903 > 3.6))) {
return undefined;
}

Value by3_67906 = null; Value soon2_67907 = null; Value ahead3_67908 = null;
double ma_67909 = Jmax(0.0, tm_67903);
for (Walk t157219(all6_67901); t157219.next();) { Value o_67918 = t157219.now();
{
if (truthy(({ const Value t157224 = ({ const Value t157221 = ({ const bool t157220 = (equal(o_67918, M7_67890) || !equal(get(o_67918, NM(370), SITE(95884)), dir_67898)); t157220 ? Value(t157220) : get(o_67918, NM(757), SITE(95885)); }); truthy(t157221) ? t157221 : Value(((equal(o_67918, T6_67895) && less(get(T6_67895, NM(143), SITE(95886)), Value((-0.9)), 0)) && less(v_67894, Value(2.0), 0))); }); truthy(t157224) ? t157224 : Value(less(({ const Value t157222 = self; ({ const Value t157223[] = {o_67918}; invoke(t157222, NM(753), SITE(95887), t157223, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67919 = ((num(get(o_67918, NM(103), SITE(95888))) - num(sm_67899)) * num(dir_67898)); double rel_67920 = (Jmax(0.0, num(get(o_67918, NM(296), SITE(95889)))) - vm_67900);
if ((std::fabs(d_67919) < (f10592(o_67918, M7_67890) + 1.2))) {
(void)(by3_67906 = o_67918);
} else {
if (((d_67919 > 0.0) && (!truthy(ahead3_67908) || (d_67919 < ((num(get(ahead3_67908, NM(103), SITE(95890))) - num(sm_67899)) * num(dir_67898)))))) {
(void)(ahead3_67908 = o_67918);
}
}
if (((std::fabs((d_67919 + (rel_67920 * ma_67909))) < (f10592(o_67918, M7_67890) + 2.4)) || ((d_67919 > 0.0) && ((d_67919 + (rel_67920 * ma_67909)) < f10592(o_67918, M7_67890))))) {
(void)(soon2_67907 = o_67918);
}
}
}
if (!equal(E2_67902, T6_67895)) {
{
Value f3_67921 = (me_67897 ? ({ const Value t157225 = T6_67895; ({ const Value t157226[] = {E2_67902, Value(tm_67903)}; invoke(t157225, NM(3020), SITE(95891), t157226, uint32_t(2)); }); }) : Value((tm_67903 < 2.4)));
(void)({ Value t157230 = E2_67902; ({ const double t157229 = ({ Value t157228 = ({ const Value t157227 = get(E2_67902, NM(66), SITE(95892)); truthy(t157227) ? t157227 : Value(0.0); }); Jmax(num(t157228), (truthy(f3_67921) ? 0.12 : 0.0)); }); set(t157230, NM(66), Value(t157229), SITE(95893)); t157229; }); });
if (truthy(({ const bool t157231 = me_67897; !t157231 ? Value(t157231) : f3_67921; }))) {
(void)({ const bool t157232 = true; set(E2_67902, NM(1529), Value(t157232), SITE(95894)); t157232; });
}
}
}
bool clear2_67910 = (!truthy(by3_67906) && !truthy(soon2_67907)); Value B14_67911 = ({ const Value t157233 = by3_67906; truthy(t157233) ? t157233 : soon2_67907; }); double tail4_67912 = (truthy(B14_67911) ? ({ double t157235 = ({ double t157234 = (f10592(B14_67911, M7_67890) + 1.6); (t157234 + ((num(get(B14_67911, NM(103), SITE(95895))) - num(sm_67899)) * num(dir_67898))); }); (t157235 / Jmax(0.5, (vm_67900 - Jmax(0.0, num(get(B14_67911, NM(296), SITE(95896))))))); }) : 0.0);
if (clear2_67910) {
{
if (((tm_67903 < 3.4) || (me_67897 && less(get(T6_67895, NM(809), SITE(95897)), Value(0.3), 0)))) {
{
if (({ double t157238 = tm_67903; (t157238 < (me_67897 ? 2.6 : Jmax(2.6, num(add(({ const Value t157236 = self; ({ const Value t157237[] = {M7_67890, Value(0.0)}; invoke(t157236, NM(2758), SITE(95898), t157237, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t157239 = self; ({ const Value t157240[] = {M7_67890, Value(tm_67903)}; invoke(t157239, NM(158), SITE(95899), t157240, uint32_t(2)); }); });
}
}
}
if ((tm_67903 < (me_67897 ? 1.3 : 1.9))) {
(void)({ const Value t157241 = self; ({ const Value t157242[] = {E2_67902, Value(tm_67903)}; invoke(t157241, NM(162), SITE(95900), t157242, uint32_t(2)); }); });
}
(void)({ const Value t157243 = self; ({ const Value t157244[] = {M7_67890, E2_67902, Value(tm_67903), st6_67892}; invoke(t157243, NM(1028), SITE(95901), t157244, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t157245 = self; ({ const Value t157246[] = {M7_67890, E2_67902, Value(tm_67903), st6_67892}; invoke(t157245, NM(1028), SITE(95902), t157246, uint32_t(4)); }); });
if (truthy(({ const Value t157247 = B14_67911; !truthy(t157247) ? t157247 : Value(((tail4_67912 + 0.55) < tm_67903)); }))) {
return undefined;
}
if (truthy(({ const Value t157253 = ({ const Value t157249 = ({ const Value t157248 = B14_67911; !truthy(t157248) ? t157248 : Value(!equal(B14_67911, T6_67895)); }); !truthy(t157249) ? t157249 : Value(equal(get(B14_67911, NM(370), SITE(95903)), dir_67898)); }); !truthy(t157253) ? t157253 : Value(({ double t157252 = tm_67903; less(Value(t157252), add(({ const Value t157250 = self; ({ const Value t157251[] = {B14_67911, Value(G.OUT_1781)}; invoke(t157250, NM(2758), SITE(95904), t157251, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t157254 = self; ({ const Value t157255[] = {B14_67911, Value(G.OUT_1781), Value(0.3), Value(true)}; invoke(t157254, NM(2222), SITE(95905), t157255, uint32_t(4)); }); });
}
if ((tm_67903 > 1.75)) {
return undefined;
}
Value q2_67913 = get(self, NM(1850), SITE(95906));
if (((!truthy(q2_67913) || !equal(get(q2_67913, NM(1424), SITE(95907)), M7_67890)) || ({ Value t157256 = get(q2_67913, NM(679), SITE(95908)); !equal(t157256, E2_67902); }))) {
{
if (((me_67897 || equal(E2_67902, T6_67895)) || equal(B14_67911, T6_67895))) {
({ const Value t157257 = get(self, NM(1973), SITE(95909)); const Value t157259 = get(t157257, NM(1850), SITE(95910)); const double t157260 = (num(t157259) + 1.0); set(t157257, NM(1850), Value(t157260), SITE(95911)); t157260; });
}
(void)(q2_67913 = ({ const Value t157263 = made(SHAPE(1644), {M7_67890, E2_67902, B14_67911, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t157261 = self; invoke(t157261, NM(1391), SITE(95912), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t157262 = self; invoke(t157262, NM(1391), SITE(95913), nullptr, uint32_t(0)); })))))}); set(self, NM(1850), t157263, SITE(95914)); t157263; }));
}
} else {
(void)({ Value t157265 = q2_67913; ({ const double t157264 = Jmax(num(get(q2_67913, NM(174), SITE(95915))), 0.6); set(t157265, NM(174), Value(t157264), SITE(95916)); t157264; }); });
}
(void)({ const Value t157266 = self; ({ const Value t157267[] = {M7_67890, Value(G.LEFT_1780), Value(0.3), Value(true)}; invoke(t157266, NM(2222), SITE(95917), t157267, uint32_t(4)); }); });
(void)({ const Value t157268 = self; ({ const Value t157269[] = {B14_67911, Value(G.OUT_1781), get(q2_67913, NM(129), SITE(95918)), Value(true)}; invoke(t157268, NM(2222), SITE(95919), t157269, uint32_t(4)); }); });
for (Walk t157270(foes_67904); t157270.next();) { const Value t157271 = listOf(t157270.now()); Value o_67922 = element(t157271, 0.0); Value t_67923 = element(t157271, 1.0);
if (less(t_67923, Value(Jmax(1.75, num((equal(o_67922, T6_67895) ? Value(0.0) : add(({ const Value t157272 = self; ({ const Value t157273[] = {o_67922, Value(G.OUT_1781)}; invoke(t157272, NM(2758), SITE(95920), t157273, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t157274 = self; ({ const Value t157275[] = {o_67922, Value(G.OUT_1781), get(q2_67913, NM(472), SITE(95921)), Value(true)}; invoke(t157274, NM(2222), SITE(95922), t157275, uint32_t(4)); }); });
}
}
if ((!equal(B14_67911, T6_67895) && less(get(B14_67911, NM(296), SITE(95923)), Value((vm_67900 - 4.0)), 1))) {
(void)({ const double t157277 = Jmax(num(({ const Value t157276 = get(B14_67911, NM(2153), SITE(95924)); truthy(t157276) ? t157276 : Value(0.0); })), 0.2); set(B14_67911, NM(2153), Value(t157277), SITE(95925)); t157277; });
}
if (!equal(E2_67902, T6_67895)) {
(void)({ Value t157280 = E2_67902; ({ const double t157279 = Jmax(num(({ const Value t157278 = get(E2_67902, NM(2153), SITE(95926)); truthy(t157278) ? t157278 : Value(0.0); })), 0.4); set(t157280, NM(2153), Value(t157279), SITE(95927)); t157279; }); });
}
return undefined;
}
// stop 53096
Value w10617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68008 = c[0]; Value ds_68009 = c[1]; Value v_68010 = c[2]; 
Value T6_68011 = get(self, NM(807), SITE(96208));
if (((!truthy(get(T6_68011, NM(707), SITE(96209))) || !truthy(ds_68009)) || less(get(T6_68011, NM(224), SITE(96210)), Value(6.0), 1))) {
return ds_68009;
}
Value room9_68012 = Value(std::fabs(num(ds_68009))); Value who3_68013 = null; Value what_68014 = TX(2);
if (less(ds_68009, Value(0.0), 0)) {
{
Value me_68016 = ({ const Value t157534[] = {T6_68011}; call(G.mine2_1791, undefined, t157534, uint32_t(1)); }); double h4_68017 = ((num(get(T6_68011, NM(85), SITE(96211))) / 2.0) + 0.03); double y02_68018 = ({ Value t157535 = get(me_68016, NM(8), SITE(96212)); (num(t157535) - (std::tan(num(get(me_68016, NM(60), SITE(96213)))) * h4_68017)); });
for (Walk t157536(get(T6_68011, NM(117), SITE(96214))); t157536.next();) { Value o_68019 = t157536.now();
{
if (!({ double t157538 = std::fabs((num(get(o_68019, NM(103), SITE(96215))) - num(s2_68008))); (t157538 < (({ double t157537 = (num(get(o_68019, NM(85), SITE(96216))) / 2.0); (t157537 + (num(get(T6_68011, NM(85), SITE(96217))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t157539(f925(T6_68011, o_68019, G.B_1797)); t157539.next();) { Value b_68020 = t157539.now();
{
double g_68021 = ({ double t157541 = ({ double t157540 = (num(s2_68008) - h4_68017); (t157540 - num(get(b_68020, NM(103), SITE(96218)))); }); (t157541 - num(get(b_68020, NM(140), SITE(96219)))); });
if ((((less(get(b_68020, NM(103), SITE(96220)), s2_68008, 1) || less(Value(g_68021), room9_68012, 1)) || (g_68021 < (-1.2))) || !(({ Value t157545 = ({ Value t157542 = get(me_68016, NM(4), SITE(96221)); add(t157542, get(b_68020, NM(4), SITE(96222))); }); (num(t157545) - std::fabs((num(({ Value t157544 = get(b_68020, NM(8), SITE(96223)); add(t157544, Value(({ double t157543 = std::tan(num(get(b_68020, NM(60), SITE(96224)))); (t157543 * num(get(b_68020, NM(140), SITE(96225)))); }))); })) - y02_68018))); }) > 0.05))) {
continue;
}
(void)(room9_68012 = Value(Jmax(0.0, g_68021)));
(void)(who3_68013 = o_68019);
}
}
}
}
if (truthy(who3_68013)) {
(void)({ const Value t157546 = get(T6_68011, NM(507), SITE(96226)); set(self, NM(1507), t157546, SITE(96227)); t157546; });
}
}
} else {
if (less(v_68010, Value(3.0), 0)) {
{
Value E2_68022 = ({ const Value t157547 = get(T6_68011, NM(1520), SITE(96228)); ({ const Value t157548[] = {s2_68008, add(ds_68009, Value(1.0))}; invoke(t157547, NM(101), SITE(96229), t157548, uint32_t(2)); }); });
if (truthy(({ const Value t157550 = E2_68022; !truthy(t157550) ? t157550 : Value(({ Value t157549 = get(E2_68022, NM(473), SITE(96230)); less(t157549, room9_68012, 0); })); }))) {
{
(void)(room9_68012 = get(E2_68022, NM(473), SITE(96231)));
(void)(what_68014 = get(E2_68022, NM(603), SITE(96232)));
}
}
}
}
}
if ((!truthy(who3_68013) && !truthy(what_68014))) {
return ds_68009;
}
double k_68015 = (std::fabs(num(v_68010)) * 3.6);
if (((k_68015 > 0.7) && !((({ Value t157552 = get(T6_68011, NM(507), SITE(96233)); (num(t157552) - num(({ const Value t157551 = get(self, NM(1294), SITE(96234)); !t157551.none() ? t157551 : Value((-9.0)); }))); }) < 0.8) && ({ Value t157553 = get(T6_68011, NM(507), SITE(96235)); less(t157553, get(self, NM(1294), SITE(96236)), 3); })))) {
{
(void)({ const Value t157554 = made(SHAPE(1652), {Value(k_68015), what_68014, who3_68013}); set(self, NM(860), t157554, SITE(96237)); t157554; });
if (truthy(who3_68013)) {
{
(void)({ Value t157556 = who3_68013; ({ const Value t157555 = get(T6_68011, NM(507), SITE(96238)); set(t157556, NM(860), t157555, SITE(96239)); t157555; }); });
({ const Value t157557 = self; const Value t157559 = get(t157557, NM(1973), SITE(96240)); const double t157560 = (num(t157559) + 1.0); set(t157557, NM(1973), Value(t157560), SITE(96241)); t157560; });
}
}
}
}
if ((k_68015 > 0.7)) {
(void)({ const Value t157561 = get(T6_68011, NM(507), SITE(96242)); set(self, NM(1294), t157561, SITE(96243)); t157561; });
}
return Value((Jsign(num(ds_68009)) * num(room9_68012)));
}
// beside_ 53630
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68349 = c[0]; Value v_68350 = c[1]; Value lane3_68351 = c[2]; Value a2_68352 = c[3]; Value b_68353 = c[4]; 
Value T6_68354 = get(self, NM(807), SITE(96873)); Value y_68355 = ({ const Value t158247 = self; ({ const Value t158248[] = {lane3_68351}; invoke(t158247, NM(8), SITE(96874), t158248, uint32_t(1)); }); }); Value me_68356 = ({ const Value t158249 = self; ({ const Value t158250[] = {get(T6_68354, NM(143), SITE(96875))}; invoke(t158249, NM(8), SITE(96876), t158250, uint32_t(1)); }); });
for (Walk t158251(get(T6_68354, NM(117), SITE(96877))); t158251.next();) { Value o_68357 = t158251.now();
{
double h4_68358 = ((num(({ Value t158252 = get(o_68357, NM(85), SITE(96878)); add(t158252, get(T6_68354, NM(85), SITE(96879))); })) / 2.0) + 0.8); double d_68359 = (num(get(o_68357, NM(103), SITE(96880))) - num(s2_68349)); double u_68360 = (({ Value t158253 = get(o_68357, NM(296), SITE(96881)); (num(t158253) * num(get(o_68357, NM(370), SITE(96882)))); }) - num(v_68350));
if (((({ double t158258 = std::fabs((num(({ const Value t158254 = self; ({ const Value t158255[] = {o_68357}; invoke(t158254, NM(1145), SITE(96883), t158255, uint32_t(1)); }); })) - num(y_68355))); less(Value(t158258), ({ const Value t158256 = self; ({ const Value t158257[] = {o_68357}; invoke(t158256, NM(450), SITE(96884), t158257, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t158259 = self; ({ const Value t158260[] = {o_68357}; invoke(t158259, NM(1145), SITE(96885), t158260, uint32_t(1)); }); }), y_68355, 1) && less(({ const Value t158261 = self; ({ const Value t158262[] = {o_68357}; invoke(t158261, NM(1145), SITE(96886), t158262, uint32_t(1)); }); }), me_68356, 0))) && !(({ Value t158263 = get(o_68357, NM(3010), SITE(96887)); !equal(t158263, ({ 0.0; undefined; })); }) && ({ double t158271 = std::fabs((({ double t158268 = ({ Value t158267 = ({ const Value t158264 = get(T6_68354, NM(4), SITE(96888)); ({ const Value t158265[] = {get(o_68357, NM(103), SITE(96889)), (less(get(o_68357, NM(370), SITE(96894)), Value(0.0), 1) ? get(o_68357, NM(3010), SITE(96890)) : Value(({ Value t158266 = get(o_68357, NM(3010), SITE(96891)); (num(t158266) - num(get(get(o_68357, NM(779), SITE(96892)), NM(302), SITE(96893)))); }))), get(o_68357, NM(370), SITE(96895))}; invoke(t158264, NM(522), SITE(96896), t158265, uint32_t(3)); }); }); (num(t158267) - G.OURS_289); }); (t158268 / G.LANE_288); }) - num(y_68355))); less(Value(t158271), ({ const Value t158269 = self; ({ const Value t158270[] = {o_68357}; invoke(t158269, NM(450), SITE(96897), t158270, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_68361 = (d_68359 + (u_68360 * num(a2_68352))); double r4_68362 = (d_68359 + (u_68360 * num(b_68353)));
if (((Jmin(p_68361, r4_68362) < h4_68358) && (Jmax(p_68361, r4_68362) > (-h4_68358)))) {
return o_68357;
}
}
}
return null;
}
// tell 54117
Value w10705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68594 = c[0]; Value how_68595 = c[1]; Value why_68596 = c[2]; Value t158929 = c[3]; if (t158929.undef()) t158929 = Value(0.1); Value wait_68597 = t158929; Value t158930 = c[4]; if (t158930.undef()) t158930 = Value(false); Value beside8_68598 = t158930; 
Value H7_68599 = get(get(self, NM(807), SITE(97555)), NM(1454), SITE(97556));
(void)({ const double t158932 = Jmax(num(({ const Value t158931 = get(o_68594, NM(66), SITE(97557)); truthy(t158931) ? t158931 : Value(0.0); })), 0.9); set(o_68594, NM(66), Value(t158932), SITE(97558)); t158932; });
(void)({ const Value t158933 = get(H7_68599, NM(2177), SITE(97559)); ({ const Value t158934[] = {made(SHAPE(1623), {o_68594, add(wait_68597, Value((0.25 * num(({ const Value t158935 = get(self, NM(807), SITE(97560)); invoke(t158935, NM(1391), SITE(97561), nullptr, uint32_t(0)); }))))), Value(function(w10706, "do", 1, {beside8_68598, H7_68599, how_68595, why_68596, self}, 2))})}; invoke(t158933, NM(2), SITE(97562), t158934, uint32_t(1)); }); });
return undefined;
}
// function 54199
Value w10715(const Call& c) { (void)c;   const Value o_68630 = c.fn->held_()[0]; const Value a2_68635 = c.fn->held_()[1]; const Value z_68636 = c.fn->held_()[2]; const Value h4_68634 = c.fn->held_()[3];  Value e2_68643 = c[0]; 
return Value(((({ Value t159095 = get(get(e2_68643, NM(779), SITE(97743)), NM(370), SITE(97744)); !equal(t159095, get(o_68630, NM(370), SITE(97745))); }) && !(({ double t159096 = (Jmin(num(a2_68635), num(z_68636)) - num(h4_68634)); less(Value(t159096), add(get(e2_68643, NM(129), SITE(97746)), Value(0.05)), 1); }) || ({ Value t159097 = add(Value(Jmax(num(a2_68635), num(z_68636))), h4_68634); less(t159097, Value((num(get(e2_68643, NM(60), SITE(97747))) - 0.05)), 0); }))) && !(({ double t159098 = (num(a2_68635) - num(h4_68634)); less(Value(t159098), get(e2_68643, NM(129), SITE(97748)), 1); }) || ({ Value t159099 = add(a2_68635, h4_68634); less(t159099, get(e2_68643, NM(60), SITE(97749)), 0); }))));
}
// function 54199
Value w10716(const Call& c) { (void)c;     Value p_68644 = c[0]; Value q3_68645 = c[1]; 
return Value(({ Value t159100 = get(p_68644, NM(1246), SITE(97750)); (num(t159100) - num(get(q3_68645, NM(1246), SITE(97751)))); }));
}
// function 57306
Value w10958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70046 = c.fn->held_()[0]; const Value dirt2_70053 = c.fn->held_()[1]; const Value area6_70049 = c.fn->held_()[2]; const Value j_70045 = c.fn->held_()[3];  Value h4_70055 = c[0]; 
Value X_70056 = add(S03_70046, Value(({ Value t163217 = ({ const Value t163216[] = {Value(0.0)}; call(h4_70055, undefined, t163216, uint32_t(1)); }); (num(t163217) * G.CELL8_1903); }))); double l_70057 = (5.0 + (14.0 * num(({ const Value t163218[] = {Value(1.0)}; call(h4_70055, undefined, t163218, uint32_t(1)); })))); Value o_70058 = ({ Value t163220 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t163220, double(i32((num(({ const Value t163219[] = {Value(2.0)}; call(h4_70055, undefined, t163219, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t163223 = ({ const Value t163221[] = {X_70056}; call(dirt2_70053, undefined, t163221, uint32_t(1)); }); !truthy(t163223) ? t163223 : ({ const Value t163222[] = {add(X_70056, Value(l_70057))}; call(dirt2_70053, undefined, t163222, uint32_t(1)); }); }))) {
(void)({ const Value t163224[] = {({ const Value t163225 = self; ({ const Value t163226[] = {add(X_70056, Value((l_70057 / 2.0))), o_70058, Value((0.45 + (0.5 * num(({ const Value t163227[] = {Value(3.0)}; call(h4_70055, undefined, t163227, uint32_t(1)); }))))), Value((l_70057 / 1.6)), ({ double t163230 = (num(j_70045) * 3.0); add(Value(t163230), ({ const Value t163228[] = {Value((num(({ const Value t163229[] = {Value(4.0)}; call(h4_70055, undefined, t163229, uint32_t(1)); })) * 900.0))}; call(G.floor_1910, undefined, t163228, uint32_t(1)); })); })}; invoke(t163225, NM(1958), SITE(101984), t163226, uint32_t(5)); }); }), Value((less(({ const Value t163231[] = {Value(5.0)}; call(h4_70055, undefined, t163231, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(287), {Value(3.0)})}; call(area6_70049, undefined, t163224, uint32_t(3)); });
}
return undefined;
}
// ease3 57420
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value x_70168 = c[0]; Value a2_70169 = c[1]; Value b_70170 = c[2]; 
Value u_70171 = ({ const Value t163444[] = {Value(({ double t163445 = (num(x_70168) - num(a2_70169)); (t163445 / (num(b_70170) - num(a2_70169))); }))}; call(G.lim_1940, undefined, t163444, uint32_t(1)); });
return Value(({ double t163446 = (num(u_70171) * num(u_70171)); (t163446 * (3.0 - (2.0 * num(u_70171)))); }));
}
// siteat 57489
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value t_70219 = c[0]; 
Value u_70220 = ({ const Value t163528[] = {t_70219, Value(3.6), Value(0.5)}; call(G.tog_1943, undefined, t163528, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.06), ({ const Value t163529[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_70220}; call(G.mid2_1944, undefined, t163529, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// function 58761
Value w11134(const Call& c) { (void)c;     Value a2_70432 = c[0]; Value b_70433 = c[1]; 
return add(Value((num(a2_70432) * 7.0)), b_70433);
}
// macaqueWalk 61247
Value w11160(const Call& c) { (void)c;      
return Value(0.4);
}
// step 61764
Value w11197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70659 = c[0]; 
Value D11_70660 = get(get(self, NM(124), SITE(102378)), NM(1084), SITE(102379)); Value near14_70661 = (truthy(get(get(self, NM(1093), SITE(102386)), NM(1135), SITE(102387))) ? ({ const Value t164276 = ({ const Value t164275 = get(self, NM(1093), SITE(102380)); invoke(t164275, NM(292), SITE(102381), nullptr, uint32_t(0)); }); ({ const Value t164277[] = {Value(function(w11198, "", 1, {}, 2))}; invoke(t164276, NM(73), SITE(102382), t164277, uint32_t(1)); }); }) : ({ const Value t164279 = ({ const Value t164278 = get(self, NM(1093), SITE(102383)); invoke(t164278, NM(292), SITE(102384), nullptr, uint32_t(0)); }); ({ const Value t164280[] = {Value(function(w11199, "", 1, {D11_70660}, 2))}; invoke(t164279, NM(73), SITE(102385), t164280, uint32_t(1)); }); }));
(void)({ const Value t164283 = ({ const Value t164281[] = {({ Value t164282 = get(self, NM(137), SITE(102388)); add(t164282, Value((truthy(near14_70661) ? (num(dt_70659) / 0.45) : ((-num(dt_70659)) / 0.7)))); })}; call(G.clamp7_2078, undefined, t164281, uint32_t(1)); }); set(self, NM(137), t164283, SITE(102389)); t164283; });
(void)({ const Value t164286 = ({ const Value t164284 = get(self, NM(779), SITE(102390)); ({ const Value t164285[] = {Value(function(w11200, "", 1, {}, 2))}; invoke(t164284, NM(70), SITE(102391), t164285, uint32_t(1)); }); }); set(self, NM(779), t164286, SITE(102392)); t164286; });
if (truthy(({ Value t164288; t164288 = ({ const Value t164289 = get(self, NM(3137), SITE(102393)); if (t164289.none()) goto L164287; get(t164289, NM(1144), SITE(102394)); }); L164287: t164288; }))) {
(void)({ const Value t164290 = null; set(self, NM(3137), t164290, SITE(102395)); t164290; });
}
(void)({ const Value t164293 = ({ const Value t164291 = get(self, NM(1174), SITE(102396)); ({ const Value t164292[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t164291, NM(16), SITE(102397), t164292, uint32_t(1)); }); }); set(self, NM(1174), t164293, SITE(102398)); t164293; });
(void)({ const Value t164296 = ({ const Value t164294[] = {Value(0.0), Value((num(({ const Value t164295 = get(self, NM(3138), SITE(102399)); truthy(t164295) ? t164295 : Value(0.0); })) - num(dt_70659)))}; call(G.max7_2072, undefined, t164294, uint32_t(2)); }); set(self, NM(3138), t164296, SITE(102400)); t164296; });
return undefined;
}
// sit 61846
static Sleeper g11209(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70691 = c[0]; Value secs2_70692 = c[1]; 
Value S44_70693 = get(a2_70691, NM(863), SITE(102535)); Value p_70694 = get(self, NM(124), SITE(102536));
if (looseEqual(get(p_70694, NM(807), SITE(102537)), null)) {
co_return Value(false);
}
Value n3_70695 = ({ const Value t164423 = get(self, NM(1174), SITE(102538)); ({ const Value t164424[] = {null}; invoke(t164423, NM(229), SITE(102539), t164424, uint32_t(1)); }); });
if (less(n3_70695, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t164425 = a2_70691; put(get(self, NM(1174), SITE(102540)), n3_70695, t164425); t164425; });
(void)(co_await Each{({ const Value t164426 = a2_70691; ({ const Value t164427[] = {({ Value t164428 = get(p_70694, NM(807), SITE(102541)); add(t164428, Value((truthy(n3_70695) ? 0.62 : (-0.62)))); }), add(get(G.IN_2080, NM(149), SITE(102542)), Value(0.3)), made(SHAPE(1754), {Value(true)})}; invoke(t164426, NM(1136), SITE(102543), t164427, uint32_t(3)); }); })});
(void)({ const double t164429 = (truthy(n3_70695) ? (-1.0) : 1.0); set(a2_70691, NM(370), Value(t164429), SITE(102544)); t164429; });
(void)({ const Value t164431 = ({ const Value t164430 = TX(1324); set(a2_70691, NM(361), t164430, SITE(102545)); t164430; }); set(a2_70691, NM(698), t164431, SITE(102546)); t164431; });
Value T6_70696 = add(get(S44_70693, NM(174), SITE(102547)), secs2_70692);
while ((less(get(S44_70693, NM(174), SITE(102548)), T6_70696, 0) && !truthy(get(self, NM(3138), SITE(102549))))) {
{
Value two11_70697 = ({ const Value t164432 = get(self, NM(1174), SITE(102550)); ({ const Value t164433[] = {global(NM(332), SITE(102551))}; invoke(t164432, NM(529), SITE(102552), t164433, uint32_t(1)); }); }); Value k_70698 = (truthy(({ const Value t164438 = two11_70697; !truthy(t164438) ? t164438 : ({ const Value t164436 = S44_70693; ({ const Value t164437[] = {Value(0.6)}; invoke(t164436, NM(124), SITE(102554), t164437, uint32_t(1)); }); }); })) ? TX(1468) : ({ const Value t164434 = S44_70693; ({ const Value t164435[] = {TX(1467), TX(1623), TX(1324), TX(1467), TX(636), TX(1143)}; invoke(t164434, NM(1137), SITE(102553), t164435, uint32_t(6)); }); }));
if ((equal(k_70698, TX(636)) || equal(k_70698, TX(1143)))) {
(void)(co_await Each{({ const Value t164439 = a2_70691; ({ const Value t164440[] = {TX(1324), ({ const Value t164441 = S44_70693; ({ const Value t164442[] = {Value(5.0), Value(12.0)}; invoke(t164441, NM(126), SITE(102555), t164442, uint32_t(2)); }); }), made(SHAPE(182), {k_70698})}; invoke(t164439, NM(1140), SITE(102556), t164440, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t164443 = a2_70691; ({ const Value t164444[] = {k_70698, ({ const Value t164445 = S44_70693; ({ const Value t164446[] = {Value(4.0), Value(11.0)}; invoke(t164445, NM(126), SITE(102557), t164446, uint32_t(2)); }); }), made(SHAPE(182), {(equal(k_70698, TX(1467)) ? TX(1078) : (equal(k_70698, TX(1623)) ? TX(1127) : ({ 0.0; undefined; })))})}; invoke(t164443, NM(1140), SITE(102558), t164444, uint32_t(3)); }); })});
}
}
}
(void)({ const double t164447 = 0.0; set(a2_70691, NM(698), Value(t164447), SITE(102559)); t164447; });
(void)({ const Value t164448 = TX(509); set(a2_70691, NM(361), t164448, SITE(102560)); t164448; });
(void)({ const Value t164449 = null; put(get(self, NM(1174), SITE(102561)), n3_70695, t164449); t164449; });
co_return Value(true);
}
Value w11209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx3 62786
Value w11265(const Call& c) { (void)c;     Value s2_71017 = c[0]; 
return ({ const Value t165518 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t165519[] = {Value(function(w11266, "", 1, {s2_71017}, 2))}; invoke(t165518, NM(16), SITE(103113), t165519, uint32_t(1)); }); });
}
// function 63542
Value w11334(const Call& c) { (void)c;   const Value K2_71298 = c.fn->held_()[0]; const Value g_71300 = c.fn->held_()[1]; const Value z_71301 = c.fn->held_()[2];   
return ({ const Value t166561 = K2_71298; ({ const Value t166562[] = {g_71300, z_71301}; invoke(t166561, NM(1603), SITE(104111), t166562, uint32_t(2)); }); });
}
// capOf 63547
Value w11335(const Call& c) { (void)c;     Value len3_71305 = c[0]; 
return (less(len3_71305, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_71305)) * 0.3)), Value(0.0)}));
}
// roofBird 63987
Value w11354(const Call& c) { (void)c;     Value kind3_71376 = c[0]; Value t166767 = c[1]; if (t166767.undef()) t166767 = Value(object()); Value o_71377 = t166767; 
return Value(function(w11355, "", 1, {kind3_71376, o_71377}, 0));
}
// function 65306
static Sleeper g11384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71460 = c.fn->held_()[0]; const Value S44_71458 = c.fn->held_()[1]; const Value p_71462 = c.fn->held_()[2]; const Value o_71461 = c.fn->held_()[3];  
while (truthy(({ const Value t167216 = ({ const bool t167215 = less(get(car3_71460, NM(7), SITE(104580)), Value(85.0), 0); !t167215 ? Value(t167215) : ({ const Value t167213 = get(get(get(S44_71458, NM(1093), SITE(104581)), NM(1524), SITE(104582)), NM(117), SITE(104583)); ({ const Value t167214[] = {get(car3_71460, NM(127), SITE(104584))}; invoke(t167213, NM(443), SITE(104585), t167214, uint32_t(1)); }); }); }); !truthy(t167216) ? t167216 : Value(!truthy(get(p_71462, NM(1144), SITE(104586)))); }))) {
{
(void)({ const Value t167219 = ({ Value t167218 = get(car3_71460, NM(7), SITE(104587)); add(t167218, ({ const Value t167217 = get(o_71461, NM(482), SITE(104588)); truthy(t167217) ? t167217 : Value(0.0); })); }); set(p_71462, NM(7), t167219, SITE(104589)); t167219; });
(void)({ const double t167220 = (num(get(car3_71460, NM(522), SITE(104590))) - 0.1); set(p_71462, NM(522), Value(t167220), SITE(104591)); t167220; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167221 = true; set(p_71462, NM(1144), Value(t167221), SITE(104592)); t167221; });
co_return undefined;
}
Value w11384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68810
static Sleeper g11475(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71712 = c[0]; 
Value s2_71713 = ({ const Value t168876 = S44_71712; ({ const Value t168877[] = {Value((-1.0)), Value(1.0)}; invoke(t168876, NM(1137), SITE(105771), t168877, uint32_t(2)); }); }); const Value t168878 = listOf(get(S44_71712, NM(545), SITE(105772))); Value a2_71714 = element(t168878, 0.0); Value b_71715 = element(t168878, 1.0); Value c2_71716 = ({ const Value t168879 = S44_71712; ({ const Value t168880[] = {TX(1370), null, made(SHAPE(288), {(less(s2_71713, Value(0.0), 0) ? add(b_71715, Value(1.0)) : Value((num(a2_71714) - 1.0))), get(S44_71712, NM(522), SITE(105773))})}; invoke(t168879, NM(1139), SITE(105774), t168880, uint32_t(3)); }); });
(void)({ const Value t168881 = s2_71713; set(c2_71716, NM(370), t168881, SITE(105775)); t168881; });
(void)(co_await Each{({ const Value t168882 = c2_71716; ({ const Value t168883[] = {get(S44_71712, NM(7), SITE(105776)), get(S44_71712, NM(522), SITE(105777)), made(SHAPE(271), {Value(0.6)})}; invoke(t168882, NM(1136), SITE(105778), t168883, uint32_t(3)); }); })});
if (truthy(({ const Value t168884 = S44_71712; ({ const Value t168885[] = {Value(0.5)}; invoke(t168884, NM(124), SITE(105779), t168885, uint32_t(1)); }); }))) {
(void)({ const Value t168886 = S44_71712; ({ const Value t168887[] = {TX(11932), Value((-22.0)), c2_71716}; invoke(t168886, NM(1122), SITE(105780), t168887, uint32_t(3)); }); });
}
(void)({ const Value t168888 = TX(1723); set(c2_71716, NM(1161), t168888, SITE(105781)); t168888; });
{ double i_71717 = 0.0;
for (; (i_71717 < 4.0); (i_71717 = (i_71717 + 1.0))) {
{
(void)({ const double t168890 = (truthy(double(i32(i_71717) & i32(1.0))) ? 1.0 : 0.0); set(c2_71716, NM(1006), Value(t168890), SITE(105782)); t168890; });
(void)(co_await Each{({ const Value t168891 = S44_71712; ({ const Value t168892[] = {({ const Value t168893 = S44_71712; ({ const Value t168894[] = {Value(2.0), Value(5.0)}; invoke(t168893, NM(126), SITE(105783), t168894, uint32_t(2)); }); })}; invoke(t168891, NM(859), SITE(105784), t168892, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71712, NM(219), SITE(105785)), NM(1162), SITE(105786)), Value(0.5), 1)) {
(void)({ const Value t168895 = S44_71712; ({ const Value t168896[] = {TX(1589), Value((-20.0)), c2_71716}; invoke(t168895, NM(1122), SITE(105787), t168896, uint32_t(3)); }); });
}
(void)({ const double t168897 = 0.0; set(c2_71716, NM(1006), Value(t168897), SITE(105788)); t168897; });
(void)({ const Value t168898 = TX(1370); set(c2_71716, NM(1161), t168898, SITE(105789)); t168898; });
(void)(co_await Each{({ const Value t168899 = c2_71716; ({ const Value t168900[] = {(less(s2_71713, Value(0.0), 0) ? Value((num(element(get(S44_71712, NM(545), SITE(105790)), 0.0)) - 1.0)) : add(element(get(S44_71712, NM(545), SITE(105791)), 1.0), Value(1.0))), get(S44_71712, NM(522), SITE(105792)), made(SHAPE(271), {Value((truthy(({ const Value t168901 = S44_71712; ({ const Value t168902[] = {Value(0.3)}; invoke(t168901, NM(124), SITE(105793), t168902, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168899, NM(1136), SITE(105794), t168900, uint32_t(3)); }); })});
(void)({ const bool t168903 = true; set(c2_71716, NM(1144), Value(t168903), SITE(105795)); t168903; });
co_return undefined;
}
Value w11475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 69775
Value w11514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(863), SITE(106218)), NM(1093), SITE(106219));
}
// trolley 71183
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72770 = c[0]; Value a2_72771 = c[1]; Value x_72772 = c[2]; Value y_72773 = c[3]; Value m3_72774 = c[4]; Value t_72775 = c[5]; Value line10_72776 = c[6]; 
Value P15_72777 = ({ const Value t171703[] = {K2_72770, a2_72771, x_72772, y_72773, m3_72774, line10_72776}; call(G.pen2_2236, undefined, t171703, uint32_t(6)); });
(void)({ const Value t171704 = P15_72777; ({ const Value t171705[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t171706[] = {TX(855)}; call(t_72775, undefined, t171706, uint32_t(1)); }), Value(0.035)}; invoke(t171704, NM(49), SITE(108016), t171705, uint32_t(3)); }); });
(void)({ const Value t171707 = P15_72777; ({ const Value t171708[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72771, NM(280), SITE(108017))) ? ({ const Value t171709[] = {TX(890)}; call(t_72775, undefined, t171709, uint32_t(1)); }) : null)}; invoke(t171707, NM(509), SITE(108018), t171708, uint32_t(2)); }); });
(void)({ const Value t171710[] = {P15_72777, t_72775, Value((-0.32)), Value(0.08)}; call(G.wheel3_2237, undefined, t171710, uint32_t(4)); });
(void)({ const Value t171711[] = {P15_72777, t_72775, Value(0.32), Value(0.08)}; call(G.wheel3_2237, undefined, t171711, uint32_t(4)); });
return undefined;
}
// near14 72653
bool f11797(double c2_73197, Value q2_73177) { Globals& G = *now_; 
return (({ double t172887 = std::fabs((num(get(q2_73177, NM(522), SITE(108948))) - c2_73197)); (t172887 < G.CLEAR3_2265); }) || (equal(get(q2_73177, NM(1230), SITE(108949)), TX(1797)) && ({ double t172890 = ({ double t172888 = (num(get(q2_73177, NM(766), SITE(108950))) - c2_73197); (t172888 * (num(get(q2_73177, NM(522), SITE(108951))) - c2_73197)); }); (t172890 <= ({ double t172889 = G.CLEAR3_2265; (t172889 * std::fabs((num(get(q2_73177, NM(522), SITE(108952))) - c2_73197))); })); })));
}
// pieces 72692
Value w11802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73216 = c[0]; 
Value out10_73217 = Value(array());
for (Walk t172910(({ const Value t172911 = get(self, NM(780), SITE(108991)); invoke(t172911, NM(1419), SITE(108992), nullptr, uint32_t(0)); })); t172910.next();) { Value g_73218 = t172910.now();
{
double X_73219 = ({ Value t172912 = get(g_73218, NM(103), SITE(108993)); (num(t172912) - G.SIGN2_2264); });
if ((std::fabs((X_73219 - num(get(K2_73216, NM(103), SITE(108994))))) < 80.0)) {
(void)({ const Value t172913 = out10_73217; ({ const Value t172914[] = {listed({Value(36.9), Value(function(w11803, "", 0, {K2_73216, Value(X_73219), g_73218}, 2))})}; invoke(t172913, NM(2), SITE(108995), t172914, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172915 = get(g_73218, NM(103), SITE(108996)); (num(t172915) - num(get(K2_73216, NM(103), SITE(108997)))); })) > 90.0)) {
continue;
}
const Value t172916 = g_73218; needObject(t172916); Value T6_73220 = get(t172916, NM(1204), SITE(108998));
for (Walk t172917(get(g_73218, NM(117), SITE(108999))); t172917.next();) { Value q2_73222 = t172917.now();
{
Value p_73223 = f1963(g_73218, q2_73222, K2_73216);
if (truthy(p_73223)) {
(void)({ const Value t172918 = out10_73217; ({ const Value t172919[] = {listed({get(q2_73222, NM(522), SITE(109000)), Value(function(w11804, "", 0, {K2_73216, p_73223, q2_73222}, 2))})}; invoke(t172918, NM(2), SITE(109001), t172919, uint32_t(1)); }); });
}
}
}
double up6_73221 = (truthy(get(g_73218, NM(1785), SITE(109005))) ? (1.0 - num(({ const Value t172920 = get(K2_73216, NM(207), SITE(109002)); ({ const Value t172921[] = {({ const Value t172922[] = {Value(double(i32(num(get(g_73218, NM(103), SITE(109003)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172922, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172920, NM(220), SITE(109004), t172921, uint32_t(4)); }); }))) : 0.0);
if ((up6_73221 > 0.01)) {
{
Value m3_73224 = get(g_73218, NM(1785), SITE(109006));
(void)({ const Value t172923 = out10_73217; ({ const Value t172924[] = {listed({get(m3_73224, NM(522), SITE(109007)), Value(function(w11805, "", 0, {K2_73216, Value(up6_73221), m3_73224}, 2))})}; invoke(t172923, NM(2), SITE(109008), t172924, uint32_t(1)); }); });
}
}
}
}
return out10_73217;
}
// function 74239
Value w11965(const Call& c) { (void)c;     Value a2_73929 = c[0]; Value q2_73930 = c[1]; 
return Value(double(i32(num(({ double t173903 = (num(a2_73929) * 31.0); add(Value(t173903), ({ const Value t173901 = q2_73930; ({ const Value t173902[] = {Value(0.0)}; invoke(t173901, NM(738), SITE(109155), t173902, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// begin 75304
Value w12011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_74159 = c[0]; 
Value k_74160 = ({ const Value t174691 = ({ const Value t174683 = self; ({ const Value t174684[] = {({ const Value t174689 = ({ const Value t174687 = ({ const Value t174685 = global(NM(50), SITE(110015)); ({ const Value t174686[] = {G.START3_2377}; invoke(t174685, NM(71), SITE(110016), t174686, uint32_t(1)); }); }); ({ const Value t174688[] = {Value(function(w12012, "", 1, {self}, 2))}; invoke(t174687, NM(16), SITE(110017), t174688, uint32_t(1)); }); }); ({ const Value t174690[] = {Value(function(w12013, "", 1, {}, 2))}; invoke(t174689, NM(70), SITE(110018), t174690, uint32_t(1)); }); })}; invoke(t174683, NM(1137), SITE(110019), t174684, uint32_t(1)); }); }); truthy(t174691) ? t174691 : TX(12032); }); Value c2_74161 = element(G.COURSE_2376, k_74160);
(void)({ const Value t174696 = ({ Value t174695 = get(c2_74161, NM(60), SITE(110020)); add(t174695, Value((({ double t174694 = ({ Value t174692 = get(c2_74161, NM(129), SITE(110021)); (num(t174692) - num(get(c2_74161, NM(60), SITE(110022)))); }); (t174694 * num(({ const Value t174693 = self; invoke(t174693, NM(1391), SITE(110023), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t174696, SITE(110024)); t174696; });
(void)({ const Value t174697 = self; ({ const Value t174698[] = {k_74160, seconds_74159}; invoke(t174697, NM(610), SITE(110025), t174698, uint32_t(2)); }); });
return undefined;
}
// yard 76307
Value w12084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74551 = c[0]; Value i_74552 = c[1]; 
Value y_74553 = ({ const Value t176162 = get(self, NM(3225), SITE(111240)); ({ const Value t176163[] = {i_74552}; invoke(t176162, NM(75), SITE(111241), t176163, uint32_t(1)); }); });
if (({ Value t176164 = y_74553; !equal(t176164, ({ 0.0; undefined; })); })) {
return y_74553;
}
double G23_74554 = 620.0; Value S44_74555 = get(get(self, NM(4), SITE(111242)), NM(516), SITE(111243)); double X_74556 = (num(({ Value t176166 = add(i_74552, Value(0.15)); add(t176166, Value((0.7 * num(({ const Value t176165[] = {S44_74555, Value(1301.0), i_74552}; call(G.hash_268, undefined, t176165, uint32_t(3)); }))))); })) * G23_74554); Value p_74557 = ({ const Value t176167 = get(self, NM(4), SITE(111244)); ({ const Value t176168[] = {Value(X_74556), Value(12.0)}; invoke(t176167, NM(81), SITE(111245), t176168, uint32_t(2)); }); }); Value R6_74558 = ({ const Value t176170 = ({ Value t176169 = get(K2_74551, NM(619), SITE(111246)); element(t176169, get(p_74557, NM(623), SITE(111247))); }); truthy(t176170) ? t176170 : Value(object()); }); bool far8_74559 = less(({ const Value t176171[] = {({ const Value t176172 = get(self, NM(4), SITE(111248)); ({ const Value t176173[] = {Value(X_74556)}; invoke(t176172, NM(661), SITE(111249), t176173, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t176171, uint32_t(1)); }), Value(41.0), 1); double z_74560 = (far8_74559 ? (62.0 + (6.0 * num(({ const Value t176174[] = {S44_74555, Value(1303.0), i_74552}; call(G.hash_268, undefined, t176174, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t176175[] = {S44_74555, Value(1303.0), i_74552}; call(G.hash_268, undefined, t176175, uint32_t(3)); })))));
(void)(y_74553 = null);
if (truthy(({ const bool t176179 = (((((((less(({ const Value t176176[] = {S44_74555, Value(1302.0), i_74552}; call(G.hash_268, undefined, t176176, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74557, NM(695), SITE(111250)))) && !truthy(get(p_74557, NM(726), SITE(111251)))) && !truthy(get(p_74557, NM(462), SITE(111252)))) && !truthy(get(R6_74558, NM(699), SITE(111253)))) && !truthy(get(R6_74558, NM(674), SITE(111254)))) && !truthy(get(R6_74558, NM(462), SITE(111255)))) && less(get(p_74557, NM(42), SITE(111256)), Value(1500.0), 0)); !t176179 ? Value(t176179) : ({ const Value t176177 = K2_74551; ({ const Value t176178[] = {Value(X_74556), Value(75.0)}; invoke(t176177, NM(530), SITE(111257), t176178, uint32_t(2)); }); }); }))) {
(void)(y_74553 = made(SHAPE(1862), {Value(X_74556), Value(z_74560), i_74552, ({ const Value t176180[] = {get(get(self, NM(4), SITE(111258)), NM(104), SITE(111259))}; call(G.LANDSCAPE_2407, undefined, t176180, uint32_t(1)); }), Value(function(w12085, "h", 1, {S44_74555, i_74552}, 2))}));
}
if (less(get(get(self, NM(3225), SITE(111260)), NM(111), SITE(111261)), Value(80.0), 1)) {
(void)({ const Value t176181 = get(self, NM(3225), SITE(111262)); invoke(t176181, NM(478), SITE(111263), nullptr, uint32_t(0)); });
}
(void)({ const Value t176182 = get(self, NM(3225), SITE(111264)); ({ const Value t176183[] = {i_74552, y_74553}; invoke(t176182, NM(76), SITE(111265), t176183, uint32_t(2)); }); });
return y_74553;
}
// bend 77014
Value w12143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74876 = c[0]; Value i_74877 = c[1]; Value name_74878 = c[2]; 
Value W9_74879 = get(self, NM(1013), SITE(112064));
if ((!truthy(get(W9_74879, NM(3215), SITE(112065))) || !truthy(get(self, NM(2056), SITE(112066))))) {
return Value(0.0);
}
double d_74880 = (truthy(get(self, NM(1502), SITE(112071))) ? ({ Value t177183 = ({ double t177182 = ({ double t177181 = (num(x_74876) - num(get(self, NM(58), SITE(112067)))); (t177181 / num(get(self, NM(1502), SITE(112068)))); }); add(Value(t177182), get(self, NM(103), SITE(112069))); }); (num(t177183) - num(get(W9_74879, NM(103), SITE(112070)))); }) : 0.0); Value own9_74881 = ({ const Value t177184[] = {Value((num(i_74877) * 0.618034))}; call(G.frac2_2411, undefined, t177184, uint32_t(1)); }); double u_74882 = ({ Value t177188 = get(W9_74879, NM(1394), SITE(112072)); (num(t177188) * (1.0 + ({ Value t177187 = get(W9_74879, NM(1920), SITE(112073)); (num(t177187) * num(({ const Value t177185 = W9_74879; ({ const Value t177186[] = {Value((d_74880 * num(get(self, NM(1009), SITE(112074)))))}; invoke(t177185, NM(3215), SITE(112075), t177186, uint32_t(1)); }); }))); }))); }); double q2_74883 = ((0.0006 * u_74882) * u_74882); double l_74884 = (q2_74883 / (1.0 + (3.6 * q2_74883))); Value soft_2_74885 = ({ const Value t177189 = element(G.STIFF_2416, name_74878); !t177189.none() ? t177189 : Value(0.8); }); double t_74886 = ({ double t177191 = ({ Value t177190 = get(self, NM(507), SITE(112076)); (num(t177190) * (less(soft_2_74885, Value(0.52), 0) ? 2.8 : 1.7)); }); (t177191 * (0.85 + (0.3 * num(own9_74881)))); });
if (((q2_74883 * num(soft_2_74885)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t177194 = ({ double t177192 = (l_74884 * num(soft_2_74885)); (t177192 * num(get(self, NM(2954), SITE(112077)))); }); (t177194 * ({ double t177193 = (1.0 + ((0.42 - (0.6 * l_74884)) * std::sin((t_74886 + (num(i_74877) * 2.4))))); (t177193 + (0.06 * std::sin(((t_74886 * 2.3) + (num(i_74877) * 5.1))))); })); }));
}
// hoistHook 78288
Value w12246(const Call& c) { (void)c;     Value arm3_75914 = c[0]; Value out10_75915 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75915))) * std::cos(num(arm3_75914)))), Value((1.42 + (num(add(Value(0.2), out10_75915)) * std::sin(num(arm3_75914)))))});
}
// roll 79713
Value w12397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76382 = c[0]; Value kind3_76383 = c[1]; Value X_76384 = c[2]; Value z_76385 = c[3]; Value v_76386 = c[4]; Value ds_76387 = c[5]; Value much2_76388 = c[6]; Value col_76389 = c[7]; Value dir_76390 = c[8]; Value t180144 = c[9]; if (t180144.undef()) t180144 = Value(1.0); Value soft9_76391 = t180144; 
Value rnd5_76392 = get(self, NM(1391), SITE(114135)); Value H7_76393 = element(G.HOW4_2552, kind3_76383); double a2_76394 = std::fabs(num(v_76386)); double q2_76395 = (num(({ const Value t180145[] = {Value(((a2_76394 - 3.0) / 16.0))}; call(G.clamp11_2547, undefined, t180145, uint32_t(1)); })) * num(much2_76388)); Value e_76396 = ({ const Value t180148 = ({ const Value t180146 = get(self, NM(3025), SITE(114136)); ({ const Value t180147[] = {who3_76382}; invoke(t180146, NM(75), SITE(114137), t180147, uint32_t(1)); }); }); truthy(t180148) ? t180148 : listed({call(rnd5_76392, undefined, nullptr, uint32_t(0)), call(rnd5_76392, undefined, nullptr, uint32_t(0))}); });
if ((q2_76395 <= 0.0)) {
return undefined;
}
(void)({ const Value t180149 = e_76396; const Value t180150 = Value(0.0); const Value t180151 = element(t180149, t180150); const Value t180152 = add(t180151, Value((((num(get(H7_76393, NM(915), SITE(114138))) * num(soft9_76391)) * num(ds_76387)) * q2_76395))); put(t180149, t180150, t180152); t180152; });
(void)({ const Value t180153 = e_76396; const Value t180154 = Value(1.0); const Value t180155 = element(t180153, t180154); const Value t180156 = add(t180155, Value(((num(get(H7_76393, NM(3259), SITE(114139))) * num(ds_76387)) * q2_76395))); put(t180153, t180154, t180156); t180156; });
(void)({ const Value t180157 = get(self, NM(3025), SITE(114140)); ({ const Value t180158[] = {who3_76382, e_76396}; invoke(t180157, NM(76), SITE(114141), t180158, uint32_t(2)); }); });
if (less(get(get(self, NM(3025), SITE(114142)), NM(111), SITE(114143)), Value(80.0), 1)) {
(void)({ const Value t180159 = get(self, NM(3025), SITE(114144)); invoke(t180159, NM(478), SITE(114145), nullptr, uint32_t(0)); });
}
Value put7_76397 = Value(function(w12398, "put7", 2, {kind3_76383, rnd5_76392, ds_76387, Value(a2_76394), H7_76393, X_76384, dir_76390, z_76385, v_76386, col_76389, self}, 2));
for (Walk t180160(listed({Value(0.0), Value(1.0)})); t180160.next();) { Value i_76405 = t180160.now();
{
double n3_76406 = 0.0;
while (less(element(e_76396, i_76405), Value(0.0), 1)) {
{
(void)({ const Value t180161 = e_76396; const Value t180162 = i_76405; const Value t180163 = element(t180161, t180162); const double t180164 = (num(t180163) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0))))))))); put(t180161, t180162, Value(t180164)); t180164; });
(n3_76406 = (n3_76406 + 1.0));
}
}
if (truthy(n3_76406)) {
(void)({ const Value t180165[] = {Value(equal(i_76405, Value(1.0))), Value(Jmin(n3_76406, 9.0))}; call(put7_76397, undefined, t180165, uint32_t(2)); });
}
}
}
return undefined;
}
// constructor 81094
Value w12468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180985 = 0.0; set(self, NM(60), Value(t180985), SITE(114673)); t180985; });
(void)({ const double t180986 = 0.0; set(self, NM(103), Value(t180986), SITE(114674)); t180986; });
(void)({ const double t180987 = 0.0; set(self, NM(174), Value(t180987), SITE(114675)); t180987; });
return self;
}
// function 81998
Value w12528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77229 = c.fn->held_()[0];  const Value t181891 = listOf(c[0]); Value x_77236 = element(t181891, 0.0); Value y_77237 = element(t181891, 1.0); Value i_77238 = c[1]; 
return listed({Value((num(x_77236) * 0.9)), Value(({ double t181893 = (num(y_77237) - 0.16); (t181893 - (0.1 * num(({ const Value t181892[] = {s2_77229, add(Value(30.0), i_77238)}; call(G.hash_268, undefined, t181892, uint32_t(2)); })))); }))});
}
// bush 82024
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77252 = c[0]; 
Value l_77253 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_77254 = (3.0 + Jmod(num(s2_77252), 3.0)); double p_77255 = (num(({ const Value t181915[] = {s2_77252, Value(7.0)}; call(G.hash_268, undefined, t181915, uint32_t(2)); })) * 0.8); double tilt2_77256 = ((num(({ const Value t181916[] = {s2_77252, Value(8.0)}; call(G.hash_268, undefined, t181916, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_77257 = 0.0;
for (; (i_77257 <= 16.0); (i_77257 = (i_77257 + 1.0))) {
{
double a2_77258 = (M_PI * (1.0 - (i_77257 / 16.0))); double r4_77259 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_77254 * a2_77258) + p_77255))))) + (0.05 * (num(({ const Value t181918[] = {s2_77252, Value(i_77257)}; call(G.hash_268, undefined, t181918, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181919 = l_77253; ({ const Value t181920[] = {listed({Value(((std::cos(a2_77258) * r4_77259) * 0.66)), Value((((Jpow(std::sin(a2_77258), 0.7) * r4_77259) * (0.92 + (tilt2_77256 * std::cos(a2_77258)))) + 0.02))})}; invoke(t181919, NM(2), SITE(115322), t181920, uint32_t(1)); }); });
}
} }
(void)({ const Value t181921 = l_77253; ({ const Value t181922[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181921, NM(2), SITE(115323), t181922, uint32_t(1)); }); });
return l_77253;
}
// function 87430
Value w12590(const Call& c) { (void)c;     Value __77616 = c[0]; Value e_77617 = c[1]; 
return listed({Value(((-50.0) + (num(e_77617) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77617)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// strip2 88481
Value w12706(const Call& c) { (void)c;     Value K2_78302 = c[0]; Value l_78303 = c[1]; Value T6_78304 = c[2]; 
const Value t184522 = K2_78302; needObject(t184522); Value c2_78305 = get(t184522, NM(186), SITE(116869)); double h4_78306 = (1.9 * num(get(T6_78304, NM(302), SITE(116870)))); double full_78307 = (1.0 - (0.8 * num(get(K2_78302, NM(294), SITE(116871)))));
(void)({ const Value t184523 = c2_78305; invoke(t184523, NM(119), SITE(116872), nullptr, uint32_t(0)); });
(void)({ const Value t184524 = l_78303; ({ const Value t184525[] = {Value(function(w12707, "", 2, {c2_78305, Value(h4_78306), Value(full_78307)}, 2))}; invoke(t184524, NM(21), SITE(116873), t184525, uint32_t(1)); }); });
for (Walk t184526(({ const Value t184528 = ({ const Value t184527 = l_78303; invoke(t184527, NM(74), SITE(116874), nullptr, uint32_t(0)); }); invoke(t184528, NM(59), SITE(116875), nullptr, uint32_t(0)); })); t184526.next();) { Value p_78310 = t184526.now();
(void)({ const Value t184529 = c2_78305; ({ const Value t184530[] = {get(p_78310, NM(7), SITE(116876)), Value((num(get(p_78310, NM(8), SITE(116877))) - (0.25 * h4_78306)))}; invoke(t184529, NM(276), SITE(116878), t184530, uint32_t(2)); }); });
}
(void)({ const Value t184531 = c2_78305; invoke(t184531, NM(277), SITE(116879), nullptr, uint32_t(0)); });
(void)({ const Value t184544 = ({ const Value t184532 = K2_78302; ({ const Value t184533[] = {({ const Value t184534 = K2_78302; ({ const Value t184535[] = {get(T6_78304, NM(522), SITE(116880)), ({ const Value t184536 = K2_78302; ({ const Value t184537[] = {({ const Value t184538 = get(K2_78302, NM(207), SITE(116881)); ({ const Value t184539[] = {({ const Value t184540 = K2_78302; ({ const Value t184541[] = {({ Value t184543 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t184543, ({ double t184542 = Jmod(num(get(T6_78304, NM(127), SITE(116882))), 3.0); (t184542 + ((Jmod(num(get(T6_78304, NM(127), SITE(116883))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_78302, NM(511), SITE(116884))}; invoke(t184540, NM(480), SITE(116885), t184541, uint32_t(3)); }); })}; invoke(t184538, NM(193), SITE(116886), t184539, uint32_t(1)); }); }), Value(0.5)}; invoke(t184536, NM(512), SITE(116887), t184537, uint32_t(2)); }); })}; invoke(t184534, NM(372), SITE(116888), t184535, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_78307)))}; invoke(t184532, NM(479), SITE(116889), t184533, uint32_t(2)); }); }); set(c2_78305, NM(27), t184544, SITE(116890)); t184544; });
(void)({ const Value t184545 = c2_78305; invoke(t184545, NM(204), SITE(116891), nullptr, uint32_t(0)); });
(void)({ const Value t184546 = c2_78305; invoke(t184546, NM(119), SITE(116892), nullptr, uint32_t(0)); });
for (Walk t184547(l_78303); t184547.next();) { Value p_78311 = t184547.now();
{
(void)({ const Value t184548 = c2_78305; ({ const Value t184549[] = {get(p_78311, NM(7), SITE(116893)), get(p_78311, NM(8), SITE(116894))}; invoke(t184548, NM(326), SITE(116895), t184549, uint32_t(2)); }); });
(void)({ const Value t184550 = c2_78305; ({ const Value t184551[] = {get(p_78311, NM(7), SITE(116896)), Value((num(get(p_78311, NM(8), SITE(116897))) - h4_78306))}; invoke(t184550, NM(276), SITE(116898), t184551, uint32_t(2)); }); });
}
}
(void)({ const Value t184554 = ({ const Value t184552 = T6_78304; ({ const Value t184553[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t184552, NM(204), SITE(116899), t184553, uint32_t(1)); }); }); set(c2_78305, NM(289), t184554, SITE(116900)); t184554; });
(void)({ const double t184555 = 0.7; set(c2_78305, NM(290), Value(t184555), SITE(116901)); t184555; });
(void)({ const Value t184556 = c2_78305; invoke(t184556, NM(291), SITE(116902), nullptr, uint32_t(0)); });
return undefined;
}
// ranch 90906
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79316 = c[0]; Value i_79317 = c[1]; Value T6_79318 = c[2]; 
const Value t186759 = T6_79318; needObject(t186759); Value r4_79319 = get(t186759, NM(61), SITE(118188)); Value P15_79320 = ({ const Value t186760[] = {K2_79316, get(T6_79318, NM(481), SITE(118189)), add(get(T6_79318, NM(8), SITE(118190)), Value(1.0)), get(T6_79318, NM(302), SITE(118191)), get(T6_79318, NM(49), SITE(118192))}; call(G.pen4_2849, undefined, t186760, uint32_t(5)); }); Value wood5_79321 = ({ const Value t186761 = T6_79318; ({ const Value t186762[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t186761, NM(484), SITE(118193), t186762, uint32_t(1)); }); }); Value roof6_79322 = ({ const Value t186763 = T6_79318; ({ const Value t186764[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t186763, NM(484), SITE(118194), t186764, uint32_t(1)); }); }); const Value t186765 = K2_79316; needObject(t186765); Value c2_79323 = get(t186765, NM(186), SITE(118195)); Value wind_79324 = ({ const Value t186766[] = {get(get(K2_79316, NM(504), SITE(118196)), NM(541), SITE(118197)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t186766, uint32_t(3)); });
(void)({ const double t186767 = 0.9; set(c2_79323, NM(290), Value(t186767), SITE(118198)); t186767; });
(void)({ const Value t186768 = P15_79320; ({ const Value t186769[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t186770 = T6_79318; ({ const Value t186771[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t186770, NM(484), SITE(118199), t186771, uint32_t(1)); }); })}; invoke(t186768, NM(488), SITE(118200), t186769, uint32_t(5)); }); });
(void)({ const Value t186772 = P15_79320; ({ const Value t186773[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_79322}; invoke(t186772, NM(487), SITE(118201), t186773, uint32_t(2)); }); });
(void)({ const Value t186774 = P15_79320; ({ const Value t186775[] = {({ const Value t186776 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t186777[] = {Value(function(w12930, "", 1, {}, 2))}; invoke(t186776, NM(16), SITE(118202), t186777, uint32_t(1)); }); }), wood5_79321, Value(Jmax(1.0, (0.16 * num(get(T6_79318, NM(302), SITE(118203))))))}; invoke(t186774, NM(210), SITE(118204), t186775, uint32_t(3)); }); });
for (Walk t186778(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t186778.next();) { const Value t186779 = listOf(t186778.now()); Value a2_79327 = element(t186779, 0.0); Value b_79328 = element(t186779, 1.0);
(void)({ const Value t186780 = P15_79320; ({ const Value t186781[] = {a2_79327, Value(0.9), b_79328, Value(1.1), ({ const Value t186782[] = {K2_79316, ({ const Value t186783[] = {Value(double(i32(num(add(a2_79327, Value(40.0)))) | i32(0.0)))}; call(r4_79319, undefined, t186783, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186782, uint32_t(2)); })}; invoke(t186780, NM(488), SITE(118205), t186781, uint32_t(5)); }); });
}
(void)({ const Value t186784 = P15_79320; ({ const Value t186785[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186786 = T6_79318; ({ const Value t186787[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t186786, NM(484), SITE(118206), t186787, uint32_t(1)); }); })}; invoke(t186784, NM(488), SITE(118207), t186785, uint32_t(5)); }); });
(void)({ const Value t186788 = P15_79320; ({ const Value t186789[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t186790 = T6_79318; ({ const Value t186791[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t186790, NM(484), SITE(118208), t186791, uint32_t(1)); }); })}; invoke(t186788, NM(488), SITE(118209), t186789, uint32_t(5)); }); });
(void)({ const Value t186792 = P15_79320; ({ const Value t186793[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186794 = T6_79318; ({ const Value t186795[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186794, NM(484), SITE(118210), t186795, uint32_t(1)); }); })}; invoke(t186792, NM(488), SITE(118211), t186793, uint32_t(5)); }); });
(void)({ const Value t186796 = P15_79320; ({ const Value t186797[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186798 = T6_79318; ({ const Value t186799[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186798, NM(484), SITE(118212), t186799, uint32_t(1)); }); })}; invoke(t186796, NM(487), SITE(118213), t186797, uint32_t(2)); }); });
(void)({ const Value t186800 = P15_79320; ({ const Value t186801[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186802 = T6_79318; ({ const Value t186803[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186802, NM(484), SITE(118214), t186803, uint32_t(1)); }); })}; invoke(t186800, NM(488), SITE(118215), t186801, uint32_t(5)); }); });
(void)({ const Value t186804 = P15_79320; ({ const Value t186805[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186806 = T6_79318; ({ const Value t186807[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186806, NM(484), SITE(118216), t186807, uint32_t(1)); }); }), Value(0.9)}; invoke(t186804, NM(210), SITE(118217), t186805, uint32_t(3)); }); });
Value f3_79325 = Value(array());
for (Walk t186808(listed({Value(0.6), Value(1.2)})); t186808.next();) { Value b_79329 = t186808.now();
(void)({ const Value t186809 = f3_79325; ({ const Value t186810[] = {listed({listed({Value(20.0), b_79329}), listed({Value(44.0), b_79329})})}; invoke(t186809, NM(2), SITE(118218), t186810, uint32_t(1)); }); });
}
{ double a2_79330 = 20.0;
for (; (a2_79330 <= 44.0); (void)(a2_79330 = (a2_79330 + 3.0))) {
(void)({ const Value t186812 = f3_79325; ({ const Value t186813[] = {listed({listed({Value(a2_79330), Value(0.0)}), listed({Value(a2_79330), Value(1.5)})})}; invoke(t186812, NM(2), SITE(118219), t186813, uint32_t(1)); }); });
} }
(void)({ const Value t186814 = P15_79320; ({ const Value t186815[] = {f3_79325, wood5_79321, Value(1.0)}; invoke(t186814, NM(210), SITE(118220), t186815, uint32_t(3)); }); });
(void)({ const Value t186816 = P15_79320; ({ const Value t186817[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186816, NM(210), SITE(118221), t186817, uint32_t(1)); }); });
{ double e_79331 = 0.0;
for (; (e_79331 < 10.0); (e_79331 = (e_79331 + 1.0))) {
{
Value t_79332 = ({ Value t186822 = ({ const Value t186819 = K2_79316; ({ const Value t186820[] = {TX(12511), Value((num(wind_79324) * 0.34))}; invoke(t186819, NM(610), SITE(118222), t186820, uint32_t(2)); }); }); add(t186822, Value((({ double t186821 = e_79331; (t186821 * G.TAU36_2841); }) / 10.0))); });
(void)({ const Value t186823 = P15_79320; ({ const Value t186824[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_79332)) * 1.6))), Value((10.4 + (std::sin(num(t_79332)) * 1.7)))})})}), get(T6_79318, NM(49), SITE(118223)), Value(0.8)}; invoke(t186823, NM(210), SITE(118224), t186824, uint32_t(3)); }); });
}
} }
(void)({ const Value t186825 = P15_79320; ({ const Value t186826[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186827 = T6_79318; ({ const Value t186828[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186827, NM(484), SITE(118225), t186828, uint32_t(1)); }); })}; invoke(t186825, NM(487), SITE(118226), t186826, uint32_t(2)); }); });
(void)({ const Value t186829 = P15_79320; ({ const Value t186830[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186831 = T6_79318; ({ const Value t186832[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186831, NM(484), SITE(118227), t186832, uint32_t(1)); }); })}; invoke(t186829, NM(488), SITE(118228), t186830, uint32_t(5)); }); });
(void)({ const Value t186833 = P15_79320; ({ const Value t186834[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_79321, Value(Jmax(1.3, (0.3 * num(get(T6_79318, NM(302), SITE(118229))))))}; invoke(t186833, NM(210), SITE(118230), t186834, uint32_t(3)); }); });
if (less(get(T6_79318, NM(302), SITE(118231)), Value(2.0), 1)) {
{
(void)({ const Value t186835 = P15_79320; ({ const Value t186836[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186837 = T6_79318; ({ const Value t186838[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186837, NM(484), SITE(118232), t186838, uint32_t(1)); }); }), Value(false)}; invoke(t186835, NM(487), SITE(118233), t186836, uint32_t(3)); }); });
(void)({ const Value t186839 = P15_79320; ({ const Value t186840[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186841 = T6_79318; ({ const Value t186842[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186841, NM(484), SITE(118234), t186842, uint32_t(1)); }); }), Value(1.2)}; invoke(t186839, NM(210), SITE(118235), t186840, uint32_t(3)); }); });
}
}
{ Box* e_79333 = box(Value(0.0));
for (bool t186843 = false;; t186843 = true) { if (t186843) { e_79333 = box(e_79333->v); (e_79333->v = Value((num(e_79333->v) + 1.0)));
 } if (!less(e_79333->v, Value(3.0), 0)) break;
if (less(({ const Value t186844[] = {add(Value(60.0), e_79333->v)}; call(r4_79319, undefined, t186844, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186845[] = {K2_79316, Value((1.0 - num(({ const Value t186846[] = {K2_79316, ({ const Value t186847[] = {add(Value(64.0), e_79333->v)}; call(r4_79319, undefined, t186847, uint32_t(1)); })}; call(G.night__2883, undefined, t186846, uint32_t(2)); })))), Value(function(w12931, "", 0, {K2_79316, i_79317, Value(reinterpret_cast<uint64_t>(e_79333), 0), r4_79319}, 2))}; call(G.shown_2884, undefined, t186845, uint32_t(3)); });
}
} }
(void)({ const Value t186848[] = {K2_79316, i_79317, Value((num(get(i_79317, NM(522), SITE(118236))) - 3.0)), listed({listed({Value(3.0), TX(1738), TX(12512), Value(1.0)})})}; call(G.cars_2882, undefined, t186848, uint32_t(4)); });
return undefined;
}
// hogans 91094
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79417 = c[0]; Value i_79418 = c[1]; Value T6_79419 = c[2]; 
const Value t187220 = T6_79419; needObject(t187220); Value r4_79420 = get(t187220, NM(61), SITE(118459)); Value P15_79421 = ({ const Value t187221[] = {K2_79417, get(T6_79419, NM(481), SITE(118460)), add(get(T6_79419, NM(8), SITE(118461)), Value(1.0)), get(T6_79419, NM(302), SITE(118462)), get(T6_79419, NM(49), SITE(118463))}; call(G.pen4_2849, undefined, t187221, uint32_t(5)); }); Value earth2_79422 = ({ const Value t187222 = T6_79419; ({ const Value t187223[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t187222, NM(484), SITE(118464), t187223, uint32_t(1)); }); }); Value wood5_79423 = ({ const Value t187224 = T6_79419; ({ const Value t187225[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t187224, NM(484), SITE(118465), t187225, uint32_t(1)); }); });
(void)({ const double t187226 = 0.9; set(get(K2_79417, NM(186), SITE(118466)), NM(290), Value(t187226), SITE(118467)); t187226; });
for (Walk t187227(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t187227.next();) { const Value t187228 = listOf(t187227.now()); Value a2_79424 = element(t187228, 0.0); Value k_79425 = element(t187228, 1.0);
{
(void)({ const Value t187229 = P15_79421; ({ const Value t187230[] = {listed({listed({Value((num(a2_79424) - (3.4 * num(k_79425)))), Value(0.0)}), listed({Value((num(a2_79424) - (3.2 * num(k_79425)))), Value((2.1 * num(k_79425)))}), listed({add(a2_79424, Value((3.2 * num(k_79425)))), Value((2.1 * num(k_79425)))}), listed({add(a2_79424, Value((3.4 * num(k_79425)))), Value(0.0)})}), wood5_79423}; invoke(t187229, NM(487), SITE(118468), t187230, uint32_t(2)); }); });
(void)({ const Value t187231 = P15_79421; ({ const Value t187232[] = {({ const Value t187233 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t187234[] = {Value(function(w12946, "", 1, {a2_79424, k_79425}, 2))}; invoke(t187233, NM(16), SITE(118469), t187234, uint32_t(1)); }); }), ({ const Value t187235 = K2_79417; ({ const Value t187236[] = {G.BLACK9_2844, Value(0.22)}; invoke(t187235, NM(479), SITE(118470), t187236, uint32_t(2)); }); }), Value(0.7)}; invoke(t187231, NM(210), SITE(118471), t187232, uint32_t(3)); }); });
(void)({ const Value t187237 = P15_79421; ({ const Value t187238[] = {listed({listed({Value((num(a2_79424) - (3.7 * num(k_79425)))), Value((2.0 * num(k_79425)))}), listed({Value((num(a2_79424) - (2.2 * num(k_79425)))), Value((3.4 * num(k_79425)))}), listed({a2_79424, Value((3.9 * num(k_79425)))}), listed({add(a2_79424, Value((2.2 * num(k_79425)))), Value((3.4 * num(k_79425)))}), listed({add(a2_79424, Value((3.7 * num(k_79425)))), Value((2.0 * num(k_79425)))})}), earth2_79422}; invoke(t187237, NM(487), SITE(118472), t187238, uint32_t(2)); }); });
(void)({ const Value t187239 = P15_79421; ({ const Value t187240[] = {add(a2_79424, Value((0.6 * num(k_79425)))), Value(0.0), Value((1.0 * num(k_79425))), Value((1.7 * num(k_79425))), ({ const Value t187241 = T6_79419; ({ const Value t187242[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t187241, NM(484), SITE(118473), t187242, uint32_t(1)); }); })}; invoke(t187239, NM(488), SITE(118474), t187240, uint32_t(5)); }); });
(void)({ const Value t187243 = P15_79421; ({ const Value t187244[] = {listed({listed({listed({Value((num(a2_79424) - 0.2)), Value((3.9 * num(k_79425)))}), listed({Value((num(a2_79424) - 0.2)), Value((4.7 * num(k_79425)))})})})}; invoke(t187243, NM(210), SITE(118475), t187244, uint32_t(1)); }); });
if ((less(({ const Value t187245[] = {Value(5.0)}; call(r4_79420, undefined, t187245, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79417, NM(504), SITE(118476)), NM(608), SITE(118477)), Value(16.0), 0))) {
{ double e_79427 = 0.0;
for (; (e_79427 < 4.0); (e_79427 = (e_79427 + 1.0))) {
{
Value u_79428 = ({ Value t187247 = get(K2_79417, NM(507), SITE(118478)); f379(t187247, 0.12, e_79427, Value(4.0), undefined); });
(void)({ Value t187257 = get(K2_79417, NM(186), SITE(118479)); Value t187258 = ({ const Value t187248 = P15_79421; ({ const Value t187249[] = {Value(({ double t187250 = (num(a2_79424) - 0.2); (t187250 + (num(u_79428) * 3.0)); }))}; invoke(t187248, NM(481), SITE(118480), t187249, uint32_t(1)); }); }); Value t187259 = ({ const Value t187251 = P15_79421; ({ const Value t187252[] = {Value(({ double t187253 = (4.8 * num(k_79425)); (t187253 + (num(u_79428) * 3.4)); }))}; invoke(t187251, NM(485), SITE(118481), t187252, uint32_t(1)); }); }); double t187260 = ({ double t187254 = (0.25 + (0.6 * num(u_79428))); (t187254 * num(get(P15_79421, NM(302), SITE(118482)))); }); Value t187261 = ({ const Value t187255 = K2_79417; ({ const Value t187256[] = {get(get(K2_79417, NM(207), SITE(118483)), NM(506), SITE(118484)), G.WHITE11_2842, Value(0.3)}; invoke(t187255, NM(480), SITE(118485), t187256, uint32_t(3)); }); }); f417(t187257, t187258, t187259, t187260, t187261, Value((0.44 * (1.0 - num(u_79428)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t187262 = P15_79421; ({ const Value t187263[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t187264 = T6_79419; ({ const Value t187265[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t187264, NM(484), SITE(118486), t187265, uint32_t(1)); }); })}; invoke(t187262, NM(488), SITE(118487), t187263, uint32_t(5)); }); });
(void)({ const Value t187266 = P15_79421; ({ const Value t187267[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t187268 = T6_79419; ({ const Value t187269[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t187268, NM(484), SITE(118488), t187269, uint32_t(1)); }); })}; invoke(t187266, NM(487), SITE(118489), t187267, uint32_t(2)); }); });
(void)({ const Value t187270 = P15_79421; ({ const Value t187271[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187272[] = {K2_79417, Value(0.1)}; call(G.pane6_2848, undefined, t187272, uint32_t(2)); })}; invoke(t187270, NM(488), SITE(118490), t187271, uint32_t(5)); }); });
(void)({ const Value t187273 = P15_79421; ({ const Value t187274[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t187275 = T6_79419; ({ const Value t187276[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t187275, NM(484), SITE(118491), t187276, uint32_t(1)); }); })}; invoke(t187273, NM(488), SITE(118492), t187274, uint32_t(5)); }); });
(void)({ const Value t187277 = P15_79421; ({ const Value t187278[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187279[] = {K2_79417, Value(0.4)}; call(G.pane6_2848, undefined, t187279, uint32_t(2)); })}; invoke(t187277, NM(488), SITE(118493), t187278, uint32_t(5)); }); });
(void)({ const Value t187280[] = {K2_79417, i_79418, Value((num(get(i_79418, NM(522), SITE(118494))) - 3.0)), listed({listed({Value(24.0), TX(1738), TX(12519), Value((-1.0))})})}; call(G.cars_2882, undefined, t187280, uint32_t(4)); });
{ Box* e_79429 = box(Value(0.0));
for (bool t187281 = false;; t187281 = true) { if (t187281) { e_79429 = box(e_79429->v); (e_79429->v = Value((num(e_79429->v) + 1.0)));
 } if (!less(e_79429->v, Value(5.0), 0)) break;
(void)({ const Value t187282[] = {K2_79417, Value((1.0 - num(({ const Value t187283[] = {K2_79417, ({ const Value t187284[] = {add(Value(64.0), e_79429->v)}; call(r4_79420, undefined, t187284, uint32_t(1)); })}; call(G.night__2883, undefined, t187283, uint32_t(2)); })))), Value(function(w12947, "", 0, {K2_79417, i_79418, Value(reinterpret_cast<uint64_t>(e_79429), 0), r4_79420}, 2))}; call(G.shown_2884, undefined, t187282, uint32_t(3)); });
} }
return undefined;
}
// shoetree 91474
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79723 = c[0]; Value q2_79724 = c[1]; Value T6_79725 = c[2]; 
Value P15_79726 = ({ const Value t188141[] = {K2_79723, q2_79724, T6_79725}; call(G.straight2_2888, undefined, t188141, uint32_t(3)); }); const Value t188142 = K2_79723; needObject(t188142); Value c2_79727 = get(t188142, NM(186), SITE(119133)); Value wood5_79728 = ({ const Value t188143 = T6_79725; ({ const Value t188144[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t188143, NM(204), SITE(119134), t188144, uint32_t(1)); }); });
(void)({ const Value t188145 = T6_79725; ({ const Value t188146[] = {get(T6_79725, NM(7), SITE(119135)), get(T6_79725, NM(8), SITE(119136)), Value(3.4)}; invoke(t188145, NM(239), SITE(119137), t188146, uint32_t(3)); }); });
Value B14_79729 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t188147 = TX(225); set(c2_79727, NM(325), t188147, SITE(119138)); t188147; });
(void)({ const Value t188148 = P15_79726; ({ const Value t188149[] = {listed({({ const Value t188150 = element(B14_79729, 0.0); ({ const Value t188151[] = {Value(0.0), Value(3.0)}; invoke(t188150, NM(74), SITE(119139), t188151, uint32_t(2)); }); })}), wood5_79728, Value(Jmax(3.0, (0.5 * num(get(T6_79725, NM(302), SITE(119140))))))}; invoke(t188148, NM(210), SITE(119141), t188149, uint32_t(3)); }); });
(void)({ const Value t188152 = P15_79726; ({ const Value t188153[] = {B14_79729, wood5_79728, Value(Jmax(1.5, (0.16 * num(get(T6_79725, NM(302), SITE(119142))))))}; invoke(t188152, NM(210), SITE(119143), t188153, uint32_t(3)); }); });
(void)({ const Value t188154 = TX(241); set(c2_79727, NM(325), t188154, SITE(119144)); t188154; });
{ double j_79730 = 0.0;
for (; (j_79730 < 34.0); (j_79730 = (j_79730 + 1.0))) {
{
Value b_79731 = element(B14_79729, Jmod(j_79730, 7.0)); double e_79732 = double(i32((1.0 + ({ Value t188158 = ({ const Value t188156 = T6_79725; ({ const Value t188157[] = {Value((10.0 + j_79730))}; invoke(t188156, NM(61), SITE(119145), t188157, uint32_t(1)); }); }); (num(t188158) * (num(lengthOf(b_79731, SITE(119146))) - 1.0)); }))) | i32(0.0)); Value u_79733 = ({ const Value t188159 = T6_79725; ({ const Value t188160[] = {Value((50.0 + j_79730))}; invoke(t188159, NM(61), SITE(119147), t188160, uint32_t(1)); }); }); Value a2_79734 = ({ const Value t188161[] = {element(element(b_79731, (e_79732 - 1.0)), 0.0), element(({ const Value t188162 = element(b_79731, e_79732); truthy(t188162) ? t188162 : element(b_79731, (e_79732 - 1.0)); }), 0.0), u_79733}; call(G.mix3_265, undefined, t188161, uint32_t(3)); }); Value h4_79735 = ({ const Value t188163[] = {element(element(b_79731, (e_79732 - 1.0)), 1.0), element(({ const Value t188164 = element(b_79731, e_79732); truthy(t188164) ? t188164 : element(b_79731, (e_79732 - 1.0)); }), 1.0), u_79733}; call(G.mix3_265, undefined, t188163, uint32_t(3)); }); double l_79736 = (0.25 + (0.5 * num(({ const Value t188165 = T6_79725; ({ const Value t188166[] = {Value((90.0 + j_79730))}; invoke(t188165, NM(61), SITE(119148), t188166, uint32_t(1)); }); }))));
if (less(h4_79735, Value(1.8), 0)) {
continue;
}
double sw_79737 = (0.06 * std::sin(({ double t188167 = (num(get(K2_79723, NM(507), SITE(119149))) * 1.3); (t188167 + j_79730); })));
(void)({ const Value t188168 = P15_79726; ({ const Value t188169[] = {listed({listed({listed({a2_79734, h4_79735}), listed({add(a2_79734, Value(sw_79737)), Value((num(h4_79735) - l_79736))})})}), ({ const Value t188170 = K2_79723; ({ const Value t188171[] = {G.BLACK9_2844, Value(0.4)}; invoke(t188170, NM(479), SITE(119150), t188171, uint32_t(2)); }); }), Value(0.6)}; invoke(t188168, NM(210), SITE(119151), t188169, uint32_t(3)); }); });
(void)({ const Value t188172 = P15_79726; ({ const Value t188173[] = {listed({listed({Value((num(add(a2_79734, Value(sw_79737))) - 0.07)), Value((num(h4_79735) - l_79736))}), listed({Value((num(add(a2_79734, Value(sw_79737))) - 0.07)), Value(((num(h4_79735) - l_79736) - 0.2))}), listed({add(add(a2_79734, Value(sw_79737)), Value(0.22)), Value(((num(h4_79735) - l_79736) - 0.2))}), listed({add(add(a2_79734, Value(sw_79737)), Value(0.2)), Value(((num(h4_79735) - l_79736) - 0.12))}), listed({add(add(a2_79734, Value(sw_79737)), Value(0.06)), Value((num(h4_79735) - l_79736))})}), ({ const Value t188174 = T6_79725; ({ const Value t188175[] = {({ Value t188178 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t188178, double(i32((num(({ const Value t188176 = T6_79725; ({ const Value t188177[] = {Value((130.0 + j_79730))}; invoke(t188176, NM(61), SITE(119152), t188177, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t188174, NM(204), SITE(119153), t188175, uint32_t(1)); }); }), Value(false)}; invoke(t188172, NM(487), SITE(119154), t188173, uint32_t(3)); }); });
}
} }
return undefined;
}
// fall 92699
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value e_80149 = c[0]; 
return ({ const bool t188915 = (less(get(e_80149, NM(560), SITE(119576)), Value(255.0), 1) && less(get(e_80149, NM(560), SITE(119577)), Value(300.0), 0)); !t188915 ? Value(t188915) : ({ const Value t188914[] = {e_80149}; call(G.day4_2960, undefined, t188914, uint32_t(1)); }); });
}
// shed 93847
Value w13172(const Call& c) { (void)c;     Value P15_80389 = c[0]; Value a2_80390 = c[1]; Value b_80391 = c[2]; Value w_80392 = c[3]; Value h4_80393 = c[4]; Value q2_80394 = c[5]; Value roof6_80395 = c[6]; Value t189262 = c[7]; if (t189262.undef()) t189262 = Value(false); Value open11_80396 = t189262; 
(void)({ const Value t189263 = P15_80389; ({ const Value t189264[] = {a2_80390, b_80391, w_80392, h4_80393, q2_80394}; invoke(t189263, NM(488), SITE(119770), t189264, uint32_t(5)); }); });
(void)({ const Value t189265 = P15_80389; ({ const Value t189266[] = {listed({listed({Value((num(a2_80390) - 0.8)), Value((num(add(b_80391, h4_80393)) - 0.1))}), listed({add(a2_80390, Value((num(w_80392) / 2.0))), ({ Value t189267 = add(b_80391, h4_80393); add(t189267, Value((num(w_80392) * 0.16))); })}), listed({add(add(a2_80390, w_80392), Value(0.8)), Value((num(add(b_80391, h4_80393)) - 0.1))})}), ({ const Value t189268 = P15_80389; ({ const Value t189269[] = {roof6_80395}; invoke(t189268, NM(491), SITE(119771), t189269, uint32_t(1)); }); })}; invoke(t189265, NM(487), SITE(119772), t189266, uint32_t(2)); }); });
if (truthy(open11_80396)) {
(void)({ const Value t189270 = P15_80389; ({ const Value t189271[] = {add(a2_80390, Value((num(w_80392) * 0.12))), b_80391, Value((num(w_80392) * 0.76)), Value((num(h4_80393) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t189270, NM(488), SITE(119773), t189271, uint32_t(5)); }); });
}
return undefined;
}
// weaver 95528
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81458 = c[0]; Value q2_81459 = c[1]; Value T6_81460 = c[2]; 
Value P15_81461 = f419(K2_81458, T6_81460, undefined);
(void)({ const Value t192199 = P15_81461; ({ const Value t192200[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t192199, NM(210), SITE(121571), t192200, uint32_t(3)); }); });
(void)({ const Value t192201 = P15_81461; ({ const Value t192202[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t192201, NM(487), SITE(121572), t192202, uint32_t(2)); }); });
(void)({ const Value t192203 = P15_81461; ({ const Value t192204[] = {({ const Value t192205 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t192206[] = {Value(function(w13344, "", 1, {}, 2))}; invoke(t192205, NM(16), SITE(121573), t192206, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t192203, NM(210), SITE(121574), t192204, uint32_t(3)); }); });
(void)({ const Value t192207 = P15_81461; ({ const Value t192208[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t192207, NM(488), SITE(121575), t192208, uint32_t(5)); }); });
(void)({ const Value t192209 = P15_81461; ({ const Value t192210[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t192209, NM(487), SITE(121576), t192210, uint32_t(3)); }); });
(void)({ const Value t192211 = P15_81461; ({ const Value t192212[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t192211, NM(487), SITE(121577), t192212, uint32_t(3)); }); });
if (truthy(({ const Value t192213[] = {K2_81458}; call(G.out5_3025, undefined, t192213, uint32_t(1)); }))) {
{
(void)({ const Value t192214[] = {K2_81458, q2_81459, Value(1.9), made(SHAPE(1970), {TX(1324), Value((-1.0)), TX(12888), TX(1428), TX(12889)})}; call(G.one7_3028, undefined, t192214, uint32_t(4)); });
(void)({ const Value t192215[] = {K2_81458, q2_81459, Value((-4.4)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192215, uint32_t(5)); });
(void)({ const Value t192216[] = {K2_81458, q2_81459, Value((-5.4)), made(SHAPE(277), {Value(1.0), TX(1079)}), Value(2.0)}; call(G.one7_3028, undefined, t192216, uint32_t(5)); });
}
}
return undefined;
}
// gasruin 96425
Value w13446(const Call& c) { (void)c;     Value K2_82021 = c[0]; Value q2_82022 = c[1]; Value T6_82023 = c[2]; 
Value P15_82024 = f419(K2_82021, T6_82023, made(SHAPE(273), {Value((less(({ const Value t193616 = T6_82023; ({ const Value t193617[] = {Value(1.0)}; invoke(t193616, NM(61), SITE(122445), t193617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_82025 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t193618 = P15_82024; ({ const Value t193619[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_82025}; invoke(t193618, NM(487), SITE(122446), t193619, uint32_t(2)); }); });
(void)({ const Value t193620 = P15_82024; ({ const Value t193621[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t193622 = K2_82021; ({ const Value t193623[] = {({ const Value t193624 = get(K2_82021, NM(207), SITE(122447)); ({ const Value t193625[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193624, NM(193), SITE(122448), t193625, uint32_t(1)); }); })}; invoke(t193622, NM(479), SITE(122449), t193623, uint32_t(1)); }); })}; invoke(t193620, NM(487), SITE(122450), t193621, uint32_t(2)); }); });
(void)({ const Value t193626 = P15_82024; ({ const Value t193627[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t193628 = K2_82021; ({ const Value t193629[] = {({ const Value t193630 = get(K2_82021, NM(207), SITE(122451)); ({ const Value t193631[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193630, NM(193), SITE(122452), t193631, uint32_t(1)); }); })}; invoke(t193628, NM(479), SITE(122453), t193629, uint32_t(1)); }); })}; invoke(t193626, NM(487), SITE(122454), t193627, uint32_t(2)); }); });
(void)({ const Value t193632 = P15_82024; ({ const Value t193633[] = {TX(518), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t193632, NM(39), SITE(122455), t193633, uint32_t(7)); }); });
(void)({ const Value t193634 = P15_82024; ({ const Value t193635[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t193634, NM(488), SITE(122456), t193635, uint32_t(5)); }); });
(void)({ const Value t193636 = P15_82024; ({ const Value t193637[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t193636, NM(487), SITE(122457), t193637, uint32_t(2)); }); });
(void)({ const Value t193638 = P15_82024; ({ const Value t193639[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_82024, NM(190), SITE(122458)), Value(1.6)}; invoke(t193638, NM(210), SITE(122459), t193639, uint32_t(3)); }); });
(void)({ const Value t193640 = P15_82024; ({ const Value t193641[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t193640, NM(349), SITE(122460), t193641, uint32_t(4)); }); });
{ double e_82026 = 0.0;
for (; (e_82026 < 5.0); (e_82026 = (e_82026 + 1.0))) {
(void)({ const Value t193643 = P15_82024; ({ const Value t193644[] = {listed({listed({Value((1.0 + (e_82026 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_82026 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_82026 * 0.5))), Value(0.0)})}), w_82025, Value(false)}; invoke(t193643, NM(487), SITE(122461), t193644, uint32_t(3)); }); });
} }
return undefined;
}
// blowntire 96469
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82041 = c[0]; Value q2_82042 = c[1]; Value T6_82043 = c[2]; 
Value P15_82044 = f419(K2_82041, T6_82043, undefined);
(void)({ const Value t193682[] = {K2_82041, q2_82042, Value(0.0), TX(139), Value(4.6), ({ Value t193683 = G.PAINT2_3032; element(t193683, Jmod(std::fabs(num(get(q2_82042, NM(532), SITE(122487)))), 7.0)); })}; call(G.lying2_3033, undefined, t193682, uint32_t(6)); });
(void)({ const Value t193684 = P15_82044; ({ const Value t193685[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193684, NM(349), SITE(122488), t193685, uint32_t(4)); }); });
(void)({ const Value t193686 = P15_82044; ({ const Value t193687[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t193686, NM(210), SITE(122489), t193687, uint32_t(3)); }); });
(void)({ const Value t193688[] = {K2_82041, q2_82042, Value((-2.6)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t193688, uint32_t(4)); });
(void)({ const Value t193689[] = {K2_82041, q2_82042, Value(5.2), made(SHAPE(124), {TX(636), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t193689, uint32_t(5)); });
return undefined;
}
// walkOf 98337
Value w13621(const Call& c) { (void)c;     Value K2_82917 = c[0]; Value q2_82918 = c[1]; Value T6_82919 = c[2]; Value reach9_82920 = c[3]; Value v_82921 = c[4]; 
double F6_82922 = ((num(reach9_82920) * 2.0) / num(v_82921)); double u_82923 = Jmod(num(({ double t195424 = (num(get(K2_82917, NM(507), SITE(123402))) / F6_82922); add(Value(t195424), ({ const Value t195422 = T6_82919; ({ const Value t195423[] = {Value(1.0)}; invoke(t195422, NM(61), SITE(123403), t195423, uint32_t(1)); }); })); })), 2.0); double go4_82924 = ((u_82923 < 1.0) ? u_82923 : (2.0 - u_82923));
return listed({({ Value t195425 = get(q2_82918, NM(103), SITE(123404)); add(t195425, Value((((go4_82924 - 0.5) * 2.0) * num(reach9_82920)))); }), Value(((u_82923 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82924 * num(reach9_82920)) * 2.0) / 0.72) * M_PI))});
}
// function 98529
Value w13670(const Call& c) { (void)c;   const Value c2_83112 = c.fn->held_()[0];  const Value t195750 = listOf(c[0]); Value x_83121 = element(t195750, 0.0); Value y_83122 = element(t195750, 1.0); Value j_83123 = c[1]; 
return ({ const Value t195751 = c2_83112; const Value t195752 = element(t195751, (truthy(j_83123) ? TX(257) : TX(258))); ({ const Value t195753[] = {x_83121, y_83122}; call(t195752, t195751, t195753, uint32_t(2)); }); });
}
// craft 98667
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83222 = c[0]; Value q2_83223 = c[1]; Value T6_83224 = c[2]; 
Value P15_83225 = ({ const Value t196102[] = {K2_83222, q2_83223, T6_83224}; call(G.straight3_3121, undefined, t196102, uint32_t(3)); }); Value wood5_83226 = ({ const Value t196103 = T6_83224; ({ const Value t196104[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t196103, NM(204), SITE(123821), t196104, uint32_t(1)); }); });
(void)({ const Value t196105[] = {K2_83222, P15_83225, Value(0.0), Value(4.4), Value(2.2), ({ const Value t196106 = T6_83224; ({ const Value t196107[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t196106, NM(204), SITE(123822), t196107, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196105, uint32_t(6)); });
(void)({ const Value t196108 = P15_83225; ({ const Value t196109[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_83226, Value(1.4)}; invoke(t196108, NM(210), SITE(123823), t196109, uint32_t(3)); }); });
{ double e_83227 = 0.0;
for (; (e_83227 < 6.0); (e_83227 = (e_83227 + 1.0))) {
{
double a2_83228 = ((-1.85) + (e_83227 * 0.66)); Value col_83229 = ({ const Value t196111 = T6_83224; ({ const Value t196112[] = {({ Value t196115 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t196115, double(i32((num(({ const Value t196113 = T6_83224; ({ const Value t196114[] = {Value((10.0 + e_83227))}; invoke(t196113, NM(61), SITE(123824), t196114, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t196111, NM(204), SITE(123825), t196112, uint32_t(1)); }); });
(void)({ const Value t196116 = P15_83225; ({ const Value t196117[] = {listed({listed({Value(a2_83228), Value(1.56)}), listed({Value(a2_83228), Value(0.86)}), listed({Value((a2_83228 + 0.5)), Value(0.88)}), listed({Value((a2_83228 + 0.5)), Value(1.58)})}), col_83229}; invoke(t196116, NM(487), SITE(123826), t196117, uint32_t(2)); }); });
(void)({ const Value t196118 = P15_83225; ({ const Value t196119[] = {listed({listed({listed({Value(a2_83228), Value(1.34)}), listed({Value((a2_83228 + 0.25)), Value(1.12)}), listed({Value((a2_83228 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_83228), Value(1.16)}), listed({Value((a2_83228 + 0.25)), Value(0.94)}), listed({Value((a2_83228 + 0.5)), Value(1.16)})})}), ({ const Value t196120 = K2_83222; ({ const Value t196121[] = {G.BLACK10_3111, Value(0.4)}; invoke(t196120, NM(479), SITE(123827), t196121, uint32_t(2)); }); }), Value(0.9)}; invoke(t196118, NM(210), SITE(123828), t196119, uint32_t(3)); }); });
}
} }
{ double e_83230 = 0.0;
for (; (e_83230 < 5.0); (e_83230 = (e_83230 + 1.0))) {
{
double a2_83231 = ((-1.7) + (e_83230 * 0.8));
(void)({ const Value t196123 = P15_83225; ({ const Value t196124[] = {listed({listed({Value((a2_83231 - 0.2)), Value(0.0)}), listed({Value((a2_83231 - 0.28)), Value(0.2)}), listed({Value((a2_83231 - 0.12)), Value(0.42)}), listed({Value((a2_83231 + 0.12)), Value(0.42)}), listed({Value((a2_83231 + 0.28)), Value(0.2)}), listed({Value((a2_83231 + 0.2)), Value(0.0)})}), ({ const Value t196125 = T6_83224; ({ const Value t196126[] = {({ Value t196127 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t196127, Jmod(e_83230, 3.0)); })}; invoke(t196125, NM(204), SITE(123829), t196126, uint32_t(1)); }); })}; invoke(t196123, NM(487), SITE(123830), t196124, uint32_t(2)); }); });
}
} }
(void)({ Value t196128 = add(get(q2_83223, NM(103), SITE(123831)), Value(2.9)); Value t196129 = get(q2_83223, NM(522), SITE(123832)); Value t196130 = get(q2_83223, NM(532), SITE(123833)); f3005(K2_83222, t196128, t196129, t196130, made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))})); });
if (less(({ const Value t196131 = T6_83224; ({ const Value t196132[] = {Value(4.0)}; invoke(t196131, NM(61), SITE(123834), t196132, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196133 = K2_83222; ({ const Value t196134[] = {Value((num(get(q2_83223, NM(103), SITE(123835))) - 2.9)), Value((num(get(q2_83223, NM(522), SITE(123836))) - 0.4)), ({ Obj* t196135 = object(4); copyInto(t196135, ({ const Value t196136 = K2_83222; ({ const Value t196137[] = {add(get(q2_83223, NM(532), SITE(123837)), Value(5.0))}; invoke(t196136, NM(578), SITE(123838), t196137, uint32_t(1)); }); })); t196135->put(NM(284), TX(2022)); t196135->put(NM(283), TX(13060)); t196135->put(NM(84), TX(1079)); Value{t196135}; })}; invoke(t196133, NM(579), SITE(123839), t196134, uint32_t(3)); }); });
}
return undefined;
}
// bend4 98832
Value f13712(Value l_83341) { 
Value o_83342 = listed({element(l_83341, 0.0)});
const Value t196555 = listOf(element(l_83341, 0.0)); Value x_83343 = element(t196555, 0.0); Value y_83344 = element(t196555, 1.0);
for (Walk t196556(({ const Value t196558 = l_83341; ({ const Value t196559[] = {Value(1.0)}; invoke(t196558, NM(74), SITE(124105), t196559, uint32_t(1)); }); })); t196556.next();) { const Value t196557 = listOf(t196556.now()); Value a2_83345 = element(t196557, 0.0); Value b_83346 = element(t196557, 1.0); Value e_83347 = element(t196557, 2.0); Value g_83348 = element(t196557, 3.0);
{
{ double i_83349 = 1.0;
for (; (i_83349 < 7.0); (i_83349 = (i_83349 + 1.0))) {
{
double u_83350 = (i_83349 / 6.0); double w_83351 = (1.0 - u_83350);
(void)({ const Value t196561 = o_83342; ({ const Value t196562[] = {listed({Value(({ double t196564 = ({ double t196563 = ((w_83351 * w_83351) * num(x_83343)); (t196563 + (((2.0 * w_83351) * u_83350) * num(a2_83345))); }); (t196564 + ((u_83350 * u_83350) * num(e_83347))); })), Value(({ double t196566 = ({ double t196565 = ((w_83351 * w_83351) * num(y_83344)); (t196565 + (((2.0 * w_83351) * u_83350) * num(b_83346))); }); (t196566 + ((u_83350 * u_83350) * num(g_83348))); }))})}; invoke(t196561, NM(2), SITE(124106), t196562, uint32_t(1)); }); });
}
} }
(void)({ const Value t196567 = listed({e_83347, g_83348}); const Value t196568 = listOf(t196567); x_83343 = element(t196568, 0.0); y_83344 = element(t196568, 1.0); t196567; });
}
}
return o_83342;
}
// inside6 98940
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83384 = c[0]; Value s2_83385 = c[1]; 
return ({ const Value t196640 = get(K2_83384, NM(207), SITE(124160)); ({ const Value t196641[] = {({ const Value t196642[] = {s2_83385, Value(773.0)}; call(G.hash_268, undefined, t196642, uint32_t(2)); }), ({ const Value t196643[] = {s2_83385, Value(774.0)}; call(G.hash_268, undefined, t196643, uint32_t(2)); })}; invoke(t196640, NM(154), SITE(124161), t196641, uint32_t(2)); }); });
}
// baobab 99030
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83469 = c[0]; Value i_83470 = c[1]; Value T6_83471 = c[2]; 
if (!truthy(({ const Value t196812[] = {K2_83469, i_83470, Value((-14.0)), Value(14.0)}; call(G.wide2_3142, undefined, t196812, uint32_t(4)); }))) {
return undefined;
}
Value P15_83472 = ({ const Value t196813[] = {K2_83469, i_83470, T6_83471}; call(G.at9_3141, undefined, t196813, uint32_t(3)); }); double h4_83473 = (11.0 + (4.0 * num(({ const Value t196814 = T6_83471; ({ const Value t196815[] = {Value(1.0)}; invoke(t196814, NM(61), SITE(124285), t196815, uint32_t(1)); }); })))); double w_83474 = (2.1 + (0.8 * num(({ const Value t196816 = T6_83471; ({ const Value t196817[] = {Value(2.0)}; invoke(t196816, NM(61), SITE(124286), t196817, uint32_t(1)); }); })))); Value bark2_83475 = ({ const Value t196818 = T6_83471; ({ const Value t196819[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196818, NM(484), SITE(124287), t196819, uint32_t(1)); }); }); Value ends4_83477 = Value(array());
(void)({ Value t196821; t196821 = ({ const Value t196822 = T6_83471; const Value t196823 = get(t196822, NM(239), SITE(124288)); if (t196823.none()) goto L196820; ({ const Value t196824[] = {({ const Value t196825 = P15_83472; ({ const Value t196826[] = {Value(0.0)}; invoke(t196825, NM(481), SITE(124289), t196826, uint32_t(1)); }); }), ({ const Value t196827 = P15_83472; ({ const Value t196828[] = {Value(0.0)}; invoke(t196827, NM(485), SITE(124290), t196828, uint32_t(1)); }); }), Value(4.0)}; call(t196823, t196822, t196824, uint32_t(3)); }); }); L196820: t196821; });
for (Walk t196829(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196829.next();) { Value a2_83488 = t196829.now();
(void)f13734(((num(a2_83488) * w_83474) * 0.62), (h4_83473 * 0.56), a2_83488, ((h4_83473 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83488))))), 0.62, 2.0, P15_83472, bark2_83475, T6_83471, ends4_83477);
}
(void)({ const Value t196830 = P15_83472; ({ const Value t196831[] = {listed({listed({Value(((-w_83474) * 1.3)), Value(0.0)}), listed({Value((-w_83474)), Value((h4_83473 * 0.06))}), listed({Value(((-w_83474) * 0.92)), Value((h4_83473 * 0.2))}), listed({Value(((-w_83474) * 0.98)), Value((h4_83473 * 0.36))}), listed({Value(((-w_83474) * 0.8)), Value((h4_83473 * 0.5))}), listed({Value(((-w_83474) * 0.5)), Value((h4_83473 * 0.6))}), listed({Value(((-w_83474) * 0.16)), Value((h4_83473 * 0.57))}), listed({Value((w_83474 * 0.2)), Value((h4_83473 * 0.61))}), listed({Value((w_83474 * 0.58)), Value((h4_83473 * 0.57))}), listed({Value((w_83474 * 0.84)), Value((h4_83473 * 0.48))}), listed({Value((w_83474 * 1.02)), Value((h4_83473 * 0.33))}), listed({Value((w_83474 * 0.94)), Value((h4_83473 * 0.16))}), listed({Value((w_83474 * 1.04)), Value((h4_83473 * 0.05))}), listed({Value((w_83474 * 1.36)), Value(0.0)})}), bark2_83475}; invoke(t196830, NM(487), SITE(124291), t196831, uint32_t(2)); }); });
(void)({ const Value t196832 = P15_83472; ({ const Value t196833[] = {listed({listed({Value((w_83474 * 0.3)), Value(0.0)}), listed({Value((w_83474 * 0.42)), Value((h4_83473 * 0.3))}), listed({Value((w_83474 * 0.34)), Value((h4_83473 * 0.59))}), listed({Value((w_83474 * 0.58)), Value((h4_83473 * 0.57))}), listed({Value((w_83474 * 0.84)), Value((h4_83473 * 0.48))}), listed({Value((w_83474 * 1.02)), Value((h4_83473 * 0.33))}), listed({Value((w_83474 * 0.94)), Value((h4_83473 * 0.16))}), listed({Value((w_83474 * 1.04)), Value((h4_83473 * 0.05))}), listed({Value((w_83474 * 1.36)), Value(0.0)})}), ({ const Value t196834 = K2_83469; ({ const Value t196835[] = {G.BLACK10_3111, Value(0.14)}; invoke(t196834, NM(479), SITE(124292), t196835, uint32_t(2)); }); }), Value(false)}; invoke(t196832, NM(487), SITE(124293), t196833, uint32_t(3)); }); });
if (less(get(P15_83472, NM(302), SITE(124294)), Value(3.0), 1)) {
(void)({ const Value t196836 = P15_83472; ({ const Value t196837[] = {({ const Value t196838 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196839[] = {Value(function(w13735, "", 1, {Value(w_83474), Value(h4_83473)}, 2))}; invoke(t196838, NM(16), SITE(124295), t196839, uint32_t(1)); }); }), ({ const Value t196840 = K2_83469; ({ const Value t196841[] = {G.BLACK10_3111, Value(0.2)}; invoke(t196840, NM(479), SITE(124296), t196841, uint32_t(2)); }); }), Value(0.8)}; invoke(t196836, NM(210), SITE(124297), t196837, uint32_t(3)); }); });
}
Value g_83478 = ({ const Value t196842[] = {K2_83469}; call(G.green2_3151, undefined, t196842, uint32_t(1)); });
if (less(g_83478, Value(0.15), 1)) {
{
for (Walk t196843(ends4_83477); t196843.next();) { const Value t196844 = listOf(t196843.now()); Value a2_83490 = element(t196844, 0.0); Value b_83491 = element(t196844, 1.0);
if (less(b_83491, Value((h4_83473 * 0.74)), 1)) {
{
(void)({ const Value t196845 = P15_83472; ({ const Value t196846[] = {listed({listed({Value((num(a2_83490) - 1.1)), b_83491}), listed({Value((num(a2_83490) - 0.7)), add(b_83491, Value(0.7))}), listed({a2_83490, add(b_83491, Value(0.9))}), listed({add(a2_83490, Value(0.8)), add(b_83491, Value(0.6))}), listed({add(a2_83490, Value(1.1)), b_83491}), listed({a2_83490, Value((num(b_83491) - 0.3))})}), ({ const Value t196847 = T6_83471; ({ const Value t196848[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83478)))}; invoke(t196847, NM(484), SITE(124298), t196848, uint32_t(2)); }); }), Value(false)}; invoke(t196845, NM(487), SITE(124299), t196846, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196849 = K2_83469; ({ const Value t196850[] = {Value((num(get(i_83470, NM(103), SITE(124300))) - 3.4)), Value((num(get(i_83470, NM(522), SITE(124301))) - 1.0)), ({ Obj* t196851 = object(3); copyInto(t196851, ({ const Value t196852 = K2_83469; ({ const Value t196853[] = {Value(Jmod(num(get(i_83470, NM(516), SITE(124302))), 97.0))}; invoke(t196852, NM(578), SITE(124303), t196853, uint32_t(1)); }); })); t196851->put(NM(361), TX(1324)); t196851->put(NM(818), TX(2173)); Value{t196851}; })}; invoke(t196849, NM(579), SITE(124304), t196850, uint32_t(3)); }); });
(void)({ const Value t196854 = K2_83469; ({ const Value t196855[] = {Value((num(get(i_83470, NM(103), SITE(124305))) - 4.6)), Value((num(get(i_83470, NM(522), SITE(124306))) - 1.0)), ({ Obj* t196856 = object(4); copyInto(t196856, ({ const Value t196857 = K2_83469; ({ const Value t196858[] = {Value(Jmod(num(get(i_83470, NM(516), SITE(124307))), 91.0))}; invoke(t196857, NM(578), SITE(124308), t196858, uint32_t(1)); }); })); t196856->put(NM(361), TX(1324)); t196856->put(NM(818), TX(2173)); t196856->put(NM(370), Value(1.0)); Value{t196856}; })}; invoke(t196854, NM(579), SITE(124309), t196855, uint32_t(3)); }); });
return undefined;
}
// function 99252
Value w13762(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83606 = c.fn->held_()[0]; const double x_83610 = num(c.fn->held_()[1]); const double R6_83611 = num(c.fn->held_()[2]); const Value K2_83603 = c.fn->held_()[3];   
return ({ const Value t197331 = P15_83606; ({ const Value t197332[] = {listed({listed({Value((x_83610 - (R6_83611 * 0.1))), Value((R6_83611 * 0.8))}), listed({Value((x_83610 - (R6_83611 * 0.05))), Value((R6_83611 * 1.69))}), listed({Value((x_83610 + (R6_83611 * 0.15))), Value((R6_83611 * 1.68))}), listed({Value((x_83610 + (R6_83611 * 0.1))), Value((R6_83611 * 0.8))})}), ({ const Value t197333 = K2_83603; ({ const Value t197334[] = {G.BLACK10_3111, Value(0.9)}; invoke(t197333, NM(479), SITE(124640), t197334, uint32_t(2)); }); }), Value(false)}; invoke(t197331, NM(487), SITE(124641), t197332, uint32_t(3)); }); });
}
// sheepfold 99255
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83616 = c[0]; Value i_83617 = c[1]; Value T6_83618 = c[2]; 
if (!truthy(({ const Value t197335[] = {K2_83616, i_83617, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t197335, uint32_t(4)); }))) {
return undefined;
}
Value P15_83619 = ({ const Value t197336[] = {K2_83616, i_83617, T6_83618}; call(G.at9_3141, undefined, t197336, uint32_t(3)); }); Value s2_83620 = ({ const Value t197337 = T6_83618; ({ const Value t197338[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t197337, NM(484), SITE(124642), t197338, uint32_t(1)); }); });
(void)({ const Value t197339 = K2_83616; ({ const Value t197340[] = {made(SHAPE(2061), {get(i_83617, NM(103), SITE(124643)), add(get(i_83617, NM(522), SITE(124644)), Value(1.0)), get(i_83617, NM(516), SITE(124645)), get(T6_83618, NM(61), SITE(124646)), TX(1688)}), TX(1688), made(SHAPE(1539), {Value(9.0), Value(16.0)})}; invoke(t197339, NM(1579), SITE(124647), t197340, uint32_t(3)); }); });
Value l_83621 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83622 = 0.0;
for (; (e_83622 <= 22.0); (e_83622 = (e_83622 + 1.0))) {
(void)({ const Value t197342 = l_83621; ({ const Value t197343[] = {listed({Value(((-11.0) + e_83622)), Value((0.95 + (0.14 * num(({ const Value t197344[] = {get(i_83617, NM(516), SITE(124648)), Value(e_83622)}; call(G.hash_268, undefined, t197344, uint32_t(2)); })))))})}; invoke(t197342, NM(2), SITE(124649), t197343, uint32_t(1)); }); });
} }
(void)({ const Value t197345 = l_83621; ({ const Value t197346[] = {listed({Value(11.0), Value(0.0)})}; invoke(t197345, NM(2), SITE(124650), t197346, uint32_t(1)); }); });
(void)({ const Value t197347 = P15_83619; ({ const Value t197348[] = {l_83621, s2_83620}; invoke(t197347, NM(487), SITE(124651), t197348, uint32_t(2)); }); });
(void)({ const Value t197349 = P15_83619; ({ const Value t197350[] = {({ Arr* t197351 = array(2); t197351->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t197351, ({ const Value t197352 = global(NM(122), SITE(124652)); ({ const Value t197353[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13764, "", 2, {}, 2))}; invoke(t197352, NM(123), SITE(124653), t197353, uint32_t(2)); }); })); Value{t197351}; }), ({ const Value t197354[] = {K2_83616}; call(G.SKIRT_3138, undefined, t197354, uint32_t(1)); }), Value(0.7)}; invoke(t197349, NM(210), SITE(124654), t197350, uint32_t(3)); }); });
(void)({ const Value t197355[] = {K2_83616, P15_83619, get(T6_83618, NM(484), SITE(124655)), get(i_83617, NM(516), SITE(124656)), made(SHAPE(2062), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7711, undefined, t197355, uint32_t(5)); });
(void)({ const Value t197356 = K2_83616; ({ const Value t197357[] = {Value((num(get(i_83617, NM(103), SITE(124657))) - 13.0)), get(i_83617, NM(522), SITE(124658)), ({ Obj* t197358 = object(4); copyInto(t197358, ({ const Value t197359 = K2_83616; ({ const Value t197360[] = {Value(Jmod(num(get(i_83617, NM(516), SITE(124659))), 47.0))}; invoke(t197359, NM(578), SITE(124660), t197360, uint32_t(1)); }); })); t197358->put(NM(297), Value(2.0)); t197358->put(NM(597), TX(13084)); t197358->put(NM(84), TX(1393)); Value{t197358}; })}; invoke(t197356, NM(579), SITE(124661), t197357, uint32_t(3)); }); });
(void)({ const Value t197361 = K2_83616; ({ const Value t197362[] = {TX(970), Value((num(get(i_83617, NM(103), SITE(124662))) - 15.0)), get(i_83617, NM(522), SITE(124663)), made(SHAPE(1957), {Value(1.0), TX(13058), Value((num(get(K2_83616, NM(507), SITE(124664))) * 5.0))})}; invoke(t197361, NM(1161), SITE(124665), t197362, uint32_t(4)); }); });
return undefined;
}
// near6 100889
Value w13919(const Call& c) { (void)c;     Value K2_84294 = c[0]; 
return Value(function(w13920, "", 1, {K2_84294}, 2));
}
// bloom 101023
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84403 = c[0]; Value s2_84404 = c[1]; Value x_84405 = c[2]; Value y_84406 = c[3]; Value rx_84407 = c[4]; Value ry_84408 = c[5]; Value a2_84409 = c[6]; Value b_84410 = c[7]; 
{ double e_84411 = 0.0;
for (; (e_84411 < 11.0); (e_84411 = (e_84411 + 1.0))) {
{
Value q2_84412 = ({ double t199683 = (e_84411 * 2.4); add(Value(t199683), ({ const Value t199682[] = {s2_84404, Value(e_84411)}; call(G.hash_268, undefined, t199682, uint32_t(2)); })); }); double d_84413 = std::sqrt(((e_84411 + 0.5) / 11.0)); double k_84414 = (0.24 + (0.14 * num(({ const Value t199684[] = {s2_84404, Value(e_84411), Value(3.0)}; call(G.hash_268, undefined, t199684, uint32_t(3)); }))));
(void)({ const Value t199685 = P15_84403; ({ const Value t199686[] = {({ const Value t199687[] = {add(s2_84404, Value(e_84411)), add(x_84405, Value((((std::cos(num(q2_84412)) * num(rx_84407)) * d_84413) * 0.86))), add(y_84406, Value((((std::sin(num(q2_84412)) * num(ry_84408)) * d_84413) * 0.86))), Value((num(rx_84407) * k_84414)), Value(((num(ry_84408) * k_84414) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t199687, uint32_t(7)); }), (truthy(Jmod(e_84411, 3.0)) ? a2_84409 : b_84410), Value(false)}; invoke(t199685, NM(487), SITE(126152), t199686, uint32_t(3)); }); });
}
} }
return undefined;
}
// X 101052
double f13948(double u_84449, double bend4_84442) { 
return ((bend4_84442 * u_84449) * u_84449);
}
// palm 101264
Value w13973(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199995[] = {Value(8.0), ({ const Value t199996[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t199996, uint32_t(1)); })}; call(G.set7_3205, undefined, t199995, uint32_t(2)); });
}
// q2 104607
Value f14167(double e_86067, Value i_86052, Box* y_86060, Box* a2_86062) { Globals& G = *now_; 
return ({ const Value t204219[] = {get(i_86052, NM(516), SITE(128962)), Value(((num(y_86060->v) * 40.0) + e_86067)), Value(Jround((num(a2_86062->v) * 3.0)))}; call(G.hash_268, undefined, t204219, uint32_t(3)); });
}
// function 104819
Value w14189(const Call& c) { (void)c;     Value __86226 = c[0]; Value e_86227 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_86227) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_86227) * 2.2))), Value(10.8)})});
}
// function 104838
Value w14190(const Call& c) { (void)c;   const Value K2_86216 = c.fn->held_()[0]; const Value i_86217 = c.fn->held_()[1];  Value X_86235 = c[0]; 
return ({ const Value t204733 = get(K2_86216, NM(104), SITE(129272)); ({ const Value t204734[] = {X_86235, get(i_86217, NM(522), SITE(129273))}; invoke(t204733, NM(81), SITE(129274), t204734, uint32_t(2)); }); });
}
// q2 106189
Value f14289(double k_86972, Value i_86954, Box* y_86961, Box* e_86962) { Globals& G = *now_; 
return ({ const Value t206706[] = {get(i_86954, NM(516), SITE(130443)), Value(((num(y_86961->v) * 20.0) + k_86972)), e_86962->v}; call(G.hash_268, undefined, t206706, uint32_t(3)); });
}
// rockart 106526
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87210 = c[0]; Value i_87211 = c[1]; Value T6_87212 = c[2]; 
const Value t207520 = T6_87212; needObject(t207520); Value r4_87213 = get(t207520, NM(61), SITE(130909)); Value P15_87214 = ({ const Value t207521[] = {K2_87210, T6_87212, ({ const Value t207522[] = {T6_87212}; call(G.flip2_3317, undefined, t207522, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207521, uint32_t(4)); }); Value st6_87215 = ({ const Value t207523 = T6_87212; ({ const Value t207524[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t207523, NM(484), SITE(130910), t207524, uint32_t(1)); }); }); Value ochre_87216 = ({ const Value t207525 = T6_87212; ({ const Value t207526[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t207525, NM(484), SITE(130911), t207526, uint32_t(1)); }); });
(void)({ const Value t207527 = P15_87214; ({ const Value t207528[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t207529 = T6_87212; ({ const Value t207530[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t207529, NM(484), SITE(130912), t207530, uint32_t(1)); }); })}; invoke(t207527, NM(487), SITE(130913), t207528, uint32_t(2)); }); });
(void)({ const Value t207531 = P15_87214; ({ const Value t207532[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_87215}; invoke(t207531, NM(487), SITE(130914), t207532, uint32_t(2)); }); });
(void)({ const Value t207533 = P15_87214; ({ const Value t207534[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t207535 = T6_87212; ({ const Value t207536[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t207535, NM(484), SITE(130915), t207536, uint32_t(1)); }); })}; invoke(t207533, NM(487), SITE(130916), t207534, uint32_t(2)); }); });
(void)({ const Value t207537 = P15_87214; ({ const Value t207538[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t207539[] = {K2_87210, Value(0.4)}; call(G.shade8_3316, undefined, t207539, uint32_t(2)); }), Value(false)}; invoke(t207537, NM(487), SITE(130917), t207538, uint32_t(3)); }); });
{ double e_87217 = 0.0;
for (; (e_87217 < 4.0); (e_87217 = (e_87217 + 1.0))) {
{
double a2_87218 = ((-9.6) + (e_87217 * 4.4)); double y_87219 = (2.2 + (0.5 * num(({ const Value t207541[] = {Value(e_87217)}; call(r4_87213, undefined, t207541, uint32_t(1)); }))));
(void)({ const Value t207542 = P15_87214; ({ const Value t207543[] = {listed({listed({Value((a2_87218 - 1.0)), Value(y_87219)}), listed({Value((a2_87218 - 0.9)), Value((y_87219 + 0.7)), Value((0.0 + a2_87218)), Value((y_87219 + 0.7))}), listed({Value((a2_87218 + 0.7)), Value((y_87219 + 0.8)), Value((a2_87218 + 1.0)), Value((y_87219 + 1.2))}), listed({Value((a2_87218 + 1.4)), Value((y_87219 + 1.0)), Value((a2_87218 + 1.0)), Value((y_87219 + 0.8))}), listed({Value((a2_87218 + 0.8)), Value((y_87219 + 0.2)), Value((a2_87218 + 0.7)), Value(y_87219)})}), ochre_87216}; invoke(t207542, NM(722), SITE(130918), t207543, uint32_t(2)); }); });
(void)({ const Value t207544 = P15_87214; ({ const Value t207545[] = {listed({listed({listed({Value((a2_87218 - 0.8)), Value(y_87219)}), listed({Value((a2_87218 - 0.9)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 - 0.6)), Value(y_87219)}), listed({Value((a2_87218 - 0.5)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 + 0.5)), Value(y_87219)}), listed({Value((a2_87218 + 0.4)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 + 0.7)), Value(y_87219)}), listed({Value((a2_87218 + 0.8)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 + 1.1)), Value((y_87219 + 1.2))}), listed({Value((a2_87218 + 0.8)), Value((y_87219 + 1.7))})})}), ochre_87216, Value(Jmax(1.0, (0.1 * num(get(T6_87212, NM(302), SITE(130919))))))}; invoke(t207544, NM(210), SITE(130920), t207545, uint32_t(3)); }); });
}
} }
{ double e_87220 = 0.0;
for (; (e_87220 < 3.0); (e_87220 = (e_87220 + 1.0))) {
{
double a2_87221 = (9.0 + e_87220);
(void)({ const Value t207547 = P15_87214; ({ const Value t207548[] = {listed({listed({listed({Value(a2_87221), Value(1.2)}), listed({Value((a2_87221 + 0.2)), Value(1.9)}), listed({Value((a2_87221 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_87221 + 0.2)), Value(1.9)}), listed({Value((a2_87221 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_87221 - 0.3)), Value(2.2)}), listed({Value((a2_87221 + 0.9)), Value(2.4)})})}), ochre_87216, Value(Jmax(1.0, (0.1 * num(get(T6_87212, NM(302), SITE(130921))))))}; invoke(t207547, NM(210), SITE(130922), t207548, uint32_t(3)); }); });
}
} }
{ double e_87222 = 0.0;
for (; (e_87222 < 5.0); (e_87222 = (e_87222 + 1.0))) {
(void)({ const Value t207550 = P15_87214; ({ const Value t207551[] = {({ const Value t207552[] = {({ Value t207553 = get(i_87211, NM(516), SITE(130923)); add(t207553, Value(e_87222)); }), Value(((-21.0) + (e_87222 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t207552, uint32_t(7)); }), ({ const Value t207554 = T6_87212; ({ const Value t207555[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t207554, NM(484), SITE(130924), t207555, uint32_t(1)); }); }), Value(false)}; invoke(t207550, NM(487), SITE(130925), t207551, uint32_t(3)); }); });
} }
if ((less(({ const Value t207556[] = {K2_87210, get(i_87211, NM(516), SITE(130926))}; call(G.day10_3104, undefined, t207556, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_87212, NM(302), SITE(130927)), Value(3.0), 1))) {
{
(void)({ const Value t207557 = K2_87210; ({ const Value t207558[] = {Value(({ Value t207559 = get(i_87211, NM(103), SITE(130928)); (num(t207559) - (num(get(P15_87214, NM(370), SITE(130929))) * 13.0)); })), Value((num(get(i_87211, NM(522), SITE(130930))) - 1.4)), ({ Obj* t207560 = object(3); copyInto(t207560, ({ const Value t207561 = K2_87210; ({ const Value t207562[] = {get(i_87211, NM(516), SITE(130931))}; invoke(t207561, NM(578), SITE(130932), t207562, uint32_t(1)); }); })); t207560->put(NM(84), TX(1393)); t207560->put(NM(370), get(P15_87214, NM(370), SITE(130933))); Value{t207560}; })}; invoke(t207557, NM(579), SITE(130934), t207558, uint32_t(3)); }); });
(void)({ const Value t207563 = K2_87210; ({ const Value t207564[] = {Value(({ Value t207565 = get(i_87211, NM(103), SITE(130935)); (num(t207565) - (num(get(P15_87214, NM(370), SITE(130936))) * 14.6)); })), Value((num(get(i_87211, NM(522), SITE(130937))) - 1.4)), ({ Obj* t207566 = object(3); copyInto(t207566, ({ const Value t207567 = K2_87210; ({ const Value t207568[] = {add(get(i_87211, NM(516), SITE(130938)), Value(1.0))}; invoke(t207567, NM(578), SITE(130939), t207568, uint32_t(1)); }); })); t207566->put(NM(84), TX(510)); t207566->put(NM(370), get(P15_87214, NM(370), SITE(130940))); Value{t207566}; })}; invoke(t207563, NM(579), SITE(130941), t207564, uint32_t(3)); }); });
}
}
return undefined;
}
// night4 106873
Value w14364(const Call& c) { (void)c;     Value e_87472 = c[0]; 
return Value(less(get(e_87472, NM(65), SITE(131389)), Value(0.75), 1));
}
// byNorth 106932
Value w14383(const Call& c) { (void)c;     Value a2_87576 = c[0]; Value b_87577 = c[1]; Value t208330 = c[2]; if (t208330.undef()) t208330 = Value(1.0); Value most2_87578 = t208330; 
return Value(function(w14384, "", 1, {a2_87576, b_87577, most2_87578}, 2));
}
// species 107924
Value w14418(const Call& c) { (void)c;     Value r4_87616 = c[0]; 
return (less(r4_87616, Value(0.34), 0) ? listed({TX(2230), Value(3.0), Value(6.0)}) : (less(r4_87616, Value(0.48), 0) ? listed({TX(647), Value(5.0), Value(9.0)}) : (less(r4_87616, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87616, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87616, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2017), Value(0.8), Value(1.8)}))))));
}
// function 108517
Value w14480(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87782 = c.fn->held_()[0]; const Value sd_87784 = c.fn->held_()[1];  Value i_87790 = c[0]; Value X_87791 = c[1]; Value m3_87792 = c[2]; 
if ((!truthy(({ const Value t208844[] = {K2_87782, X_87791, Value(40.0)}; call(G.isTown_3389, undefined, t208844, uint32_t(3)); })) || !truthy(({ const Value t208845[] = {K2_87782, add(X_87791, Value(2.6)), Value(2.4)}; call(G.room3_3392, undefined, t208845, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208856 = ({ const Value t208846[] = {K2_87782, ({ const Value t208847 = K2_87782; ({ const Value t208848[] = {X_87791, Value(60.0)}; invoke(t208847, NM(523), SITE(131715), t208848, uint32_t(2)); }); }), add(({ const Value t208849 = K2_87782; ({ const Value t208850[] = {({ const Value t208851 = get(K2_87782, NM(515), SITE(131716)); ({ const Value t208852[] = {add(X_87791, Value(2.6))}; invoke(t208851, NM(42), SITE(131717), t208852, uint32_t(1)); }); }), Value(60.0)}; invoke(t208849, NM(524), SITE(131718), t208850, uint32_t(2)); }); }), Value(2.0)), m3_87792, ({ const Value t208853 = K2_87782; ({ const Value t208854[] = {get(K2_87782, NM(49), SITE(131719)), Value(0.7)}; invoke(t208853, NM(479), SITE(131720), t208854, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208846, uint32_t(5)); }); Value t208857 = Value(function(w14481, "", 1, {sd_87784, i_87790}, 2)); f3170(K2_87782, t208856, t208857, ({ const Value t208855[] = {K2_87782}; call(G.near6_3195, undefined, t208855, uint32_t(1)); }), i_87790, 5.2, X_87791); });
return undefined;
}
// g 110712
double f14646(double u_88626) { 
return (std::sin((((u_88626 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// function 110904
Value w14659(const Call& c) { (void)c;     Value __88761 = c[0]; Value e_88762 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88762), Value(3.8)}), listed({add(Value((-10.0)), e_88762), Value(4.7)})});
}
// launchcrowd 113986
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90487 = c[0]; Value q2_90488 = c[1]; Value T6_90489 = c[2]; 
Value P15_90490 = ({ const Value t216719[] = {K2_90487, T6_90489}; call(G.S02_3550, undefined, t216719, uint32_t(2)); }); Value f3_90491 = get(T6_90489, NM(204), SITE(136237));
{ double e_90493 = 0.0;
for (; (e_90493 < 5.0); (e_90493 = (e_90493 + 1.0))) {
{
double a2_90494 = ((-4.5) + (e_90493 * 2.1));
(void)({ const Value t216721 = P15_90490; ({ const Value t216722[] = {listed({listed({listed({Value((a2_90494 - 0.3)), Value(0.0)}), listed({Value((a2_90494 + 0.2)), Value(0.5)}), listed({Value((a2_90494 - 0.3)), Value(0.5)}), listed({Value((a2_90494 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90494 - 0.3)), Value(0.5)}), listed({Value((a2_90494 - 0.42)), Value(1.05)})})}), ({ const Value t216723[] = {({ Value t216725 = G.SHADE_3441; element(t216725, Jmod(double(i32(num(({ double t216724 = e_90493; add(Value(t216724), get(q2_90488, NM(532), SITE(136238))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90491, undefined, t216723, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90489, NM(302), SITE(136239))))))}; invoke(t216721, NM(210), SITE(136240), t216722, uint32_t(3)); }); });
(void)({ const Value t216726 = K2_90487; ({ const Value t216727[] = {add(get(q2_90488, NM(103), SITE(136241)), Value(a2_90494)), get(q2_90488, NM(522), SITE(136242)), ({ Obj* t216728 = object(6); copyInto(t216728, ({ const Value t216729 = K2_90487; ({ const Value t216730[] = {({ Value t216731 = get(q2_90488, NM(532), SITE(136243)); add(t216731, Value(e_90493)); })}; invoke(t216729, NM(578), SITE(136244), t216730, uint32_t(1)); }); })); t216728->put(NM(361), ((e_90493 == 2.0) ? TX(509) : TX(1324))); t216728->put(NM(818), TX(1501)); t216728->put(NM(370), Value(1.0)); t216728->put(NM(84), ((e_90493 == 2.0) ? TX(1079) : ((e_90493 == 3.0) ? TX(1078) : ({ 0.0; undefined; })))); t216728->put(NM(152), Value(((e_90493 == 4.0) ? 0.7 : 1.0))); Value{t216728}; })}; invoke(t216726, NM(579), SITE(136245), t216727, uint32_t(3)); }); });
}
} }
(void)({ const Value t216732 = P15_90490; ({ const Value t216733[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t216734[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90491, undefined, t216734, uint32_t(1)); })}; invoke(t216732, NM(488), SITE(136246), t216733, uint32_t(5)); }); });
(void)({ const Value t216735 = P15_90490; ({ const Value t216736[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t216737[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90491, undefined, t216737, uint32_t(1)); }), Value(1.2)}; invoke(t216735, NM(210), SITE(136247), t216736, uint32_t(3)); }); });
(void)({ const Value t216738 = P15_90490; ({ const Value t216739[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t216740[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90491, undefined, t216740, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90489, NM(302), SITE(136248))))))}; invoke(t216738, NM(210), SITE(136249), t216739, uint32_t(3)); }); });
(void)({ const Value t216741 = P15_90490; ({ const Value t216742[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t216743[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90491, undefined, t216743, uint32_t(1)); }), Value(1.3)}; invoke(t216741, NM(210), SITE(136250), t216742, uint32_t(3)); }); });
double s2_90492 = (0.1 * std::sin((num(get(K2_90487, NM(507), SITE(136251))) * 2.6)));
(void)({ const Value t216744 = P15_90490; ({ const Value t216745[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90492))}), listed({Value((-5.0)), Value((2.0 + s2_90492))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t216746[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90491, undefined, t216746, uint32_t(1)); })}; invoke(t216744, NM(487), SITE(136252), t216745, uint32_t(2)); }); });
return undefined;
}
// species 115087
Value w15011(const Call& c) { (void)c;     Value r4_90751 = c[0]; 
return (less(r4_90751, Value(0.34), 0) ? listed({TX(2243), Value(11.0), Value(19.0)}) : (less(r4_90751, Value(0.62), 0) ? listed({TX(2249), Value(8.0), Value(16.0)}) : (less(r4_90751, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// lockState 115417
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value w_90825 = c[0]; Value q2_90826 = c[1]; 
return ({ const Value t217358 = ({ const Value t217356[] = {w_90825, q2_90826}; call(G.stateOf_3620, undefined, t217356, uint32_t(2)); }); truthy(t217358) ? t217358 : ({ const Value t217357[] = {q2_90826}; call(G.fresh2_3619, undefined, t217357, uint32_t(1)); }); });
}
// q 115788
Value w15072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90948 = c[0]; Value a2_90949 = c[1]; 
return ({ const Value t217540[] = {(truthy(get(self, NM(126), SITE(136801))) ? listed({Value(((num(element(v_90948, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90948, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90948, 2.0)) * 0.25) + 17.0))}) : v_90948), a2_90949}; call(G.css3_3646, undefined, t217540, uint32_t(2)); });
}
// function 116583
Value w15163(const Call& c) { (void)c;     Value p_91467 = c[0]; Value i_91468 = c[1]; 
return (equal(i_91468, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91467);
}
// ROOF3 119579
Value w15329(const Call& c) { (void)c;     Value B14_92024 = c[0]; Value w_92025 = c[1]; Value h4_92026 = c[2]; Value sd_92027 = c[3]; 
(void)({ const Value t219842 = B14_92024; ({ const Value t219843[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219842, NM(488), SITE(138049), t219843, uint32_t(6)); }); });
(void)({ const Value t219844 = B14_92024; ({ const Value t219845[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219844, NM(488), SITE(138050), t219845, uint32_t(6)); }); });
{ double x_92029 = (-6.0);
for (; (x_92029 < 6.0); (void)(x_92029 = (x_92029 + 3.0))) {
(void)({ const Value t219847 = B14_92024; ({ const Value t219848[] = {listed({listed({Value(x_92029), Value(0.0)}), listed({Value(x_92029), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219847, NM(49), SITE(138051), t219848, uint32_t(4)); }); });
} }
(void)({ const Value t219849 = B14_92024; ({ const Value t219850[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219849, NM(49), SITE(138052), t219850, uint32_t(4)); }); });
(void)({ const Value t219851 = B14_92024; ({ const Value t219852[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219851, NM(488), SITE(138053), t219852, uint32_t(6)); }); });
(void)({ const Value t219853 = B14_92024; ({ const Value t219854[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219853, NM(488), SITE(138054), t219854, uint32_t(6)); }); });
double y_92028 = 1.5;
if ((Jmod(num(sd_92027), 3.0) == 0.0)) {
{
{ double x_92030 = (-4.6);
for (; (x_92030 < 4.6); (void)(x_92030 = (x_92030 + 0.5))) {
(void)({ const Value t219856 = B14_92024; ({ const Value t219857[] = {Value(x_92030), Value(y_92028), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219856, NM(488), SITE(138055), t219857, uint32_t(6)); }); });
} }
(void)({ const Value t219858 = B14_92024; ({ const Value t219859[] = {Value((-4.7)), Value((y_92028 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219858, NM(488), SITE(138056), t219859, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_92027), 3.0) == 1.0)) {
{
(void)({ const Value t219860 = B14_92024; ({ const Value t219861[] = {listed({listed({Value((-6.0)), Value((y_92028 + 0.32))}), listed({Value(6.0), Value((y_92028 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219860, NM(49), SITE(138057), t219861, uint32_t(3)); }); });
(void)({ const Value t219862 = B14_92024; ({ const Value t219863[] = {listed({listed({Value((-6.0)), Value((y_92028 + 0.7))}), listed({Value(6.0), Value((y_92028 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219862, NM(49), SITE(138058), t219863, uint32_t(3)); }); });
for (Walk t219864(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219864.next();) { Value x_92031 = t219864.now();
(void)({ const Value t219865 = B14_92024; ({ const Value t219866[] = {x_92031, Value(y_92028), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219865, NM(488), SITE(138059), t219866, uint32_t(5)); }); });
}
}
} else {
{ double j_92032 = 0.0;
for (; (j_92032 < 2.0); (j_92032 = (j_92032 + 1.0))) {
{ double i_92033 = 0.0;
for (; ({ double t219869 = i_92033; (t219869 < (9.0 - j_92032)); }); (i_92033 = (i_92033 + 1.0))) {
{
double x_92034 = ({ double t219870 = ((-5.0) + (i_92033 * 1.1)); (t219870 + (j_92032 * 0.55)); }); double Y_92035 = (y_92028 + (j_92032 * 0.36));
(void)({ const Value t219871 = B14_92024; ({ const Value t219872[] = {listed({listed({Value(x_92034), Value(Y_92035)}), listed({Value((x_92034 - 0.1)), Value((Y_92035 + 0.2))}), listed({Value((x_92034 + 0.1)), Value((Y_92035 + 0.38))}), listed({Value((x_92034 + 0.9)), Value((Y_92035 + 0.38))}), listed({Value((x_92034 + 1.06)), Value((Y_92035 + 0.18))}), listed({Value((x_92034 + 0.94)), Value(Y_92035)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219871, NM(487), SITE(138060), t219872, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_92025; undefined; });
(void)({ h4_92026; undefined; });
return undefined;
}
// function 120481
Value w15387(const Call& c) { (void)c;   const double v_92381 = num(c.fn->held_()[0]);  Value q2_92382 = c[0]; 
return Value((num(q2_92382) * v_92381));
}
// H7 120568
double f15392(Value u_92426) { 
return (5.1 + (0.7 * num(u_92426)));
}
Value w15392(const Call& c) { (void)c;  return Value(f15392(c[0])); }
// function 120840
Value w15413(const Call& c) { (void)c;   const Value s2_92539 = c.fn->held_()[0];  Value q2_92542 = c[0]; 
return Value((less(s2_92539, Value((num(get(q2_92542, NM(60), SITE(138917))) - 210.0)), 1) && less(s2_92539, add(get(q2_92542, NM(129), SITE(138918)), Value(300.0)), 0)));
}
// yukata 122138
Value w15521(const Call& c) { (void)c;     Value d_93061 = c[0]; 
return Value((less(d_93061, Value(182.0), 1) && less(d_93061, Value(246.0), 0)));
}
// can3 123061
Value w15606(const Call& c) { (void)c;     Value w_93557 = c[0]; Value h4_93558 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93559 = ({ const Value t223416 = global(NM(5), SITE(140045)); ({ const Value t223417[] = {TX(19)}; invoke(t223416, NM(41), SITE(140046), t223417, uint32_t(1)); }); });
(void)({ const Value t223418 = w_93557; set(o_93559, NM(29), t223418, SITE(140047)); t223418; });
(void)({ const Value t223419 = h4_93558; set(o_93559, NM(42), t223419, SITE(140048)); t223419; });
return o_93559;
}
// lattice2 124238
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93738 = c[0]; Value P15_93739 = c[1]; Value a2_93740 = c[2]; Value b_93741 = c[3]; Value w_93742 = c[4]; Value h4_93743 = c[5]; Value wood5_93744 = c[6]; Value s2_93745 = c[7]; Value t223648 = c[8]; if (t223648.undef()) t223648 = Value(0.16); Value step5_93746 = t223648; 
Value on14_93747 = ({ const Value t223649[] = {K2_93738, ({ const Value t223650[] = {s2_93745, Value(5.0)}; call(G.hash_268, undefined, t223650, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3929, undefined, t223649, uint32_t(3)); });
(void)({ const Value t223651 = P15_93739; ({ const Value t223652[] = {a2_93740, b_93741, w_93742, h4_93743, ({ const Value t223653 = K2_93738; ({ const Value t223654[] = {({ const Value t223655 = K2_93738; ({ const Value t223656[] = {({ const Value t223657 = get(K2_93738, NM(207), SITE(140151)); ({ const Value t223658[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t223657, NM(193), SITE(140152), t223658, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93747)))}; invoke(t223655, NM(480), SITE(140153), t223656, uint32_t(3)); }); })}; invoke(t223653, NM(479), SITE(140154), t223654, uint32_t(1)); }); })}; invoke(t223651, NM(488), SITE(140155), t223652, uint32_t(5)); }); });
Value l_93748 = Value(array()); double n3_93749 = Jmax(4.0, ({ double t223659 = Jround((num(w_93742) / num(step5_93746))); Jmin(t223659, Jround(((num(w_93742) * num(get(P15_93739, NM(302), SITE(140156)))) / 2.6))); }));
{ double e_93750 = 0.0;
for (; (e_93750 <= n3_93749); (e_93750 = (e_93750 + 1.0))) {
(void)({ const Value t223661 = l_93748; ({ const Value t223662[] = {listed({listed({add(a2_93740, Value(((num(w_93742) * e_93750) / n3_93749))), b_93741}), listed({add(a2_93740, Value(((num(w_93742) * e_93750) / n3_93749))), add(b_93741, h4_93743)})})}; invoke(t223661, NM(2), SITE(140157), t223662, uint32_t(1)); }); });
} }
(void)({ const Value t223663 = l_93748; ({ const Value t223664[] = {listed({listed({a2_93740, add(b_93741, Value((num(h4_93743) * 0.6)))}), listed({add(a2_93740, w_93742), add(b_93741, Value((num(h4_93743) * 0.6)))})})}; invoke(t223663, NM(2), SITE(140158), t223664, uint32_t(1)); }); });
(void)({ const Value t223665 = P15_93739; ({ const Value t223666[] = {l_93748, wood5_93744, Value(Jmax(0.7, (0.06 * num(get(P15_93739, NM(302), SITE(140159))))))}; invoke(t223665, NM(210), SITE(140160), t223666, uint32_t(3)); }); });
return undefined;
}
// steamfield 125954
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94446 = c[0]; Value i_94447 = c[1]; Value T6_94448 = c[2]; 
Value P15_94449 = ({ const Value t225654[] = {K2_94446, T6_94448}; call(G.at10_4036, undefined, t225654, uint32_t(2)); }); Value f3_94450 = ({ const Value t225655[] = {K2_94446}; call(G.near6_3195, undefined, t225655, uint32_t(1)); }); Value s2_94451 = get(i_94447, NM(516), SITE(141180));
(void)({ const Value t225656 = P15_94449; ({ const Value t225657[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t225658[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94450, undefined, t225658, uint32_t(1)); })}; invoke(t225656, NM(487), SITE(141181), t225657, uint32_t(2)); }); });
{ double e_94452 = 0.0;
for (; (e_94452 < 8.0); (e_94452 = (e_94452 + 1.0))) {
{
double a2_94453 = ((-18.0) + (e_94452 * 5.0));
(void)({ const Value t225660 = P15_94449; ({ const Value t225661[] = {Value(a2_94453), Value(0.5), Value(4.2), Value(0.5), ({ const Value t225662[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94450, undefined, t225662, uint32_t(1)); })}; invoke(t225660, NM(488), SITE(141182), t225661, uint32_t(5)); }); });
(void)({ const Value t225663 = P15_94449; ({ const Value t225664[] = {Value((a2_94453 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t225665 = K2_94446; ({ const Value t225666[] = {({ const Value t225667 = K2_94446; ({ const Value t225668[] = {get(get(K2_94446, NM(207), SITE(141183)), NM(506), SITE(141184)), ({ const Value t225669 = get(K2_94446, NM(207), SITE(141185)); ({ const Value t225670[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t225669, NM(193), SITE(141186), t225670, uint32_t(1)); }); }), Value(0.5)}; invoke(t225667, NM(480), SITE(141187), t225668, uint32_t(3)); }); })}; invoke(t225665, NM(479), SITE(141188), t225666, uint32_t(1)); }); }), Value(false)}; invoke(t225663, NM(488), SITE(141189), t225664, uint32_t(6)); }); });
}
} }
{ double e_94454 = 0.0;
for (; (e_94454 < 6.0); (e_94454 = (e_94454 + 1.0))) {
(void)({ const Value t225672[] = {K2_94446, P15_94449, Value(((-17.0) + (e_94454 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94451, Value((e_94454 * 3.0)))}; call(G.steam_3977, undefined, t225672, uint32_t(8)); });
} }
(void)({ const Value t225673 = P15_94449; ({ const Value t225674[] = {({ Arr* t225675 = array(3); t225675->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t225675->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t225675, ({ const Value t225676 = global(NM(122), SITE(141190)); ({ const Value t225677[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15743, "", 2, {}, 2))}; invoke(t225676, NM(123), SITE(141191), t225677, uint32_t(2)); }); })); Value{t225675}; }), ({ const Value t225678[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94450, undefined, t225678, uint32_t(1)); }), Value(1.3)}; invoke(t225673, NM(210), SITE(141192), t225674, uint32_t(3)); }); });
for (Walk t225679(listed({Value((-23.0)), Value(23.0)})); t225679.next();) { Value a2_94457 = t225679.now();
(void)({ const Value t225680[] = {K2_94446, P15_94449, a2_94457, Value(2.2)}; call(G.lantern_4030, undefined, t225680, uint32_t(4)); });
}
(void)({ const Value t225681[] = {K2_94446, P15_94449, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3934, undefined, t225681, uint32_t(9)); });
(void)({ const Value t225682 = P15_94449; ({ const Value t225683[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t225684[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94450, undefined, t225684, uint32_t(1)); }), Value(1.6)}; invoke(t225682, NM(210), SITE(141193), t225683, uint32_t(3)); }); });
if (less(({ const Value t225685[] = {K2_94446}; call(G.eve3_3928, undefined, t225685, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225686[] = {K2_94446, P15_94449, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3933, undefined, t225686, uint32_t(8)); });
}
(void)({ const Value t225687[] = {K2_94446, get(i_94447, NM(103), SITE(141194)), Value((num(get(i_94447, NM(522), SITE(141195))) - 1.0)), Value(5.0), s2_94451, Value(34.0), made(SHAPE(249), {TX(13721), TX(13721)})}; call(G.crowd3_4038, undefined, t225687, uint32_t(7)); });
return undefined;
}
// reflect 126117
Value w15755(const Call& c) { (void)c;     Value K2_94553 = c[0]; Value P15_94554 = c[1]; Value l_94555 = c[2]; Value q2_94556 = c[3]; Value t225973 = c[4]; if (t225973.undef()) t225973 = Value(0.42); Value al_94557 = t225973; 
const Value t225974 = K2_94553; needObject(t225974); Value c2_94558 = get(t225974, NM(186), SITE(141331));
(void)({ const Value t225975 = c2_94558; invoke(t225975, NM(35), SITE(141332), nullptr, uint32_t(0)); });
(void)({ const Value t225982 = ({ const Value t225976 = K2_94553; ({ const Value t225977[] = {({ const Value t225978 = K2_94553; ({ const Value t225979[] = {({ const Value t225980 = get(K2_94553, NM(207), SITE(141333)); ({ const Value t225981[] = {q2_94556}; invoke(t225980, NM(193), SITE(141334), t225981, uint32_t(1)); }); }), get(get(K2_94553, NM(207), SITE(141335)), NM(506), SITE(141336)), Value(0.35)}; invoke(t225978, NM(480), SITE(141337), t225979, uint32_t(3)); }); }), al_94557}; invoke(t225976, NM(479), SITE(141338), t225977, uint32_t(2)); }); }); set(c2_94558, NM(27), t225982, SITE(141339)); t225982; });
(void)({ const Value t225983 = c2_94558; invoke(t225983, NM(119), SITE(141340), nullptr, uint32_t(0)); });
for (Walk t225984(l_94555); t225984.next();) { const Value t225985 = listOf(t225984.now()); Value a2_94559 = element(t225985, 0.0); Value w_94560 = element(t225985, 1.0); Value h4_94561 = element(t225985, 2.0);
{ double e_94562 = 0.0;
for (; (e_94562 < 7.0); (e_94562 = (e_94562 + 1.0))) {
{
double y_94563 = (({ double t225987 = ((-num(h4_94561)) * 0.5); (t225987 * (e_94562 + 0.4)); }) / 7.0); Value x_94564 = add(a2_94559, Value(({ double t225989 = (0.22 * num(w_94560)); (t225989 * std::sin(({ double t225988 = (num(get(K2_94553, NM(507), SITE(141341))) * 1.1); (t225988 + (e_94562 * 1.9)); }))); }))); double W9_94565 = (num(w_94560) * (1.0 - (e_94562 * 0.08)));
(void)({ const Value t225990 = c2_94558; ({ const Value t225991[] = {({ const Value t225992 = P15_94554; ({ const Value t225993[] = {Value((num(x_94564) - (W9_94565 / 2.0)))}; invoke(t225992, NM(481), SITE(141342), t225993, uint32_t(1)); }); }), ({ const Value t225994 = P15_94554; ({ const Value t225995[] = {Value(y_94563)}; invoke(t225994, NM(485), SITE(141343), t225995, uint32_t(1)); }); }), Value((W9_94565 * num(get(P15_94554, NM(302), SITE(141344))))), Value(Jmax(0.7, ({ double t225996 = (num(h4_94561) * 0.042); (t225996 * num(get(P15_94554, NM(302), SITE(141345)))); })))}; invoke(t225990, NM(120), SITE(141346), t225991, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225997 = c2_94558; invoke(t225997, NM(204), SITE(141347), nullptr, uint32_t(0)); });
(void)({ const Value t225998 = c2_94558; invoke(t225998, NM(40), SITE(141348), nullptr, uint32_t(0)); });
return undefined;
}
// veil3 126365
Value w15767(const Call& c) { (void)c;     Value K2_94650 = c[0]; 
(void)f4024(K2_94650);
(void)f4026(K2_94650);
return undefined;
}
// cherrypicnic 127134
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95202 = c[0]; Value q2_95203 = c[1]; Value T6_95204 = c[2]; 
Value P15_95205 = ({ const Value t227800[] = {K2_95202, T6_95204}; call(G.at11_4075, undefined, t227800, uint32_t(2)); }); Value f3_95206 = ({ const Value t227801[] = {K2_95202}; call(G.near6_3195, undefined, t227801, uint32_t(1)); });
(void)({ const Value t227802[] = {K2_95202, P15_95205, Value((-1.4)), Value(7.0), TX(1823), ({ const Value t227803[] = {get(q2_95203, NM(532), SITE(142407)), Value(6.0)}; call(G.mod2_3982, undefined, t227803, uint32_t(2)); })}; call(G.grow2_3969, undefined, t227802, uint32_t(6)); });
(void)({ const Value t227804[] = {K2_95202, P15_95205, Value(4.6), Value(6.0), TX(1823), ({ const Value t227805[] = {add(get(q2_95203, NM(532), SITE(142408)), Value(1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t227805, uint32_t(2)); })}; call(G.grow2_3969, undefined, t227804, uint32_t(6)); });
(void)({ const Value t227806 = P15_95205; ({ const Value t227807[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227808[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_95206, undefined, t227808, uint32_t(1)); })}; invoke(t227806, NM(487), SITE(142409), t227807, uint32_t(2)); }); });
{ double e_95207 = 0.0;
for (; (e_95207 < 5.0); (e_95207 = (e_95207 + 1.0))) {
(void)({ const Value t227810[] = {K2_95202, Value(({ double t227811 = (num(get(q2_95203, NM(103), SITE(142410))) - 2.5); (t227811 + (e_95207 * 1.25)); })), Value((num(get(q2_95203, NM(522), SITE(142411))) - 0.25)), ({ Obj* t227812 = object(3); copyInto(t227812, ({ const Value t227813 = K2_95202; ({ const Value t227814[] = {({ Value t227815 = get(q2_95203, NM(532), SITE(142412)); add(t227815, Value((e_95207 * 13.0))); })}; invoke(t227813, NM(578), SITE(142413), t227814, uint32_t(1)); }); })); t227812->put(NM(361), ({ Value t227818 = listed({TX(1083), TX(13604), TX(13604), TX(1083), TX(13604)}); element(t227818, ({ const Value t227816[] = {({ double t227817 = e_95207; add(Value(t227817), get(q2_95203, NM(532), SITE(142414))); }), Value(5.0)}; call(G.mod2_3982, undefined, t227816, uint32_t(2)); })); })); t227812->put(NM(370), Value((((e_95207 > 2.0) || (e_95207 == 1.0)) ? (-1.0) : 1.0))); Value{t227812}; })}; call(G.onFloor_4074, undefined, t227810, uint32_t(4)); });
} }
(void)({ const Value t227819 = P15_95205; ({ const Value t227820[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227821[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_95206, undefined, t227821, uint32_t(1)); })}; invoke(t227819, NM(488), SITE(142415), t227820, uint32_t(5)); }); });
(void)({ const Value t227822 = P15_95205; ({ const Value t227823[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227824[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_95206, undefined, t227824, uint32_t(1)); })}; invoke(t227822, NM(488), SITE(142416), t227823, uint32_t(5)); }); });
return undefined;
}
// teapickers 127335
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95357 = c[0]; Value q2_95358 = c[1]; Value T6_95359 = c[2]; 
double n3_95360 = (3.0 + double(i32((num(({ const Value t228210 = T6_95359; ({ const Value t228211[] = {Value(1.0)}; invoke(t228210, NM(61), SITE(142606), t228211, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95361 = ({ const Value t228212[] = {K2_95357, T6_95359}; call(G.at11_4075, undefined, t228212, uint32_t(2)); }); Value f3_95362 = ({ const Value t228213[] = {K2_95357}; call(G.near6_3195, undefined, t228213, uint32_t(1)); });
{ double j_95363 = 0.0;
for (; (j_95363 < n3_95360); (j_95363 = (j_95363 + 1.0))) {
{
double a2_95364 = ((j_95363 - (n3_95360 / 2.0)) * 1.8);
(void)({ const Value t228215 = K2_95357; ({ const Value t228216[] = {add(get(q2_95358, NM(103), SITE(142607)), Value(a2_95364)), get(q2_95358, NM(522), SITE(142608)), ({ Obj* t228217 = object(8); copyInto(t228217, ({ const Value t228218 = K2_95357; ({ const Value t228219[] = {({ Value t228220 = get(q2_95358, NM(532), SITE(142609)); add(t228220, Value(j_95363)); })}; invoke(t228218, NM(578), SITE(142610), t228219, uint32_t(1)); }); })); t228217->put(NM(588), TX(13750)); t228217->put(NM(258), TX(13750)); t228217->put(NM(297), Value(2.0)); t228217->put(NM(597), TX(12896)); t228217->put(NM(361), TX(1080)); t228217->put(NM(507), Value(({ double t228221 = (num(get(K2_95357, NM(507), SITE(142611))) * 0.5); (t228221 + j_95363); }))); t228217->put(NM(370), Value((truthy(double(i32(j_95363) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t228217}; })}; invoke(t228215, NM(579), SITE(142612), t228216, uint32_t(3)); }); });
(void)({ const Value t228222 = P15_95361; ({ const Value t228223[] = {listed({listed({listed({Value((a2_95364 - 0.16)), Value(1.3)}), listed({Value((a2_95364 + 0.16)), Value(1.0)})})}), ({ const Value t228224[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_95362, undefined, t228224, uint32_t(1)); }), Value(1.4)}; invoke(t228222, NM(210), SITE(142613), t228223, uint32_t(3)); }); });
(void)({ const Value t228225 = P15_95361; ({ const Value t228226[] = {listed({listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t228227[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_95362, undefined, t228227, uint32_t(1)); })}; invoke(t228225, NM(487), SITE(142614), t228226, uint32_t(2)); }); });
}
} }
return undefined;
}
// tunercars 127432
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95441 = c[0]; Value q2_95442 = c[1]; Value T6_95443 = c[2]; 
Value l_95444 = listed({TX(137), TX(139), TX(2440)});
{ double e_95445 = 0.0;
for (; (e_95445 < 2.0); (e_95445 = (e_95445 + 1.0))) {
(void)({ const Value t228431[] = {K2_95441, Value(({ double t228432 = (num(get(q2_95442, NM(103), SITE(142726))) - 2.6); (t228432 + (e_95445 * 5.4)); })), get(q2_95442, NM(522), SITE(142727)), element(l_95444, ({ const Value t228433[] = {({ Value t228434 = get(q2_95442, NM(532), SITE(142728)); add(t228434, Value(e_95445)); }), Value(2.0)}; call(G.mod2_3982, undefined, t228433, uint32_t(2)); })), Value((truthy(e_95445) ? (-1.0) : 1.0)), ({ Value t228435 = get(q2_95442, NM(532), SITE(142729)); add(t228435, Value((e_95445 * 3.0))); })}; call(G.park3_4039, undefined, t228431, uint32_t(6)); });
} }
(void)({ const Value t228436[] = {K2_95441, get(q2_95442, NM(103), SITE(142730)), Value((num(get(q2_95442, NM(522), SITE(142731))) - 0.5)), Value(3.0), get(q2_95442, NM(532), SITE(142732)), Value(5.0), Value(object())}; call(G.crowd3_4038, undefined, t228436, uint32_t(7)); });
if (less(({ const Value t228437[] = {K2_95441}; call(G.eve3_3928, undefined, t228437, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95446 = ({ const Value t228438[] = {K2_95441, T6_95443}; call(G.at11_4075, undefined, t228438, uint32_t(2)); });
(void)({ const Value t228439 = get(K2_95441, NM(186), SITE(142733)); invoke(t228439, NM(35), SITE(142734), nullptr, uint32_t(0)); });
(void)({ const Value t228440 = get(K2_95441, NM(186), SITE(142735)); ({ const Value t228441[] = {({ const Value t228442 = P15_95446; ({ const Value t228443[] = {Value(0.0)}; invoke(t228442, NM(481), SITE(142736), t228443, uint32_t(1)); }); }), ({ const Value t228444 = P15_95446; ({ const Value t228445[] = {Value(0.0)}; invoke(t228444, NM(485), SITE(142737), t228445, uint32_t(1)); }); })}; invoke(t228440, NM(187), SITE(142738), t228441, uint32_t(2)); }); });
(void)({ const Value t228446 = get(K2_95441, NM(186), SITE(142739)); ({ const Value t228447[] = {Value(1.0), Value(0.18)}; invoke(t228446, NM(188), SITE(142740), t228447, uint32_t(2)); }); });
(void)({ const Value t228448[] = {K2_95441, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95446, NM(302), SITE(142741))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t228449[] = {K2_95441}; call(G.eve3_3928, undefined, t228449, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t228448, uint32_t(6)); });
(void)({ const Value t228450 = get(K2_95441, NM(186), SITE(142742)); invoke(t228450, NM(40), SITE(142743), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 129086
Value w16035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95982 = c.fn->held_()[0]; const Value at19_95953 = c.fn->held_()[1]; Box* text2_95986 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95967 = c.fn->held_()[3]; const double w_95969 = num(c.fn->held_()[4]); const Value j_95985 = c.fn->held_()[5]; const double h4_95970 = num(c.fn->held_()[6]); Box* m3_95958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95983 = num(c.fn->held_()[8]); const double oy_95984 = num(c.fn->held_()[9]); const double kx2_95979 = num(c.fn->held_()[10]); const double ky2_95980 = num(c.fn->held_()[11]);  Value time_96039 = c[0]; 
(void)({ const Value t229539 = null; set(self, NM(1056), t229539, SITE(143406)); t229539; });
Value t2_96040 = get(self, NM(507), SITE(143407));
if (!equal(time_96039, ({ 0.0; undefined; }))) {
(void)({ const Value t229540 = time_96039; set(self, NM(507), t229540, SITE(143408)); t229540; });
}
(void)({ const Value t229541 = self; ({ const Value t229542[] = {Value(true)}; invoke(t229541, NM(121), SITE(143409), t229542, uint32_t(1)); }); });
Value own9_96041 = ({ const Value t229543 = global(NM(50), SITE(143410)); ({ const Value t229544[] = {out10_95982}; invoke(t229543, NM(463), SITE(143411), t229544, uint32_t(1)); }); }); bool left_96042 = ({ Value t229546 = ({ const Value t229545[] = {get(self, NM(4), SITE(143412))}; call(G.leftHand_4181, undefined, t229545, uint32_t(1)); }); !equal(t229546, Value(!!truthy(get(at19_95953, NM(610), SITE(143413))))); });
(void)({ const Value t229547 = f16036(TX(13824), text2_95986, left_96042, own9_96041, out10_95982); set(out10_95982, NM(33), t229547, SITE(143414)); t229547; });
(void)({ const Value t229548 = f16036(TX(13825), text2_95986, left_96042, own9_96041, out10_95982); set(out10_95982, NM(1896), t229548, SITE(143415)); t229548; });
{ Finally fin_229549([&] {
(void)eraseName(out10_95982, NM(33));
(void)eraseName(out10_95982, NM(1896));
(void)({ const Value t229550 = self; ({ const Value t229551[] = {Value(false)}; invoke(t229550, NM(121), SITE(143416), t229551, uint32_t(1)); }); });
(void)({ const Value t229552 = t2_96040; set(self, NM(507), t229552, SITE(143417)); t229552; });
});
{
(void)({ const Value t229553[] = {out10_95982, Value((w_95969 * num(j_95985))), Value((h4_95970 * num(j_95985))), Value((num(m3_95958->v) * num(j_95985))), Value((ox_95983 * num(j_95985))), Value((oy_95984 * num(j_95985))), Value((kx2_95979 / num(j_95985))), Value((ky2_95980 / num(j_95985))), get(at19_95953, NM(3397), SITE(143418))}; call(run9_95967, undefined, t229553, uint32_t(9)); });
}
}
return undefined;
}
// again 129148
Value w16040(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95987 = c.fn->held_()[0]; const Value t_95992 = c.fn->held_()[1]; const Value out10_95982 = c.fn->held_()[2];  Value time_96067 = c[0]; 
(void)({ const Value t229589[] = {time_96067}; call(go4_95987, undefined, t229589, uint32_t(1)); });
(void)({ const Value t229590 = get(self, NM(537), SITE(143445)); ({ const Value t229591[] = {t_95992, get(out10_95982, NM(1626), SITE(143446))}; invoke(t229590, NM(204), SITE(143447), t229591, uint32_t(2)); }); });
return undefined;
}
// sizeOf 129214
Value w16048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96093 = c[0]; 
Value S44_96094 = get(self, NM(3399), SITE(143510)); double most2_96095 = (truthy(({ const Value t229651 = G.SMALL6_4179; ({ const Value t229652[] = {name_96093}; invoke(t229651, NM(84), SITE(143511), t229652, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_96096 = ({ const Value t229654 = self; Value t229653 = get(t229654, NM(3400), SITE(143512)); if (!truthy(t229653)) { t229653 = construct(global(NM(653), SITE(143514)), nullptr, uint32_t(0)); set(t229654, NM(3400), t229653, SITE(143513)); } t229653; });
if (!truthy(S44_96094)) {
return Value(most2_96095);
}
Value v_96097 = ({ const Value t229655 = T6_96096; ({ const Value t229656[] = {name_96093}; invoke(t229655, NM(75), SITE(143515), t229656, uint32_t(1)); }); });
if (({ Value t229657 = v_96097; equal(t229657, ({ 0.0; undefined; })); })) {
{
Box* w_96098 = box(Value(0.1)); Box* h4_96099 = box(Value(1.0));

(void)f16049(element(S44_96094, name_96093), w_96098, h4_96099);
(void)f16049(element(S44_96094, add(name_96093, TX(498))), w_96098, h4_96099);
(void)({ const Value t229658 = T6_96096; ({ const Value t229659[] = {name_96093, (v_96097 = Value(({ double t229660 = (0.455 / num(w_96098->v)); Jmin(Jmin(most2_96095, t229660), (0.955 / num(h4_96099->v))); })))}; invoke(t229658, NM(76), SITE(143516), t229659, uint32_t(2)); }); });
(void)({ const Value t229663 = ({ const Value t229662 = self; Value t229661 = get(t229662, NM(1470), SITE(143517)); if (!truthy(t229661)) { t229661 = construct(global(NM(653), SITE(143519)), nullptr, uint32_t(0)); set(t229662, NM(1470), t229661, SITE(143518)); } t229661; }); ({ const Value t229664[] = {name_96093, listed({w_96098->v, h4_96099->v})}; invoke(t229663, NM(76), SITE(143520), t229664, uint32_t(2)); }); });
}
}
return v_96097;
}
// mul 130699
Value w16116(const Call& c) { (void)c;     Value c2_96314 = c[0]; Value k_96315 = c[1]; 
return listed({Value((num(element(c2_96314, 0.0)) * num(k_96315))), Value((num(element(c2_96314, 1.0)) * num(k_96315))), Value((num(element(c2_96314, 2.0)) * num(k_96315)))});
}
// bulbs 133015
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97301 = c[0]; Value X1_97302 = c[1]; Value d_97303 = c[2]; Value y_97304 = c[3]; Value n3_97305 = c[4]; Value t231287 = c[5]; if (t231287.undef()) t231287 = Value(0.4); Value sag_97306 = t231287; Value t231288 = c[6]; if (t231288.undef()) t231288 = get(G.C2_4392, NM(133), SITE(144525)); Value c2_97307 = t231288; 
{ double i_97308 = 0.0;
for (; less(Value(i_97308), n3_97305, 0); (i_97308 = (i_97308 + 1.0))) {
{
double u_97309 = ((i_97308 + 0.5) / num(n3_97305)); Value X_97310 = add(X0_97301, Value(((num(X1_97302) - num(X0_97301)) * u_97309))); double Y_97311 = (num(y_97304) - (((num(sag_97306) * 4.0) * u_97309) * (1.0 - u_97309)));
{
double e_97312 = (truthy(get(get(self, NM(1903), SITE(144526)), NM(1520), SITE(144527))) ? 0.045 : 0.07);
(void)({ const Value t231290 = self; ({ const Value t231291[] = {Value((num(X_97310) - e_97312)), add(X_97310, Value(e_97312)), Value((Y_97311 - (e_97312 * 1.3))), Value((Y_97311 + e_97312)), d_97303, c2_97307, Value(2.0)}; invoke(t231290, NM(568), SITE(144528), t231291, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1903), SITE(144529)), NM(1520), SITE(144530)))) {
{
double u1_97313 = ((i_97308 + 1.5) / num(n3_97305)); double Z7_97314 = ((u1_97313 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_97314)) {
(void)({ const Value t231292 = self; ({ const Value t231293[] = {X_97310, Value((Y_97311 + e_97312)), d_97303, add(X0_97301, Value(((num(X1_97302) - num(X0_97301)) * u1_97313))), Value(((num(y_97304) - (((num(sag_97306) * 4.0) * u1_97313) * (1.0 - u1_97313))) + e_97312)), d_97303, Value(0.018), get(G.C2_4392, NM(65), SITE(144531))}; invoke(t231292, NM(146), SITE(144532), t231293, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t231294 = get(self, NM(197), SITE(144533)); ({ const Value t231295[] = {made(SHAPE(717), {Value((num(add(X0_97301, X1_97302)) / 2.0)), d_97303, Value((num(y_97304) - num(sag_97306))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t231294, NM(2), SITE(144534), t231295, uint32_t(1)); }); });
return undefined;
}
// washing 133363
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97586 = c[0]; Value X1_97587 = c[1]; Value d_97588 = c[2]; Value y_97589 = c[3]; Value t231858 = c[4]; if (t231858.undef()) t231858 = Value(0.0); Value y02_97590 = t231858; 
for (Walk t231859(listed({X0_97586, X1_97587})); t231859.next();) { Value X_97594 = t231859.now();
(void)({ const Value t231860 = self; ({ const Value t231861[] = {X_97594, d_97588, y02_97590, add(y_97589, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231860, NM(700), SITE(144805), t231861, uint32_t(6)); }); });
}
(void)({ const Value t231862 = self; ({ const Value t231863[] = {X0_97586, y_97589, d_97588, X1_97587, Value((num(y_97589) - 0.04)), d_97588, Value(0.02), get(G.C2_4392, NM(65), SITE(144806))}; invoke(t231862, NM(146), SITE(144807), t231863, uint32_t(8)); }); });
Value x_97591 = add(X0_97586, Value(0.15)); double i_97592 = 0.0;
Value l_97593 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231864 = x_97591; less(t231864, Value((num(X1_97587) - 0.3)), 0); })) {
{
double w_97595 = ((Jmod(i_97592, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97596 = ((Jmod(i_97592, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97597 = element(l_97593, Jmod((Jmod((i_97592 + Jround(num(X0_97586))), 6.0) + 6.0), 6.0));
if (less(add(x_97591, Value(w_97595)), X1_97587, 1)) {
break;
}
(void)({ const Value t231865 = self; ({ const Value t231866[] = {listed({listed({x_97591, Value(({ double t231867 = (num(y_97589) - h4_97596); (t231867 - (0.03 * double(i32(i_97592) & i32(1.0)))); })), Value((num(d_97588) - 0.04))}), listed({add(x_97591, Value(w_97595)), Value(({ double t231868 = (num(y_97589) - h4_97596); (t231868 + (0.04 * double(i32(i_97592) & i32(1.0)))); })), add(d_97588, Value(0.03))}), listed({add(x_97591, Value(w_97595)), y_97589, d_97588}), listed({x_97591, y_97589, d_97588})}), c2_97597}; invoke(t231865, NM(169), SITE(144808), t231866, uint32_t(2)); }); });
if (!(Jmod(i_97592, 3.0) == 1.0)) {
for (Walk t231869(listed({Value((-0.12)), Value(w_97595)})); t231869.next();) { Value e_97598 = t231869.now();
(void)({ const Value t231870 = self; ({ const Value t231871[] = {add(x_97591, e_97598), add(add(x_97591, e_97598), Value(0.12)), Value((num(y_97589) - 0.3)), Value((num(y_97589) - 0.04)), d_97588, ({ const Value t231872[] = {c2_97597, Value(0.92)}; call(G.dim10_4391, undefined, t231872, uint32_t(2)); })}; invoke(t231870, NM(568), SITE(144809), t231871, uint32_t(6)); }); });
}
}
(void)(x_97591 = add(x_97591, Value((w_97595 + 0.28))));
(i_97592 = (i_97592 + 1.0));
}
}
return undefined;
}
// steps 133620
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97766 = c[0]; Value w_97767 = c[1]; Value d_97768 = c[2]; Value rows6_97769 = c[3]; Value t232263 = c[4]; if (t232263.undef()) t232263 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97770 = t232263; 
(void)({ const Value t232264 = self; ({ const Value t232265[] = {add(X_97766, Value((num(w_97767) / 2.0))), d_97768}; invoke(t232264, NM(81), SITE(144988), t232265, uint32_t(2)); }); });
{ double r4_97773 = 0.0;
for (; less(Value(r4_97773), rows6_97769, 0); (r4_97773 = (r4_97773 + 1.0))) {
{
double y2_97774 = (0.55 + (r4_97773 * 0.42)); Value e2_97775 = add(d_97768, Value((r4_97773 * 0.8)));
(void)({ const Value t232267 = self; ({ const Value t232268[] = {X_97766, add(X_97766, w_97767), Value((y2_97774 - 0.09)), Value(y2_97774), e2_97775, c2_97770}; invoke(t232267, NM(568), SITE(144989), t232268, uint32_t(6)); }); });
(void)({ const Value t232269 = self; ({ const Value t232270[] = {X_97766, add(X_97766, w_97767), e2_97775, add(e2_97775, Value(0.34)), Value(y2_97774), Value(y2_97774), ({ const Value t232271[] = {c2_97770, Value(1.08)}; call(G.dim10_4391, undefined, t232271, uint32_t(2)); })}; invoke(t232269, NM(675), SITE(144990), t232270, uint32_t(7)); }); });
(void)({ const Value t232272 = self; ({ const Value t232273[] = {X_97766, add(X_97766, w_97767), Value((y2_97774 - 0.42)), Value((y2_97774 - 0.09)), add(e2_97775, Value(0.3)), ({ const Value t232274[] = {get(G.C2_4392, NM(65), SITE(144991)), Value(1.15)}; call(G.dim10_4391, undefined, t232274, uint32_t(2)); })}; invoke(t232272, NM(568), SITE(144992), t232273, uint32_t(6)); }); });
(void)({ const Value t232275 = self; ({ const Value t232276[] = {add(X_97766, Value(0.2)), Value((num(add(X_97766, w_97767)) - 0.2)), add(e2_97775, Value(0.16)), Value(y2_97774)}; invoke(t232275, NM(3411), SITE(144993), t232276, uint32_t(4)); }); });
}
} }
double y_97771 = (0.55 + ((num(rows6_97769) - 1.0) * 0.42)); Value e_97772 = add(d_97768, Value((num(rows6_97769) * 0.8)));
{ double i_97776 = 0.0;
for (; (i_97776 <= 3.0); (i_97776 = (i_97776 + 1.0))) {
{
Value q2_97777 = add(X_97766, Value(((num(w_97767) * i_97776) / 3.0)));
(void)({ const Value t232278 = self; ({ const Value t232279[] = {Value((num(q2_97777) - 0.03)), Value(0.0), d_97768, add(q2_97777, Value(0.03)), Value(y_97771), e_97772, Value(0.05), get(G.C2_4392, NM(1848), SITE(144994))}; invoke(t232278, NM(146), SITE(144995), t232279, uint32_t(8)); }); });
(void)({ const Value t232280 = self; ({ const Value t232281[] = {q2_97777, e_97772, Value(0.0), Value((y_97771 + 1.0)), Value(0.06), get(G.C2_4392, NM(1848), SITE(144996))}; invoke(t232280, NM(700), SITE(144997), t232281, uint32_t(6)); }); });
}
} }
(void)({ const Value t232282 = self; ({ const Value t232283[] = {X_97766, add(X_97766, w_97767), Value((y_97771 + 0.95)), Value((y_97771 + 1.0)), e_97772, get(G.C2_4392, NM(1848), SITE(144998))}; invoke(t232282, NM(568), SITE(144999), t232283, uint32_t(6)); }); });
(void)({ const Value t232284 = self; ({ const Value t232285[] = {X_97766, add(X_97766, w_97767), Value((y_97771 + 0.5)), Value((y_97771 + 0.54)), e_97772, get(G.C2_4392, NM(1848), SITE(145000))}; invoke(t232284, NM(568), SITE(145001), t232285, uint32_t(6)); }); });
return undefined;
}
// bars 133705
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97823 = c[0]; Value a2_97824 = c[1]; Value b_97825 = c[2]; Value t232392 = c[3]; if (t232392.undef()) t232392 = Value(0.1); Value d_97826 = t232392; 
{ double X_97827 = (std::ceil((num(a2_97824) / 2.5)) * 2.5);
for (; less(Value(X_97827), b_97825, 0); (void)(X_97827 = (X_97827 + 2.5))) {
{
(void)({ const Value t232394 = K2_97823; ({ const Value t232395[] = {Value((X_97827 + 0.04)), Value((X_97827 + 2.46)), Value(1.06), Value(1.11), d_97826, get(G.C2_4392, NM(1848), SITE(145040))}; invoke(t232394, NM(568), SITE(145041), t232395, uint32_t(6)); }); });
(void)({ const Value t232396 = K2_97823; ({ const Value t232397[] = {Value((X_97827 + 0.04)), Value((X_97827 + 2.46)), Value(0.2), Value(0.24), d_97826, get(G.C2_4392, NM(1848), SITE(145042))}; invoke(t232396, NM(568), SITE(145043), t232397, uint32_t(6)); }); });
{ double i_97828 = 0.0;
for (; (i_97828 <= 8.0); (i_97828 = (i_97828 + 1.0))) {
(void)({ const Value t232399 = K2_97823; ({ const Value t232400[] = {Value(({ double t232401 = (X_97827 + 0.04); (t232401 + (i_97828 * 0.3)); })), Value(({ double t232402 = (X_97827 + 0.07); (t232402 + (i_97828 * 0.3)); })), Value(0.2), Value(1.1), d_97826, ({ const Value t232403[] = {get(G.C2_4392, NM(1848), SITE(145044)), Value(0.92)}; call(G.dim10_4391, undefined, t232403, uint32_t(2)); })}; invoke(t232399, NM(568), SITE(145045), t232400, uint32_t(6)); }); });
} }
(void)({ const Value t232404 = K2_97823; ({ const Value t232405[] = {Value((X_97827 + 0.3)), Value((X_97827 + 0.34)), Value(0.0), Value(0.2), d_97826, get(G.C2_4392, NM(1848), SITE(145046))}; invoke(t232404, NM(568), SITE(145047), t232405, uint32_t(6)); }); });
(void)({ const Value t232406 = K2_97823; ({ const Value t232407[] = {Value((X_97827 + 2.16)), Value((X_97827 + 2.2)), Value(0.0), Value(0.2), d_97826, get(G.C2_4392, NM(1848), SITE(145048))}; invoke(t232406, NM(568), SITE(145049), t232407, uint32_t(6)); }); });
(void)({ const Value t232408 = K2_97823; ({ const Value t232409[] = {Value((X_97827 + 0.08)), Value((X_97827 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97826) - 0.02)), ({ const Value t232410[] = {({ Value t232412 = G.TENTS_4393; element(t232412, double(i32((num(({ const Value t232411[] = {Value(83.0), Value(std::floor((X_97827 / 7.5))), add(get(K2_97823, NM(103), SITE(145050)), Value(2.0))}; call(G.hash_268, undefined, t232411, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4391, undefined, t232410, uint32_t(2)); })}; invoke(t232408, NM(568), SITE(145051), t232409, uint32_t(6)); }); });
}
} }
return undefined;
}
// bay3 135510
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value d_98374 = c[0]; 
return ({ const Value t234056[] = {Value((66.0 - num(({ const Value t234057[] = {d_98374}; call(G.abs9_4457, undefined, t234057, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t234056, uint32_t(3)); });
}
// mine7 136693
bool f16624(Value X_99300, Value S03_99242, Value S110_99243) { 
return (less(X_99300, S03_99242, 3) && less(X_99300, S110_99243, 0));
}
// function 136860
Value w16679(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99557 = c[0]; 
return Value((num(({ const Value t235909[] = {f3_99557}; call(o_99553, undefined, t235909, uint32_t(1)); })) - 3.0));
}
// function 136860
Value w16680(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99558 = c[0]; 
return add(({ const Value t235910[] = {f3_99558}; call(o_99553, undefined, t235910, uint32_t(1)); }), Value(3.0));
}
// free 136999
Value w16722(const Call& c) { (void)c;      
return undefined;
}
// stale 137016
Value w16723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99775 = c[0]; 
return Value((std::fabs(({ Value t236149 = ({ const Value t236145 = get(i_99775, NM(126), SITE(147248)); !t236145.none() ? t236145 : Value(0.0); }); (num(t236149) - num(({ const Value t236148 = ({ const Value t236146 = self; ({ const Value t236147[] = {get(i_99775, NM(481), SITE(147249))}; invoke(t236146, NM(3452), SITE(147250), t236147, uint32_t(1)); }); }); !t236148.none() ? t236148 : Value(0.0); }))); })) > 0.05));
}
// board 138802
Value w16832(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8164;
}
// clamp14 139090
Value w16859(const Call& c) { (void)c;     Value x_100262 = c[0]; Value t236958 = c[1]; if (t236958.undef()) t236958 = Value(0.0); Value a2_100263 = t236958; Value t236959 = c[2]; if (t236959.undef()) t236959 = Value(1.0); Value b_100264 = t236959; 
return (less(x_100262, a2_100263, 0) ? a2_100263 : (less(x_100262, b_100264, 1) ? b_100264 : x_100262));
}
// even 141359
Value w16968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100687 = c[0]; Value side8_100688 = c[1]; Value o_100689 = c[2]; 
Value v_100690 = ({ const Value t238054 = self; ({ const Value t238055[] = {i_100687, side8_100688, o_100689}; invoke(t238054, NM(2319), SITE(148800), t238055, uint32_t(3)); }); });
if (equal(element(v_100690, 3.0), null)) {
{
Value a2_100691 = ({ Value t238060 = element(({ const Value t238056 = self; ({ const Value t238057[] = {Value((num(i_100687) - 1.0)), side8_100688, o_100689}; invoke(t238056, NM(2319), SITE(148801), t238057, uint32_t(3)); }); }), 0.0); add(t238060, element(({ const Value t238058 = self; ({ const Value t238059[] = {add(i_100687, Value(1.0)), side8_100688, o_100689}; invoke(t238058, NM(2319), SITE(148802), t238059, uint32_t(3)); }); }), 0.0)); }); Value b_100692 = ({ Value t238065 = element(({ const Value t238061 = self; ({ const Value t238062[] = {Value((num(i_100687) - 2.0)), side8_100688, o_100689}; invoke(t238061, NM(2319), SITE(148803), t238062, uint32_t(3)); }); }), 0.0); add(t238065, element(({ const Value t238063 = self; ({ const Value t238064[] = {add(i_100687, Value(2.0)), side8_100688, o_100689}; invoke(t238063, NM(2319), SITE(148804), t238064, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t238067 = (num(add(Value(({ double t238066 = (3.0 * num(element(v_100690, 0.0))); (t238066 + (2.0 * num(a2_100691))); })), b_100692)) / 9.0); put(v_100690, Value(3.0), Value(t238067)); t238067; });
}
}
return element(v_100690, 3.0);
}
// quad2 143203
Value f17253(Value a2_102397, Value b_102398, Value d_102399, Value e_102400, double k_102401, Value L5_102370, Value pt_102379, Value C7_102376, Value W9_102380) { 
return ({ const Value t241582 = L5_102370; ({ const Value t241583[] = {({ Arr* t241584 = array(1); spread(t241584, a2_102397); const Value t241584r = call(pt_102379, undefined, t241584->a, uint32_t(t241584->n)); keep(t241584); t241584r; }), ({ Arr* t241585 = array(1); spread(t241585, b_102398); const Value t241585r = call(pt_102379, undefined, t241585->a, uint32_t(t241585->n)); keep(t241585); t241585r; }), ({ Arr* t241586 = array(1); spread(t241586, d_102399); const Value t241586r = call(pt_102379, undefined, t241586->a, uint32_t(t241586->n)); keep(t241586); t241586r; }), ({ Arr* t241587 = array(1); spread(t241587, e_102400); const Value t241587r = call(pt_102379, undefined, t241587->a, uint32_t(t241587->n)); keep(t241587); t241587r; }), ({ const Value t241588 = C7_102376; ({ const Value t241589[] = {Value(function(w17254, "", 1, {Value(k_102401)}, 2))}; invoke(t241588, NM(16), SITE(152186), t241589, uint32_t(1)); }); }), Value(0.0), ({ Arr* t241590 = array(1); spread(t241590, a2_102397); const Value t241590r = call(W9_102380, undefined, t241590->a, uint32_t(t241590->n)); keep(t241590); t241590r; }), ({ Arr* t241591 = array(1); spread(t241591, b_102398); const Value t241591r = call(W9_102380, undefined, t241591->a, uint32_t(t241591->n)); keep(t241591); t241591r; }), ({ Arr* t241592 = array(1); spread(t241592, d_102399); const Value t241592r = call(W9_102380, undefined, t241592->a, uint32_t(t241592->n)); keep(t241592); t241592r; }), ({ Arr* t241593 = array(1); spread(t241593, e_102400); const Value t241593r = call(W9_102380, undefined, t241593->a, uint32_t(t241593->n)); keep(t241593); t241593r; })}; invoke(t241582, NM(767), SITE(152187), t241583, uint32_t(10)); }); });
}
// function 143403
Value w17283(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102645 = c[0]; 
return ({ const Value t241944 = self; ({ const Value t241945[] = {k_102645, Value(G.DEEP4_4694), Value(40.0), G.WIDED_4708, Value(false)}; invoke(t241944, NM(3530), SITE(152484), t241945, uint32_t(5)); }); });
}
// sheet10 143580
Value w17297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102712 = c[0]; Value canvas2_102713 = c[1]; 
Value t_102714 = (less(lengthOf(l_102712, SITE(152852)), Value(1.0), 1) ? ({ const Value t242238 = l_102712; invoke(t242238, NM(224), SITE(152851), nullptr, uint32_t(0)); }) : null);
Value w_102715 = get(canvas2_102713, NM(29), SITE(152853)); Value h4_102716 = get(canvas2_102713, NM(42), SITE(152854));
if (((!truthy(t_102714) || !equal(get(t_102714, NM(3537), SITE(152855)), w_102715)) || !equal(get(t_102714, NM(3538), SITE(152856)), h4_102716))) {
{
if (truthy(t_102714)) {
(void)({ const Value t242239 = get(self, NM(537), SITE(152857)); ({ const Value t242240[] = {t_102714}; invoke(t242239, NM(1144), SITE(152858), t242240, uint32_t(1)); }); });
}
(void)(t_102714 = ({ const Value t242241 = get(self, NM(537), SITE(152859)); ({ const Value t242242[] = {w_102715, h4_102716, Value(false)}; invoke(t242241, NM(1442), SITE(152860), t242242, uint32_t(3)); }); }));
(void)({ const Value t242243 = w_102715; set(t_102714, NM(3537), t242243, SITE(152861)); t242243; });
(void)({ const Value t242244 = h4_102716; set(t_102714, NM(3538), t242244, SITE(152862)); t242244; });
}
}
(void)({ const Value t242245 = l_102712; ({ const Value t242246[] = {t_102714}; invoke(t242245, NM(2), SITE(152863), t242246, uint32_t(1)); }); });
(void)({ const Value t242247 = get(self, NM(537), SITE(152864)); ({ const Value t242248[] = {t_102714, canvas2_102713, Value(0.0), Value(0.0), Value(false)}; invoke(t242247, NM(204), SITE(152865), t242248, uint32_t(5)); }); });
return get(t_102714, NM(80), SITE(152866));
}
// up6 143894
double f17318(Value e_102836) { 
return ({ double t242723 = ({ Value t242722 = get(e_102836, NM(872), SITE(153365)); (num(t242722) - num(get(e_102836, NM(13), SITE(153366)))); }); (t242723 / num(get(e_102836, NM(3535), SITE(153367)))); });
}
// blur2 144117
Value w17358(const Call& c) { (void)c;     Box* l_102992 = box(c[0]); Value r4_102993 = c[1]; 
{ double k_102994 = 0.0;
for (; (k_102994 < 2.0); (k_102994 = (k_102994 + 1.0))) {
{
Value s2_102995 = listed({Value(0.0)});
for (Walk t243020(l_102992->v); t243020.next();) { Value v_102996 = t243020.now();
(void)({ const Value t243021 = s2_102995; ({ const Value t243022[] = {add(({ const Value t243023 = s2_102995; ({ const Value t243024[] = {Value((-1.0))}; invoke(t243023, NM(81), SITE(153575), t243024, uint32_t(1)); }); }), v_102996)}; invoke(t243021, NM(2), SITE(153576), t243022, uint32_t(1)); }); });
}
(void)(l_102992->v = ({ const Value t243025 = l_102992->v; ({ const Value t243026[] = {Value(function(w17359, "", 2, {r4_102993, Value(reinterpret_cast<uint64_t>(l_102992), 0), s2_102995}, 2))}; invoke(t243025, NM(16), SITE(153577), t243026, uint32_t(1)); }); }));
}
} }
return l_102992->v;
}
// function 145463
Value w17404(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103137 = c.fn->held_()[0]; Box* u_103141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_103146 = c.fn->held_()[2];  Value __103149 = c[0]; Value j_103150 = c[1]; 
double a2_103151 = ({ double t243273 = (num(j_103150) / num(n3_103137)); (t243273 * G.TAU60_4769); });
return ({ const Value t243274[] = {({ const Value t243275 = u_103141->v; ({ const Value t243276[] = {Value(function(w17405, "", 1, {Value(a2_103151)}, 2))}; invoke(t243275, NM(16), SITE(153725), t243276, uint32_t(1)); }); }), w_103146, Value(std::sin(a2_103151))}; call(G.add10_4770, undefined, t243274, uint32_t(3)); });
}
// function 145528
Value w17422(const Call& c) { Globals& G = *now_; (void)c;   const double n3_103221 = num(c.fn->held_()[0]); const Value r0_103219 = c.fn->held_()[1]; const Value r12_103220 = c.fn->held_()[2];  Value __103234 = c[0]; Value i_103235 = c[1]; 
double u_103236 = (num(i_103235) / n3_103221); double b_103237 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_103236 * 1.15) + 0.02)))), 0.7)) * ((u_103236 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t243372[] = {Value((56.0 - (8.0 * u_103236))), Value(143.4), Value(Jmax(145.4, b_103237)), add(r0_103219, Value(((num(r12_103220) - num(r0_103219)) * u_103236))), Value(0.5)}; call(G.rounded_4778, undefined, t243372, uint32_t(5)); });
}
// function 148279
Value w17657(const Call& c) { (void)c;     Value q2_104474 = c[0]; 
return Value((equal(element(q2_104474, 0.0), TX(2055)) && !truthy(get(element(q2_104474, 3.0), NM(296), SITE(156750)))));
}
// after 148997
Value w17701(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104781 = c[0]; 
Value T6_104782 = get(L5_104781, NM(1442), SITE(157239));
{ double i_104783 = 0.0;
for (; ({ double t247288 = i_104783; less(Value(t247288), lengthOf(T6_104782, SITE(157240)), 0); }); (void)(i_104783 = (i_104783 + 4.0))) {
{
(void)({ double t247290 = i_104783; ({ const Value t247289 = element(G.DARK15_4963, 0.0); put(T6_104782, Value(t247290), t247289); t247289; }); });
(void)({ double t247292 = (i_104783 + 1.0); ({ const Value t247291 = element(G.DARK15_4963, 1.0); put(T6_104782, Value(t247292), t247291); t247291; }); });
(void)({ double t247294 = (i_104783 + 2.0); ({ const Value t247293 = element(G.DARK15_4963, 2.0); put(T6_104782, Value(t247294), t247293); t247293; }); });
}
} }
(void)({ const Value t247295 = G.FAR12_4964; set(L5_104781, NM(506), t247295, SITE(157241)); t247295; });
(void)({ const Value t247296 = G.DARK15_4963; set(L5_104781, NM(13), t247296, SITE(157242)); t247296; });
(void)({ const Value t247297 = G.DARK15_4963; set(L5_104781, NM(159), t247297, SITE(157243)); t247297; });
(void)({ const Value t247298 = G.FAR12_4964; set(L5_104781, NM(470), t247298, SITE(157244)); t247298; });
(void)({ const Value t247299 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104781, NM(104), t247299, SITE(157245)); t247299; });
(void)({ const Value t247300 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104781, NM(49), t247300, SITE(157246)); t247300; });
(void)({ const Value t247301 = G.FAR12_4964; set(L5_104781, NM(57), t247301, SITE(157247)); t247301; });
(void)({ const Value t247302 = Value(function(w17702, "", 0, {}, 2)); set(L5_104781, NM(573), t247302, SITE(157248)); t247302; });
(void)({ const Value t247303 = Value(function(w17703, "", 0, {}, 2)); set(L5_104781, NM(1446), t247303, SITE(157249)); t247303; });
(void)({ const Value t247304 = Value(function(w17704, "", 0, {}, 2)); set(L5_104781, NM(544), t247304, SITE(157250)); t247304; });
(void)({ const Value t247305 = Value(function(w17705, "", 0, {}, 2)); set(L5_104781, NM(551), t247305, SITE(157251)); t247305; });
(void)({ const Value t247306 = Value(function(w17706, "", 1, {}, 2)); set(L5_104781, NM(193), t247306, SITE(157252)); t247306; });
(void)({ const Value t247307 = Value(function(w17707, "", 1, {}, 2)); set(L5_104781, NM(66), t247307, SITE(157253)); t247307; });
(void)({ const Value t247308 = Value(function(w17708, "", 1, {}, 2)); set(L5_104781, NM(239), t247308, SITE(157254)); t247308; });
(void)({ const Value t247309 = get(L5_104781, NM(193), SITE(157255)); set(L5_104781, NM(624), t247309, SITE(157256)); t247309; });
(void)({ const double t247310 = 0.3; set(L5_104781, NM(502), Value(t247310), SITE(157257)); t247310; });
(void)({ const double t247311 = 0.7; set(L5_104781, NM(549), Value(t247311), SITE(157258)); t247311; });
(void)({ const double t247312 = 0.62; set(L5_104781, NM(65), Value(t247312), SITE(157259)); t247312; });
(void)({ const double t247313 = (-4.0); set(L5_104781, NM(577), Value(t247313), SITE(157260)); t247313; });
(void)({ const double t247314 = (-4.0); set(L5_104781, NM(547), Value(t247314), SITE(157261)); t247314; });
(void)({ const double t247328 = ({ const double t247327 = ({ const double t247326 = ({ const double t247325 = ({ const double t247324 = ({ const double t247323 = ({ const double t247322 = ({ const double t247321 = ({ const double t247320 = ({ const double t247319 = ({ const double t247318 = ({ const double t247317 = ({ const double t247316 = ({ const double t247315 = 0.0; set(L5_104781, NM(486), Value(t247315), SITE(157262)); t247315; }); set(L5_104781, NM(1440), Value(t247316), SITE(157263)); t247316; }); set(L5_104781, NM(1448), Value(t247317), SITE(157264)); t247317; }); set(L5_104781, NM(875), Value(t247318), SITE(157265)); t247318; }); set(L5_104781, NM(359), Value(t247319), SITE(157266)); t247319; }); set(L5_104781, NM(227), Value(t247320), SITE(157267)); t247320; }); set(L5_104781, NM(1255), Value(t247321), SITE(157268)); t247321; }); set(L5_104781, NM(68), Value(t247322), SITE(157269)); t247322; }); set(L5_104781, NM(1439), Value(t247323), SITE(157270)); t247323; }); set(L5_104781, NM(548), Value(t247324), SITE(157271)); t247324; }); set(L5_104781, NM(879), Value(t247325), SITE(157272)); t247325; }); set(L5_104781, NM(1447), Value(t247326), SITE(157273)); t247326; }); set(L5_104781, NM(513), Value(t247327), SITE(157274)); t247327; }); set(L5_104781, NM(501), Value(t247328), SITE(157275)); t247328; });
(void)({ const Value t247329 = listed({Value(0.0), Value(0.0)}); set(L5_104781, NM(1326), t247329, SITE(157276)); t247329; });
(void)({ const Value t247330 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104781, NM(349), t247330, SITE(157277)); t247330; });
(void)({ const double t247331 = 0.55; set(L5_104781, NM(489), Value(t247331), SITE(157278)); t247331; });
(void)({ const Value t247332 = made(SHAPE(418), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104781, NM(234), t247332, SITE(157279)); t247332; });
(void)({ G.mixc3_2579; undefined; });
return undefined;
}
// twice 149474
Value f17760(Value f4_105072, bool glowing_105014, Value g_104948) { 
if (!glowing_105014) {
{
(void)({ const Value t248488[] = {Value(0.0)}; call(f4_105072, undefined, t248488, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t248489[] = {Value(1.0)}; call(f4_105072, undefined, t248489, uint32_t(1)); });
(void)({ const Value t248490 = g_104948; ({ const Value t248491[] = {Value(false)}; invoke(t248490, NM(1828), SITE(158340), t248491, uint32_t(1)); }); });
(void)({ const Value t248492[] = {Value(2.0)}; call(f4_105072, undefined, t248492, uint32_t(1)); });
(void)({ const Value t248493 = g_104948; ({ const Value t248494[] = {Value(true)}; invoke(t248493, NM(1828), SITE(158341), t248494, uint32_t(1)); }); });
return undefined;
}
// function 150242
Value w17842(const Call& c) { (void)c;      
return undefined;
}
// tone 150331
Value w17859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105653 = c[0]; 
double a2_105654 = (0.8 + (0.045 * num(({ const Value t249730 = get(self, NM(559), SITE(159385)); truthy(t249730) ? t249730 : Value(0.0); }))));
return Value(function(w17860, "", 1, {L5_105653, Value(a2_105654)}, 2));
}
// lay5 150527
Value f17873(Value a2_105778, Value b_105779, Value o_105780, Value X_105781, double Y_105782, Value w2_105783, Value h4_105784, Value f__105762, Value x_105731, Value all6_105763, bool two11_105760, Value under__105759) { 
if (less(f__105762, Value(1.0), 0)) {
{
(void)({ const Value t250261 = x_105731; ({ const Value t250262[] = {o_105780, X_105781, Value(Y_105782), w2_105783, h4_105784}; invoke(t250261, NM(47), SITE(159992), t250262, uint32_t(5)); }); });
(void)({ const double t250263 = (num(all6_105763) * num(f__105762)); set(x_105731, NM(30), Value(t250263), SITE(159993)); t250263; });
}
}
if (less(f__105762, Value(0.0), 1)) {
(void)({ const Value t250264 = x_105731; ({ const Value t250265[] = {a2_105778, X_105781, Value(Y_105782), w2_105783, h4_105784}; invoke(t250264, NM(47), SITE(159994), t250265, uint32_t(5)); }); });
}
if ((two11_105760 && less(f__105762, Value(0.0), 1))) {
{
(void)({ const double t250266 = ((num(all6_105763) * num(under__105759)) * num(f__105762)); set(x_105731, NM(30), Value(t250266), SITE(159995)); t250266; });
(void)({ const Value t250267 = x_105731; ({ const Value t250268[] = {b_105779, X_105781, Value(Y_105782), w2_105783, h4_105784}; invoke(t250267, NM(47), SITE(159996), t250268, uint32_t(5)); }); });
}
}
(void)({ const Value t250269 = all6_105763; set(x_105731, NM(30), t250269, SITE(159997)); t250269; });
return undefined;
}
// function 155128
Value w18191(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107929 = c.fn->held_()[0]; const Value r4_107931 = c.fn->held_()[1]; const Value t_107930 = c.fn->held_()[2]; const Value b_107932 = c.fn->held_()[3];  const Value t255927 = listOf(c[0]); Value x_107933 = element(t255927, 0.0); Value y_107934 = element(t255927, 1.0); Value q2_107935 = element(t255927, 2.0); 
return Value(({ double t255931 = ({ double t255930 = (num(({ const Value t255928[] = {x_107933, l_107929, r4_107931}; call(G.clamp23_5125, undefined, t255928, uint32_t(3)); })) - num(x_107933)); Jhypot(t255930, (num(({ const Value t255929[] = {y_107934, t_107930, b_107932}; call(G.clamp23_5125, undefined, t255929, uint32_t(3)); })) - num(y_107934))); }); (t255931 < (num(q2_107935) * 0.94)); }));
}
// th 156088
Value w18259(const Call& c) { (void)c;     Value n3_108386 = c[0]; 
return (!equal(Value(kindOf(n3_108386)), TX(1963)) ? n3_108386 : (less(n3_108386, Value(1000.0), 3) ? ({ const Value t257600 = Value(toStr(n3_108386)); ({ const Value t257601[] = {regex(TX(14125), "g"), TX(14126)}; invoke(t257600, NM(1662), SITE(166434), t257601, uint32_t(2)); }); }) : Value(toStr(n3_108386))));
}
// function 156106
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108392 = c[0]; 
return Value(!truthy(({ const Value t257617 = G.GONE2_5151; ({ const Value t257618[] = {get(c2_108392, NM(532), SITE(166441))}; invoke(t257617, NM(84), SITE(166442), t257618, uint32_t(1)); }); })));
}
// skillOf 158043
Value w18461(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108978 = c[0]; Value metres_108979 = c[1]; Value i_108980 = c[2]; Value hand7_108981 = c[3]; 
Value S44_108982 = element(G.SKILL_5294, level2_108978); Value L5_108983 = element(G.LONG10_5295, level2_108978); Value k_108984 = ({ const Value t259451[] = {metres_108979, i_108980}; call(G.longer2_5296, undefined, t259451, uint32_t(2)); }); const Value t259452 = listOf((truthy(hand7_108981) ? element(G.BYHAND_5297, level2_108978) : listed({Value(1.0), Value(1.0)}))); Value g_108985 = element(t259452, 0.0); Value f3_108986 = element(t259452, 1.0);
return ({ Obj* t259453 = object(4); copyInto(t259453, S44_108982); t259453->put(NM(183), Value((num(({ Value t259454 = get(S44_108982, NM(183), SITE(168128)); add(t259454, Value((num(k_108984) * num(get(L5_108983, NM(183), SITE(168129)))))); })) * num(g_108985)))); t259453->put(NM(392), Value((num(({ Value t259455 = get(S44_108982, NM(392), SITE(168130)); add(t259455, Value((num(k_108984) * num(get(L5_108983, NM(392), SITE(168131)))))); })) * num(g_108985)))); t259453->put(NM(191), Value((Jmin(1.0, num(({ Value t259456 = get(S44_108982, NM(191), SITE(168132)); add(t259456, Value((num(k_108984) * num(get(L5_108983, NM(191), SITE(168133)))))); }))) * num(f3_108986)))); Value{t259453}; });
}
// round 158339
Value w18483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109117 = c[0]; Value x_109118 = c[1]; Value v_109119 = c[2]; Value y_109120 = c[3]; 
Value X_109121 = get(self, NM(1565), SITE(168513)); double far8_109122 = ({ double t259822 = (14.0 + (2.2 * num(v_109119))); (t259822 + ((num(v_109119) * num(v_109119)) / 12.0)); });
Value b_109123 = null; double gap3_109124 = far8_109122;
{ double i_109130 = 0.0;
for (; ({ double t259824 = i_109130; less(Value(t259824), get(H7_109117, NM(126), SITE(168514)), 0); }); (i_109130 = (i_109130 + 1.0))) {
{
Value o_109131 = ({ Value t259825 = get(H7_109117, NM(292), SITE(168515)); element(t259825, i_109130); });
if ((equal(o_109131, self) || !truthy(({ const Value t259826[] = {o_109131}; call(G.lame_5313, undefined, t259826, uint32_t(1)); })))) {
continue;
}
double g_109132 = ({ double t259829 = ({ Value t259827 = get(o_109131, NM(103), SITE(168516)); (num(t259827) - num(get(self, NM(103), SITE(168517)))); }); (t259829 - (num(({ Value t259828 = get(o_109131, NM(85), SITE(168518)); add(t259828, get(self, NM(85), SITE(168519))); })) / 2.0)); }); double h5_109133 = (num(({ Value t259830 = get(o_109131, NM(4), SITE(168520)); add(t259830, get(self, NM(4), SITE(168521))); })) / 2.0);
if ((((g_109132 < ((-num(({ Value t259831 = get(o_109131, NM(85), SITE(168522)); add(t259831, get(self, NM(85), SITE(168523))); }))) * 0.7)) || (g_109132 > gap3_109124)) || ((std::fabs((num(get(o_109131, NM(8), SITE(168524))) - num(y_109120))) > (h5_109133 + 0.55)) && ({ double t259836 = std::fabs(({ Value t259832 = get(o_109131, NM(8), SITE(168525)); (num(t259832) - num(get(self, NM(8), SITE(168526)))); })); less(Value(t259836), (equal(o_109131, get(self, NM(3945), SITE(168527))) ? add(({ Value t259835 = ({ const Value t259833[] = {o_109131}; call(G.halfWide_5220, undefined, t259833, uint32_t(1)); }); add(t259835, ({ const Value t259834[] = {self}; call(G.halfWide_5220, undefined, t259834, uint32_t(1)); })); }), Value(0.15)) : Value((h5_109133 + 0.12))), 1); })))) {
continue;
}
(void)(b_109123 = o_109131);
(void)(gap3_109124 = g_109132);
}
} }
(void)({ const Value t259837 = b_109123; set(self, NM(3945), t259837, SITE(168528)); t259837; });
if (!truthy(b_109123)) {
return y_109120;
}
double h4_109125 = (num(({ Value t259838 = get(b_109123, NM(4), SITE(168529)); add(t259838, get(self, NM(4), SITE(168530))); })) / 2.0);
if ((std::fabs((num(get(b_109123, NM(8), SITE(168531))) - num(y_109120))) > (h4_109125 + 0.5))) {
return (truthy(({ const bool t259842 = ((less(v_109119, Value(6.0), 1) || (gap3_109124 < 0.0)) || (std::fabs(({ Value t259839 = get(b_109123, NM(8), SITE(168533)); (num(t259839) - num(get(self, NM(8), SITE(168534)))); })) > (h4_109125 * 0.6))); t259842 ? Value(t259842) : ({ const Value t259840 = self; ({ const Value t259841[] = {H7_109117, y_109120, v_109119, get(self, NM(8), SITE(168535)), b_109123}; invoke(t259840, NM(478), SITE(168536), t259841, uint32_t(5)); }); }); })) ? y_109120 : get(self, NM(8), SITE(168532)));
}
double lo_109126 = (-99.0); double hi_109127 = 99.0;
{ double q2_109134 = 0.0;
for (; (q2_109134 <= 2.0); (q2_109134 = (q2_109134 + 1.0))) {
{
Value k_109135 = ({ const Value t259844 = X_109121; ({ const Value t259845[] = {add(x_109118, Value((({ double t259846 = q2_109134; (t259846 * Jmax(6.0, (gap3_109124 + 6.0))); }) / 2.0)))}; invoke(t259844, NM(152), SITE(168537), t259845, uint32_t(1)); }); });
(void)(lo_109126 = ({ double t259849 = lo_109126; Jmax(t259849, num(({ const Value t259847 = self; ({ const Value t259848[] = {k_109135}; invoke(t259847, NM(3953), SITE(168538), t259848, uint32_t(1)); }); }))); }));
(void)(hi_109127 = ({ double t259852 = hi_109127; Jmin(t259852, num(({ const Value t259850 = self; ({ const Value t259851[] = {k_109135}; invoke(t259850, NM(3954), SITE(168539), t259851, uint32_t(1)); }); }))); }));
}
} }
double d_109128 = ({ Value t259853 = get(self, NM(8), SITE(168540)); (num(t259853) - num(get(b_109123, NM(8), SITE(168541)))); }); double one11_109129 = ((std::fabs(d_109128) > 0.3) ? Jsign(d_109128) : (({ double t259856 = ({ double t259854 = hi_109127; (t259854 - num(get(b_109123, NM(8), SITE(168542)))); }); (t259856 > ({ Value t259855 = get(b_109123, NM(8), SITE(168543)); (num(t259855) - lo_109126); })); }) ? 1.0 : (-1.0)));
for (Walk t259857(listed({Value(one11_109129), Value((-one11_109129))})); t259857.next();) { Value q2_109136 = t259857.now();
{
Value z_109137 = ({ Value t259858 = get(b_109123, NM(8), SITE(168544)); add(t259858, Value((num(q2_109136) * (h4_109125 + 0.7)))); });
(void)(z_109137 = ({ const Value t259859[] = {z_109137, Value(lo_109126), Value(hi_109127)}; call(G.clamp4_264, undefined, t259859, uint32_t(3)); }));
if (truthy(({ const bool t259863 = (std::fabs(({ Value t259860 = z_109137; (num(t259860) - num(get(b_109123, NM(8), SITE(168545)))); })) >= (h4_109125 + 0.3)); !t259863 ? Value(t259863) : ({ const Value t259861 = self; ({ const Value t259862[] = {H7_109117, z_109137, v_109119, get(self, NM(8), SITE(168546)), b_109123}; invoke(t259861, NM(478), SITE(168547), t259862, uint32_t(5)); }); }); }))) {
return z_109137;
}
}
}
return ((gap3_109124 < 0.0) ? get(self, NM(8), SITE(168548)) : y_109120);
}
// C5 158518
Value w18490(const Call& c) { (void)c;     Value id_109244 = c[0]; Value name_109245 = c[1]; Value seed2_109246 = c[2]; Value s2_109247 = c[3]; Value len3_109248 = c[4]; Value hard_109249 = c[5]; Value shut3_109250 = c[6]; Value hour_109251 = c[7]; Value season5_109252 = c[8]; Value wx_109253 = c[9]; Value about2_109254 = c[10]; 
return made(SHAPE(2543), {id_109244, element(({ const Value t260014 = id_109244; ({ const Value t260015[] = {TX(114)}; invoke(t260014, NM(20), SITE(168711), t260015, uint32_t(1)); }); }), 0.0), ({ const Value t260016 = listed({TX(14292), TX(2626), TX(643)}); ({ const Value t260017[] = {element(({ const Value t260018 = id_109244; ({ const Value t260019[] = {TX(114)}; invoke(t260018, NM(20), SITE(168712), t260019, uint32_t(1)); }); }), 1.0)}; invoke(t260016, NM(229), SITE(168713), t260017, uint32_t(1)); }); }), name_109245, seed2_109246, s2_109247, len3_109248, add(s2_109247, len3_109248), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_109250)), hour_109251, season5_109252, wx_109253, hard_109249, about2_109254});
}
// plain 158828
Value w18531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260366 = ({ const Value t260365 = ({ Value t260363; t260363 = ({ const Value t260364 = get(self, NM(1400), SITE(169078)); if (t260364.none()) goto L260362; get(t260364, NM(2030), SITE(169079)); }); L260362: t260363; }); truthy(t260365) ? t260365 : get(self, NM(3966), SITE(169080)); }); truthy(t260366) ? t260366 : TX(14307); });
}
// function 159432
Value w18585(const Call& c) { (void)c;     Value q2_109512 = c[0]; 
return Value(equal(get(q2_109512, NM(4032), SITE(169897)), Value(0.0)));
}
// function 160285
Value w18744(const Call& c) { (void)c;     Value e_109885 = c[0]; 
return Value((({ double t262834 = ({ Value t262831 = ({ const Value t262827 = e_109885; ({ const Value t262828[] = {TX(618)}; invoke(t262827, NM(81), SITE(171382), t262828, uint32_t(1)); }); }); (num(t262831) * num(({ const Value t262829 = e_109885; ({ const Value t262830[] = {Value((-1.0)), Value(4.0)}; invoke(t262829, NM(624), SITE(171383), t262830, uint32_t(2)); }); }))); }); (t262834 * num(({ const Value t262832 = e_109885; ({ const Value t262833[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t262832, NM(652), SITE(171384), t262833, uint32_t(3)); }); }))); }) * 0.7));
}
// function 160287
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109887 = c[0]; 
return Value(({ double t262847 = ({ Value t262844 = ({ const Value t262842[] = {e_109887, TX(12805), TX(14456), TX(14458)}; call(G.at16_5367, undefined, t262842, uint32_t(4)); }); (num(t262844) * ({ double t262843 = (num(get(e_109887, NM(4086), SITE(171389))) * 1.3); (t262843 + (0.4 * num(get(e_109887, NM(502), SITE(171390))))); })); }); (t262847 * num(({ const Value t262845 = e_109887; ({ const Value t262846[] = {Value(58.0), Value(215.0)}; invoke(t262845, NM(652), SITE(171391), t262846, uint32_t(2)); }); }))); }));
}
// function 162924
Value w19334(const Call& c) { (void)c;     Value w_111281 = c[0]; 
return get(w_111281, NM(2090), SITE(175877));
}
// function 162987
Value w19355(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_111318 = c.fn->held_()[0];   
return ({ const Value t268683 = ({ Value t268675; t268675 = ({ const Value t268676 = self; const Value t268677 = get(t268676, NM(1580), SITE(175942)); if (t268677.none()) goto L268674; call(t268677, t268676, nullptr, uint32_t(0)); }); L268674: t268675; }); truthy(t268683) ? t268683 : ({ Value t268679; t268679 = ({ const Value t268680 = self; const Value t268681 = get(t268680, NM(4179), SITE(175943)); if (t268681.none()) goto L268678; ({ Arr* t268682 = array(1); spread(t268682, w_111318); const Value t268682r = call(t268681, t268680, t268682->a, uint32_t(t268682->n)); keep(t268682); t268682r; }); }); L268678: t268679; }); });
}
// skin 164939
Value w19544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112370 = c[0]; Value y12_112371 = c[1]; 
Value K2_112372 = get(self, NM(1204), SITE(178385)); const Value t271570 = K2_112372; needObject(t271570); Value c2_112373 = get(t271570, NM(186), SITE(178386)); Value box11_112374 = get(t271570, NM(488), SITE(178387)); Value right3_112375 = get(t271570, NM(526), SITE(178388)); Value s2_112376 = get(t271570, NM(103), SITE(178389)); Value k_112377 = get(t271570, NM(152), SITE(178390)); Value S44_112378 = get(t271570, NM(1903), SITE(178391)); Value here3_112379 = get(t271570, NM(504), SITE(178392));
if ((!truthy(get(S44_112378, NM(724), SITE(178393))) || less(get(here3_112379, NM(1393), SITE(178394)), Value(0.5), 1))) {
return undefined;
}
Value at19_112380 = listed({({ const Value t271571 = get(self, NM(57), SITE(178395)); !t271571.none() ? t271571 : add(y02_112370, Value(14.0)); }), ({ const Value t271572 = get(self, NM(450), SITE(178396)); !t271572.none() ? t271572 : add(y02_112370, Value(60.0)); })}); double a2_112383 = (num(s2_112376) - (({ Value t271573 = get(box11_112374, NM(4), SITE(178397)); (num(t271573) * num(get(K2_112372, NM(81), SITE(178398)))); }) / num(k_112377))); double b_112384 = (a2_112383 + (num(get(box11_112374, NM(4), SITE(178399))) / num(k_112377))); double n0_112385 = std::floor((a2_112383 / 50.0)); double n12_112386 = std::floor((b_112384 / 50.0)); bool old3_112387 = equal(get(S44_112378, NM(724), SITE(178400)), TX(917)); double thin4_112388 = (1.0 - (num(({ const Value t271574[] = {get(K2_112372, NM(296), SITE(178401)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t271574, uint32_t(3)); })) * (old3_112387 ? 0.3 : 0.6))); Value by3_112389 = construct(global(NM(653), SITE(178402)), nullptr, uint32_t(0));
if (old3_112387) {
{
(void)({ const Value t271579 = ({ const Value t271575[] = {({ const Value t271576[] = {get(self, NM(1428), SITE(178403)), ({ const Value t271577 = self; ({ const Value t271578[] = {get(S44_112378, NM(907), SITE(178404))}; invoke(t271577, NM(3187), SITE(178405), t271578, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2579, undefined, t271576, uint32_t(3)); })}; call(G.css2_2578, undefined, t271575, uint32_t(1)); }); set(c2_112373, NM(27), t271579, SITE(178406)); t271579; });
(void)({ const Value t271580 = c2_112373; ({ const Value t271581[] = {get(box11_112374, NM(7), SITE(178407)), f19546(Value(3.25), at19_112380, y02_112370, y12_112371), get(box11_112374, NM(4), SITE(178408)), Value((num(y12_112371) - num(f19546(Value(3.25), at19_112380, y02_112370, y12_112371))))}; invoke(t271580, NM(46), SITE(178409), t271581, uint32_t(4)); }); });
}
}
{ double n3_112392 = n0_112385;
for (; (n3_112392 <= n12_112386); (n3_112392 = (n3_112392 + 1.0))) {
for (Walk t271583(({ const Value t271584 = self; ({ const Value t271585[] = {Value(n3_112392), S44_112378}; invoke(t271584, NM(800), SITE(178410), t271585, uint32_t(2)); }); })); t271583.next();) { Value q2_112393 = t271583.now();
{
if (truthy(({ const Value t271592 = ({ const Value t271589 = ({ const Value t271588 = ({ const Value t271587 = ({ const Value t271586 = get(q2_112393, NM(186), SITE(178411)); !truthy(t271586) ? t271586 : Value(less(element(element(get(q2_112393, NM(124), SITE(178412)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t271587) ? t271587 : Value(!old3_112387); }); !truthy(t271588) ? t271588 : Value(!truthy(get(S44_112378, NM(491), SITE(178413)))); }); truthy(t271589) ? t271589 : get(q2_112393, NM(1850), SITE(178414)); }); truthy(t271592) ? t271592 : ({ const Value t271591 = ({ const Value t271590 = get(q2_112393, NM(117), SITE(178415)); !truthy(t271590) ? t271590 : Value(old3_112387); }); !truthy(t271591) ? t271591 : Value(((num(get(q2_112393, NM(4), SITE(178416))) * num(k_112377)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t271595 = ({ const Value t271594 = ({ const bool t271593 = old3_112387; !t271593 ? Value(t271593) : get(q2_112393, NM(124), SITE(178417)); }); !truthy(t271594) ? t271594 : get(q2_112393, NM(116), SITE(178418)); }); !truthy(t271595) ? t271595 : Value(!truthy(get(q2_112393, NM(211), SITE(178419)))); }))) {
{
(void)({ const double t271596 = 1.0; set(q2_112393, NM(211), Value(t271596), SITE(178420)); t271596; });
(void)({ const Value t271599 = ({ const Value t271597 = get(q2_112393, NM(116), SITE(178421)); ({ const Value t271598[] = {Value(function(w19547, "", 1, {}, 2))}; invoke(t271597, NM(16), SITE(178422), t271598, uint32_t(1)); }); }); set(q2_112393, NM(116), t271599, SITE(178423)); t271599; });
}
}
Value id_112394 = ({ const Value t271601 = q2_112393; Value t271600 = get(t271601, NM(80), SITE(178424)); if (!truthy(t271600)) { t271600 = ({ Value t271610 = ({ Value t271608 = ({ const Value t271607 = ({ const Value t271605 = ({ const Value t271604 = get(q2_112393, NM(186), SITE(178426)); truthy(t271604) ? t271604 : ({ const Value t271602 = get(q2_112393, NM(116), SITE(178427)); ({ const Value t271603[] = {Value(function(w19548, "", 1, {}, 2))}; invoke(t271602, NM(16), SITE(178428), t271603, uint32_t(1)); }); }); }); ({ const Value t271606[] = {get(global(NM(14), SITE(178429)), NM(15), SITE(178430))}; invoke(t271605, NM(16), SITE(178431), t271606, uint32_t(1)); }); }); invoke(t271607, NM(17), SITE(178432), nullptr, uint32_t(0)); }); add(t271608, Value(!!truthy(get(q2_112393, NM(186), SITE(178433))))); }); add(t271610, ({ const Value t271609 = get(q2_112393, NM(522), SITE(178434)); truthy(t271609) ? t271609 : TX(2); })); }); set(t271601, NM(80), t271600, SITE(178425)); } t271600; });
Value l_112395 = ({ const Value t271611 = by3_112389; ({ const Value t271612[] = {id_112394}; invoke(t271611, NM(75), SITE(178435), t271612, uint32_t(1)); }); });
if (!truthy(l_112395)) {
(void)({ const Value t271613 = by3_112389; ({ const Value t271614[] = {id_112394, (l_112395 = made(SHAPE(2695), {get(q2_112393, NM(116), SITE(178436)), get(q2_112393, NM(186), SITE(178437)), Value(array()), ({ const Value t271615 = get(q2_112393, NM(522), SITE(178438)); truthy(t271615) ? t271615 : Value(0.0); })}))}; invoke(t271613, NM(76), SITE(178439), t271614, uint32_t(2)); }); });
}
(void)({ const Value t271616 = get(l_112395, NM(117), SITE(178440)); ({ const Value t271617[] = {q2_112393}; invoke(t271616, NM(2), SITE(178441), t271617, uint32_t(1)); }); });
}
}
} }
for (Walk t271618((old3_112387 ? ({ const Value t271622 = ({ Arr* t271620 = array(1); spread(t271620, ({ const Value t271621 = by3_112389; invoke(t271621, NM(1419), SITE(178445), nullptr, uint32_t(0)); })); Value{t271620}; }); ({ const Value t271623[] = {Value(function(w19549, "", 2, {}, 2))}; invoke(t271622, NM(78), SITE(178446), t271623, uint32_t(1)); }); }) : ({ const Value t271624 = by3_112389; invoke(t271624, NM(1419), SITE(178447), nullptr, uint32_t(0)); }))); t271618.next();) { const Value t271619 = t271618.now(); needObject(t271619); Value f3_112400 = get(t271619, NM(116), SITE(178442)); Value l_112401 = get(t271619, NM(117), SITE(178443)); Value own9_112402 = get(t271619, NM(186), SITE(178444));
{
(void)({ const Value t271635 = (truthy(own9_112402) ? ({ const Value t271625[] = {({ const Value t271626[] = {get(self, NM(1428), SITE(178448)), ({ const Value t271627[] = {({ const Value t271628 = get(K2_112372, NM(207), SITE(178449)); ({ const Value t271629[] = {own9_112402}; invoke(t271628, NM(193), SITE(178450), t271629, uint32_t(1)); }); }), own9_112402, Value((0.2 * num(get(K2_112372, NM(66), SITE(178451)))))}; call(G.mixc3_2579, undefined, t271627, uint32_t(3)); }), Value(((old3_112387 ? 0.94 : 0.8) * thin4_112388))}; call(G.mixc3_2579, undefined, t271626, uint32_t(3)); })}; call(G.css2_2578, undefined, t271625, uint32_t(1)); }) : ({ const Value t271630[] = {({ const Value t271631[] = {get(self, NM(1428), SITE(178452)), ({ const Value t271632 = get(self, NM(1428), SITE(178453)); ({ const Value t271633[] = {Value(function(w19550, "", 2, {f3_112400}, 2))}; invoke(t271632, NM(16), SITE(178454), t271633, uint32_t(1)); }); }), Value((thin4_112388 * (truthy(({ const Value t271634 = get(element(l_112401, 0.0), NM(124), SITE(178455)); !truthy(t271634) ? t271634 : Value(!old3_112387); })) ? 0.7 : 1.0)))}; call(G.mixc3_2579, undefined, t271631, uint32_t(3)); })}; call(G.css2_2578, undefined, t271630, uint32_t(1)); })); set(c2_112373, NM(27), t271635, SITE(178456)); t271635; });
(void)({ const Value t271636 = c2_112373; invoke(t271636, NM(119), SITE(178457), nullptr, uint32_t(0)); });
for (Walk t271637(l_112401); t271637.next();) { Value q2_112405 = t271637.now();
{
if (truthy(get(q2_112405, NM(124), SITE(178458)))) {
{
if ((less(f19545(element(element(get(q2_112405, NM(124), SITE(178459)), 0.0), 0.0), box11_112374, K2_112372, s2_112376, k_112377), right3_112375, 1) || ({ Value t271638 = f19545(element(element(get(q2_112405, NM(124), SITE(178460)), 2.0), 0.0), box11_112374, K2_112372, s2_112376, k_112377); less(t271638, get(box11_112374, NM(7), SITE(178461)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_112405, NM(124), SITE(178462)), SITE(178463)), Value(4.0))) {
{
const Value t271639 = listOf(get(q2_112405, NM(124), SITE(178464))); Value e_112406 = element(t271639, 0.0); Value g_112407 = element(t271639, 1.0); Value h4_112408 = element(t271639, 2.0); Value u_112409 = element(t271639, 3.0);
(void)({ const Value t271640[] = {c2_112373, f19545(element(e_112406, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(e_112406, 1.0), at19_112380, y02_112370, y12_112371), f19545(element(g_112407, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(g_112407, 1.0), at19_112380, y02_112370, y12_112371), f19545(element(h4_112408, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(h4_112408, 1.0), at19_112380, y02_112370, y12_112371), f19545(element(u_112409, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(u_112409, 1.0), at19_112380, y02_112370, y12_112371)}; call(G.four3_5467, undefined, t271640, uint32_t(9)); });
continue;
}
}
(void)({ const Value t271641 = get(q2_112405, NM(124), SITE(178465)); ({ const Value t271642[] = {Value(function(w19551, "", 2, {c2_112373, box11_112374, K2_112372, s2_112376, k_112377, at19_112380, y02_112370, y12_112371}, 2))}; invoke(t271641, NM(21), SITE(178466), t271642, uint32_t(1)); }); });
(void)({ const Value t271643 = c2_112373; invoke(t271643, NM(277), SITE(178467), nullptr, uint32_t(0)); });
}
} else {
{ double i_112412 = 1.0;
for (; ({ double t271645 = i_112412; less(Value(t271645), lengthOf(get(q2_112405, NM(117), SITE(178468)), SITE(178469)), 0); }); (i_112412 = (i_112412 + 1.0))) {
{
Value u_112413 = ({ Value t271646 = get(q2_112405, NM(117), SITE(178470)); element(t271646, (i_112412 - 1.0)); }); Value v_112414 = ({ Value t271647 = get(q2_112405, NM(117), SITE(178471)); element(t271647, i_112412); }); Value x02_112415 = f19545(element(u_112413, 0.0), box11_112374, K2_112372, s2_112376, k_112377); Value x12_112416 = f19545(element(v_112414, 0.0), box11_112374, K2_112372, s2_112376, k_112377);
if ((less(Value(Jmin(num(x02_112415), num(x12_112416))), right3_112375, 1) || less(Value(Jmax(num(x02_112415), num(x12_112416))), get(box11_112374, NM(7), SITE(178472)), 0))) {
continue;
}
bool up6_112417 = ({ double t271650 = std::fabs(({ Value t271648 = element(v_112414, 1.0); (num(t271648) - num(element(u_112413, 1.0))); })); (t271650 > std::fabs(({ Value t271649 = element(v_112414, 0.0); (num(t271649) - num(element(u_112413, 0.0))); }))); }); double w_112418 = (up6_112417 ? (Jmax(1.0, (num(get(q2_112405, NM(4), SITE(178473))) * num(k_112377))) / 2.0) : (Jmax(1.0, ((num(get(q2_112405, NM(4), SITE(178474))) * num(k_112377)) * 0.5)) / 2.0)); Value y2_112419 = (less(element(u_112413, 1.0), Value((-6.9)), 2) ? y02_112370 : f19546(element(u_112413, 1.0), at19_112380, y02_112370, y12_112371)); Value y3_112420 = ((less(element(v_112414, 1.0), Value(3.2), 3) && !old3_112387) ? y12_112371 : f19546(element(v_112414, 1.0), at19_112380, y02_112370, y12_112371));
if (up6_112417) {
(void)({ const Value t271651[] = {c2_112373, Value((num(x02_112415) - w_112418)), y2_112419, add(x02_112415, Value(w_112418)), y2_112419, add(x12_112416, Value(w_112418)), y3_112420, Value((num(x12_112416) - w_112418)), y3_112420}; call(G.four3_5467, undefined, t271651, uint32_t(9)); });
} else {
(void)({ const Value t271652[] = {c2_112373, x02_112415, Value((num(y2_112419) - w_112418)), x12_112416, Value((num(y3_112420) - w_112418)), x12_112416, add(y3_112420, Value(w_112418)), x02_112415, add(y2_112419, Value(w_112418))}; call(G.four3_5467, undefined, t271652, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t271653 = c2_112373; invoke(t271653, NM(204), SITE(178475), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_112378, NM(491), SITE(178476)))) {
{
Value y_112421 = f19546(Value(3.25), at19_112380, y02_112370, y12_112371); double t_112422 = Jmax(2.0, (0.09 * num(k_112377))); Value q2_112423 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t271657 = ({ const Value t271654[] = {({ const Value t271655 = get(K2_112372, NM(207), SITE(178477)); ({ const Value t271656[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t271655, NM(193), SITE(178478), t271656, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271654, uint32_t(1)); }); set(c2_112373, NM(27), t271657, SITE(178479)); t271657; });
(void)({ const Value t271658 = c2_112373; ({ const Value t271659[] = {get(box11_112374, NM(7), SITE(178480)), y_112421, get(box11_112374, NM(4), SITE(178481)), Value((num(y12_112371) - num(y_112421)))}; invoke(t271658, NM(46), SITE(178482), t271659, uint32_t(4)); }); });
(void)({ const Value t271664 = ({ const Value t271660[] = {({ const Value t271661[] = {({ const Value t271662 = get(K2_112372, NM(207), SITE(178483)); ({ const Value t271663[] = {q2_112423}; invoke(t271662, NM(193), SITE(178484), t271663, uint32_t(1)); }); }), q2_112423, Value((0.2 * num(get(K2_112372, NM(66), SITE(178485)))))}; call(G.mixc3_2579, undefined, t271661, uint32_t(3)); })}; call(G.css2_2578, undefined, t271660, uint32_t(1)); }); set(c2_112373, NM(27), t271664, SITE(178486)); t271664; });
(void)({ const Value t271665 = c2_112373; ({ const Value t271666[] = {get(box11_112374, NM(7), SITE(178487)), y_112421, get(box11_112374, NM(4), SITE(178488)), Value(t_112422)}; invoke(t271665, NM(46), SITE(178489), t271666, uint32_t(4)); }); });
(void)({ const Value t271671 = ({ const Value t271667[] = {({ const Value t271668 = get(K2_112372, NM(207), SITE(178490)); ({ const Value t271669[] = {({ const Value t271670[] = {q2_112423, Value(0.55)}; call(G.dim14_5465, undefined, t271670, uint32_t(2)); })}; invoke(t271668, NM(193), SITE(178491), t271669, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271667, uint32_t(1)); }); set(c2_112373, NM(27), t271671, SITE(178492)); t271671; });
(void)({ const Value t271672 = c2_112373; ({ const Value t271673[] = {get(box11_112374, NM(7), SITE(178493)), add(y_112421, Value(t_112422)), get(box11_112374, NM(4), SITE(178494)), Value((t_112422 * 0.7))}; invoke(t271672, NM(46), SITE(178495), t271673, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165002
Value w19554(const Call& c) { (void)c;     Value p_112430 = c[0]; 
return element(p_112430, 0.0);
}
// poly2 165052
Value f19563(Value l_112476, Value q2_112477, Value ink2_112447, Value c2_112434, Value L5_112438, Value K2_112433, Value finish2_112431, double m3_112451, double foot8_112450, Value box11_112435, Value s2_112437, Value k_112432) { 
(void)({ const Value t271797 = f19557(q2_112477, L5_112438, K2_112433); set(c2_112434, NM(27), t271797, SITE(178593)); t271797; });
(void)({ const Value t271798 = c2_112434; invoke(t271798, NM(119), SITE(178594), nullptr, uint32_t(0)); });
(void)({ const Value t271799 = l_112476; ({ const Value t271800[] = {Value(function(w19564, "", 2, {c2_112434, finish2_112431, Value(m3_112451), Value(foot8_112450), box11_112435, K2_112433, s2_112437, k_112432}, 2))}; invoke(t271799, NM(21), SITE(178595), t271800, uint32_t(1)); }); });
(void)({ const Value t271801 = c2_112434; invoke(t271801, NM(204), SITE(178596), nullptr, uint32_t(0)); });
return undefined;
}
// glow 165126
Value w19569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t271869 = get(self, NM(1204), SITE(178628)); needObject(t271869); Value c2_112522 = get(t271869, NM(186), SITE(178629)); Value lit8_112523 = get(t271869, NM(66), SITE(178630)); Value thick_112524 = get(t271869, NM(1214), SITE(178631));
if (truthy(({ const bool t271873 = less(lit8_112523, Value(0.04), 0); t271873 ? Value(t271873) : ({ Value t271871; t271871 = ({ const Value t271872 = get(get(self, NM(1204), SITE(178632)), NM(1903), SITE(178633)); if (t271872.none()) goto L271870; get(t271872, NM(491), SITE(178634)); }); L271870: t271871; }); }))) {
return undefined;
}
double h4_112525 = Jmin(1.0, (0.35 + (num(thick_112524) * 2.5)));
for (Walk t271874(({ const Value t271876 = get(self, NM(1932), SITE(178635)); truthy(t271876) ? t271876 : Value(array()); })); t271874.next();) { const Value t271875 = listOf(t271874.now()); Value x_112526 = element(t271875, 0.0); Value y_112527 = element(t271875, 1.0); Value e_112528 = element(t271875, 2.0);
{
(void)({ Value t271879 = add(y_112527, Value(1.0)); double t271880 = (13.0 + (24.0 * num(thick_112524))); double t271881 = (11.0 + (20.0 * num(thick_112524))); Value t271882 = (truthy(e_112528) ? ({ const Value t271877 = get(e_112528, NM(186), SITE(178636)); ({ const Value t271878[] = {Value(function(w19570, "", 1, {}, 2))}; invoke(t271877, NM(16), SITE(178637), t271878, uint32_t(1)); }); }) : G.LAMP9_5458); f2046(c2_112522, x_112526, t271879, Value(t271880), Value(t271881), t271882, Value(((0.5 * num(lit8_112523)) * h4_112525))); });
(void)({ const Value t271884 = ({ const Value t271883[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_112523}; call(G.css2_2578, undefined, t271883, uint32_t(2)); }); set(c2_112522, NM(27), t271884, SITE(178638)); t271884; });
(void)({ const Value t271885 = c2_112522; ({ const Value t271886[] = {Value((num(x_112526) - 4.0)), Value((num(y_112527) - 1.0)), Value(8.0), Value(2.0)}; invoke(t271885, NM(46), SITE(178639), t271886, uint32_t(4)); }); });
}
}
return undefined;
}
// hold 166714
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113080 = c[0]; Value x_113081 = c[1]; 
(void)({ Value t273490 = get(self, NM(2537), SITE(180251)); ({ const Value t273489 = ({ const Value t273488[] = {x_113081, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273488, uint32_t(3)); }); put(t273490, src_113080, t273489); t273489; }); });
return undefined;
}
// function 168741
Value w19865(const Call& c) { (void)c;   const Value C7_113965 = c.fn->held_()[0];  Value g2_113972 = c[0]; 
return Value(({ Value t277189 = element(g2_113972, 0.0); equal(t277189, get(C7_113965, NM(199), SITE(184459))); }));
}
// function 169336
Value w19926(const Call& c) { (void)c;   const Value b_114167 = c.fn->held_()[0]; Box* i_114180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_114196 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_114199 = c[0]; 
return Value(({ Value t277564 = get(q2_114199, NM(80), SITE(184758)); equal(t277564, element(b_114167, ({ Value t277563 = add(i_114180->v, Value(1.0)); add(t277563, Value((num(k_114196->v) * 2.0))); }))); }));
}
// step 169451
Value w19935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277669 = c[0]; if (t277669.undef()) t277669 = Value(1000000000.0); Value ms_114274 = t277669; 
Value end2_114275 = add(({ const Value t277670 = global(NM(218), SITE(184824)); invoke(t277670, NM(219), SITE(184825), nullptr, uint32_t(0)); }), ms_114274);
while (({ Value t277671 = get(self, NM(1502), SITE(184826)); less(t277671, get(self, NM(1009), SITE(184827)), 0); })) {
{
Value y_114281 = get(self, NM(1502), SITE(184828));
{ double x_114282 = 0.0;
for (; ({ double t277673 = x_114282; less(Value(t277673), get(self, NM(661), SITE(184829)), 0); }); (x_114282 = (x_114282 + 1.0))) {
for (Walk t277674(get(self, NM(1946), SITE(184830))); t277674.next();) { Value c2_114283 = t277674.now();
{ double v_114284 = 0.0;
for (; ({ double t277676 = v_114284; less(Value(t277676), get(c2_114283, NM(296), SITE(184831)), 0); }); (v_114284 = (v_114284 + 1.0))) {
{ double h4_114285 = 0.0;
for (; ({ double t277678 = h4_114285; less(Value(t277678), get(c2_114283, NM(140), SITE(184832)), 0); }); (h4_114285 = (h4_114285 + 1.0))) {
(void)({ const Value t277679 = self; ({ const Value t277680[] = {c2_114283, Value((({ double t277685 = ({ double t277684 = ({ double t277682 = ({ double t277681 = (num(y_114281) * num(get(c2_114283, NM(296), SITE(184833)))); (t277681 + v_114284); }); (t277682 * num(get(c2_114283, NM(1212), SITE(184834)))); }); (t277684 + ({ double t277683 = x_114282; (t277683 * num(get(c2_114283, NM(140), SITE(184835)))); })); }); (t277685 + h4_114285); }) * 8.0))}; invoke(t277679, NM(4291), SITE(184836), t277680, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t277686 = self; const Value t277688 = get(t277686, NM(1502), SITE(184837)); const double t277689 = (num(t277688) + 1.0); set(t277686, NM(1502), Value(t277689), SITE(184838)); t277689; });
if (less(({ const Value t277690 = global(NM(218), SITE(184839)); invoke(t277690, NM(219), SITE(184840), nullptr, uint32_t(0)); }), end2_114275, 1)) {
return Value(false);
}
}
}
const Value t277691 = listOf(get(self, NM(1946), SITE(184841))); Value Y_114276 = element(t277691, 0.0); Value B14_114277 = element(t277691, 1.0); Value R6_114278 = element(t277691, 2.0); Value D11_114279 = get(self, NM(235), SITE(184842)); Value w_114280 = get(self, NM(4), SITE(184843));
while (({ Value t277692 = get(self, NM(49), SITE(184844)); less(t277692, get(self, NM(140), SITE(184845)), 0); })) {
{
Value y_114286 = get(self, NM(49), SITE(184846));
double i_114287 = ((num(y_114286) * num(w_114280)) * 4.0);
double a2_114288 = (num(y_114286) * num(get(Y_114276, NM(1212), SITE(184847))));
if (truthy(B14_114277)) {
{
(void)({ const Value t277693 = self; ({ const Value t277694[] = {B14_114277, y_114286, get(self, NM(1280), SITE(184848))}; invoke(t277693, NM(168), SITE(184849), t277694, uint32_t(3)); }); });
(void)({ const Value t277695 = self; ({ const Value t277696[] = {R6_114278, y_114286, get(self, NM(1768), SITE(184850))}; invoke(t277695, NM(168), SITE(184851), t277696, uint32_t(3)); }); });
}
}
{ double x_114289 = 0.0;
for (; less(Value(x_114289), w_114280, 0); (x_114289 = (x_114289 + 1.0)), (void)(i_114287 = (i_114287 + 4.0))) {
{
Value l_114290 = ({ Value t277698 = get(Y_114276, NM(185), SITE(184852)); element(t277698, (a2_114288 + x_114289)); }); double u_114291 = (truthy(B14_114277) ? ((num(({ Value t277699 = get(self, NM(1280), SITE(184853)); element(t277699, x_114289); })) / 16.0) - 128.0) : 0.0); double v_114292 = (truthy(B14_114277) ? ((num(({ Value t277700 = get(self, NM(1768), SITE(184854)); element(t277700, x_114289); })) / 16.0) - 128.0) : 0.0);
(void)({ double t277702 = i_114287; ({ const Value t277701 = add(l_114290, Value((1.402 * v_114292))); put(D11_114279, Value(t277702), t277701); t277701; }); });
(void)({ double t277704 = (i_114287 + 1.0); ({ const double t277703 = ((num(l_114290) - (0.344136 * u_114291)) - (0.714136 * v_114292)); put(D11_114279, Value(t277704), Value(t277703)); t277703; }); });
(void)({ double t277706 = (i_114287 + 2.0); ({ const Value t277705 = add(l_114290, Value((1.772 * u_114291))); put(D11_114279, Value(t277706), t277705); t277705; }); });
(void)({ const double t277707 = 255.0; put(D11_114279, Value((i_114287 + 3.0)), Value(t277707)); t277707; });
}
} }
({ const Value t277708 = self; const Value t277710 = get(t277708, NM(49), SITE(184855)); const double t277711 = (num(t277710) + 1.0); set(t277708, NM(49), Value(t277711), SITE(184856)); t277711; });
if ((!truthy(double(i32(num(y_114286)) & i32(15.0))) && less(({ const Value t277712 = global(NM(218), SITE(184857)); invoke(t277712, NM(219), SITE(184858), nullptr, uint32_t(0)); }), end2_114275, 1))) {
return Value(false);
}
}
}
for (Walk t277713(get(self, NM(1946), SITE(184859))); t277713.next();) { Value c2_114293 = t277713.now();
(void)({ const Value t277714 = null; set(c2_114293, NM(185), t277714, SITE(184860)); t277714; });
}
return Value(true);
}
// function 170142
Value w20019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114583 = c.fn->held_()[0];  Value c2_114588 = c[0]; 
return ({ const Value t278526 = self; ({ const Value t278527[] = {p_114583, c2_114588}; invoke(t278526, NM(1757), SITE(185593), t278527, uint32_t(2)); }); });
}
// still 170393
Value w20049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278843 = Value(array()); set(self, NM(1985), t278843, SITE(185897)); t278843; });
if (truthy(({ const Value t278844 = element(get(self, NM(2334), SITE(185898)), 0.0); truthy(t278844) ? t278844 : element(get(self, NM(2334), SITE(185899)), 1.0); }))) {
{
(void)({ const double t278845 = 0.0; set(self, NM(152), Value(t278845), SITE(185900)); t278845; });
(void)({ const Value t278846 = self; ({ const Value t278847[] = {Value(0.0), Value(0.0)}; invoke(t278846, NM(2539), SITE(185901), t278847, uint32_t(2)); }); });
}
}
return undefined;
}
// tease 172438
Value w20215(const Call& c) { (void)c;      
return TX(15207);
}
// log 172498
Value w20234(const Call& c) { (void)c;     Value x_115200 = c[0]; Value k_115201 = c[1]; 
return glue({TX(15308), (equal(k_115201, TX(3232)) ? TX(15309) : (equal(get(get(x_115200, NM(116), SITE(187633)), NM(2210), SITE(187634)), TX(3233)) ? TX(15310) : TX(15311)))});
}
// log 172530
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value x_115208 = c[0]; 
return glue({TX(15353), (truthy(get(get(x_115208, NM(116), SITE(187649)), NM(4338), SITE(187650))) ? TX(15354) : glue({TX(15355), G.FOOT4_5710, TX(15356)})), TX(15357)});
}
// lines 172645
Value w20283(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15451), TX(577)}), listed({TX(2), TX(15452)}), listed({TX(2652), TX(15453), TX(577)})});
}
// act 172696
Value w20301(const Call& c) { (void)c;     Value x_115255 = c[0]; 
(void)({ const double t280411 = 1.0; set(get(x_115255, NM(116), SITE(187686)), NM(2233), Value(t280411), SITE(187687)); t280411; });
return undefined;
}
// function 173076
Value w20405(const Call& c) { (void)c;     Value x_115361 = c[0]; 
return Value(equal(get(get(get(x_115361, NM(103), SITE(187886)), NM(2212), SITE(187887)), NM(101), SITE(187888)), TX(3240)));
}
// function 173102
Value w20424(const Call& c) { (void)c;     Value x_115381 = c[0]; 
return ({ const Value t280521 = ({ Value t280519; t280519 = ({ const Value t280520 = get(x_115381, NM(116), SITE(187929)); if (t280520.none()) goto L280518; get(t280520, NM(2230), SITE(187930)); }); L280518: t280519; }); !truthy(t280521) ? t280521 : Value(less(get(x_115381, NM(126), SITE(187931)), Value(13.0), 1)); });
}
// lines 173345
Value w20431(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15918)}), listed({TX(3248), TX(15919)}), listed({TX(3248), TX(15920)})});
}
// sum3 173582
Value w20442(const Call& c) { (void)c;     Value a2_115405 = c[0]; 
return ({ const Value t280539 = a2_115405; ({ const Value t280540[] = {Value(function(w20443, "", 2, {}, 2)), Value(0.0)}; invoke(t280539, NM(132), SITE(187952), t280540, uint32_t(2)); }); });
}
// NOTYOURS 176389
Value w20850(const Call& c) { (void)c;     Value c2_116176 = c[0]; 
return (equal(get(c2_116176, NM(2337), SITE(189485)), TX(2652)) ? TX(16268) : TX(16269));
}
// function 176873
Value w21035(const Call& c) { (void)c;   const Value n3_116533 = c.fn->held_()[0];  Value x_116534 = c[0]; 
return Value(!equal(get(x_116534, NM(126), SITE(191065)), n3_116533));
}
// function 178340
Value w21207(const Call& c) { (void)c;   const Value c2_116986 = c.fn->held_()[0];  Value p_116987 = c[0]; 
(void)({ const Value t285384 = p_116987; ({ const Value t285385[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2784), Value(1.0), Value(0.01)}; invoke(t285384, NM(61), SITE(192547), t285385, uint32_t(7)); }); });
(void)({ const Value t285386 = p_116987; ({ const Value t285387[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116986, NM(174), SITE(192548))), 1.6) < 0.8) ? TX(4221) : TX(16824)), Value(0.0)}; invoke(t285386, NM(171), SITE(192549), t285387, uint32_t(5)); }); });
(void)({ const Value t285388 = p_116987; ({ const Value t285389[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t285388, NM(117), SITE(192550), t285389, uint32_t(3)); }); });
(void)({ const Value t285390 = p_116987; ({ const Value t285391[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14593), Value(1.0), Value(0.01)}; invoke(t285390, NM(61), SITE(192551), t285391, uint32_t(7)); }); });
return undefined;
}
// fits 178521
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6121;
}
// run8 178705
Value w21296(const Call& c) { (void)c;     Value G23_117111 = c[0]; 
return Value(({ double t285588 = (truthy(({ const Value t285583 = get(G23_117111, NM(1934), SITE(192740)); !truthy(t285583) ? t285583 : get(G23_117111, NM(148), SITE(192741)); })) ? (({ double t285582 = ({ Value t285581 = get(G23_117111, NM(186), SITE(192737)); (num(t285581) - num(get(G23_117111, NM(2149), SITE(192738)))); }); (t285582 + (num(get(G23_117111, NM(1013), SITE(192739))) / 2.0)); }) + 0.1) : 0.0); double t285589 = ({ Value t285585 = ({ Value t285584 = get(get(G23_117111, NM(149), SITE(192742)), NM(7), SITE(192743)); add(t285584, Value((num(get(get(G23_117111, NM(149), SITE(192744)), NM(61), SITE(192745))) * 0.6))); }); (num(t285585) - num(get(G23_117111, NM(186), SITE(192746)))); }); Jmax(Jmax(Jmax(1.95, t285588), t285589), ({ double t285587 = ({ Value t285586 = get(G23_117111, NM(186), SITE(192747)); (num(t285586) - num(get(get(G23_117111, NM(158), SITE(192748)), NM(7), SITE(192749)))); }); (t285587 + (num(get(get(G23_117111, NM(158), SITE(192750)), NM(61), SITE(192751))) * 0.6)); })); }));
}
// function 179175
Value w21324(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_117212 = c.fn->held_()[0]; const Value R6_117217 = c.fn->held_()[1]; const double deck4_117215 = num(c.fn->held_()[2]);  Value p2_117219 = c[0]; 
if (!truthy(near14_117212)) {
{
(void)({ const Value t285956 = p2_117219; ({ const Value t285957[] = {Value(0.04), Value(0.14), Value(function(w21325, "", 1, {R6_117217, Value(deck4_117215)}, 2))}; invoke(t285956, NM(638), SITE(192935), t285957, uint32_t(3)); }); });
(void)({ const Value t285958 = p2_117219; ({ const Value t285959[] = {Value((-num(R6_117217))), Value(((deck4_117215 - G.DECK3_6112) + 0.03)), Value((2.0 * num(R6_117217))), Value((G.DECK3_6112 - 0.03)), TX(16914)}; invoke(t285958, NM(61), SITE(192936), t285959, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t285960[] = {p2_117219, R6_117217, Value(deck4_117215), Value(1.0)}; call(G.posts2_6140, undefined, t285960, uint32_t(4)); });
for (Walk t285961(listed({Value((-1.0)), Value(1.0)})); t285961.next();) { Value d_117221 = t285961.now();
(void)({ const Value t285962 = p2_117219; ({ const Value t285963[] = {Value(((num(d_117221) * (num(R6_117217) - 0.02)) - 0.07)), Value(((deck4_117215 - G.DECK3_6112) - 0.02)), Value(0.14), Value(0.13), TX(16906)}; invoke(t285962, NM(61), SITE(192937), t285963, uint32_t(5)); }); });
}
(void)({ const Value t285964 = p2_117219; ({ const Value t285965[] = {Value((-num(R6_117217))), Value((deck4_117215 - G.DECK3_6112)), Value((2.0 * num(R6_117217))), Value(G.DECK3_6112), ({ const Value t285966 = p2_117219; ({ const Value t285967[] = {Value(0.0), Value((deck4_117215 - G.DECK3_6112)), Value(0.0), Value(deck4_117215), listed({Value(0.0), TX(16915)}), listed({Value(0.75), TX(16916)}), listed({Value(1.0), TX(16917)})}; invoke(t285966, NM(127), SITE(192938), t285967, uint32_t(7)); }); })}; invoke(t285964, NM(61), SITE(192939), t285965, uint32_t(5)); }); });
(void)({ const Value t285968 = p2_117219; ({ const Value t285969[] = {listed({listed({Value(((-num(R6_117217)) + 0.02)), Value((deck4_117215 - 0.012))}), listed({Value((num(R6_117217) - 0.02)), Value((deck4_117215 - 0.012))})}), TX(16918), Value(0.008)}; invoke(t285968, NM(117), SITE(192940), t285969, uint32_t(3)); }); });
{ double n3_117222 = 0.0;
for (; (n3_117222 < 5.0); (n3_117222 = (n3_117222 + 1.0))) {
(void)({ const Value t285971 = p2_117219; ({ const Value t285972[] = {Value((({ double t285974 = ((-num(R6_117217)) + 0.5); (t285974 + (({ double t285973 = n3_117222; (t285973 * ((2.0 * num(R6_117217)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_117215 - 0.1)), Value(0.04), Value(0.03), TX(16919), Value(0.0)}; invoke(t285971, NM(61), SITE(192941), t285972, uint32_t(6)); }); });
} }
(void)({ const Value t285975 = p2_117219; ({ const Value t285976[] = {Value(((-num(R6_117217)) - 0.02)), Value((deck4_117215 - 0.02)), Value(0.05), Value(0.09), TX(4290)}; invoke(t285975, NM(61), SITE(192942), t285976, uint32_t(5)); }); });
(void)({ const Value t285977 = p2_117219; ({ const Value t285978[] = {Value((num(R6_117217) - 0.03)), Value((deck4_117215 - 0.02)), Value(0.05), Value(0.13), TX(4290)}; invoke(t285977, NM(61), SITE(192943), t285978, uint32_t(5)); }); });
return undefined;
}
// at 179487
Value w21380(const Call& c) { (void)c;   const Value a2_117378 = c.fn->held_()[0]; const Value more8_117379 = c.fn->held_()[1];  Value t_117383 = c[0]; 
Value q2_117384 = ({ const Value t286329 = a2_117378; ({ const Value t286330[] = {t_117383}; invoke(t286329, NM(81), SITE(193262), t286330, uint32_t(1)); }); });
for (Walk t286331(({ const Value t286332 = get(q2_117384, NM(2426), SITE(193263)); truthy(t286332) ? t286332 : Value(array()); })); t286331.next();) { Value m3_117385 = t286331.now();
{
if (equal(get(m3_117385, NM(425), SITE(193264)), TX(3161))) {
(void)({ const Value t286333 = TX(3160); set(m3_117385, NM(425), t286333, SITE(193265)); t286333; });
}
if (equal(get(m3_117385, NM(425), SITE(193266)), TX(1403))) {
(void)({ const Value t286334 = TX(3637); set(m3_117385, NM(425), t286334, SITE(193267)); t286334; });
}
}
}
return ({ Obj* t286335 = object(2); copyInto(t286335, q2_117384); copyInto(t286335, more8_117379); Value{t286335}; });
}
// HALF 179729
Value w21447(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6201);
}
// function 180169
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117555 = c[0]; 
if (!truthy(get(get(c2_117555, NM(103), SITE(193607)), NM(2472), SITE(193608)))) {
return undefined;
}
{ Box* n3_117556 = box(Value(0.0));
for (bool t286805 = false;; t286805 = true) { if (t286805) { n3_117556 = box(n3_117556->v); (n3_117556->v = Value((num(n3_117556->v) + 1.0)));
 } if (!less(n3_117556->v, Value(3.0), 0)) break;
{
Value u_117557 = ({ const Value t286806[] = {Value(({ double t286807 = (num(get(get(c2_117555, NM(103), SITE(193609)), NM(2472), SITE(193610))) * 1.6); (t286807 - (num(n3_117556->v) * 0.3)); }))}; call(G.clamp50_6169, undefined, t286806, uint32_t(1)); }); double a2_117558 = ({ double t286808 = (num(element(get(get(c2_117555, NM(892), SITE(193611)), NM(688), SITE(193612)), 0.0)) - 0.42); (t286808 - (num(n3_117556->v) * 0.42)); });
if (less(u_117557, Value(0.0), 1)) {
(void)({ const Value t286809 = get(c2_117555, NM(124), SITE(193613)); ({ const Value t286810[] = {({ const Value t286811 = c2_117555; ({ const Value t286812[] = {Value(a2_117558)}; invoke(t286811, NM(481), SITE(193614), t286812, uint32_t(1)); }); }), Value(({ Value t286816 = get(get(c2_117555, NM(806), SITE(193615)), NM(456), SITE(193616)); (num(t286816) - ({ double t286815 = ({ double t286814 = (0.62 + (0.3 * num(u_117557))); (t286814 + (0.012 * std::sin(({ double t286813 = (num(get(c2_117555, NM(174), SITE(193617))) * 2.3); (t286813 + (num(n3_117556->v) * 2.0)); })))); }); (t286815 * num(get(get(c2_117555, NM(806), SITE(193618)), NM(152), SITE(193619)))); })); })), Value(function(w21504, "", 1, {u_117557, Value(reinterpret_cast<uint64_t>(n3_117556), 0)}, 2))}; invoke(t286809, NM(81), SITE(193620), t286810, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// trestle 180413
Value w21544(const Call& c) { (void)c;     Value p_117673 = c[0]; 
(void)({ const Value t287130 = p_117673; ({ const Value t287131[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t287130, NM(239), SITE(193876), t287131, uint32_t(3)); }); });
for (Walk t287132(listed({Value(0.16), Value(1.2)})); t287132.next();) { Value a2_117674 = t287132.now();
{
(void)({ const Value t287133 = p_117673; ({ const Value t287134[] = {listed({listed({Value((num(a2_117674) - 0.1)), Value(0.0)}), listed({a2_117674, Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t287133, NM(117), SITE(193877), t287134, uint32_t(3)); }); });
(void)({ const Value t287135 = p_117673; ({ const Value t287136[] = {listed({listed({add(a2_117674, Value(0.14)), Value(0.0)}), listed({add(a2_117674, Value(0.04)), Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t287135, NM(117), SITE(193878), t287136, uint32_t(3)); }); });
(void)({ const Value t287137 = p_117673; ({ const Value t287138[] = {listed({listed({Value((num(a2_117674) - 0.06)), Value(0.3)}), listed({add(a2_117674, Value(0.1)), Value(0.3)})}), TX(4298), Value(0.03)}; invoke(t287137, NM(117), SITE(193879), t287138, uint32_t(3)); }); });
}
}
(void)({ const Value t287139 = p_117673; ({ const Value t287140[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t287141 = p_117673; ({ const Value t287142[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17031)}), listed({Value(1.0), TX(17032)})}; invoke(t287141, NM(127), SITE(193880), t287142, uint32_t(6)); }); })}; invoke(t287139, NM(61), SITE(193881), t287140, uint32_t(5)); }); });
(void)({ const Value t287143 = p_117673; ({ const Value t287144[] = {Value(1.3), Value(0.77), Value(0.02), TX(4162)}; invoke(t287143, NM(171), SITE(193882), t287144, uint32_t(4)); }); });
(void)({ const Value t287145 = p_117673; ({ const Value t287146[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17033), Value(0.0)}; invoke(t287145, NM(61), SITE(193883), t287146, uint32_t(6)); }); });
(void)({ const Value t287147 = listed({listed({Value(0.44), TX(4378), TX(17034)}), listed({Value(0.66), TX(17035), TX(17036)}), listed({Value(0.88), TX(4481), TX(17037)})}); ({ const Value t287148[] = {Value(function(w21545, "", 2, {p_117673}, 2))}; invoke(t287147, NM(21), SITE(193884), t287148, uint32_t(1)); }); });
return undefined;
}
// function 180841
Value w21566(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117720 = c.fn->held_()[0]; const Value h4_117721 = c.fn->held_()[1]; const Value up6_117727 = c.fn->held_()[2]; const Value d_117724 = c.fn->held_()[3]; const Value wet7_117725 = c.fn->held_()[4]; const Value s2_117722 = c.fn->held_()[5]; const Value t_117723 = c.fn->held_()[6];  Value p2_117731 = c[0]; 
(void)({ const Value t287350 = p2_117731; ({ const Value t287351[] = {Value(0.0), Value(0.0), w_117720, h4_117721, ({ const Value t287352[] = {up6_117727}; call(G.css11_6178, undefined, t287352, uint32_t(1)); }), Value(0.0)}; invoke(t287350, NM(61), SITE(193991), t287351, uint32_t(6)); }); });
if ((less(d_117724, Value(0.35), 0) && !truthy(wet7_117725))) {
{
{ double n3_117736 = 0.0;
for (; (n3_117736 < 7.0); (n3_117736 = (n3_117736 + 1.0))) {
(void)({ const Value t287354 = p2_117731; ({ const Value t287355[] = {Value(((Jmod((n3_117736 * 37.0), 100.0) / 100.0) * num(w_117720))), Value((num(h4_117721) * (0.62 + (Jmod((n3_117736 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17077), Value(0.0)}; invoke(t287354, NM(61), SITE(193992), t287355, uint32_t(6)); }); });
} }
if (truthy(get(s2_117722, NM(343), SITE(193993)))) {
{
double u_117737 = Jmod(num(t_117723), 5.0);
if ((u_117737 < 0.5)) {
(void)({ const Value t287356 = p2_117731; ({ const Value t287357[] = {listed({listed({Value(({ double t287358 = (num(w_117720) * 0.1); (t287358 + (u_117737 * num(w_117720))); })), Value(((num(h4_117721) * 0.95) - (u_117737 * 0.2)))}), listed({Value((({ double t287359 = (num(w_117720) * 0.1); (t287359 + (u_117737 * num(w_117720))); }) - 0.12)), Value((((num(h4_117721) * 0.95) - (u_117737 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t287356, NM(117), SITE(193994), t287357, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t287360 = p2_117731; ({ const Value t287361[] = {listed({listed({Value((num(w_117720) * 0.3)), Value((num(h4_117721) * 0.62))}), listed({Value((num(w_117720) * 0.72)), Value((num(h4_117721) * 0.92))}), listed({Value((num(w_117720) * 1.2)), Value((num(h4_117721) * 0.62))})}), f21563((equal(wet7_117725, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_117724), Value(0.0)}; invoke(t287360, NM(124), SITE(193995), t287361, uint32_t(3)); }); });
(void)({ const Value t287362 = p2_117731; ({ const Value t287363[] = {Value((num(w_117720) * 0.36)), Value(0.0), w_117720, Value((num(h4_117721) * 0.63)), f21563(listed({Value(196.0), Value(180.0), Value(150.0)}), d_117724), Value(0.0)}; invoke(t287362, NM(61), SITE(193996), t287363, uint32_t(6)); }); });
(void)({ const Value t287364 = p2_117731; ({ const Value t287365[] = {Value((num(w_117720) * 0.8)), Value((num(h4_117721) * 0.74)), Value(0.07), Value(0.2), f21563(listed({Value(128.0), Value(78.0), Value(62.0)}), d_117724), Value(0.0)}; invoke(t287364, NM(61), SITE(193997), t287365, uint32_t(6)); }); });
bool lit8_117732 = less(d_117724, Value(0.5), 0);
(void)({ const Value t287366 = p2_117731; ({ const Value t287367[] = {Value((num(w_117720) * 0.5)), Value((num(h4_117721) * 0.2)), Value(0.3), Value(0.28), (lit8_117732 ? TX(17078) : f21563(listed({Value(90.0), Value(106.0), Value(116.0)}), d_117724)), f21563(listed({Value(240.0), Value(236.0), Value(224.0)}), d_117724), Value(0.0), Value(0.02)}; invoke(t287366, NM(61), SITE(193998), t287367, uint32_t(8)); }); });
double a2_117733 = (0.5 + (0.5 * std::sin((num(t_117723) * 0.17)))); Value there2_117734 = ({ const Value t287368 = get(s2_117722, NM(3802), SITE(193999)); truthy(t287368) ? t287368 : Value(((Jmod(num(t_117723), 47.0) > 20.0) && (Jmod(num(t_117723), 47.0) < 34.0))); });
if (truthy(there2_117734)) {
{
(void)({ const Value t287369 = p2_117731; ({ const Value t287370[] = {Value((((num(w_117720) * 0.5) + 0.1) + (a2_117733 * 0.08))), Value(((num(h4_117721) * 0.2) + 0.1)), Value(0.042), (lit8_117732 ? TX(17079) : f21563(listed({Value(190.0), Value(150.0), Value(124.0)}), d_117724)), Value(0.0)}; invoke(t287369, NM(171), SITE(194000), t287370, uint32_t(5)); }); });
(void)({ const Value t287371 = p2_117731; ({ const Value t287372[] = {Value((((num(w_117720) * 0.5) + 0.04) + (a2_117733 * 0.08))), Value((num(h4_117721) * 0.2)), Value(0.12), Value(0.07), (lit8_117732 ? TX(17079) : f21563(listed({Value(110.0), Value(96.0), Value(120.0)}), d_117724)), Value(0.0)}; invoke(t287371, NM(61), SITE(194001), t287372, uint32_t(6)); }); });
}
}
(void)({ const Value t287373 = p2_117731; ({ const Value t287374[] = {listed({listed({Value((num(w_117720) * 0.5)), Value(((num(h4_117721) * 0.2) + 0.28))}), listed({Value((num(w_117720) * 0.5)), Value((num(h4_117721) * 0.2))}), listed({Value(({ double t287375 = (num(w_117720) * 0.5); (t287375 + (truthy(there2_117734) ? 0.03 : 0.07)); })), Value(((num(h4_117721) * 0.2) + 0.28))})}), f21563(listed({Value(222.0), Value(214.0), Value(196.0)}), d_117724), Value(0.0)}; invoke(t287373, NM(124), SITE(194002), t287374, uint32_t(3)); }); });
(void)({ const Value t287376 = p2_117731; ({ const Value t287377[] = {glue({TX(17080), Value((num(h4_117721) * 0.26)), TX(393), Value((num(w_117720) * 0.08)), TX(67), Value((num(h4_117721) * 0.36)), TX(67), Value((num(w_117720) * 0.16)), TX(67), Value((num(h4_117721) * 0.27)), TX(393), Value((num(w_117720) * 0.26)), TX(67), Value((num(h4_117721) * 0.34)), TX(67), Value((num(w_117720) * 0.34)), TX(67), Value((num(h4_117721) * 0.24)), TX(17081)}), f21563((equal(wet7_117725, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_117722, NM(1468), SITE(194003)), TX(4370)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_117724), Value(0.0)}; invoke(t287376, NM(473), SITE(194004), t287377, uint32_t(3)); }); });
double sw_117735 = (std::sin((num(t_117723) * 1.2)) * 0.06);
(void)({ const Value t287378 = p2_117731; ({ const Value t287379[] = {listed({listed({Value(0.0), Value((num(h4_117721) * 0.58))}), listed({Value((num(w_117720) * 0.36)), Value((num(h4_117721) * 0.56))})}), f21563(listed({Value(210.0), Value(210.0), Value(206.0)}), d_117724), Value(0.005)}; invoke(t287378, NM(117), SITE(194005), t287379, uint32_t(3)); }); });
if (!truthy(wet7_117725)) {
for (Walk t287380(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17082)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17083)})})); t287380.next();) { const Value t287381 = listOf(t287380.now()); Value x_117738 = element(t287381, 0.0); Value c2_117739 = element(t287381, 1.0); Value q2_117740 = element(t287381, 2.0);
(void)({ const Value t287382 = p2_117731; ({ const Value t287383[] = {x_117738, Value((num(h4_117721) * 0.57)), Value(function(w21567, "", 1, {q2_117740, c2_117739, d_117724}, 2)), Value(sw_117735)}; invoke(t287382, NM(638), SITE(194006), t287383, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t287384 = get(s2_117722, NM(4413), SITE(194007)); !truthy(t287384) ? t287384 : Value(!truthy(wet7_117725)); }))) {
{
double u_117742 = Jmod((num(t_117723) * 0.012), 1.0);
(void)({ const Value t287385 = p2_117731; ({ const Value t287386[] = {Value((num(w_117720) * (0.1 + (u_117742 * 0.3)))), Value((num(h4_117721) * 0.27)), Value(function(w21568, "", 1, {d_117724}, 2))}; invoke(t287385, NM(638), SITE(194008), t287386, uint32_t(3)); }); });
}
}
if (equal(wet7_117725, Value(1.0))) {
{ double n3_117744 = 0.0;
for (; (n3_117744 < 24.0); (n3_117744 = (n3_117744 + 1.0))) {
{
double a3_117745 = ((Jmod((n3_117744 * 61.0), 100.0) / 100.0) * num(w_117720)); double b_117746 = (num(h4_117721) - Jmod(({ double t287388 = ((Jmod((n3_117744 * 37.0), 100.0) / 100.0) * num(h4_117721)); (t287388 + (num(t_117723) * 2.6)); }), num(h4_117721)));
(void)({ const Value t287389 = p2_117731; ({ const Value t287390[] = {listed({listed({Value(a3_117745), Value(b_117746)}), listed({Value((a3_117745 - 0.008)), Value((b_117746 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t287389, NM(117), SITE(194009), t287390, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_117725, Value(2.0))) {
{ double n3_117747 = 0.0;
for (; (n3_117747 < 24.0); (n3_117747 = (n3_117747 + 1.0))) {
(void)({ const Value t287392 = p2_117731; ({ const Value t287393[] = {Value(Jmod(({ double t287395 = ((Jmod((n3_117747 * 61.0), 100.0) / 100.0) * num(w_117720)); (t287395 + (0.03 * std::sin(({ double t287394 = (num(t_117723) * 0.8); (t287394 + n3_117747); })))); }), num(w_117720))), Value((num(h4_117721) - Jmod(({ double t287396 = ((Jmod((n3_117747 * 37.0), 100.0) / 100.0) * num(h4_117721)); (t287396 + (num(t_117723) * 0.22)); }), num(h4_117721)))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t287392, NM(61), SITE(194010), t287393, uint32_t(6)); }); });
} }
}
if (equal(wet7_117725, Value(3.0))) {
(void)({ const Value t287397 = p2_117731; ({ const Value t287398[] = {Value(0.0), Value(0.0), w_117720, h4_117721, ({ const Value t287399[] = {({ const Value t287400[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_117724}; call(G.mixc17_6177, undefined, t287400, uint32_t(3)); }), Value(0.55)}; call(G.css11_6178, undefined, t287399, uint32_t(2)); }), Value(0.0)}; invoke(t287397, NM(61), SITE(194011), t287398, uint32_t(6)); }); });
}
return undefined;
}
// function 180896
Value w21576(const Call& c) { (void)c;   const double o_117763 = num(c.fn->held_()[0]);  Value p_117765 = c[0]; 
(void)({ const Value t287429 = p_117765; ({ const Value t287430[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t287429, NM(61), SITE(194042), t287430, uint32_t(5)); }); });
(void)({ const Value t287431 = p_117765; ({ const Value t287432[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117763 > 0.5) ? TX(17086) : TX(4536)), Value(0.0)}; invoke(t287431, NM(61), SITE(194043), t287432, uint32_t(6)); }); });
if ((o_117763 > 0.3)) {
{
(void)({ const Value t287433 = p_117765; ({ const Value t287434[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117763)), Value(0.5)}; invoke(t287433, NM(470), SITE(194044), t287434, uint32_t(6)); }); });
(void)({ const Value t287435 = p_117765; ({ const Value t287436[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117763)), Value(1.2)}; invoke(t287435, NM(470), SITE(194045), t287436, uint32_t(6)); }); });
}
}
return undefined;
}
// function 181175
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117893 = c[0]; 
const Value t287797 = c2_117893; needObject(t287797); Value P15_117894 = get(t287797, NM(892), SITE(194347)); Value G23_117895 = get(t287797, NM(678), SITE(194348)); Value x_117896 = add(get(P15_117894, NM(117), SITE(194349)), Value(0.16)); Value w_117897 = ({ const Value t287798[] = {TX(3155), get(P15_117894, NM(690), SITE(194350))}; construct(G.Way2_6083, t287798, uint32_t(2)); });
(void)({ const Value t287801 = ({ const Value t287799 = w_117897; ({ const Value t287800[] = {Value((num(x_117896) - 0.4)), Value(1.0)}; invoke(t287799, NM(1136), SITE(194351), t287800, uint32_t(2)); }); }); ({ const Value t287802[] = {Value(1.0)}; invoke(t287801, NM(169), SITE(194352), t287802, uint32_t(1)); }); });
Value t0_117898 = get(w_117897, NM(174), SITE(194353));
(void)({ const Value t287809 = ({ const Value t287807 = ({ const Value t287805 = ({ const Value t287803 = w_117897; ({ const Value t287804[] = {TX(1324), Value(9.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.04)})})}; invoke(t287803, NM(1140), SITE(194354), t287804, uint32_t(3)); }); }); ({ const Value t287806[] = {TX(1182), Value(2.0)}; invoke(t287805, NM(1140), SITE(194355), t287806, uint32_t(2)); }); }); ({ const Value t287808[] = {get(P15_117894, NM(690), SITE(194356)), Value(1.0)}; invoke(t287807, NM(1136), SITE(194357), t287808, uint32_t(2)); }); }); invoke(t287809, NM(101), SITE(194358), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117897, NM(174), SITE(194359)), Value(array()), Value(array()), Value(function(w21632, "at", 1, {w_117897, t0_117898, x_117896}, 2))});
}
// at 181235
Value w21651(const Call& c) { (void)c;   const Value w_117946 = c.fn->held_()[0];  Value t_117947 = c[0]; 
return made(SHAPE(2947), {({ const Value t287992 = w_117946; ({ const Value t287993[] = {t_117947}; invoke(t287992, NM(81), SITE(194476), t287993, uint32_t(1)); }); })});
}
// function 181265
Value w21668(const Call& c) { (void)c;   Box* s2_117965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117965->v = Value(Jmod((num(s2_117965->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// still 181391
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value x_117977 = c[0]; Value V5_117978 = c[1]; Value P15_117979 = c[2]; Value s2_117980 = c[3]; Value shop2_117981 = c[4]; 
const Value t288039 = V5_117978; needObject(t288039); Value k_117982 = get(t288039, NM(152), SITE(194501)); Value X_117983 = get(t288039, NM(481), SITE(194502)); Value g_117984 = get(t288039, NM(8), SITE(194503)); Value w_117985 = get(t288039, NM(4), SITE(194504)); Value h4_117986 = get(t288039, NM(140), SITE(194505)); Value B14_117987 = get(V5_117978, NM(456), SITE(194506)); Value R6_117988 = ({ const Value t288040[] = {Value(23.0)}; call(G.rng6_6244, undefined, t288040, uint32_t(1)); }); Value p_117989 = ({ const Value t288041[] = {x_117977, k_117982}; construct(G.Pen2_2429, t288041, uint32_t(2)); }); double L5_117990 = ({ Value t288042 = get(P15_117979, NM(186), SITE(194507)); (num(t288042) - G.HALL3_6250); }); Value E2_117991 = ({ Value t288043 = get(P15_117979, NM(186), SITE(194508)); add(t288043, Value(G.HALL3_6250)); }); Value day17_117992 = ({ const Value t288044[] = {get(s2_117980, NM(633), SITE(194509))}; call(G.dayOf4_6042, undefined, t288044, uint32_t(1)); }); bool truck3_117993 = equal(get(get(shop2_117981, NM(779), SITE(194510)), NM(2161), SITE(194511)), TX(770)); Value out10_117994 = glue({TX(470), Value(double(i32(num(({ const Value t288045[] = {Value(16.0), Value(150.0), day17_117992}; call(G.mix24_6237, undefined, t288045, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t288046[] = {Value(22.0), Value(178.0), day17_117992}; call(G.mix24_6237, undefined, t288046, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t288047[] = {Value(34.0), Value(190.0), day17_117992}; call(G.mix24_6237, undefined, t288047, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t288048 = TX(17129); set(x_117977, NM(27), t288048, SITE(194512)); t288048; });
(void)({ const Value t288049 = x_117977; ({ const Value t288050[] = {Value(0.0), Value(0.0), w_117985, h4_117986}; invoke(t288049, NM(46), SITE(194513), t288050, uint32_t(4)); }); });
(void)({ const Value t288051 = out10_117994; set(x_117977, NM(27), t288051, SITE(194514)); t288051; });
(void)({ const Value t288052 = x_117977; ({ const Value t288053[] = {Value(({ Value t288055 = ({ const Value t288054[] = {Value(L5_117990)}; call(X_117983, undefined, t288054, uint32_t(1)); }); (num(t288055) - (0.6 * num(k_117982))); })), Value(0.0), Value((((num(E2_117991) - L5_117990) + 1.2) * num(k_117982))), B14_117987}; invoke(t288052, NM(46), SITE(194515), t288053, uint32_t(4)); }); });
(void)({ const Value t288056 = p_117989; ({ const Value t288057[] = {({ const Value t288058[] = {Value(L5_117990)}; call(X_117983, undefined, t288058, uint32_t(1)); }), B14_117987, Value(function(w21678, "", 1, {E2_117991, Value(L5_117990), R6_117988, Value(truck3_117993), day17_117992, shop2_117981}, 2))}; invoke(t288056, NM(81), SITE(194516), t288057, uint32_t(3)); }); });
(void)({ const Value t288059 = p_117989; ({ const Value t288060[] = {({ const Value t288061[] = {get(P15_117979, NM(186), SITE(194517))}; call(X_117983, undefined, t288061, uint32_t(1)); }), B14_117987, Value(function(w21684, "", 1, {Value(truck3_117993), shop2_117981}, 2))}; invoke(t288059, NM(81), SITE(194518), t288060, uint32_t(3)); }); });
Value G23_117995 = ({ const Value t288062 = x_117977; ({ const Value t288063[] = {Value(0.0), B14_117987, Value(0.0), g_117984}; invoke(t288062, NM(301), SITE(194519), t288063, uint32_t(4)); }); });
(void)({ const Value t288064 = G23_117995; ({ const Value t288065[] = {Value(0.0), TX(17130)}; invoke(t288064, NM(45), SITE(194520), t288065, uint32_t(2)); }); });
(void)({ const Value t288066 = G23_117995; ({ const Value t288067[] = {Value(1.0), TX(17131)}; invoke(t288066, NM(45), SITE(194521), t288067, uint32_t(2)); }); });
(void)({ const Value t288068 = G23_117995; set(x_117977, NM(27), t288068, SITE(194522)); t288068; });
(void)({ const Value t288069 = x_117977; ({ const Value t288070[] = {({ const Value t288071[] = {Value(L5_117990)}; call(X_117983, undefined, t288071, uint32_t(1)); }), B14_117987, Value(((num(E2_117991) - L5_117990) * num(k_117982))), Value((num(g_117984) - num(B14_117987)))}; invoke(t288069, NM(46), SITE(194523), t288070, uint32_t(4)); }); });
{ double n3_118032 = 0.0;
for (; (n3_118032 < 160.0); (n3_118032 = (n3_118032 + 1.0))) {
{
(void)({ const Value t288073 = (less(call(R6_117988, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17132) : TX(17133)); set(x_117977, NM(27), t288073, SITE(194524)); t288073; });
(void)({ const Value t288074 = x_117977; ({ const Value t288075[] = {({ Value t288078 = ({ const Value t288076[] = {Value(L5_117990)}; call(X_117983, undefined, t288076, uint32_t(1)); }); add(t288078, Value((({ Value t288077 = call(R6_117988, undefined, nullptr, uint32_t(0)); (num(t288077) * (num(E2_117991) - L5_117990)); }) * num(k_117982)))); }), add(B14_117987, Value(({ Value t288079 = call(R6_117988, undefined, nullptr, uint32_t(0)); (num(t288079) * (num(g_117984) - num(B14_117987))); }))), Value(5.0), Value(1.2)}; invoke(t288074, NM(46), SITE(194525), t288075, uint32_t(4)); }); });
}
} }
(void)({ const Value t288080 = TX(17134); set(x_117977, NM(27), t288080, SITE(194526)); t288080; });
(void)({ const Value t288081 = x_117977; ({ const Value t288082[] = {Value(0.0), g_117984, w_117985, Value((num(h4_117986) - num(g_117984)))}; invoke(t288081, NM(46), SITE(194527), t288082, uint32_t(4)); }); });
(void)({ const Value t288083 = TX(17135); set(x_117977, NM(27), t288083, SITE(194528)); t288083; });
(void)({ const Value t288084 = x_117977; ({ const Value t288085[] = {({ const Value t288086[] = {Value(L5_117990)}; call(X_117983, undefined, t288086, uint32_t(1)); }), g_117984, Value(((num(E2_117991) - L5_117990) * num(k_117982))), Value(1.0)}; invoke(t288084, NM(46), SITE(194529), t288085, uint32_t(4)); }); });
(void)({ const Value t288087 = p_117989; ({ const Value t288088[] = {({ const Value t288089[] = {get(P15_117979, NM(186), SITE(194530))}; call(X_117983, undefined, t288089, uint32_t(1)); }), g_117984, Value(function(w21692, "", 1, {shop2_117981, Value(truck3_117993)}, 2))}; invoke(t288087, NM(81), SITE(194531), t288088, uint32_t(3)); }); });
return undefined;
}
// plan 181657
Value w21714(const Call& c) { (void)c;     Value i_118104 = c[0]; Value wide4_118105 = c[1]; Value G23_118106 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_118106, NM(186), SITE(194748)), Value((num(get(G23_118106, NM(186), SITE(194749))) - 2.2)), add(get(G23_118106, NM(186), SITE(194750)), Value(2.2)), Value((num(get(G23_118106, NM(186), SITE(194751))) - 2.6)), Value((num(get(G23_118106, NM(186), SITE(194752))) - 1.35))});
}
// function 181776
Value w21733(const Call& c) { (void)c;     Value q2_118188 = c[0]; 
return ({ const Value t288687 = ({ const Value t288685 = ({ Arr* t288682 = array(1); spread(t288682, ({ const Value t288683 = Value(toStr(q2_118188)); ({ const Value t288684[] = {regex(TX(4861), "g")}; invoke(t288683, NM(2501), SITE(194872), t288684, uint32_t(1)); }); })); Value{t288682}; }); ({ const Value t288686[] = {Value(function(w21734, "", 1, {}, 2))}; invoke(t288685, NM(16), SITE(194873), t288686, uint32_t(1)); }); }); ({ const Value t288688[] = {Value(function(w21735, "", 1, {}, 2))}; invoke(t288687, NM(70), SITE(194874), t288688, uint32_t(1)); }); });
}
// function 181895
Value w21767(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118239 = c.fn->held_()[0]; const Value o_118244 = c.fn->held_()[1]; const Value dx_118242 = c.fn->held_()[2]; const Value G23_118240 = c.fn->held_()[3]; const Value pitch_118241 = c.fn->held_()[4]; const Value j_118243 = c.fn->held_()[5];  Value p_118245 = c[0]; 
if (truthy(({ const Value t288781 = ({ Value t288779 = G.outside2_2508; element(t288779, get(d_118239, NM(152), SITE(194926))); }); !truthy(t288781) ? t288781 : Value(!truthy(({ const Value t288780 = get(o_118244, NM(1144), SITE(194927)); !truthy(t288780) ? t288780 : Value(equal(get(d_118239, NM(152), SITE(194928)), TX(4700))); }))); }))) {
(void)({ const Value t288782 = p_118245; ({ const Value t288783[] = {dx_118242, Value(0.0), Value(function(w21768, "", 1, {d_118239, G23_118240, pitch_118241, j_118243, o_118244}, 2))}; invoke(t288782, NM(638), SITE(194929), t288783, uint32_t(3)); }); });
}
if (equal(get(d_118239, NM(152), SITE(194930)), TX(770))) {
(void)({ const Value t288784 = p_118245; ({ const Value t288785[] = {dx_118242, get(get(G23_118240, NM(158), SITE(194931)), NM(61), SITE(194932)), Value(function(w21769, "", 1, {G23_118240, j_118243}, 2)), pitch_118241}; invoke(t288784, NM(638), SITE(194933), t288785, uint32_t(4)); }); });
}
return undefined;
}
// lean5 182666
Value w21807(const Call& c) { (void)c;     Value G23_118371 = c[0]; 
return (equal(get(G23_118371, NM(83), SITE(195060)), TX(776)) ? add(get(G23_118371, NM(2149), SITE(195051)), Value(0.5)) : Value((truthy(({ const Value t288990 = get(G23_118371, NM(148), SITE(195057)); !truthy(t288990) ? t288990 : ({ const Value t288989 = get(G23_118371, NM(1934), SITE(195058)); truthy(t288989) ? t288989 : Value(less(get(G23_118371, NM(2149), SITE(195059)), Value(0.4), 1)); }); })) ? (num(get(G23_118371, NM(394), SITE(195052))) - 0.2) : (truthy(get(G23_118371, NM(148), SITE(195056))) ? (num(get(G23_118371, NM(2149), SITE(195053))) - 0.55) : ({ double t288988 = (num(get(G23_118371, NM(166), SITE(195054))) - 0.15); Jmin(t288988, num(add(get(G23_118371, NM(2149), SITE(195055)), Value(0.62)))); })))));
}
// view 183304
Value w21837(const Call& c) { (void)c;   const Value P15_118434 = c.fn->held_()[0]; const double hole5_118436 = num(c.fn->held_()[1]); const Value a2_118435 = c.fn->held_()[2];  Value t_118440 = c[0]; 
return (less(t_118440, Value(1.5), 0) ? listed({Value((num(({ Value t289057 = get(P15_118434, NM(12), SITE(195105)); add(t289057, get(P15_118434, NM(526), SITE(195106))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_118440, Value(8.6), 0) ? listed({Value((num(f21836(t_118440, hole5_118436, a2_118435)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t289058 = get(P15_118434, NM(12), SITE(195107)); add(t289058, get(P15_118434, NM(526), SITE(195108))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// gain 184101
Value w21999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(196045))) ? ({ double t290173 = (num(get(get(self, NM(268), SITE(196041)), NM(515), SITE(196042))) / 0.8); (t290173 * num(get(get(self, NM(268), SITE(196043)), NM(2550), SITE(196044)))); }) : 0.0));
}
// cues 184592
Value w22062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_119041 = c.fn->held_()[0]; const Value h4_119042 = c.fn->held_()[1];  Value o_119046 = c[0]; Value now5_119047 = c[1]; Value from4_119048 = c[2]; Value to2_119049 = c[3]; 
(void)({ const Value t290971 = o_119046; Value t290970 = get(t290971, NM(2334), SITE(196827)); if (!truthy(t290970)) { t290970 = construct(global(NM(306), SITE(196829)), nullptr, uint32_t(0)); set(t290971, NM(2334), t290970, SITE(196828)); } t290970; });
for (Walk t290972(get(o_119046, NM(2425), SITE(196830))); t290972.next();) { Value q2_119050 = t290972.now();
{
if (truthy(({ const Value t290977 = ({ const Value t290973 = get(o_119046, NM(2334), SITE(196831)); ({ const Value t290974[] = {q2_119050}; invoke(t290973, NM(84), SITE(196832), t290974, uint32_t(1)); }); }); truthy(t290977) ? t290977 : Value(({ double t290976 = ({ Value t290975 = element(q2_119050, 0.0); (num(t290975) - num(call(now5_119047, undefined, nullptr, uint32_t(0)))); }); less(Value(t290976), add(Value(G.AHEAD4_6355), dt_119041), 1); })); }))) {
continue;
}
(void)({ const Value t290978 = get(o_119046, NM(2334), SITE(196833)); ({ const Value t290979[] = {q2_119050}; invoke(t290978, NM(307), SITE(196834), t290979, uint32_t(1)); }); });
if ((less(element(q2_119050, 0.0), to2_119049, 3) || (({ Value t290980 = element(q2_119050, 0.0); less(t290980, Value((num(from4_119048) - 0.02)), 0); }) && !({ Value t290981 = element(q2_119050, 4.0); less(t290981, add(call(now5_119047, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t290983; t290983 = ({ const Value t290984 = h4_119042; const Value t290985 = get(t290984, NM(2358), SITE(196835)); if (t290985.none()) goto L290982; ({ const Value t290986[] = {element(q2_119050, 1.0), ({ const Value t290987 = element(q2_119050, 2.0); truthy(t290987) ? t290987 : Value(0.0); }), ({ const Value t290988 = self; ({ const Value t290989[] = {element(q2_119050, 3.0)}; invoke(t290988, NM(2237), SITE(196836), t290989, uint32_t(1)); }); }), Value(function(w22063, "", 0, {q2_119050, now5_119047}, 2)), (({ Value t290990 = element(q2_119050, 4.0); equal(t290990, ({ 0.0; undefined; })); }) ? null : Value(function(w22064, "", 0, {q2_119050, now5_119047}, 2))), made(SHAPE(3026), {o_119046})}; call(t290985, t290984, t290986, uint32_t(6)); }); }); L290982: t290983; });
}
}
return undefined;
}
// engineOf 185051
Value w22150(const Call& c) { Globals& G = *now_; (void)c;     Value k_119320 = c[0]; 
return ({ Value t291879; t291879 = ({ const Value t291880 = element(G.KITS_130, k_119320); if (t291880.none()) goto L291878; get(t291880, NM(2001), SITE(197732)); }); L291878: t291879; });
}
// start 185727
Value w22269(const Call& c) { Globals& G = *now_; (void)c;     Value d_119616 = c[0]; 
return made(SHAPE(2974), {TX(17414), listed({({ const Value t292529[] = {d_119616, made(SHAPE(3053), {get(d_119616, NM(647), SITE(198304)), get(d_119616, NM(690), SITE(198305)), Value(17.0), Value(function(w22270, "play", 1, {d_119616}, 2))})}; call(G.at17_6426, undefined, t292529, uint32_t(2)); }), ({ const Value t292530[] = {d_119616, made(SHAPE(3054), {TX(3336), Value(17.4), Value(0.0), Value(function(w22271, "play", 1, {d_119616}, 2))})}; call(G.at17_6426, undefined, t292530, uint32_t(2)); })})});
}
// clamp59 185771
Value w22275(const Call& c) { (void)c;     Value x_119622 = c[0]; Value a2_119623 = c[1]; Value b_119624 = c[2]; 
return (less(x_119622, a2_119623, 0) ? a2_119623 : (less(x_119622, b_119624, 1) ? b_119624 : x_119622));
}
// planks2 185975
Value w22316(const Call& c) { (void)c;     Value p_119711 = c[0]; Value a2_119712 = c[1]; Value b_119713 = c[2]; Value w_119714 = c[3]; Value h4_119715 = c[4]; Value step5_119716 = c[5]; Value col_119717 = c[6]; Value R6_119718 = c[7]; Value t292857 = c[8]; if (t292857.undef()) t292857 = Value(0.22); Value dark5_119719 = t292857; 
(void)({ const Value t292858 = p_119711; ({ const Value t292859[] = {a2_119712, b_119713, w_119714, h4_119715, col_119717, Value(0.0)}; invoke(t292858, NM(61), SITE(198581), t292859, uint32_t(6)); }); });
{ Value q2_119720 = a2_119712;
for (; ({ Value t292861 = q2_119720; less(t292861, Value((num(add(a2_119712, w_119714)) - 0.01)), 0); }); (void)(q2_119720 = add(q2_119720, step5_119716))) {
{
double e_119721 = Jmin(num(step5_119716), ({ Value t292862 = add(a2_119712, w_119714); (num(t292862) - num(q2_119720)); }));
(void)({ const Value t292863 = p_119711; ({ const Value t292864[] = {q2_119720, b_119713, Value(e_119721), h4_119715, glue({TX(17425), ({ const Value t292865 = Value((num(call(R6_119718, undefined, nullptr, uint32_t(0))) * num(dark5_119719))); ({ const Value t292866[] = {Value(3.0)}; invoke(t292865, NM(437), SITE(198582), t292866, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t292863, NM(61), SITE(198583), t292864, uint32_t(6)); }); });
(void)({ const Value t292867 = p_119711; ({ const Value t292868[] = {listed({listed({q2_119720, b_119713}), listed({q2_119720, add(b_119713, h4_119715)})}), TX(17426), Value(0.014)}; invoke(t292867, NM(117), SITE(198584), t292868, uint32_t(3)); }); });
if (less(call(R6_119718, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t292869 = p_119711; ({ const Value t292870[] = {listed({listed({add(q2_119720, Value((e_119721 * 0.5))), add(b_119713, Value((num(h4_119715) * num(call(R6_119718, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t292871 = q2_119720; add(t292871, Value((e_119721 * (0.45 + (0.1 * num(call(R6_119718, undefined, nullptr, uint32_t(0)))))))); }), add(b_119713, Value((num(h4_119715) * num(call(R6_119718, undefined, nullptr, uint32_t(0))))))})}), TX(17427), Value(0.01)}; invoke(t292869, NM(117), SITE(198585), t292870, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// over 186069
Value w22330(const Call& c) { Globals& G = *now_; (void)c;     Value p_119783 = c[0]; Value c2_119784 = c[1]; 
(void)({ const Value t292994 = p_119783; ({ const Value t292995[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17462), Value(0.0)}; invoke(t292994, NM(61), SITE(198633), t292995, uint32_t(6)); }); });
(void)({ const Value t292996 = p_119783; ({ const Value t292997[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17463), Value(0.04)}; invoke(t292996, NM(117), SITE(198634), t292997, uint32_t(3)); }); });
if (truthy(get(c2_119784, NM(433), SITE(198635)))) {
{
(void)({ const Value t292998 = p_119783; ({ const Value t292999[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17464), Value(0.0)}; invoke(t292998, NM(61), SITE(198636), t292999, uint32_t(6)); }); });
(void)({ const Value t293000 = p_119783; ({ const Value t293001[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17463), Value(0.04)}; invoke(t293000, NM(117), SITE(198637), t293001, uint32_t(3)); }); });
}
}
(void)({ const Value t293002 = p_119783; ({ const Value t293003[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17465), Value(0.0)}; invoke(t293002, NM(472), SITE(198638), t293003, uint32_t(6)); }); });
(void)({ const Value t293004 = p_119783; ({ const Value t293005[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6447, Value(0.42)}; invoke(t293004, NM(470), SITE(198639), t293005, uint32_t(5)); }); });
(void)({ const Value t293006 = p_119783; ({ const Value t293007[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6447, Value(0.13), Value(2.2)}; invoke(t293006, NM(470), SITE(198640), t293007, uint32_t(6)); }); });
return undefined;
}
// posts 186415
Value w22368(const Call& c) { (void)c;     Value l_120008 = c[0]; 
return ({ const Value t293504 = l_120008; ({ const Value t293505[] = {Value(function(w22369, "", 1, {}, 2))}; invoke(t293504, NM(16), SITE(198883), t293505, uint32_t(1)); }); });
}
// over 186428
Value w22376(const Call& c) { Globals& G = *now_; (void)c;     Value p_120022 = c[0]; Value c2_120023 = c[1]; 
Value l_120024 = ({ const Value t293525 = G.lot3_6479; ({ const Value t293526[] = {c2_120023}; invoke(t293525, NM(1037), SITE(198898), t293526, uint32_t(1)); }); }); Value G23_120025 = ({ const Value t293527 = G.lot3_6479; ({ const Value t293528[] = {c2_120023}; invoke(t293527, NM(66), SITE(198899), t293528, uint32_t(1)); }); }); Value X_120026 = ({ const Value t293529 = G.lot3_6479; ({ const Value t293530[] = {l_120024}; invoke(t293529, NM(626), SITE(198900), t293530, uint32_t(1)); }); }); Value T6_120027 = get(c2_120023, NM(807), SITE(198901));
(void)({ const Value t293533 = ({ const Value t293531 = G.lot3_6479; ({ const Value t293532[] = {l_120024}; invoke(t293531, NM(1098), SITE(198902), t293532, uint32_t(1)); }); }); ({ const Value t293534[] = {Value(function(w22377, "", 2, {c2_120023, p_120022}, 2))}; invoke(t293533, NM(21), SITE(198903), t293534, uint32_t(1)); }); });

(void)({ const Value t293535 = p_120022; ({ const Value t293536[] = {TX(17537), X_120026, Value(3.24), Value(0.43), f22379(listed({Value(255.0), Value(226.0), Value(150.0)}), G23_120025)}; invoke(t293535, NM(174), SITE(198904), t293536, uint32_t(5)); }); });
(void)({ const Value t293537 = p_120022; ({ const Value t293538[] = {TX(17538), X_120026, Value(2.86), Value(0.2), f22379(listed({Value(255.0), Value(240.0), Value(214.0)}), G23_120025), TX(11), Value(600.0)}; invoke(t293537, NM(174), SITE(198905), t293538, uint32_t(7)); }); });
if (less(G23_120025, Value(0.01), 1)) {
{
{ double i_120042 = 0.0;
for (; (i_120042 < 15.0); (i_120042 = (i_120042 + 1.0))) {
for (Walk t293540(listed({Value(2.67), Value(3.67)})); t293540.next();) { Value y_120043 = t293540.now();
(void)({ const Value t293541 = p_120022; ({ const Value t293542[] = {Value(({ double t293543 = (num(X_120026) - 1.62); (t293543 + (i_120042 * 0.2315)); })), y_120043, Value(0.034), f22379(listed({Value(255.0), Value(232.0), Value(170.0)}), G23_120025), Value(0.0)}; invoke(t293541, NM(171), SITE(198906), t293542, uint32_t(5)); }); });
}
} }
(void)({ const Value t293544 = p_120022; ({ const Value t293545[] = {X_120026, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G23_120025))), Value(1.3)}; invoke(t293544, NM(470), SITE(198907), t293545, uint32_t(6)); }); });
}
}
Value P15_120029 = ({ const Value t293546 = G.lot3_6479; ({ const Value t293547[] = {l_120024}; invoke(t293546, NM(1098), SITE(198908), t293547, uint32_t(1)); }); }); Value cols3_120030 = listed({TX(4383), TX(17539), TX(17540), TX(17541)});
{ double n3_120044 = 0.0;
for (; ({ double t293549 = (n3_120044 + 1.0); less(Value(t293549), lengthOf(P15_120029, SITE(198909)), 0); }); (n3_120044 = (n3_120044 + 1.0))) {
{ double i_120045 = 1.0;
for (; (i_120045 < 14.0); (i_120045 = (i_120045 + 1.0))) {
{
double u_120046 = (i_120045 / 14.0); Value a2_120047 = ({ const Value t293551[] = {element(P15_120029, n3_120044), element(P15_120029, (n3_120044 + 1.0)), Value(u_120046)}; call(G.mix31_6440, undefined, t293551, uint32_t(3)); }); double y_120048 = (4.5 - (((0.62 * 4.0) * u_120046) * (1.0 - u_120046))); double o_120049 = ((({ double t293556 = (num(({ const Value t293552 = G.lot3_6479; ({ const Value t293553[] = {c2_120023, Value(n3_120044)}; invoke(t293552, NM(220), SITE(198910), t293553, uint32_t(2)); }); })) * (1.0 - u_120046)); Jmax(t293556, (num(({ const Value t293554 = G.lot3_6479; ({ const Value t293555[] = {c2_120023, Value((n3_120044 + 1.0))}; invoke(t293554, NM(220), SITE(198911), t293555, uint32_t(2)); }); })) * u_120046)); }) * 0.75) + 0.13); double w2_120050 = ({ double t293560 = (0.05 * std::sin(({ double t293558 = ({ double t293557 = (num(T6_120027) * 2.1); (t293557 + (i_120045 * 1.7)); }); (t293558 + n3_120044); }))); (t293560 + (0.03 * std::sin(({ double t293559 = (num(T6_120027) * 3.7); (t293559 + i_120045); })))); });
(void)({ Value t293565 = get(p_120022, NM(7), SITE(198913)); ({ const Value t293564 = ({ const Value t293562 = element(cols3_120030, Jmod(({ double t293561 = i_120045; (t293561 + n3_120044); }), 4.0)); ({ const Value t293563[] = {regex(TX(11784), "g"), Value(function(w22381, "", 1, {Value(o_120049)}, 2))}; invoke(t293562, NM(1662), SITE(198912), t293563, uint32_t(2)); }); }); set(t293565, NM(27), t293564, SITE(198914)); t293564; }); });
(void)({ const Value t293566 = get(p_120022, NM(7), SITE(198915)); invoke(t293566, NM(119), SITE(198916), nullptr, uint32_t(0)); });
(void)({ const Value t293567 = get(p_120022, NM(7), SITE(198917)); ({ const Value t293568[] = {Value((num(a2_120047) - 0.09)), Value(y_120048)}; invoke(t293567, NM(326), SITE(198918), t293568, uint32_t(2)); }); });
(void)({ const Value t293569 = get(p_120022, NM(7), SITE(198919)); ({ const Value t293570[] = {add(a2_120047, Value(0.09)), Value((y_120048 - 0.01))}; invoke(t293569, NM(276), SITE(198920), t293570, uint32_t(2)); }); });
(void)({ const Value t293571 = get(p_120022, NM(7), SITE(198921)); ({ const Value t293572[] = {add(a2_120047, Value(w2_120050)), Value((y_120048 - 0.26))}; invoke(t293571, NM(276), SITE(198922), t293572, uint32_t(2)); }); });
(void)({ const Value t293573 = get(p_120022, NM(7), SITE(198923)); invoke(t293573, NM(277), SITE(198924), nullptr, uint32_t(0)); });
(void)({ const Value t293574 = get(p_120022, NM(7), SITE(198925)); invoke(t293574, NM(204), SITE(198926), nullptr, uint32_t(0)); });
}
} }
} }
double H7_120031 = (num(get(element(l_120024, 3.0), NM(302), SITE(198927))) - 3.2); Value w_120032 = ({ const Value t293575[] = {get(c2_120023, NM(174), SITE(198928)), Value(0.5), Value(0.7)}; call(G.st3_6442, undefined, t293575, uint32_t(3)); });
if (truthy(w_120032)) {
{
(void)({ const Value t293576 = p_120022; ({ const Value t293577[] = {w_120032, Value(function(w22382, "", 1, {Value(H7_120031)}, 2))}; invoke(t293576, NM(1200), SITE(198929), t293577, uint32_t(2)); }); });
}
}
(void)({ const Value t293578 = l_120024; ({ const Value t293579[] = {Value(function(w22383, "", 2, {c2_120023, p_120022}, 2))}; invoke(t293578, NM(21), SITE(198930), t293579, uint32_t(1)); }); });
return undefined;
}
// function 186443
Value w22380(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_120025 = c.fn->held_()[0];  Value v_120040 = c[0]; Value i_120041 = c[1]; 
return Value(double(i32(num(({ const Value t293596[] = {Value((num(v_120040) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_120041)))), v_120040, G23_120025}; call(G.mix31_6440, undefined, t293596, uint32_t(3)); }))) | i32(0.0)));
}
// function 186940
Value w22437(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120210 = c.fn->held_()[0];   
return Value((num(at19_120210) - num(get(self, NM(174), SITE(199474)))));
}
// clock 187344
Value w22467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294895 = self; needObject(t294895); Value x_120453 = get(t294895, NM(7), SITE(200121)); Value L5_120454 = get(t294895, NM(207), SITE(200122)); Value T6_120455 = get(t294895, NM(807), SITE(200123)); Value q2_120456 = get(L5_120454, NM(2227), SITE(200124)); Value p_120457 = ({ const Value t294896[] = {x_120453, get(q2_120456, NM(61), SITE(200125))}; construct(G.Pen5_6492, t294896, uint32_t(2)); });
(void)({ const Value t294897 = p_120457; ({ const Value t294898[] = {add(get(q2_120456, NM(7), SITE(200126)), Value(2.0)), add(get(q2_120456, NM(8), SITE(200127)), Value(3.0)), Value(function(w22468, "", 1, {}, 2))}; invoke(t294897, NM(81), SITE(200128), t294898, uint32_t(3)); }); });
(void)({ const Value t294899 = p_120457; ({ const Value t294900[] = {get(q2_120456, NM(7), SITE(200129)), get(q2_120456, NM(8), SITE(200130)), Value(function(w22469, "", 1, {T6_120455}, 2))}; invoke(t294899, NM(81), SITE(200131), t294900, uint32_t(3)); }); });
return undefined;
}
// lines6 188642
Value w22660(const Call& c) { Globals& G = *now_; (void)c;     Value p_121262 = c[0]; Value a2_121263 = c[1]; Value y_121264 = c[2]; Value w_121265 = c[3]; Value n3_121266 = c[4]; Value t296744 = c[5]; if (t296744.undef()) t296744 = TX(17885); Value c2_121267 = t296744; 
{ double i_121268 = 0.0;
for (; less(Value(i_121268), n3_121266, 0); (i_121268 = (i_121268 + 1.0))) {
(void)({ const Value t296746 = p_121262; ({ const Value t296747[] = {a2_121263, Value((num(y_121264) - (i_121268 * 0.0095))), Value((num(w_121265) * (({ double t296749 = i_121268; (t296749 == (num(n3_121266) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t296748[] = {Value(i_121268), Value(double(i32((num(a2_121263) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296748, uint32_t(2)); }))))))), Value(0.0034), c2_121267, Value(0.0)}; invoke(t296746, NM(61), SITE(201293), t296747, uint32_t(6)); }); });
} }
return undefined;
}
// back 188769
Value w22672(const Call& c) { Globals& G = *now_; (void)c;     Value p_121322 = c[0]; 
(void)({ const Value t296932 = p_121322; ({ const Value t296933[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4446), Value(0.0)}; invoke(t296932, NM(61), SITE(201376), t296933, uint32_t(6)); }); });
{ double i_121323 = 0.0;
for (; (i_121323 < 40.0); (i_121323 = (i_121323 + 1.0))) {
(void)({ const Value t296935 = p_121322; ({ const Value t296936[] = {Value((num(({ const Value t296937[] = {Value(1.0), Value(i_121323)}; call(G.hash_268, undefined, t296937, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t296938[] = {Value(2.0), Value(i_121323)}; call(G.hash_268, undefined, t296938, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t296939[] = {Value(3.0), Value(i_121323)}; call(G.hash_268, undefined, t296939, uint32_t(2)); })), Value(0.012), TX(17913), Value(0.0)}; invoke(t296935, NM(61), SITE(201377), t296936, uint32_t(6)); }); });
} }
(void)({ const Value t296940 = p_121322; ({ const Value t296941[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4471)}; invoke(t296940, NM(61), SITE(201378), t296941, uint32_t(5)); }); });
for (Walk t296942(listed({listed({Value(0.9), TX(17914)}), listed({Value(0.76), TX(17914)}), listed({Value(0.62), TX(17914)}), listed({Value(0.48), TX(17915)}), listed({Value(0.34), TX(17916)})})); t296942.next();) { const Value t296943 = listOf(t296942.now()); Value y_121324 = element(t296943, 0.0); Value c2_121325 = element(t296943, 1.0);
{
(void)({ const Value t296944 = p_121322; ({ const Value t296945[] = {Value(9.6), Value((num(y_121324) - 0.06)), Value(0.27), Value(0.12), TX(17917), G.INK21_6567, Value(0.02)}; invoke(t296944, NM(61), SITE(201379), t296945, uint32_t(7)); }); });
(void)({ const Value t296946 = p_121322; ({ const Value t296947[] = {Value(9.67), y_121324, Value(0.04), c2_121325, Value(0.0)}; invoke(t296946, NM(171), SITE(201380), t296947, uint32_t(5)); }); });
(void)({ const Value t296948 = p_121322; ({ const Value t296949[] = {Value(9.8), y_121324, Value(0.04), c2_121325, Value(0.0)}; invoke(t296948, NM(171), SITE(201381), t296949, uint32_t(5)); }); });
}
}
return undefined;
}
// function 189064
Value w22726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121447 = c[0]; 
(void)({ const Value t297224 = p2_121447; ({ const Value t297225[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17932), G.INK21_6567, Value(0.003)}; invoke(t297224, NM(472), SITE(201492), t297225, uint32_t(7)); }); });
(void)({ const Value t297226 = p2_121447; ({ const Value t297227[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17949), Value(0.0)}; invoke(t297226, NM(472), SITE(201493), t297227, uint32_t(6)); }); });
for (Walk t297228(listed({listed({Value((-0.03)), Value(0.01), TX(4588)}), listed({Value(0.02), Value((-0.012)), TX(17950)}), listed({Value(0.035), Value(0.02), TX(17951)})})); t297228.next();) { const Value t297229 = listOf(t297228.now()); Value a2_121448 = element(t297229, 0.0); Value b_121449 = element(t297229, 1.0); Value c2_121450 = element(t297229, 2.0);
(void)({ const Value t297230 = p2_121447; ({ const Value t297231[] = {a2_121448, b_121449, Value(0.017), c2_121450, G.INK21_6567, Value(0.002)}; invoke(t297230, NM(171), SITE(201494), t297231, uint32_t(6)); }); });
}
return undefined;
}
// dog 189252
Value w22754(const Call& c) { (void)c;     Value q2_121520 = c[0]; 
return made(SHAPE(3113), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1465), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(927), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1602), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4722), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22755, "live", 2, {q2_121520}, 2))});
}
// eleven 189737
Value f22838(Value p2_121737, double W9_121725, double H7_121726) { Globals& G = *now_; 
return ({ const Value t298130[] = {p2_121737, Value(W9_121725), Value(H7_121726), Value(11.0), Value(function(w22839, "", 1, {Value(H7_121726)}, 2))}; call(G.page3_6600, undefined, t298130, uint32_t(5)); });
}
Value w22838(const Call& c) { (void)c; const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); return Value(f22838(c[0], W9_121725, H7_121726)); }
// function 191279
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122410 = c[0]; 
(void)({ const Value t299969 = p2_122410; ({ const Value t299970[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t299969, NM(239), SITE(202742), t299970, uint32_t(4)); }); });
(void)({ const Value t299971 = p2_122410; ({ const Value t299972[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18332), G.INK22_6622, Value(0.03)}; invoke(t299971, NM(61), SITE(202743), t299972, uint32_t(7)); }); });
(void)({ const Value t299973 = p2_122410; ({ const Value t299974[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18135), G.INK22_6622, Value(0.02)}; invoke(t299973, NM(61), SITE(202744), t299974, uint32_t(7)); }); });
return undefined;
}
// wrist 191821
Value w23171(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122742 = c[0]; 
return ({ const Value t300779[] = {Value(0.86), Value(0.0), Value(function(w23172, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23174, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300779, uint32_t(4)); });
}
// function 191821
Value w23172(const Call& c) { Globals& G = *now_; (void)c;     Value p_122743 = c[0]; Value w_122744 = c[1]; Value h4_122745 = c[2]; 
(void)({ const Value t300780[] = {p_122743, w_122744, h4_122745, TX(5027)}; call(G.speck2_6677, undefined, t300780, uint32_t(4)); });
{ double i_122746 = 0.0;
for (; (i_122746 < 90.0); (i_122746 = (i_122746 + 1.0))) {
{
double a2_122747 = (num(({ const Value t300782[] = {Value(1.0), Value(i_122746)}; call(G.hash_268, undefined, t300782, uint32_t(2)); })) * num(w_122744)); double b_122748 = (num(({ const Value t300783[] = {Value(2.0), Value(i_122746)}; call(G.hash_268, undefined, t300783, uint32_t(2)); })) * num(h4_122745));
(void)({ const Value t300784 = p_122743; ({ const Value t300785[] = {listed({listed({Value(a2_122747), Value((b_122748 - 0.04))}), listed({Value((a2_122747 + (0.03 * (num(({ const Value t300786[] = {Value(3.0), Value(i_122746)}; call(G.hash_268, undefined, t300786, uint32_t(2)); })) - 0.5)))), Value((b_122748 + 0.05))})}), (truthy(Jmod(i_122746, 3.0)) ? TX(18532) : TX(18533)), Value(0.005)}; invoke(t300784, NM(117), SITE(203115), t300785, uint32_t(3)); }); });
}
} }
(void)({ const Value t300787 = p_122743; ({ const Value t300788[] = {Value(0.12), Value((num(h4_122745) * 0.72)), Value(function(w23173, "", 1, {}, 2)), Value((-0.3))}; invoke(t300787, NM(638), SITE(203116), t300788, uint32_t(4)); }); });
return undefined;
}
// has 192368
Value w23286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123078 = c[0]; 
return Value(!!truthy(({ Value t301594; t301594 = ({ const Value t301595 = get(self, NM(234), SITE(203552)); if (t301595.none()) goto L301593; ({ const Value t301596[] = {who3_123078}; invoke(t301595, NM(84), SITE(203553), t301596, uint32_t(1)); }); }); L301593: t301594; })));
}
// function 192730
Value w23334(const Call& c) { (void)c;     const Value t302094 = listOf(c[0]); Value a2_123209 = element(t302094, 0.0); Value b_123210 = element(t302094, 1.0); 
return glue({({ const Value t302095 = a2_123209; ({ const Value t302096[] = {Value(1.0)}; invoke(t302095, NM(437), SITE(204080), t302096, uint32_t(1)); }); }), TX(1), ({ const Value t302097 = b_123210; ({ const Value t302098[] = {Value(1.0)}; invoke(t302097, NM(437), SITE(204081), t302098, uint32_t(1)); }); })});
}
// function 193104
Value w23409(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123522 = c[0]; 
(void)({ const Value t302817 = p2_123522; ({ const Value t302818[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18847), G.INK23_6705, Value(0.006)}; invoke(t302817, NM(61), SITE(204586), t302818, uint32_t(7)); }); });
(void)({ const Value t302819 = p2_123522; ({ const Value t302820[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18848), Value(0.008)}; invoke(t302819, NM(117), SITE(204587), t302820, uint32_t(3)); }); });
return undefined;
}
// mine5 193119
Value w23414(const Call& c) { Globals& G = *now_; (void)c;     Value p_123537 = c[0]; Value q2_123538 = c[1]; Value a2_123539 = c[2]; Value t_123540 = c[3]; Value t302837 = c[4]; if (t302837.undef()) t302837 = Value(object()); Value o_123541 = t302837; 
return ({ const Value t302838[] = {p_123537, get(q2_123538, NM(1077), SITE(204592)), a2_123539, ({ const Value t302839 = get(o_123541, NM(370), SITE(204593)); truthy(t302839) ? t302839 : Value(1.0); }), o_123541}; call(G.auto_6581, undefined, t302838, uint32_t(5)); });
}
// live 193229
Value w23440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123608 = c.fn->held_()[0]; const Value W9_123609 = c.fn->held_()[1]; const Value e_123611 = c.fn->held_()[2]; const double c2_123610 = num(c.fn->held_()[3]);  Value p_123612 = c[0]; Value t_123613 = c[1]; 
Value r4_123614 = element(get(q2_123608, NM(2211), SITE(204651)), 0.0);
if (truthy(r4_123614)) {
{
Value a2_123615 = ({ const Value t302971[] = {Value((num(W9_123609) * 0.62)), add(W9_123609, ({ const Value t302972[] = {r4_123614}; call(G.long3_6579, undefined, t302972, uint32_t(1)); })), ({ const Value t302973[] = {t_123613, Value(3.4), Value(8.0)}; call(G.st5_6524, undefined, t302973, uint32_t(3)); })}; call(G.mix39_6707, undefined, t302971, uint32_t(3)); });
(void)({ const Value t302974 = p_123612; ({ const Value t302975[] = {a2_123615, Value(0.3), Value(function(w23441, "", 1, {r4_123614, a2_123615}, 2)), Value(0.0), Value(0.84)}; invoke(t302974, NM(638), SITE(204652), t302975, uint32_t(5)); }); });
}
}
(void)({ const Value t302976 = p_123612; ({ const Value t302977[] = {add(e_123611, Value(1.15)), Value(0.0), Value(function(w23442, "", 1, {}, 2))}; invoke(t302976, NM(638), SITE(204653), t302977, uint32_t(3)); }); });
(void)({ const Value t302978[] = {p_123612, q2_123608, Value(c2_123610), t_123613}; call(G.mine5_6755, undefined, t302978, uint32_t(4)); });
(void)({ const Value t302979[] = {p_123612, add(e_123611, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123613, (less(t_123613, Value(1.6), 0) ? TX(637) : (less(t_123613, Value(3.4), 0) ? TX(1379) : TX(1265)))})}; call(G.man2_6577, undefined, t302979, uint32_t(4)); });
(void)({ const Value t302980[] = {p_123612, add(e_123611, Value(2.6)), q2_123608, made(SHAPE(3101), {t_123613, Value((-1.0)), (less(t_123613, Value(1.4), 0) ? TX(1380) : (less(t_123613, Value(3.2), 0) ? TX(1379) : TX(1213)))})}; call(G.host3_6754, undefined, t302980, uint32_t(4)); });
(void)({ const Value t302981[] = {p_123612, ({ const Value t302982[] = {add(e_123611, Value(2.1)), add(e_123611, Value(0.99)), ({ const Value t302983[] = {t_123613, Value(1.4), Value(2.4)}; call(G.st5_6524, undefined, t302983, uint32_t(3)); })}; call(G.mix39_6707, undefined, t302982, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t302984[] = {Value((M_PI * num(({ const Value t302985[] = {t_123613, Value(1.4), Value(2.4)}; call(G.st5_6524, undefined, t302985, uint32_t(3)); }))))}; call(G.sin13_6708, undefined, t302984, uint32_t(1)); })))))}; call(G.pack_6751, undefined, t302981, uint32_t(3)); });
if (truthy(get(q2_123608, NM(425), SITE(204654)))) {
(void)({ const Value t302986[] = {p_123612, Value((num(W9_123609) - 0.5)), get(q2_123608, NM(425), SITE(204655)), made(SHAPE(3101), {t_123613, Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t302986, uint32_t(4)); });
}
return undefined;
}
// function 193534
Value w23500(const Call& c) { Globals& G = *now_; (void)c;     Value __123761 = c[0]; Value n3_123762 = c[1]; 
return glue({Value(Jround(({ Value t303355 = ({ const Value t303354[] = {n3_123762}; call(G.num6_6766, undefined, t303354, uint32_t(1)); }); (num(t303355) * num(element(get(get(G.U_21, NM(779), SITE(204856)), NM(1119), SITE(204857)), 0.0))); }))), TX(18888)});
}
// function 194048
Value w23583(const Call& c) { (void)c;   const Value pts3_123902 = c.fn->held_()[0];  Value j_123909 = c[0]; 
return Value(({ Value t304144 = ({ const Value t304140 = global(NM(14), SITE(205747)); ({ Arr* t304141 = array(1); spread(t304141, ({ const Value t304142 = pts3_123902; ({ const Value t304143[] = {Value(function(w23584, "", 1, {j_123909}, 2))}; invoke(t304142, NM(16), SITE(205748), t304143, uint32_t(1)); }); })); const Value t304141r = invoke(t304140, NM(130), SITE(205749), t304141->a, uint32_t(t304141->n)); keep(t304141); t304141r; }); }); (num(t304144) - f23581(j_123909, pts3_123902)); }));
}
// function 194214
Value w23662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_124076 = c.fn->held_()[0]; const Value c2_124073 = c.fn->held_()[1]; const bool shift_124079 = truthy(c.fn->held_()[2]);  const Value t304699 = listOf(c[0]); Value n3_124083 = element(t304699, 0.0); Value t_124084 = element(t304699, 1.0); 
return glue({TX(14833), (truthy(keys4_124076) ? TX(2) : ({ const Value t304700 = self; ({ const Value t304701[] = {n3_124083, c2_124073, Value(shift_124079)}; invoke(t304700, NM(4511), SITE(206285), t304701, uint32_t(3)); }); })), TX(2862), t_124084, TX(18680)});
}
// function 194261
Value w23697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_124156 = c[0]; 
return ({ const Value t304889 = self; ({ const Value t304890[] = {g_124156}; invoke(t304889, NM(488), SITE(206501), t304890, uint32_t(1)); }); });
}
// on14 194372
Value w23731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_124220 = c.fn->held_()[0]; Box* k_124226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_124222 = c.fn->held_()[2]; const Value q2_124218 = c.fn->held_()[3]; const Value room9_124221 = c.fn->held_()[4]; Box* on14_124227 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_124220, get(self, NM(610), SITE(206759))) || ({ Value t305177 = k_124226->v; less(t305177, lengthOf(l_124222, SITE(206760)), 3); }))) {
return undefined;
}
const Value t305179 = listOf(element(l_124222, ({ const double t305178 = num(k_124226->v); k_124226->v = Value((t305178 + 1.0)); t305178; }))); Value w_124230 = element(t305179, 0.0); Value t_124231 = element(t305179, 1.0); Value len3_124232 = ({ const Value t305180 = get(self, NM(296), SITE(206761)); ({ const Value t305181[] = {({ const Value t305182[] = {get(q2_124218, NM(80), SITE(206762)), w_124230, t_124231}; call(G.lineId_5730, undefined, t305182, uint32_t(3)); }), made(SHAPE(3280), {room9_124221, Value((num(({ const Value t305183 = self; ({ const Value t305184[] = {w_124230}; invoke(t305183, NM(271), SITE(206763), t305184, uint32_t(1)); }); })) * 1.6))})}; invoke(t305180, NM(1182), SITE(206764), t305181, uint32_t(2)); }); });
if (truthy(len3_124232)) {
(void)({ const Value t305186 = ({ const Value t305185[] = {on14_124227->v, Value((num(add(len3_124232, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(206765)), undefined, t305185, uint32_t(2)); }); set(self, NM(113), t305186, SITE(206766)); t305186; });
}
return undefined;
}
// read6 194398
Value w23734(const Call& c) { (void)c;     Value f3_124234 = c[0]; 
return ({ const Value t305197 = ({ const Value t305195[] = {({ const Value t305196[] = {glue({TX(19175), f3_124234, TX(14563)}), TX(13947)}; construct(global(NM(3575), SITE(206776)), t305196, uint32_t(2)); })}; call(global(NM(1329), SITE(206775)), undefined, t305195, uint32_t(1)); }); ({ const Value t305198[] = {Value(function(w23735, "", 1, {}, 2))}; invoke(t305197, NM(1340), SITE(206777), t305198, uint32_t(1)); }); });
}
// curveOf 194532
Value w23751(const Call& c) { Globals& G = *now_; (void)c;     Value i_124262 = c[0]; 
Value t_124263 = ({ const Value t305277[] = {i_124262}; call(G.tuneOf_6818, undefined, t305277, uint32_t(1)); }); Value k_124264 = glue({get(t_124263, NM(2070), SITE(206861)), TX(254), get(t_124263, NM(2007), SITE(206862))});
Value s2_124265 = ({ const Value t305278 = G.store4_5170; ({ const Value t305279[] = {add(TX(14149), i_124262), null}; invoke(t305278, NM(75), SITE(206863), t305279, uint32_t(2)); }); });
return (truthy(({ const Value t305280 = s2_124265; !truthy(t305280) ? t305280 : Value(equal(get(s2_124265, NM(221), SITE(206865)), k_124264)); })) ? get(s2_124265, NM(2066), SITE(206864)) : null);
}
// f2 194873
Value w23784(const Call& c) { (void)c;     Value v_124298 = c[0]; Value t305412 = c[1]; if (t305412.undef()) t305412 = Value(3.0); Value d_124299 = t305412; 
return (looseEqual(v_124298, null) ? TX(2) : ({ const Value t305413 = v_124298; ({ const Value t305414[] = {d_124299}; invoke(t305413, NM(437), SITE(207017), t305414, uint32_t(1)); }); }));
}
// function 196241
Value w23950(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_7016, undefined, nullptr, uint32_t(0));
(void)({ const Value t306554[] = {glue({TX(19304), (truthy(get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(2051), SITE(208098))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7022, undefined, t306554, uint32_t(1)); });
return undefined;
}
// straight4 196342
Value w23957(const Call& c) { Globals& G = *now_; (void)c;      
Value a2_124490 = ({ const Value t306568 = G.tilt_7032; invoke(t306568, NM(677), SITE(208114), nullptr, uint32_t(0)); });
if (equal(a2_124490, null)) {
return ({ const Value t306569[] = {({ const Value t306571 = ({ Value t306570 = G.TILTED_7030; element(t306570, get(G.tilt_7032, NM(754), SITE(208115))); }); truthy(t306571) ? t306571 : TX(19305); }), TX(5299), Value(3500.0)}; call(G.say4_8514, undefined, t306569, uint32_t(3)); });
}
(void)({ const Value t306572 = G.store4_5170; ({ const Value t306573[] = {TX(19306), get(G.tilt_7032, NM(2357), SITE(208116))}; invoke(t306572, NM(76), SITE(208117), t306573, uint32_t(2)); }); });
(void)({ const Value t306574[] = {TX(19307), TX(3062), Value(2600.0)}; call(G.say4_8514, undefined, t306574, uint32_t(3)); });
return undefined;
}
// controls 196496
Value w24031(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307020[] = {({ const Value t307021[] = {TX(19295), ({ const Value t307022[] = {TX(19565), TX(19566), listed({listed({Value(1.0), TX(14680)}), listed({Value(0.0), TX(14679)})}), get(get(G.S43_6810, NM(2577), SITE(208503)), NM(12), SITE(208504))}; call(G.ask_7059, undefined, t307022, uint32_t(4)); }), ({ const Value t307023[] = {TX(19567), TX(19568), listed({TX(19569), TX(19449), TX(19570)}), get(get(G.S43_6810, NM(2577), SITE(208505)), NM(227), SITE(208506)), TX(19571)}; call(G.ask_7059, undefined, t307023, uint32_t(5)); }), ({ const Value t307024[] = {TX(19572), TX(19573), listed({TX(5469), TX(19574)}), get(get(G.S43_6810, NM(2577), SITE(208507)), NM(450), SITE(208508))}; call(G.ask_7059, undefined, t307024, uint32_t(4)); }), ({ const Value t307025[] = {TX(19575), (truthy(get(get(G.S43_6810, NM(2577), SITE(208509)), NM(2625), SITE(208510))) ? TX(19576) : TX(19577)), glue({TX(14345), (truthy(get(get(G.S43_6810, NM(2577), SITE(208511)), NM(2625), SITE(208512))) ? TX(19578) : TX(19579)), TX(2965)}), glue({(truthy(({ const Value t307026 = get(get(G.S43_6810, NM(2577), SITE(208516)), NM(2625), SITE(208517)); !truthy(t307026) ? t307026 : get(G.tour_7129, NM(1850), SITE(208518)); })) ? TX(19580) : (truthy(get(G.tour_7129, NM(1850), SITE(208515))) ? glue({TX(19581), (truthy(get(G.tour_7129, NM(2641), SITE(208513))) ? TX(13) : TX(9)), TX(19582), (truthy(get(G.tour_7129, NM(2641), SITE(208514))) ? TX(13) : TX(9)), TX(19583)}) : TX(19584))), (truthy(call(G.burnHow_6829, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6829, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7056, undefined, t307025, uint32_t(4)); }), call(G.rumbleAsk_7084, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307021, uint32_t(6)); }), call(G.padPage_7089, undefined, nullptr, uint32_t(0))}; call(G.cols2_7063, undefined, t307020, uint32_t(2)); })});
}
// nextCourse 197531
Value w24211(const Call& c) { Globals& G = *now_; (void)c;     Value id_124822 = c[0]; 
Value i_124823 = ({ const Value t308021 = G.COURSES_5325; ({ const Value t308022[] = {Value(function(w24212, "", 1, {id_124822}, 2))}; invoke(t308021, NM(686), SITE(209366), t308022, uint32_t(1)); }); }); Value l_124824 = ({ const Value t308023 = G.COURSES_5325; ({ const Value t308024[] = {Value(function(w24213, "", 1, {i_124823}, 2))}; invoke(t308023, NM(70), SITE(209367), t308024, uint32_t(1)); }); });
return ({ const Value t308029 = element(l_124824, add(({ const Value t308025 = l_124824; ({ const Value t308026[] = {Value(function(w24214, "", 1, {id_124822}, 2))}; invoke(t308025, NM(686), SITE(209368), t308026, uint32_t(1)); }); }), Value(1.0))); truthy(t308029) ? t308029 : ({ const Value t308027 = G.COURSES_5325; ({ const Value t308028[] = {Value(function(w24215, "", 1, {i_124823}, 2))}; invoke(t308027, NM(208), SITE(209369), t308028, uint32_t(1)); }); }); });
}
// function 198590
Value w24333(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4798, undefined, nullptr, uint32_t(0));
for (Walk t308700(listed({get(G.tour_7129, NM(515), SITE(209887)), get(G.tour_7129, NM(456), SITE(209888))})); t308700.next();) { Value w_124970 = t308700.now();
if (truthy(w_124970)) {
(void)({ Value t308702; t308702 = ({ const Value t308704 = get(({ const Value t308703[] = {w_124970}; call(G.liveOf_2693, undefined, t308703, uint32_t(1)); }), NM(1471), SITE(209889)); if (t308704.none()) goto L308701; invoke(t308704, NM(478), SITE(209890), nullptr, uint32_t(0)); }); L308701: t308702; });
}
}
return undefined;
}
// show 198956
Value w24360(const Call& c) { Globals& G = *now_; (void)c;     Value v_124995 = c[0]; 
(void)({ const Value t308799 = v_124995; set(G.pick6_7139, NM(603), t308799, SITE(210018)); t308799; });
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)w399, "mould.js:34 beginPath"},
{(const void*)w442, "germanykit.js:29 lamp"},
{(const void*)w443, "germanykit.js:31 lamps"},
{(const void*)f460, "form.js:23 paint2"},
{(const void*)w492, "germanyview.js:107 function"},
{(const void*)f512, "germanydom.js:13 tower"},
{(const void*)f521, "germanydom.js:38 r4"},
{(const void*)w522, "germanydom.js:38 function"},
{(const void*)w621, "road.js:10 function"},
{(const void*)f625, "road.js:63 down5"},
{(const void*)f724, "road.js:49 could"},
{(const void*)w726, "road.js:49 function"},
{(const void*)f765, "road.js:218 each4"},
{(const void*)w770, "road.js:220 function"},
{(const void*)f951, "townlight.js:23 ground3"},
{(const void*)f959, "figure.js:145 figure2"},
{(const void*)f1198, "stationroom.js:73 F6"},
{(const void*)w1204, "stationroom.js:81 function"},
{(const void*)g1343, "stationlocal.js:51 function"}, {(const void*)w1343, "stationlocal.js:51 function"},
{(const void*)g1351, "stationlocal.js:55 function"}, {(const void*)w1351, "stationlocal.js:55 function"},
{(const void*)w1355, "stationlocal.js:58 function"},
{(const void*)w1358, "stationlocal.js:58 function"},
{(const void*)w1390, "stationlocal.js:74 function"},
{(const void*)g1487, "stationlocal.js:134 function"}, {(const void*)w1487, "stationlocal.js:134 function"},
{(const void*)g1676, "stationwild.js:64 function"}, {(const void*)w1676, "stationwild.js:64 function"},
{(const void*)w1728, "stationrest.js:59 function"},
{(const void*)w1755, "stationrest.js:71 function"},
{(const void*)f1771, "stationmoonrest.js:13 O2"},
{(const void*)w1897, "stationmoon.js:33 function"},
{(const void*)f2020, "clouds.js:294 flash"},
{(const void*)w2078, "crops.js:20 function"},
{(const void*)f2222, "roadpaint.js:89 zw"}, {(const void*)w2222, "roadpaint.js:89 zw"},
{(const void*)f2297, "roadview.js:300 toned2"},
{(const void*)w2363, "roadview.js:479 under_2"},
{(const void*)w2378, "roadview.js:494 function"},
{(const void*)f2388, "roadview.js:515 lay5"},
{(const void*)w2442, "roadview.js:596 function"},
{(const void*)f2533, "roadview.js:791 on14"},
{(const void*)f2808, "nevadaview.js:121 path4"},
{(const void*)w2991, "africahouses.js:23 tinhouse"},
{(const void*)w3018, "africalittles.js:107 function"},
{(const void*)w3032, "africaview.js:100 hut5"},
{(const void*)f3041, "africaview.js:120 y"},
{(const void*)w3092, "africamarket.js:90 function"},
{(const void*)w3131, "asiaview.js:170 function"},
{(const void*)f3200, "asiaplaces.js:84 tiled"},
{(const void*)f3232, "africaplaces.js:35 at19"},
{(const void*)w3268, "africaplaces.js:108 function"},
{(const void*)f3305, "floridaview.js:216 tree3"},
{(const void*)w3315, "floridaview.js:306 function"},
{(const void*)f3342, "floridaplaces.js:56 r4"},
{(const void*)f3344, "floridaplaces.js:61 stream3"},
{(const void*)f3472, "mooncity.js:79 r4"},
{(const void*)f3476, "mooncity.js:93 street4"},
{(const void*)w3577, "mooncity.js:188 function"},
{(const void*)f3679, "moonlockview.js:95 kerb"},
{(const void*)f3680, "moonlockview.js:95 G23"},
{(const void*)f3835, "japantokyo.js:81 baybridge"},
{(const void*)w3858, "japantokyo.js:135 function"},
{(const void*)w3898, "japantokyo.js:180 function"},
{(const void*)f3914, "japantokyo.js:216 free4"},
{(const void*)f4040, "japanview.js:11 either3"},
{(const void*)f4091, "bridges.js:9 drop"},
{(const void*)w4128, "earth.js:39 function"},
{(const void*)f4145, "earth.js:64 patch3"},
{(const void*)f4272, "stand.js:28 r4"},
{(const void*)w4308, "sown.js:48 function"},
{(const void*)f4353, "roofs.js:106 bar4"},
{(const void*)f4366, "steam.js:5 vapour"},
{(const void*)f4495, "sites.js:361 free4"},
{(const void*)w4575, "form3.js:21 function"},
{(const void*)w4681, "form3.js:136 function"},
{(const void*)w4713, "form3.js:197 function"},
{(const void*)f4752, "houses.js:35 up6"},
{(const void*)w4845, "meet.js:50 function"},
{(const void*)f4851, "meet.js:68 P15"},
{(const void*)f4948, "tokyo.js:34 near14"}, {(const void*)w4948, "tokyo.js:34 near14"},
{(const void*)f5174, "solid.js:82 first4"},
{(const void*)f5282, "rows.js:6 rowsOf"},
{(const void*)w5328, "rear.js:31 function"},
{(const void*)f5392, "carbook.js:17 sheet8"},
{(const void*)w5501, "board.js:69 function"},
{(const void*)w5526, "board.js:140 function"},
{(const void*)w5527, "board.js:140 function"},
{(const void*)f5540, "fed.js:12 carry"},
{(const void*)w5561, "builder.js:31 function"},
{(const void*)w5593, "builder.js:123 function"},
{(const void*)f5607, "builder.js:15 target"},
{(const void*)w5612, "builder.js:15 function"},
{(const void*)w5621, "builder.js:21 function"},
{(const void*)w5634, "builder.js:46 function"},
{(const void*)w5656, "builder.js:69 ok"},
{(const void*)w5938, "career.js:851 function"},
{(const void*)w6014, "shopcal.js:9 function"},
{(const void*)w6068, "shoprudy.js:39 function"},
{(const void*)f6098, "shopmarta.js:10 put7"},
{(const void*)w6111, "shopmarta.js:23 function"},
{(const void*)w6223, "shopollie.js:154 at"},
{(const void*)w6256, "shopdrive.js:42 function"},
{(const void*)w6386, "shopshed.js:143 at"},
{(const void*)w6425, "shopshed.js:201 function"},
{(const void*)w6560, "shopacts.js:23 function"},
{(const void*)w6573, "shopacts.js:39 function"},
{(const void*)w6596, "shopacts.js:67 function"},
{(const void*)w6625, "shopacts.js:113 fx"},
{(const void*)w6758, "shopbig.js:54 function"},
{(const void*)f6805, "careerfield.js:12 near14"},
{(const void*)f6836, "main.js:102 tryOut"},
{(const void*)f6853, "main.js:223 set8"}, {(const void*)w6853, "main.js:223 set8"},
{(const void*)w6856, "main.js:225 function"},
{(const void*)f6895, "main.js:585 keepHeat"},
{(const void*)w7001, "draw.js:114 function"},
{(const void*)w7076, "draw.js:255 function"},
{(const void*)w7336, "dials2.js:431 max"},
{(const void*)w7372, "dials.js:44 sign"},
{(const void*)w7393, "dials.js:85 lin"},
{(const void*)w7468, "dials.js:196 back"},
{(const void*)w7498, "dials.js:288 up"},
{(const void*)w7535, "dials.js:370 live"},
{(const void*)w7570, "dials.js:411 function"},
{(const void*)w7711, "clocks.js:106 on"},
{(const void*)w7744, "clocks.js:220 tank"},
{(const void*)w7844, "report.js:46 function"},
{(const void*)w8097, "traffic.js:37 pipe"},
{(const void*)w8135, "traffic.js:135 face"},
{(const void*)w8263, "traffic.js:367 back"},
{(const void*)w8267, "traffic.js:371 nose"},
{(const void*)w8296, "traffic.js:431 nose"},
{(const void*)w8316, "traffic.js:469 back"},
{(const void*)w8389, "traffic.js:601 first"},
{(const void*)w8464, "eight.js:13 function"},
{(const void*)w8505, "eight.js:424 bonnet"},
{(const void*)w8579, "bones.js:37 over"},
{(const void*)w8607, "dusk.js:26 function"},
{(const void*)w8716, "young.js:14 ov4"},
{(const void*)w8857, "street.js:9 round6"},
{(const void*)w8862, "street.js:18 bars3"},
{(const void*)w8873, "street.js:145 bonnet"},
{(const void*)f8889, "street.js:292 g"},
{(const void*)f9010, "cars3.js:19 c2"},
{(const void*)w9038, "cars3.js:259 bonnet"},
{(const void*)w9082, "cars2.js:189 bonnet"},
{(const void*)w9124, "groupc.js:98 front"},
{(const void*)w9185, "hoods.js:81 draw"},
{(const void*)w9308, "eight.js:74 after"},
{(const void*)w9357, "blades.js:22 lay"},
{(const void*)w9436, "form.js:45 save"},
{(const void*)w9469, "germanyview.js:5 near"},
{(const void*)w9471, "germanyview.js:5 sun"},
{(const void*)w9486, "germanyview.js:52 whiteship"},
{(const void*)w9542, "germanchurches.js:32 draw"},
{(const void*)w9579, "germanydom.js:45 sure"},
{(const void*)w9594, "germanydom.js:65 archbridge"},
{(const void*)w9601, "germanydom.js:80 shopstreet"},
{(const void*)w9637, "peoples.js:41 wordAt"},
{(const void*)w9666, "pumproofs.js:35 accentOf"},
{(const void*)w9721, "germanystation.js:59 function"},
{(const void*)w9741, "germanystation.js:96 function"},
{(const void*)f9784, "alpsview.js:51 p"},
{(const void*)w9926, "germanysights.js:102 bastion"},
{(const void*)f9943, "germanysights.js:131 h4"},
{(const void*)w9971, "germanyland.js:11 share"},
{(const void*)w10038, "germanyland.js:164 gate"},
{(const void*)w10039, "germanyland.js:164 r"},
{(const void*)w10109, "germanylittles.js:63 canoes"},
{(const void*)w10138, "germanylittles.js:107 lanterns"},
{(const void*)w10310, "townside.js:32 function"},
{(const void*)w10438, "roadcars.js:85 canoe"},
{(const void*)w10468, "roadhorn.js:61 flash"},
{(const void*)w10526, "roadfast.js:78 function"},
{(const void*)w10591, "roadclose.js:62 solve"},
{(const void*)w10617, "roadsolid.js:39 stop"},
{(const void*)w10674, "roadhand.js:30 beside_"},
{(const void*)w10705, "roadhand.js:110 tell"},
{(const void*)w10715, "roadhand.js:130 function"},
{(const void*)w10716, "roadhand.js:130 function"},
{(const void*)w10958, "roadage.js:152 function"},
{(const void*)w10986, "figure.js:5 ease3"},
{(const void*)w11018, "figure.js:40 siteat"},
{(const void*)w11134, "fauna.js:114 function"},
{(const void*)w11160, "wildkin.js:139 macaqueWalk"},
{(const void*)w11197, "stationroom.js:24 step"},
{(const void*)g11209, "stationroom.js:37 sit"}, {(const void*)w11209, "stationroom.js:37 sit"},
{(const void*)w11265, "roadstop.js:11 hx3"},
{(const void*)w11334, "roadstop.js:189 function"},
{(const void*)w11335, "roadstop.js:195 capOf"},
{(const void*)w11354, "stationlocal.js:16 roofBird"},
{(const void*)g11384, "stationwild.js:7 function"}, {(const void*)w11384, "stationwild.js:7 function"},
{(const void*)g11475, "stationplays.js:113 function"}, {(const void*)w11475, "stationplays.js:113 function"},
{(const void*)w11514, "stationlife.js:26 life"},
{(const void*)w11731, "stationlife.js:264 trolley"},
{(const void*)f11797, "roadherd.js:50 near14"},
{(const void*)w11802, "roadherd.js:61 pieces"},
{(const void*)w11965, "clouds.js:125 function"},
{(const void*)w12011, "weather.js:90 begin"},
{(const void*)w12084, "wild.js:77 yard"},
{(const void*)w12143, "weatherview.js:42 bend"},
{(const void*)w12246, "shopthings.js:91 hoistHook"},
{(const void*)w12397, "roaddust.js:20 roll"},
{(const void*)w12468, "light.js:160 constructor"},
{(const void*)w12528, "roadview.js:138 function"},
{(const void*)w12532, "roadview.js:144 bush"},
{(const void*)w12590, "alpssights.js:42 function"},
{(const void*)w12706, "alpsland.js:25 strip2"},
{(const void*)w12929, "nevadaview.js:208 ranch"},
{(const void*)w12945, "nevadaview.js:235 hogans"},
{(const void*)w13000, "nevadaview.js:300 shoetree"},
{(const void*)w13103, "nevadaregions.js:6 fall"},
{(const void*)w13172, "nevadasights.js:23 shed"},
{(const void*)w13343, "nevadalittles.js:62 weaver"},
{(const void*)w13446, "nevadalittles.js:184 gasruin"},
{(const void*)w13450, "nevadalittles.js:190 blowntire"},
{(const void*)w13621, "africalittles.js:19 walkOf"},
{(const void*)w13670, "africalittles.js:56 function"},
{(const void*)w13691, "africalittles.js:74 craft"},
{(const void*)f13712, "africalittles.js:94 bend4"},
{(const void*)w13720, "africaview.js:6 inside6"},
{(const void*)w13733, "africaview.js:20 baobab"},
{(const void*)w13762, "africaview.js:45 function"},
{(const void*)w13763, "africaview.js:46 sheepfold"},
{(const void*)w13919, "asiaview.js:9 near6"},
{(const void*)w13944, "asiaview.js:37 bloom"},
{(const void*)f13948, "asiaview.js:42 X"},
{(const void*)w13973, "asiaview.js:65 palm"},
{(const void*)f14167, "asiaplaces.js:179 q2"},
{(const void*)w14189, "asiaplaces.js:199 function"},
{(const void*)w14190, "asiaplaces.js:199 function"},
{(const void*)f14289, "africaplaces.js:150 q2"},
{(const void*)w14321, "africaplaces.js:186 rockart"},
{(const void*)w14364, "africa.js:9 night4"},
{(const void*)w14383, "africa.js:32 byNorth"},
{(const void*)w14418, "africa.js:155 species"},
{(const void*)w14480, "asiabazaar.js:58 function"},
{(const void*)f14646, "floridaview.js:198 g"},
{(const void*)w14659, "floridaview.js:213 function"},
{(const void*)w14919, "floridaplaces.js:288 launchcrowd"},
{(const void*)w15011, "florida.js:93 species"},
{(const void*)w15043, "moonlock.js:30 lockState"},
{(const void*)w15072, "moonstamp.js:11 q"},
{(const void*)w15163, "moontown.js:61 function"},
{(const void*)w15329, "moonlockview.js:64 ROOF3"},
{(const void*)w15387, "moonstation.js:37 function"},
{(const void*)f15392, "moonstation.js:62 H7"}, {(const void*)w15392, "moonstation.js:62 H7"},
{(const void*)w15413, "moonrest.js:48 function"},
{(const void*)w15521, "japankit.js:16 yukata"},
{(const void*)w15606, "japantokyo.js:25 can3"},
{(const void*)w15650, "japantowns.js:7 lattice2"},
{(const void*)w15742, "japanplaces.js:79 steamfield"},
{(const void*)w15755, "japanplaces.js:96 reflect"},
{(const void*)w15767, "japanroad.js:37 veil3"},
{(const void*)w15859, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15882, "japanlittles.js:138 teapickers"},
{(const void*)w15895, "japanlittles.js:150 tunercars"},
{(const void*)w16035, "stamps.js:30 go4"},
{(const void*)w16040, "stamps.js:34 again"},
{(const void*)w16048, "stamps.js:48 sizeOf"},
{(const void*)w16116, "sown.js:3 mul"},
{(const void*)w16276, "sites.js:38 bulbs"},
{(const void*)w16312, "sites.js:88 washing"},
{(const void*)w16332, "sites.js:118 steps"},
{(const void*)w16341, "sites.js:133 bars"},
{(const void*)w16442, "stop.js:9 bay3"},
{(const void*)f16624, "moon.js:130 mine7"},
{(const void*)w16679, "moon.js:158 function"},
{(const void*)w16680, "moon.js:158 function"},
{(const void*)w16722, "moon.js:175 free"},
{(const void*)w16723, "moon.js:179 stale"},
{(const void*)w16832, "meet.js:1 board"},
{(const void*)w16859, "loose.js:4 clamp14"},
{(const void*)w16968, "scene.js:85 even"},
{(const void*)f17253, "scene.js:427 quad2"},
{(const void*)w17283, "scene.js:469 function"},
{(const void*)w17297, "sky.js:21 sheet10"},
{(const void*)f17318, "sky.js:74 up6"},
{(const void*)w17358, "skin.js:6 blur2"},
{(const void*)w17404, "out.js:29 function"},
{(const void*)w17422, "out.js:56 function"},
{(const void*)w17657, "others.js:55 function"},
{(const void*)w17701, "hall.js:7 after"},
{(const void*)f17760, "view.js:79 twice"},
{(const void*)w17842, "cab.js:23 function"},
{(const void*)w17859, "cab.js:47 tone"},
{(const void*)f17873, "cab.js:75 lay5"},
{(const void*)w18191, "ride.js:53 function"},
{(const void*)w18259, "carbook.js:13 th"},
{(const void*)w18265, "order.js:3 function"},
{(const void*)w18461, "rivals.js:27 skillOf"},
{(const void*)w18483, "rivals.js:116 round"},
{(const void*)w18490, "courses.js:13 C5"},
{(const void*)w18531, "evening.js:24 plain"},
{(const void*)w18585, "crowd.js:99 function"},
{(const void*)w18744, "surroundlife.js:78 function"},
{(const void*)w18746, "surroundlife.js:80 function"},
{(const void*)w19334, "announcer.js:91 function"},
{(const void*)w19355, "announcer.js:107 function"},
{(const void*)w19544, "venue.js:155 skin"},
{(const void*)w19554, "venue.js:161 function"},
{(const void*)f19563, "venue.js:168 poly2"},
{(const void*)w19569, "venue.js:178 glow"},
{(const void*)w19691, "reins.js:11 hold"},
{(const void*)w19865, "tour.js:248 function"},
{(const void*)w19926, "jpg.js:20 function"},
{(const void*)w19935, "jpg.js:50 step"},
{(const void*)w20019, "pad.js:39 function"},
{(const void*)w20049, "rumble.js:12 still"},
{(const void*)w20215, "story.js:155 tease"},
{(const void*)w20234, "story.js:194 log"},
{(const void*)w20241, "story.js:211 log"},
{(const void*)w20283, "story.js:276 lines"},
{(const void*)w20301, "story.js:306 act"},
{(const void*)w20405, "story.js:489 function"},
{(const void*)w20424, "story.js:516 function"},
{(const void*)w20431, "roadwords.js:31 lines"},
{(const void*)w20442, "career.js:14 sum3"},
{(const void*)w20850, "career.js:885 NOTYOURS"},
{(const void*)w21035, "career.js:1074 function"},
{(const void*)w21207, "shopmarta.js:37 function"},
{(const void*)w21260, "shopollie.js:1 fits"},
{(const void*)w21296, "shopollie.js:14 run8"},
{(const void*)w21324, "shopollie.js:84 function"},
{(const void*)w21380, "shopollie.js:137 at"},
{(const void*)w21447, "shophome.js:1 HALF"},
{(const void*)w21503, "shopdrive.js:61 function"},
{(const void*)w21544, "shophome.js:29 trestle"},
{(const void*)w21566, "shophome.js:77 function"},
{(const void*)w21576, "shophome.js:89 function"},
{(const void*)w21631, "shophome.js:135 function"},
{(const void*)w21651, "shophome.js:141 at"},
{(const void*)w21668, "shopshed.js:5 function"},
{(const void*)w21677, "shopshed.js:41 still"},
{(const void*)w21714, "shopshed.js:80 plan"},
{(const void*)w21733, "shopshed.js:101 function"},
{(const void*)w21767, "shopshed.js:154 function"},
{(const void*)w21807, "shopacts.js:43 lean5"},
{(const void*)w21837, "shoplife.js:20 view"},
{(const void*)w21999, "shopsound.js:22 gain"},
{(const void*)w22062, "shop.js:47 cues"},
{(const void*)w22150, "shopview.js:18 engineOf"},
{(const void*)w22269, "shopbig.js:65 start"},
{(const void*)w22275, "shopfilm.js:19 clamp59"},
{(const void*)w22316, "firstplaces.js:14 planks2"},
{(const void*)w22330, "firstplaces.js:37 over"},
{(const void*)w22368, "firstplaces.js:117 posts"},
{(const void*)w22376, "firstplaces.js:120 over"},
{(const void*)w22380, "firstplaces.js:122 function"},
{(const void*)w22437, "firstevening.js:70 function"},
{(const void*)w22467, "firstevening.js:145 clock"},
{(const void*)w22660, "weekcard.js:56 lines6"},
{(const void*)w22672, "weekcard.js:77 back"},
{(const void*)w22726, "weekcard.js:119 function"},
{(const void*)w22754, "weekcard.js:137 dog"},
{(const void*)f22838, "weekcard.js:191 eleven"}, {(const void*)w22838, "weekcard.js:191 eleven"},
{(const void*)w23068, "storyart.js:143 function"},
{(const void*)w23171, "storyart.js:197 wrist"},
{(const void*)w23172, "storyart.js:197 function"},
{(const void*)w23286, "storyart.js:255 has"},
{(const void*)w23334, "roadpages.js:19 function"},
{(const void*)w23409, "roadcards.js:56 function"},
{(const void*)w23414, "roadcards.js:58 mine5"},
{(const void*)w23440, "roadcards.js:79 live"},
{(const void*)w23500, "careerview.js:12 function"},
{(const void*)w23583, "careerview.js:152 function"},
{(const void*)w23662, "careerview.js:237 function"},
{(const void*)w23697, "careerview.js:265 function"},
{(const void*)w23731, "storyvoice.js:26 on14"},
{(const void*)w23734, "main.js:20 read6"},
{(const void*)w23751, "main.js:45 curveOf"},
{(const void*)w23784, "main.js:128 f2"},
{(const void*)w23950, "main.js:352 function"},
{(const void*)w23957, "main.js:373 straight4"},
{(const void*)w24031, "main.js:432 controls"},
{(const void*)w24211, "main.js:587 nextCourse"},
{(const void*)w24333, "main.js:780 function"},
{(const void*)w24360, "main.js:831 show"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
