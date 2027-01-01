#include "game.hpp"
// r4 10623
double f63(Box* s2_9097) { 
return (num((s2_9097->v = Value(Jmod((num(s2_9097->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9097)); }
// rear 11474
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9347 = c.fn->held_()[0]; const Value low9_9351 = c.fn->held_()[1]; const double w_9350 = num(c.fn->held_()[2]); const Value near14_9354 = c.fn->held_()[3]; const Value s2_9348 = c.fn->held_()[4];  Value P15_9356 = c[0]; 
(void)({ const Value t1060 = P15_9356; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9347, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9356, Value(({ Value t1063 = element(get(q2_9347, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9347, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9351) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9347, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9356); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9347, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9350 - 5.0)); })); t1064->push(near14_9354); spread(t1064, (truthy(get(q2_9347, NM(144), SITE(507))) ? listed({add(element(get(q2_9347, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9347, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9347, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9356; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9348}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9357 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9347, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9357) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9356); spread(t1076, get(q2_9347, NM(151), SITE(510))); const Value t1076r = call(G.bump_7256, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9356, ({ const Value t1078[] = {s2_9348}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9347, P15_9356}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9356, s2_9348, ({ const Value t1079 = get(q2_9347, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9347, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9357); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9356); spread(t1081, get(q2_9347, NM(151), SITE(513))); const Value t1081r = call(G.bump_7256, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9347, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9347, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9358 = element(t1083, 0.0); Value r4_9359 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9356, x_9358, Value((num(low9_9351) - 0.4)), r4_9359}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9347, NM(154), SITE(516)))) {
{
Value v_9360 = get(q2_9347, NM(154), SITE(517)); Value d_9361 = ({ Arr* t1085 = array(1); spread(t1085, v_9360); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9360, 0.0); Value t1089 = ({ Value t1087 = element(v_9360, 2.0); add(t1087, ({ const Value t1086 = element(v_9360, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9356, d_9361, t1088, t1089, get(q2_9347, NM(155), SITE(518))); });
if (!equal(get(q2_9347, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9362 = add(element(v_9360, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9362; less(t1091, Value((num(element(v_9360, 2.0)) - 4.0)), 0); }); (void)(y_9362 = add(y_9362, Value(4.2)))) {
(void)({ const Value t1092 = P15_9356; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9360, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9362}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9360, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9362}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9347, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9356; ({ const Value t1097[] = {glue({TX(122), add(element(v_9360, 0.0), Value(1.0)), TX(69), Value((num(element(v_9360, 1.0)) * 0.62)), TX(1), add(element(v_9360, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9347; ({ const Value t1099[] = {P15_9356}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9347, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9356); spread(t1100, get(q2_9347, NM(136), SITE(525))); const Value t1100r = call(G.plate_7257, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9356; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9348}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9347; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9356, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// big 12077
Value f109(Value q2_9383) { Globals& G = *now_; 
Value s2_9384 = get(q2_9383, NM(103), SITE(581)); double w_9385 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9384; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9386 = element(element(s2_9384, (num(lengthOf(s2_9384, SITE(585))) - 1.0)), 1.0); Value low9_9387 = element(element(s2_9384, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9383, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9385))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9383, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9386; })); t1254->put(NM(138), get(q2_9383, NM(138), SITE(588))); t1254->put(NM(141), s2_9384); t1254->put(NM(142), ({ const Value t1257 = get(q2_9383, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9383, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9383, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9383, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9383, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9383, NM(173), SITE(593)), 4.0)); }) : Value(w_9385)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9383, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9383, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9383, low9_9387, s2_9384}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9383, low9_9387, s2_9384}, 0))); Value{t1254}; });
}
// d 16239
double f151(Value a2_9600, Value b_9601) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9601, NM(7), SITE(923)); (num(t2040) - num(get(a2_9600, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9601, NM(8), SITE(925)); (num(t2041) - num(get(a2_9600, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// function 19245
Value w163(const Call& c) { (void)c;   const double x02_9679 = num(c.fn->held_()[0]); const double s2_9678 = num(c.fn->held_()[1]); const Value high4_9680 = c.fn->held_()[2];  Value l_9694 = c[0]; 
return ({ const Value t2218 = l_9694; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9679), Value(s2_9678), high4_9680}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// function 23617
Value w261(const Call& c) { (void)c;     Value t_10546 = c[0]; 
return ({ const Value t3683 = t_10546; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// function 23620
Value w262(const Call& c) { (void)c;     Value x_10550 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10550}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10550 : Value(num(x_10550)));
}
// lineTo 23627
Value w265(const Call& c) { (void)c;   const Value o_10558 = c.fn->held_()[0]; const double c2_10553 = num(c.fn->held_()[1]); const double d_10554 = num(c.fn->held_()[2]);  Value x_10562 = c[0]; Value y_10563 = c[1]; 
return ({ const Value t3689 = o_10558; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10562, y_10563, c2_10553, d_10554)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// function 23912
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10694 = c.fn->held_()[0]; const Value k_10717 = c.fn->held_()[1]; const Value K2_10696 = c.fn->held_()[2]; const Value z_10718 = c.fn->held_()[3]; const Value d_10688 = c.fn->held_()[4]; const Value real3_10719 = c.fn->held_()[5]; const Value ax2_10690 = c.fn->held_()[6]; const Value S44_10697 = c.fn->held_()[7];  Value t_10722 = c[0]; Value n3_10723 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10694, NM(143), SITE(2066)), k_10717); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10723}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10724 = element(K2_10696, add(z_10718, n3_10723));
if (truthy(({ const bool t3984 = !truthy(q2_10724); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10688, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10724, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10719; ({ const Value t3986[] = {t_10722}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10724, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10725 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10725, t_10722, ax2_10690, undefined);
(void)({ const Value t3987 = get(S44_10697, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10725, NM(292), SITE(2073)), get(q2_10724, NM(152), SITE(2074)), get(q2_10724, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10724, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10726 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10726, t_10722, ax2_10690, undefined);
Value y_10727 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10726, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10697, get(q2_10724, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10722, ax2_10690), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10727); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10727); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 24679
Value w337(const Call& c) { (void)c;   const Value z_11005 = c.fn->held_()[0]; const Value tone3_10763 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_11006 = element(t5219, 0.0); Value h4_11007 = element(t5219, 1.0); 
return ({ const Value t5220 = z_11005; ({ const Value t5221[] = {t_11006, ({ const Value t5222[] = {h4_11007}; call(tone3_10763, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// onThings 39378
Value f444(Value c2_11740, Value f3_11741) { 
Value O2_11742 = ({ const Value t6499 = global(NM(50), SITE(4076)); ({ const Value t6500[] = {c2_11740}; invoke(t6499, NM(543), SITE(4077), t6500, uint32_t(1)); }); }); Value was_11743 = Value(object()); Value soft9_11744 = construct(global(NM(544), SITE(4078)), nullptr, uint32_t(0));

Value glows_11747 = Value(function(w448, "glows", 1, {soft9_11744}, 2));
(void)f445(TX(529), Value(function(w449, "", 0, {O2_11742, soft9_11744}, 0)), c2_11740, was_11743);
(void)f446(TX(530), glows_11747, c2_11740, O2_11742, was_11743);
(void)f446(TX(531), glows_11747, c2_11740, O2_11742, was_11743);
(void)f446(TX(532), Value(function(w451, "", 2, {}, 2)), c2_11740, O2_11742, was_11743);
{ Finally fin_6501([&] {
for (Walk t6502(listed({TX(529), TX(530), TX(531), TX(532)})); t6502.next();) { Value k_11764 = t6502.now();
if (isIn(k_11764, was_11743)) {
(void)({ const Value t6503 = element(was_11743, k_11764); put(c2_11740, k_11764, t6503); t6503; });
} else {
(void)eraseAt(c2_11740, k_11764);
}
}
});
{
(void)call(f3_11741, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 48561
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13898 = c.fn->held_()[0]; const Value sum5_13899 = c.fn->held_()[1]; const Value out10_13900 = c.fn->held_()[2]; Box* s2_13901 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13896 = c.fn->held_()[4];  const Value t10762 = listOf(c[0]); Value type_13906 = element(t10762, 0.0); Value i_13907 = c[1]; 
double L5_13908 = ({ double t10763 = (num(element(raw_13898, i_13907)) / num(sum5_13899)); (t10763 * G.J2_1470); });
(void)({ const Value t10764 = out10_13900; ({ const Value t10765[] = {made(SHAPE(122), {type_13906, s2_13901->v, Value(L5_13908), i_13907, j_13896})}; invoke(t10764, NM(2), SITE(6711), t10765, uint32_t(1)); }); });
(void)(s2_13901->v = add(s2_13901->v, Value(L5_13908)));
return undefined;
}
// lightAt2 55920
double f921(double d_15115, Value z_15116, double y_15117, Value a2_15118, Value b_15119) { Globals& G = *now_; 
(void)(d_15115 = std::fabs(({ double t13124 = d_15115; (t13124 - ({ double t13123 = G.APART3_1782; (t13123 * Jround(({ double t13122 = d_15115; (t13122 / G.APART3_1782); }))); })); })));
return ({ double t13129 = ({ double t13126 = d_15115; f920(t13126, ({ double t13125 = ((num(z_15116) - num(a2_15118)) - 0.4); Jhypot(t13125, (G.HIGH3_1783 - y_15117)); })); }); (t13129 + ({ double t13128 = d_15115; f920(t13128, ({ double t13127 = ((num(z_15116) - num(b_15119)) + 0.4); Jhypot(t13127, (G.HIGH3_1783 - y_15117)); })); })); });
}
// tyre 57702
Value w1056(const Call& c) { (void)c;   const Value disc2_15357 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3];   
(void)({ const Value t14293[] = {add(x_15361, Value(0.06)), Value((num(y_15362) - 0.1)), Value(0.31), ({ const Value t14294[] = {TX(892)}; call(tint4_15353, undefined, t14294, uint32_t(1)); })}; call(disc2_15357, undefined, t14293, uint32_t(4)); });
(void)({ const Value t14295[] = {add(x_15361, Value(0.06)), Value((num(y_15362) - 0.1)), Value(0.16), ({ const Value t14296[] = {TX(520)}; call(tint4_15353, undefined, t14296, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14295, uint32_t(5)); });
return undefined;
}
// beast 60511
Value f1145(Value c2_16263, Value name_16264, Value x_16265, Value y_16266, Value m3_16267_p, Value o_16268) { Globals& G = *now_; Box* m3_16267 = box(m3_16267_p); if (missing(o_16268)) o_16268 = Value(object()); 
if (truthy(element(G.SITS3_1911, name_16264))) {
return ({ Value t17570 = ({ const Value t17568 = get(o_16268, NM(1057), SITE(11051)); truthy(t17568) ? t17568 : element(G.SITS3_1911, name_16264); }); Value t17571 = m3_16267->v; f1061(c2_16263, t17570, x_16265, y_16266, t17571, ({ Obj* t17569 = object(2); copyInto(t17569, o_16268); t17569->put(NM(244), Value(1.0)); Value{t17569}; })); });
}
if (truthy(element(G.KIN2_1895, name_16264))) {
return f1061(c2_16263, name_16264, x_16265, y_16266, m3_16267->v, o_16268);
}
if (truthy(element(G.FOWL_1913, name_16264))) {
return f1100(c2_16263, name_16264, x_16265, y_16266, m3_16267->v, o_16268);
}
if (truthy(({ const Value t17572 = element(G.WILD2_1944, name_16264); !truthy(t17572) ? t17572 : Value(!truthy(get(o_16268, NM(880), SITE(11052)))); }))) {
return ({ const Value t17573 = G.WILD2_1944; const Value t17574 = element(t17573, name_16264); ({ const Value t17575[] = {c2_16263, x_16265, y_16266, m3_16267->v, o_16268}; call(t17574, t17573, t17575, uint32_t(5)); }); });
}
Value q2_16269 = ({ const Value t17576[] = {element(G.BEASTS_1948, name_16264)}; call(G.ready2_1949, undefined, t17576, uint32_t(1)); });
if (!truthy(q2_16269)) {
return undefined;
}
(void)(m3_16267->v = Value(({ Value t17578 = m3_16267->v; (num(t17578) * num(({ const Value t17577 = get(o_16268, NM(152), SITE(11053)); truthy(t17577) ? t17577 : Value(1.0); }))); })));
double w_16270 = ({ Value t17580 = ({ const Value t17579 = get(o_16268, NM(4), SITE(11054)); truthy(t17579) ? t17579 : Value(0.8); }); (num(t17580) / num(m3_16267->v)); }); bool step5_16271 = ({ Value t17581 = get(o_16268, NM(496), SITE(11055)); !equal(t17581, ({ 0.0; undefined; })); }); bool big4_16272 = (less(m3_16267->v, Value(5.0), 1) && !truthy(get(o_16268, NM(424), SITE(11056))));
(void)({ const Value t17582 = c2_16263; invoke(t17582, NM(35), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17583 = c2_16263; ({ const Value t17584[] = {x_16265, y_16266}; invoke(t17583, NM(187), SITE(11058), t17584, uint32_t(2)); }); });
if (truthy(get(o_16268, NM(380), SITE(11059)))) {
(void)({ const Value t17585 = c2_16263; ({ const Value t17586[] = {Value((-num(get(o_16268, NM(380), SITE(11060)))))}; invoke(t17585, NM(279), SITE(11061), t17586, uint32_t(1)); }); });
}
(void)({ const Value t17587 = c2_16263; ({ const Value t17588[] = {Value(({ Value t17590 = ({ const Value t17589 = get(o_16268, NM(370), SITE(11062)); truthy(t17589) ? t17589 : Value(1.0); }); (num(t17590) * num(m3_16267->v)); })), Value((-num(m3_16267->v)))}; invoke(t17587, NM(188), SITE(11063), t17588, uint32_t(2)); }); });
(void)({ const Value t17592 = ({ const Value t17591 = TX(225); set(c2_16263, NM(325), t17591, SITE(11064)); t17591; }); set(c2_16263, NM(303), t17592, SITE(11065)); t17592; });
Value al_16273 = get(c2_16263, NM(30), SITE(11066));
if (truthy(({ const Value t17593 = get(o_16268, NM(993), SITE(11067)); !truthy(t17593) ? t17593 : get(q2_16269, NM(258), SITE(11068)); }))) {
(void)({ const Value t17594 = c2_16263; ({ const Value t17595[] = {Value(0.0), Value(((-num(({ const Value t17596 = global(NM(14), SITE(11069)); ({ Arr* t17597 = array(1); spread(t17597, ({ const Value t17598 = get(q2_16269, NM(258), SITE(11070)); ({ const Value t17599[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17598, NM(16), SITE(11071), t17599, uint32_t(1)); }); })); const Value t17597r = invoke(t17596, NM(134), SITE(11072), t17597->a, uint32_t(t17597->n)); keep(t17597); t17597r; }); }))) * 0.82))}; invoke(t17594, NM(187), SITE(11073), t17595, uint32_t(2)); }); });
}

if (truthy(get(q2_16269, NM(258), SITE(11074)))) {
{ double i_16289 = 0.0;
for (; ({ double t17601 = i_16289; less(Value(t17601), lengthOf(get(q2_16269, NM(258), SITE(11075)), SITE(11076)), 0); }); (void)(i_16289 = (i_16289 + 2.0))) {
(void)f1147(i_16289, true, q2_16269, o_16268, c2_16263, m3_16267, step5_16271, big4_16272);
} }
}
if (truthy(get(o_16268, NM(991), SITE(11077)))) {
{
(void)({ const Value t17602 = c2_16263; invoke(t17602, NM(35), SITE(11078), nullptr, uint32_t(0)); });
(void)({ const Value t17603 = c2_16263; ({ const Value t17604[] = {Value(0.2), Value((num(get(q2_16269, NM(227), SITE(11079))) * 0.55))}; invoke(t17603, NM(187), SITE(11080), t17604, uint32_t(2)); }); });
(void)({ const Value t17605 = c2_16263; ({ const Value t17606[] = {Value((0.36 * num(get(o_16268, NM(991), SITE(11081)))))}; invoke(t17605, NM(279), SITE(11082), t17606, uint32_t(1)); }); });
(void)({ const Value t17607 = c2_16263; ({ const Value t17608[] = {Value((-0.2)), Value(((-num(get(q2_16269, NM(227), SITE(11083)))) * 0.55))}; invoke(t17607, NM(187), SITE(11084), t17608, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16269, NM(174), SITE(11085)))) {
{
const Value t17609 = listOf(get(q2_16269, NM(174), SITE(11086))); Value X_16290 = element(t17609, 0.0); Value Y_16291 = element(t17609, 1.0); Value dx_16292 = element(t17609, 2.0); Value dy_16293 = element(t17609, 3.0); Value T6_16294 = element(t17609, 4.0); double s2_16295 = ({ double t17611 = ((std::sin((num(({ const Value t17610 = get(o_16268, NM(983), SITE(11087)); truthy(t17610) ? t17610 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16293))); (t17611 + (truthy(get(o_16268, NM(983), SITE(11088))) ? 0.02 : 0.0)); });
(void)({ const Value t17612 = c2_16263; invoke(t17612, NM(119), SITE(11089), nullptr, uint32_t(0)); });
(void)({ const Value t17613 = c2_16263; ({ const Value t17614[] = {X_16290, Y_16291}; invoke(t17613, NM(326), SITE(11090), t17614, uint32_t(2)); }); });
(void)({ const Value t17615 = c2_16263; ({ const Value t17616[] = {add(X_16290, Value((num(dx_16292) * 1.2))), add(Y_16291, Value((num(dy_16293) * 0.4))), add(add(X_16290, dx_16292), Value(s2_16295)), add(Y_16291, dy_16293)}; invoke(t17615, NM(327), SITE(11091), t17616, uint32_t(4)); }); });
(void)({ const Value t17617 = get(o_16268, NM(204), SITE(11092)); set(c2_16263, NM(289), t17617, SITE(11093)); t17617; });
(void)({ const double t17618 = Jmax(num(T6_16294), (0.9 / num(m3_16267->v))); set(c2_16263, NM(290), Value(t17618), SITE(11094)); t17618; });
(void)({ const Value t17619 = c2_16263; invoke(t17619, NM(291), SITE(11095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16268, NM(991), SITE(11096)))) {
(void)({ const Value t17620 = c2_16263; invoke(t17620, NM(40), SITE(11097), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16269, NM(258), SITE(11098)))) {
{ double i_16296 = 1.0;
for (; ({ double t17622 = i_16296; less(Value(t17622), lengthOf(get(q2_16269, NM(258), SITE(11099)), SITE(11100)), 0); }); (void)(i_16296 = (i_16296 + 2.0))) {
(void)f1147(i_16296, false, q2_16269, o_16268, c2_16263, m3_16267, step5_16271, big4_16272);
} }
}
if (truthy(get(o_16268, NM(991), SITE(11101)))) {
{
(void)({ const Value t17623 = c2_16263; invoke(t17623, NM(35), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17624 = c2_16263; ({ const Value t17625[] = {Value(0.2), Value((num(get(q2_16269, NM(227), SITE(11103))) * 0.55))}; invoke(t17624, NM(187), SITE(11104), t17625, uint32_t(2)); }); });
(void)({ const Value t17626 = c2_16263; ({ const Value t17627[] = {Value((0.36 * num(get(o_16268, NM(991), SITE(11105)))))}; invoke(t17626, NM(279), SITE(11106), t17627, uint32_t(1)); }); });
(void)({ const Value t17628 = c2_16263; ({ const Value t17629[] = {Value((-0.2)), Value(((-num(get(q2_16269, NM(227), SITE(11107)))) * 0.55))}; invoke(t17628, NM(187), SITE(11108), t17629, uint32_t(2)); }); });
}
}
double dip2_16275 = ({ Value t17632 = ({ const Value t17630 = get(o_16268, NM(990), SITE(11109)); truthy(t17630) ? t17630 : Value(0.0); }); (num(t17632) * num(({ const Value t17631 = get(q2_16269, NM(1058), SITE(11110)); truthy(t17631) ? t17631 : Value(0.0); }))); }); double long4_16276 = (1.0 + ({ Value t17635 = ({ const Value t17633 = get(o_16268, NM(990), SITE(11111)); truthy(t17633) ? t17633 : Value(0.0); }); (num(t17635) * num(({ const Value t17634 = get(q2_16269, NM(282), SITE(11112)); truthy(t17634) ? t17634 : Value(0.0); }))); })); double turn8_16277 = ({ double t17639 = ({ double t17638 = (-num(({ const Value t17636 = get(o_16268, NM(990), SITE(11113)); truthy(t17636) ? t17636 : Value(0.0); }))); (t17638 * num(({ const Value t17637 = get(q2_16269, NM(990), SITE(11114)); truthy(t17637) ? t17637 : Value(0.0); }))); }); (t17639 + (step5_16271 ? (std::sin((num(get(o_16268, NM(496), SITE(11115))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t17640 = get(o_16268, NM(204), SITE(11116)); set(c2_16263, NM(27), t17640, SITE(11117)); t17640; });
(void)({ const Value t17641 = get(o_16268, NM(49), SITE(11118)); set(c2_16263, NM(289), t17641, SITE(11119)); t17641; });
(void)({ const double t17642 = (w_16270 * 2.0); set(c2_16263, NM(290), Value(t17642), SITE(11120)); t17642; });
if (big4_16272) {
{
(void)({ const double t17643 = (num(al_16273) * 0.7); set(c2_16263, NM(30), Value(t17643), SITE(11121)); t17643; });
(void)({ const Value t17644 = c2_16263; ({ const Value t17645[] = {get(q2_16269, NM(129), SITE(11122))}; invoke(t17644, NM(291), SITE(11123), t17645, uint32_t(1)); }); });
if (truthy(get(q2_16269, NM(140), SITE(11124)))) {
{
(void)({ const Value t17646 = c2_16263; invoke(t17646, NM(35), SITE(11125), nullptr, uint32_t(0)); });
(void)({ const Value t17647 = c2_16263; ({ const Value t17648[] = {element(get(q2_16269, NM(124), SITE(11126)), 0.0), Value((num(element(get(q2_16269, NM(124), SITE(11127)), 1.0)) - dip2_16275))}; invoke(t17647, NM(187), SITE(11128), t17648, uint32_t(2)); }); });
(void)({ const Value t17649 = c2_16263; ({ const Value t17650[] = {Value(1.0), Value(long4_16276)}; invoke(t17649, NM(188), SITE(11129), t17650, uint32_t(2)); }); });
(void)({ const Value t17651 = c2_16263; ({ const Value t17652[] = {Value(turn8_16277)}; invoke(t17651, NM(279), SITE(11130), t17652, uint32_t(1)); }); });
(void)({ const Value t17653 = c2_16263; ({ const Value t17654[] = {get(q2_16269, NM(140), SITE(11131))}; invoke(t17653, NM(291), SITE(11132), t17654, uint32_t(1)); }); });
(void)({ const Value t17655 = c2_16263; invoke(t17655, NM(40), SITE(11133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17656 = al_16273; set(c2_16263, NM(30), t17656, SITE(11134)); t17656; });
}
}
(void)({ const Value t17657 = c2_16263; ({ const Value t17658[] = {get(q2_16269, NM(129), SITE(11135))}; invoke(t17657, NM(204), SITE(11136), t17658, uint32_t(1)); }); });
if (less(m3_16267->v, Value(16.0), 1)) {
{
(void)({ const Value t17660 = ({ const Value t17659[] = {c2_16263, q2_16269}; call(G.veil_1957, undefined, t17659, uint32_t(2)); }); set(c2_16263, NM(27), t17660, SITE(11137)); t17660; });
(void)({ const Value t17661 = c2_16263; ({ const Value t17662[] = {get(q2_16269, NM(129), SITE(11138))}; invoke(t17661, NM(204), SITE(11139), t17662, uint32_t(1)); }); });
}
}
Value see3_16278 = ({ const bool t17664 = (({ Value t17663 = m3_16267->v; (num(t17663) * num(get(q2_16269, NM(227), SITE(11140)))); }) > 9.0); !t17664 ? Value(t17664) : element(G.EYES_1953, name_16264); });
if (truthy(({ const Value t17665 = see3_16278; !truthy(t17665) ? t17665 : Value(!truthy(get(q2_16269, NM(140), SITE(11141)))); }))) {
(void)({ const Value t17666[] = {c2_16263, see3_16278, m3_16267->v, o_16268}; call(G.eye3_1958, undefined, t17666, uint32_t(4)); });
}
if (truthy(get(o_16268, NM(880), SITE(11142)))) {
{
Value e_16297 = get(q2_16269, NM(227), SITE(11143)); bool sits2_16298 = !truthy(get(q2_16269, NM(258), SITE(11144))); Value Y_16299 = ({ const Value t17667 = get(q2_16269, NM(158), SITE(11145)); truthy(t17667) ? t17667 : Value((0.8 * num(e_16297))); });
(void)({ const Value t17668 = c2_16263; invoke(t17668, NM(119), SITE(11146), nullptr, uint32_t(0)); });
if (sits2_16298) {
{
(void)({ const Value t17669 = c2_16263; ({ const Value t17670[] = {Value(((-0.3) * num(e_16297))), Value((0.5 * num(e_16297)))}; invoke(t17669, NM(326), SITE(11147), t17670, uint32_t(2)); }); });
(void)({ const Value t17671 = c2_16263; ({ const Value t17672[] = {Value(((-0.12) * num(e_16297))), Value((0.74 * num(e_16297)))}; invoke(t17671, NM(276), SITE(11148), t17672, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t17673 = c2_16263; ({ const Value t17674[] = {Value(((-0.28) * num(e_16297))), add(Y_16299, Value(0.01))}; invoke(t17673, NM(326), SITE(11149), t17674, uint32_t(2)); }); });
(void)({ const Value t17675 = c2_16263; ({ const Value t17676[] = {Value((0.06 * num(e_16297))), add(Y_16299, Value(0.015))}; invoke(t17675, NM(276), SITE(11150), t17676, uint32_t(2)); }); });
}
}
(void)({ const Value t17677 = get(get(o_16268, NM(880), SITE(11151)), NM(510), SITE(11152)); set(c2_16263, NM(289), t17677, SITE(11153)); t17677; });
(void)({ const double t17679 = ({ double t17678 = ((0.075 * num(e_16297)) + 0.015); Jmax(t17678, (1.2 / num(m3_16267->v))); }); set(c2_16263, NM(290), Value(t17679), SITE(11154)); t17679; });
(void)({ const Value t17680 = c2_16263; invoke(t17680, NM(291), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17682 = ({ const Value t17681 = get(get(o_16268, NM(880), SITE(11156)), NM(348), SITE(11157)); !truthy(t17681) ? t17681 : Value(big4_16272); }); !truthy(t17682) ? t17682 : Value(!sits2_16298); }))) {
{
(void)({ const Value t17683 = c2_16263; invoke(t17683, NM(119), SITE(11158), nullptr, uint32_t(0)); });
(void)({ const Value t17684 = c2_16263; ({ const Value t17685[] = {Value(((-0.4) * num(e_16297))), Value((0.6 * num(e_16297)))}; invoke(t17684, NM(326), SITE(11159), t17685, uint32_t(2)); }); });
(void)({ const Value t17686 = c2_16263; ({ const Value t17687[] = {Value((0.36 * num(e_16297))), Value((0.57 * num(e_16297)))}; invoke(t17686, NM(276), SITE(11160), t17687, uint32_t(2)); }); });
(void)({ const Value t17688 = get(get(o_16268, NM(880), SITE(11161)), NM(348), SITE(11162)); set(c2_16263, NM(289), t17688, SITE(11163)); t17688; });
(void)({ const double t17690 = ({ double t17689 = (0.03 * num(e_16297)); Jmax(t17689, (0.8 / num(m3_16267->v))); }); set(c2_16263, NM(290), Value(t17690), SITE(11164)); t17690; });
(void)({ const Value t17691 = c2_16263; invoke(t17691, NM(291), SITE(11165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17692 = TX(225); set(c2_16263, NM(325), t17692, SITE(11166)); t17692; });
}
}
if (truthy(({ const Value t17694 = ({ const Value t17693 = get(q2_16269, NM(302), SITE(11167)); !truthy(t17693) ? t17693 : get(o_16268, NM(986), SITE(11168)); }); !truthy(t17694) ? t17694 : Value(!truthy(get(o_16268, NM(880), SITE(11169)))); }))) {
{
(void)({ const Value t17695 = get(o_16268, NM(986), SITE(11170)); set(c2_16263, NM(27), t17695, SITE(11171)); t17695; });
(void)({ const Value t17696 = c2_16263; ({ const Value t17697[] = {get(q2_16269, NM(302), SITE(11172))}; invoke(t17696, NM(204), SITE(11173), t17697, uint32_t(1)); }); });
}
}
(void)({ const double t17698 = w_16270; set(c2_16263, NM(290), Value(t17698), SITE(11174)); t17698; });
if (truthy(({ const Value t17699 = get(q2_16269, NM(1059), SITE(11175)); !truthy(t17699) ? t17699 : Value(big4_16272); }))) {
(void)({ const Value t17700 = c2_16263; ({ const Value t17701[] = {get(q2_16269, NM(1059), SITE(11176))}; invoke(t17700, NM(291), SITE(11177), t17701, uint32_t(1)); }); });
}
if (truthy(get(q2_16269, NM(1018), SITE(11178)))) {
for (Walk t17702(get(q2_16269, NM(1018), SITE(11179))); t17702.next();) { const Value t17703 = listOf(t17702.now()); Value X_16300 = element(t17703, 0.0); Value Y_16301 = element(t17703, 1.0); Value R6_16302 = element(t17703, 2.0);
{
if (truthy(({ const Value t17704 = get(o_16268, NM(993), SITE(11180)); !truthy(t17704) ? t17704 : Value(less(Y_16301, Value((num(get(q2_16269, NM(227), SITE(11181))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t17705 = c2_16263; invoke(t17705, NM(119), SITE(11182), nullptr, uint32_t(0)); });
(void)({ const Value t17706 = c2_16263; ({ const Value t17707[] = {X_16300, Y_16301, R6_16302, Value(0.0), Value(G.TAU19_1945)}; invoke(t17706, NM(275), SITE(11183), t17707, uint32_t(5)); }); });
(void)({ const Value t17708 = get(o_16268, NM(204), SITE(11184)); set(c2_16263, NM(27), t17708, SITE(11185)); t17708; });
(void)({ const Value t17709 = c2_16263; invoke(t17709, NM(204), SITE(11186), nullptr, uint32_t(0)); });
if (big4_16272) {
(void)({ const Value t17710 = c2_16263; invoke(t17710, NM(291), SITE(11187), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16269, NM(140), SITE(11188)))) {
{
(void)({ const Value t17711 = c2_16263; invoke(t17711, NM(35), SITE(11189), nullptr, uint32_t(0)); });
(void)({ const Value t17712 = c2_16263; ({ const Value t17713[] = {element(get(q2_16269, NM(124), SITE(11190)), 0.0), Value((num(element(get(q2_16269, NM(124), SITE(11191)), 1.0)) - dip2_16275))}; invoke(t17712, NM(187), SITE(11192), t17713, uint32_t(2)); }); });
(void)({ const Value t17714 = c2_16263; ({ const Value t17715[] = {Value(1.0), Value(long4_16276)}; invoke(t17714, NM(188), SITE(11193), t17715, uint32_t(2)); }); });
(void)({ const Value t17716 = c2_16263; ({ const Value t17717[] = {Value(turn8_16277)}; invoke(t17716, NM(279), SITE(11194), t17717, uint32_t(1)); }); });
(void)({ const Value t17720 = ({ const Value t17719 = get(o_16268, NM(255), SITE(11195)); truthy(t17719) ? t17719 : (truthy(get(q2_16269, NM(65), SITE(11199))) ? ({ const Value t17718 = get(o_16268, NM(986), SITE(11196)); truthy(t17718) ? t17718 : get(o_16268, NM(204), SITE(11197)); }) : get(o_16268, NM(204), SITE(11198))); }); set(c2_16263, NM(27), t17720, SITE(11200)); t17720; });
(void)({ const Value t17721 = c2_16263; ({ const Value t17722[] = {get(q2_16269, NM(140), SITE(11201))}; invoke(t17721, NM(204), SITE(11202), t17722, uint32_t(1)); }); });
if (truthy(({ const bool t17723 = big4_16272; !t17723 ? Value(t17723) : element(G.FACE3_1956, name_16264); }))) {
{
const Value t17724 = listOf(element(G.FACE3_1956, name_16264)); Value f3_16303 = element(t17724, 0.0); Value X_16304 = element(t17724, 1.0); Value Y_16305 = element(t17724, 2.0); Value R6_16306 = element(t17724, 3.0);
(void)({ const Value t17725 = TX(1067); set(c2_16263, NM(27), t17725, SITE(11203)); t17725; });
(void)({ const Value t17726 = c2_16263; ({ const Value t17727[] = {({ const Value t17729 = f3_16303; Value t17728 = get(t17729, NM(124), SITE(11204)); if (!truthy(t17728)) { t17728 = ({ const Value t17730[] = {get(f3_16303, NM(550), SITE(11206))}; call(G.P7_1947, undefined, t17730, uint32_t(1)); }); set(t17729, NM(124), t17728, SITE(11205)); } t17728; })}; invoke(t17726, NM(204), SITE(11207), t17727, uint32_t(1)); }); });
(void)({ const Value t17731 = c2_16263; invoke(t17731, NM(119), SITE(11208), nullptr, uint32_t(0)); });
(void)({ const Value t17732 = c2_16263; ({ const Value t17733[] = {X_16304, Y_16305, R6_16306, Value(0.0), Value(G.TAU19_1945)}; invoke(t17732, NM(275), SITE(11209), t17733, uint32_t(5)); }); });
(void)({ const Value t17734 = TX(1068); set(c2_16263, NM(27), t17734, SITE(11210)); t17734; });
(void)({ const Value t17735 = c2_16263; invoke(t17735, NM(204), SITE(11211), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16269, NM(1012), SITE(11212)))) {
{
(void)({ const double t17736 = Jmax(0.075, (1.5 / num(m3_16267->v))); set(c2_16263, NM(290), Value(t17736), SITE(11213)); t17736; });
(void)({ const Value t17738 = ({ const Value t17737 = get(o_16268, NM(1012), SITE(11214)); truthy(t17737) ? t17737 : get(o_16268, NM(49), SITE(11215)); }); set(c2_16263, NM(289), t17738, SITE(11216)); t17738; });
(void)({ const Value t17739 = c2_16263; ({ const Value t17740[] = {get(q2_16269, NM(1012), SITE(11217))}; invoke(t17739, NM(291), SITE(11218), t17740, uint32_t(1)); }); });
}
}
if (truthy(see3_16278)) {
(void)({ const Value t17741[] = {c2_16263, see3_16278, m3_16267->v, o_16268}; call(G.eye3_1958, undefined, t17741, uint32_t(4)); });
}
if (truthy(get(q2_16269, NM(996), SITE(11219)))) {
{
(void)({ const double t17742 = Jmax(w_16270, 0.03); set(c2_16263, NM(290), Value(t17742), SITE(11220)); t17742; });
(void)({ const Value t17744 = ({ const Value t17743 = get(o_16268, NM(1012), SITE(11221)); truthy(t17743) ? t17743 : get(o_16268, NM(49), SITE(11222)); }); set(c2_16263, NM(289), t17744, SITE(11223)); t17744; });
(void)({ const Value t17745 = c2_16263; ({ const Value t17746[] = {get(q2_16269, NM(996), SITE(11224))}; invoke(t17745, NM(291), SITE(11225), t17746, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17747 = get(q2_16269, NM(1010), SITE(11226)); !truthy(t17747) ? t17747 : get(o_16268, NM(1010), SITE(11227)); }))) {
{
(void)({ const Value t17748 = get(o_16268, NM(1010), SITE(11228)); set(c2_16263, NM(27), t17748, SITE(11229)); t17748; });
(void)({ const Value t17749 = c2_16263; invoke(t17749, NM(119), SITE(11230), nullptr, uint32_t(0)); });
(void)({ const Value t17750 = c2_16263; ({ const Value t17751[] = {element(get(q2_16269, NM(1010), SITE(11231)), 0.0), element(get(q2_16269, NM(1010), SITE(11232)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16267->v)))), Value(0.0), Value(G.TAU19_1945)}; invoke(t17750, NM(275), SITE(11233), t17751, uint32_t(5)); }); });
(void)({ const Value t17752 = c2_16263; invoke(t17752, NM(204), SITE(11234), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16268, NM(880), SITE(11235)))) {
{
const Value t17757 = listOf(({ const Value t17754 = q2_16269; Value t17753 = get(t17754, NM(1060), SITE(11236)); if (!truthy(t17753)) { t17753 = ({ const Value t17755[] = {({ const Value t17756 = get(q2_16269, NM(1061), SITE(11238)); truthy(t17756) ? t17756 : TX(2); })}; call(G.dome_1950, undefined, t17755, uint32_t(1)); }); set(t17754, NM(1060), t17753, SITE(11237)); } t17753; })); Value X_16307 = element(t17757, 0.0); Value Y_16308 = element(t17757, 1.0); Value R6_16309 = element(t17757, 2.0);
(void)({ const Value t17758 = c2_16263; invoke(t17758, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17759 = c2_16263; ({ const Value t17760[] = {X_16307, Y_16308, R6_16309, Value(0.0), Value(G.TAU19_1945)}; invoke(t17759, NM(275), SITE(11240), t17760, uint32_t(5)); }); });
(void)({ const Value t17761 = TX(973); set(c2_16263, NM(27), t17761, SITE(11241)); t17761; });
(void)({ const Value t17762 = c2_16263; invoke(t17762, NM(204), SITE(11242), nullptr, uint32_t(0)); });
(void)({ const Value t17763 = TX(782); set(c2_16263, NM(289), t17763, SITE(11243)); t17763; });
(void)({ const double t17764 = Jmax(0.011, (0.8 / num(m3_16267->v))); set(c2_16263, NM(290), Value(t17764), SITE(11244)); t17764; });
(void)({ const Value t17765 = c2_16263; invoke(t17765, NM(291), SITE(11245), nullptr, uint32_t(0)); });
if (big4_16272) {
{
(void)({ const Value t17766 = c2_16263; invoke(t17766, NM(119), SITE(11246), nullptr, uint32_t(0)); });
(void)({ const Value t17767 = c2_16263; ({ const Value t17768[] = {X_16307, Y_16308, Value((num(R6_16309) * 0.8)), Value(1.75), Value(2.65)}; invoke(t17767, NM(275), SITE(11247), t17768, uint32_t(5)); }); });
(void)({ const Value t17769 = TX(783); set(c2_16263, NM(289), t17769, SITE(11248)); t17769; });
(void)({ const double t17770 = Jmax(0.014, (0.9 / num(m3_16267->v))); set(c2_16263, NM(290), Value(t17770), SITE(11249)); t17770; });
(void)({ const Value t17771 = c2_16263; invoke(t17771, NM(291), SITE(11250), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t17772 = c2_16263; invoke(t17772, NM(40), SITE(11251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16268, NM(991), SITE(11252)))) {
(void)({ const Value t17773 = c2_16263; invoke(t17773, NM(40), SITE(11253), nullptr, uint32_t(0)); });
}
(void)({ const Value t17774 = c2_16263; invoke(t17774, NM(40), SITE(11254), nullptr, uint32_t(0)); });
return undefined;
}
Value w1145(const Call& c) { (void)c;  return Value(f1145(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 60870
Value w1168(const Call& c) { (void)c;   const Value ro_16412 = c.fn->held_()[0];  Value p2_16437 = c[0]; 
return add(f1163(p2_16437), Value(0.4));
}
// empty 61900
Value f1206(double light5_16695, Value heap5_16656, Value c2_16614, Value G23_16627, Value css12_16615, Value I2_16630, Value T6_16608, Value n3_16620) { if (missing(light5_16695)) light5_16695 = 1.0; 
return ({ const Value t18799 = heap5_16656; ({ const Value t18800[] = {Value(function(w1207, "", 2, {c2_16614, G23_16627, Value(light5_16695), css12_16615, I2_16630, T6_16608, n3_16620}, 2))}; invoke(t18799, NM(21), SITE(11875), t18800, uint32_t(1)); }); });
}
// restBack 63456
Value f1282(Value K2_17145, Value i_17146) { Globals& G = *now_; 
const Value t19628 = K2_17145; needObject(t19628); Value c2_17147 = get(t19628, NM(186), SITE(12470)); Value world_17148 = get(t19628, NM(500), SITE(12471)); Value css12_17149 = get(t19628, NM(555), SITE(12472)); Value mixc18_17150 = get(t19628, NM(556), SITE(12473)); Value L5_17151 = get(t19628, NM(207), SITE(12474)); Value PX_17152 = get(t19628, NM(592), SITE(12475)); Value PY_17153 = get(t19628, NM(593), SITE(12476)); Value X0_17154 = get(t19628, NM(498), SITE(12477)); Value X1_17155 = get(t19628, NM(499), SITE(12478)); Value white2_17156 = get(t19628, NM(613), SITE(12479)); double a2_17157 = Jmax((({ Value t19629 = get(i_17146, NM(103), SITE(12480)); (num(t19629) - num(get(G.STOP_1480, NM(123), SITE(12481)))); }) - 30.0), num(X0_17154)); double b_17158 = Jmin(num(add(({ Value t19630 = get(i_17146, NM(103), SITE(12482)); add(t19630, get(G.STOP_1480, NM(123), SITE(12483))); }), Value(30.0))), num(X1_17155));
if ((b_17158 <= a2_17157)) {
return undefined;
}
Value XS_17159 = ({ const Value t19631 = K2_17145; ({ const Value t19632[] = {Value(a2_17157), Value(b_17158), Value(3.0)}; invoke(t19631, NM(642), SITE(12484), t19632, uint32_t(3)); }); }); double n3_17160 = (num(lengthOf(XS_17159, SITE(12485))) - 1.0);
Value near14_17161 = Value(function(w1283, "near14", 1, {i_17146}, 2)); Value far8_17162 = Value(function(w1284, "far8", 1, {i_17146}, 2));
(void)f1176(K2_17145, i_17146, XS_17159);
Value tar5_17165 = ({ const Value t19633[] = {({ const Value t19634 = L5_17151; ({ const Value t19635[] = {({ const Value t19639 = ({ Value t19637; t19637 = ({ const Value t19638 = get(get(world_17148, NM(104), SITE(12486)), NM(779), SITE(12487)); if (t19638.none()) goto L19636; get(t19638, NM(640), SITE(12488)); }); L19636: t19637; }); truthy(t19639) ? t19639 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19634, NM(193), SITE(12489), t19635, uint32_t(1)); }); }), get(L5_17151, NM(49), SITE(12490)), Value(0.08)}; call(mixc18_17150, undefined, t19633, uint32_t(3)); });
(void)({ const Value t19640 = c2_17147; invoke(t19640, NM(119), SITE(12491), nullptr, uint32_t(0)); });
(void)f1286(near14_17161, undefined, n3_17160, XS_17159, c2_17147, PX_17152, PY_17153, world_17148);
(void)f1286(far8_17162, Value(true), n3_17160, XS_17159, c2_17147, PX_17152, PY_17153, world_17148);
(void)({ const Value t19641 = c2_17147; invoke(t19641, NM(277), SITE(12492), nullptr, uint32_t(0)); });
(void)({ const Value t19646 = ({ const Value t19642[] = {(less(white2_17156, Value(0.3), 1) ? ({ const Value t19643[] = {tar5_17165, ({ const Value t19644 = L5_17151; ({ const Value t19645[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19644, NM(193), SITE(12493), t19645, uint32_t(1)); }); }), Value((0.25 * num(white2_17156)))}; call(mixc18_17150, undefined, t19643, uint32_t(3)); }) : tar5_17165)}; call(css12_17149, undefined, t19642, uint32_t(1)); }); set(c2_17147, NM(27), t19646, SITE(12494)); t19646; });
(void)({ const Value t19647[] = {Value(function(w1287, "", 0, {c2_17147}, 2))}; call(G.plain2_1087, undefined, t19647, uint32_t(1)); });
if (less(get(get(K2_17145, NM(501), SITE(12495)), NM(754), SITE(12496)), Value(0.05), 1)) {
{
(void)({ const Value t19650 = ({ const Value t19648[] = {({ const Value t19649[] = {get(L5_17151, NM(579), SITE(12497)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17150, undefined, t19649, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17145, NM(501), SITE(12498)), NM(754), SITE(12499)))))}; call(css12_17149, undefined, t19648, uint32_t(2)); }); set(c2_17147, NM(27), t19650, SITE(12500)); t19650; });
(void)({ const Value t19651 = c2_17147; invoke(t19651, NM(204), SITE(12501), nullptr, uint32_t(0)); });
}
}
Value mark3_17166 = ({ const Value t19652[] = {get(L5_17151, NM(49), SITE(12502)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17150, undefined, t19652, uint32_t(3)); }); Value P15_17167 = ({ const Value t19653[] = {K2_17145}; call(G.paintOf2_2130, undefined, t19653, uint32_t(1)); }); Value slab4_17168 = Value(function(w1288, "slab4", 5, {X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148}, 2));

(void)f1290(Value(function(w1291, "", 1, {near14_17161, i_17146}, 2)), 0.7, 1.4, c2_17147, n3_17160, XS_17159, css12_17149, mark3_17166, PX_17152, PY_17153, world_17148);
Value own9_17170 = ({ const Value t19654[] = {world_17148, i_17146}; call(G.lookOf3_2128, undefined, t19654, uint32_t(2)); }); Value lawn_17171 = (equal(get(own9_17170, NM(1104), SITE(12511)), Value(false)) ? null : (truthy(get(own9_17170, NM(1104), SITE(12510))) ? ({ const Value t19655[] = {get(own9_17170, NM(1104), SITE(12503))}; call(P15_17167, undefined, t19655, uint32_t(1)); }) : (truthy(get(K2_17145, NM(640), SITE(12509))) ? ({ const Value t19656[] = {get(K2_17145, NM(640), SITE(12504)), ({ const Value t19657 = L5_17151; ({ const Value t19658[] = {({ const Value t19659 = get(get(get(K2_17145, NM(104), SITE(12505)), NM(1067), SITE(12506)), NM(1105), SITE(12507)); truthy(t19659) ? t19659 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19657, NM(193), SITE(12508), t19658, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17156) * 1.4)))))}; call(mixc18_17150, undefined, t19656, uint32_t(3)); }) : null)));
if (truthy(lawn_17171)) {
(void)({ double t19660 = (num(get(i_17146, NM(103), SITE(12512))) - 40.0); Value t19661 = add(get(i_17146, NM(103), SITE(12513)), Value(40.0)); f1288(Value(t19660), t19661, Value((G.KERB3_2129 + 0.1)), Value(27.9), lawn_17171, Value(0.85), X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
}
(void)({ double t19664 = (num(get(i_17146, NM(103), SITE(12514))) - 22.0); Value t19665 = add(get(i_17146, NM(103), SITE(12515)), Value(16.0)); double t19666 = G.KERB3_2129; double t19667 = (G.KERB3_2129 + 0.95); f1288(Value(t19664), t19665, Value(t19666), Value(t19667), ({ const Value t19662[] = {({ const Value t19663[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17156) * 0.6))}; call(G.mix32_2131, undefined, t19663, uint32_t(3)); })}; call(P15_17167, undefined, t19662, uint32_t(1)); }), undefined, X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
(void)({ double t19672 = (num(({ Value t19668 = get(i_17146, NM(103), SITE(12516)); add(t19668, get(G.WC_2119, NM(60), SITE(12517))); })) - 0.4); Value t19673 = add(({ Value t19669 = get(i_17146, NM(103), SITE(12518)); add(t19669, get(G.WC_2119, NM(129), SITE(12519))); }), Value(0.4)); double t19674 = G.KERB3_2129; Value t19675 = add(get(G.WC_2119, NM(493), SITE(12520)), Value(0.1)); f1288(Value(t19672), t19673, Value(t19674), t19675, ({ const Value t19670[] = {({ const Value t19671[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17156) * 0.6))}; call(G.mix32_2131, undefined, t19671, uint32_t(3)); })}; call(P15_17167, undefined, t19670, uint32_t(1)); }), undefined, X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
for (Walk t19676(G.TABLES_2116); t19676.next();) { Value x_17193 = t19676.now();
(void)({ double t19679 = (num(add(get(i_17146, NM(103), SITE(12521)), x_17193)) - 1.9); Value t19680 = add(add(get(i_17146, NM(103), SITE(12522)), x_17193), Value(1.9)); double t19681 = (G.TZ_2118 - 0.75); double t19682 = (G.TZ_2118 + 0.75); f1288(Value(t19679), t19680, Value(t19681), Value(t19682), ({ const Value t19677[] = {({ const Value t19678[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17156) * 0.7))}; call(G.mix32_2131, undefined, t19678, uint32_t(3)); })}; call(P15_17167, undefined, t19677, uint32_t(1)); }), Value(0.8), X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
}
(void)({ double t19684 = (num(get(i_17146, NM(103), SITE(12523))) - 40.0); Value t19685 = add(get(i_17146, NM(103), SITE(12524)), Value(40.0)); double t19686 = (G.KERB3_2129 - 0.14); double t19687 = G.KERB3_2129; f1288(Value(t19684), t19685, Value(t19686), Value(t19687), ({ const Value t19683[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17167, undefined, t19683, uint32_t(1)); }), undefined, X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
{ double q2_17194 = (-3.0);
for (; (q2_17194 <= 3.0); (q2_17194 = (q2_17194 + 1.0))) {
{
Value X_17195 = ({ Value t19689 = get(i_17146, NM(103), SITE(12525)); add(t19689, Value((q2_17194 * 6.6))); });
(void)({ double t19690 = (num(X_17195) - 0.06); f1288(Value(t19690), add(X_17195, Value(0.06)), Value(14.5), Value(17.2), mark3_17166, Value(0.5), X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
(void)({ double t19691 = (num(X_17195) - 0.06); f1288(Value(t19691), add(X_17195, Value(0.06)), Value(19.8), Value(22.1), mark3_17166, Value(0.4), X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148); });
}
} }
(void)({ Value t19692 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1246(K2_17145, i_17146, slab4_17168, mark3_17166, t19692, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17151, NM(65), SITE(12526)), Value(0.01), 1)) {
for (Walk t19693(G.LAMPS3_2120); t19693.next();) { Value x_17196 = t19693.now();
{
const Value t19694 = listOf(f1285(add(get(i_17146, NM(103), SITE(12527)), x_17196), Value(24.2), PX_17152, PY_17153, world_17148)); Value X_17197 = element(t19694, 0.0); Value Y_17198 = element(t19694, 1.0); double m3_17199 = ({ Value t19695 = get(K2_17145, NM(116), SITE(12528)); (num(t19695) / num(add(Value(24.2), get(K2_17145, NM(587), SITE(12529))))); }); Value g_17200 = ({ const Value t19696 = c2_17147; ({ const Value t19697[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19696, NM(44), SITE(12530), t19697, uint32_t(6)); }); });
(void)({ const Value t19698 = g_17200; ({ const Value t19699[] = {Value(0.0), ({ const Value t19700[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17151, NM(65), SITE(12531)))))}; call(css12_17149, undefined, t19700, uint32_t(2)); })}; invoke(t19698, NM(45), SITE(12532), t19699, uint32_t(2)); }); });
(void)({ const Value t19701 = g_17200; ({ const Value t19702[] = {Value(1.0), ({ const Value t19703[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17149, undefined, t19703, uint32_t(2)); })}; invoke(t19701, NM(45), SITE(12533), t19702, uint32_t(2)); }); });
(void)({ const Value t19704 = c2_17147; invoke(t19704, NM(35), SITE(12534), nullptr, uint32_t(0)); });
(void)({ const Value t19705 = c2_17147; ({ const Value t19706[] = {X_17197, Y_17198}; invoke(t19705, NM(187), SITE(12535), t19706, uint32_t(2)); }); });
(void)({ const Value t19707 = c2_17147; ({ const Value t19708[] = {Value((7.5 * m3_17199)), Value((1.9 * m3_17199))}; invoke(t19707, NM(188), SITE(12536), t19708, uint32_t(2)); }); });
(void)({ const Value t19709 = g_17200; set(c2_17147, NM(27), t19709, SITE(12537)); t19709; });
(void)({ const Value t19710 = c2_17147; ({ const Value t19711[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19710, NM(46), SITE(12538), t19711, uint32_t(4)); }); });
(void)({ const Value t19712 = c2_17147; invoke(t19712, NM(40), SITE(12539), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1282(const Call& c) { (void)c;  return Value(f1282(c[0], c[1])); }
// function 64065
static Sleeper g1346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17444 = c.fn->held_()[0]; const Value a2_17452 = c.fn->held_()[1]; const Value home2_17453 = c.fn->held_()[2];  
{ double i_17454 = 0.0;
for (; ({ double t20536 = i_17454; less(Value(t20536), ({ const Value t20534 = S44_17444; ({ const Value t20535[] = {Value(4.0), Value(6.0)}; invoke(t20534, NM(1132), SITE(12938), t20535, uint32_t(2)); }); }), 0); }); (i_17454 = (i_17454 + 1.0))) {
{
(void)(co_await Each{({ const Value t20537 = S44_17444; ({ const Value t20538[] = {({ const Value t20539 = S44_17444; ({ const Value t20540[] = {Value(0.4), Value(2.6)}; invoke(t20539, NM(126), SITE(12939), t20540, uint32_t(2)); }); })}; invoke(t20537, NM(1074), SITE(12940), t20538, uint32_t(1)); }); })});
Value n3_17455 = ({ const Value t20541 = S44_17444; ({ const Value t20542[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20541, NM(1132), SITE(12941), t20542, uint32_t(3)); }); });
{ double e_17456 = 0.0;
for (; less(Value(e_17456), n3_17455, 0); (e_17456 = (e_17456 + 1.0))) {
(void)(co_await Each{({ const Value t20544[] = {S44_17444, a2_17452, Value(({ double t20549 = (num(home2_17453) - 0.3); Jmax(t20549, ({ Value t20548 = add(home2_17453, Value(0.45)); Jmin(num(t20548), num(({ Value t20547 = get(a2_17452, NM(7), SITE(12942)); add(t20547, ({ const Value t20545 = S44_17444; ({ const Value t20546[] = {Value((-0.5)), Value(0.5)}; invoke(t20545, NM(126), SITE(12943), t20546, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20550 = S44_17444; ({ const Value t20551[] = {Value(0.16), Value(0.42)}; invoke(t20550, NM(126), SITE(12944), t20551, uint32_t(2)); }); })}; call(G.hop_7509, undefined, t20544, uint32_t(5)); })});
} }
if (truthy(({ const Value t20552 = S44_17444; ({ const Value t20553[] = {Value(0.4)}; invoke(t20552, NM(124), SITE(12945), t20553, uint32_t(1)); }); }))) {
{
(void)({ const double t20554 = 1.0; set(a2_17452, NM(990), Value(t20554), SITE(12946)); t20554; });
(void)(co_await Each{({ const Value t20555 = S44_17444; ({ const Value t20556[] = {({ const Value t20557 = S44_17444; ({ const Value t20558[] = {Value(1.0), Value(2.0)}; invoke(t20557, NM(126), SITE(12947), t20558, uint32_t(2)); }); })}; invoke(t20555, NM(1074), SITE(12948), t20556, uint32_t(1)); }); })});
(void)({ const double t20559 = 0.0; set(a2_17452, NM(990), Value(t20559), SITE(12949)); t20559; });
}
}
if (truthy(({ const Value t20560 = S44_17444; ({ const Value t20561[] = {Value(0.35)}; invoke(t20560, NM(124), SITE(12950), t20561, uint32_t(1)); }); }))) {
(void)({ const Value t20562 = S44_17444; ({ const Value t20563[] = {TX(1142), Value((-24.0)), a2_17452, Value(0.0)}; invoke(t20562, NM(1117), SITE(12951), t20563, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64523
Value w1426(const Call& c) { (void)c;     Value S44_17613 = c[0]; 
return ({ const Value t21521 = S44_17613; ({ const Value t21522[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21521, NM(1132), SITE(13595), t21522, uint32_t(3)); }); });
}
// function 64576
Value w1434(const Call& c) { (void)c;   const Value S44_17626 = c.fn->held_()[0];  Value a2_17633 = c[0]; 
const Value t21626 = listOf(f1433(S44_17626)); Value p_17634 = element(t21626, 0.0); Value q2_17635 = element(t21626, 1.0);
return ({ const Value t21627 = a2_17633; ({ const Value t21628[] = {p_17634, ({ const Value t21629 = S44_17626; ({ const Value t21630[] = {Value(5.0), Value(10.0)}; invoke(t21629, NM(126), SITE(13674), t21630, uint32_t(2)); }); }), made(SHAPE(182), {q2_17635})}; invoke(t21627, NM(1135), SITE(13675), t21628, uint32_t(3)); }); });
}
// function 64725
Value w1460(const Call& c) { (void)c;   const Value S44_17683 = c.fn->held_()[0];  Value a2_17685 = c[0]; Value i_17686 = c[1]; 
return ({ const Value t21952 = a2_17685; ({ const Value t21953[] = {add(Value((num(get(S44_17683, NM(7), SITE(13909))) - 1.0)), i_17686), get(S44_17683, NM(493), SITE(13910))}; invoke(t21952, NM(1131), SITE(13911), t21953, uint32_t(2)); }); });
}
// function 64747
static Sleeper g1469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17701 = c[0]; 
Value a2_17702 = ({ const Value t21990 = S44_17701; ({ const Value t21991[] = {TX(1131), TX(13)}; invoke(t21990, NM(1133), SITE(13931), t21991, uint32_t(2)); }); });
(void)({ const Value t21992 = TX(1490); set(a2_17702, NM(84), t21992, SITE(13932)); t21992; });
(void)(co_await Each{({ const Value t21993 = a2_17702; ({ const Value t21994[] = {get(S44_17701, NM(7), SITE(13933)), get(S44_17701, NM(493), SITE(13934))}; invoke(t21993, NM(1131), SITE(13935), t21994, uint32_t(2)); }); })});
(void)({ const double t21995 = 1.0; set(a2_17702, NM(370), Value(t21995), SITE(13936)); t21995; });
(void)({ const Value t21996 = S44_17701; ({ const Value t21997[] = {({ const Value t21998 = a2_17702; ({ const Value t21999[] = {TX(1122), Value(6.0), made(SHAPE(182), {TX(1490)})}; invoke(t21998, NM(1135), SITE(13937), t21999, uint32_t(3)); }); })}; invoke(t21996, NM(453), SITE(13938), t21997, uint32_t(1)); }); });
Value m3_17703 = ({ const Value t22000 = S44_17701; ({ const Value t22001[] = {TX(1491), null, made(SHAPE(296), {add(element(get(S44_17701, NM(603), SITE(13939)), 1.0), Value(1.0)), Value((num(get(S44_17701, NM(493), SITE(13940))) - 0.1)), Value((-1.0))})}; invoke(t22000, NM(1134), SITE(13941), t22001, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22002 = m3_17703; ({ const Value t22003[] = {add(get(S44_17701, NM(7), SITE(13942)), Value(1.0)), Value((num(get(S44_17701, NM(493), SITE(13943))) - 0.1)), made(SHAPE(271), {Value(2.6)})}; invoke(t22002, NM(1131), SITE(13944), t22003, uint32_t(3)); }); })});
(void)({ const Value t22004 = TX(1032); set(m3_17703, NM(1156), t22004, SITE(13945)); t22004; });
(void)({ const Value t22005 = S44_17701; ({ const Value t22006[] = {TX(1031), Value((-14.0)), m3_17703}; invoke(t22005, NM(1117), SITE(13946), t22006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22007 = S44_17701; ({ const Value t22008[] = {Value(2.0)}; invoke(t22007, NM(1074), SITE(13947), t22008, uint32_t(1)); }); })});
(void)({ const Value t22009 = TX(1491); set(m3_17703, NM(1156), t22009, SITE(13948)); t22009; });
(void)(co_await Each{({ const Value t22010 = m3_17703; ({ const Value t22011[] = {add(get(S44_17701, NM(7), SITE(13949)), Value(0.3)), Value((num(get(S44_17701, NM(493), SITE(13950))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t22010, NM(1131), SITE(13951), t22011, uint32_t(3)); }); })});
(void)({ const Value t22012 = ({ 0.0; undefined; }); set(a2_17702, NM(84), t22012, SITE(13952)); t22012; });
(void)({ const Value t22013 = S44_17701; ({ const Value t22014[] = {TX(1440), Value((-14.0)), a2_17702}; invoke(t22013, NM(1117), SITE(13953), t22014, uint32_t(3)); }); });
(void)({ const Value t22015 = S44_17701; ({ const Value t22016[] = {({ const Value t22017 = a2_17702; ({ const Value t22018[] = {TX(1382), Value(2.0)}; invoke(t22017, NM(1135), SITE(13954), t22018, uint32_t(2)); }); })}; invoke(t22015, NM(453), SITE(13955), t22016, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22019 = m3_17703; ({ const Value t22020[] = {add(get(S44_17701, NM(7), SITE(13956)), Value(3.4)), Value((num(get(S44_17701, NM(493), SITE(13957))) - 0.1)), made(SHAPE(271), {Value(3.4)})}; invoke(t22019, NM(1131), SITE(13958), t22020, uint32_t(3)); }); })});
(void)({ const Value t22021 = TX(1032); set(m3_17703, NM(1156), t22021, SITE(13959)); t22021; });
(void)({ const double t22022 = 1.0; set(m3_17703, NM(990), Value(t22022), SITE(13960)); t22022; });
(void)(co_await Each{({ const Value t22023 = S44_17701; ({ const Value t22024[] = {({ const Value t22025 = S44_17701; ({ const Value t22026[] = {Value(4.0), Value(8.0)}; invoke(t22025, NM(126), SITE(13961), t22026, uint32_t(2)); }); })}; invoke(t22023, NM(1074), SITE(13962), t22024, uint32_t(1)); }); })});
(void)({ const double t22027 = 0.0; set(m3_17703, NM(990), Value(t22027), SITE(13963)); t22027; });
(void)(co_await Each{({ const Value t22028 = a2_17702; ({ const Value t22029[] = {TX(1179), Value(2.4)}; invoke(t22028, NM(1135), SITE(13964), t22029, uint32_t(2)); }); })});
(void)({ const Value t22030 = TX(1491); set(m3_17703, NM(1156), t22030, SITE(13965)); t22030; });
(void)({ const Value t22031 = S44_17701; ({ const Value t22032[] = {({ const Value t22033 = Value(function(w1470, "", 0, {m3_17703, S44_17701}, 0)); call(t22033, undefined, nullptr, uint32_t(0)); })}; invoke(t22031, NM(453), SITE(13966), t22032, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22034 = a2_17702; ({ const Value t22035[] = {Value((-1.0))}; invoke(t22034, NM(143), SITE(13967), t22035, uint32_t(1)); }); })});
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65623
static Sleeper g1593(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17974 = c.fn->held_()[0]; const Value l_17977 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23977 = S44_17974; ({ const Value t23978[] = {Value(1.4)}; invoke(t23977, NM(1074), SITE(15262), t23978, uint32_t(1)); }); })});
(void)({ const Value t23979 = l_17977; ({ const Value t23980[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t23979, NM(21), SITE(15263), t23980, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23981 = S44_17974; ({ Arr* t23982 = array(1); spread(t23982, ({ const Value t23983 = l_17977; ({ const Value t23984[] = {Value(function(w1595, "", 1, {S44_17974}, 2))}; invoke(t23983, NM(16), SITE(15264), t23984, uint32_t(1)); }); })); const Value t23982r = invoke(t23981, NM(292), SITE(15265), t23982->a, uint32_t(t23982->n)); keep(t23982); t23982r; }); })});
(void)({ const Value t23985 = l_17977; ({ const Value t23986[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t23985, NM(21), SITE(15266), t23986, uint32_t(1)); }); });
co_return undefined;
}
Value w1593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65889
static Sleeper g1622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18046 = c[0]; 
Value a2_18047 = ({ const Value t24457 = S44_18046; ({ const Value t24458[] = {TX(1165), TX(13)}; invoke(t24457, NM(1133), SITE(15597), t24458, uint32_t(2)); }); }); Value D11_18048 = ({ const Value t24459[] = {S44_18046}; call(G.door_2147, undefined, t24459, uint32_t(1)); });
(void)(co_await Each{({ const Value t24460 = a2_18047; ({ const Value t24461[] = {Value(16.0), made(SHAPE(329), {Value(false)})}; invoke(t24460, NM(636), SITE(15598), t24461, uint32_t(2)); }); })});
(void)({ const double t24462 = 1.0; set(a2_18047, NM(508), Value(t24462), SITE(15599)); t24462; });
(void)(co_await Each{({ const Value t24463 = a2_18047; ({ const Value t24464[] = {D11_18048, get(G.Z_2163, NM(496), SITE(15600)), made(SHAPE(282), {Value(true)})}; invoke(t24463, NM(1131), SITE(15601), t24464, uint32_t(3)); }); })});
(void)({ const Value t24465 = S44_18046; ({ const Value t24466[] = {TX(1592), Value((-20.0)), a2_18047}; invoke(t24465, NM(1117), SITE(15602), t24466, uint32_t(3)); }); });
Value b_18049 = ({ const Value t24467 = S44_18046; ({ const Value t24468[] = {TX(1363), TX(78)}; invoke(t24467, NM(1133), SITE(15603), t24468, uint32_t(2)); }); });
(void)({ const Value t24469 = TX(1077); set(b_18049, NM(84), t24469, SITE(15604)); t24469; });
(void)({ const Value t24470 = S44_18046; ({ const Value t24471[] = {TX(1506), Value((-8.0)), b_18049}; invoke(t24470, NM(1117), SITE(15605), t24471, uint32_t(3)); }); });
{ Box* i_18050 = box(Value(0.0));
for (bool t24472 = false;; t24472 = true) { if (t24472) { i_18050 = box(i_18050->v); (i_18050->v = Value((num(i_18050->v) + 1.0)));
 } if (!less(i_18050->v, Value(3.0), 0)) break;
{
Value x_18051 = add(D11_18048, Value((truthy(double(i32(num(i_18050->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24473 = S44_18046; ({ const Value t24474[] = {({ const Value t24475 = a2_18047; ({ const Value t24476[] = {x_18051, get(G.Z_2163, NM(496), SITE(15606)), made(SHAPE(282), {Value(true)})}; invoke(t24475, NM(1131), SITE(15607), t24476, uint32_t(3)); }); }), ({ const Value t24477 = Value(function(w1623, "", 0, {S44_18046, b_18049, x_18051, Value(reinterpret_cast<uint64_t>(i_18050), 0)}, 0)); call(t24477, undefined, nullptr, uint32_t(0)); })}; invoke(t24473, NM(292), SITE(15608), t24474, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24478 = S44_18046; ({ const Value t24479[] = {Value(0.5)}; invoke(t24478, NM(124), SITE(15609), t24479, uint32_t(1)); }); }))) {
{
(void)({ const Value t24480 = S44_18046; ({ const Value t24481[] = {TX(1421), Value((-12.0)), a2_18047}; invoke(t24480, NM(1117), SITE(15610), t24481, uint32_t(3)); }); });
(void)({ const double t24482 = 0.0; set(a2_18047, NM(508), Value(t24482), SITE(15611)); t24482; });
(void)({ const Value t24483 = S44_18046; ({ const Value t24484[] = {TX(1140), add(get(a2_18047, NM(7), SITE(15612)), Value(0.4)), get(G.Z_2163, NM(496), SITE(15613)), Value(60.0)}; invoke(t24483, NM(1144), SITE(15614), t24484, uint32_t(4)); }); });
(void)({ const Value t24485 = S44_18046; ({ const Value t24486[] = {TX(1140), add(get(a2_18047, NM(7), SITE(15615)), Value(0.7)), get(G.Z_2163, NM(496), SITE(15616)), Value(60.0)}; invoke(t24485, NM(1144), SITE(15617), t24486, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24487 = a2_18047; ({ const Value t24488[] = {TX(1459), Value(1.6)}; invoke(t24487, NM(1135), SITE(15618), t24488, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24489 = S44_18046; ({ const Value t24490[] = {({ const Value t24491 = a2_18047; ({ const Value t24492[] = {TX(286), Value(3.0)}; invoke(t24491, NM(1135), SITE(15619), t24492, uint32_t(2)); }); }), ({ const Value t24493 = b_18049; ({ const Value t24494[] = {TX(1209), Value(3.0)}; invoke(t24493, NM(1135), SITE(15620), t24494, uint32_t(2)); }); })}; invoke(t24489, NM(292), SITE(15621), t24490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24495 = a2_18047; ({ const Value t24496[] = {TX(1512), Value(3.0)}; invoke(t24495, NM(1135), SITE(15622), t24496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24497 = b_18049; ({ const Value t24498[] = {TX(925), Value(1.6)}; invoke(t24497, NM(1135), SITE(15623), t24498, uint32_t(2)); }); })});
(void)({ const Value t24499 = S44_18046; ({ const Value t24500[] = {({ const Value t24501 = a2_18047; invoke(t24501, NM(715), SITE(15624), nullptr, uint32_t(0)); })}; invoke(t24499, NM(453), SITE(15625), t24500, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24502 = b_18049; invoke(t24502, NM(715), SITE(15626), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24503 = a2_18047; ({ const Value t24504[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24503, NM(143), SITE(15627), t24504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24505 = b_18049; ({ const Value t24506[] = {TX(1494), Value(3.0)}; invoke(t24505, NM(1135), SITE(15628), t24506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24507 = b_18049; ({ const Value t24508[] = {TX(1379), Value(2.4)}; invoke(t24507, NM(1135), SITE(15629), t24508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24509 = b_18049; invoke(t24509, NM(715), SITE(15630), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65900
static Sleeper g1623(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18046 = c.fn->held_()[0]; const Value b_18049 = c.fn->held_()[1]; const Value x_18051 = c.fn->held_()[2]; Box* i_18050 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24510 = S44_18046; ({ const Value t24511[] = {Value(0.3)}; invoke(t24510, NM(1074), SITE(15631), t24511, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24512 = b_18049; ({ const Value t24513[] = {add(x_18051, Value((truthy(double(i32(num(i_18050->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2163, NM(496), SITE(15632)), made(SHAPE(282), {Value(true)})}; invoke(t24512, NM(1131), SITE(15633), t24513, uint32_t(3)); }); })});
co_return undefined;
}
Value w1623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67008
static Sleeper g1749(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18362 = c[0]; 
Value T6_18363 = ({ const Value t26773 = get(S44_18362, NM(1088), SITE(17137)); ({ const Value t26774[] = {S44_18362, get(S44_18362, NM(7), SITE(17138))}; invoke(t26773, NM(1169), SITE(17139), t26774, uint32_t(2)); }); });
if (!truthy(T6_18363)) {
co_return undefined;
}
Value L5_18364 = get(get(S44_18362, NM(219), SITE(17140)), NM(104), SITE(17141)); Value k_18365 = (equal(L5_18364, TX(493)) ? TX(1602) : (equal(L5_18364, TX(509)) ? TX(1491) : (equal(L5_18364, TX(47)) ? TX(1588) : (equal(L5_18364, TX(48)) ? TX(1223) : TX(914))))); const Value t26776 = listOf(({ const Value t26775[] = {T6_18363}; call(G.seats2_2151, undefined, t26775, uint32_t(1)); })); Value p_18366 = element(t26776, 0.0); Value q2_18367 = element(t26776, 1.0); Value a2_18368 = ({ const Value t26777 = S44_18362; ({ const Value t26778[] = {({ const Value t26779 = S44_18362; ({ const Value t26780[] = {TX(1119), TX(1342)}; invoke(t26779, NM(1132), SITE(17142), t26780, uint32_t(2)); }); }), TX(13)}; invoke(t26777, NM(1133), SITE(17143), t26778, uint32_t(2)); }); }); Value b_18369 = ({ const Value t26781 = S44_18362; ({ const Value t26782[] = {TX(1342), TX(13)}; invoke(t26781, NM(1133), SITE(17144), t26782, uint32_t(2)); }); });
(void)({ const Value t26783 = b_18369; const Value t26785 = get(t26783, NM(7), SITE(17145)); const double t26786 = (num(t26785) - 0.9); set(t26783, NM(7), Value(t26786), SITE(17146)); t26786; });
(void)(co_await Each{({ const Value t26787 = S44_18362; ({ const Value t26788[] = {({ const Value t26789 = a2_18368; ({ const Value t26790[] = {element(p_18366, 0.0), element(p_18366, 1.0)}; invoke(t26789, NM(1131), SITE(17147), t26790, uint32_t(2)); }); }), ({ const Value t26791 = b_18369; ({ const Value t26792[] = {element(q2_18367, 0.0), element(q2_18367, 1.0)}; invoke(t26791, NM(1131), SITE(17148), t26792, uint32_t(2)); }); })}; invoke(t26787, NM(292), SITE(17149), t26788, uint32_t(2)); }); })});
(void)({ const Value t26793 = element(p_18366, 2.0); set(a2_18368, NM(370), t26793, SITE(17150)); t26793; });
(void)({ const Value t26794 = element(q2_18367, 2.0); set(b_18369, NM(370), t26794, SITE(17151)); t26794; });
(void)({ const Value t26798 = ({ const Value t26797 = ({ const Value t26796 = ({ const Value t26795 = TX(1619); set(b_18369, NM(361), t26795, SITE(17152)); t26795; }); set(b_18369, NM(723), t26796, SITE(17153)); t26796; }); set(a2_18368, NM(361), t26797, SITE(17154)); t26797; }); set(a2_18368, NM(723), t26798, SITE(17155)); t26798; });
Value f3_18370 = ({ const Value t26799 = S44_18362; ({ const Value t26800[] = {TX(780), get(T6_18363, NM(7), SITE(17156)), Value((G.TZ_2118 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1620)})}; invoke(t26799, NM(411), SITE(17157), t26800, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26801 = S44_18362; ({ const Value t26802[] = {({ const Value t26803 = a2_18368; ({ const Value t26804[] = {TX(1619), Value(9.0), made(SHAPE(185), {TX(1123), TX(1620)})}; invoke(t26803, NM(1135), SITE(17158), t26804, uint32_t(3)); }); }), ({ const Value t26805 = b_18369; ({ const Value t26806[] = {TX(1464), Value(9.0)}; invoke(t26805, NM(1135), SITE(17159), t26806, uint32_t(2)); }); })}; invoke(t26801, NM(292), SITE(17160), t26802, uint32_t(2)); }); })});
Value d_18371 = ({ const Value t26807 = S44_18362; ({ const Value t26808[] = {k_18365, null, made(SHAPE(288), {Value(Jmin(40.0, num(add(element(get(S44_18362, NM(603), SITE(17161)), 1.0), Value(2.0))))), get(G.Z_2163, NM(158), SITE(17162))})}; invoke(t26807, NM(1134), SITE(17163), t26808, uint32_t(3)); }); });
(void)({ const double t26809 = (-1.0); set(d_18371, NM(370), Value(t26809), SITE(17164)); t26809; });
(void)(co_await Each{({ const Value t26810 = d_18371; ({ const Value t26811[] = {add(get(T6_18363, NM(7), SITE(17165)), Value(3.0)), get(G.Z_2163, NM(158), SITE(17166)), made(SHAPE(271), {Value(1.2)})}; invoke(t26810, NM(1131), SITE(17167), t26811, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26812 = S44_18362; ({ const Value t26813[] = {Value(1.6)}; invoke(t26812, NM(1074), SITE(17168), t26813, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26814 = d_18371; ({ const Value t26815[] = {add(get(T6_18363, NM(7), SITE(17169)), Value(0.5)), Value((G.TZ_2118 + 0.35)), made(SHAPE(271), {Value(3.4)})}; invoke(t26814, NM(1131), SITE(17170), t26815, uint32_t(3)); }); })});
(void)({ const bool t26816 = true; set(f3_18370, NM(1139), Value(t26816), SITE(17171)); t26816; });
(void)({ const double t26817 = 0.4; set(d_18371, NM(990), Value(t26817), SITE(17172)); t26817; });
(void)({ const Value t26818 = S44_18362; ({ const Value t26819[] = {TX(1440), Value((-18.0)), b_18369}; invoke(t26818, NM(1117), SITE(17173), t26819, uint32_t(3)); }); });
(void)({ const double t26820 = 0.0; set(a2_18368, NM(723), Value(t26820), SITE(17174)); t26820; });
(void)({ const Value t26821 = TX(1320); set(b_18369, NM(723), t26821, SITE(17175)); t26821; });
(void)({ const Value t26822 = S44_18362; ({ const Value t26823[] = {({ const Value t26824 = b_18369; ({ const Value t26825[] = {TX(1464), Value(3.0)}; invoke(t26824, NM(1135), SITE(17176), t26825, uint32_t(2)); }); })}; invoke(t26822, NM(453), SITE(17177), t26823, uint32_t(1)); }); });
(void)({ const Value t26826 = S44_18362; ({ const Value t26827[] = {({ const Value t26828 = d_18371; ({ const Value t26829[] = {Value(1.0), made(SHAPE(271), {Value(5.0)})}; invoke(t26828, NM(143), SITE(17178), t26829, uint32_t(2)); }); })}; invoke(t26826, NM(453), SITE(17179), t26827, uint32_t(1)); }); });
(void)({ const Value t26830 = a2_18368; ({ const Value t26831[] = {TX(1506), Value((-16.0))}; invoke(t26830, NM(1177), SITE(17180), t26831, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26832 = a2_18368; ({ const Value t26833[] = {add(get(T6_18363, NM(7), SITE(17181)), Value(4.0)), Value(24.4), made(SHAPE(282), {Value(true)})}; invoke(t26832, NM(1131), SITE(17182), t26833, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26834 = a2_18368; ({ const Value t26835[] = {TX(1379), Value(2.0)}; invoke(t26834, NM(1135), SITE(17183), t26835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26836 = a2_18368; ({ const Value t26837[] = {TX(1209), Value(2.0)}; invoke(t26836, NM(1135), SITE(17184), t26837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26838 = a2_18368; ({ const Value t26839[] = {Value((num(get(T6_18363, NM(7), SITE(17185))) - 1.4)), Value(24.3)}; invoke(t26838, NM(1131), SITE(17186), t26839, uint32_t(2)); }); })});
(void)({ const Value t26840 = S44_18362; ({ const Value t26841[] = {TX(1488), Value((-20.0)), b_18369}; invoke(t26840, NM(1117), SITE(17187), t26841, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26842 = S44_18362; ({ const Value t26843[] = {({ const Value t26844 = b_18369; ({ const Value t26845[] = {TX(1464), Value(3.0)}; invoke(t26844, NM(1135), SITE(17188), t26845, uint32_t(2)); }); }), ({ const Value t26846 = a2_18368; ({ const Value t26847[] = {TX(1237), Value(3.0)}; invoke(t26846, NM(1135), SITE(17189), t26847, uint32_t(2)); }); })}; invoke(t26842, NM(292), SITE(17190), t26843, uint32_t(2)); }); })});
(void)({ const double t26848 = 0.0; set(b_18369, NM(723), Value(t26848), SITE(17191)); t26848; });
(void)({ const Value t26849 = TX(500); set(b_18369, NM(361), t26849, SITE(17192)); t26849; });
(void)(co_await Each{({ const Value t26850 = S44_18362; ({ const Value t26851[] = {({ const Value t26852 = a2_18368; ({ const Value t26853[] = {Value((-1.0))}; invoke(t26852, NM(143), SITE(17193), t26853, uint32_t(1)); }); }), ({ const Value t26854 = b_18369; ({ const Value t26855[] = {Value((-1.0))}; invoke(t26854, NM(143), SITE(17194), t26855, uint32_t(1)); }); })}; invoke(t26850, NM(292), SITE(17195), t26851, uint32_t(2)); }); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69040
Value w1846(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18712 = c[0]; 
return ({ const Value t28884 = a2_18712; ({ const Value t28885[] = {Value(1.0), G.slow3_2175}; invoke(t28884, NM(143), SITE(18495), t28885, uint32_t(2)); }); });
}
// function 69247
Value w1877(const Call& c) { (void)c;     Value a2_18788 = c[0]; 
(void)({ const Value t29407 = ({ 0.0; undefined; }); set(a2_18788, NM(84), t29407, SITE(18851)); t29407; });
(void)({ const Value t29408 = a2_18788; const Value t29410 = get(t29408, NM(7), SITE(18852)); const double t29411 = (num(t29410) - 1.0); set(t29408, NM(7), Value(t29411), SITE(18853)); t29411; });
return undefined;
}
// lowFog 74864
Value f2019(Value K2_20242, Value was_20243, Value z_20244) { Globals& G = *now_; 
Value H7_20245 = ({ const Value t32488 = G.heavens2_2346; ({ const Value t32489[] = {get(K2_20242, NM(500), SITE(20989))}; invoke(t32488, NM(75), SITE(20990), t32489, uint32_t(1)); }); }); Value R6_20246 = ({ Value t32491; t32491 = ({ const Value t32492 = H7_20245; if (t32492.none()) goto L32490; get(t32492, NM(329), SITE(20991)); }); L32490: t32491; });
if (!truthy(R6_20246)) {
return undefined;
}
if (less(get(R6_20246, NM(599), SITE(20992)), Value(0.02), 1)) {
(void)f2021(K2_20242, H7_20245, get(R6_20246, NM(599), SITE(20993)), was_20243, z_20244);
}
Value a2_20247 = get(R6_20246, NM(1250), SITE(20994));
if (((less(a2_20247, Value(0.03), 0) || less(z_20244, Value(140.0), 0)) || less(was_20243, Value(8000.0), 1))) {
return undefined;
}
const Value t32493 = K2_20242; needObject(t32493); Value c2_20248 = get(t32493, NM(186), SITE(20995)); Value box11_20249 = get(t32493, NM(476), SITE(20996)); Value right2_20250 = get(t32493, NM(595), SITE(20997)); Value L5_20251 = get(t32493, NM(207), SITE(20998)); Value s2_20252 = get(t32493, NM(103), SITE(20999)); Value PX_20253 = get(t32493, NM(592), SITE(21000)); Value PY_20254 = get(t32493, NM(593), SITE(21001)); Value f3_20255 = get(t32493, NM(116), SITE(21002)); Value dz_20256 = get(t32493, NM(587), SITE(21003)); Value world_20257 = get(t32493, NM(500), SITE(21004)); Value land2_20258 = get(t32493, NM(104), SITE(21005)); Value time_20259 = get(t32493, NM(502), SITE(21006)); Value here3_20260 = get(t32493, NM(501), SITE(21007)); double zz_20261 = std::sqrt((num(was_20243) * num(z_20244))); double m3_20262 = (num(f3_20255) / num(add(Value(zz_20261), dz_20256))); double G23_20263 = (190.0 + (zz_20261 * 0.55)); Value b_20264 = ({ const Value t32494[] = {s2_20252, Value(zz_20261)}; call(PX_20253, undefined, t32494, uint32_t(2)); }); double lo_20265 = (std::floor((num(add(s2_20252, Value(((num(get(box11_20249, NM(7), SITE(21008))) - num(b_20264)) / m3_20262)))) / G23_20263)) - 1.0); double hi_20266 = (std::ceil((num(add(s2_20252, Value(((num(right2_20250) - num(b_20264)) / m3_20262)))) / G23_20263)) + 1.0);
{ Box* i_20267 = box(Value(lo_20265));
for (bool t32495 = false;; t32495 = true) { if (t32495) { i_20267 = box(i_20267->v); (i_20267->v = Value((num(i_20267->v) + 1.0)));
 } if (!less(i_20267->v, Value(hi_20266), 2)) break;
{
Value come_20269 = ({ const Value t32496[] = {Value((({ double t32497 = (num(a2_20247) * 1.15); (t32497 - num(f2020(0.0, H7_20245, i_20267, z_20244))); }) / 0.25))}; call(G.clamp4_264, undefined, t32496, uint32_t(1)); });
if (less(come_20269, Value(0.0), 2)) {
continue;
}
Value id_20270 = glue({z_20244, TX(115), i_20267->v});
Value q2_20271 = ({ const Value t32498 = get(H7_20245, NM(1323), SITE(21009)); ({ const Value t32499[] = {id_20270}; invoke(t32498, NM(75), SITE(21010), t32499, uint32_t(1)); }); });
if (({ Value t32500 = q2_20271; equal(t32500, ({ 0.0; undefined; })); })) {
{
double X_20279 = (num(({ Value t32501 = i_20267->v; add(t32501, f2020(1.0, H7_20245, i_20267, z_20244)); })) * G23_20263); double d_20280 = (50.0 + (zz_20261 * 0.16)); Value y2_20281 = ({ const Value t32502 = land2_20258; ({ const Value t32503[] = {Value(X_20279), Value(zz_20261)}; invoke(t32502, NM(81), SITE(21011), t32503, uint32_t(2)); }); }); double dip2_20282 = ((num(({ Value t32508 = ({ const Value t32504 = land2_20258; ({ const Value t32505[] = {Value((X_20279 - d_20280)), Value(zz_20261)}; invoke(t32504, NM(81), SITE(21012), t32505, uint32_t(2)); }); }); add(t32508, ({ const Value t32506 = land2_20258; ({ const Value t32507[] = {Value((X_20279 + d_20280)), Value(zz_20261)}; invoke(t32506, NM(81), SITE(21013), t32507, uint32_t(2)); }); })); })) / 2.0) - num(y2_20281));
(void)(q2_20271 = (less(y2_20281, Value(1.5), 0) ? listed({Value(X_20279), Value(Jmax(0.0, num(y2_20281))), Value(1.0)}) : ((dip2_20282 > (0.004 * zz_20261)) ? listed({Value(X_20279), y2_20281, ({ const Value t32509[] = {Value(dip2_20282), Value((0.004 * zz_20261)), Value((0.02 * zz_20261))}; call(G.ease_267, undefined, t32509, uint32_t(3)); })}) : (((std::fabs(dip2_20282) < (0.0025 * zz_20261)) && less(f2020(5.0, H7_20245, i_20267, z_20244), Value(0.4), 0)) ? listed({Value(X_20279), y2_20281, Value(0.8)}) : null))));
if (less(get(get(H7_20245, NM(1323), SITE(21014)), NM(111), SITE(21015)), Value(700.0), 1)) {
(void)({ const Value t32510 = get(H7_20245, NM(1323), SITE(21016)); invoke(t32510, NM(530), SITE(21017), nullptr, uint32_t(0)); });
}
(void)({ const Value t32511 = get(H7_20245, NM(1323), SITE(21018)); ({ const Value t32512[] = {id_20270, q2_20271}; invoke(t32511, NM(76), SITE(21019), t32512, uint32_t(2)); }); });
}
}
if (!truthy(q2_20271)) {
continue;
}
double W9_20272 = (((150.0 + (zz_20261 * 0.42)) * num(({ const Value t32513[] = {Value(0.7), Value(1.3), f2020(2.0, H7_20245, i_20267, z_20244)}; call(G.mix3_265, undefined, t32513, uint32_t(3)); }))) * m3_20262); double T6_20273 = (W9_20272 * num(({ const Value t32514[] = {Value(0.11), Value(0.17), f2020(3.0, H7_20245, i_20267, z_20244)}; call(G.mix3_265, undefined, t32514, uint32_t(3)); }))); Value x_20274 = ({ const Value t32515[] = {({ Value t32517 = element(q2_20271, 0.0); add(t32517, Value((std::sin(num(({ double t32516 = (num(time_20259) * 0.02); add(Value(t32516), i_20267->v); }))) * 12.0))); }), Value(zz_20261)}; call(PX_20253, undefined, t32515, uint32_t(2)); }); Value y_20275 = add(({ const Value t32518[] = {element(q2_20271, 1.0), Value(zz_20261)}; call(PY_20254, undefined, t32518, uint32_t(2)); }), Value((T6_20273 * 0.22)));
if ((({ Value t32519 = add(x_20274, Value((W9_20272 / 2.0))); less(t32519, get(box11_20249, NM(7), SITE(21020)), 0); }) || less(Value((num(x_20274) - (W9_20272 / 2.0))), right2_20250, 1))) {
continue;
}
double e_20276 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20267->v) * 7.0)), z_20244))), 6.0)); Value k_20277 = ({ const Value t32520 = H7_20245; ({ const Value t32521[] = {Value((-e_20276)), TX(1798), Value(256.0), Value(48.0), Value(((e_20276 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(393), {L5_20251, K2_20242, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32520, NM(75), SITE(21021), t32521, uint32_t(9)); }); });
if (!truthy(k_20277)) {
continue;
}
(void)({ const double t32528 = ({ double t32527 = ({ double t32524 = ({ double t32522 = (0.82 * num(come_20269)); (t32522 * num(element(q2_20271, 2.0))); }); (t32524 * num(({ const Value t32523[] = {Value((num(time_20259) - num(get(k_20277, NM(1320), SITE(21022))))), Value(0.0), Value(G.VEIL_2342)}; call(G.ease_267, undefined, t32523, uint32_t(3)); }))); }); (t32527 * (1.0 - num(({ const Value t32525[] = {({ const Value t32526 = get(here3_20260, NM(1250), SITE(21023)); truthy(t32526) ? t32526 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32525, uint32_t(3)); })))); }); set(c2_20248, NM(30), Value(t32528), SITE(21024)); t32528; });
(void)({ const Value t32529 = c2_20248; ({ const Value t32530[] = {get(k_20277, NM(907), SITE(21025)), Value((num(x_20274) - (W9_20272 / 2.0))), Value((num(y_20275) - T6_20273)), Value(W9_20272), Value(T6_20273)}; invoke(t32529, NM(47), SITE(21026), t32530, uint32_t(5)); }); });
}
} }
(void)({ const double t32531 = 1.0; set(c2_20248, NM(30), Value(t32531), SITE(21027)); t32531; });
return undefined;
}
// function 80209
Value w2188(const Call& c) { (void)c;   Box* l_21370 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21371 = c[0]; 
return Value(({ Value t34567 = get(q2_21371, NM(126), SITE(22247)); less(t34567, add(l_21370->v, Value(0.55)), 1); }));
}
// rainbow 82521
Value f2288(Value turn9_22515, Box* sky3_22164, Box* here3_22153, Box* L5_22183, Box* sunEl_22165, Value world_22127, Box* s2_22148, Value st6_22128, Box* f3_22146, Box* c2_22125) { Globals& G = *now_; 
Value el2_22516 = get(get(sky3_22164->v, NM(575), SITE(24039)), NM(605), SITE(24040)); double a2_22517 = ({ double t37539 = ({ double t37535 = ({ double t37533 = ({ double t37531 = ({ double t37529 = (1.3 * num(get(here3_22153->v, NM(754), SITE(24041)))); (t37529 * (1.0 - (0.93 * num(({ const Value t37528[] = {get(L5_22183->v, NM(1250), SITE(24042)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37528, uint32_t(3)); }))))); }); (t37531 * (1.0 - num(({ const Value t37530[] = {get(here3_22153->v, NM(489), SITE(24043)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37530, uint32_t(3)); })))); }); (t37533 * num(({ const Value t37532[] = {sunEl_22165->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37532, uint32_t(3)); }))); }); (t37535 * (1.0 - num(({ const Value t37534[] = {sunEl_22165->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37534, uint32_t(3)); })))); }); (t37539 * num(({ const Value t37536[] = {({ const Value t37537[] = {get(world_22127, NM(492), SITE(24044)), Value(880.0), Value(({ double t37538 = (num(s2_22148->v) / 60000.0); (t37538 + (num(get(st6_22128, NM(174), SITE(24045))) * 0.1)); }))}; call(G.noise_269, undefined, t37537, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37536, uint32_t(3)); }))); });
if ((a2_22517 < 0.03)) {
return undefined;
}
Value az_22518 = add(get(get(sky3_22164->v, NM(575), SITE(24046)), NM(608), SITE(24047)), Value(M_PI)); Value band7_22519 = listed({listed({Value(42.4), TX(1973)}), listed({Value(41.9), TX(1974)}), listed({Value(41.4), TX(1975)}), listed({Value(40.9), TX(1976)}), listed({Value(40.4), TX(1977)}), listed({Value(39.9), TX(1978)})});
double N8_22520 = 24.0;
(void)({ Value t37541 = c2_22125->v; ({ const double t37540 = Jmax(1.0, ((((num(f3_22146->v) * G.RAD8_2630) * 2.5) / N8_22520) * 1.9)); set(t37541, NM(290), Value(t37540), SITE(24048)); t37540; }); });
{ double n3_22527 = 0.0;
for (; (n3_22527 <= N8_22520); (n3_22527 = (n3_22527 + 1.0))) {
{
const Value t37543 = listOf(f2289(n3_22527, N8_22520, band7_22519)); Value r4_22528 = element(t37543, 0.0); Value q2_22529 = element(t37543, 1.0); Value dim15_22530 = element(t37543, 2.0);
(void)({ const Value t37544 = c2_22125->v; invoke(t37544, NM(119), SITE(24049), nullptr, uint32_t(0)); });
bool pen7_22531 = false;
{ double i_22532 = 0.0;
for (; (i_22532 <= 40.0); (i_22532 = (i_22532 + 1.0))) {
{
double t_22533 = ((-1.6) + ((3.2 * i_22532) / 40.0)); double R6_22534 = (num(r4_22528) * G.RAD8_2630); double e_22535 = std::asin(num(({ const Value t37546[] = {Value((((-std::sin(num(el2_22516))) * std::cos(R6_22534)) + ((std::cos(num(el2_22516)) * std::sin(R6_22534)) * std::cos(t_22533)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37546, uint32_t(3)); }))); double da_22536 = std::atan2((std::sin(R6_22534) * std::sin(t_22533)), ((std::cos(R6_22534) * std::cos(num(el2_22516))) + ((std::sin(R6_22534) * std::sin(num(el2_22516))) * std::cos(t_22533)))); Value p_22537 = ((e_22535 > (-0.01)) ? ({ const Value t37547[] = {add(az_22518, Value(da_22536)), Value(e_22535)}; call(turn9_22515, undefined, t37547, uint32_t(2)); }) : null);
if (!truthy(p_22537)) {
{
(void)(pen7_22531 = false);
continue;
}
}
if (pen7_22531) { (void)({ const Value t37548 = c2_22125->v; ({ const Value t37549[] = {element(p_22537, 0.0), element(p_22537, 1.0)}; invoke(t37548, NM(276), SITE(24050), t37549, uint32_t(2)); }); });
 } else { (void)({ const Value t37550 = c2_22125->v; ({ const Value t37551[] = {element(p_22537, 0.0), element(p_22537, 1.0)}; invoke(t37550, NM(326), SITE(24051), t37551, uint32_t(2)); }); });
 }
(void)(pen7_22531 = true);
}
} }
(void)({ Value t37554 = c2_22125->v; ({ const Value t37553 = ({ const Value t37552[] = {q2_22529, Value(((0.22 * a2_22517) * num(dim15_22530)))}; call(G.css2_2566, undefined, t37552, uint32_t(2)); }); set(t37554, NM(289), t37553, SITE(24052)); t37553; }); });
(void)({ const Value t37555 = c2_22125->v; invoke(t37555, NM(291), SITE(24053), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flat12 84162
Value f2401(Value sh4_23439, Value T7_23440, Value whole3_23436) { 
return (truthy(({ const Value t39647 = whole3_23436; !truthy(t39647) ? t39647 : Value(less(T7_23440, Value(80.0), 0)); })) ? ({ const Value t39646 = sh4_23439; Value t39645 = get(t39646, NM(424), SITE(25194)); if (!truthy(t39645)) { t39645 = f35(sh4_23439, undefined); set(t39646, NM(424), t39645, SITE(25195)); } t39645; }) : sh4_23439);
}
// box_ 84424
Value f2436(Value x_23628, Value yy_23629, Value ww_23630, Value hh_23631, Box* c2_22125, Box* X_23606, double m3_23605, Box* y_23607) { 
return ({ const Value t40549 = c2_22125->v; ({ const Value t40550[] = {({ Value t40551 = X_23606->v; add(t40551, Value((num(x_23628) * m3_23605))); }), Value(({ Value t40552 = y_23607->v; (num(t40552) - (num(add(yy_23629, hh_23631)) * m3_23605)); })), Value((num(ww_23630) * m3_23605)), Value((num(hh_23631) * m3_23605))}; invoke(t40549, NM(120), SITE(25716), t40550, uint32_t(4)); }); });
}
Value w2436(const Call& c) { (void)c; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23605 = num(c.fn->held_()[2]); Box* y_23607 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2436(c[0], c[1], c[2], c[3], c2_22125, X_23606, m3_23605, y_23607)); }
// laneSign 82800
Value w2662(const Call& c) { (void)c;   Box* board10_22383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22384 = c.fn->held_()[1]; const Value st6_22128 = c.fn->held_()[2]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22126 = c.fn->held_()[11]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22127 = c.fn->held_()[13]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_24992 = c[0]; 
return ({ Value t43557 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2235(t43557, e_24992, board10_22383->v, laneTxt_22384, f2634(get(e_24992, NM(103), SITE(27500)), world_22127, land2_22143)); });
}
// top3 85354
Value f2681(Value i_25115, Box* X0_22261, double dX_22260, Value A3_22266, Box* seaNow_22251, Value world_22127, Box* PX_22161, Box* PY_22162, Value P15_22264, Value V5_22265, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double X_25116 = num(add(X0_22261->v, Value((num(i_25115) * dX_22260)))); Value z_25117 = ({ Value t43614 = element(A3_22266, i_25115); add(t43614, Value((truthy(seaNow_22251->v) ? (4.2 + (1.2 * num(({ const Value t43613[] = {get(world_22127, NM(492), SITE(27537)), Value(645.0), Value((X_25116 / 9.0))}; call(G.noise_269, undefined, t43613, uint32_t(3)); })))) : 5.0))); });
return listed({f2588(Value(X_25116), z_25117, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(Value(({ Value t43616 = element(P15_22264, i_25115); (num(t43616) - ({ Value t43615 = element(V5_22265, i_25115); (num(t43615) * (less(element(V5_22265, i_25115), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25117, yh_22158, H0_22155, f3_22146, dz_22138))});
}
// tone 86318
Value w2704(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22407 = num(c.fn->held_()[0]); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22408 = num(c.fn->held_()[3]); const Value tones_22406 = c.fn->held_()[4]; Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22128 = c.fn->held_()[7]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25216 = c[0]; 
return ({ const Value t43687 = tones_22406; const Value t43688 = q2_25216; Value t43686 = element(t43687, t43688); if (!truthy(t43686)) { t43686 = ({ const Value t43689[] = {f2636(({ const Value t43690[] = {({ const Value t43691[] = {({ const Value t43692[] = {Value(kin5_22407), f2609(Value(0.0), ({ const Value t43693 = L5_22183->v; ({ const Value t43694[] = {({ const Value t43695[] = {q2_25216}; call(G.hex5_2565, undefined, t43695, uint32_t(1)); })}; invoke(t43693, NM(193), SITE(27569), t43694, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), ({ const Value t43696[] = {q2_25216}; call(G.hex5_2565, undefined, t43696, uint32_t(1)); })}; call(G.den_351, undefined, t43692, uint32_t(3)); }), G.BLACK8_2646, Value(0.06)}; call(G.mixc3_2567, undefined, t43691, uint32_t(3)); }), ({ const Value t43697[] = {q2_25216}; call(G.hex5_2565, undefined, t43697, uint32_t(1)); }), Value(((0.34 * num(get(L5_22183->v, NM(65), SITE(27570)))) * (1.0 - kin5_22407)))}; call(G.mixc3_2567, undefined, t43690, uint32_t(3)); }), q2_25216, myLamp_22408)}; call(G.hexOf2_2628, undefined, t43689, uint32_t(1)); }); put(t43687, t43688, t43686); } t43686; });
}
// function 90389
Value w2812(const Call& c) { (void)c;   const Value c2_25844 = c.fn->held_()[0];  Value p_25873 = c[0]; Value e_25874 = c[1]; 
return ({ const Value t45052 = c2_25844; const Value t45053 = element(t45052, (truthy(e_25874) ? TX(257) : TX(258))); ({ const Value t45054[] = {element(p_25873, 0.0), element(p_25873, 1.0)}; call(t45053, t45052, t45054, uint32_t(2)); }); });
}
// function 90406
Value w2819(const Call& c) { (void)c;   const Value c2_25882 = c.fn->held_()[0]; const double d_25900 = num(c.fn->held_()[1]);  Value p_25901 = c[0]; Value i_25902 = c[1]; 
return ({ const Value t45126 = c2_25882; const Value t45127 = element(t45126, (truthy(i_25902) ? TX(257) : TX(258))); ({ const Value t45128[] = {element(p_25901, 0.0), Value((num(element(p_25901, 1.0)) - d_25900))}; call(t45127, t45126, t45128, uint32_t(2)); }); });
}
// function 92014
Value w2870(const Call& c) { (void)c;   Box* e_26324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26332 = c[0]; 
return Value((num(v_26332) * (1.0 - (0.05 * num(e_26324->v)))));
}
// fronts5 92340
Value f2901(Value K2_26501) { Globals& G = *now_; 
Value kinds4_26502 = ({ const Value t46304[] = {({ const Value t46307 = ({ const Value t46305 = get(K2_26501, NM(450), SITE(29326)); ({ const Value t46306[] = {Value(function(w2902, "", 1, {}, 2))}; invoke(t46305, NM(70), SITE(29327), t46306, uint32_t(1)); }); }); ({ const Value t46308[] = {Value(function(w2903, "", 1, {K2_26501}, 2))}; invoke(t46307, NM(16), SITE(29328), t46308, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29329)), t46304, uint32_t(1)); });
if (truthy(({ const Value t46309 = kinds4_26502; ({ const Value t46310[] = {TX(52)}; invoke(t46309, NM(84), SITE(29330), t46310, uint32_t(1)); }); }))) {
(void)f2904(K2_26501);
}
if (truthy(({ const Value t46311 = kinds4_26502; ({ const Value t46312[] = {TX(2119)}; invoke(t46311, NM(84), SITE(29331), t46312, uint32_t(1)); }); }))) {
(void)({ const Value t46313 = get(get(K2_26501, NM(500), SITE(29332)), NM(104), SITE(29333)); ({ const Value t46314[] = {K2_26501, G.cells2_2936}; invoke(t46313, NM(1658), SITE(29334), t46314, uint32_t(2)); }); });
}
if (truthy(({ const Value t46315 = kinds4_26502; ({ const Value t46316[] = {TX(2103)}; invoke(t46315, NM(84), SITE(29335), t46316, uint32_t(1)); }); }))) {
(void)f2919(K2_26501);
}
if (truthy(({ const Value t46317 = kinds4_26502; ({ const Value t46318[] = {TX(492)}; invoke(t46317, NM(84), SITE(29336), t46318, uint32_t(1)); }); }))) {
(void)({ const Value t46319 = G.view3_2893; ({ const Value t46320[] = {K2_26501}; invoke(t46319, NM(1487), SITE(29337), t46320, uint32_t(1)); }); });
}
return undefined;
}
Value w2901(const Call& c) { (void)c;  return Value(f2901(c[0])); }
// camping 98773
Value f3011(Value K2_27269, Value X_27270, Value z_27271, Value i_27272, Value T6_27273) { Globals& G = *now_; 
Value P15_27274 = ({ const Value t48064[] = {K2_27269, X_27270, z_27271}; call(G.spot_3103, undefined, t48064, uint32_t(3)); }); Value Q6_27275 = Value(function(w3012, "Q6", 1, {K2_27269, X_27270, z_27271}, 2)); Value wood5_27276 = ({ const Value t48065 = T6_27273; ({ const Value t48066[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t48065, NM(204), SITE(30349), t48066, uint32_t(1)); }); }); bool big4_27277 = less(({ const Value t48067[] = {i_27272, Value(5.0)}; call(G.hash_268, undefined, t48067, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t48068 = add(X_27270, Value(9.0)); Value t48069 = add(z_27271, Value(1.5)); f2999(K2_27269, TX(2167), t48068, t48069, Value(7.0), i_27272, Value(function(w3013, "", 1, {T6_27273}, 2)), undefined, undefined); });
(void)({ const Value t48070 = K2_27269; ({ const Value t48071[] = {made(SHAPE(521), {(big4_27277 ? TX(2168) : TX(2169)), X_27270, Value(1.0), Value(0.0), Value(5.2), (big4_27277 ? TX(820) : TX(2170)), Value(0.0), Value(1.0), Value(true)}), z_27271, Value(function(w3014, "", 1, {z_27271, K2_27269}, 2))}; invoke(t48070, NM(1601), SITE(30350), t48071, uint32_t(3)); }); });
(void)({ const Value t48072 = P15_27274; ({ const Value t48073[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t48074 = T6_27273; ({ const Value t48075[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t48074, NM(204), SITE(30351), t48075, uint32_t(1)); }); })}; invoke(t48072, NM(562), SITE(30352), t48073, uint32_t(2)); }); });
(void)({ const Value t48076 = P15_27274; ({ const Value t48077[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27276, Value(1.3)}; invoke(t48076, NM(210), SITE(30353), t48077, uint32_t(3)); }); });
for (Walk t48078(listed({Value((-3.9)), Value((-2.9))})); t48078.next();) { Value a2_27282 = t48078.now();
(void)({ const Value t48079 = P15_27274; ({ const Value t48080[] = {listed({listed({listed({Value((num(a2_27282) - 0.25)), Value(0.0)}), listed({add(a2_27282, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27282) - 0.3)), Value(0.5)}), listed({Value((num(a2_27282) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27282, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27282) - 0.22)), Value(0.46)})})}), get(T6_27273, NM(190), SITE(30354)), Value(1.1)}; invoke(t48079, NM(210), SITE(30355), t48080, uint32_t(3)); }); });
}
Value nite_27278 = ({ const Value t48081[] = {K2_27269, i_27272}; call(G.lamp4_3093, undefined, t48081, uint32_t(2)); });
(void)({ const Value t48082[] = {K2_27269, nite_27278, Value(function(w3015, "", 0, {K2_27269, P15_27274, X_27270, z_27271, i_27272}, 2))}; call(G.show_3094, undefined, t48082, uint32_t(3)); });
(void)({ const Value t48083[] = {K2_27269, Value((1.0 - num(nite_27278))), Value(function(w3016, "", 0, {K2_27269, X_27270, z_27271, i_27272}, 2))}; call(G.show_3094, undefined, t48083, uint32_t(3)); });
(void)({ Q6_27275; undefined; });
return undefined;
}
// function 101289
Value w3108(const Call& c) { (void)c;   const Value c2_27913 = c.fn->held_()[0]; const Value x_27908 = c.fn->held_()[1]; const double w_27910 = num(c.fn->held_()[2]); const Value y_27909 = c.fn->held_()[3]; const Value h4_27911 = c.fn->held_()[4]; const Value css12_27915 = c.fn->held_()[5]; const Value mixc18_27916 = c.fn->held_()[6]; const Value L5_27914 = c.fn->held_()[7]; const double hard_27928 = num(c.fn->held_()[8]); const double air_27918 = num(c.fn->held_()[9]);  Value d_27946 = c[0]; Value share9_27947 = c[1]; 
(void)({ const Value t49470 = c2_27913; invoke(t49470, NM(119), SITE(31218), nullptr, uint32_t(0)); });
(void)({ const Value t49471 = c2_27913; ({ const Value t49472[] = {Value((num(x_27908) - ((num(d_27946) * w_27910) * 0.02))), Value((num(y_27909) - (num(h4_27911) * 1.1)))}; invoke(t49471, NM(326), SITE(31219), t49472, uint32_t(2)); }); });
(void)({ const Value t49473 = c2_27913; ({ const Value t49474[] = {Value((num(x_27908) - ((num(d_27946) * w_27910) * 0.1))), Value((num(y_27909) - (num(h4_27911) * 0.6)))}; invoke(t49473, NM(276), SITE(31220), t49474, uint32_t(2)); }); });
(void)({ const Value t49475 = c2_27913; ({ const Value t49476[] = {Value((num(x_27908) - ((num(d_27946) * w_27910) * 0.04))), Value((num(y_27909) - (num(h4_27911) * 0.3)))}; invoke(t49475, NM(276), SITE(31221), t49476, uint32_t(2)); }); });
(void)({ const Value t49477 = c2_27913; ({ const Value t49478[] = {Value((num(x_27908) - ((num(d_27946) * w_27910) * 0.12))), add(y_27909, Value(2.0))}; invoke(t49477, NM(276), SITE(31222), t49478, uint32_t(2)); }); });
(void)({ const Value t49479 = c2_27913; ({ const Value t49480[] = {Value((num(x_27908) - (num(d_27946) * w_27910))), add(y_27909, Value(2.0))}; invoke(t49479, NM(276), SITE(31223), t49480, uint32_t(2)); }); });
(void)({ const Value t49481 = c2_27913; ({ const Value t49482[] = {Value((num(x_27908) - (num(d_27946) * w_27910))), Value((num(y_27909) - (num(h4_27911) * 1.1)))}; invoke(t49481, NM(276), SITE(31224), t49482, uint32_t(2)); }); });
(void)({ const Value t49483 = c2_27913; invoke(t49483, NM(277), SITE(31225), nullptr, uint32_t(0)); });
(void)({ const Value t49486 = ({ const Value t49484[] = {({ const Value t49485[] = {f3105(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27916, L5_27914, air_27918), get(L5_27914, NM(104), SITE(31226)), Value(0.2)}; call(mixc18_27916, undefined, t49485, uint32_t(3)); }), Value((hard_27928 * num(share9_27947)))}; call(css12_27915, undefined, t49484, uint32_t(2)); }); set(c2_27913, NM(27), t49486, SITE(31227)); t49486; });
(void)({ const Value t49487 = c2_27913; invoke(t49487, NM(204), SITE(31228), nullptr, uint32_t(0)); });
return undefined;
}
// r4 105561
Value f3249(Value e_29285, Value i_29277, Value n3_29278) { Globals& G = *now_; 
return ({ const Value t52302[] = {i_29277, e_29285, n3_29278}; call(G.hash_268, undefined, t52302, uint32_t(3)); });
}
Value w3249(const Call& c) { (void)c; const Value i_29277 = c.fn->held_()[0]; const Value n3_29278 = c.fn->held_()[1]; return Value(f3249(c[0], i_29277, n3_29278)); }
// function 108324
Value w3279(const Call& c) { (void)c;   const double G23_29483 = num(c.fn->held_()[0]);  Value y_29509 = c[0]; 
return listed({listed({Value(0.25), y_29509}), listed({Value((G23_29483 - 0.25)), y_29509})});
}
// out10 109712
bool f3289(double X_29650, Value gone2_29645, double G23_29639) { 
return (std::fabs((X_29650 - num(gone2_29645))) < (G23_29639 * 1.2));
}
// H7 111957
Value f3341(double u_30126, Value land2_30108, Value n3_30096, Value f3_30109, double X_30121, double w_30122, double m3_30112, Value dx_30100) { 
return ({ Value t54082 = get(element(get(land2_30108, NM(855), SITE(33806)), n3_30096), NM(140), SITE(33807)); element(t54082, ({ const Value t54080 = land2_30108; ({ const Value t54081[] = {n3_30096, f3_30109, Value(Jround(((X_30121 + ((u_30126 * w_30122) / m3_30112)) / num(dx_30100))))}; invoke(t54080, NM(1498), SITE(33808), t54081, uint32_t(3)); }); })); });
}
// visit3 115310
Value f3397(Value s2_30682, Value v_30683, Value len3_30684, bool own9_30685, Value o_30686, Box* A3_30639, Value n3_30648, Value q2_30645, Box* S44_30646, Value held6_30651, Value eager_30649, Value mine7_30650, Value under13_30653, Value asks_30652) { Globals& G = *now_; 
double h4_30687 = (num(len3_30684) / 2.0); double u2_30688 = std::fabs(num(v_30683)); Value far8_30689 = (own9_30685 ? ({ const Value t55691[] = {Value(u2_30688), Value(({ Value t55693 = get(A3_30639->v, NM(60), SITE(34692)); (num(t55693) * Jsign(num(({ const Value t55692 = v_30683; truthy(t55692) ? t55692 : Value(1.0); })))); }))}; call(G.reach5_3610, undefined, t55691, uint32_t(2)); }) : Value((((u2_30688 * 2.3) + ((u2_30688 * u2_30688) / 16.0)) + 17.0)));
{ double k_30690 = 0.0;
for (; less(Value(k_30690), n3_30648, 0); (k_30690 = (k_30690 + 1.0))) {
{
double d_30691 = (num(({ Value t55695 = get(q2_30645, NM(1715), SITE(34693)); element(t55695, k_30690); })) - num(s2_30682)); bool slow5_30692 = (u2_30688 < 0.7); Value dirs_30693 = (own9_30685 ? (slow5_30692 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30683)))})) : listed({get(o_30686, NM(370), SITE(34694))}));
if ((std::fabs(d_30691) < (h4_30687 + ((own9_30685 || (((d_30691 * num(get(o_30686, NM(370), SITE(34695)))) < 0.0) && less(({ Value t55696 = get(S44_30646->v, NM(171), SITE(34696)); element(t55696, k_30690); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55697 = 1.0; put(held6_30651, Value(k_30690), Value(t55697)); t55697; });
(void)({ const double t55698 = 0.0; put(eager_30649, Value(k_30690), Value(t55698)); t55698; });
if (own9_30685) {
(void)({ const double t55699 = 1.0; put(mine7_30650, Value(k_30690), Value(t55699)); t55699; });
} else {
(void)({ const Value t55700 = element(under13_30653, k_30690); ({ const Value t55701[] = {o_30686}; invoke(t55700, NM(307), SITE(34697), t55701, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55702(dirs_30693); t55702.next();) { Value g_30695 = t55702.now();
{
double x_30696 = ((d_30691 * num(g_30695)) - h4_30687);
if (((x_30696 > 0.0) && less(Value(x_30696), (slow5_30692 ? Value((own9_30685 ? 9.0 : 22.0)) : far8_30689), 0))) {
{
double t_30697 = (own9_30685 ? (x_30696 / Jmax((u2_30688 + (Jmax(0.0, num(get(A3_30639->v, NM(60), SITE(34698)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30688 * u2_30688) + (5.0 * x_30696))) - u2_30688) / 2.5));
if (own9_30685) {
{
(void)({ const double t55703 = 1.0; put(mine7_30650, Value(k_30690), Value(t55703)); t55703; });
(void)({ double t55705 = k_30690; ({ const double t55704 = Jmin(num(element(eager_30649, k_30690)), t_30697); put(eager_30649, Value(t55705), Value(t55704)); t55704; }); });
}
} else {
(void)({ const Value t55706 = asks_30652; ({ const Value t55707[] = {listed({Value(t_30697), Value(k_30690), o_30686})}; invoke(t55706, NM(2), SITE(34699), t55707, uint32_t(1)); }); });
}
}
}
}
}
double past_30694 = (std::fabs(d_30691) - h4_30687);
if (((own9_30685 && less(({ Value t55708 = get(S44_30646->v, NM(171), SITE(34700)); element(t55708, k_30690); }), Value(0.5), 1)) && ((past_30694 < 2.6) || ((u2_30688 < 2.0) && (past_30694 < 5.0))))) {
{
(void)({ const double t55709 = 1.0; put(mine7_30650, Value(k_30690), Value(t55709)); t55709; });
(void)({ double t55711 = k_30690; ({ const double t55710 = Jmin(num(element(eager_30649, k_30690)), 2.0); put(eager_30649, Value(t55711), Value(t55710)); t55710; }); });
}
}
}
} }
return undefined;
}
// r4 117005
Value f3433(double i_30928, Value Q6_30920, Value z_30921, double j_30922) { Globals& G = *now_; 
return ({ const Value t56039[] = {({ const Value t56040 = get(Q6_30920, NM(1730), SITE(34945)); !t56040.none() ? t56040 : get(Q6_30920, NM(492), SITE(34946)); }), Value((7100.0 + i_30928)), Value(double(i32(num(z_30921)) | i32(0.0))), Value(j_30922)}; call(G.hash_268, undefined, t56039, uint32_t(4)); });
}
// P15 117444
Value f3475(Value q2_31271, Value K2_31254, Value L5_31258) { 
return ({ const Value t56834 = K2_31254; ({ const Value t56835[] = {({ const Value t56836 = get(K2_31254, NM(207), SITE(35488)); ({ const Value t56837[] = {q2_31271}; invoke(t56836, NM(193), SITE(35489), t56837, uint32_t(1)); }); }), get(L5_31258, NM(104), SITE(35490)), Value(0.12)}; invoke(t56834, NM(556), SITE(35491), t56835, uint32_t(3)); }); });
}
Value w3475(const Call& c) { (void)c; const Value K2_31254 = c.fn->held_()[0]; const Value L5_31258 = c.fn->held_()[1]; return Value(f3475(c[0], K2_31254, L5_31258)); }
// garden 118017
Value f3551(Value K2_31625, Value Q6_31626, double z_31627, double share9_31628) { Globals& G = *now_; 
double G23_31629 = (9.0 + (z_31627 * 0.02)); const Value t57728 = listOf(({ const Value t57727[] = {K2_31625, Value(z_31627), Value(10.0)}; call(G.span3_3693, undefined, t57727, uint32_t(3)); })); Value x02_31630 = element(t57728, 0.0); Value x12_31631 = element(t57728, 1.0);
{ Box* i_31632 = box(Value(std::floor((num(x02_31630) / G23_31629))));
for (bool t57729 = false;; t57729 = true) { if (t57729) { i_31632 = box(i_31632->v); (i_31632->v = Value((num(i_31632->v) + 1.0)));
 } if (!({ Value t57730 = i_31632->v; less(t57730, Value(std::ceil((num(x12_31631) / G23_31629))), 2); })) break;
{

if (less(f3552(0.0, Q6_31626, z_31627, i_31632), Value(share9_31628), 1)) {
continue;
}
double X_31634 = (num(({ Value t57731 = i_31632->v; add(t57731, f3552(1.0, Q6_31626, z_31627, i_31632)); })) * G23_31629); double sd_31635 = double(i32((num(f3552(2.0, Q6_31626, z_31627, i_31632)) * 9.0)) | i32(0.0)); double w_31636 = (6.0 + Jmod(sd_31635, 4.0)); double h4_31637 = (8.0 + Jmod(sd_31635, 5.0));
if ((less(Value(X_31634), add(({ const Value t57732 = Q6_31626; ({ const Value t57733[] = {Value(z_31627)}; invoke(t57732, NM(60), SITE(35952), t57733, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31634 > (num(({ const Value t57734 = Q6_31626; ({ const Value t57735[] = {Value(z_31627)}; invoke(t57734, NM(129), SITE(35953), t57735, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57736[] = {K2_31625, glue({TX(2336), Value(w_31636), TX(254), Value(h4_31637), TX(254), Value(sd_31635)}), Value((w_31636 * 1.5)), Value((-0.3)), Value(((h4_31637 * 1.25) + 1.0)), ({ const Value t57737 = K2_31625; ({ const Value t57738[] = {Value(X_31634), Value(z_31627)}; invoke(t57737, NM(592), SITE(35954), t57738, uint32_t(2)); }); }), ({ const Value t57739 = K2_31625; ({ const Value t57740[] = {({ const Value t57741 = Q6_31626; ({ const Value t57742[] = {Value(X_31634)}; invoke(t57741, NM(640), SITE(35955), t57742, uint32_t(1)); }); }), Value(z_31627)}; invoke(t57739, NM(593), SITE(35956), t57740, uint32_t(2)); }); }), Value(({ Value t57743 = get(K2_31625, NM(116), SITE(35957)); (num(t57743) / num(add(Value(z_31627), get(K2_31625, NM(587), SITE(35958))))); })), Value(function(w3553, "", 1, {Value(w_31636), Value(h4_31637), Value(sd_31635)}, 2))}; call(G.lay2_7797, undefined, t57736, uint32_t(9)); });
}
} }
return undefined;
}
// r4 118573
Value f3605(double n3_32059, Value Q6_32048, Box* i_32053) { Globals& G = *now_; 
return ({ const Value t58804[] = {get(Q6_32048, NM(492), SITE(36654)), Value((7800.0 + n3_32059)), i_32053->v}; call(G.hash_268, undefined, t58804, uint32_t(3)); });
}
// leg3 123149
Value f3830(double a2_33784, double b_33785, Value col_33786, double q2_33787, double lw_33780, Value P15_33775) { if (missing(q2_33787)) q2_33787 = lw_33780; 
Value l_33788 = listed({Value(array()), Value(array())});
{ double h4_33789 = a2_33784;
for (; (h4_33789 <= b_33785); (void)(h4_33789 = (h4_33789 + ((b_33785 - a2_33784) / 8.0)))) {
{
(void)({ const Value t62334 = element(l_33788, 0.0); ({ const Value t62335[] = {listed({Value((-num(f3829(h4_33789)))), Value(h4_33789)})}; invoke(t62334, NM(2), SITE(38835), t62335, uint32_t(1)); }); });
(void)({ const Value t62336 = element(l_33788, 1.0); ({ const Value t62337[] = {listed({f3829(h4_33789), Value(h4_33789)})}; invoke(t62336, NM(2), SITE(38836), t62337, uint32_t(1)); }); });
}
} }
(void)({ const Value t62338 = P15_33775; ({ const Value t62339[] = {l_33788, col_33786, Value(q2_33787)}; invoke(t62338, NM(210), SITE(38837), t62339, uint32_t(3)); }); });
return undefined;
}
// r4 123906
Value f3910(double n3_34342, Value world_34324, Box* i_34336) { Globals& G = *now_; 
return ({ const Value t63868[] = {get(world_34324, NM(492), SITE(39469)), Value((4700.0 + n3_34342)), i_34336->v}; call(G.hash_268, undefined, t63868, uint32_t(3)); });
}
// function 123942
Value w3913(const Call& c) { (void)c;   const double p_34369 = num(c.fn->held_()[0]); const Value q2_34370 = c.fn->held_()[1];  Value e_34371 = c[0]; 
return Value(((equal(get(e_34371, NM(83), SITE(39536)), TX(54)) || equal(get(e_34371, NM(83), SITE(39537)), TX(55))) ? (std::fabs((p_34369 - num(get(e_34371, NM(103), SITE(39530))))) < 110.0) : (((!equal(get(e_34371, NM(83), SITE(39531)), TX(616)) && !equal(get(e_34371, NM(83), SITE(39532)), TX(492))) && less(q2_34370, Value((num(get(e_34371, NM(103), SITE(39533))) - 6.0)), 1)) && less(Value(p_34369), add(({ const Value t63958 = get(e_34371, NM(101), SITE(39534)); !t63958.none() ? t63958 : get(e_34371, NM(103), SITE(39535)); }), Value(6.0)), 0))));
}
// marks2 129585
Value f4090(Value w_35805, Value land2_35806, Value a2_35807, Value b_35808, Value fine2_35809) { Globals& G = *now_; 
Value l_35810 = Value(array());
for (Walk t67296((truthy(get(w_35805, NM(482), SITE(41251))) ? G.NONE5_4190 : ({ const Value t67297 = w_35805; ({ const Value t67298[] = {Value((num(a2_35807) - 180.0)), add(b_35808, Value(180.0)), TX(495)}; invoke(t67297, NM(100), SITE(41250), t67298, uint32_t(3)); }); }))); t67296.next();) { Value q2_35811 = t67296.now();
{
for (Walk t67299(listed({listed({get(q2_35811, NM(103), SITE(41252)), Value(1.0)}), listed({get(q2_35811, NM(101), SITE(41253)), Value((-1.0))})})); t67299.next();) { const Value t67300 = listOf(t67299.now()); Value m3_35812 = element(t67300, 0.0); Value dir_35813 = element(t67300, 1.0);
for (Walk t67301(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67301.next();) { Value e_35814 = t67301.now();
(void)({ const Value t67302 = l_35810; ({ const Value t67303[] = {add(m3_35812, Value((num(dir_35813) * num(e_35814))))}; invoke(t67302, NM(2), SITE(41254), t67303, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35811, NM(137), SITE(41255))) && less(get(q2_35811, NM(718), SITE(41256)), Value(4.0), 1))) {
(void)({ const Value t67304 = l_35810; ({ Arr* t67305 = array(1); spread(t67305, ({ const Value t67306 = f4217(land2_35806, q2_35811); ({ const Value t67307[] = {Value(function(w4091, "", 2, {fine2_35809}, 2))}; invoke(t67306, NM(70), SITE(41257), t67307, uint32_t(1)); }); })); const Value t67305r = invoke(t67304, NM(2), SITE(41258), t67305->a, uint32_t(t67305->n)); keep(t67305); t67305r; }); });
}
}
}
return l_35810;
}
// Q6 129598
Value f4095(Value a2_35835, Value b_35836, Value c2_35837, Value d_35838, Value col_35839, Value L5_35818) { Globals& G = *now_; 
return ({ const Value t67373 = L5_35818; ({ const Value t67374[] = {a2_35835, b_35836, c2_35837, d_35838, col_35839, Value(3.0), G.DECK2_4195, G.DECK2_4195, G.DECK2_4195, G.DECK2_4195}; invoke(t67373, NM(1069), SITE(41289), t67374, uint32_t(10)); }); });
}
// function 130358
Value w4231(const Call& c) { (void)c;   const Value r4_36646 = c.fn->held_()[0]; Box* m3_36705 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36627 = c.fn->held_()[2]; Box* i_36645 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36641 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36643 = c.fn->held_()[5];  Value e_36707 = c[0]; 
return f4230(add(e_36707, Value((40.0 * num(m3_36705->v)))), sd_36627, i_36645, j_36641, side8_36643);
}
// function 130584
Value w4282(const Call& c) { (void)c;   const Value sd_37043 = c.fn->held_()[0]; const Value P15_37048 = c.fn->held_()[1]; Box* i_37055 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_37062 = c[0]; 
return Value((num(v_37062) * (0.94 + (0.12 * num(f4281(1.0, sd_37043, P15_37048, i_37055))))));
}
// quad2 130765
Value f4323(Value a2_37318, Value b_37319, Value c2_37320, Value d_37321, Value col_37322, Value wa_37323, Value wb_37324, Value wc2_37325, Value wd_37326, Value c22_37327, Value side8_37315, Value L5_37290) { 
return (less(side8_37315, Value(0.0), 0) ? ({ const Value t69922 = L5_37290; ({ const Value t69923[] = {a2_37318, b_37319, c2_37320, d_37321, col_37322, Value(0.0), wa_37323, wb_37324, wc2_37325, wd_37326, c22_37327}; invoke(t69922, NM(1069), SITE(43220), t69923, uint32_t(11)); }); }) : ({ const Value t69924 = L5_37290; ({ const Value t69925[] = {b_37319, a2_37318, d_37321, c2_37320, ({ const Value t69926 = c22_37327; truthy(t69926) ? t69926 : col_37322; }), Value(0.0), wb_37324, wa_37323, wd_37326, wc2_37325, (truthy(c22_37327) ? col_37322 : ({ 0.0; undefined; }))}; invoke(t69924, NM(1069), SITE(43221), t69925, uint32_t(11)); }); }));
}
// p 131338
Value f4354(Value x_37616, double z_37617, Value T6_37601) { 
return ({ const Value t70273 = T6_37601; ({ const Value t70274[] = {x_37616, Value(z_37617), add(({ const Value t70275 = T6_37601; ({ const Value t70276[] = {x_37616, Value(z_37617)}; invoke(t70275, NM(145), SITE(43403), t70276, uint32_t(2)); }); }), Value(0.03))}; invoke(t70273, NM(60), SITE(43404), t70274, uint32_t(3)); }); });
}
// x 134838
double f4477(double k_38674) { 
return ((0.13 * std::sin((k_38674 * 1.7))) - 0.05);
}
// tape2 134898
Value f4487(double x_38724, double w_38725, double n3_38726, Value L5_38495, Value R6_38496, Value out10_38494) { 
{ double i_38727 = 0.0;
for (; (i_38727 < 24.0); (i_38727 = (i_38727 + 1.0))) {
{ double j_38728 = 0.0;
for (; (j_38728 < n3_38726); (j_38728 = (j_38728 + 1.0))) {
{
Value o_38729 = add(L5_38495, Value((({ double t72021 = (num(R6_38496) - num(L5_38495)); (t72021 * i_38727); }) / 24.0))); Value e_38730 = add(L5_38495, Value((({ double t72022 = (num(R6_38496) - num(L5_38495)); (t72022 * (i_38727 + 1.0)); }) / 24.0))); double u_38731 = (x_38724 + (j_38728 * w_38725));
(void)({ const Value t72023 = out10_38494; ({ const Value t72024[] = {made(SHAPE(682), {listed({listed({Value(u_38731), o_38729}), listed({Value((u_38731 + w_38725)), o_38729}), listed({Value((u_38731 + w_38725)), e_38730}), listed({Value(u_38731), e_38730})}), (truthy(double(i32(({ double t72025 = i_38727; (t72025 + j_38728); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t72023, NM(2), SITE(44201), t72024, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// on_ 135120
Value f4518(Value l_38926, Value w_38773) { 
return ({ const Value t72308 = l_38926; ({ const Value t72309[] = {Value(function(w4519, "", 1, {w_38773}, 2))}; invoke(t72308, NM(16), SITE(44327), t72309, uint32_t(1)); }); });
}
// function 137344
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39521 = c.fn->held_()[0];  Value s3_39532 = c[0]; 
return Value(((((((!truthy(get(s3_39532, NM(565), SITE(45151))) && ({ Value t73465 = get(s3_39532, NM(13), SITE(45152)); less(t73465, Value((0.3 * num(get(s3_39532, NM(433), SITE(45153))))), 0); })) && ({ Value t73467 = ({ const Value t73466[] = {get(s3_39532, NM(321), SITE(45154)), get(s3_39532, NM(322), SITE(45155)), get(q2_39521, NM(321), SITE(45156)), get(q2_39521, NM(322), SITE(45157))}; call(G.cross4_4506, undefined, t73466, uint32_t(4)); }); less(t73467, Value((0.92 * num(get(s3_39532, NM(4), SITE(45158))))), 1); })) && ({ Value t73468 = get(q2_39521, NM(369), SITE(45159)); less(t73468, Value((num(get(s3_39532, NM(369), SITE(45160))) - 0.2)), 1); })) && ({ Value t73469 = get(q2_39521, NM(369), SITE(45161)); less(t73469, add(get(s3_39532, NM(369), SITE(45162)), Value(1.6)), 0); })) && ({ Value t73470 = get(q2_39521, NM(321), SITE(45163)); less(t73470, Value((num(get(s3_39532, NM(321), SITE(45164))) - 2.5)), 1); })) && ({ Value t73471 = get(q2_39521, NM(322), SITE(45165)); less(t73471, add(get(s3_39532, NM(322), SITE(45166)), Value(2.5)), 0); })));
}
// function 137753
Value w4608(const Call& c) { (void)c;     Value q2_39673 = c[0]; 
return get(q2_39673, NM(4), SITE(45596));
}
// P32 137869
Value f4652(Value t_39860, Value w2_39861, Value y2_39862, double xs_39832, Value z_39833) { 
return listed({Value((xs_39832 + (num(w2_39861) * std::sin(num(t_39860))))), y2_39862, Value((num(z_39833) - (num(w2_39861) * std::cos(num(t_39860)))))});
}
// col 138504
Value f4755(Value x_40474, Value cols3_40468, Value sc_40459, Value mid6_40462, double sg_40464, Value out10_40461) { 
double k_40475 = Jround((num(x_40474) * 50.0));
Value p_40476 = ({ const Value t74963 = cols3_40468; ({ const Value t74964[] = {Value(k_40475)}; invoke(t74963, NM(75), SITE(46519), t74964, uint32_t(1)); }); });
if (!truthy(p_40476)) {
(void)({ const Value t74965 = cols3_40468; ({ const Value t74966[] = {Value(k_40475), (p_40476 = ({ const Value t74967 = sc_40459; ({ const Value t74968[] = {Value((num(mid6_40462) - (sg_40464 * num(x_40474)))), out10_40461}; invoke(t74967, NM(178), SITE(46520), t74968, uint32_t(2)); }); }))}; invoke(t74965, NM(76), SITE(46521), t74966, uint32_t(2)); }); });
}
return p_40476;
}
// carla 139282
Value w4797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40758 = c[0]; const Value t75517 = c[1]; needObject(t75517); Value X_40759 = get(t75517, NM(477), SITE(46966)); Value d_40760 = get(t75517, NM(550), SITE(46967)); 
(void)({ const Value t75518 = K2_40758; ({ const Value t75519[] = {X_40759, d_40760}; invoke(t75518, NM(81), SITE(46968), t75519, uint32_t(2)); }); });

(void)({ Value t75520 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4798(t75520, get(G.C3_4585, NM(258), SITE(46969)), MISSING, K2_40758, X_40759, d_40760); });
(void)({ Value t75522 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4798(t75522, ({ const Value t75521[] = {get(G.C3_4585, NM(258), SITE(46970)), Value(0.9)}; call(G.dim13_4584, undefined, t75521, uint32_t(2)); }), MISSING, K2_40758, X_40759, d_40760); });
(void)({ Value t75524 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4798(t75524, ({ const Value t75523[] = {get(G.C3_4585, NM(258), SITE(46971)), Value(0.9)}; call(G.dim13_4584, undefined, t75523, uint32_t(2)); }), MISSING, K2_40758, X_40759, d_40760); });
(void)({ Value t75525 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4798(t75525, get(G.C3_4585, NM(1898), SITE(46972)), MISSING, K2_40758, X_40759, d_40760); });
(void)({ Value t75526 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4798(t75526, get(G.C3_4585, NM(1898), SITE(46973)), MISSING, K2_40758, X_40759, d_40760); });
(void)({ Value t75527 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4798(t75527, get(G.C3_4585, NM(1227), SITE(46974)), 0.01, K2_40758, X_40759, d_40760); });
(void)({ Value t75528 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4798(t75528, get(G.C3_4585, NM(460), SITE(46975)), 0.015, K2_40758, X_40759, d_40760); });
(void)({ Value t75530 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4798(t75530, ({ const Value t75529[] = {get(G.C3_4585, NM(1227), SITE(46976)), Value(0.84)}; call(G.dim13_4584, undefined, t75529, uint32_t(2)); }), 0.02, K2_40758, X_40759, d_40760); });
(void)({ Value t75532 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4798(t75532, ({ const Value t75531[] = {get(G.C3_4585, NM(1227), SITE(46977)), Value(0.9)}; call(G.dim13_4584, undefined, t75531, uint32_t(2)); }), 0.025, K2_40758, X_40759, d_40760); });
(void)({ const Value t75533 = K2_40758; ({ const Value t75534[] = {add(X_40759, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40760) - 0.035)), get(G.C3_4585, NM(893), SITE(46978))}; invoke(t75533, NM(349), SITE(46979), t75534, uint32_t(5)); }); });
(void)({ Value t75536 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4798(t75536, ({ const Value t75535[] = {get(G.C3_4585, NM(284), SITE(46980)), Value(0.85)}; call(G.dim13_4584, undefined, t75535, uint32_t(2)); }), 0.01, K2_40758, X_40759, d_40760); });
(void)({ const Value t75537 = K2_40758; ({ const Value t75538[] = {add(X_40759, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40760) - 0.012)), get(G.C3_4585, NM(283), SITE(46981))}; invoke(t75537, NM(349), SITE(46982), t75538, uint32_t(5)); }); });
(void)({ const Value t75539 = K2_40758; ({ const Value t75540[] = {Value((num(X_40759) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40760) - 0.02)), get(G.C3_4585, NM(284), SITE(46983))}; invoke(t75539, NM(349), SITE(46984), t75540, uint32_t(5)); }); });
(void)({ Value t75541 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4798(t75541, get(G.C3_4585, NM(283), SITE(46985)), 0.03, K2_40758, X_40759, d_40760); });
(void)({ Value t75543 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4798(t75543, ({ const Value t75542[] = {get(G.C3_4585, NM(283), SITE(46986)), Value(0.9)}; call(G.dim13_4584, undefined, t75542, uint32_t(2)); }), 0.008, K2_40758, X_40759, d_40760); });
return undefined;
}
// function 139789
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40960 = c[0]; 
return Value(({ Value t76231 = element(element(get(f3_40960, NM(124), SITE(47342)), 0.0), 0.0); less(t76231, Value(G.STALL_4397), 0); }));
}
// P15 139920
Value f4849(double u_41016, double v_41017, Value F6_40927, double W9_41007, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { Globals& G = *now_; 
return ({ double t76303 = (num(F6_40927) - 0.03); double t76304 = ((G.EL2_4601 - 0.7) + (u_41016 * W9_41007)); f4851(Value(t76303), Value(t76304), Value((f4848(u_41016) + v_41017)), out10_40912, cache2_40917, sc_40910, S03_40914); });
}
// leaf4 140763
Value f4972(double i2_41910, Value sc_41843, Value l_41862, double z_41858, Value side8_41856, Value sd_41849) { 
return ({ const Value t77506 = ({ const Value t77502 = sc_41843; ({ const Value t77503[] = {({ const Value t77504 = sc_41843; ({ const Value t77505[] = {get(element(l_41862, i2_41910), NM(103), SITE(48203)), Value(z_41858), side8_41856}; invoke(t77504, NM(1538), SITE(48204), t77505, uint32_t(3)); }); }), Value(0.5)}; invoke(t77502, NM(584), SITE(48205), t77503, uint32_t(2)); }); }); ({ const Value t77507[] = {Value(function(w4973, "", 1, {sd_41849, l_41862, Value(i2_41910), Value(z_41858)}, 2))}; invoke(t77506, NM(16), SITE(48206), t77507, uint32_t(1)); }); });
}
// W9 140852
Value f4982(double a2_41975, Value h4_41976, double M7_41954, double wide4_41951, Value seed2_41953, double H7_41952) { 
return listed({Value(((((a2_41975 / M7_41954) * wide4_41951) * 4.0) + double(i32(num(seed2_41953)) & i32(63.0)))), Value(((num(h4_41976) * H7_41952) * 1.4))});
}
// function 143987
Value w5010(const Call& c) { (void)c;   const Value from4_42098 = c.fn->held_()[0]; const Value len3_42097 = c.fn->held_()[1]; const Value corner5_42102 = c.fn->held_()[2]; const Value turn8_42106 = c.fn->held_()[3]; const Value W9_42094 = c.fn->held_()[4]; const double reach9_42105 = num(c.fn->held_()[5]); const Value X_42095 = c.fn->held_()[6];  Value y_42130 = c[0]; 
return f5007(y_42130, (-1.0), from4_42098, len3_42097, corner5_42102, turn8_42106, W9_42094, reach9_42105, X_42095);
}
// fill 144021
Value f5027(double z0_42206, Value z1_42207, Value y_42208, double i_42209, Value D11_42172, Value high4_42155, Value S44_42154, Value A3_42156) { Globals& G = *now_; 
if (less(element(D11_42172, (i_42209 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42210 = Jround(num(f5022(Value(z0_42206), A3_42156))); double b_42211 = Jround(num(f5022(z1_42207, A3_42156))); double row9_42212 = (num(({ const Value t77983[] = {Value(Jround(f5023(y_42208, A3_42156))), Value(0.0), Value((num(high4_42155) - 1.0))}; call(G.clamp4_264, undefined, t77983, uint32_t(3)); })) * num(S44_42154));
{ double x_42213 = Jmax(0.0, a2_42210);
for (; ({ double t77985 = x_42213; (t77985 <= Jmin((num(S44_42154) - 1.0), b_42211)); }); (x_42213 = (x_42213 + 1.0))) {
{
double q2_42214 = ((row9_42212 + x_42213) * 4.0);
(void)({ const Value t77986 = element(D11_42172, i_42209); put(D11_42172, Value(q2_42214), t77986); t77986; });
(void)({ const Value t77987 = element(D11_42172, (i_42209 + 1.0)); put(D11_42172, Value((q2_42214 + 1.0)), t77987); t77987; });
(void)({ const Value t77988 = element(D11_42172, (i_42209 + 2.0)); put(D11_42172, Value((q2_42214 + 2.0)), t77988); t77988; });
(void)({ const double t77989 = 255.0; put(D11_42172, Value((q2_42214 + 3.0)), Value(t77989)); t77989; });
}
} }
return undefined;
}
// function 146020
Value w5286(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147789
Value w5317(const Call& c) { (void)c;   const Value p_43934 = c.fn->held_()[0]; const Value x_43933 = c.fn->held_()[1]; const Value e_43935 = c.fn->held_()[2]; const Value q2_43929 = c.fn->held_()[3]; const Value at19_43932 = c.fn->held_()[4]; const Value v_43931 = c.fn->held_()[5];  Value o2_43936 = c[0]; 
return Value(({ double t80586 = ({ Value t80584 = add(add(x_43933, Value(((num(e_43935) * num(get(get(q2_43929, NM(124), SITE(49948)), NM(4), SITE(49949)))) * 0.42))), o2_43936); (num(t80584) - num(get(p_43934, NM(7), SITE(49950)))); }); f927(p_43934, t80586, ({ Value t80585 = add(at19_43932, Value(((Jsign(num(v_43931)) * 0.28) * num(get(get(q2_43929, NM(124), SITE(49951)), NM(85), SITE(49952)))))); (num(t80585) - num(get(p_43934, NM(103), SITE(49953)))); }), undefined); }));
}
// rainy 148568
Value f5336(Value x_44062, Value R6_44063, Value B14_44064, Value G23_44065) { Globals& G = *now_; 
(void)({ const Value t80867 = ({ const Value t80864[] = {({ const Value t80865 = (truthy(get(B14_44064, NM(664), SITE(50205))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44064, NM(579), SITE(50204))); ({ const Value t80866[] = {Value(function(w5337, "", 1, {}, 2))}; invoke(t80865, NM(16), SITE(50206), t80866, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44063, NM(1272), SITE(50207)))))}; call(G.css6_4937, undefined, t80864, uint32_t(2)); }); set(x_44062, NM(27), t80867, SITE(50208)); t80867; });
(void)({ const Value t80868 = x_44062; ({ const Value t80869[] = {Value(({ Value t80870 = get(G23_44065, NM(7), SITE(50209)); (num(t80870) - num(get(G23_44065, NM(4), SITE(50210)))); })), Value(({ Value t80871 = get(G23_44065, NM(8), SITE(50211)); (num(t80871) - num(get(G23_44065, NM(4), SITE(50212)))); })), Value((num(get(G23_44065, NM(4), SITE(50213))) * 2.0)), Value((num(get(G23_44065, NM(4), SITE(50214))) * 2.0))}; invoke(t80868, NM(46), SITE(50215), t80869, uint32_t(4)); }); });
Value c2_44066 = f5333(R6_44063, B14_44064);
(void)({ const Value t80872 = x_44062; invoke(t80872, NM(35), SITE(50216), nullptr, uint32_t(0)); });
(void)({ const Value t80873 = x_44062; ({ const Value t80874[] = {get(G23_44065, NM(7), SITE(50217)), get(G23_44065, NM(8), SITE(50218))}; invoke(t80873, NM(187), SITE(50219), t80874, uint32_t(2)); }); });
(void)({ const Value t80875 = x_44062; ({ const Value t80876[] = {Value((less(get(G23_44065, NM(271), SITE(50220)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80875, NM(188), SITE(50221), t80876, uint32_t(2)); }); });
(void)({ const Value t80877 = x_44062; ({ const Value t80878[] = {c2_44066, Value(((-G.DW_4941) / 2.0)), Value(((-G.DH_4942) / 2.0)), Value(G.DW_4941), Value(G.DH_4942)}; invoke(t80877, NM(47), SITE(50222), t80878, uint32_t(5)); }); });
(void)({ const Value t80879 = x_44062; invoke(t80879, NM(40), SITE(50223), nullptr, uint32_t(0)); });
return undefined;
}
// blow3 148652
Value f5344(Value d_44128, Box* at19_44083, Value R6_44070, double F6_44078, Value X_44081, Value G23_44077, Value x_44068, Value Y_44082, double hand7_44073, double off3_44080, double h4_44079) { 
{ for (; (({ Value t81095 = at19_44083->v; less(t81095, lengthOf(get(R6_44070, NM(899), SITE(50394)), SITE(50395)), 0); }) && less(get(({ Value t81096 = get(R6_44070, NM(899), SITE(50396)); element(t81096, at19_44083->v); }), NM(550), SITE(50397)), d_44128, 1)); (at19_44083->v = Value((num(at19_44083->v) + 1.0)))) {
{
Value q2_44129 = ({ Value t81097 = get(R6_44070, NM(899), SITE(50398)); element(t81097, at19_44083->v); }); double k_44130 = (F6_44078 / num(get(q2_44129, NM(550), SITE(50399)))); double r4_44131 = ((num(get(q2_44129, NM(61), SITE(50400))) * 1.25) * k_44130); Value cx_44132 = ({ Value t81098 = get(q2_44129, NM(7), SITE(50401)); f5339(t81098, get(q2_44129, NM(550), SITE(50402)), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080); });
if ((({ Value t81100 = add(cx_44132, Value(r4_44131)); less(t81100, Value(({ Value t81099 = get(G23_44077, NM(7), SITE(50403)); (num(t81099) - (num(get(G23_44077, NM(4), SITE(50404))) * 1.4)); })), 0); }) || ({ double t81102 = (num(cx_44132) - r4_44131); less(Value(t81102), ({ Value t81101 = get(G23_44077, NM(7), SITE(50405)); add(t81101, Value((num(get(G23_44077, NM(4), SITE(50406))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81103 = x_44068; invoke(t81103, NM(35), SITE(50407), nullptr, uint32_t(0)); });
(void)({ const Value t81104 = x_44068; ({ const Value t81105[] = {Value(0.05), Value(0.05)}; invoke(t81104, NM(188), SITE(50408), t81105, uint32_t(2)); }); });
(void)({ double t81107 = (num(cx_44132) * 20.0); double t81108 = (num(({ Value t81106 = f5340(get(q2_44129, NM(550), SITE(50409)), G23_44077, F6_44078, R6_44070, h4_44079); add(t81106, Value((num(get(q2_44129, NM(140), SITE(50410))) * k_44130))); })) * 20.0); Value t81109 = get(q2_44129, NM(186), SITE(50411)); Value t81110 = get(q2_44129, NM(60), SITE(50412)); f425(x_44068, Value(t81107), Value(t81108), (r4_44131 * 20.0), t81109, t81110, get(q2_44129, NM(126), SITE(50413))); });
(void)({ const Value t81111 = x_44068; invoke(t81111, NM(40), SITE(50414), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 155835
Value w5401(const Call& c) { (void)c;     Value g_44598 = c[0]; 
return lengthOf(get(g_44598, NM(1512), SITE(51024)), SITE(51025));
}
// pay 156628
bool f5437(Value o_44779, Value foe_44780, Value u_44781, Value damage_44782) { Globals& G = *now_; 
if ((({ Value t82415 = get(o_44779, NM(2034), SITE(51216)); equal(t82415, ({ 0.0; undefined; })); }) || less(get(o_44779, NM(502), SITE(51217)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44779, NM(2035), SITE(51218)))) {
{
(void)({ const Value t82416 = listed({null, null, null}); set(o_44779, NM(2035), t82416, SITE(51219)); t82416; });
(void)({ const Value t82417 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44779, NM(2036), t82417, SITE(51220)); t82417; });
(void)({ const Value t82418 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44779, NM(2037), t82418, SITE(51221)); t82418; });
}
}
double k_44783 = (-1.0); double old3_44784 = 0.0;
{ double i_44787 = 0.0;
for (; (i_44787 < 3.0); (i_44787 = (i_44787 + 1.0))) {
{
if ((equal(({ Value t82420 = get(o_44779, NM(2035), SITE(51222)); element(t82420, i_44787); }), foe_44780) && ({ double t82423 = ({ Value t82422 = G.T4_5201; (num(t82422) - num(({ Value t82421 = get(o_44779, NM(2036), SITE(51223)); element(t82421, i_44787); }))); }); (t82423 < G.ONCE2_5195); }))) {
(void)(k_44783 = i_44787);
}
if (({ Value t82426 = ({ Value t82424 = get(o_44779, NM(2036), SITE(51224)); element(t82424, i_44787); }); less(t82426, ({ Value t82425 = get(o_44779, NM(2036), SITE(51225)); element(t82425, old3_44784); }), 0); })) {
(void)(old3_44784 = i_44787);
}
}
} }
if ((k_44783 < 0.0)) {
{
(void)(k_44783 = old3_44784);
(void)({ Value t82428 = get(o_44779, NM(2035), SITE(51226)); ({ const Value t82427 = foe_44780; put(t82428, Value(k_44783), t82427); t82427; }); });
(void)({ Value t82430 = get(o_44779, NM(2036), SITE(51227)); double t82431 = k_44783; ({ const Value t82429 = G.T4_5201; put(t82430, Value(t82431), t82429); t82429; }); });
(void)({ Value t82433 = get(o_44779, NM(2037), SITE(51228)); ({ const double t82432 = 0.0; put(t82433, Value(k_44783), Value(t82432)); t82432; }); });
}
}
double x_44785 = ({ double t82442 = ({ Value t82440 = (equal(foe_44780, G.WALL6_5200) ? Value(({ double t82435 = G.CRASH_5194; Jmin(t82435, num(({ const Value t82434 = get(o_44779, NM(3), SITE(51229)); truthy(t82434) ? t82434 : Value(G.CRASH_5194); }))); })) : ({ const Value t82436 = get(o_44779, NM(3), SITE(51230)); truthy(t82436) ? t82436 : Value(G.MOST18_5193); })); Jmin(num(t82440), ({ double t82439 = (num(damage_44782) * num(({ const Value t82437[] = {u_44781}; call(G.lossOf_5196, undefined, t82437, uint32_t(1)); }))); (t82439 * num(({ const Value t82438 = get(o_44779, NM(211), SITE(51231)); truthy(t82438) ? t82438 : Value(1.0); }))); })); }); (t82442 * (truthy(({ const Value t82441[] = {o_44779, foe_44780}; call(G.tail3_5199, undefined, t82441, uint32_t(2)); })) ? G.STRUCK_5198 : 1.0)); }); Value had_44786 = ({ Value t82443 = get(o_44779, NM(2037), SITE(51232)); element(t82443, k_44783); });
if (less(Value(x_44785), had_44786, 2)) {
return false;
}
(void)({ Value t82445 = get(o_44779, NM(2037), SITE(51233)); ({ const double t82444 = x_44785; put(t82445, Value(k_44783), Value(t82444)); t82444; }); });
(void)({ const double t82446 = Jmax(0.0, num(add(Value((num(get(o_44779, NM(2034), SITE(51234))) - x_44785)), had_44786))); set(o_44779, NM(2034), Value(t82446), SITE(51235)); t82446; });
(void)({ const double t82448 = (num(add(({ const Value t82447 = get(o_44779, NM(2038), SITE(51236)); truthy(t82447) ? t82447 : Value(0.0); }), Value(x_44785))) - num(had_44786)); set(o_44779, NM(2038), Value(t82448), SITE(51237)); t82448; });
return equal(had_44786, Value(0.0));
}
// function 165178
Value w5507(const Call& c) { (void)c;   const Value x_45331 = c.fn->held_()[0];  Value q2_45367 = c[0]; 
return get(({ const Value t83519 = x_45331; ({ const Value t83520[] = {q2_45367}; invoke(t83519, NM(28), SITE(52124), t83520, uint32_t(1)); }); }), NM(29), SITE(52125));
}
// amends 171520
Value f5563(Value s2_45728, Value k_45729, Value id_45730, Box* own9_45614, Box* makeCar2_45628, Box* between6_45617, Box* pick7_45618, Box* worth3_45640, Box* stamp3_45613, Box* note2_45606, Box* carName2_45623, Box* low9_45632) { Globals& G = *now_; 
Value D11_45731 = element(G.DOOMED_131, k_45729); Value lost2_45732 = ({ const Value t84124[] = {s2_45728, id_45730}; call(own9_45614->v, undefined, t84124, uint32_t(2)); }); Value was_45733 = ({ const Value t84128 = ({ Value t84126; t84126 = ({ const Value t84127 = lost2_45732; if (t84127.none()) goto L84125; get(t84127, NM(441), SITE(52733)); }); L84125: t84126; }); !t84128.none() ? t84128 : Value(0.0); }); Value n3_45734 = ({ const Value t84129[] = {s2_45728, Value(19.0), Value(0.72)}; call(makeCar2_45628->v, undefined, t84129, uint32_t(3)); });
(void)({ const Value t84130 = global(NM(50), SITE(52734)); ({ const Value t84131[] = {n3_45734, made(SHAPE(840), {Value(Jmax(46.0, num(get(n3_45734, NM(2001), SITE(52735))))), Value(Jmax(40.0, num(get(n3_45734, NM(2008), SITE(52736))))), Value(Jmax(30.0, num(get(n3_45734, NM(2151), SITE(52737))))), Value(Jmax(45.0, num(get(n3_45734, NM(2153), SITE(52738))))), Value(Jmin(num(get(n3_45734, NM(6), SITE(52739))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t84132[] = {s2_45728, Value(0.0), Value(600.0)}; call(between6_45617->v, undefined, t84132, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(841), {TX(3024), Value(true), Value(true), Value(0.3)}), made(SHAPE(841), {TX(1210), Value(true), Value(true), Value(0.5)}), made(SHAPE(838), {({ const Value t84133[] = {s2_45728, listed({TX(3031), TX(3032), TX(3033)})}; call(pick7_45618->v, undefined, t84133, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3034)})}; invoke(t84130, NM(55), SITE(52740), t84131, uint32_t(2)); }); });
(void)({ const double t84134 = 290000.0; set(n3_45734, NM(1309), Value(t84134), SITE(52741)); t84134; });
(void)({ Value t84136 = get(n3_45734, NM(1845), SITE(52744)); ({ const double t84135 = Jmax(35.0, num(get(get(n3_45734, NM(1845), SITE(52742)), NM(12), SITE(52743)))); set(t84136, NM(12), Value(t84135), SITE(52745)); t84135; }); });
{ double g_45735 = 0.0;
for (; ((g_45735 < 12.0) && ({ Value t84139 = ({ const Value t84138[] = {n3_45734}; call(worth3_45640->v, undefined, t84138, uint32_t(1)); }); less(t84139, Value((0.85 * num(was_45733))), 1); })); (g_45735 = (g_45735 + 1.0))) {
{
(void)({ const double t84140 = Jmax(32.0, (num(get(n3_45734, NM(6), SITE(52746))) - 4.0)); set(n3_45734, NM(6), Value(t84140), SITE(52747)); t84140; });
(void)({ const Value t84141 = n3_45734; const Value t84143 = get(t84141, NM(2163), SITE(52748)); const Value t84144 = add(t84143, Value(20000.0)); set(t84141, NM(2163), t84144, SITE(52749)); t84144; });
}
} }
(void)({ const Value t84147 = ({ const Value t84145 = get(s2_45728, NM(1512), SITE(52750)); ({ const Value t84146[] = {Value(function(w5564, "", 1, {id_45730}, 2))}; invoke(t84145, NM(70), SITE(52751), t84146, uint32_t(1)); }); }); set(s2_45728, NM(1512), t84147, SITE(52752)); t84147; });
(void)({ const Value t84150 = ({ const Value t84148 = get(s2_45728, NM(2165), SITE(52753)); ({ const Value t84149[] = {Value(function(w5565, "", 1, {id_45730}, 2))}; invoke(t84148, NM(70), SITE(52754), t84149, uint32_t(1)); }); }); set(s2_45728, NM(2165), t84150, SITE(52755)); t84150; });
(void)({ const Value t84151 = get(s2_45728, NM(1512), SITE(52756)); ({ const Value t84152[] = {n3_45734}; invoke(t84151, NM(2), SITE(52757), t84152, uint32_t(1)); }); });
(void)f5598(s2_45728, TX(3035), made(SHAPE(842), {element(get(D11_45731, NM(1147), SITE(52758)), 0.0), element(get(D11_45731, NM(1147), SITE(52759)), 1.0)}));
(void)({ const Value t84155 = ({ const Value t84154 = get(s2_45728, NM(2157), SITE(52762)); Value t84153 = get(t84154, NM(2166), SITE(52760)); if (!truthy(t84153)) { t84153 = Value(array()); set(t84154, NM(2166), t84153, SITE(52761)); } t84153; }); ({ const Value t84156[] = {made(SHAPE(843), {k_45729, Value(0.0), add(({ const Value t84157[] = {s2_45728}; call(stamp3_45613->v, undefined, t84157, uint32_t(1)); }), Value(3.0))})}; invoke(t84155, NM(2), SITE(52763), t84156, uint32_t(1)); }); });
(void)({ const Value t84158[] = {s2_45728, get(D11_45731, NM(2167), SITE(52764))}; call(note2_45606->v, undefined, t84158, uint32_t(2)); });
(void)({ const Value t84159[] = {s2_45728, glue({TX(3036), ({ const Value t84160[] = {get(D11_45731, NM(6), SITE(52765))}; call(carName2_45623->v, undefined, t84160, uint32_t(1)); }), TX(3037), ({ const Value t84161[] = {element(get(D11_45731, NM(1147), SITE(52766)), 0.0)}; call(low9_45632->v, undefined, t84161, uint32_t(1)); }), TX(3038), element(get(D11_45731, NM(1147), SITE(52767)), 1.0)})}; call(note2_45606->v, undefined, t84159, uint32_t(2)); });
(void)f5562(s2_45728, k_45729);
return undefined;
}
// cost 171265
Value f5614(Value x_45879, Value who3_45880, Box* round53_45634, Box* HANDS3_45602) { Globals& G = *now_; 
return ({ const Value t84562 = ({ const Value t84558[] = {({ Value t84561 = get(x_45879, NM(743), SITE(53213)); add(t84561, Value((equal(who3_45880, TX(3154)) ? 0.0 : ({ double t84560 = ({ Value t84559 = get(x_45879, NM(2187), SITE(53214)); (num(t84559) * G.HOURS3_5678); }); (t84560 * num(get(element(HANDS3_45602->v, who3_45880), NM(1720), SITE(53215)))); })))); })}; call(round53_45634->v, undefined, t84558, uint32_t(1)); }); truthy(t84562) ? t84562 : Value(0.0); });
}
// function 171268
Value w5619(const Call& c) { (void)c;   Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45885 = c[0]; 
return Value(!f5617(x_45885, FAULTS2_45603));
}
// rivalFor 172910
Value f5724(Value s2_46221, Value c2_46222, Value q2_46223, Value speedOf_46184, Value RIVALS2_46163, Value stamp3_46164, Value D11_46161, Value CARS7_46162) { Globals& G = *now_; 
if (!truthy(get(q2_46223, NM(482), SITE(53912)))) {
return TX(2);
}
Value v_46224 = f5714(c2_46222, D11_46161); Value l_46225 = ({ const Value t85293 = ({ const Value t85291 = global(NM(50), SITE(53913)); ({ const Value t85292[] = {RIVALS2_46163}; invoke(t85291, NM(112), SITE(53914), t85292, uint32_t(1)); }); }); ({ const Value t85294[] = {Value(function(w5725, "", 1, {s2_46221, stamp3_46164, RIVALS2_46163, c2_46222, v_46224, CARS7_46162}, 2))}; invoke(t85293, NM(70), SITE(53915), t85294, uint32_t(1)); }); });
return (truthy(lengthOf(l_46225, SITE(53919))) ? element(l_46225, std::floor(({ Value t85297 = ({ const Value t85295[] = {({ const Value t85296 = get(s2_46221, NM(492), SITE(53916)); truthy(t85296) ? t85296 : Value(1.0); }), get(q2_46223, NM(4), SITE(53917)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85295, uint32_t(4)); }); (num(t85297) * num(lengthOf(l_46225, SITE(53918)))); }))) : TX(2));
}
// function 173567
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46465 = c.fn->held_()[0]; const Value s2_46464 = c.fn->held_()[1];  Value id_46467 = c[0]; 
return ({ const Value t86050 = ({ const Value t86046 = get(element(G.RIVALS_5792, id_46467), NM(2309), SITE(54596)); ({ const Value t86047[] = {cls_46465}; invoke(t86046, NM(443), SITE(54597), t86047, uint32_t(1)); }); }); !truthy(t86050) ? t86050 : Value(({ Value t86049 = get(element(get(s2_46464, NM(2180), SITE(54598)), id_46467), NM(143), SITE(54599)); less(t86049, ({ const Value t86048[] = {s2_46464}; call(G.stamp2_5842, undefined, t86048, uint32_t(1)); }), 2); })); });
}
// phood 173725
Value w5811(const Call& c) { (void)c;      
return TX(3418);
}
// function 173733
Value w5815(const Call& c) { (void)c;     Value x_46556 = c[0]; 
return element(x_46556, 0.0);
}
// function 176092
Value w5992(const Call& c) { (void)c;     Value c2_47154 = c[0]; 
return Value(!truthy(({ const Value t88878 = get(c2_47154, NM(442), SITE(57362)); !truthy(t88878) ? t88878 : ({ const Value t88876 = regex(TX(3972), ""); ({ const Value t88877[] = {get(c2_47154, NM(442), SITE(57363))}; invoke(t88876, NM(72), SITE(57364), t88877, uint32_t(1)); }); }); })));
}
// function 177243
Value w6063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47421 = c[0]; 
return ({ const Value t89529[] = {p2_47421, made(SHAPE(999), {get(s2_47353, NM(2414), SITE(57797))})}; call(G.drum_2456, undefined, t89529, uint32_t(2)); });
}
// function 178139
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47645 = c.fn->held_()[0];  Value p2_47654 = c[0]; 
return ({ const Value t90007[] = {p2_47654, made(SHAPE(1007), {get(G23_47645, NM(497), SITE(58127)), Value(1.0)})}; call(G.gearbox_2438, undefined, t90007, uint32_t(2)); });
}
// function 178195
Value w6148(const Call& c) { (void)c;     Value q2_47727 = c[0]; 
return Value((less(element(q2_47727, 0.0), Value(7.94), 0) || less(element(q2_47727, 0.0), Value(8.5), 1)));
}
// function 179039
Value w6218(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47937 = c.fn->held_()[0]; const double down5_47946 = num(c.fn->held_()[1]);  Value p2_47956 = c[0]; 
return ({ const Value t90710[] = {p2_47956, made(SHAPE(1007), {get(G23_47937, NM(497), SITE(58494)), Value((down5_47946 > 0.5))})}; call(G.gearbox_2438, undefined, t90710, uint32_t(2)); });
}
// function 180824
Value w6347(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48370 = c.fn->held_()[0];  Value p2_48373 = c[0]; 
if (equal(n3_48370, Value(0.0))) {
{
(void)({ const Value t92097 = p2_48373; ({ const Value t92098[] = {({ const Value t92099 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92100[] = {Value(function(w6348, "", 1, {}, 2))}; invoke(t92099, NM(16), SITE(59225), t92100, uint32_t(1)); }); }), TX(1864), G.INK14_6213, Value(0.003)}; invoke(t92097, NM(124), SITE(59226), t92098, uint32_t(4)); }); });
}
}
if (equal(n3_48370, Value(1.0))) {
{
(void)({ const Value t92101 = p2_48373; ({ const Value t92102[] = {Value(0.0), Value(0.0), Value(0.015), TX(1839), G.INK14_6213, Value(0.003)}; invoke(t92101, NM(171), SITE(59227), t92102, uint32_t(6)); }); });
(void)({ const Value t92103 = p2_48373; ({ const Value t92104[] = {({ const Value t92105 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92106[] = {Value(function(w6349, "", 1, {}, 2))}; invoke(t92105, NM(16), SITE(59228), t92106, uint32_t(1)); }); }), TX(4654), Value(0.0)}; invoke(t92103, NM(124), SITE(59229), t92104, uint32_t(3)); }); });
}
}
if (equal(n3_48370, Value(2.0))) {
{
(void)({ const Value t92107 = p2_48373; ({ const Value t92108[] = {Value(0.0), Value(0.0), Value(0.015), TX(1863), G.INK14_6213, Value(0.003)}; invoke(t92107, NM(171), SITE(59230), t92108, uint32_t(6)); }); });
(void)({ const Value t92109 = p2_48373; ({ const Value t92110[] = {Value(0.0), Value(0.0), Value(function(w6350, "", 1, {}, 2)), Value(0.5)}; invoke(t92109, NM(664), SITE(59231), t92110, uint32_t(4)); }); });
}
}
if (equal(n3_48370, Value(3.0))) {
{
(void)({ const Value t92111 = p2_48373; ({ const Value t92112[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), G.INK14_6213, Value(0.003)}; invoke(t92111, NM(171), SITE(59232), t92112, uint32_t(6)); }); });
for (Walk t92113(listed({Value((-1.0)), Value(1.0)})); t92113.next();) { Value d_48377 = t92113.now();
(void)({ const Value t92114 = p2_48373; ({ const Value t92115[] = {Value((num(d_48377) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4656), G.INK14_6213, Value(0.003)}; invoke(t92114, NM(549), SITE(59233), t92115, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 181380
Value w6373(const Call& c) { (void)c;   const Value u_48440 = c.fn->held_()[0]; const Value t_48439 = c.fn->held_()[1];  Value p2_48446 = c[0]; 
return f6355(p2_48446, Value(0.74), Value(1.06), u_48440, 1.02, 0.95, t_48439);
}
// function 181580
Value w6415(const Call& c) { (void)c;   const double j_48569 = num(c.fn->held_()[0]);  Value p2_48573 = c[0]; 
{ double n3_48574 = 0.0;
for (; (n3_48574 < 3.0); (n3_48574 = (n3_48574 + 1.0))) {
(void)({ const Value t92616 = p2_48573; ({ const Value t92617[] = {Value(0.0), Value(((0.1 + (n3_48574 * 0.08)) + j_48569)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4711), Value((0.3 - (n3_48574 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92616, NM(275), SITE(59501), t92617, uint32_t(7)); }); });
} }
return undefined;
}
// function 181721
Value w6465(const Call& c) { (void)c;   const Value P15_48718 = c.fn->held_()[0];  Value m3_48735 = c[0]; 
return ({ const Value t92850 = ({ const Value t92848 = m3_48735; !truthy(t92848) ? t92848 : Value(({ Value t92847 = get(m3_48735, NM(7), SITE(59688)); less(t92847, Value((num(get(P15_48718, NM(12), SITE(59689))) - 0.5)), 1); })); }); !truthy(t92850) ? t92850 : Value(({ Value t92849 = get(m3_48735, NM(7), SITE(59690)); less(t92849, add(get(P15_48718, NM(595), SITE(59691)), Value(0.4)), 0); })); });
}
// view 181741
Value w6473(const Call& c) { Globals& G = *now_; (void)c;   const double half__48752 = num(c.fn->held_()[0]); const Value P15_48748 = c.fn->held_()[1];  Value t_48756 = c[0]; 
return (less(t_48756, Value(half__48752), 0) ? listed({({ const Value t92881[] = {Value((num(get(P15_48748, NM(186), SITE(59712))) - 0.5)), Value((num(get(P15_48748, NM(186), SITE(59713))) - 0.3)), ({ const Value t92882[] = {t_48756, Value(1.0), Value(4.0)}; call(G.S37_6214, undefined, t92882, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92881, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48748, NM(186), SITE(59714)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 184786
Value w6675(const Call& c) { (void)c;     Value q2_49565 = c[0]; 
return ({ const Value t94361 = ({ Arr* t94358 = array(1); spread(t94358, ({ const Value t94359 = Value(toStr(q2_49565)); ({ const Value t94360[] = {regex(TX(4860), "g")}; invoke(t94359, NM(2500), SITE(60648), t94360, uint32_t(1)); }); })); Value{t94358}; }); ({ const Value t94362[] = {Value(function(w6676, "", 1, {}, 2))}; invoke(t94361, NM(16), SITE(60649), t94362, uint32_t(1)); }); });
}
// view 185179
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49847 = num(c.fn->held_()[0]); const double B14_49848 = num(c.fn->held_()[1]); const Value P15_49842 = c.fn->held_()[2]; const Value view10_49850 = c.fn->held_()[3];  Value t_49851 = c[0]; 
return (truthy(({ const Value t94802[] = {t_49851, Value(A3_49847), Value(B14_49848)}; call(G.on12_6385, undefined, t94802, uint32_t(3)); })) ? listed({get(P15_49842, NM(186), SITE(60989)), Value(1.3), Value((({ Value t94801 = get(P15_49842, NM(595), SITE(60990)); (num(t94801) - num(get(P15_49842, NM(12), SITE(60991)))); }) / 1.7))}) : view10_49850);
}
// head5 189445
Value f6775(Value p_49966, Value f3_49967, Value o_49968) { Globals& G = *now_; 
Value t_49969 = ({ const Value t95080 = get(o_49968, NM(174), SITE(61214)); truthy(t95080) ? t95080 : Value(0.0); }); Value L5_49970 = ({ const Value t95081 = get(f3_49967, NM(49), SITE(61215)); truthy(t95081) ? t95081 : TX(4936); }); Value q2_49971 = get(f3_49967, NM(1240), SITE(61216)); bool shut3_49972 = (equal(get(o_49968, NM(287), SITE(61217)), TX(4937)) || (!equal(get(o_49968, NM(287), SITE(61218)), TX(4835)) && (Jmod(num(add(t_49969, Value((num(get(f3_49967, NM(166), SITE(61219))) * 9.0)))), 4.7) < 0.13))); double talk3_49973 = (truthy(get(o_49968, NM(2514), SITE(61220))) ? (0.5 + ({ double t95084 = (0.5 * num(({ const Value t95082[] = {Value((num(t_49969) * 11.0))}; call(G.sin11_6579, undefined, t95082, uint32_t(1)); }))); (t95084 * num(({ const Value t95083[] = {Value(((num(t_49969) * 3.7) + 1.0))}; call(G.sin11_6579, undefined, t95083, uint32_t(1)); }))); })) : 0.0); double w_49974 = 0.013;
if (equal(get(f3_49967, NM(283), SITE(61221)), TX(4938))) {
{
double v_49981 = ({ double t95089 = (0.03 * num(({ const Value t95085[] = {Value((num(t_49969) * 1.3))}; call(G.sin11_6579, undefined, t95085, uint32_t(1)); }))); (t95089 + ({ double t95088 = (num(({ const Value t95086 = get(o_49968, NM(578), SITE(61222)); truthy(t95086) ? t95086 : Value(0.0); })) * 0.1); (t95088 * (1.0 + (0.4 * num(({ const Value t95087[] = {Value((num(t_49969) * 2.1))}; call(G.sin11_6579, undefined, t95087, uint32_t(1)); }))))); })); });
(void)({ const Value t95090 = p_49966; ({ const Value t95091[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_49981)), Value((-0.12))}), listed({Value(((-0.6) - (v_49981 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_49981 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_49981 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_49981)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_49967, NM(178), SITE(61223)), Value(1.0), Value(w_49974)}; invoke(t95090, NM(124), SITE(61224), t95091, uint32_t(4)); }); });
(void)({ const Value t95092 = p_49966; ({ const Value t95093[] = {listed({listed({Value(((-0.45) - (v_49981 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_49981 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_49981 * 2.2))), Value((-0.7))})}), get(f3_49967, NM(1272), SITE(61225)), Value(0.022)}; invoke(t95092, NM(117), SITE(61226), t95093, uint32_t(3)); }); });
}
}
if (equal(get(f3_49967, NM(283), SITE(61227)), TX(508))) {
{
(void)({ const Value t95094 = p_49966; ({ const Value t95095[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_49967, NM(178), SITE(61228)), Value(1.0), Value(w_49974)}; invoke(t95094, NM(171), SITE(61229), t95095, uint32_t(6)); }); });
(void)({ const Value t95096 = p_49966; ({ const Value t95097[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_49967, NM(1272), SITE(61230)), Value(0.02)}; invoke(t95096, NM(275), SITE(61231), t95097, uint32_t(7)); }); });
}
}
(void)({ const Value t95098 = p_49966; ({ const Value t95099[] = {(truthy(get(f3_49967, NM(211), SITE(61232))) ? G.SOFT10_6587 : ({ const Value t95100[] = {f3_49967}; call(G.FACE4_6586, undefined, t95100, uint32_t(1)); })), get(f3_49967, NM(284), SITE(61233)), Value(1.0), Value(w_49974)}; invoke(t95098, NM(550), SITE(61234), t95099, uint32_t(4)); }); });
(void)({ const Value t95101 = p_49966; ({ const Value t95102[] = {(truthy(get(f3_49967, NM(211), SITE(61235))) ? TX(4939) : TX(4940)), TX(4941), Value(0.0)}; invoke(t95101, NM(550), SITE(61236), t95102, uint32_t(3)); }); });
(void)({ const Value t95103 = p_49966; ({ const Value t95104[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4942), Value(0.0)}; invoke(t95103, NM(549), SITE(61237), t95104, uint32_t(6)); }); });
double wide4_49975 = (equal(get(o_49968, NM(287), SITE(61238)), TX(4835)) ? 0.012 : 0.0); bool down5_49976 = equal(get(o_49968, NM(287), SITE(61239)), TX(3002));
if (shut3_49972) {
(void)({ const Value t95105[] = {p_49966, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_49970, TX(4943)}), Value(0.016)}; call(G.curve7_6584, undefined, t95105, uint32_t(9)); });
} else {
{
(void)({ const Value t95106 = p_49966; ({ const Value t95107[] = {TX(4944), TX(4945), Value(0.0)}; invoke(t95106, NM(550), SITE(61240), t95107, uint32_t(3)); }); });
(void)({ const Value t95108 = p_49966; ({ const Value t95109[] = {Value((down5_49976 ? 0.292 : 0.3)), Value((down5_49976 ? 0.038 : 0.053)), Value(0.023), TX(4946), Value(0.0)}; invoke(t95108, NM(171), SITE(61241), t95109, uint32_t(5)); }); });
(void)({ const Value t95110[] = {p_49966, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_49975) - (0.02 * num(q2_49971))) - (down5_49976 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_49970, TX(4943)}), Value(0.017)}; call(G.curve7_6584, undefined, t95110, uint32_t(9)); });
(void)({ const Value t95111[] = {p_49966, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_49970, TX(4947)}), Value(0.008)}; call(G.curve7_6584, undefined, t95111, uint32_t(9)); });
}
}
if (truthy(get(f3_49967, NM(211), SITE(61242)))) {
{
(void)({ const Value t95112 = p_49966; ({ const Value t95113[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_49970, TX(4943)}), Value(0.012)}; invoke(t95112, NM(117), SITE(61243), t95113, uint32_t(3)); }); });
(void)({ const Value t95114 = p_49966; ({ const Value t95115[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_49970, TX(4943)}), Value(0.01)}; invoke(t95114, NM(117), SITE(61244), t95115, uint32_t(3)); }); });
(void)({ const Value t95116[] = {p_49966, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_49970, TX(4947)}), Value(0.007)}; call(G.curve7_6584, undefined, t95116, uint32_t(9)); });
}
}
double br_49977 = (num(({ const Value t95117 = get(o_49968, NM(1960), SITE(61245)); truthy(t95117) ? t95117 : Value(0.0); })) * 0.03);
(void)({ const Value t95118 = p_49966; ({ const Value t95119[] = {listed({listed({Value(0.185), Value((0.128 - (br_49977 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_49967, NM(211), SITE(61246))) ? 0.172 : 0.162) + br_49977))}), listed({Value(0.35), Value((0.135 + (br_49977 * 1.4)))})}), (truthy(({ const Value t95120 = get(f3_49967, NM(440), SITE(61250)); truthy(t95120) ? t95120 : Value(equal(get(f3_49967, NM(283), SITE(61251)), TX(4951))); })) ? get(f3_49967, NM(178), SITE(61247)) : (less(get(f3_49967, NM(1240), SITE(61249)), Value(0.6), 1) ? TX(4948) : (less(get(f3_49967, NM(1240), SITE(61248)), Value(0.4), 1) ? TX(4949) : TX(4950)))), Value((truthy(get(f3_49967, NM(116), SITE(61252))) ? 0.02 : 0.034))}; invoke(t95118, NM(117), SITE(61253), t95119, uint32_t(3)); }); });
if (truthy(get(f3_49967, NM(211), SITE(61254)))) {
{
(void)({ const Value t95121 = p_49966; ({ const Value t95122[] = {TX(4952), TX(4953), Value(0.0)}; invoke(t95121, NM(550), SITE(61255), t95122, uint32_t(3)); }); });
(void)({ const Value t95123 = p_49966; ({ const Value t95124[] = {TX(4954), TX(4955), Value(0.0)}; invoke(t95123, NM(550), SITE(61256), t95124, uint32_t(3)); }); });
}
}
double m3_49978 = (0.02 * talk3_49973); double sm_49979 = (equal(get(o_49968, NM(1028), SITE(61258)), TX(4957)) ? 0.03 : (equal(get(o_49968, NM(1028), SITE(61257)), TX(4956)) ? (-0.02) : 0.0)); double X_49980 = (truthy(get(f3_49967, NM(116), SITE(61259))) ? 0.37 : 0.39);
if ((talk3_49973 > 0.15)) {
(void)({ const Value t95125 = p_49966; ({ const Value t95126[] = {listed({listed({Value((X_49980 + 0.02)), Value((-0.25))}), listed({Value((X_49980 - 0.07)), Value(((-0.262) + sm_49979))}), listed({Value((X_49980 + 0.01)), Value(((-0.275) - (m3_49978 * 1.6)))})}), TX(4958), Value(0.0)}; invoke(t95125, NM(124), SITE(61260), t95126, uint32_t(3)); }); });
}
(void)({ const Value t95127[] = {p_49966, Value((X_49980 + 0.012)), Value((-0.262)), Value((X_49980 - 0.05)), Value(((-0.268) - (sm_49979 * 0.4))), Value((X_49980 - 0.1)), Value(((-0.262) + sm_49979)), glue({L5_49970, TX(4959)}), Value(0.013)}; call(G.curve7_6584, undefined, t95127, uint32_t(9)); });
(void)({ const Value t95128[] = {p_49966, Value((X_49980 + 0.035)), Value((-0.166)), Value((X_49980 + 0.0)), Value((-0.15)), Value((X_49980 + 0.012)), Value((-0.12)), glue({L5_49970, TX(4960)}), Value(0.01)}; call(G.curve7_6584, undefined, t95128, uint32_t(9)); });
if (less(q2_49971, Value(0.3), 1)) {
{
double a2_49982 = (Jmin(1.0, num(q2_49971)) * 0.62);
for (Walk t95129(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t95129.next();) { const Value t95130 = listOf(t95129.now()); Value u_49983 = element(t95130, 0.0); Value v_49984 = element(t95130, 1.0);
(void)({ const Value t95131[] = {p_49966, Value(0.19), Value((0.05 + (num(v_49984) * 0.2))), Value(0.15), add(u_49983, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_49971))))), add(u_49983, Value((num(v_49984) * 0.4))), glue({L5_49970, Value((a2_49982 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6584, undefined, t95131, uint32_t(9)); });
}
(void)({ const Value t95132[] = {p_49966, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_49970, Value((a2_49982 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6584, undefined, t95132, uint32_t(9)); });
(void)({ const Value t95133[] = {p_49966, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_49970, Value(a2_49982), TX(22)}), Value(0.012)}; call(G.curve7_6584, undefined, t95133, uint32_t(9)); });
if (!truthy(get(f3_49967, NM(440), SITE(61261)))) {
for (Walk t95134(listed({Value(0.24), Value(0.3)})); t95134.next();) { Value v_49985 = t95134.now();
(void)({ const Value t95135[] = {p_49966, Value(0.2), v_49985, Value(0.29), add(v_49985, Value(0.02)), Value(0.36), Value((num(v_49985) - 0.015)), glue({L5_49970, Value((a2_49982 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6584, undefined, t95135, uint32_t(9)); });
}
}
(void)({ const Value t95136[] = {p_49966, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_49970, Value((a2_49982 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6584, undefined, t95136, uint32_t(9)); });
}
}
if (less(q2_49971, Value(0.65), 1)) {
{
(void)({ const Value t95137[] = {p_49966, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_49970, TX(4947)}), Value(0.011)}; call(G.curve7_6584, undefined, t95137, uint32_t(9)); });
(void)({ const Value t95138[] = {p_49966, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_49970, TX(4947)}), Value(0.01)}; call(G.curve7_6584, undefined, t95138, uint32_t(9)); });
for (Walk t95139(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t95139.next();) { const Value t95140 = listOf(t95139.now()); Value u_49986 = element(t95140, 0.0); Value v_49987 = element(t95140, 1.0);
(void)({ const Value t95141 = p_49966; ({ const Value t95142[] = {u_49986, v_49987, Value(0.014), Value(0.01), TX(4961), Value(0.0)}; invoke(t95141, NM(549), SITE(61262), t95142, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_49967, NM(2515), SITE(61263)))) {
{ double i_49988 = 0.0;
for (; (i_49988 < 26.0); (i_49988 = (i_49988 + 1.0))) {
(void)({ const Value t95144 = p_49966; ({ const Value t95145[] = {Value((0.06 + ((Jmod((i_49988 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_49988 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4962), Value(0.0)}; invoke(t95144, NM(61), SITE(61264), t95145, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_49967, NM(506), SITE(61265)))) {
{
(void)({ const Value t95146 = p_49966; ({ const Value t95147[] = {TX(4963), get(f3_49967, NM(178), SITE(61266)), Value(0.0)}; invoke(t95146, NM(550), SITE(61267), t95147, uint32_t(3)); }); });
(void)({ const Value t95148 = p_49966; ({ const Value t95149[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4964), Value(0.012)}; invoke(t95148, NM(117), SITE(61268), t95149, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49967, NM(901), SITE(61269)))) {
(void)({ const Value t95150 = p_49966; ({ const Value t95151[] = {TX(4965), get(f3_49967, NM(901), SITE(61270)), TX(4966), Value(0.008)}; invoke(t95150, NM(550), SITE(61271), t95151, uint32_t(4)); }); });
}
if (((!equal(get(f3_49967, NM(283), SITE(61272)), TX(507)) && !equal(get(f3_49967, NM(283), SITE(61273)), TX(4967))) && !equal(get(f3_49967, NM(283), SITE(61274)), TX(2594)))) {
{
(void)({ const Value t95152 = p_49966; ({ const Value t95153[] = {TX(4968), get(f3_49967, NM(284), SITE(61275)), glue({L5_49970, TX(4969)}), Value(0.011)}; invoke(t95152, NM(550), SITE(61276), t95153, uint32_t(4)); }); });
(void)({ const Value t95154[] = {p_49966, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_49970, TX(4970)}), Value(0.01)}; call(G.curve7_6584, undefined, t95154, uint32_t(9)); });
}
}
if (truthy(({ Value t95155 = G.HAIR5_6588; element(t95155, get(f3_49967, NM(283), SITE(61277))); }))) {
{
(void)({ const Value t95156 = p_49966; ({ const Value t95157[] = {({ Value t95158 = G.HAIR5_6588; element(t95158, get(f3_49967, NM(283), SITE(61278))); }), get(f3_49967, NM(178), SITE(61279)), Value(1.0), Value(w_49974)}; invoke(t95156, NM(550), SITE(61280), t95157, uint32_t(4)); }); });
Value g_49989 = get(f3_49967, NM(1272), SITE(61281));
if (truthy(g_49989)) {
for (Walk t95159(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t95159.next();) { const Value t95160 = listOf(t95159.now()); Value a2_49990 = element(t95160, 0.0); Value b_49991 = element(t95160, 1.0); Value c2_49992 = element(t95160, 2.0); Value d_49993 = element(t95160, 3.0); Value u_49994 = element(t95160, 4.0); Value v_49995 = element(t95160, 5.0);
(void)({ const Value t95161[] = {p_49966, a2_49990, b_49991, c2_49992, d_49993, u_49994, v_49995, g_49989, Value(0.02)}; call(G.curve7_6584, undefined, t95161, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_49967, NM(283), SITE(61282)), TX(4951))) {
(void)({ const Value t95162 = p_49966; ({ const Value t95163[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4971), Value(0.012)}; invoke(t95162, NM(117), SITE(61283), t95163, uint32_t(3)); }); });
}
if (truthy(get(f3_49967, NM(440), SITE(61284)))) {
{
(void)({ const Value t95164 = p_49966; ({ const Value t95165[] = {TX(4972), get(f3_49967, NM(440), SITE(61285)), Value(1.0), Value(w_49974)}; invoke(t95164, NM(550), SITE(61286), t95165, uint32_t(4)); }); });
(void)({ const Value t95166 = p_49966; ({ const Value t95167[] = {TX(4973), get(f3_49967, NM(440), SITE(61287)), Value(1.0), Value(w_49974)}; invoke(t95166, NM(550), SITE(61288), t95167, uint32_t(4)); }); });
(void)({ const Value t95168[] = {p_49966, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4974), Value(0.014)}; call(G.curve7_6584, undefined, t95168, uint32_t(9)); });
}
}
if (equal(get(f3_49967, NM(283), SITE(61289)), TX(4967))) {
{
(void)({ const Value t95169 = p_49966; ({ const Value t95170[] = {TX(4975), get(f3_49967, NM(1227), SITE(61290)), Value(1.0), Value(w_49974)}; invoke(t95169, NM(550), SITE(61291), t95170, uint32_t(4)); }); });
(void)({ const Value t95171 = p_49966; ({ const Value t95172[] = {TX(4976), get(f3_49967, NM(65), SITE(61292)), Value(0.0)}; invoke(t95171, NM(550), SITE(61293), t95172, uint32_t(3)); }); });
}
}
if (equal(get(f3_49967, NM(283), SITE(61294)), TX(2594))) {
{
(void)({ const Value t95173 = p_49966; ({ const Value t95174[] = {TX(4977), get(f3_49967, NM(1227), SITE(61295)), Value(1.0), Value(w_49974)}; invoke(t95173, NM(550), SITE(61296), t95174, uint32_t(4)); }); });
(void)({ const Value t95175[] = {p_49966, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4978), Value(0.024)}; call(G.curve7_6584, undefined, t95175, uint32_t(9)); });
(void)({ const Value t95176 = p_49966; ({ const Value t95177[] = {TX(4979), get(f3_49967, NM(178), SITE(61297)), Value(0.0)}; invoke(t95176, NM(550), SITE(61298), t95177, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49967, NM(211), SITE(61299)))) {
{
(void)({ const Value t95178 = p_49966; ({ const Value t95179[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4980), Value(0.008)}; invoke(t95178, NM(117), SITE(61300), t95179, uint32_t(3)); }); });
(void)({ const Value t95180 = p_49966; ({ const Value t95181[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4541), Value(1.0), Value(0.006)}; invoke(t95180, NM(171), SITE(61301), t95181, uint32_t(6)); }); });
}
}
if (truthy(get(f3_49967, NM(1111), SITE(61302)))) {
(void)({ const Value t95182 = p_49966; ({ const Value t95183[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4978), Value(1.0), Value(0.008)}; invoke(t95182, NM(171), SITE(61303), t95183, uint32_t(6)); }); });
}
if (truthy(get(f3_49967, NM(2516), SITE(61304)))) {
{
(void)({ const Value t95184 = p_49966; ({ const Value t95185[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6585, TX(4981), Value(0.016)}; invoke(t95184, NM(171), SITE(61305), t95185, uint32_t(6)); }); });
(void)({ const Value t95186 = p_49966; ({ const Value t95187[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4981), Value(0.014)}; invoke(t95186, NM(117), SITE(61306), t95187, uint32_t(3)); }); });
(void)({ const Value t95188 = p_49966; ({ const Value t95189[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4981), Value(0.014)}; invoke(t95188, NM(117), SITE(61307), t95189, uint32_t(3)); }); });
(void)({ const Value t95190 = p_49966; ({ const Value t95191[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4808), Value(0.014)}; invoke(t95190, NM(117), SITE(61308), t95191, uint32_t(3)); }); });
}
}
if (truthy(get(o_49968, NM(754), SITE(61309)))) {
{ double i_49996 = 0.0;
for (; (i_49996 < 4.0); (i_49996 = (i_49996 + 1.0))) {
{
double u_49997 = Jmod(({ double t95193 = (num(t_49969) * 0.5); (t95193 + (i_49996 * 0.27)); }), 1.0);
(void)({ const Value t95194 = p_49966; ({ const Value t95195[] = {Value((0.24 + (0.05 * i_49996))), Value((0.3 - (0.8 * u_49997))), Value(0.008), Value(0.018), TX(4982), Value(0.0)}; invoke(t95194, NM(549), SITE(61310), t95195, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_49968, NM(2517), SITE(61311)))) {
{
Value u_49998 = ({ const Value t95196[] = {Value(((num(t_49969) - 0.6) / 5.0))}; call(G.clamp8_2410, undefined, t95196, uint32_t(1)); });
(void)({ const Value t95197 = p_49966; ({ const Value t95198[] = {Value((0.27 - (0.01 * num(u_49998)))), Value((0.0 - (0.3 * num(u_49998)))), Value(0.011), Value(0.018), TX(4983), Value(0.0)}; invoke(t95197, NM(549), SITE(61312), t95198, uint32_t(6)); }); });
}
}
return undefined;
}
// function 194155
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value v_50162 = c[0]; Value n3_50163 = c[1]; 
return ({ const Value t95622 = G.host4_6763; ({ const Value t95623[] = {TX(3009), made(SHAPE(1211), {add(Value(40.0), n3_50163), v_50162})}; invoke(t95622, NM(2538), SITE(61683), t95623, uint32_t(2)); }); });
}
// newRun 194309
Value f6837() { Globals& G = *now_; 
(void)f6836(undefined);
(void)({ Value t95733 = G.S43_6782; ({ const Value t95732 = ({ Value t95730; t95730 = ({ const Value t95731 = G.place8_6785; if (t95731.none()) goto L95729; get(t95731, NM(640), SITE(61848)); }); L95729: t95730; }); set(t95733, NM(1524), t95732, SITE(61849)); t95732; }); });
(void)({ const bool t95734 = false; set(G.S43_6782, NM(1878), Value(t95734), SITE(61850)); t95734; });
(void)({ Value t95737 = G.S43_6782; ({ const Value t95736 = made(SHAPE(1219), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95735[] = {get(G.S43_6782, NM(495), SITE(61851))}; call(G.bestKey_6788, undefined, t95735, uint32_t(1)); })}); set(t95737, NM(617), t95736, SITE(61852)); t95736; }); });
(void)f6842(false, undefined);
(void)({ const Value t95738[] = {TX(2)}; call(G.say4_8482, undefined, t95738, uint32_t(1)); });
(void)f6838();
(void)({ Value t95740 = G.S43_6782; ({ const Value t95739 = Value(object()); set(t95740, NM(2250), t95739, SITE(61853)); t95739; }); });
Value k_50180 = ({ const Value t95741[] = {get(G.S43_6782, NM(495), SITE(61854))}; call(G.track2_6787, undefined, t95741, uint32_t(1)); });
(void)({ const Value t95742 = G.stand8_6765; ({ const Value t95743[] = {made(SHAPE(1220), {get(G.S43_6782, NM(495), SITE(61855)), get(k_50180, NM(1853), SITE(61856)), ({ Value t95744 = get(k_50180, NM(1853), SITE(61857)); add(t95744, get(k_50180, NM(2024), SITE(61858))); })})}; invoke(t95742, NM(2216), SITE(61859), t95743, uint32_t(1)); }); });
(void)({ const Value t95745 = G.stand8_6765; ({ const Value t95746[] = {TX(5054)}; invoke(t95745, NM(220), SITE(61860), t95746, uint32_t(1)); }); });
return undefined;
}
// function 586
Value w7012(const Call& c) { (void)c;   const Value twice_50713 = c.fn->held_()[0];  Value i_50715 = c[0]; 
return Value(!truthy(({ const Value t98462 = twice_50713; ({ const Value t98463[] = {i_50715}; invoke(t98462, NM(443), SITE(64764), t98463, uint32_t(1)); }); })));
}
// byKey 744
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50782 = c[0]; 
return ({ const Value t98615 = global(NM(50), SITE(64930)); ({ const Value t98616[] = {({ const Value t98620 = ({ const Value t98618 = ({ const Value t98617[] = {car3_50782}; call(G.channels_63, undefined, t98617, uint32_t(1)); }); ({ const Value t98619[] = {Value(function(w7035, "", 1, {}, 2))}; invoke(t98618, NM(206), SITE(64931), t98619, uint32_t(1)); }); }); ({ const Value t98621[] = {Value(function(w7036, "", 1, {}, 2))}; invoke(t98620, NM(16), SITE(64932), t98621, uint32_t(1)); }); })}; invoke(t98615, NM(1384), SITE(64933), t98616, uint32_t(1)); }); });
}
// function 1278
Value w7126(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51205 = c.fn->held_()[0]; const double L5_51200 = num(c.fn->held_()[1]); const double lh_51199 = num(c.fn->held_()[2]); const Value w_51197 = c.fn->held_()[3]; const double R6_51201 = num(c.fn->held_()[4]);  const Value t99502 = listOf(c[0]); Value name_51206 = element(t99502, 1.0); Value k_51207 = c[1]; 
(void)({ const Value t99503 = get(G.C_30, NM(49), SITE(65734)); set(b_51205, NM(27), t99503, SITE(65735)); t99503; });
(void)({ const Value t99504 = b_51205; ({ const Value t99505[] = {Value(L5_51200), Value((Jround((num(add(k_51207, Value(1.0))) * lh_51199)) - 1.0)), w_51197, Value(1.0)}; invoke(t99504, NM(46), SITE(65736), t99505, uint32_t(4)); }); });
(void)({ const Value t99506[] = {b_51205, name_51206, Value(((num(w_51197) - R6_51201) + 6.0)), Value(((num(k_51207) * lh_51199) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99506, uint32_t(5)); });
return undefined;
}
// k 1370
Value f7137(Value d_51261) { 
return ({ const Value t99654 = get(d_51261, NM(1), SITE(65838)); ({ const Value t99655[] = {Value(function(w7138, "", 2, {d_51261}, 2))}; invoke(t99654, NM(16), SITE(65839), t99655, uint32_t(1)); }); });
}
Value w7137(const Call& c) { (void)c;  return Value(f7137(c[0])); }
// wide4 1527
double f7165(Value s2_51420, Value st6_51403, Value r4_51396, Value fit5_51408, double H7_51414) { 
Value e_51421 = ({ const Value t99853 = get(st6_51403, NM(4), SITE(66013)); !t99853.none() ? t99853 : Value(0.6); }); Value g_51422 = ({ const Value t99854 = get(st6_51403, NM(359), SITE(66014)); !t99854.none() ? t99854 : Value(0.24); });
Value w_51423 = Value((-num(g_51422)));
for (Walk t99855(s2_51420); t99855.next();) { Value c2_51424 = t99855.now();
(void)(w_51423 = ({ Value t99857 = w_51423; add(t99857, add(((equal(c2_51424, TX(4904)) && less(({ const Value t99856 = get(st6_51403, NM(61), SITE(66015)); !t99856.none() ? t99856 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51421) * 0.62)) : e_51421), g_51422)); }));
}
return ({ double t99860 = (num(r4_51396) * num(fit5_51408)); Jmin(t99860, (num(({ Value t99859 = w_51423; add(t99859, ({ const Value t99858 = get(st6_51403, NM(174), SITE(66016)); !t99858.none() ? t99858 : Value(0.14); })); })) * H7_51414)); });
}
// max 2507
Value w7241(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3048
Value w7287(const Call& c) { (void)c;   const Value p_52258 = c.fn->held_()[0];  const Value t102137 = listOf(c[0]); Value c2_52271 = element(t102137, 0.0); Value on14_52272 = element(t102137, 1.0); Value i_52273 = c[1]; 
Value X_52274 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52273); Value y_52275 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52273);
(void)({ const Value t102138 = p_52258; ({ const Value t102139[] = {X_52274, y_52275, Value(4.0), (truthy(on14_52272) ? c2_52271 : TX(6018))}; invoke(t102138, NM(349), SITE(67342), t102139, uint32_t(4)); }); });
(void)({ const Value t102140 = p_52258; ({ const Value t102141[] = {X_52274, y_52275, Value(4.0), Value(0.7), TX(5925)}; invoke(t102140, NM(48), SITE(67343), t102141, uint32_t(5)); }); });
return undefined;
}
// live 3395
Value w7320(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value SANS3_51356 = c.fn->held_()[4]; const Value TOP17_51364 = c.fn->held_()[5]; const Value bodyOf3_51354 = c.fn->held_()[6]; const Value U2_51353 = c.fn->held_()[7];  Value p_52495 = c[0]; Value S44_52496 = c[1]; Value D11_52497 = c[2]; Value v_52498 = c[3]; 
Value t_52499 = get(v_52498, NM(174), SITE(67622)); Value N8_52500 = TX(6082); Value hub2_52501 = TX(4429);
(void)({ const Value t102646 = listed({({ const Value t102644[] = {t_52499}; call(water5_51347, undefined, t102644, uint32_t(1)); }), ({ const Value t102645[] = {t_52499, D11_52497}; call(fuel2_51348, undefined, t102645, uint32_t(2)); })}); ({ const Value t102647[] = {Value(function(w7321, "", 2, {p_52495, clk2_51342, clamp65_51344, N8_52500, hub2_52501, self}, 2))}; invoke(t102646, NM(21), SITE(67623), t102647, uint32_t(1)); }); });
(void)({ const Value t102653 = listed({listed({TX(5832), ({ const Value t102648 = get(v_52498, NM(220), SITE(67624)); !truthy(t102648) ? t102648 : Value(!truthy(get(t_52499, NM(2542), SITE(67625)))); })}), listed({TX(5832), ({ const Value t102651 = ({ const Value t102649 = get(v_52498, NM(220), SITE(67626)); !truthy(t102649) ? t102649 : get(t_52499, NM(2542), SITE(67627)); }); !truthy(t102651) ? t102651 : Value(less(({ const Value t102650 = get(t_52499, NM(2710), SITE(67628)); truthy(t102650) ? t102650 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102652 = get(v_52498, NM(220), SITE(67629)); !truthy(t102652) ? t102652 : Value(!!truthy(get(t_52499, NM(2711), SITE(67630)))); })}), listed({TX(5832), Value(!!truthy(get(t_52499, NM(1516), SITE(67631))))})}); ({ const Value t102654[] = {Value(function(w7322, "", 2, {p_52495}, 2))}; invoke(t102653, NM(21), SITE(67632), t102654, uint32_t(1)); }); });
(void)({ const Value t102655 = p_52495; ({ const Value t102656[] = {get(v_52498, NM(38), SITE(67633)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52498, NM(220), SITE(67634))) ? TX(5878) : TX(6083)), ({ Obj* t102657 = object(2); copyInto(t102657, SANS3_51356); t102657->put(NM(1961), Value(12.0)); Value{t102657}; })}; invoke(t102655, NM(2746), SITE(67635), t102656, uint32_t(6)); }); });
(void)({ const Value t102658 = p_52495; ({ const Value t102659[] = {get(v_52498, NM(1114), SITE(67636)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52498, NM(220), SITE(67637))) ? TX(5878) : TX(6083)), ({ Obj* t102660 = object(2); copyInto(t102660, SANS3_51356); t102660->put(NM(1961), Value(34.0)); Value{t102660}; })}; invoke(t102658, NM(2746), SITE(67638), t102659, uint32_t(6)); }); });
for (Walk t102661(listed({listed({Value((-56.0)), ({ const Value t102663[] = {Value(((-126.0) + (252.0 * num(f7163(v_52498, f7159(D11_52497, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102663, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102664 = p_52495; ({ const Value t102665[] = {S44_52496, get(v_52498, NM(0), SITE(67639))}; invoke(t102664, NM(1506), SITE(67640), t102665, uint32_t(2)); }); })})})); t102661.next();) { const Value t102662 = listOf(t102661.now()); Value X_52509 = element(t102662, 0.0); Value w_52510 = element(t102662, 1.0);
{
(void)({ const Value t102666 = p_52495; ({ const Value t102667[] = {X_52509, Value((-6.0)), w_52510, TX(5565), Value(50.0), Value(3.2), N8_52500, Value(0.0)}; invoke(t102666, NM(1516), SITE(67641), t102667, uint32_t(8)); }); });
(void)({ const Value t102668 = p_52495; ({ const Value t102669[] = {X_52509, Value((-6.0)), Value(7.0), hub2_52501}; invoke(t102668, NM(349), SITE(67642), t102669, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3713
Value w7347(const Call& c) { (void)c;   const Value SANS3_51356 = c.fn->held_()[0];  Value p_52687 = c[0]; Value S44_52688 = c[1]; Value D11_52689 = c[2]; Value v_52690 = c[3]; 
(void)({ const Value t103128 = p_52687; ({ const Value t103129[] = {get(v_52690, NM(38), SITE(67914)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t103130 = v_52690; ({ const Value t103131[] = {TX(6133), TX(6122)}; invoke(t103130, NM(190), SITE(67915), t103131, uint32_t(2)); }); }), ({ Obj* t103132 = object(2); copyInto(t103132, SANS3_51356); t103132->put(NM(1961), Value(24.0)); Value{t103132}; })}; invoke(t103128, NM(2746), SITE(67916), t103129, uint32_t(6)); }); });
(void)({ const Value t103133 = p_52687; ({ const Value t103134[] = {get(v_52690, NM(1114), SITE(67917)), Value(0.0), Value(57.5), Value(12.5), TX(6133), ({ Obj* t103135 = object(2); copyInto(t103135, SANS3_51356); t103135->put(NM(1961), Value(34.0)); Value{t103135}; })}; invoke(t103133, NM(2746), SITE(67918), t103134, uint32_t(6)); }); });
(void)({ const Value t103136 = p_52687; ({ const Value t103137[] = {get(v_52690, NM(2754), SITE(67919)), Value(0.0), Value(74.6), Value(6.0), TX(6138), made(SHAPE(1301), {Value(26.0)})}; invoke(t103136, NM(39), SITE(67920), t103137, uint32_t(6)); }); });
(void)({ const Value t103138 = p_52687; ({ const Value t103139[] = {Value(0.0), Value(2.0), ({ const Value t103140 = p_52687; ({ const Value t103141[] = {S44_52688, get(v_52690, NM(0), SITE(67921))}; invoke(t103140, NM(1506), SITE(67922), t103141, uint32_t(2)); }); }), TX(5536), Value(73.0), Value(5.0), TX(6141), Value(18.0)}; invoke(t103138, NM(1516), SITE(67923), t103139, uint32_t(8)); }); });
(void)({ const Value t103142 = p_52687; ({ const Value t103143[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t103144 = p_52687; ({ const Value t103145[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6142), TX(1913)}; invoke(t103144, NM(335), SITE(67924), t103145, uint32_t(6)); }); })}; invoke(t103142, NM(349), SITE(67925), t103143, uint32_t(4)); }); });
(void)({ const Value t103146 = p_52687; ({ const Value t103147[] = {Value(0.0), Value(2.0), Value(3.0), TX(6143)}; invoke(t103146, NM(349), SITE(67926), t103147, uint32_t(4)); }); });
return undefined;
}
// disc 4977
Value w7436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53217 = c[0]; Value py2_53218 = c[1]; Value r4_53219 = c[2]; Value c2_53220 = c[3]; 
if (truthy(({ const Value t104011 = c2_53220; !truthy(t104011) ? t104011 : Value(equal(get(self, NM(931), SITE(68506)), c2_53220)); }))) {
{
(void)({ const Value t104012 = self; ({ const Value t104013[] = {px3_53217, py2_53218, r4_53219, TX(5764), TX(5765)}; invoke(t104012, NM(914), SITE(68507), t104013, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t104021 = ({ const Value t104017 = get(self, NM(2772), SITE(68508)); truthy(t104017) ? t104017 : ({ const Value t104016 = get(self, NM(36), SITE(68509)); !truthy(t104016) ? t104016 : ({ const Value t104014 = self; ({ const Value t104015[] = {px3_53217, py2_53218}; invoke(t104014, NM(159), SITE(68510), t104015, uint32_t(2)); }); }); }); }); truthy(t104021) ? t104021 : Value(((equal(Value(kindOf(c2_53220)), TX(523)) && less(r4_53219, Value(4.0), 0)) && (less(get(({ const Value t104018[] = {c2_53220}; call(G.hue_149, undefined, t104018, uint32_t(1)); }), NM(117), SITE(68511)), Value(0.88), 1) || (less(get(({ const Value t104019[] = {c2_53220}; call(G.hue_149, undefined, t104019, uint32_t(1)); }), NM(103), SITE(68512)), Value(0.5), 1) && less(get(({ const Value t104020[] = {c2_53220}; call(G.hue_149, undefined, t104020, uint32_t(1)); }), NM(117), SITE(68513)), Value(0.3), 1))))); }))) {
(void)({ const Value t104022[] = {px3_53217, py2_53218, r4_53219, (equal(Value(kindOf(c2_53220)), TX(523)) ? ({ const Value t104023 = self; ({ const Value t104024[] = {c2_53220}; invoke(t104023, NM(186), SITE(68514), t104024, uint32_t(1)); }); }) : c2_53220)}; call(superGet(HOMECLASS, NM(349), false, self), self, t104022, uint32_t(4)); });
}
return undefined;
}
// live 5077
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value p_53268 = c[0]; Value S44_53269 = c[1]; Value D11_53270 = c[2]; Value v_53271 = c[3]; 
Value t_53272 = get(v_53271, NM(174), SITE(68595));
(void)({ const Value t104140 = listed({({ const Value t104136[] = {t_53272}; call(G.oilP_154, undefined, t104136, uint32_t(1)); }), ({ const Value t104137[] = {t_53272}; call(G.oilT_155, undefined, t104137, uint32_t(1)); }), ({ const Value t104138[] = {t_53272}; call(G.water_156, undefined, t104138, uint32_t(1)); }), ({ const Value t104139[] = {t_53272, D11_53270}; call(G.fuel_157, undefined, t104139, uint32_t(2)); })}); ({ const Value t104141[] = {Value(function(w7455, "", 2, {p_53268}, 2))}; invoke(t104140, NM(21), SITE(68596), t104141, uint32_t(1)); }); });
(void)({ const Value t104142 = p_53268; ({ const Value t104143[] = {Value((-40.0)), Value(1.0), ({ const Value t104144 = p_53268; ({ const Value t104145[] = {S44_53269, get(v_53271, NM(0), SITE(68597))}; invoke(t104144, NM(1506), SITE(68598), t104145, uint32_t(2)); }); }), TX(5565), Value(78.0), Value(4.2), TX(6183), Value(0.0)}; invoke(t104142, NM(1516), SITE(68599), t104143, uint32_t(8)); }); });
(void)({ const Value t104146 = p_53268; ({ const Value t104147[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4654)}; invoke(t104146, NM(349), SITE(68600), t104147, uint32_t(4)); }); });
(void)({ const Value t104148 = p_53268; ({ const Value t104149[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6184)}; invoke(t104148, NM(48), SITE(68601), t104149, uint32_t(5)); }); });
(void)({ const Value t104150 = p_53268; ({ const Value t104151[] = {get(v_53271, NM(38), SITE(68602)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t104152 = v_53271; ({ const Value t104153[] = {TX(6185), TX(6186)}; invoke(t104152, NM(190), SITE(68603), t104153, uint32_t(2)); }); }), ({ Obj* t104154 = object(2); copyInto(t104154, G.DIN_167); t104154->put(NM(1961), Value(21.0)); Value{t104154}; })}; invoke(t104150, NM(2746), SITE(68604), t104151, uint32_t(6)); }); });
(void)({ const Value t104155 = p_53268; ({ const Value t104156[] = {get(v_53271, NM(1114), SITE(68605)), Value((-28.0)), Value(53.5), Value(15.5), TX(6185), ({ Obj* t104157 = object(2); copyInto(t104157, G.DIN_167); t104157->put(NM(1961), Value(46.0)); Value{t104157}; })}; invoke(t104155, NM(2746), SITE(68606), t104156, uint32_t(6)); }); });
(void)({ const Value t104158 = p_53268; ({ const Value t104159[] = {get(v_53271, NM(2754), SITE(68607)), Value((-28.0)), Value(68.5), Value(7.5), TX(6187), made(SHAPE(1342), {Value(1.0)})}; invoke(t104158, NM(39), SITE(68608), t104159, uint32_t(6)); }); });
return undefined;
}
// back 5348
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value p_53373 = c[0]; Value S44_53374 = c[1]; Value D11_53375 = c[2]; 
(void)({ const Value t104558 = p_53373; ({ const Value t104559[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5567), TX(422), Value(1.4)}; invoke(t104558, NM(581), SITE(68869), t104559, uint32_t(5)); }); });
for (Walk t104560(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104560.next();) { const Value t104561 = listOf(t104560.now()); Value px3_53376 = element(t104561, 0.0); Value py2_53377 = element(t104561, 1.0); Value r4_53378 = element(t104561, 2.0);
(void)({ const Value t104562 = p_53373; ({ const Value t104563[] = {px3_53376, py2_53377, r4_53378, TX(4852)}; invoke(t104562, NM(349), SITE(68870), t104563, uint32_t(4)); }); });
}
(void)({ const Value t104564 = p_53373; ({ const Value t104565[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6273)}; invoke(t104564, NM(48), SITE(68871), t104565, uint32_t(5)); }); });
(void)({ const Value t104566 = p_53373; ({ const Value t104567[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(676), TX(5698)}; invoke(t104566, NM(914), SITE(68872), t104567, uint32_t(5)); }); });
(void)({ const Value t104568 = p_53373; ({ const Value t104569[] = {S44_53374, get(S44_53374, NM(24), SITE(68873)), get(S44_53374, NM(130), SITE(68874)), Value(88.0), Value(7.0), TX(6274)}; invoke(t104568, NM(1116), SITE(68875), t104569, uint32_t(6)); }); });
(void)({ const Value t104570 = p_53373; ({ const Value t104571[] = {S44_53374, Value(92.0), made(SHAPE(1300), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6275), TX(6275), TX(6276)})})}; invoke(t104570, NM(2747), SITE(68876), t104571, uint32_t(3)); }); });
(void)({ const Value t104572 = p_53373; ({ const Value t104573[] = {S44_53374, Value(65.0), Value(15.0), TX(6275), made(SHAPE(1298), {({ Obj* t104574 = object(2); copyInto(t104574, G.SANS_166); t104574->put(NM(2724), Value(0.14)); Value{t104574}; }), TX(6194)})}; invoke(t104572, NM(2748), SITE(68877), t104573, uint32_t(5)); }); });
(void)({ const Value t104575 = p_53373; ({ const Value t104576[] = {add(add(TX(6277), get(S44_53374, NM(2749), SITE(68878))), TX(5426)), Value((-44.0)), Value(28.0), Value(8.5), TX(6278), made(SHAPE(1222), {Value(1.0)})}; invoke(t104575, NM(440), SITE(68879), t104576, uint32_t(6)); }); });
(void)({ const Value t104577 = p_53373; ({ const Value t104578[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5550), TX(5551)}; invoke(t104577, NM(154), SITE(68880), t104578, uint32_t(7)); }); });
for (Walk t104579(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104581[] = {D11_53375}; call(G.two_160, undefined, t104581, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5494)}), listed({Value(94.0), Value(55.0), TX(4146)})})); t104579.next();) { const Value t104580 = listOf(t104579.now()); Value x_53379 = element(t104580, 0.0); Value y_53380 = element(t104580, 1.0); Value n3_53381 = element(t104580, 2.0);
(void)({ const Value t104582 = p_53373; ({ const Value t104583[] = {x_53379, y_53380, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1351), {Value(4.0), n3_53381, (equal(n3_53381, TX(4146)) ? null : TX(6279)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104582, NM(461), SITE(68881), t104583, uint32_t(6)); }); });
}
return undefined;
}
// function 6253
Value w7546(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53766 = num(c.fn->held_()[0]); const Value p_53762 = c.fn->held_()[1];  Value i_53769 = c[0]; Value f3_53770 = c[1]; 
if (less(f3_53770, Value(k_53766), 2)) {
(void)({ const Value t105933 = self; ({ const Value t105934[] = {p_53762, f3_53770, TX(6529)}; invoke(t105933, NM(433), SITE(69735), t105934, uint32_t(3)); }); });
}
return undefined;
}
// on 7784
Value w7712(const Call& c) { (void)c;     Value p_54561 = c[0]; Value v_54562 = c[1]; Value t_54563 = c[2]; 
(void)({ const Value t107910 = listed({listed({TX(5504), Value((num(add(get(v_54562, NM(2069), SITE(71439)), Value(1.0))) / 2.6))}), listed({TX(4146), Value(((num(get(v_54562, NM(2543), SITE(71440))) - 40.0) / 110.0))}), listed({TX(5494), Value(((num(get(v_54562, NM(1597), SITE(71441))) - 40.0) / 90.0))})}); ({ const Value t107911[] = {Value(function(w7713, "", 2, {v_54562, p_54561}, 2))}; invoke(t107910, NM(21), SITE(71442), t107911, uint32_t(1)); }); });
return undefined;
}
// function 8006
Value w7734(const Call& c) { (void)c;     Value c2_54631 = c[0]; 
return listed({get(c2_54631, NM(152), SITE(71552)), Value(({ Value t108045 = get(c2_54631, NM(7), SITE(71553)); (num(t108045) - num(get(c2_54631, NM(61), SITE(71554)))); })), ({ Value t108046 = get(c2_54631, NM(7), SITE(71555)); add(t108046, get(c2_54631, NM(61), SITE(71556))); })});
}
// blend2 9528
Value w7891(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55290 = c[0]; Value b_55291 = c[1]; Value t_55292 = c[2]; 
if ((equal(a2_55290, b_55291) || less(t_55292, Value(0.0), 2))) {
return a2_55290;
}
if (less(t_55292, Value(1.0), 3)) {
return b_55291;
}
Value o_55293 = made(SHAPE(1411), {(less(t_55292, Value(0.5), 0) ? get(a2_55290, NM(80), SITE(73085)) : get(b_55291, NM(80), SITE(73086))), get(a2_55290, NM(80), SITE(73087)), get(b_55291, NM(80), SITE(73088)), t_55292});
for (Walk t109722(G.FIELDS_293); t109722.next();) { Value k_55294 = t109722.now();
(void)({ const Value t109724 = ({ const Value t109723[] = {element(a2_55290, k_55294), element(b_55291, k_55294), t_55292}; call(G.mix3_265, undefined, t109723, uint32_t(3)); }); put(o_55293, k_55294, t109724); t109724; });
}
return o_55293;
}
// nose 12359
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56483 = c[0]; 
Value roof6_56484 = ({ const Value t112430[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112430, uint32_t(7)); });
(void)({ const Value t112431 = P15_56483; ({ const Value t112432[] = {roof6_56484, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112431, NM(127), SITE(74417), t112432, uint32_t(4)); }); });
(void)({ const Value t112433[] = {P15_56483, ({ const Value t112434[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112434, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112433, uint32_t(5)); });
Value c2_56485 = ({ const Value t112435[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112435, uint32_t(8)); });
(void)({ const Value t112436 = P15_56483; ({ const Value t112437[] = {TX(7002), Value(1.4), TX(70), Value(0.35)}; invoke(t112436, NM(128), SITE(74418), t112437, uint32_t(4)); }); });
(void)({ const Value t112438 = P15_56483; ({ const Value t112439[] = {c2_56485, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112438, NM(127), SITE(74419), t112439, uint32_t(4)); }); });
(void)f115(P15_56483, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112440 = P15_56483; ({ const Value t112441[] = {({ const Value t112442[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112442, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112440, NM(127), SITE(74420), t112441, uint32_t(4)); }); });
(void)({ const Value t112443[] = {P15_56483, TX(7003), TX(7004)}; call(G.line_468, undefined, t112443, uint32_t(3)); });
(void)({ const Value t112444[] = {P15_56483, Value(90.0)}; call(G.vanface_498, undefined, t112444, uint32_t(2)); });
(void)({ const Value t112445[] = {P15_56483, ({ const Value t112446[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112446, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112445, uint32_t(4)); });
(void)({ const Value t112447[] = {P15_56483, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112447, uint32_t(9)); });
(void)({ const Value t112448[] = {P15_56483, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7256, undefined, t112448, uint32_t(7)); });
(void)({ const Value t112449[] = {P15_56483, Value(56.0), TX(121)}; call(G.plate_7257, undefined, t112449, uint32_t(3)); });
return undefined;
}
// lid 13048
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
(void)({ const Value t113277 = P15_56600; ({ const Value t113278[] = {({ const Value t113279[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113279, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113277, NM(116), SITE(74655), t113278, uint32_t(3)); }); });
(void)({ const Value t113280 = P15_56600; ({ const Value t113281[] = {({ const Value t113282[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113282, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113280, NM(116), SITE(74656), t113281, uint32_t(3)); }); });
return undefined;
}
// back 14391
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56832 = c[0]; 
(void)({ const Value t114522 = P15_56832; ({ const Value t114523[] = {({ const Value t114524[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114524, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114522, NM(117), SITE(75026), t114523, uint32_t(4)); }); });
(void)({ const Value t114525[] = {P15_56832, ({ const Value t114526[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114526, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114525, uint32_t(5)); });
for (Walk t114527(listed({Value(60.0)})); t114527.next();) { Value x_56833 = t114527.now();
(void)({ const Value t114528 = P15_56832; ({ const Value t114529[] = {glue({TX(89), x_56833, TX(7084), x_56833, TX(7123)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114528, NM(128), SITE(75027), t114529, uint32_t(4)); }); });
}
(void)({ const Value t114530[] = {P15_56832}; call(G.bare_537, undefined, t114530, uint32_t(1)); });
(void)({ const Value t114531[] = {P15_56832, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114531, uint32_t(3)); });
(void)({ const Value t114532 = P15_56832; ({ const Value t114533[] = {TX(7086), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114532, NM(117), SITE(75028), t114533, uint32_t(4)); }); });
return undefined;
}
// first 15516
Value w8387(const Call& c) { (void)c;     Value P15_57067 = c[0]; 
Value d_57068 = TX(7219);
(void)f86(P15_57067, d_57068, Value(106.0), Value(176.0), undefined);
(void)({ const Value t115988 = P15_57067; ({ const Value t115989[] = {d_57068, Value(1.8), TX(152), Value(0.9)}; invoke(t115988, NM(117), SITE(75564), t115989, uint32_t(4)); }); });
(void)({ const Value t115990 = P15_57067; ({ const Value t115991[] = {TX(7220), TX(92), Value(0.3)}; invoke(t115990, NM(116), SITE(75565), t115991, uint32_t(3)); }); });
return undefined;
}
// draw 18120
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57682 = c[0]; 
(void)({ const Value t120554 = P15_57682; ({ const Value t120555[] = {({ const Value t120556[] = {TX(8042)}; call(G.s_576, undefined, t120556, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120554, NM(116), SITE(77113), t120555, uint32_t(2)); }); });
(void)({ const Value t120557 = P15_57682; ({ const Value t120558[] = {({ const Value t120559[] = {TX(8042)}; call(G.s_576, undefined, t120559, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120557, NM(127), SITE(77114), t120558, uint32_t(4)); }); });
(void)({ const Value t120560 = P15_57682; ({ const Value t120561[] = {({ const Value t120562[] = {TX(8043)}; call(G.s_576, undefined, t120562, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120560, NM(117), SITE(77115), t120561, uint32_t(4)); }); });
(void)({ const Value t120563 = P15_57682; ({ const Value t120564[] = {TX(8044), Value(0.4), TX(70), Value(0.7)}; invoke(t120563, NM(128), SITE(77116), t120564, uint32_t(4)); }); });
(void)({ const Value t120565 = P15_57682; ({ const Value t120566[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120565, NM(117), SITE(77117), t120566, uint32_t(4)); }); });
(void)({ const Value t120567 = P15_57682; ({ const Value t120568[] = {({ const Value t120569[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120569, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120567, NM(116), SITE(77118), t120568, uint32_t(2)); }); });
(void)({ const Value t120570 = P15_57682; ({ const Value t120571[] = {({ const Value t120572[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120572, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120570, NM(117), SITE(77119), t120571, uint32_t(4)); }); });
(void)({ const Value t120573 = P15_57682; ({ const Value t120574[] = {({ const Value t120575[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120575, uint32_t(3)); }), TX(70)}; invoke(t120573, NM(116), SITE(77120), t120574, uint32_t(2)); }); });
(void)({ const Value t120576 = P15_57682; ({ const Value t120577[] = {({ const Value t120578[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120578, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120576, NM(127), SITE(77121), t120577, uint32_t(4)); }); });
{ double q2_57684 = 0.0;
for (; (q2_57684 < 6.0); (q2_57684 = (q2_57684 + 1.0))) {
{
double a2_57685 = ((((q2_57684 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120580 = P15_57682; ({ const Value t120581[] = {({ const Value t120582[] = {Value((std::cos(a2_57685) * 4.5)), Value((std::sin(a2_57685) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120582, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120580, NM(116), SITE(77122), t120581, uint32_t(3)); }); });
}
} }
Value R6_57683 = ({ const Value t120583[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120583, uint32_t(3)); });
(void)({ const Value t120584 = P15_57682; ({ const Value t120585[] = {R6_57683, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120584, NM(117), SITE(77123), t120585, uint32_t(4)); }); });
(void)({ const Value t120586 = P15_57682; ({ const Value t120587[] = {({ const Value t120588[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120588, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120586, NM(117), SITE(77124), t120587, uint32_t(4)); }); });
(void)({ const Value t120589 = P15_57682; ({ const Value t120590[] = {({ const Value t120591[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120591, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120589, NM(117), SITE(77125), t120590, uint32_t(4)); }); });
return undefined;
}
// function 20031
Value w8616(const Call& c) { (void)c;     Value v_58010 = c[0]; 
return f191(v_58010, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// kitOf2 23759
Value w8638(const Call& c) { (void)c;     Value L5_58089 = c[0]; Value ax2_58090 = c[1]; 
return ({ const Value t121788 = L5_58089; !truthy(t121788) ? t121788 : ({ const Value t121786 = ({ const Value t121784 = Value(array()); ({ const Value t121785[] = {L5_58089}; invoke(t121784, NM(358), SITE(77674), t121785, uint32_t(1)); }); }); ({ const Value t121787[] = {Value(function(w8639, "", 1, {ax2_58090}, 2))}; invoke(t121786, NM(16), SITE(77675), t121787, uint32_t(1)); }); }); });
}
// flip 25418
Value w8708(const Call& c) { (void)c;     Value a2_58277 = c[0]; 
return ({ const Value t122188 = ({ const Value t122186 = a2_58277; ({ const Value t122187[] = {Value(function(w8709, "", 1, {}, 2))}; invoke(t122186, NM(16), SITE(77896), t122187, uint32_t(1)); }); }); invoke(t122188, NM(59), SITE(77897), nullptr, uint32_t(0)); });
}
// D11 25440
double f8717(Value m3_58312, Value n3_58313) { 
return ({ const double t122224 = ({ double t122223 = ({ Value t122221 = element(m3_58312, 0.0); (num(t122221) - num(element(n3_58313, 0.0))); }); Jhypot(t122223, ({ Value t122222 = element(m3_58312, 1.0); (num(t122222) - num(element(n3_58313, 1.0))); })); }); truthy(t122224) ? t122224 : 0.000001; });
}
// bonnet 26128
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58502 = c[0]; 
Value b_58503 = ({ const Value t123646[] = {TX(8426)}; call(G.shut_739, undefined, t123646, uint32_t(1)); });
(void)({ const Value t123647 = P15_58502; ({ const Value t123648[] = {b_58503, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123647, NM(127), SITE(78376), t123648, uint32_t(4)); }); });
(void)({ const Value t123649 = P15_58502; ({ const Value t123650[] = {({ const Value t123651[] = {TX(8427)}; call(G.run2_740, undefined, t123651, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123649, NM(117), SITE(78377), t123650, uint32_t(4)); }); });
(void)({ const Value t123652 = P15_58502; ({ const Value t123653[] = {({ const Value t123654[] = {TX(8428)}; call(G.run2_740, undefined, t123654, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123652, NM(117), SITE(78378), t123653, uint32_t(4)); }); });
(void)({ const Value t123655 = P15_58502; ({ const Value t123656[] = {({ const Value t123657[] = {TX(8429)}; call(G.run2_740, undefined, t123657, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123655, NM(117), SITE(78379), t123656, uint32_t(4)); }); });
(void)({ const Value t123658 = P15_58502; ({ const Value t123659[] = {({ const Value t123660[] = {TX(8430)}; call(G.shut_739, undefined, t123660, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123658, NM(127), SITE(78380), t123659, uint32_t(4)); }); });
return undefined;
}
// rear 26187
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58514 = c[0]; 
(void)({ const Value t123756 = P15_58514; ({ const Value t123757[] = {({ const Value t123758[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123758, uint32_t(4)); }), TX(70)}; invoke(t123756, NM(116), SITE(78412), t123757, uint32_t(2)); }); });
(void)({ const Value t123759 = P15_58514; ({ const Value t123760[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123759, NM(150), SITE(78413), t123760, uint32_t(3)); }); });
(void)({ const Value t123761 = P15_58514; ({ const Value t123762[] = {({ const Value t123763[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123763, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123761, NM(127), SITE(78414), t123762, uint32_t(4)); }); });
(void)({ const Value t123764[] = {P15_58514, ({ const Value t123765[] = {G.E57r_763}; call(G.half_737, undefined, t123765, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123764, uint32_t(6)); });
(void)({ const Value t123766 = P15_58514; ({ const Value t123767[] = {({ const Value t123768[] = {TX(8445)}; call(G.shut_739, undefined, t123768, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123766, NM(129), SITE(78415), t123767, uint32_t(3)); }); });
(void)({ const Value t123769 = P15_58514; ({ const Value t123770[] = {({ const Value t123771[] = {TX(8446)}; call(G.run2_740, undefined, t123771, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123769, NM(128), SITE(78416), t123770, uint32_t(4)); }); });
(void)({ const Value t123772 = P15_58514; ({ const Value t123773[] = {({ const Value t123774[] = {TX(8447)}; call(G.arch_738, undefined, t123774, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123772, NM(117), SITE(78417), t123773, uint32_t(4)); }); });
(void)({ const Value t123775[] = {P15_58514, ({ const Value t123776[] = {TX(8448)}; call(G.half_737, undefined, t123776, uint32_t(1)); }), ({ const Value t123777[] = {TX(8449)}; call(G.half_737, undefined, t123777, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123775, uint32_t(5)); });
(void)({ const Value t123778 = P15_58514; ({ const Value t123779[] = {({ const Value t123780[] = {TX(8450)}; call(G.half_737, undefined, t123780, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123778, NM(127), SITE(78418), t123779, uint32_t(4)); }); });
(void)({ const Value t123781 = P15_58514; ({ const Value t123782[] = {({ const Value t123783[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123783, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123781, NM(116), SITE(78419), t123782, uint32_t(3)); }); });
(void)({ const Value t123784 = P15_58514; ({ const Value t123785[] = {TX(287), ({ const Value t123786[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123786, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123784, NM(133), SITE(78420), t123785, uint32_t(3)); }); });
(void)({ const Value t123787 = P15_58514; ({ const Value t123788[] = {TX(8451), Value(1.1), TX(70)}; invoke(t123787, NM(117), SITE(78421), t123788, uint32_t(3)); }); });
(void)({ const Value t123789 = P15_58514; ({ const Value t123790[] = {TX(8452), Value(0.9), TX(70)}; invoke(t123789, NM(117), SITE(78422), t123790, uint32_t(3)); }); });
(void)({ const Value t123791 = P15_58514; ({ const Value t123792[] = {({ const Value t123793[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123793, uint32_t(4)); }), TX(70)}; invoke(t123791, NM(116), SITE(78423), t123792, uint32_t(2)); }); });
(void)({ const Value t123794 = P15_58514; ({ const Value t123795[] = {({ const Value t123796[] = {TX(8453)}; call(G.shut_739, undefined, t123796, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123794, NM(129), SITE(78424), t123795, uint32_t(3)); }); });
(void)({ const Value t123797 = P15_58514; ({ const Value t123798[] = {TX(143), ({ const Value t123799[] = {TX(8454)}; call(G.shut_739, undefined, t123799, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123797, NM(133), SITE(78425), t123798, uint32_t(3)); }); });
(void)({ const Value t123800 = P15_58514; ({ const Value t123801[] = {TX(144), ({ const Value t123802[] = {TX(8455)}; call(G.shut_739, undefined, t123802, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123800, NM(133), SITE(78426), t123801, uint32_t(3)); }); });
(void)({ const Value t123803 = P15_58514; ({ const Value t123804[] = {TX(60), ({ const Value t123805[] = {TX(8456)}; call(G.shut_739, undefined, t123805, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123803, NM(133), SITE(78427), t123804, uint32_t(3)); }); });
for (Walk t123806(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123806.next();) { Value y_58516 = t123806.now();
(void)({ const Value t123807 = P15_58514; ({ const Value t123808[] = {glue({TX(8457), y_58516, TX(8458)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123807, NM(128), SITE(78428), t123808, uint32_t(4)); }); });
}
(void)({ const Value t123809 = P15_58514; ({ const Value t123810[] = {({ const Value t123811[] = {TX(8459)}; call(G.shut_739, undefined, t123811, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123809, NM(135), SITE(78429), t123810, uint32_t(4)); }); });
(void)({ const Value t123812 = P15_58514; ({ const Value t123813[] = {({ const Value t123814[] = {TX(8460)}; call(G.half_737, undefined, t123814, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t123812, NM(127), SITE(78430), t123813, uint32_t(4)); }); });
(void)({ const Value t123815 = P15_58514; ({ const Value t123816[] = {({ const Value t123817[] = {TX(8461)}; call(G.half_737, undefined, t123817, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t123815, NM(127), SITE(78431), t123816, uint32_t(4)); }); });
Value G23_58515 = ({ const Value t123818[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123818, uint32_t(5)); });
(void)({ const Value t123819 = P15_58514; ({ const Value t123820[] = {G23_58515}; invoke(t123819, NM(116), SITE(78432), t123820, uint32_t(1)); }); });
(void)({ const Value t123821 = P15_58514; ({ const Value t123822[] = {G23_58515, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123821, NM(127), SITE(78433), t123822, uint32_t(4)); }); });
(void)({ const Value t123823 = P15_58514; ({ const Value t123824[] = {G23_58515, Value(0.35), TX(123), Value(0.6)}; invoke(t123823, NM(117), SITE(78434), t123824, uint32_t(4)); }); });
(void)({ const Value t123825 = P15_58514; ({ const Value t123826[] = {TX(8462), Value(0.7), TX(70), Value(0.75)}; invoke(t123825, NM(117), SITE(78435), t123826, uint32_t(4)); }); });
(void)({ const Value t123827 = P15_58514; ({ const Value t123828[] = {({ const Value t123829[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123829, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123827, NM(116), SITE(78436), t123828, uint32_t(3)); }); });
(void)({ const Value t123830 = P15_58514; ({ const Value t123831[] = {({ const Value t123832[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123832, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123830, NM(117), SITE(78437), t123831, uint32_t(4)); }); });
(void)({ const Value t123833 = P15_58514; ({ const Value t123834[] = {({ const Value t123835[] = {TX(8460)}; call(G.half_737, undefined, t123835, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123833, NM(117), SITE(78438), t123834, uint32_t(4)); }); });
(void)({ const Value t123836 = P15_58514; ({ const Value t123837[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123836, NM(136), SITE(78439), t123837, uint32_t(4)); }); });
(void)({ const Value t123838 = P15_58514; ({ const Value t123839[] = {({ const Value t123840[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123840, uint32_t(3)); }), TX(152)}; invoke(t123838, NM(116), SITE(78440), t123839, uint32_t(2)); }); });
(void)({ const Value t123841 = P15_58514; ({ const Value t123842[] = {({ const Value t123843[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123843, uint32_t(3)); }), TX(70)}; invoke(t123841, NM(116), SITE(78441), t123842, uint32_t(2)); }); });
(void)({ const Value t123844 = P15_58514; ({ const Value t123845[] = {({ const Value t123846[] = {TX(8463)}; call(G.run2_740, undefined, t123846, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123844, NM(128), SITE(78442), t123845, uint32_t(4)); }); });
(void)({ const Value t123847 = P15_58514; ({ const Value t123848[] = {({ const Value t123849[] = {TX(8464)}; call(G.arch_738, undefined, t123849, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123847, NM(117), SITE(78443), t123848, uint32_t(4)); }); });
(void)({ const Value t123850 = P15_58514; ({ const Value t123851[] = {({ const Value t123852[] = {TX(8465)}; call(G.half_737, undefined, t123852, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123850, NM(127), SITE(78444), t123851, uint32_t(4)); }); });
(void)({ const Value t123853 = P15_58514; ({ const Value t123854[] = {({ const Value t123855[] = {TX(8466)}; call(G.run2_740, undefined, t123855, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123853, NM(128), SITE(78445), t123854, uint32_t(4)); }); });
(void)({ const Value t123856 = P15_58514; ({ const Value t123857[] = {({ const Value t123858[] = {TX(8467)}; call(G.shut_739, undefined, t123858, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123856, NM(129), SITE(78446), t123857, uint32_t(2)); }); });
(void)({ const Value t123859 = P15_58514; ({ const Value t123860[] = {({ const Value t123861[] = {TX(8468)}; call(G.half_737, undefined, t123861, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123859, NM(127), SITE(78447), t123860, uint32_t(4)); }); });
(void)({ const Value t123862 = P15_58514; ({ const Value t123863[] = {({ const Value t123864[] = {TX(8469)}; call(G.arch_738, undefined, t123864, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123862, NM(117), SITE(78448), t123863, uint32_t(4)); }); });
(void)({ const Value t123865 = P15_58514; ({ const Value t123866[] = {({ const Value t123867[] = {TX(8470)}; call(G.arch_738, undefined, t123867, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123865, NM(117), SITE(78449), t123866, uint32_t(4)); }); });
(void)({ const Value t123868 = P15_58514; ({ const Value t123869[] = {({ const Value t123870[] = {TX(8471)}; call(G.arch_738, undefined, t123870, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123868, NM(117), SITE(78450), t123869, uint32_t(4)); }); });
(void)({ const Value t123871 = P15_58514; ({ const Value t123872[] = {({ const Value t123873[] = {TX(8472)}; call(G.half_737, undefined, t123873, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123871, NM(127), SITE(78451), t123872, uint32_t(4)); }); });
(void)({ const Value t123874 = P15_58514; ({ const Value t123875[] = {({ const Value t123876[] = {TX(8473)}; call(G.shut_739, undefined, t123876, uint32_t(1)); }), TX(70)}; invoke(t123874, NM(116), SITE(78452), t123875, uint32_t(2)); }); });
(void)({ const Value t123877 = P15_58514; ({ const Value t123878[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123877, NM(153), SITE(78453), t123878, uint32_t(5)); }); });
(void)({ const Value t123879 = P15_58514; ({ const Value t123880[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123879, NM(153), SITE(78454), t123880, uint32_t(5)); }); });
(void)({ const Value t123881 = P15_58514; ({ const Value t123882[] = {({ const Value t123883[] = {TX(8474)}; call(G.run2_740, undefined, t123883, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123881, NM(128), SITE(78455), t123882, uint32_t(4)); }); });
return undefined;
}
// function 27552
Value w8825(const Call& c) { (void)c;   const Value q2_58814 = c.fn->held_()[0];  Value v_58828 = c[0]; 
return f8824(v_58828, Value((-1.0)), q2_58814);
}
// box5 28246
Value w8854(const Call& c) { (void)c;     Value x_58925 = c[0]; Value y_58926 = c[1]; Value w_58927 = c[2]; Value h4_58928 = c[3]; Value t126868 = c[4]; if (t126868.undef()) t126868 = Value(0.0); Value r4_58929 = t126868; 
return glue({TX(89), add(Value((num(x_58925) - (num(w_58927) / 2.0))), r4_58929), TX(1), Value((num(y_58926) - (num(h4_58928) / 2.0))), TX(2725), Value((num(w_58927) - (2.0 * num(r4_58929)))), TX(483), r4_58929, TX(484), r4_58929, TX(1), r4_58929, TX(2726), Value((num(h4_58928) - (2.0 * num(r4_58929)))), TX(7251), r4_58929, TX(67), Value((-num(r4_58929))), TX(1), r4_58929, TX(2725), Value(((2.0 * num(r4_58929)) - num(w_58927))), TX(483), Value((-num(r4_58929))), TX(484), Value((-num(r4_58929))), TX(1), Value((-num(r4_58929))), TX(2726), Value(((2.0 * num(r4_58929)) - num(h4_58928))), TX(7251), Value((-num(r4_58929))), TX(67), r4_58929, TX(1), Value((-num(r4_58929))), TX(91)});
}
// draw 28439
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59007 = c[0]; 
Value o_59008 = ({ const Value t127154[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127154, uint32_t(3)); });
(void)({ const Value t127155 = P15_59007; ({ const Value t127156[] = {o_59008, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t127155, NM(117), SITE(79596), t127156, uint32_t(4)); }); });
(void)({ const Value t127157 = P15_59007; ({ const Value t127158[] = {({ const Value t127159[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t127159, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t127157, NM(117), SITE(79597), t127158, uint32_t(4)); }); });
(void)({ const Value t127160 = P15_59007; ({ const Value t127161[] = {({ const Value t127162[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t127162, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t127160, NM(117), SITE(79598), t127161, uint32_t(4)); }); });
(void)({ const Value t127163 = P15_59007; ({ const Value t127164[] = {TX(9038), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t127163, NM(129), SITE(79599), t127164, uint32_t(2)); }); });
(void)({ const Value t127165 = P15_59007; ({ const Value t127166[] = {TX(9039), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t127165, NM(116), SITE(79600), t127166, uint32_t(2)); }); });
Value H7_59009 = TX(9040);
(void)({ const Value t127167 = P15_59007; ({ const Value t127168[] = {H7_59009, TX(119)}; invoke(t127167, NM(116), SITE(79601), t127168, uint32_t(2)); }); });
(void)({ const Value t127169 = P15_59007; ({ const Value t127170[] = {H7_59009, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t127169, NM(127), SITE(79602), t127170, uint32_t(4)); }); });
(void)({ const Value t127171 = P15_59007; ({ const Value t127172[] = {H7_59009, Value(0.4), TX(70), Value(0.8)}; invoke(t127171, NM(117), SITE(79603), t127172, uint32_t(4)); }); });
(void)({ const Value t127173 = P15_59007; ({ const Value t127174[] = {({ const Value t127175[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t127175, uint32_t(5)); }), TX(59)}; invoke(t127173, NM(116), SITE(79604), t127174, uint32_t(2)); }); });
return undefined;
}
// g 29022
Value f8887(double d_59116) { Globals& G = *now_; 
return ({ const Value t128197[] = {glue({TX(122), Value((53.4 + d_59116)), TX(9278), Value((54.0 + d_59116)), TX(9279), Value((54.6 + d_59116)), TX(67), Value((61.0 - d_59116)), TX(9280), Value((62.4 - d_59116)), TX(9281), Value((64.6 - d_59116)), TX(1), Value((76.0 - d_59116)), TX(9282), Value((78.0 - d_59116)), TX(9078), Value((78.8 - d_59116)), TX(160), Value((78.9 - d_59116))})}; call(G.sym_803, undefined, t128197, uint32_t(1)); });
}
// draw 35291
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60895 = c[0]; Value L5_60896 = c[1]; Value X_60897 = c[2]; 
const Value t139265 = listOf(({ const Value t139264[] = {P15_60895, L5_60896, X_60897, made(SHAPE(1479), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139264, uint32_t(4)); })); Value x_60898 = element(t139265, 0.0); Value y_60899 = element(t139265, 1.0);
(void)({ const Value t139266[] = {P15_60895, glue({TX(122), ({ const Value t139267[] = {Value((num(y_60899) * 0.18))}; call(G.N3_922, undefined, t139267, uint32_t(1)); }), TX(124), ({ const Value t139268[] = {Value((num(x_60898) * 0.62))}; call(G.N3_922, undefined, t139268, uint32_t(1)); }), TX(1), ({ const Value t139269[] = {Value((num(y_60899) * 0.18))}; call(G.N3_922, undefined, t139269, uint32_t(1)); }), TX(67), ({ const Value t139270[] = {Value((num(x_60898) * 0.56))}; call(G.N3_922, undefined, t139270, uint32_t(1)); }), TX(1), ({ const Value t139271[] = {Value((num(y_60899) * 0.9))}; call(G.N3_922, undefined, t139271, uint32_t(1)); }), TX(160), ({ const Value t139272[] = {Value((num(y_60899) * 0.94))}; call(G.N3_922, undefined, t139272, uint32_t(1)); }), TX(124), ({ const Value t139273[] = {Value(((-num(x_60898)) * 0.56))}; call(G.N3_922, undefined, t139273, uint32_t(1)); }), TX(1), ({ const Value t139274[] = {Value((num(y_60899) * 0.9))}; call(G.N3_922, undefined, t139274, uint32_t(1)); }), TX(67), ({ const Value t139275[] = {Value(((-num(x_60898)) * 0.62))}; call(G.N3_922, undefined, t139275, uint32_t(1)); }), TX(1), ({ const Value t139276[] = {Value((num(y_60899) * 0.18))}; call(G.N3_922, undefined, t139276, uint32_t(1)); }), TX(160), ({ const Value t139277[] = {Value((num(y_60899) * 0.18))}; call(G.N3_922, undefined, t139277, uint32_t(1)); }), TX(91)}), Value(0.0), y_60899, Value(0.15)}; call(G.raise_929, undefined, t139266, uint32_t(5)); });
(void)({ const Value t139278[] = {P15_60895, Value(0.0), Value(0.0), Value((num(y_60899) * 0.14)), Value((num(y_60899) * 0.96)), Value(5.0), Value((num(x_60898) * 0.5)), made(SHAPE(1488), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139278, uint32_t(8)); });
(void)({ const Value t139279[] = {P15_60895, Value((num(x_60898) * 1.42)), Value((num(x_60898) * 1.4)), Value(0.0), add(L5_60896, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139279, uint32_t(8)); });
if (!truthy(get(get(P15_60895, NM(171), SITE(84135)), NM(655), SITE(84136)))) {
(void)({ const Value t139280[] = {P15_60895, glue({TX(122), ({ const Value t139281[] = {Value((num(y_60899) * 0.18))}; call(G.N3_922, undefined, t139281, uint32_t(1)); }), TX(124), ({ const Value t139282[] = {Value((num(x_60898) * 0.62))}; call(G.N3_922, undefined, t139282, uint32_t(1)); }), TX(1), ({ const Value t139283[] = {Value((num(y_60899) * 0.18))}; call(G.N3_922, undefined, t139283, uint32_t(1)); }), TX(67), ({ const Value t139284[] = {Value((num(x_60898) * 0.56))}; call(G.N3_922, undefined, t139284, uint32_t(1)); }), TX(1), ({ const Value t139285[] = {Value((num(y_60899) * 0.9))}; call(G.N3_922, undefined, t139285, uint32_t(1)); }), TX(160), ({ const Value t139286[] = {Value((num(y_60899) * 0.94))}; call(G.N3_922, undefined, t139286, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139280, uint32_t(4)); });
}

(void)({ const Value t139287 = P15_60895; ({ const Value t139288[] = {f9171(0.0, 8.0, L5_60896), TX(70), Value(0.9)}; invoke(t139287, NM(116), SITE(84137), t139288, uint32_t(3)); }); });
(void)({ const Value t139289 = P15_60895; ({ const Value t139290[] = {f9171(21.0, 8.0, L5_60896), TX(70), Value(0.9)}; invoke(t139289, NM(129), SITE(84138), t139290, uint32_t(3)); }); });
(void)({ const Value t139291 = P15_60895; ({ const Value t139292[] = {f9171(0.0, 8.0, L5_60896), Value(0.7), TX(116), Value(0.8)}; invoke(t139291, NM(117), SITE(84139), t139292, uint32_t(4)); }); });
(void)({ const Value t139293 = P15_60895; ({ const Value t139294[] = {f9171(21.0, 8.0, L5_60896), Value(0.7), TX(116), Value(0.8)}; invoke(t139293, NM(128), SITE(84140), t139294, uint32_t(4)); }); });
(void)({ const Value t139295[] = {P15_60895, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1492), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139295, uint32_t(3)); });
(void)({ const Value t139296 = P15_60895; ({ const Value t139297[] = {TX(11325), Value(0.8), TX(128), Value(1.0)}; invoke(t139296, NM(128), SITE(84141), t139297, uint32_t(4)); }); });
return undefined;
}
// function 35668
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61190 = c.fn->held_()[0];  const Value t139898 = listOf(c[0]); Value b_61192 = element(t139898, 0.0); Value h4_61193 = element(t139898, 1.0); 
return element(({ const Value t139899 = self; ({ const Value t139900[] = {b_61192, h4_61193, o_61190}; invoke(t139899, NM(81), SITE(84252), t139900, uint32_t(3)); }); }), 1.0);
}
// speaker 35856
Value w9269(const Call& c) { (void)c;     Value D11_61397 = c[0]; Value b_61398 = c[1]; Value h4_61399 = c[2]; Value r4_61400 = c[3]; Value t140278 = c[4]; if (t140278.undef()) t140278 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61401 = t140278; 
(void)({ const Value t140279 = D11_61397; ({ const Value t140280[] = {({ const Value t140281 = D11_61397; ({ const Value t140282[] = {b_61398, h4_61399, r4_61400}; invoke(t140281, NM(15), SITE(84475), t140282, uint32_t(3)); }); }), col_61401}; invoke(t140279, NM(116), SITE(84476), t140280, uint32_t(2)); }); });
(void)({ const Value t140283 = D11_61397; ({ const Value t140284[] = {({ const Value t140285 = D11_61397; ({ const Value t140286[] = {b_61398, h4_61399, r4_61400}; invoke(t140285, NM(15), SITE(84477), t140286, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140283, NM(48), SITE(84478), t140284, uint32_t(4)); }); });
(void)({ const Value t140287 = D11_61397; ({ const Value t140288[] = {({ const Value t140289 = D11_61397; ({ const Value t140290[] = {b_61398, h4_61399, Value((num(r4_61400) * 0.72))}; invoke(t140289, NM(15), SITE(84479), t140290, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140287, NM(48), SITE(84480), t140288, uint32_t(4)); }); });
return undefined;
}
// door 37166
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61640 = c[0]; 
Value I2_61641 = TX(11573);
(void)({ const Value t141882 = D11_61640; ({ const Value t141883[] = {I2_61641, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141882, NM(116), SITE(85231), t141883, uint32_t(2)); }); });
(void)({ const Value t141884 = D11_61640; ({ const Value t141885[] = {I2_61641, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141884, NM(48), SITE(85232), t141885, uint32_t(4)); }); });
(void)({ const Value t141886 = D11_61640; ({ const Value t141887[] = {({ const Value t141888 = D11_61640; ({ const Value t141889[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141888, NM(476), SITE(85233), t141889, uint32_t(5)); }); }), TX(70)}; invoke(t141886, NM(116), SITE(85234), t141887, uint32_t(2)); }); });
(void)({ const Value t141890 = D11_61640; ({ const Value t141891[] = {({ const Value t141892 = D11_61640; ({ const Value t141893[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141892, NM(476), SITE(85235), t141893, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141890, NM(116), SITE(85236), t141891, uint32_t(4)); }); });
(void)({ const Value t141894 = D11_61640; ({ const Value t141895[] = {TX(11574), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141894, NM(116), SITE(85237), t141895, uint32_t(4)); }); });
for (Walk t141896(listed({Value(34.0), Value(40.0), Value(46.0)})); t141896.next();) { Value b_61642 = t141896.now();
(void)({ const Value t141897 = D11_61640; ({ const Value t141898[] = {({ const Value t141899 = D11_61640; ({ const Value t141900[] = {b_61642, Value(31.4), add(b_61642, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141899, NM(476), SITE(85238), t141900, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141897, NM(116), SITE(85239), t141898, uint32_t(4)); }); });
}
(void)({ const Value t141901 = D11_61640; ({ const Value t141902[] = {TX(11575), Value(0.4), TX(70), Value(0.7)}; invoke(t141901, NM(117), SITE(85240), t141902, uint32_t(4)); }); });
(void)({ const Value t141903[] = {D11_61640, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141903, uint32_t(4)); });
return undefined;
}
// ea 37611
Value w9384(const Call& c) { (void)c;     Value p_61792 = c[0]; 
return ({ const Value t142293 = Value((num(p_61792) * 104.6)); ({ const Value t142294[] = {Value(1.0)}; invoke(t142293, NM(437), SITE(85456), t142294, uint32_t(1)); }); });
}
// vent5 38984
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value l_62357 = c[0]; 
Value was_62358 = G.list3_1111;
(void)(G.list3_1111 = l_62357);
(void)(G.last_1112 = null);
return was_62358;
}
// each 39184
Value w9537(const Call& c) { (void)c;     Value a2_62414 = c[0]; Value n3_62415 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_62414))), (1.0 / num(n3_62415)))));
}
// oldfront 41570
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63230 = c[0]; Value l_63231 = c[1]; Value T6_63232 = c[2]; 
Value p_63233 = element(l_63231, 0.0); Value P15_63234 = f477(K2_63230, made(SHAPE(88), {get(p_63233, NM(7), SITE(87480)), get(p_63233, NM(8), SITE(87481)), get(T6_63232, NM(302), SITE(87482)), ({ const Value t145180[] = {K2_63230, get(T6_63232, NM(493), SITE(87483))}; call(G.matAt_1241, undefined, t145180, uint32_t(2)); }), get(T6_63232, NM(190), SITE(87484)), get(T6_63232, NM(61), SITE(87485))}), undefined); double G23_63235 = 58.0;
double a2_63236 = 0.0; Box* e_63237 = box(Value(0.0));
if (less(({ const Value t145181 = T6_63232; ({ const Value t145182[] = {Value(3.0)}; invoke(t145181, NM(61), SITE(87486), t145182, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t145183 = P15_63234; ({ const Value t145184[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t145183, NM(574), SITE(87487), t145184, uint32_t(5)); }); });
(void)({ const Value t145185 = P15_63234; ({ const Value t145186[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t145185, NM(574), SITE(87488), t145186, uint32_t(5)); }); });
(void)({ const Value t145187 = P15_63234; ({ const Value t145188[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t145187, NM(574), SITE(87489), t145188, uint32_t(5)); }); });
(void)({ const Value t145189 = P15_63234; ({ const Value t145190[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t145189, NM(574), SITE(87490), t145190, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_63236 < (G23_63235 - 6.0))) {
{
double w_63239 = ({ double t145191 = (G23_63235 - a2_63236); Jmin(t145191, (5.6 + (3.0 * num(f9688(1.0, T6_63232, e_63237))))); });
if (less(f9688(5.0, T6_63232, e_63237), Value(0.13), 0)) {
{
(void)({ double t145193 = a2_63236; double t145194 = Jmin((G23_63235 - a2_63236), 14.0); double t145195 = (15.0 + (4.0 * num(f9688(2.0, T6_63232, e_63237)))); double t145196 = double(i32(num(({ double t145192 = (num(get(T6_63232, NM(127), SITE(87491))) * 9.0); add(Value(t145192), e_63237->v); }))) & i32(1023.0)); f572(P15_63234, t145193, t145194, t145195, t145196, get(T6_63232, NM(302), SITE(87492)), undefined); });
(void)(a2_63236 = ({ double t145197 = a2_63236; (t145197 + Jmin((G23_63235 - a2_63236), 14.0)); }));
}
} else {
{
(void)({ double t145200 = a2_63236; double t145201 = (13.0 + (5.5 * num(f9688(2.0, T6_63232, e_63237)))); Value t145202 = ({ Value t145198 = G.TINTS_1249; element(t145198, double(i32((num(f9688(3.0, T6_63232, e_63237)) * 9.0)) | i32(0.0))); }); double t145203 = double(i32(num(({ double t145199 = (num(get(T6_63232, NM(127), SITE(87493))) * 13.0); add(Value(t145199), e_63237->v); }))) & i32(4095.0)); f570(P15_63234, t145200, w_63239, t145201, t145202, t145203, get(T6_63232, NM(302), SITE(87494))); });
(void)(a2_63236 = (a2_63236 + w_63239));
}
}
(e_63237->v = Value((num(e_63237->v) + 1.0)));
}
}
(void)({ const Value t145204 = P15_63234; ({ const Value t145205[] = {Value((-1.0)), Value((-6.0)), Value((G23_63235 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t145204, NM(476), SITE(87495), t145205, uint32_t(5)); }); });
(void)({ const Value t145206 = P15_63234; ({ const Value t145207[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_1157, Value(0.2)}; invoke(t145206, NM(572), SITE(87496), t145207, uint32_t(5)); }); });
{ double q2_63241 = 0.0;
for (; (q2_63241 < 6.0); (q2_63241 = (q2_63241 + 1.0))) {
(void)({ const Value t145209 = P15_63234; ({ const Value t145210[] = {Value((3.0 + (q2_63241 * 10.0))), Value(2.6), Value(1.6), G.WARM4_1157, Value(0.9), Value((0.2 + (0.1 * q2_63241)))}; invoke(t145209, NM(133), SITE(87497), t145210, uint32_t(6)); }); });
} }
return undefined;
}
// q2 41636
Value f9696(Value R6_63278) { 
return get(R6_63278, NM(2926), SITE(87559));
}
Value w9696(const Call& c) { (void)c;  return Value(f9696(c[0])); }
// function 41675
Value w9707(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63312 = c.fn->held_()[0]; const Value i_63313 = c.fn->held_()[1];  Value z_63314 = c[0]; 
(void)({ const Value t145349[] = {K2_63312, add(get(i_63313, NM(103), SITE(87610)), Value(40.0)), z_63314, TX(768), TX(11617)}; call(G.cab_1257, undefined, t145349, uint32_t(5)); });
for (Walk t145350(listed({Value(0.0), Value(1.0)})); t145350.next();) { Value e_63315 = t145350.now();
{
Value P15_63316 = f477(K2_63312, made(SHAPE(88), {({ const Value t145351 = K2_63312; ({ const Value t145352[] = {Value(({ double t145353 = (num(get(i_63313, NM(103), SITE(87611))) - 40.0); (t145353 + (num(e_63315) * 26.0)); })), z_63314}; invoke(t145351, NM(592), SITE(87612), t145352, uint32_t(2)); }); }), add(({ const Value t145354 = K2_63312; ({ const Value t145355[] = {({ const Value t145356 = get(K2_63312, NM(104), SITE(87613)); ({ const Value t145357[] = {Value(({ double t145358 = (num(get(i_63313, NM(103), SITE(87614))) - 40.0); (t145358 + (num(e_63315) * 26.0)); })), z_63314}; invoke(t145356, NM(81), SITE(87615), t145357, uint32_t(2)); }); }), z_63314}; invoke(t145354, NM(593), SITE(87616), t145355, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t145359 = get(K2_63312, NM(116), SITE(87617)); (num(t145359) / num(add(z_63314, get(K2_63312, NM(587), SITE(87618))))); })), ({ const Value t145360[] = {K2_63312, z_63314}; call(G.matAt_1241, undefined, t145360, uint32_t(2)); }), ({ const Value t145361 = K2_63312; ({ const Value t145362[] = {get(K2_63312, NM(49), SITE(87619)), Value(0.5)}; invoke(t145361, NM(555), SITE(87620), t145362, uint32_t(2)); }); }), Value(function(w9708, "r", 1, {i_63313, e_63315}, 2))}), undefined);
(void)({ const Value t145363 = P15_63316; ({ const Value t145364[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t145363, NM(476), SITE(87621), t145364, uint32_t(5)); }); });
(void)({ const Value t145365 = P15_63316; ({ const Value t145366[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t145367 = K2_63312; ({ const Value t145368[] = {({ const Value t145369 = K2_63312; ({ const Value t145370[] = {({ const Value t145371 = get(K2_63312, NM(207), SITE(87622)); ({ const Value t145372[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t145371, NM(193), SITE(87623), t145372, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145373 = get(K2_63312, NM(207), SITE(87624)); ({ const Value t145374[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145373, NM(220), SITE(87625), t145374, uint32_t(4)); }); }))))}; invoke(t145369, NM(556), SITE(87626), t145370, uint32_t(3)); }); })}; invoke(t145367, NM(555), SITE(87627), t145368, uint32_t(1)); }); })}; invoke(t145365, NM(476), SITE(87628), t145366, uint32_t(5)); }); });
(void)({ const Value t145375 = P15_63316; ({ const Value t145376[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t145375, NM(562), SITE(87629), t145376, uint32_t(2)); }); });
(void)({ const Value t145377 = P15_63316; ({ const Value t145378[] = {(truthy(e_63315) ? TX(11618) : TX(11619)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t145377, NM(39), SITE(87630), t145378, uint32_t(4)); }); });
}
}
return undefined;
}
// archbridge 41708
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63331 = c[0]; Value i_63332 = c[1]; Value T6_63333 = c[2]; 
Value R6_63334 = ({ const Value t145404[] = {K2_63331}; call(G.wet_1254, undefined, t145404, uint32_t(1)); });
if ((!truthy(R6_63334) || ({ Value t145407 = ({ const Value t145405 = get(K2_63331, NM(104), SITE(87650)); ({ const Value t145406[] = {get(i_63332, NM(103), SITE(87651)), Value(150.0)}; invoke(t145405, NM(81), SITE(87652), t145406, uint32_t(2)); }); }); less(t145407, get(R6_63334, NM(702), SITE(87653)), 1); }))) {
return undefined;
}
const Value t145408 = K2_63331; needObject(t145408); Value c2_63335 = get(t145408, NM(186), SITE(87654)); Value L5_63336 = get(t145408, NM(207), SITE(87655)); Value B14_63337 = add(({ const Value t145409[] = {get(K2_63331, NM(500), SITE(87656)), get(i_63332, NM(103), SITE(87657))}; call(G.far3_1205, undefined, t145409, uint32_t(2)); }), Value(6.0)); double z0_63338 = 80.0; double wide4_63339 = 24.0; Value H7_63340 = add(get(R6_63334, NM(702), SITE(87658)), Value(12.0)); Value mat5_63341 = ({ const Value t145410[] = {K2_63331, Value(130.0)}; call(G.matAt_1241, undefined, t145410, uint32_t(2)); }); Value steel_63342 = ({ const Value t145411[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_63341, undefined, t145411, uint32_t(1)); }); Value dark5_63343 = ({ const Value t145412[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_63341, undefined, t145412, uint32_t(1)); }); Value stone3_63344 = ({ const Value t145413[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_63341, undefined, t145413, uint32_t(1)); }); Value deckq_63345 = ({ const Value t145414[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_63341, undefined, t145414, uint32_t(1)); }); double x02_63348 = (num(get(i_63332, NM(103), SITE(87659))) - (wide4_63339 / 2.0)); Value x12_63349 = add(get(i_63332, NM(103), SITE(87660)), Value((wide4_63339 / 2.0)));
if ((({ double t145416 = ({ Value t145415 = element(f9713(x12_63349, H7_63340, Value(z0_63338), K2_63331), 0.0); Jmax(num(t145415), num(element(f9713(x12_63349, H7_63340, B14_63337, K2_63331), 0.0))); }); (t145416 < (num(get(get(K2_63331, NM(476), SITE(87661)), NM(7), SITE(87662))) - 60.0)); }) || ({ double t145418 = ({ Value t145417 = element(f9713(Value(x02_63348), H7_63340, Value(z0_63338), K2_63331), 0.0); Jmin(num(t145417), num(element(f9713(Value(x02_63348), H7_63340, B14_63337, K2_63331), 0.0))); }); less(Value(t145418), add(get(K2_63331, NM(595), SITE(87663)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_63350 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_63352 = 14.0;
Value near__63354 = (({ Value t145423 = ({ const Value t145419 = K2_63331; ({ const Value t145420[] = {get(i_63332, NM(103), SITE(87664)), Value(130.0)}; invoke(t145419, NM(592), SITE(87665), t145420, uint32_t(2)); }); }); less(t145423, ({ const Value t145421 = K2_63331; ({ const Value t145422[] = {get(K2_63331, NM(103), SITE(87666)), Value(130.0)}; invoke(t145421, NM(592), SITE(87667), t145422, uint32_t(2)); }); }), 1); }) ? Value(x02_63348) : x12_63349); Value far_2_63355 = (equal(near__63354, Value(x02_63348)) ? x12_63349 : Value(x02_63348));
for (Walk t145424(listed({element(cut3_63350, 2.0), element(cut3_63350, 1.0)})); t145424.next();) { Value u_63382 = t145424.now();
{
Value z_63383 = f9716(u_63382, z0_63338, B14_63337);
(void)f9714(listed({({ double t145425 = (num(get(R6_63334, NM(702), SITE(87668))) - 1.0); f9713(Value((x02_63348 - 2.0)), Value(t145425), add(z_63383, Value(4.0)), K2_63331); }), ({ double t145426 = (num(H7_63340) - 2.0); f9713(Value((x02_63348 - 2.0)), Value(t145426), add(z_63383, Value(4.0)), K2_63331); }), ({ Value t145427 = add(x12_63349, Value(2.0)); double t145428 = (num(H7_63340) - 2.0); f9713(t145427, Value(t145428), add(z_63383, Value(4.0)), K2_63331); }), ({ Value t145429 = add(x12_63349, Value(2.0)); double t145430 = (num(get(R6_63334, NM(702), SITE(87669))) - 1.0); f9713(t145429, Value(t145430), add(z_63383, Value(4.0)), K2_63331); })}), stone3_63344, undefined, c2_63335, K2_63331);
(void)({ Value t145436 = listed({({ double t145431 = (num(get(R6_63334, NM(702), SITE(87670))) - 1.0); f9713(near__63354, Value(t145431), Value((num(z_63383) - 4.0)), K2_63331); }), ({ double t145432 = (num(H7_63340) - 2.0); f9713(near__63354, Value(t145432), Value((num(z_63383) - 4.0)), K2_63331); }), ({ double t145433 = (num(H7_63340) - 2.0); f9713(near__63354, Value(t145433), add(z_63383, Value(4.0)), K2_63331); }), ({ double t145434 = (num(get(R6_63334, NM(702), SITE(87671))) - 1.0); f9713(near__63354, Value(t145434), add(z_63383, Value(4.0)), K2_63331); })}); f9714(t145436, ({ const Value t145435[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_63341, undefined, t145435, uint32_t(1)); }), undefined, c2_63335, K2_63331); });
(void)f9714(listed({({ double t145437 = (num(get(R6_63334, NM(702), SITE(87672))) - 1.0); f9713(Value((x02_63348 - 2.0)), Value(t145437), Value((num(z_63383) - 4.0)), K2_63331); }), ({ double t145438 = (num(H7_63340) - 2.0); f9713(Value((x02_63348 - 2.0)), Value(t145438), Value((num(z_63383) - 4.0)), K2_63331); }), ({ Value t145439 = add(x12_63349, Value(2.0)); double t145440 = (num(H7_63340) - 2.0); f9713(t145439, Value(t145440), Value((num(z_63383) - 4.0)), K2_63331); }), ({ Value t145441 = add(x12_63349, Value(2.0)); double t145442 = (num(get(R6_63334, NM(702), SITE(87673))) - 1.0); f9713(t145441, Value(t145442), Value((num(z_63383) - 4.0)), K2_63331); })}), stone3_63344, undefined, c2_63335, K2_63331);
}
}
(void)f9717(far_2_63355, dark5_63343, 1.0, cut3_63350, N8_63352, H7_63340, c2_63335, z0_63338, B14_63337, K2_63331);
(void)({ Value t145445 = listed({f9713(Value(x02_63348), Value((num(H7_63340) - 2.0)), Value(z0_63338), K2_63331), f9713(Value(x02_63348), Value((num(H7_63340) - 2.0)), B14_63337, K2_63331), f9713(x12_63349, Value((num(H7_63340) - 2.0)), B14_63337, K2_63331), f9713(x12_63349, Value((num(H7_63340) - 2.0)), Value(z0_63338), K2_63331)}); f9714(t145445, ({ const Value t145443 = K2_63331; ({ const Value t145444[] = {G.BLACK3_1158, Value(0.35)}; invoke(t145443, NM(555), SITE(87674), t145444, uint32_t(2)); }); }), Value(false), c2_63335, K2_63331); });
(void)f9714(listed({f9713(near__63354, Value((num(H7_63340) - 2.2)), Value(z0_63338), K2_63331), f9713(near__63354, Value((num(H7_63340) - 2.2)), B14_63337, K2_63331), f9713(near__63354, H7_63340, B14_63337, K2_63331), f9713(near__63354, H7_63340, Value(z0_63338), K2_63331)}), deckq_63345, undefined, c2_63335, K2_63331);
{
double len3_63384 = 70.0; double way4_63385 = ((num(B14_63337) - z0_63338) + (len3_63384 * 2.0)); double t_63386 = Jmod(num(({ double t145446 = (num(get(K2_63331, NM(502), SITE(87675))) * 9.0); add(Value(t145446), get(i_63332, NM(492), SITE(87676))); })), (way4_63385 * 2.0)); double dir_63387 = ((t_63386 < way4_63385) ? 1.0 : (-1.0)); double a2_63388 = ((dir_63387 > 0.0) ? ((z0_63338 - len3_63384) + t_63386) : (num(add(B14_63337, Value(len3_63384))) - (t_63386 - way4_63385))); Value za_63389 = ({ const Value t145447[] = {Value(a2_63388), Value(z0_63338), B14_63337}; call(G.clamp4_264, undefined, t145447, uint32_t(3)); }); Value zb_63390 = ({ const Value t145448[] = {Value((a2_63388 + len3_63384)), Value(z0_63338), B14_63337}; call(G.clamp4_264, undefined, t145448, uint32_t(3)); }); Value X_63391 = get(i_63332, NM(103), SITE(87677));
if (((num(zb_63390) - num(za_63389)) > 2.0)) {
{
(void)({ Value t145450 = listed({f9713(X_63391, H7_63340, za_63389, K2_63331), f9713(X_63391, add(H7_63340, Value(3.7)), za_63389, K2_63331), f9713(X_63391, add(H7_63340, Value(3.7)), zb_63390, K2_63331), f9713(X_63391, H7_63340, zb_63390, K2_63331)}); f9714(t145450, ({ const Value t145449[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_63341, undefined, t145449, uint32_t(1)); }), undefined, c2_63335, K2_63331); });
Value w_63392 = Value(array());
{ Value z_63393 = add(za_63389, Value(3.0));
for (; ({ Value t145452 = z_63393; less(t145452, Value((num(zb_63390) - 3.0)), 0); }); (void)(z_63393 = add(z_63393, Value(6.0)))) {
(void)({ const Value t145453 = w_63392; ({ const Value t145454[] = {listed({({ Value t145455 = add(H7_63340, Value(1.7)); f9713(X_63391, t145455, z_63393, K2_63331); }), ({ Value t145456 = add(H7_63340, Value(2.9)); f9713(X_63391, t145456, z_63393, K2_63331); }), ({ Value t145457 = add(H7_63340, Value(2.9)); f9713(X_63391, t145457, add(z_63393, Value(4.0)), K2_63331); }), ({ Value t145458 = add(H7_63340, Value(1.7)); f9713(X_63391, t145458, add(z_63393, Value(4.0)), K2_63331); })})}; invoke(t145453, NM(2), SITE(87678), t145454, uint32_t(1)); }); });
} }
for (Walk t145459(w_63392); t145459.next();) { Value q2_63394 = t145459.now();
(void)f9714(q2_63394, ({ const Value t145460 = K2_63331; ({ const Value t145461[] = {({ const Value t145462 = K2_63331; ({ const Value t145463[] = {({ const Value t145464 = L5_63336; ({ const Value t145465[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t145464, NM(193), SITE(87679), t145465, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145466 = L5_63336; ({ const Value t145467[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145466, NM(220), SITE(87680), t145467, uint32_t(4)); }); }))))}; invoke(t145462, NM(556), SITE(87681), t145463, uint32_t(3)); }); })}; invoke(t145460, NM(555), SITE(87682), t145461, uint32_t(1)); }); }), Value(false), c2_63335, K2_63331);
}
}
}
}
(void)f9717(near__63354, steel_63342, 1.4, cut3_63350, N8_63352, H7_63340, c2_63335, z0_63338, B14_63337, K2_63331);
if (less(get(L5_63336, NM(65), SITE(87683)), Value(0.02), 1)) {
{ double e_63395 = 0.0;
for (; (e_63395 <= 24.0); (e_63395 = (e_63395 + 1.0))) {
{
Value z_63396 = f9716(Value((e_63395 / 24.0)), z0_63338, B14_63337); const Value t145469 = listOf(f9713(near__63354, add(H7_63340, Value(1.4)), z_63396, K2_63331)); Value x_63397 = element(t145469, 0.0); Value y_63398 = element(t145469, 1.0); Value r4_63399 = ({ const Value t145470[] = {Value(((70.0 / num(z_63396)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t145470, uint32_t(3)); });
(void)({ const Value t145475 = ({ const Value t145471 = K2_63331; ({ const Value t145472[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t145473 = L5_63336; ({ const Value t145474[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145473, NM(220), SITE(87684), t145474, uint32_t(4)); }); }))))}; invoke(t145471, NM(555), SITE(87685), t145472, uint32_t(2)); }); }); set(c2_63335, NM(27), t145475, SITE(87686)); t145475; });
(void)({ const Value t145476 = c2_63335; ({ const Value t145477[] = {Value((num(x_63397) - (num(r4_63399) / 2.0))), Value((num(y_63398) - (num(r4_63399) / 2.0))), r4_63399, r4_63399}; invoke(t145476, NM(46), SITE(87687), t145477, uint32_t(4)); }); });
}
} }
}
double zr_63356 = (z0_63338 - 3.0);
(void)({ Value t145479 = listed({f9713(Value(x02_63348), H7_63340, Value(zr_63356), K2_63331), f9713(Value((x02_63348 - 96.0)), add(get(R6_63334, NM(702), SITE(87688)), Value(4.0)), Value(zr_63356), K2_63331), f9713(Value((x02_63348 - 96.0)), Value((num(get(R6_63334, NM(702), SITE(87689))) - 1.0)), Value(zr_63356), K2_63331), f9713(Value(x02_63348), Value((num(get(R6_63334, NM(702), SITE(87690))) - 1.0)), Value(zr_63356), K2_63331)}); f9714(t145479, ({ const Value t145478[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_63341, undefined, t145478, uint32_t(1)); }), undefined, c2_63335, K2_63331); });
for (Walk t145480(listed({x12_63349, Value(x02_63348)})); t145480.next();) { Value X_63400 = t145480.now();
{
Value P15_63401 = f477(K2_63331, made(SHAPE(88), {({ const Value t145481 = K2_63331; ({ const Value t145482[] = {X_63400, Value((z0_63338 - 2.0))}; invoke(t145481, NM(592), SITE(87691), t145482, uint32_t(2)); }); }), ({ const Value t145483 = K2_63331; ({ const Value t145484[] = {H7_63340, Value((z0_63338 - 2.0))}; invoke(t145483, NM(593), SITE(87692), t145484, uint32_t(2)); }); }), Value(({ Value t145485 = get(K2_63331, NM(116), SITE(87693)); (num(t145485) / num(add(Value((z0_63338 - 2.0)), get(K2_63331, NM(587), SITE(87694))))); })), mat5_63341, ({ const Value t145486 = K2_63331; ({ const Value t145487[] = {get(K2_63331, NM(49), SITE(87695)), Value(0.6)}; invoke(t145486, NM(555), SITE(87696), t145487, uint32_t(2)); }); }), get(T6_63333, NM(61), SITE(87697))}), undefined);
(void)({ const Value t145488 = P15_63401; ({ const Value t145489[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t145488, NM(476), SITE(87698), t145489, uint32_t(5)); }); });
(void)({ const Value t145490 = P15_63401; ({ const Value t145491[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t145492 = P15_63401; ({ const Value t145493[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t145492, NM(565), SITE(87699), t145493, uint32_t(1)); }); })}; invoke(t145490, NM(562), SITE(87700), t145491, uint32_t(2)); }); });
(void)({ const Value t145494 = P15_63401; ({ const Value t145495[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_63332, NM(492), SITE(87701)))) & i32(511.0))), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t145494, NM(569), SITE(87702), t145495, uint32_t(10)); }); });
}
}
{
Value l_63402 = Value(array());
{ double e_63403 = 0.0;
for (; (e_63403 < 7.0); (e_63403 = (e_63403 + 1.0))) {
{
double a2_63404 = ((x02_63348 - 12.0) - (e_63403 * 11.0)); double h4_63405 = (num(({ const Value t145497[] = {H7_63340, add(get(R6_63334, NM(702), SITE(87703)), Value(4.0)), Value((((e_63403 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t145497, uint32_t(3)); })) - 2.4); Value f0_63406 = ({ const Value t145498 = get(K2_63331, NM(104), SITE(87704)); ({ const Value t145499[] = {Value(a2_63404), Value(zr_63356)}; invoke(t145498, NM(81), SITE(87705), t145499, uint32_t(2)); }); });
if (((h4_63405 - num(f0_63406)) > 2.6)) {
(void)({ const Value t145500 = l_63402; ({ const Value t145501[] = {listed({Value(a2_63404), f0_63406, Value(h4_63405)})}; invoke(t145500, NM(2), SITE(87706), t145501, uint32_t(1)); }); });
}
}
} }
for (Walk t145502(l_63402); t145502.next();) { const Value t145503 = listOf(t145502.now()); Value a2_63407 = element(t145503, 0.0); Value f0_63408 = element(t145503, 1.0); Value h4_63409 = element(t145503, 2.0);
{
(void)({ const Value t145504 = c2_63335; invoke(t145504, NM(119), SITE(87707), nullptr, uint32_t(0)); });
(void)({ const Value t145505 = c2_63335; ({ Arr* t145506 = array(1); spread(t145506, f9713(Value((num(a2_63407) - 3.4)), f0_63408, Value(zr_63356), K2_63331)); const Value t145506r = invoke(t145505, NM(326), SITE(87708), t145506->a, uint32_t(t145506->n)); keep(t145506); t145506r; }); });
(void)({ const Value t145507 = c2_63335; ({ Arr* t145508 = array(1); spread(t145508, ({ double t145509 = (num(a2_63407) - 3.4); f9713(Value(t145509), Value((num(add(f0_63408, h4_63409)) / 2.0)), Value(zr_63356), K2_63331); })); const Value t145508r = invoke(t145507, NM(276), SITE(87709), t145508->a, uint32_t(t145508->n)); keep(t145508); t145508r; }); });
(void)({ const Value t145510 = c2_63335; ({ Arr* t145511 = array(2); spread(t145511, f9713(Value((num(a2_63407) - 3.0)), h4_63409, Value(zr_63356), K2_63331)); spread(t145511, f9713(a2_63407, h4_63409, Value(zr_63356), K2_63331)); const Value t145511r = invoke(t145510, NM(327), SITE(87710), t145511->a, uint32_t(t145511->n)); keep(t145511); t145511r; }); });
(void)({ const Value t145512 = c2_63335; ({ Arr* t145513 = array(2); spread(t145513, f9713(add(a2_63407, Value(3.0)), h4_63409, Value(zr_63356), K2_63331)); spread(t145513, ({ Value t145514 = add(a2_63407, Value(3.4)); f9713(t145514, Value((num(add(f0_63408, h4_63409)) / 2.0)), Value(zr_63356), K2_63331); })); const Value t145513r = invoke(t145512, NM(327), SITE(87711), t145513->a, uint32_t(t145513->n)); keep(t145513); t145513r; }); });
(void)({ const Value t145515 = c2_63335; ({ Arr* t145516 = array(1); spread(t145516, f9713(add(a2_63407, Value(3.4)), f0_63408, Value(zr_63356), K2_63331)); const Value t145516r = invoke(t145515, NM(276), SITE(87712), t145516->a, uint32_t(t145516->n)); keep(t145516); t145516r; }); });
(void)({ const Value t145517 = c2_63335; invoke(t145517, NM(277), SITE(87713), nullptr, uint32_t(0)); });
(void)({ const Value t145519 = ({ const Value t145518[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_63341, undefined, t145518, uint32_t(1)); }); set(c2_63335, NM(27), t145519, SITE(87714)); t145519; });
(void)({ const Value t145520 = c2_63335; invoke(t145520, NM(204), SITE(87715), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// p 41711
Value f9713(Value X_63357, Value h4_63358, Value z_63359, Value K2_63331) { 
return listed({({ const Value t145521 = K2_63331; ({ const Value t145522[] = {X_63357, z_63359}; invoke(t145521, NM(592), SITE(87716), t145522, uint32_t(2)); }); }), ({ const Value t145523 = K2_63331; ({ const Value t145524[] = {h4_63358, z_63359}; invoke(t145523, NM(593), SITE(87717), t145524, uint32_t(2)); }); })});
}
// function 42049
Value w9729(const Call& c) { (void)c;   const Value y_63519 = c.fn->held_()[0];   
return y_63519;
}
// function 42119
Value w9742(const Call& c) { (void)c;   const Value i_63542 = c.fn->held_()[0];  const Value t145974 = listOf(c[0]); Value s2_63544 = element(t145974, 1.0); 
return ({ const Value t145975 = s2_63544; ({ const Value t145976[] = {get(i_63542, NM(650), SITE(88034))}; invoke(t145975, NM(84), SITE(88035), t145976, uint32_t(1)); }); });
}
// function 42153
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value x_63571 = c[0]; 
return ({ Value t146046 = ({ const Value t146044 = G.SWEPT_1304; ({ const Value t146045[] = {Value(Jmax(num(x_63571), (-11.5))), Value(15.7)}; invoke(t146044, NM(140), SITE(88073), t146045, uint32_t(2)); }); }); add(t146046, get(G.SWEPT_1304, NM(68), SITE(88074))); });
}
// function 42364
Value w9803(const Call& c) { (void)c;     Value q2_63747 = c[0]; 
return Value((num(q2_63747) * 0.55));
}
// hospice 42979
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64014 = c[0]; Value i_64015 = c[1]; Value T6_64016 = c[2]; 
const Value t147224 = K2_64014; needObject(t147224); Value c2_64017 = get(t147224, NM(186), SITE(88810)); Value css12_64018 = get(t147224, NM(555), SITE(88811)); Value L5_64019 = get(t147224, NM(207), SITE(88812)); const Value t147225 = T6_64016; needObject(t147225); Value m3_64020 = get(t147225, NM(302), SITE(88813)); Value X_64021 = get(t147225, NM(477), SITE(88814)); Value y_64022 = get(t147225, NM(8), SITE(88815)); Value mat5_64023 = ({ const Value t147226[] = {K2_64014}; call(G.near2_1345, undefined, t147226, uint32_t(1)); }); double nw_64024 = (6.0 + Jmod(num(get(i_64015, NM(492), SITE(88816))), 4.0)); double nf_64025 = (2.0 + Jmod(double(i32(num(get(i_64015, NM(492), SITE(88817)))) >> (u32(2.0) & 31)), 3.0)); double w_64026 = (1.0 + (nw_64024 * 2.9)); double H0_64027 = (0.4 + (nf_64025 * 2.6)); double form2_64028 = Jmod(double(i32(num(get(i_64015, NM(492), SITE(88818)))) >> (u32(4.0) & 31)), 3.0); Value side8_64029 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_64028); Value shut3_64030 = ({ Value t147227 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t147227, Jmod(double(i32(num(get(i_64015, NM(492), SITE(88819)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t147228 = get(K2_64014, NM(190), SITE(88820)); set(c2_64017, NM(289), t147228, SITE(88821)); t147228; });
(void)({ const double t147229 = 1.0; set(c2_64017, NM(290), Value(t147229), SITE(88822)); t147229; });

(void)({ Value t147232 = ((form2_64028 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_64027)}), listed({Value((w_64026 / 2.0)), Value((H0_64027 + (w_64026 * 0.2)))}), listed({Value(w_64026), Value(H0_64027)}), listed({Value(w_64026), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_64027)}), listed({Value(w_64026), Value(H0_64027)}), listed({Value(w_64026), Value(0.0)})})); f9860(t147232, ({ const Value t147230[] = {({ Value t147231 = G.PLASTER2_1342; element(t147231, Jmod(num(get(i_64015, NM(492), SITE(88823))), 4.0)); })}; call(mat5_64023, undefined, t147230, uint32_t(1)); }), c2_64017, X_64021, m3_64020, y_64022); });
(void)({ Value t147235 = ((form2_64028 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_64027 - 0.6))}), listed({Value((w_64026 / 2.0)), Value(((H0_64027 + (w_64026 * 0.2)) + 0.5))}), listed({Value((w_64026 + 1.0)), Value((H0_64027 - 0.6))}), listed({Value((w_64026 / 2.0)), Value(((H0_64027 + (w_64026 * 0.2)) - 0.5))})}) : ((form2_64028 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_64027 - 0.2))}), listed({Value(0.6), Value((H0_64027 + 2.6))}), listed({Value(2.4), Value((H0_64027 + 4.0))}), listed({Value((w_64026 - 2.4)), Value((H0_64027 + 4.0))}), listed({Value((w_64026 - 0.6)), Value((H0_64027 + 2.6))}), listed({Value((w_64026 + 0.5)), Value((H0_64027 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_64027 - 0.2))}), listed({Value(1.6), Value((H0_64027 + 3.4))}), listed({Value((w_64026 - 1.6)), Value((H0_64027 + 3.4))}), listed({Value((w_64026 + 0.8)), Value((H0_64027 - 0.2))})}))); f9860(t147235, (less(get(K2_64014, NM(613), SITE(88824)), Value(0.3), 1) ? ({ const Value t147233[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_64023, undefined, t147233, uint32_t(1)); }) : ({ const Value t147234[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_64023, undefined, t147234, uint32_t(1)); })), c2_64017, X_64021, m3_64020, y_64022); });
(void)({ Value t147237 = listed({listed({Value(w_64026), Value(0.0)}), listed({Value(w_64026), Value(3.2)}), listed({Value((w_64026 + 7.0)), Value(3.2)}), listed({Value((w_64026 + 7.0)), Value(0.0)})}); f9860(t147237, ({ const Value t147236[] = {side8_64029}; call(mat5_64023, undefined, t147236, uint32_t(1)); }), c2_64017, X_64021, m3_64020, y_64022); });
{ double f3_64037 = 0.0;
for (; (f3_64037 < nf_64025); (f3_64037 = (f3_64037 + 1.0))) {
{ double e_64038 = 0.0;
for (; (e_64038 < nw_64024); (e_64038 = (e_64038 + 1.0))) {
{
(void)({ const Value t147250 = ({ const Value t147240[] = {({ const Value t147241[] = {K2_64014, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t147242 = L5_64019; ({ const Value t147243[] = {({ const Value t147244 = T6_64016; ({ const Value t147245[] = {Value(4.0), Value(({ double t147246 = (e_64038 * 3.0); (t147246 + f3_64037); }))}; invoke(t147244, NM(61), SITE(88825), t147245, uint32_t(2)); }); }), ({ const Value t147247 = T6_64016; ({ const Value t147248[] = {Value(14.0), Value(({ double t147249 = (e_64038 * 3.0); (t147249 + f3_64037); }))}; invoke(t147247, NM(61), SITE(88826), t147248, uint32_t(2)); }); })}; invoke(t147242, NM(154), SITE(88827), t147243, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t147241, uint32_t(3)); })}; call(css12_64018, undefined, t147240, uint32_t(1)); }); set(c2_64017, NM(27), t147250, SITE(88828)); t147250; });
(void)({ const Value t147251 = c2_64017; ({ const Value t147252[] = {add(X_64021, Value(((1.2 + (e_64038 * 2.9)) * num(m3_64020)))), Value((num(y_64022) - ((2.2 + (f3_64037 * 2.6)) * num(m3_64020)))), Value((1.0 * num(m3_64020))), Value((1.3 * num(m3_64020)))}; invoke(t147251, NM(46), SITE(88829), t147252, uint32_t(4)); }); });
(void)({ const Value t147254 = ({ const Value t147253[] = {shut3_64030}; call(mat5_64023, undefined, t147253, uint32_t(1)); }); set(c2_64017, NM(27), t147254, SITE(88830)); t147254; });
(void)({ const Value t147255 = c2_64017; ({ const Value t147256[] = {add(X_64021, Value(((0.75 + (e_64038 * 2.9)) * num(m3_64020)))), Value((num(y_64022) - ((2.2 + (f3_64037 * 2.6)) * num(m3_64020)))), Value((0.38 * num(m3_64020))), Value((1.3 * num(m3_64020)))}; invoke(t147255, NM(46), SITE(88831), t147256, uint32_t(4)); }); });
(void)({ const Value t147257 = c2_64017; ({ const Value t147258[] = {add(X_64021, Value(((2.27 + (e_64038 * 2.9)) * num(m3_64020)))), Value((num(y_64022) - ((2.2 + (f3_64037 * 2.6)) * num(m3_64020)))), Value((0.38 * num(m3_64020))), Value((1.3 * num(m3_64020)))}; invoke(t147257, NM(46), SITE(88832), t147258, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t147261 = ({ const Value t147259 = K2_64014; ({ const Value t147260[] = {Value(Jmin(15.0, (1.9 * num(m3_64020)))), Value(700.0)}; invoke(t147259, NM(586), SITE(88833), t147260, uint32_t(2)); }); }); set(c2_64017, NM(26), t147261, SITE(88834)); t147261; });
(void)({ const Value t147264 = (less(get(K2_64014, NM(613), SITE(88835)), Value(0.3), 1) ? ({ const Value t147262[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_64023, undefined, t147262, uint32_t(1)); }) : ({ const Value t147263[] = {((form2_64028 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_64023, undefined, t147263, uint32_t(1)); })); set(c2_64017, NM(27), t147264, SITE(88836)); t147264; });
(void)({ const Value t147265 = TX(11); set(c2_64017, NM(31), t147265, SITE(88837)); t147265; });
(void)({ const Value t147266 = c2_64017; ({ const Value t147267[] = {({ Value t147268 = listed({TX(11679), TX(11680), TX(11681), TX(11682), TX(11683)}); element(t147268, Jmod(num(get(i_64015, NM(492), SITE(88838))), 5.0)); }), add(X_64021, Value(((w_64026 / 2.0) * num(m3_64020)))), Value((num(y_64022) - (((form2_64028 == 1.0) ? (H0_64027 - 0.1) : (H0_64027 + 0.8)) * num(m3_64020))))}; invoke(t147266, NM(33), SITE(88839), t147267, uint32_t(3)); }); });
(void)({ const Value t147269 = TX(13); set(c2_64017, NM(31), t147269, SITE(88840)); t147269; });
(void)({ const Value t147271 = ({ const Value t147270[] = {G.WARM7_1340, Value((0.25 + (0.6 * num(get(L5_64019, NM(65), SITE(88841))))))}; call(css12_64018, undefined, t147270, uint32_t(2)); }); set(c2_64017, NM(27), t147271, SITE(88842)); t147271; });
(void)({ const Value t147272 = c2_64017; ({ const Value t147273[] = {add(X_64021, Value(((w_64026 + 1.0) * num(m3_64020)))), Value((num(y_64022) - (2.5 * num(m3_64020)))), Value((5.0 * num(m3_64020))), Value((1.5 * num(m3_64020)))}; invoke(t147272, NM(46), SITE(88843), t147273, uint32_t(4)); }); });
(void)({ double t147274 = (num(X_64021) - (3.0 * num(m3_64020))); f582(K2_64014, Value(t147274), y_64022, m3_64020, 8.0, get(i_64015, NM(492), SITE(88844))); });
(void)({ double t147275 = (num(X_64021) - (5.5 * num(m3_64020))); f582(K2_64014, Value(t147275), y_64022, m3_64020, 8.0, add(get(i_64015, NM(492), SITE(88845)), Value(1.0))); });
if (less(get(K2_64014, NM(613), SITE(88846)), Value(0.6), 0)) {
{
Value P15_64039 = get(get(get(get(K2_64014, NM(500), SITE(88847)), NM(104), SITE(88848)), NM(827), SITE(88849)), NM(193), SITE(88850)); Value H7_64040 = Value(function(w9862, "H7", 1, {K2_64014, i_64015}, 2));
{ double e_64042 = 0.0;
for (; (e_64042 < 5.0); (e_64042 = (e_64042 + 1.0))) {
{
Value k_64043 = ({ Value t147278 = listed({TX(1738), TX(259), TX(138), TX(187), TX(2164)}); element(t147278, Jmod(num(({ double t147277 = e_64042; add(Value(t147277), get(i_64015, NM(492), SITE(88851))); })), 5.0)); });
if (!equal(k_64043, TX(2164))) {
(void)({ const Value t147279 = K2_64014; ({ const Value t147280[] = {made(SHAPE(521), {k_64043, ({ Value t147281 = add(get(i_64015, NM(103), SITE(88852)), Value(11.0)); add(t147281, Value((e_64042 * 5.6))); }), Value((truthy(double(i32(e_64042) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_64039, ({ Value t147283 = ({ double t147282 = (e_64042 * 5.0); add(Value(t147282), get(i_64015, NM(492), SITE(88853))); }); Jmod(num(t147283), num(lengthOf(P15_64039, SITE(88854)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64015, NM(493), SITE(88855))) - 3.0)), H7_64040}; invoke(t147279, NM(1601), SITE(88856), t147280, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_64044 = 0.0;
for (; (e_64044 < 6.0); (e_64044 = (e_64044 + 1.0))) {
if (({ Value t147287 = get(L5_64019, NM(630), SITE(88857)); less(t147287, Value(((-1.0) - (5.0 * num(({ const Value t147285 = T6_64016; ({ const Value t147286[] = {Value(8.0), Value(e_64044)}; invoke(t147285, NM(61), SITE(88858), t147286, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_64045 = ({ const Value t147288[] = {K2_64014, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t147289 = T6_64016; ({ const Value t147290[] = {Value(9.0), Value(e_64044)}; invoke(t147289, NM(61), SITE(88859), t147290, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1348, undefined, t147288, uint32_t(5)); });
(void)({ const Value t147291 = K2_64014; ({ const Value t147292[] = {({ Value t147294 = ({ Value t147293 = add(get(i_64015, NM(103), SITE(88860)), Value(2.0)); add(t147293, Value((e_64044 * 5.0))); }); add(t147294, (truthy(double(i32(e_64044) & i32(1.0))) ? get(a2_64045, NM(7), SITE(88861)) : Value(0.0))); }), Value((num(get(i_64015, NM(493), SITE(88862))) - 4.2)), ({ Obj* t147295 = object(6); copyInto(t147295, ({ const Value t147296 = K2_64014; ({ const Value t147297[] = {({ Value t147298 = get(i_64015, NM(492), SITE(88863)); add(t147298, Value(e_64044)); })}; invoke(t147296, NM(631), SITE(88864), t147297, uint32_t(1)); }); })); t147295->put(NM(370), get(a2_64045, NM(370), SITE(88865))); t147295->put(NM(496), (truthy(double(i32(e_64044) & i32(1.0))) ? Value(((num(get(a2_64045, NM(474), SITE(88866))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t147295->put(NM(361), (truthy(double(i32(e_64044) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t147299 = listed({TX(1074), TX(1075), TX(498)}); element(t147299, Jmod(e_64044, 3.0)); }), TX(498)) ? TX(498) : TX(500)))); t147295->put(NM(84), ({ Value t147300 = listed({TX(1074), ({ 0.0; undefined; }), TX(1075)}); element(t147300, Jmod(e_64044, 3.0)); })); t147295->put(NM(297), Value(Jmod(e_64044, 3.0))); Value{t147295}; })}; invoke(t147291, NM(505), SITE(88867), t147292, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// painter 44277
Value w9952(const Call& c) { (void)c;     Value K2_64674 = c[0]; Value q2_64675 = c[1]; Value T6_64676 = c[2]; 
const Value t149301 = K2_64674; needObject(t149301); Value c2_64677 = get(t149301, NM(186), SITE(90352)); const Value t149302 = T6_64676; needObject(t149302); Value x_64678 = get(t149302, NM(7), SITE(90353)); Value y_64679 = get(t149302, NM(8), SITE(90354)); Value m3_64680 = get(t149302, NM(302), SITE(90355));
(void)({ const Value t149303 = get(T6_64676, NM(190), SITE(90356)); set(c2_64677, NM(289), t149303, SITE(90357)); t149303; });
(void)({ const double t149304 = 1.0; set(c2_64677, NM(290), Value(t149304), SITE(90358)); t149304; });
(void)({ const Value t149305 = c2_64677; invoke(t149305, NM(119), SITE(90359), nullptr, uint32_t(0)); });
(void)({ const Value t149306 = c2_64677; ({ const Value t149307[] = {Value((num(x_64678) - (0.5 * num(m3_64680)))), y_64679}; invoke(t149306, NM(326), SITE(90360), t149307, uint32_t(2)); }); });
(void)({ const Value t149308 = c2_64677; ({ const Value t149309[] = {x_64678, Value((num(y_64679) - (1.8 * num(m3_64680))))}; invoke(t149308, NM(276), SITE(90361), t149309, uint32_t(2)); }); });
(void)({ const Value t149310 = c2_64677; ({ const Value t149311[] = {add(x_64678, Value((0.5 * num(m3_64680)))), y_64679}; invoke(t149310, NM(276), SITE(90362), t149311, uint32_t(2)); }); });
(void)({ const Value t149312 = c2_64677; invoke(t149312, NM(291), SITE(90363), nullptr, uint32_t(0)); });
(void)({ const Value t149315 = ({ const Value t149313 = T6_64676; ({ const Value t149314[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t149313, NM(204), SITE(90364), t149314, uint32_t(1)); }); }); set(c2_64677, NM(27), t149315, SITE(90365)); t149315; });
(void)({ const Value t149316 = c2_64677; invoke(t149316, NM(119), SITE(90366), nullptr, uint32_t(0)); });
(void)({ const Value t149317 = c2_64677; ({ const Value t149318[] = {Value((num(x_64678) - (0.5 * num(m3_64680)))), Value((num(y_64679) - (1.6 * num(m3_64680)))), Value((1.0 * num(m3_64680))), Value((0.75 * num(m3_64680)))}; invoke(t149317, NM(120), SITE(90367), t149318, uint32_t(4)); }); });
(void)({ const Value t149319 = c2_64677; invoke(t149319, NM(204), SITE(90368), nullptr, uint32_t(0)); });
(void)({ const Value t149320 = c2_64677; invoke(t149320, NM(291), SITE(90369), nullptr, uint32_t(0)); });
(void)({ const Value t149323 = ({ const Value t149321 = T6_64676; ({ const Value t149322[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t149321, NM(204), SITE(90370), t149322, uint32_t(1)); }); }); set(c2_64677, NM(27), t149323, SITE(90371)); t149323; });
(void)({ const Value t149324 = c2_64677; ({ const Value t149325[] = {Value((num(x_64678) - (0.44 * num(m3_64680)))), Value((num(y_64679) - (1.54 * num(m3_64680)))), Value((0.88 * num(m3_64680))), Value((0.3 * num(m3_64680)))}; invoke(t149324, NM(46), SITE(90372), t149325, uint32_t(4)); }); });
(void)({ const Value t149328 = ({ const Value t149326 = T6_64676; ({ const Value t149327[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t149326, NM(204), SITE(90373), t149327, uint32_t(1)); }); }); set(c2_64677, NM(27), t149328, SITE(90374)); t149328; });
(void)({ const Value t149329 = c2_64677; ({ const Value t149330[] = {Value((num(x_64678) - (0.44 * num(m3_64680)))), Value((num(y_64679) - (1.24 * num(m3_64680)))), Value((0.88 * num(m3_64680))), Value((0.33 * num(m3_64680)))}; invoke(t149329, NM(46), SITE(90375), t149330, uint32_t(4)); }); });
(void)({ const Value t149331 = K2_64674; ({ const Value t149332[] = {add(get(q2_64675, NM(103), SITE(90376)), Value(1.1)), get(q2_64675, NM(493), SITE(90377)), ({ Obj* t149333 = object(5); copyInto(t149333, ({ const Value t149334 = K2_64674; ({ const Value t149335[] = {get(q2_64675, NM(495), SITE(90378))}; invoke(t149334, NM(631), SITE(90379), t149335, uint32_t(1)); }); })); t149333->put(NM(361), TX(530)); t149333->put(NM(370), Value((-1.0))); t149333->put(NM(297), Value(2.0)); t149333->put(NM(469), TX(11695)); Value{t149333}; })}; invoke(t149331, NM(505), SITE(90380), t149332, uint32_t(3)); }); });
return undefined;
}
// function 44637
Value w9963(const Call& c) { (void)c;   const Value a2_64728 = c.fn->held_()[0];  const Value t149535 = listOf(c[0]); Value x_64742 = element(t149535, 0.0); Value b_64743 = element(t149535, 1.0); 
return listed({add(a2_64728, Value(((num(x_64742) - num(a2_64728)) * 0.35))), b_64743});
}
// boathouses 45446
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65232 = c[0]; Value i_65233 = c[1]; Value T6_65234 = c[2]; 
Value R6_65235 = ({ const Value t150976[] = {K2_65232}; call(G.river2_1370, undefined, t150976, uint32_t(1)); });
if (!truthy(R6_65235)) {
return undefined;
}
double n3_65236 = (5.0 + double(i32((num(({ const Value t150977 = T6_65234; ({ const Value t150978[] = {Value(1.0)}; invoke(t150977, NM(61), SITE(91387), t150978, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_65237 = ({ const Value t150979 = K2_65232; ({ const Value t150980[] = {get(R6_65235, NM(702), SITE(91388)), get(i_65233, NM(493), SITE(91389))}; invoke(t150979, NM(593), SITE(91390), t150980, uint32_t(2)); }); });
{ double e_65239 = 0.0;
for (; (e_65239 < n3_65236); (e_65239 = (e_65239 + 1.0))) {
{
Value P16_65240 = ({ Value t150983 = ({ Obj* t150982 = object(2); copyInto(t150982, T6_65234); t150982->put(NM(8), y_65237); Value{t150982}; }); f477(K2_65232, t150983, made(SHAPE(1085), {Value(((e_65239 - (n3_65236 / 2.0)) * 7.6))})); }); Value s2_65241 = ({ Value t150984 = get(i_65233, NM(492), SITE(91391)); add(t150984, Value(e_65239)); }); Value q2_65242 = ({ Value t150986 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150986, double(i32((num(({ const Value t150985[] = {s2_65241, Value(1.0)}; call(G.hash_268, undefined, t150985, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_65243 = less(({ const Value t150987[] = {s2_65241, Value(2.0)}; call(G.hash_268, undefined, t150987, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150988 = P16_65240; ({ const Value t150989[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_65240, NM(190), SITE(91392)), Value(1.0)}; invoke(t150988, NM(210), SITE(91393), t150989, uint32_t(3)); }); });
(void)({ const Value t150990 = P16_65240; ({ const Value t150991[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_65242, (reed3_65243 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150990, NM(568), SITE(91394), t150991, uint32_t(8)); }); });
(void)({ const Value t150992 = P16_65240; ({ const Value t150993[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150992, NM(476), SITE(91395), t150993, uint32_t(5)); }); });
(void)({ const Value t150994 = P16_65240; ({ const Value t150995[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150994, NM(476), SITE(91396), t150995, uint32_t(6)); }); });
if (less(({ const Value t150996[] = {s2_65241, Value(3.0)}; call(G.hash_268, undefined, t150996, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150997 = P16_65240; ({ const Value t150998[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_1157, Value(0.7), ({ const Value t150999[] = {s2_65241, Value(4.0)}; call(G.hash_268, undefined, t150999, uint32_t(2)); })}; invoke(t150997, NM(133), SITE(91397), t150998, uint32_t(6)); }); });
}
}
} }
Value P15_65238 = f477(K2_65232, ({ Obj* t151000 = object(2); copyInto(t151000, T6_65234); t151000->put(NM(8), y_65237); Value{t151000}; }), undefined);
(void)({ const Value t151001 = P15_65238; ({ const Value t151002[] = {Value((((-n3_65236) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t151001, NM(476), SITE(91398), t151002, uint32_t(5)); }); });
(void)({ const Value t151003 = P15_65238; ({ const Value t151004[] = {({ const Value t151005 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t151006[] = {Value(function(w10015, "", 1, {Value(n3_65236)}, 2))}; invoke(t151005, NM(16), SITE(91399), t151006, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t151003, NM(210), SITE(91400), t151004, uint32_t(3)); }); });
(void)({ const Value t151007[] = {K2_65232, P15_65238, Value(((-n3_65236) * 3.8)), Value((n3_65236 * 3.8)), Value(2.0)}; call(G.mirror3_1168, undefined, t151007, uint32_t(5)); });
return undefined;
}
// port 45903
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value X_65498 = c[0]; Value z_65499 = c[1]; Value base11_65500 = c[2]; Value k_65501 = c[3]; Value sd_65502 = c[4]; Value w_65503 = c[5]; 
Value V5_65504 = get(G.LEVEL2_1385, NM(662), SITE(91908)); Value B14_65505 = ({ const Value t151871[] = {w_65503, X_65498}; call(G.far3_1205, undefined, t151871, uint32_t(2)); }); Value q2_65506 = ({ const Value t151872[] = {sd_65502, add(Value(1440.0), k_65501), Value((num(X_65498) / ((num(z_65499) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151872, uint32_t(3)); });
if (less(z_65499, Value(62.0), 0)) {
return Value((num(base11_65500) - 0.8));
}
if (less(z_65499, Value(80.0), 0)) {
return Value(({ Value t151873 = add(V5_65504, Value(2.6)); Jmax(num(t151873), (num(base11_65500) - 5.0)); }));
}
if (((less(z_65499, Value(262.0), 0) && less(z_65499, B14_65505, 0)) || (less(z_65499, Value(300.0), 0) && less(B14_65505, Value(262.0), 1)))) {
return Value((num(V5_65504) - 4.0));
}
if (less(z_65499, Value(1000.0), 0)) {
return ({ Value t151874 = add(V5_65504, Value(5.6)); add(t151874, Value((0.5 * num(q2_65506)))); });
}
return ({ Value t151878 = ({ Value t151877 = add(V5_65504, Value(8.0)); add(t151877, Value(({ double t151876 = (less(z_65499, Value(3000.0), 1) ? 26.0 : 9.0); (t151876 * num(add(Value(0.5), ({ const Value t151875[] = {sd_65502, add(Value(1441.0), k_65501), Value((num(X_65498) / ((num(z_65499) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151875, uint32_t(3)); })))); }))); }); add(t151878, Value((2.0 * num(q2_65506)))); });
}
// slew 46177
Value w10076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65707 = c[0]; Value r4_65708 = c[1]; Value s2_65709 = c[2]; 
for (Walk t152308(listed({Value((-30.0)), Value(6.0)})); t152308.next();) { Value a2_65710 = t152308.now();
{
double d_65711 = (less(({ const Value t152309[] = {s2_65709, a2_65710}; call(G.hash_268, undefined, t152309, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65712 = ({ Value t152311 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t152311, double(i32((num(({ const Value t152310[] = {Value(2.0)}; call(r4_65708, undefined, t152310, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65713 = (0.9 + (0.25 * num(({ const Value t152312[] = {s2_65709, a2_65710, Value(1.0)}; call(G.hash_268, undefined, t152312, uint32_t(3)); }))));
(void)({ const Value t152313 = P15_65707; ({ const Value t152314[] = {listed({listed({listed({Value((num(a2_65710) - 4.0)), Value(0.0)}), listed({Value((num(a2_65710) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65710, Value(4.0)), Value(0.0)}), listed({add(a2_65710, Value(2.0)), Value(14.0)})})}), q2_65712, Value(Jmax(1.2, (1.2 * num(get(P15_65707, NM(302), SITE(92159))))))}; invoke(t152313, NM(210), SITE(92160), t152314, uint32_t(3)); }); });
(void)({ const Value t152315 = P15_65707; ({ const Value t152316[] = {Value((num(a2_65710) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65712}; invoke(t152315, NM(476), SITE(92161), t152316, uint32_t(5)); }); });
(void)({ const Value t152317 = P15_65707; ({ const Value t152318[] = {listed({listed({add(a2_65710, Value((d_65711 * 3.0))), Value(19.0)}), listed({add(a2_65710, Value((d_65711 * (3.0 + (30.0 * std::cos(u_65713)))))), Value((19.0 + (34.0 * std::sin(u_65713))))})}), listed({listed({add(a2_65710, Value((d_65711 * 5.0))), Value(17.0)}), listed({add(a2_65710, Value((d_65711 * (3.6 + (30.0 * std::cos(u_65713)))))), Value((18.0 + (34.0 * std::sin(u_65713))))})}), Value(7.0), q2_65712, Value(0.8)}; invoke(t152317, NM(571), SITE(92162), t152318, uint32_t(5)); }); });
(void)({ const Value t152319 = P15_65707; ({ const Value t152320[] = {listed({listed({listed({add(a2_65710, Value((d_65711 * (3.0 + (30.0 * std::cos(u_65713)))))), Value((19.0 + (34.0 * std::sin(u_65713))))}), listed({add(a2_65710, Value((d_65711 * (3.0 + (30.0 * std::cos(u_65713)))))), Value(11.0)})})}), get(P15_65707, NM(190), SITE(92163)), Value(0.8)}; invoke(t152319, NM(210), SITE(92164), t152320, uint32_t(3)); }); });
}
}
(void)({ const Value t152321 = P15_65707; ({ const Value t152322[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t152321, NM(282), SITE(92165), t152322, uint32_t(8)); }); });
(void)({ const Value t152323 = P15_65707; ({ const Value t152324[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65709, made(SHAPE(519), {Value(0.5)})}; invoke(t152323, NM(569), SITE(92166), t152324, uint32_t(10)); }); });
return undefined;
}
// warm3 47248
Value w10156(const Call& c) { (void)c;     Value K2_65975 = c[0]; 
return Value(less(get(get(K2_65975, NM(501), SITE(92512)), NM(490), SITE(92513)), Value(11.0), 1));
}
// function 47250
Value w10159(const Call& c) { (void)c;   const Value K2_65981 = c.fn->held_()[0]; const Value q2_65982 = c.fn->held_()[1];  Value X2_65988 = c[0]; 
return ({ const Value t152806 = get(K2_65981, NM(104), SITE(92523)); ({ const Value t152807[] = {X2_65988, get(q2_65982, NM(493), SITE(92524))}; invoke(t152806, NM(81), SITE(92525), t152807, uint32_t(2)); }); });
}
// function 48089
Value w10238(const Call& c) { (void)c;   const Value h4_66492 = c.fn->held_()[0];  Value s2_66493 = c[0]; 
Value m3_66494 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66495 = (4.0 + double(i32((num(({ const Value t154196[] = {s2_66493, Value(1.0)}; call(h4_66492, undefined, t154196, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66496 = 0.0;
for (; (i_66496 < n3_66495); (i_66496 = (i_66496 + 1.0))) {
{
double y_66497 = (0.56 + ((0.38 * i_66496) / (n3_66495 - 1.0))); double w_66498 = ({ double t154199 = (0.25 - ((0.15 * i_66496) / n3_66495)); (t154199 * (0.75 + (0.5 * num(({ const Value t154198[] = {s2_66493, Value(i_66496), Value(2.0)}; call(h4_66492, undefined, t154198, uint32_t(3)); }))))); }); double x_66499 = ({ double t154201 = ((num(({ const Value t154200[] = {s2_66493, Value(i_66496), Value(3.0)}; call(h4_66492, undefined, t154200, uint32_t(3)); })) - 0.5) * 0.2); (t154201 * (1.0 - (i_66496 / n3_66495))); }); Value l_66500 = Value(array());
{ double e_66501 = 0.0;
for (; (e_66501 < 14.0); (e_66501 = (e_66501 + 1.0))) {
{
double a2_66502 = (((e_66501 / 14.0) * M_PI) * 2.0); double r4_66503 = (0.82 + (0.3 * num(({ const Value t154203[] = {s2_66493, Value(({ double t154204 = (i_66496 * 20.0); (t154204 + e_66501); }))}; call(h4_66492, undefined, t154203, uint32_t(2)); }))));
(void)({ const Value t154205 = l_66500; ({ const Value t154206[] = {listed({Value((x_66499 + ((std::cos(a2_66502) * w_66498) * r4_66503))), Value((y_66497 + (((std::sin(a2_66502) * 0.09) * r4_66503) * ((std::sin(a2_66502) < 0.0) ? 0.55 : 1.0))))})}; invoke(t154205, NM(2), SITE(93362), t154206, uint32_t(1)); }); });
}
} }
(void)({ const Value t154207 = m3_66494; ({ const Value t154208[] = {l_66500}; invoke(t154207, NM(2), SITE(93363), t154208, uint32_t(1)); }); });
}
} }
return ({ const Value t154209 = global(NM(50), SITE(93364)); ({ const Value t154210[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66494})}; invoke(t154209, NM(55), SITE(93365), t154210, uint32_t(2)); }); });
}
// area2 48511
Value w10251(const Call& c) { (void)c;     Value t_66520 = c[0]; 
return Value(({ double t154218 = ((num(t_66520) * num(t_66520)) * num(t_66520)); (t154218 * (1.0 - (num(t_66520) / 2.0))); }));
}
// curve3 49437
Value w10283(const Call& c) { (void)c;     Value d_66628 = c[0]; Value v_66629 = c[1]; Value a2_66630 = c[2]; Value j_66631 = c[3]; Value T6_66632 = c[4]; 
double V5_66633 = (num(v_66629) * num(T6_66632)); double A3_66634 = ((num(a2_66630) * num(T6_66632)) * num(T6_66632)); double J4_66635 = (((num(j_66631) * num(T6_66632)) * num(T6_66632)) * num(T6_66632)); double p_66636 = (((num(d_66628) - V5_66633) - (A3_66634 / 2.0)) - (J4_66635 / 6.0)); double q2_66637 = (((-V5_66633) - A3_66634) - (J4_66635 / 2.0)); double r4_66638 = ((-A3_66634) - J4_66635); double s2_66639 = (-J4_66635);
return made(SHAPE(1604), {T6_66632, Value(V5_66633), Value(A3_66634), Value(J4_66635), listed({Value(((((35.0 * p_66636) - (15.0 * q2_66637)) + (2.5 * r4_66638)) - (s2_66639 / 6.0))), Value((((((-84.0) * p_66636) + (39.0 * q2_66637)) - (7.0 * r4_66638)) + (s2_66639 / 2.0))), Value(((((70.0 * p_66636) - (34.0 * q2_66637)) + (6.5 * r4_66638)) - (s2_66639 / 2.0))), Value((((((-20.0) * p_66636) + (10.0 * q2_66637)) - (2.0 * r4_66638)) + (s2_66639 / 6.0)))})});
}
// cop 51248
Value w10394(const Call& c) { (void)c;     Value T6_66954 = c[0]; Value t155058 = c[1]; if (t155058.undef()) t155058 = get(get(T6_66954, NM(2972), SITE(93994)), NM(256), SITE(93995)); Value look7_66955 = t155058; 
return made(SHAPE(1619), {element(element(get(get(T6_66954, NM(2972), SITE(93996)), NM(1512), SITE(93997)), 0.0), 0.0), look7_66955, get(get(T6_66954, NM(2972), SITE(93998)), NM(98), SITE(93999)), Value(true), ({ const Value t155059 = element(made(SHAPE(1620), {TX(11817), TX(11818), TX(717), TX(11819), TX(11819), TX(11820), TX(11819), TX(11820), TX(11821), TX(717), TX(11822), TX(11820)}), look7_66955); truthy(t155059) ? t155059 : TX(11823); })});
}
// function 51990
Value w10477(const Call& c) { (void)c;   const Value o_67359 = c.fn->held_()[0]; const Value v_67354 = c.fn->held_()[1];  Value q2_67364 = c[0]; 
return Value((((((!equal(q2_67364, o_67359) && less(get(q2_67364, NM(370), SITE(95205)), Value(0.0), 1)) && !truthy(get(q2_67364, NM(780), SITE(95206)))) && ({ Value t156192 = get(q2_67364, NM(296), SITE(95207)); less(t156192, Value((num(v_67354) - 2.5)), 0); })) && (std::fabs(({ Value t156193 = get(q2_67364, NM(103), SITE(95208)); (num(t156193) - num(get(o_67359, NM(103), SITE(95209)))); })) < 14.0)) && (std::fabs(({ Value t156194 = get(q2_67364, NM(81), SITE(95210)); (num(t156194) - num(get(o_67359, NM(81), SITE(95211)))); })) > 0.6)));
}
// function 52011
Value w10479(const Call& c) { (void)c;   const Value w_67367 = c.fn->held_()[0]; const Value T6_67366 = c.fn->held_()[1];  Value s2_67368 = c[0]; 
Value i_67369 = element(({ const Value t156199 = w_67367; ({ const Value t156200[] = {Value((num(s2_67368) - 150.0)), add(s2_67368, Value(150.0)), TX(644)}; invoke(t156199, NM(100), SITE(95218), t156200, uint32_t(3)); }); }), 0.0);
return (truthy(i_67369) ? ({ const Value t156204 = ({ Value t156203 = made(SHAPE(1637), {Value(0.0), Value(1.0)}); element(t156203, element(({ Value t156202 = ({ const Value t156201 = get(T6_67366, NM(502), SITE(95219)); truthy(t156201) ? t156201 : Value(0.0); }); f58(i_67369, t156202, get(w_67367, NM(104), SITE(95220))); }), 0.0)); }); !t156204.none() ? t156204 : Value(2.0); }) : Value(0.0));
}
// hits 53385
Value w10598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68087 = c[0]; Value me_68088 = c[1]; Value t157986 = c[2]; if (t157986.undef()) t157986 = ({ const Value t157987 = get(get(self, NM(790), SITE(96978)), NM(4), SITE(96979)); ({ const Value t157988[] = {get(o_68087, NM(103), SITE(96980)), get(o_68087, NM(81), SITE(96981)), get(o_68087, NM(370), SITE(96982))}; invoke(t157987, NM(493), SITE(96983), t157988, uint32_t(3)); }); }); Value z_68089 = t157986; Value t157989 = c[3]; if (t157989.undef()) t157989 = Value(0.1); Value air_68090 = t157989; 
Value h4_68091 = add(({ const Value t157990[] = {o_68087}; call(G.halfOf_1700, undefined, t157990, uint32_t(1)); }), air_68090);
return Value((({ Value t157991 = add(z_68089, h4_68091); less(t157991, get(me_68088, NM(60), SITE(96984)), 1); }) && ({ double t157992 = (num(z_68089) - num(h4_68091)); less(Value(t157992), get(me_68088, NM(129), SITE(96985)), 0); })));
}
// clear 53854
Value w10628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68285 = c[0]; Value at19_68286 = c[1]; Value g_68287 = c[2]; 
Value need3_68288 = ({ const Value t158695 = self; ({ const Value t158696[] = {o_68285}; invoke(t158695, NM(1324), SITE(97738), t158696, uint32_t(1)); }); });
if ((less(at19_68286, Value((num(need3_68288) - 0.03)), 3) || ({ Value t158699 = ({ double t158698 = (num(at19_68286) * G.LANE4_1723); add(Value(t158698), ({ const Value t158697[] = {o_68285}; call(G.halfOf_1700, undefined, t158697, uint32_t(1)); })); }); less(t158699, get(self, NM(595), SITE(97739)), 0); }))) {
return Value(true);
}
Value to2_68289 = (equal(get(o_68285, NM(2997), SITE(97742)), Value(2.0)) ? get(o_68285, NM(1140), SITE(97740)) : get(o_68285, NM(2998), SITE(97741)));
if (((equal(to2_68289, ({ 0.0; undefined; })) || less(at19_68286, Value((num(get(o_68285, NM(81), SITE(97743))) - 0.01)), 0)) || !less(to2_68289, Value((num(need3_68288) - 0.03)), 3))) {
return Value(false);
}
double miss_68290 = (num(need3_68288) - num(get(o_68285, NM(81), SITE(97744)))); double u_68291 = ({ Value t158700 = get(o_68285, NM(296), SITE(97745)); (num(t158700) - num(get(get(self, NM(790), SITE(97746)), NM(296), SITE(97747)))); });
return Value(((miss_68290 <= 0.0) || (less(g_68287, Value(0.0), 1) && (less(get(o_68285, NM(296), SITE(97750)), Value(4.0), 0) ? ({ double t158703 = (num(g_68287) - 0.3); less(Value(t158703), ({ const Value t158701 = self; ({ const Value t158702[] = {o_68285, Value(miss_68290)}; invoke(t158701, NM(617), SITE(97748), t158702, uint32_t(2)); }); }), 1); }) : ({ double t158706 = (num(g_68287) / Jmax(0.5, u_68291)); less(Value(t158706), ({ const Value t158704 = self; ({ const Value t158705[] = {o_68285, Value(miss_68290)}; invoke(t158704, NM(2757), SITE(97749), t158705, uint32_t(2)); }); }), 1); })))));
}
// hold 54026
Value w10637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68362 = c[0]; Value gap3_68363 = c[1]; Value need3_68364 = c[2]; 
Value T6_68365 = get(self, NM(790), SITE(98058)); double u_68366 = ({ Value t158991 = get(o_68362, NM(296), SITE(98059)); (num(t158991) - num(get(T6_68365, NM(296), SITE(98060)))); }); double miss_68367 = Jmax(0.0, (num(need3_68364) - num(get(o_68362, NM(81), SITE(98061)))));
if (((equal(get(o_68362, NM(2997), SITE(98062)), Value(2.0)) && less(get(o_68362, NM(296), SITE(98063)), Value(4.0), 1)) && ({ double t158994 = (num(gap3_68363) / Jmax(0.5, u_68366)); less(Value(t158994), add(({ const Value t158992 = self; ({ const Value t158993[] = {o_68362, Value(miss_68367)}; invoke(t158992, NM(2757), SITE(98064), t158993, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t158995 = get(o_68362, NM(1140), SITE(98065)); set(o_68362, NM(2221), t158995, SITE(98066)); t158995; });
(void)({ const double t158996 = 0.2; set(o_68362, NM(2995), Value(t158996), SITE(98067)); t158996; });
(void)({ const bool t158997 = false; set(o_68362, NM(1228), Value(t158997), SITE(98068)); t158997; });
return undefined;
}
// pick0 54280
Value w10662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68435 = c[0]; 
return ({ const Value t159213 = self; ({ const Value t159214[] = {({ const Value t159215 = self; ({ const Value t159216[] = {p_68435}; invoke(t159215, NM(3082), SITE(98288), t159216, uint32_t(1)); }); }), get(p_68435, NM(695), SITE(98289))}; invoke(t159213, NM(425), SITE(98290), t159214, uint32_t(2)); }); });
}
// who 54288
Value w10664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68439 = c[0]; Value road7_68440 = c[1]; 
Value id_68441 = get(get(get(self, NM(4), SITE(98303)), NM(104), SITE(98304)), NM(80), SITE(98305)); Value W9_68442 = get(self, NM(668), SITE(98306));
(void)({ const double t159221 = 0.0; set(W9_68442, NM(82), Value(t159221), SITE(98307)); t159221; });
double all6_68443 = 0.0;
for (Walk t159222(l_68439); t159222.next();) { Value e_68445 = t159222.now();
{
double x_68446 = (truthy(({ const Value t159228 = element(e_68445, 4.0); !truthy(t159228) ? t159228 : Value(!truthy(({ const Value t159225 = e_68445; const Value t159226 = element(t159225, Value(4.0)); ({ const Value t159227[] = {get(self, NM(219), SITE(98309))}; call(t159226, t159225, t159227, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t159224 = element(e_68445, 1.0); (num(t159224) * num(({ Value t159223 = element(e_68445, 0.0); f900(t159223, id_68441, get(self, NM(219), SITE(98308)), road7_68440); }))); }));
(void)({ const Value t159229 = W9_68442; ({ const Value t159230[] = {Value(x_68446)}; invoke(t159229, NM(2), SITE(98310), t159230, uint32_t(1)); }); });
(void)(all6_68443 = (all6_68443 + x_68446));
}
}
double a2_68444 = ({ Value t159232 = ({ const Value t159231 = self; invoke(t159231, NM(1387), SITE(98311), nullptr, uint32_t(0)); }); (num(t159232) * all6_68443); });
{ double i_68447 = 0.0;
for (; ({ double t159234 = i_68447; less(Value(t159234), lengthOf(l_68439, SITE(98312)), 0); }); (i_68447 = (i_68447 + 1.0))) {
if ((less(element(W9_68442, i_68447), Value(0.0), 1) && ((a2_68444 = ({ double t159235 = a2_68444; (t159235 - num(element(W9_68442, i_68447))); })) <= 0.0))) {
return element(l_68439, i_68447);
}
} }
return element(l_68439, 0.0);
}
// touch 54478
Value w10681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68549 = c[0]; 
return Value((num(add(({ Value t159557 = ({ const Value t159555[] = {o_68549}; call(G.halfOf_1700, undefined, t159555, uint32_t(1)); }); add(t159557, ({ const Value t159556[] = {self}; call(G.halfOf_1700, undefined, t159556, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// whiteAt 56026
Value w10750(const Call& c) { Globals& G = *now_; (void)c;     Value w_69036 = c[0]; Value X_69037 = c[1]; 
return Value(less(({ const Value t161286[] = {get(w_69036, NM(492), SITE(100843)), Value(4831.0), Value(std::floor((num(X_69037) / 1400.0)))}; call(G.hash_268, undefined, t161286, uint32_t(3)); }), Value(0.5), 0));
}
// lights4 56230
Value f10802(Value a2_69218, Value b_69219, double m3_69220, Value N8_69173) { 
return ({ const Value t161693 = get(N8_69173, NM(98), SITE(101101)); ({ const Value t161694[] = {Value(function(w10803, "", 1, {a2_69218, Value(m3_69220), b_69219}, 2))}; invoke(t161693, NM(73), SITE(101102), t161694, uint32_t(1)); }); });
}
// spell 57913
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value T6_69850 = c[0]; Value id_69851 = c[1]; Value every2_69852 = c[2]; Value chance_69853 = c[3]; Value from4_69854 = c[4]; Value to2_69855 = c[5]; Value ramp_69856 = c[6]; Value n3_69857 = c[7]; 
double u_69858 = ({ double t162740 = (num(T6_69850) / num(every2_69852)); (t162740 + Jmod(({ double t162739 = (num(id_69851) * 0.37); (t162739 + (num(n3_69857) * 0.619)); }), 1.0)); }); Value i_69859 = ({ const Value t162741[] = {Value(u_69858)}; call(G.floor2_1872, undefined, t162741, uint32_t(1)); }); double f3_69860 = (u_69858 - num(i_69859));
return Value((less(({ const Value t162745[] = {Value(double(i32(num(id_69851)) | i32(0.0))), n3_69857, i_69859}; call(G.hash_268, undefined, t162745, uint32_t(3)); }), chance_69853, 0) ? ({ Value t162744 = ({ const Value t162742[] = {Value(f3_69860), from4_69854, add(from4_69854, ramp_69856)}; call(G.ease_267, undefined, t162742, uint32_t(3)); }); (num(t162744) * (1.0 - num(({ const Value t162743[] = {Value(f3_69860), Value((num(to2_69855) - num(ramp_69856))), to2_69855}; call(G.ease_267, undefined, t162743, uint32_t(3)); })))); }) : 0.0));
}
// build2 57956
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69877 = c[0]; 
if (truthy(get(q2_69877, NM(1332), SITE(101365)))) {
return q2_69877;
}
(void)({ const Value t162772 = ({ const Value t162770[] = {({ const Value t162771[] = {get(q2_69877, NM(6), SITE(101366)), Value(0.55)}; call(G.smooth_1879, undefined, t162771, uint32_t(2)); })}; call(G.P5_1880, undefined, t162770, uint32_t(1)); }); set(q2_69877, NM(365), t162772, SITE(101367)); t162772; });
if (truthy(get(q2_69877, NM(1003), SITE(101368)))) {
{
Value l_69878 = Value(array()); Value n3_69879 = lengthOf(get(q2_69877, NM(6), SITE(101369)), SITE(101370));
{ double i_69881 = 0.0;
for (; less(Value(i_69881), n3_69879, 0); (i_69881 = (i_69881 + 1.0))) {
{
Value a2_69882 = ({ Value t162774 = get(q2_69877, NM(6), SITE(101371)); element(t162774, i_69881); }); Value b_69883 = ({ Value t162775 = get(q2_69877, NM(6), SITE(101372)); element(t162775, Jmod((i_69881 + 1.0), num(n3_69879))); }); Value d_69884 = ({ const Value t162776[] = {Value(({ Value t162777 = element(b_69883, 0.0); (num(t162777) - num(element(a2_69882, 0.0))); })), Value(({ Value t162778 = element(b_69883, 1.0); (num(t162778) - num(element(a2_69882, 1.0))); }))}; call(G.hypot3_1871, undefined, t162776, uint32_t(2)); }); Value k_69885 = ({ const Value t162779[] = {Value(1.0), Value(Jround((num(d_69884) / (0.115 / (less(get(q2_69877, NM(1003), SITE(101373)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max4_1867, undefined, t162779, uint32_t(2)); });
{ double e_69886 = 0.0;
for (; less(Value(e_69886), k_69885, 0); (e_69886 = (e_69886 + 1.0))) {
(void)({ const Value t162781 = l_69878; ({ const Value t162782[] = {listed({({ const Value t162783[] = {element(a2_69882, 0.0), element(b_69883, 0.0), Value((e_69886 / num(k_69885)))}; call(G.mix3_265, undefined, t162783, uint32_t(3)); }), ({ const Value t162784[] = {element(a2_69882, 1.0), element(b_69883, 1.0), Value((e_69886 / num(k_69885)))}; call(G.mix3_265, undefined, t162784, uint32_t(3)); })})}; invoke(t162781, NM(2), SITE(101374), t162782, uint32_t(1)); }); });
} }
}
} }
Value s2_69880 = glue({TX(89), ({ const Value t162785 = element(element(l_69878, 0.0), 0.0); ({ const Value t162786[] = {Value(3.0)}; invoke(t162785, NM(437), SITE(101375), t162786, uint32_t(1)); }); }), TX(67), ({ const Value t162787 = element(element(l_69878, 0.0), 1.0); ({ const Value t162788[] = {Value(3.0)}; invoke(t162787, NM(437), SITE(101376), t162788, uint32_t(1)); }); })});
{ double i_69887 = 0.0;
for (; ({ double t162790 = i_69887; less(Value(t162790), lengthOf(l_69878, SITE(101377)), 0); }); (i_69887 = (i_69887 + 1.0))) {
{
Value a2_69888 = element(l_69878, i_69887); Value b_69889 = element(l_69878, ({ double t162791 = (i_69887 + 1.0); Jmod(t162791, num(lengthOf(l_69878, SITE(101378)))); })); double r4_69890 = (num(({ const Value t162792[] = {Value(({ Value t162793 = element(b_69889, 0.0); (num(t162793) - num(element(a2_69888, 0.0))); })), Value(({ Value t162794 = element(b_69889, 1.0); (num(t162794) - num(element(a2_69888, 1.0))); }))}; call(G.hypot3_1871, undefined, t162792, uint32_t(2)); })) * 0.62);
(void)(s2_69880 = ({ Value t162803 = s2_69880; add(t162803, glue({TX(11861), ({ const Value t162795 = Value(r4_69890); ({ const Value t162796[] = {Value(3.0)}; invoke(t162795, NM(437), SITE(101379), t162796, uint32_t(1)); }); }), TX(67), ({ const Value t162797 = Value(r4_69890); ({ const Value t162798[] = {Value(3.0)}; invoke(t162797, NM(437), SITE(101380), t162798, uint32_t(1)); }); }), TX(8179), ({ const Value t162799 = element(b_69889, 0.0); ({ const Value t162800[] = {Value(3.0)}; invoke(t162799, NM(437), SITE(101381), t162800, uint32_t(1)); }); }), TX(67), ({ const Value t162801 = element(b_69889, 1.0); ({ const Value t162802[] = {Value(3.0)}; invoke(t162801, NM(437), SITE(101382), t162802, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t162805 = ({ const Value t162804[] = {add(s2_69880, TX(4007))}; call(G.P5_1880, undefined, t162804, uint32_t(1)); }); set(q2_69877, NM(365), t162805, SITE(101383)); t162805; });
}
}
(void)({ const Value t162808 = ({ const Value t162806[] = {({ const Value t162807[] = {get(q2_69877, NM(117), SITE(101384)), Value(0.55)}; call(G.smooth_1879, undefined, t162807, uint32_t(2)); })}; call(G.P5_1880, undefined, t162806, uint32_t(1)); }); set(q2_69877, NM(542), t162808, SITE(101385)); t162808; });
return ({ ({ const bool t162809 = true; set(q2_69877, NM(1332), Value(t162809), SITE(101386)); t162809; }); (q2_69877); });
}
// postOff 60911
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70068 = c[0]; Value side8_70069 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t163090[] = {q2_70068, side8_70069}; call(G.paved_1991, undefined, t163090, uint32_t(2)); })))));
}
// g 61006
Value w11082(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_70117 = c.fn->held_()[0]; const Value X_70109 = c.fn->held_()[1]; const Value side8_70110 = c.fn->held_()[2];  Value z_70126 = c[0]; 
return Value((num(H7_70117) - num(({ const Value t163217 = self; ({ const Value t163218[] = {X_70109, z_70126, side8_70110}; invoke(t163217, NM(640), SITE(101651), t163218, uint32_t(3)); }); }))));
}
// function 61080
Value w11098(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70205 = c.fn->held_()[0]; const Value X_70198 = c.fn->held_()[1]; const Value R6_70201 = c.fn->held_()[2];  Value d_70206 = c[0]; 
return Value(({ double t163387 = std::fabs(((({ Value t163386 = get(i_70205, NM(103), SITE(101769)); (num(t163386) - num(get(G.STOP_1480, NM(123), SITE(101770)))); }) - num(d_70206)) - num(X_70198))); less(Value(t163387), add(R6_70201, Value(8.0)), 0); }));
}
// say2 62128
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70557 = c[0]; Value B14_70558 = c[1]; Value T6_70559 = c[2]; Value t_70560 = c[3]; Value x_70561 = c[4]; Value y_70562 = c[5]; Value h4_70563 = c[6]; Value c2_70564 = c[7]; Value t164399 = c[8]; if (t164399.undef()) t164399 = G.WARM9_2073; Value on14_70565 = t164399; 
return ({ const Value t164400 = B14_70558; ({ const Value t164401[] = {t_70560, x_70561, y_70562, h4_70563, ({ const Value t164402 = K2_70557; ({ const Value t164403[] = {(less(get(get(K2_70557, NM(207), SITE(102576)), NM(65), SITE(102577)), Value(0.01), 1) ? ({ const Value t164404 = K2_70557; ({ const Value t164405[] = {({ const Value t164406 = T6_70559; ({ const Value t164407[] = {c2_70564}; invoke(t164406, NM(876), SITE(102571), t164407, uint32_t(1)); }); }), on14_70565, Value((0.85 * num(get(get(K2_70557, NM(207), SITE(102572)), NM(65), SITE(102573)))))}; invoke(t164404, NM(556), SITE(102574), t164405, uint32_t(3)); }); }) : ({ const Value t164408 = T6_70559; ({ const Value t164409[] = {c2_70564}; invoke(t164408, NM(876), SITE(102575), t164409, uint32_t(1)); }); })), Value(0.97)}; invoke(t164402, NM(555), SITE(102578), t164403, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164400, NM(39), SITE(102579), t164401, uint32_t(7)); }); });
}
// diner 62196
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70615 = c[0]; Value i_70616 = c[1]; Value B14_70617 = c[2]; Value T6_70618 = c[3]; 
Value P15_70619 = get(T6_70618, NM(876), SITE(102643)); const Value t164541 = K2_70615; needObject(t164541); Value L5_70620 = get(t164541, NM(207), SITE(102644)); Value red_70621 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70622 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70623 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164542 = B14_70617; ({ const Value t164543[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164544[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70619, undefined, t164544, uint32_t(1)); })}; invoke(t164542, NM(120), SITE(102645), t164543, uint32_t(5)); }); });
(void)({ const Value t164545 = B14_70617; ({ const Value t164546[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164547[] = {red_70621}; call(P15_70619, undefined, t164547, uint32_t(1)); }), Value(false)}; invoke(t164545, NM(120), SITE(102646), t164546, uint32_t(6)); }); });
(void)({ const Value t164548 = B14_70617; ({ const Value t164549[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164550[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70619, undefined, t164550, uint32_t(1)); })}; invoke(t164548, NM(120), SITE(102647), t164549, uint32_t(5)); }); });
(void)({ const Value t164551 = B14_70617; ({ const Value t164552[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164553[] = {sky3_70622}; call(P15_70619, undefined, t164553, uint32_t(1)); })}; invoke(t164551, NM(120), SITE(102648), t164552, uint32_t(5)); }); });
(void)({ const Value t164554 = B14_70617; ({ const Value t164555[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164556[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70619, undefined, t164556, uint32_t(1)); }), Value(false)}; invoke(t164554, NM(120), SITE(102649), t164555, uint32_t(6)); }); });
(void)({ const Value t164557 = B14_70617; ({ const Value t164558[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164559[] = {low9_70623}; call(P15_70619, undefined, t164559, uint32_t(1)); }), Value(false)}; invoke(t164557, NM(120), SITE(102650), t164558, uint32_t(6)); }); });
(void)({ const Value t164560 = B14_70617; ({ const Value t164561[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164562[] = {red_70621}; call(P15_70619, undefined, t164562, uint32_t(1)); }), Value(false)}; invoke(t164560, NM(120), SITE(102651), t164561, uint32_t(6)); }); });
(void)({ const Value t164563 = B14_70617; ({ const Value t164564[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164565[] = {red_70621}; call(P15_70619, undefined, t164565, uint32_t(1)); }), Value(false)}; invoke(t164563, NM(120), SITE(102652), t164564, uint32_t(6)); }); });
for (Walk t164566(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164566.next();) { const Value t164567 = listOf(t164566.now()); Value x_70624 = element(t164567, 0.0); Value w_70625 = element(t164567, 1.0); Value k_70626 = element(t164567, 2.0);
(void)({ const Value t164568 = B14_70617; ({ const Value t164569[] = {x_70624, Value(0.62), w_70625, Value(3.05), ({ const Value t164570[] = {({ const Value t164571 = sky3_70622; ({ const Value t164572[] = {Value(function(w11217, "", 1, {k_70626}, 2))}; invoke(t164571, NM(16), SITE(102653), t164572, uint32_t(1)); }); })}; call(P15_70619, undefined, t164570, uint32_t(1)); }), Value(false)}; invoke(t164568, NM(120), SITE(102654), t164569, uint32_t(6)); }); });
}
if (less(get(B14_70617, NM(302), SITE(102655)), Value(6.0), 1)) {
(void)({ const Value t164573 = B14_70617; ({ const Value t164574[] = {({ Arr* t164575 = array(1); spread(t164575, ({ const Value t164576[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2079, undefined, t164576, uint32_t(3)); })); Value{t164575}; }), Value(0.6), Value(0.35)}; invoke(t164573, NM(210), SITE(102656), t164574, uint32_t(3)); }); });
}
(void)({ const Value t164577 = B14_70617; ({ const Value t164578[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164579[] = {K2_70615, T6_70618, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2081, undefined, t164579, uint32_t(3)); })}; invoke(t164577, NM(581), SITE(102657), t164578, uint32_t(2)); }); });
(void)({ const Value t164580 = T6_70618; ({ const Value t164581[] = {B14_70617}; invoke(t164580, NM(673), SITE(102658), t164581, uint32_t(1)); }); });
(void)({ const Value t164582 = B14_70617; ({ const Value t164583[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164584[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70619, undefined, t164584, uint32_t(1)); })}; invoke(t164582, NM(120), SITE(102659), t164583, uint32_t(5)); }); });
(void)({ const Value t164585 = B14_70617; ({ const Value t164586[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164587[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70619, undefined, t164587, uint32_t(1)); })}; invoke(t164585, NM(120), SITE(102660), t164586, uint32_t(5)); }); });
(void)({ const Value t164588 = B14_70617; ({ const Value t164589[] = {({ const Value t164590 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164591[] = {Value(function(w11218, "", 1, {}, 2))}; invoke(t164590, NM(16), SITE(102661), t164591, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70617, NM(302), SITE(102662)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164588, NM(210), SITE(102663), t164589, uint32_t(4)); }); });
(void)({ const Value t164592 = B14_70617; ({ const Value t164593[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164594[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70619, undefined, t164594, uint32_t(1)); })}; invoke(t164592, NM(120), SITE(102664), t164593, uint32_t(5)); }); });
(void)({ const Value t164595[] = {K2_70615, B14_70617, T6_70618, TX(11895), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2078, undefined, t164595, uint32_t(9)); });
(void)({ const Value t164596 = B14_70617; ({ const Value t164597[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70617, NM(302), SITE(102665)))))), Value(1.0), (less(get(L5_70620, NM(65), SITE(102666)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164596, NM(210), SITE(102667), t164597, uint32_t(4)); }); });
if (!truthy(get(T6_70618, NM(682), SITE(102668)))) {
{
double h4_70629 = Jmod(num(({ const Value t164598 = get(get(K2_70615, NM(268), SITE(102669)), NM(174), SITE(102670)); truthy(t164598) ? t164598 : Value(12.0); })), 24.0); double a2_70630 = (((h4_70629 / 12.0) * 2.0) * M_PI); double b_70631 = ((Jmod(h4_70629, 1.0) * 2.0) * M_PI);
(void)({ const Value t164599 = B14_70617; ({ const Value t164600[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164601[] = {red_70621}; call(P15_70619, undefined, t164601, uint32_t(1)); })}; invoke(t164599, NM(349), SITE(102671), t164600, uint32_t(4)); }); });
(void)({ const Value t164602 = B14_70617; ({ const Value t164603[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164604 = K2_70615; ({ const Value t164605[] = {({ const Value t164606 = K2_70615; ({ const Value t164607[] = {({ const Value t164608[] = {G.CREAM4_2074}; call(P15_70619, undefined, t164608, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70620, NM(65), SITE(102672)))))}; invoke(t164606, NM(556), SITE(102673), t164607, uint32_t(3)); }); })}; invoke(t164604, NM(555), SITE(102674), t164605, uint32_t(1)); }); })}; invoke(t164602, NM(349), SITE(102675), t164603, uint32_t(4)); }); });
(void)({ const Value t164609 = B14_70617; ({ const Value t164610[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70630)))), Value((5.1 + (0.24 * std::cos(a2_70630))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70631)))), Value((5.1 + (0.4 * std::cos(b_70631))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164609, NM(210), SITE(102676), t164610, uint32_t(4)); }); });
(void)({ const Value t164611[] = {B14_70617, T6_70618, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2082, undefined, t164611, uint32_t(4)); });
(void)({ const Value t164612 = B14_70617; ({ const Value t164613[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164614[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70619, undefined, t164614, uint32_t(1)); }), Value(false)}; invoke(t164612, NM(120), SITE(102677), t164613, uint32_t(6)); }); });
(void)({ const Value t164615 = B14_70617; ({ const Value t164616[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164617[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70619, undefined, t164617, uint32_t(1)); })}; invoke(t164615, NM(120), SITE(102678), t164616, uint32_t(5)); }); });
(void)({ const Value t164618[] = {K2_70615, B14_70617, T6_70618, TX(11896), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2074}; call(G.say2_2078, undefined, t164618, uint32_t(8)); });
}
}
return undefined;
}
// behind 63373
Value w11311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71106 = c[0]; Value i_71107 = c[1]; Value things21_71108 = c[2]; Value m3_71109 = c[3]; 
Value b_71110 = ({ const Value t166230 = self; ({ const Value t166231[] = {g_71106, i_71107, m3_71109}; invoke(t166230, NM(148), SITE(103891), t166231, uint32_t(3)); }); });
return Value(!truthy(({ const Value t166232 = things21_71108; ({ const Value t166233[] = {Value(function(w11312, "", 1, {b_71110}, 2))}; invoke(t166232, NM(73), SITE(103892), t166233, uint32_t(1)); }); })));
}
// function 63389
Value w11315(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71120 = c.fn->held_()[0]; const Value K2_71119 = c.fn->held_()[1];  Value g_71121 = c[0]; 
Value z_71122 = ({ const Value t166252[] = {Value(({ Value t166253 = get(g_71121, NM(103), SITE(103921)); (num(t166253) - num(get(i_71120, NM(103), SITE(103922)))); })), get(g_71121, NM(442), SITE(103923))}; call(G.laneZ_2091, undefined, t166252, uint32_t(2)); }); double k_71123 = std::cos(num(({ const Value t166254 = get(g_71121, NM(847), SITE(103924)); truthy(t166254) ? t166254 : Value(0.0); })));
(void)({ const double t166259 = ({ Value t166258 = ({ const Value t166255[] = {Value(((20.0 - std::fabs(({ Value t166256 = get(g_71121, NM(103), SITE(103925)); (num(t166256) - num(get(i_71120, NM(103), SITE(103926)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t166255, uint32_t(1)); }); (num(t166258) * num(({ const Value t166257[] = {Value(((num(get(g_71121, NM(442), SITE(103927))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t166257, uint32_t(1)); }))); }); set(g_71121, NM(524), Value(t166259), SITE(103928)); t166259; });
Value ride6_71124 = ((k_71123 > 0.998) ? Value(function(w11316, "", 0, {K2_71119, g_71121, z_71122}, 2)) : Value(function(w11317, "", 0, {K2_71119, g_71121, z_71122, Value(k_71123)}, 2)));
return listed({z_71122, (truthy(get(g_71121, NM(1590), SITE(103929))) ? Value(function(w11318, "", 0, {K2_71119, g_71121, z_71122}, 2)) : ride6_71124)});
}
// function 68142
static Sleeper g11409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71394 = c[0]; 
Value o_71395 = ({ const Value t167522 = S44_71394; ({ const Value t167523[] = {TX(1131)}; invoke(t167522, NM(1133), SITE(104860), t167523, uint32_t(1)); }); }); Value k_71396 = ({ const Value t167524[] = {S44_71394}; call(G.breed_2166, undefined, t167524, uint32_t(1)); }); Value d_71397 = ({ const Value t167525 = S44_71394; ({ const Value t167526[] = {k_71396, o_71395}; invoke(t167525, NM(1134), SITE(104861), t167526, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167527 = o_71395; ({ const Value t167528[] = {get(S44_71394, NM(7), SITE(104862)), get(S44_71394, NM(493), SITE(104863))}; invoke(t167527, NM(1131), SITE(104864), t167528, uint32_t(2)); }); })});
(void)({ const bool t167529 = true; set(d_71397, NM(1136), Value(t167529), SITE(104865)); t167529; });
(void)(co_await Each{({ const Value t167530 = o_71395; ({ const Value t167531[] = {TX(1235), Value(2.2)}; invoke(t167530, NM(1135), SITE(104866), t167531, uint32_t(2)); }); })});
(void)({ const bool t167532 = true; set(d_71397, NM(735), Value(t167532), SITE(104867)); t167532; });
(void)({ const bool t167533 = false; set(d_71397, NM(1138), Value(t167533), SITE(104868)); t167533; });
double t_71398 = 90.0;
Value buy2_71399 = ({ const Value t167534 = S44_71394; ({ const Value t167535[] = {({ const Value t167536 = o_71395; ({ const Value t167537[] = {({ const Value t167538 = S44_71394; ({ const Value t167539[] = {Value(16.0), Value(40.0)}; invoke(t167538, NM(126), SITE(104869), t167539, uint32_t(2)); }); })}; invoke(t167536, NM(636), SITE(104870), t167537, uint32_t(1)); }); })}; invoke(t167534, NM(453), SITE(104871), t167535, uint32_t(1)); }); });
while (((t_71398 > 0.0) && !truthy(get(buy2_71399, NM(1077), SITE(104872))))) {
{
Value s2_71400 = ({ const Value t167540 = S44_71394; ({ const Value t167541[] = {Value(2.0), Value(6.0)}; invoke(t167540, NM(126), SITE(104873), t167541, uint32_t(2)); }); });
(void)(t_71398 = (t_71398 - num(s2_71400)));
Value m3_71401 = ({ const Value t167542 = S44_71394; ({ const Value t167543[] = {TX(625), TX(11920), TX(3002), TX(4714), TX(3031), (truthy(({ const Value t167544 = S44_71394; ({ const Value t167545[] = {Value(0.3)}; invoke(t167544, NM(124), SITE(104874), t167545, uint32_t(1)); }); })) ? TX(11921) : TX(625))}; invoke(t167542, NM(1132), SITE(104875), t167543, uint32_t(6)); }); });
(void)({ const bool t167546 = equal(m3_71401, TX(3002)); set(d_71397, NM(993), Value(t167546), SITE(104876)); t167546; });
(void)({ const double t167547 = (equal(m3_71401, TX(4714)) ? 1.0 : 0.0); set(d_71397, NM(990), Value(t167547), SITE(104877)); t167547; });
if (equal(m3_71401, TX(11920))) {
(void)({ const Value t167548[] = {S44_71394, d_71397}; call(G.bark_2167, undefined, t167548, uint32_t(2)); });
}
if (equal(m3_71401, TX(3031))) {
(void)({ const Value t167549 = S44_71394; ({ const Value t167550[] = {TX(1599), Value((-24.0)), d_71397}; invoke(t167549, NM(1117), SITE(104878), t167550, uint32_t(3)); }); });
}
if (equal(m3_71401, TX(11921))) {
(void)({ const Value t167551 = S44_71394; ({ const Value t167552[] = {TX(11921), Value((-18.0)), d_71397}; invoke(t167551, NM(1117), SITE(104879), t167552, uint32_t(3)); }); });
}
if (truthy(({ const Value t167553 = S44_71394; ({ const Value t167554[] = {Value(0.4)}; invoke(t167553, NM(124), SITE(104880), t167554, uint32_t(1)); }); }))) {
(void)({ const double t167555 = (-num(get(d_71397, NM(370), SITE(104881)))); set(d_71397, NM(370), Value(t167555), SITE(104882)); t167555; });
}
(void)(co_await Each{({ const Value t167556 = S44_71394; ({ const Value t167557[] = {s2_71400}; invoke(t167556, NM(1074), SITE(104883), t167557, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167558 = S44_71394; ({ const Value t167559[] = {Value(function(w11410, "", 0, {buy2_71399}, 2)), Value(60.0)}; invoke(t167558, NM(1146), SITE(104884), t167559, uint32_t(2)); }); })});
(void)({ const bool t167560 = false; set(d_71397, NM(993), Value(t167560), SITE(104885)); t167560; });
(void)({ const double t167561 = 0.0; set(d_71397, NM(990), Value(t167561), SITE(104886)); t167561; });
(void)({ const double t167562 = 14.0; set(d_71397, NM(983), Value(t167562), SITE(104887)); t167562; });
(void)({ const Value t167563[] = {S44_71394, d_71397, Value((-20.0))}; call(G.bark_2167, undefined, t167563, uint32_t(3)); });
(void)({ const Value t167564 = S44_71394; ({ const Value t167565[] = {TX(11922), Value((-28.0)), d_71397, Value(1.2)}; invoke(t167564, NM(1117), SITE(104888), t167565, uint32_t(4)); }); });
(void)({ const double t167566 = 1.0; set(o_71395, NM(508), Value(t167566), SITE(104889)); t167566; });
(void)(co_await Each{({ const Value t167567 = o_71395; ({ const Value t167568[] = {get(S44_71394, NM(7), SITE(104890)), get(S44_71394, NM(493), SITE(104891))}; invoke(t167567, NM(1131), SITE(104892), t167568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167569 = o_71395; ({ const Value t167570[] = {TX(1235), Value(2.0)}; invoke(t167569, NM(1135), SITE(104893), t167570, uint32_t(2)); }); })});
(void)({ const bool t167572 = ({ const bool t167571 = false; set(d_71397, NM(1136), Value(t167571), SITE(104894)); t167571; }); set(d_71397, NM(735), Value(t167572), SITE(104895)); t167572; });
(void)({ const bool t167573 = true; set(d_71397, NM(1138), Value(t167573), SITE(104896)); t167573; });
(void)(co_await Each{({ const Value t167574 = o_71395; invoke(t167574, NM(143), SITE(104897), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll6 68267
static Sleeper g11418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71422 = c.fn->held_()[0]; const Value b_71423 = c.fn->held_()[1]; const Value S44_71420 = c.fn->held_()[2]; Value x_71425 = c[0]; Value end2_71426 = c[1]; 
(void)({ const Value t167766 = TX(2057); set(a2_71422, NM(723), t167766, SITE(105036)); t167766; });
(void)({ const Value t167767 = TX(2057); set(a2_71422, NM(361), t167767, SITE(105037)); t167767; });
double dir_71427 = (less(x_71425, get(a2_71422, NM(7), SITE(105038)), 0) ? (-1.0) : 1.0);
(void)({ const double t167769 = ({ const double t167768 = dir_71427; set(b_71423, NM(370), Value(t167768), SITE(105039)); t167768; }); set(a2_71422, NM(370), Value(t167769), SITE(105040)); t167769; });
while ((((num(x_71425) - num(get(a2_71422, NM(7), SITE(105041)))) * dir_71427) > 0.0)) {
{
Value dt_71428 = (co_await Rest{undefined});
if (truthy(({ const Value t167770 = get(S44_71420, NM(1088), SITE(105042)); ({ const Value t167771[] = {add(get(a2_71422, NM(7), SITE(105043)), Value((dir_71427 * 1.2))), get(a2_71422, NM(493), SITE(105044)), get(a2_71422, NM(7), SITE(105045)), get(a2_71422, NM(493), SITE(105046))}; invoke(t167770, NM(1151), SITE(105047), t167771, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t167772 = a2_71422; const Value t167774 = get(t167772, NM(7), SITE(105048)); const Value t167775 = add(t167774, Value(((dir_71427 * 3.4) * num(dt_71428)))); set(t167772, NM(7), t167775, SITE(105049)); t167775; });
(void)({ const Value t167776 = add(get(a2_71422, NM(7), SITE(105050)), Value((dir_71427 * 0.1))); set(b_71423, NM(7), t167776, SITE(105051)); t167776; });
}
}
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68360
static Sleeper g11423(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71442 = c[0]; 
Value m3_71443 = ({ const Value t167933 = S44_71442; ({ const Value t167934[] = {({ const Value t167935 = S44_71442; ({ const Value t167936[] = {TX(1342), TX(1119), TX(53), TX(1118)}; invoke(t167935, NM(1132), SITE(105155), t167936, uint32_t(4)); }); }), TX(78)}; invoke(t167933, NM(1133), SITE(105156), t167934, uint32_t(2)); }); }); Value a2_71444 = ({ const Value t167937 = S44_71442; ({ const Value t167938[] = {({ const Value t167939 = S44_71442; ({ const Value t167940[] = {TX(1399), TX(1168)}; invoke(t167939, NM(1132), SITE(105157), t167940, uint32_t(2)); }); }), TX(78)}; invoke(t167937, NM(1133), SITE(105158), t167938, uint32_t(2)); }); });
(void)({ const Value t167941 = TX(998); set(a2_71444, NM(84), t167941, SITE(105159)); t167941; });
(void)({ const Value t167944 = ({ const Value t167942 = S44_71442; ({ const Value t167943[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t167942, NM(1132), SITE(105160), t167943, uint32_t(4)); }); }); set(a2_71444, NM(512), t167944, SITE(105161)); t167944; });
(void)(co_await Each{({ const Value t167945 = S44_71442; ({ const Value t167946[] = {({ const Value t167947 = m3_71443; ({ const Value t167948[] = {add(get(S44_71442, NM(7), SITE(105162)), Value(0.8)), get(S44_71442, NM(493), SITE(105163))}; invoke(t167947, NM(1131), SITE(105164), t167948, uint32_t(2)); }); }), ({ const Value t167949 = a2_71444; ({ const Value t167950[] = {get(S44_71442, NM(7), SITE(105165)), get(S44_71442, NM(493), SITE(105166))}; invoke(t167949, NM(1131), SITE(105167), t167950, uint32_t(2)); }); })}; invoke(t167945, NM(292), SITE(105168), t167946, uint32_t(2)); }); })});
(void)({ const Value t167951 = TX(498); set(m3_71443, NM(361), t167951, SITE(105169)); t167951; });
(void)({ const Value t167952 = TX(498); set(m3_71443, NM(84), t167952, SITE(105170)); t167952; });
(void)(co_await Each{({ const Value t167953 = a2_71444; ({ const Value t167954[] = {TX(1409), ({ const Value t167955 = S44_71442; ({ const Value t167956[] = {Value(8.0), Value(16.0)}; invoke(t167955, NM(126), SITE(105171), t167956, uint32_t(2)); }); })}; invoke(t167953, NM(1135), SITE(105172), t167954, uint32_t(2)); }); })});
if (truthy(({ const Value t167957 = S44_71442; ({ const Value t167958[] = {Value(0.4)}; invoke(t167957, NM(124), SITE(105173), t167958, uint32_t(1)); }); }))) {
{
(void)({ const Value t167959 = ({ 0.0; undefined; }); set(a2_71444, NM(84), t167959, SITE(105174)); t167959; });
Value b_71445 = ({ const Value t167960 = S44_71442; ({ const Value t167961[] = {TX(1449), add(get(a2_71444, NM(7), SITE(105175)), Value(0.3)), get(S44_71442, NM(493), SITE(105176)), Value(100.0), made(SHAPE(287), {Value(0.12)})}; invoke(t167960, NM(1144), SITE(105177), t167961, uint32_t(5)); }); });
(void)({ b_71445; undefined; });
(void)({ const Value t167962 = S44_71442; ({ const Value t167963[] = {TX(1674), Value((-18.0)), a2_71444}; invoke(t167962, NM(1117), SITE(105178), t167963, uint32_t(3)); }); });
(void)({ const Value t167964 = TX(1570); set(a2_71444, NM(361), t167964, SITE(105179)); t167964; });
(void)({ const Value t167965 = TX(500); set(m3_71443, NM(361), t167965, SITE(105180)); t167965; });
(void)({ const Value t167966 = ({ 0.0; undefined; }); set(m3_71443, NM(84), t167966, SITE(105181)); t167966; });
(void)({ const Value t167967 = m3_71443; ({ const Value t167968[] = {a2_71444}; invoke(t167967, NM(256), SITE(105182), t167968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167969 = m3_71443; ({ const Value t167970[] = {TX(1237), Value(3.0)}; invoke(t167969, NM(1135), SITE(105183), t167970, uint32_t(2)); }); })});
Value d_71446 = ({ const Value t167976 = ({ const Value t167971 = S44_71442; ({ const Value t167972[] = {Value(0.4)}; invoke(t167971, NM(124), SITE(105184), t167972, uint32_t(1)); }); }); !truthy(t167976) ? t167976 : ({ const Value t167973 = S44_71442; ({ const Value t167974[] = {({ const Value t167975[] = {S44_71442}; call(G.breed_2166, undefined, t167975, uint32_t(1)); }), null, made(SHAPE(288), {Value((num(element(get(S44_71442, NM(603), SITE(105185)), 0.0)) - 1.0)), get(S44_71442, NM(493), SITE(105186))})}; invoke(t167973, NM(1134), SITE(105187), t167974, uint32_t(3)); }); }); });
if (truthy(d_71446)) {
{
(void)(co_await Each{({ const Value t167977 = d_71446; ({ const Value t167978[] = {add(get(S44_71442, NM(7), SITE(105188)), Value(0.1)), get(S44_71442, NM(493), SITE(105189)), made(SHAPE(271), {Value(2.0)})}; invoke(t167977, NM(1131), SITE(105190), t167978, uint32_t(3)); }); })});
(void)({ const double t167979 = 1.0; set(d_71446, NM(990), Value(t167979), SITE(105191)); t167979; });
(void)(co_await Each{({ const Value t167980 = S44_71442; ({ const Value t167981[] = {Value(3.0)}; invoke(t167980, NM(1074), SITE(105192), t167981, uint32_t(1)); }); })});
(void)({ const double t167982 = 0.0; set(d_71446, NM(990), Value(t167982), SITE(105193)); t167982; });
(void)({ const Value t167983 = S44_71442; ({ const Value t167984[] = {({ const Value t167985 = Value(function(w11424, "", 0, {d_71446, S44_71442}, 0)); call(t167985, undefined, nullptr, uint32_t(0)); })}; invoke(t167983, NM(453), SITE(105194), t167984, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167986 = m3_71443; ({ const Value t167987[] = {TX(1569), Value(2.5)}; invoke(t167986, NM(1135), SITE(105195), t167987, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167988 = m3_71443; ({ const Value t167989[] = {Value(9.0)}; invoke(t167988, NM(636), SITE(105196), t167989, uint32_t(1)); }); })});
(void)({ const Value t167990 = TX(1236); set(a2_71444, NM(361), t167990, SITE(105197)); t167990; });
(void)({ const Value t167991 = TX(998); set(m3_71443, NM(84), t167991, SITE(105198)); t167991; });
(void)(co_await Each{({ const Value t167992 = m3_71443; ({ const Value t167993[] = {add(get(a2_71444, NM(7), SITE(105199)), Value(0.8)), get(S44_71442, NM(493), SITE(105200))}; invoke(t167992, NM(1131), SITE(105201), t167993, uint32_t(2)); }); })});
(void)({ const Value t167994 = ({ 0.0; undefined; }); set(m3_71443, NM(84), t167994, SITE(105202)); t167994; });
(void)({ const Value t167995 = TX(998); set(a2_71444, NM(84), t167995, SITE(105203)); t167995; });
(void)(co_await Each{({ const Value t167996 = a2_71444; ({ const Value t167997[] = {TX(1409), Value(6.0)}; invoke(t167996, NM(1135), SITE(105204), t167997, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167998 = S44_71442; ({ const Value t167999[] = {({ const Value t168000 = m3_71443; invoke(t168000, NM(143), SITE(105205), nullptr, uint32_t(0)); }), ({ const Value t168001 = a2_71444; invoke(t168001, NM(143), SITE(105206), nullptr, uint32_t(0)); })}; invoke(t167998, NM(292), SITE(105207), t167999, uint32_t(2)); }); })});
co_return undefined;
}
Value w11423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68575
static Sleeper g11446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71499 = c[0]; 
if ((({ double t168405 = G.BINS_2168; less(Value(t168405), add(element(get(S44_71499, NM(603), SITE(105477)), 0.0), Value(0.5)), 0); }) || ({ double t168406 = G.BINS_2168; (t168406 > (num(element(get(S44_71499, NM(603), SITE(105478)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71500 = ({ const Value t168407 = S44_71499; ({ const Value t168408[] = {TX(1131)}; invoke(t168407, NM(1133), SITE(105479), t168408, uint32_t(1)); }); });
(void)({ const Value t168409 = TX(1140); set(a2_71500, NM(84), t168409, SITE(105480)); t168409; });
(void)(co_await Each{({ const Value t168410 = a2_71500; ({ const Value t168411[] = {Value((G.BINS_2168 + 1.8)), get(S44_71499, NM(493), SITE(105481))}; invoke(t168410, NM(1131), SITE(105482), t168411, uint32_t(2)); }); })});
(void)({ const double t168412 = (-1.0); set(a2_71500, NM(370), Value(t168412), SITE(105483)); t168412; });
Value hit3_71501 = ({ const Value t168413 = S44_71499; ({ const Value t168414[] = {Value(0.35)}; invoke(t168413, NM(124), SITE(105484), t168414, uint32_t(1)); }); }); Value c2_71502 = ({ const Value t168415 = S44_71499; ({ const Value t168416[] = {TX(1140), get(a2_71500, NM(7), SITE(105485)), get(S44_71499, NM(493), SITE(105486)), made(SHAPE(359), {Value(true)})}; invoke(t168415, NM(411), SITE(105487), t168416, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168417 = a2_71500; ({ const Value t168418[] = {TX(1390), Value(1.1)}; invoke(t168417, NM(1135), SITE(105488), t168418, uint32_t(2)); }); })});
(void)({ const Value t168419 = ({ 0.0; undefined; }); set(a2_71500, NM(84), t168419, SITE(105489)); t168419; });
(void)({ const bool t168420 = false; set(c2_71502, NM(1162), Value(t168420), SITE(105490)); t168420; });
double t_71503 = 0.0;
while ((t_71503 < 1.0)) {
{
(void)(t_71503 = ({ double t168421 = t_71503; (t168421 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t168424 = ({ double t168423 = (num(get(a2_71500, NM(7), SITE(105491))) - 0.3); (t168423 - ({ double t168422 = t_71503; (t168422 * (truthy(hit3_71501) ? 1.5 : 0.95)); })); }); set(c2_71502, NM(7), Value(t168424), SITE(105492)); t168424; });
(void)({ const double t168427 = Jmax(0.0, ({ double t168426 = (1.4 + (1.6 * t_71503)); (t168426 - ({ double t168425 = (3.0 * t_71503); (t168425 * t_71503); })); })); set(c2_71502, NM(145), Value(t168427), SITE(105493)); t168427; });
}
}
(void)({ const Value t168428 = S44_71499; ({ const Value t168429[] = {(truthy(hit3_71501) ? TX(1386) : TX(1421)), Value((-22.0)), c2_71502}; invoke(t168428, NM(1117), SITE(105494), t168429, uint32_t(3)); }); });
if (truthy(hit3_71501)) {
{
(void)({ const bool t168430 = true; set(c2_71502, NM(1139), Value(t168430), SITE(105495)); t168430; });
(void)(co_await Each{({ const Value t168431 = a2_71500; ({ const Value t168432[] = {TX(1236), Value(1.8)}; invoke(t168431, NM(1135), SITE(105496), t168432, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t168433 = 0.0; set(c2_71502, NM(145), Value(t168433), SITE(105497)); t168433; });
(void)(co_await Each{({ const Value t168434 = a2_71500; ({ const Value t168435[] = {TX(1382), Value(1.4)}; invoke(t168434, NM(1135), SITE(105498), t168435, uint32_t(2)); }); })});
if (truthy(({ const Value t168436 = S44_71499; ({ const Value t168437[] = {Value(0.7)}; invoke(t168436, NM(124), SITE(105499), t168437, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168438 = a2_71500; ({ const Value t168439[] = {add(get(c2_71502, NM(7), SITE(105500)), Value(0.3)), get(S44_71499, NM(493), SITE(105501))}; invoke(t168438, NM(1131), SITE(105502), t168439, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168440 = a2_71500; ({ const Value t168441[] = {TX(1234), Value(1.2)}; invoke(t168440, NM(1135), SITE(105503), t168441, uint32_t(2)); }); })});
(void)({ const bool t168442 = true; set(c2_71502, NM(1139), Value(t168442), SITE(105504)); t168442; });
(void)(co_await Each{({ const Value t168443 = a2_71500; ({ const Value t168444[] = {Value((G.BINS_2168 + 0.6)), get(S44_71499, NM(493), SITE(105505))}; invoke(t168443, NM(1131), SITE(105506), t168444, uint32_t(2)); }); })});
(void)({ const double t168445 = (-1.0); set(a2_71500, NM(370), Value(t168445), SITE(105507)); t168445; });
(void)(co_await Each{({ const Value t168446 = a2_71500; ({ const Value t168447[] = {TX(117), Value(1.0)}; invoke(t168446, NM(1135), SITE(105508), t168447, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t168448 = true; set(c2_71502, NM(1139), Value(t168448), SITE(105509)); t168448; });
(void)({ const Value t168449 = S44_71499; ({ const Value t168450[] = {TX(1140), get(c2_71502, NM(7), SITE(105510)), get(S44_71499, NM(493), SITE(105511)), Value(90.0)}; invoke(t168449, NM(1144), SITE(105512), t168450, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t168451 = a2_71500; invoke(t168451, NM(143), SITE(105513), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 69526
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71636 = c[0]; Value x_71637 = c[1]; Value z_71638 = c[2]; Value w_71639 = c[3]; Value d_71640 = c[4]; 
return ({ const Value t169189 = ({ const Value t169186 = ({ const Value t169183 = get(L5_71636, NM(1062), SITE(106027)); !truthy(t169183) ? t169183 : Value(!equal(get(get(L5_71636, NM(1140), SITE(106028)), NM(83), SITE(106029)), TX(55))); }); !truthy(t169186) ? t169186 : Value(({ Value t169185 = ({ const Value t169184[] = {Value((num(x_71637) - num(get(get(L5_71636, NM(1062), SITE(106030)), NM(7), SITE(106031)))))}; call(G.abs7_2182, undefined, t169184, uint32_t(1)); }); less(t169185, add(Value((num(get(get(L5_71636, NM(1062), SITE(106032)), NM(85), SITE(106033))) / 2.0)), w_71639), 0); })); }); !truthy(t169189) ? t169189 : Value(({ Value t169188 = ({ const Value t169187[] = {Value((num(z_71638) - num(get(get(L5_71636, NM(1062), SITE(106034)), NM(493), SITE(106035)))))}; call(G.abs7_2182, undefined, t169187, uint32_t(1)); }); less(t169188, add(Value(0.8), d_71640), 0); })); });
}
// into 70105
static Sleeper g11552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_71829 = c.fn->held_()[0]; const Value g_71828 = c.fn->held_()[1]; Value a2_71836 = c[0]; Value t169830 = c[1]; if (t169830.undef()) t169830 = Value(0.0); Value seat3_71837 = t169830; 
(void)(co_await Each{({ const Value t169831 = a2_71836; ({ const Value t169832[] = {Value(({ Value t169833 = add(get(self, NM(7), SITE(106580)), Value(0.3)); (num(t169833) - (num(seat3_71837) * 0.9)); })), ({ Value t169834 = get(self, NM(271), SITE(106581)); add(t169834, Value((num(seat3_71837) * 0.05))); })}; invoke(t169831, NM(1131), SITE(106582), t169832, uint32_t(2)); }); })});
(void)({ const Value t169835 = L5_71829; ({ const Value t169836[] = {(truthy(({ const Value t169837 = L5_71829; ({ const Value t169838[] = {Value(0.5)}; invoke(t169837, NM(124), SITE(106583), t169838, uint32_t(1)); }); })) ? TX(1519) : TX(1618)), Value((-14.0)), self}; invoke(t169835, NM(1117), SITE(106584), t169836, uint32_t(3)); }); });
(void)({ const bool t169839 = true; set(a2_71836, NM(1139), Value(t169839), SITE(106585)); t169839; });
if (!truthy(seat3_71837)) {
(void)({ const bool t169840 = true; set(g_71828, NM(1170), Value(t169840), SITE(106586)); t169840; });
}
co_return undefined;
}
Value w11552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 70124
Value w11556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71838 = c[0]; Value t169852 = c[1]; if (t169852.undef()) t169852 = Value((-14.0)); Value dB_71839 = t169852; Value t169853 = c[2]; if (t169853.undef()) t169853 = self; Value at19_71840 = t169853; Value t169854 = c[3]; if (t169854.undef()) t169854 = Value(0.0); Value wait_71841 = t169854; 
double dull_71842 = 0.0;
if (truthy(get(get(self, NM(1088), SITE(106597)), NM(1130), SITE(106598)))) {
{
(void)(dull_71842 = (truthy(({ const Value t169860 = ({ Value t169856; t169856 = ({ const Value t169857 = get(self, NM(1107), SITE(106599)); if (t169857.none()) goto L169855; get(t169857, NM(484), SITE(106600)); }); L169855: t169856; }); !truthy(t169860) ? t169860 : ({ const Value t169858 = G.DULL_2213; ({ const Value t169859[] = {k_71838}; invoke(t169858, NM(84), SITE(106601), t169859, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_71842) && !truthy(({ const Value t169861 = G.RADIO_2214; ({ const Value t169862[] = {k_71838}; invoke(t169861, NM(84), SITE(106602), t169862, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_71839 = Value(({ Value t169863 = dB_71839; (num(t169863) - (truthy(dull_71842) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t169864 = get(get(self, NM(1088), SITE(106603)), NM(143), SITE(106604)); ({ const Value t169865[] = {made(SHAPE(1790), {k_71838, dB_71839, ({ const Value t169869 = ({ Value t169867; t169867 = ({ const Value t169868 = at19_71840; if (t169868.none()) goto L169866; get(t169868, NM(7), SITE(106605)); }); L169866: t169867; }); !t169869.none() ? t169869 : get(self, NM(7), SITE(106606)); }), ({ const Value t169873 = ({ Value t169871; t169871 = ({ const Value t169872 = at19_71840; if (t169872.none()) goto L169870; get(t169872, NM(493), SITE(106607)); }); L169870: t169871; }); !t169873.none() ? t169873 : get(self, NM(493), SITE(106608)); }), wait_71841, Value(dull_71842)})}; invoke(t169864, NM(2), SITE(106609), t169865, uint32_t(1)); }); });
return undefined;
}
// courier 70829
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72264 = c[0]; Value a2_72265 = c[1]; Value x_72266 = c[2]; Value y_72267 = c[3]; Value m3_72268 = c[4]; Value t_72269 = c[5]; Value line10_72270 = c[6]; 
Value P15_72271 = ({ const Value t171010[] = {K2_72264, a2_72265, x_72266, y_72267, m3_72268, line10_72270}; call(G.pen2_2224, undefined, t171010, uint32_t(6)); });
(void)({ const Value t171011 = P15_72271; ({ const Value t171012[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11968)}; invoke(t171011, NM(564), SITE(107675), t171012, uint32_t(5)); }); });
for (Walk t171013(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t171013.next();) { Value q2_72272 = t171013.now();
(void)({ const Value t171014[] = {P15_72271, t_72269, q2_72272, Value(0.12)}; call(G.wheel3_2225, undefined, t171014, uint32_t(4)); });
}
(void)({ const Value t171015 = P15_72271; ({ const Value t171016[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t171017[] = {({ const Value t171018 = get(a2_72265, NM(512), SITE(107676)); truthy(t171018) ? t171018 : TX(11969); })}; call(t_72269, undefined, t171017, uint32_t(1)); })}; invoke(t171015, NM(581), SITE(107677), t171016, uint32_t(2)); }); });
(void)({ const Value t171019 = P15_72271; ({ const Value t171020[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t171021[] = {TX(11970)}; call(t_72269, undefined, t171021, uint32_t(1)); })}; invoke(t171019, NM(581), SITE(107678), t171020, uint32_t(2)); }); });
(void)({ const Value t171022 = P15_72271; ({ const Value t171023[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t171024[] = {TX(11971)}; call(t_72269, undefined, t171024, uint32_t(1)); }), Value(0.05)}; invoke(t171022, NM(49), SITE(107679), t171023, uint32_t(3)); }); });
(void)({ const Value t171025 = P15_72271; ({ const Value t171026[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72270, Value(0.014)}; invoke(t171025, NM(49), SITE(107680), t171026, uint32_t(3)); }); });
(void)({ const Value t171027 = P15_72271; ({ const Value t171028[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t171029[] = {TX(1500)}; call(t_72269, undefined, t171029, uint32_t(1)); })}; invoke(t171027, NM(581), SITE(107681), t171028, uint32_t(2)); }); });
(void)({ const Value t171030 = P15_72271; ({ const Value t171031[] = {Value(0.4), Value(0.36), Value(0.03), TX(11972), Value(false)}; invoke(t171030, NM(349), SITE(107682), t171031, uint32_t(5)); }); });
return undefined;
}
// foldtable 70891
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72351 = c[0]; Value a2_72352 = c[1]; Value x_72353 = c[2]; Value y_72354 = c[3]; Value m3_72355 = c[4]; Value t_72356 = c[5]; Value line10_72357 = c[6]; 
Value P15_72358 = ({ const Value t171131[] = {K2_72351, a2_72352, x_72353, y_72354, m3_72355, line10_72357}; call(G.pen2_2224, undefined, t171131, uint32_t(6)); });
(void)({ const Value t171132 = P15_72358; ({ const Value t171133[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t171134[] = {TX(11992)}; call(t_72356, undefined, t171134, uint32_t(1)); })}; invoke(t171132, NM(476), SITE(107725), t171133, uint32_t(5)); }); });
(void)({ const Value t171135 = P15_72358; ({ const Value t171136[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171137[] = {TX(851)}; call(t_72356, undefined, t171137, uint32_t(1)); })}; invoke(t171135, NM(49), SITE(107726), t171136, uint32_t(2)); }); });
(void)({ const Value t171138 = P15_72358; ({ const Value t171139[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t171140[] = {TX(851)}; call(t_72356, undefined, t171140, uint32_t(1)); })}; invoke(t171138, NM(49), SITE(107727), t171139, uint32_t(2)); }); });
for (Walk t171141(listed({listed({Value((-0.3)), TX(11990), Value(0.07)}), listed({Value((-0.08)), TX(887), Value(0.12)}), listed({Value(0.16), TX(519), Value(0.16)})})); t171141.next();) { const Value t171142 = listOf(t171141.now()); Value u_72359 = element(t171142, 0.0); Value q2_72360 = element(t171142, 1.0); Value h4_72361 = element(t171142, 2.0);
(void)({ const Value t171143 = P15_72358; ({ const Value t171144[] = {u_72359, Value(0.7), Value(0.11), h4_72361, ({ const Value t171145[] = {q2_72360}; call(t_72356, undefined, t171145, uint32_t(1)); })}; invoke(t171143, NM(476), SITE(107728), t171144, uint32_t(5)); }); });
}
return undefined;
}
// pieces 71290
Value w11742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72788 = c[0]; 
return ({ const Value t171853 = get(self, NM(117), SITE(108195)); ({ const Value t171854[] = {Value(function(w11743, "", 1, {K2_72788}, 2))}; invoke(t171853, NM(16), SITE(108196), t171854, uint32_t(1)); }); });
}
// herd 72449
Value w11776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72975 = c[0]; Value dt_72976 = c[1]; Value s2_72977 = c[2]; Value v_72978 = c[3]; Value len3_72979 = c[4]; Value cars6_72980 = c[5]; Value honk_72981 = c[6]; 
(void)({ const Value t172472 = g_72975; const Value t172474 = get(t172472, NM(174), SITE(108649)); const Value t172475 = add(t172474, dt_72976); set(t172472, NM(174), t172475, SITE(108650)); t172475; });
const Value t172476 = g_72975; needObject(t172476); Value K2_72982 = get(t172476, NM(1199), SITE(108651)); double d_72983 = ({ double t172478 = ({ Value t172477 = get(g_72975, NM(103), SITE(108652)); (num(t172477) - num(get(g_72975, NM(295), SITE(108653)))); }); (t172478 - num(add(s2_72977, Value((num(len3_72979) / 2.0))))); });
if ((((std::fabs(d_72983) < 60.0) && (std::fabs(num(v_72978)) < 4.0)) || less(get(g_72975, NM(174), SITE(108654)), Value(150.0), 1))) {
(void)({ const bool t172479 = true; set(g_72975, NM(2225), Value(t172479), SITE(108655)); t172479; });
}
if (truthy(({ const Value t172480 = honk_72981; !truthy(t172480) ? t172480 : Value((std::fabs((num(get(g_72975, NM(103), SITE(108656))) - num(s2_72977))) < 160.0)); }))) {
(void)({ const bool t172482 = ({ const bool t172481 = true; set(g_72975, NM(1228), Value(t172481), SITE(108657)); t172481; }); set(g_72975, NM(2225), Value(t172482), SITE(108658)); t172482; });
}
if (truthy(get(g_72975, NM(2225), SITE(108659)))) {
(void)({ const Value t172483 = g_72975; const Value t172485 = get(t172483, NM(2226), SITE(108660)); const Value t172486 = add(t172485, Value((num(dt_72976) * (truthy(({ const Value t172487 = get(g_72975, NM(1228), SITE(108662)); !truthy(t172487) ? t172487 : honk_72981; })) ? 3.0 : (truthy(get(g_72975, NM(1228), SITE(108661))) ? 1.6 : 1.0))))); set(t172483, NM(2226), t172486, SITE(108663)); t172486; });
}
Value soon2_72984 = Value(function(w11777, "soon2", 2, {s2_72977, v_72978, len3_72979, cars6_72980, self}, 2));
double left_72985 = 0.0; bool ours3_72986 = false; bool other2_72987 = false;
Value all6_72988 = get(g_72975, NM(117), SITE(108664));
for (Walk t172488(all6_72988); t172488.next();) { Value q2_72998 = t172488.now();
{
Value want_72999 = (equal(get(q2_72998, NM(1225), SITE(108670)), TX(11843)) ? get(q2_72998, NM(493), SITE(108665)) : ((equal(get(q2_72998, NM(1225), SITE(108668)), TX(3020)) || equal(get(q2_72998, NM(1225), SITE(108669)), TX(3560))) ? get(q2_72998, NM(143), SITE(108666)) : get(q2_72998, NM(1068), SITE(108667)))); double lane3_73000 = (({ double t172492 = std::fabs(({ Value t172491 = get(q2_72998, NM(493), SITE(108672)); (num(t172491) - G.OURS2_2250); })); (t172492 < G.CLEAR3_2253); }) ? 1.0 : (({ double t172490 = std::fabs(({ Value t172489 = get(q2_72998, NM(493), SITE(108671)); (num(t172489) - G.THEIRS2_2251); })); (t172490 < G.CLEAR3_2253); }) ? 2.0 : 0.0));
Value fast_73001 = Value(({ Value t172494 = get(K2_72982, NM(496), SITE(108673)); (num(t172494) * (truthy(({ const bool t172493 = equal(get(q2_72998, NM(1225), SITE(108674)), TX(3020)); !t172493 ? Value(t172493) : get(g_72975, NM(1228), SITE(108675)); })) ? 2.1 : 1.0)); })); Value goal_73002 = want_72999;
if (((equal(get(q2_72998, NM(1225), SITE(108676)), TX(11843)) && ({ Value t172495 = get(g_72975, NM(174), SITE(108677)); less(t172495, get(q2_72998, NM(81), SITE(108678)), 1); })) && !truthy(get(g_72975, NM(2225), SITE(108679))))) {
(void)({ const Value t172496 = TX(1794); set(q2_72998, NM(1225), t172496, SITE(108680)); t172496; });
}
if ((equal(get(q2_72998, NM(1225), SITE(108681)), TX(1794)) && (std::fabs(({ Value t172497 = get(q2_72998, NM(493), SITE(108682)); (num(t172497) - num(get(q2_72998, NM(1068), SITE(108683)))); })) < 0.15))) {
(void)({ const Value t172498 = TX(500); set(q2_72998, NM(1225), t172498, SITE(108684)); t172498; });
}
if (((({ Value t172499 = get(g_72975, NM(2226), SITE(108685)); less(t172499, get(q2_72998, NM(1131), SITE(108686)), 1); }) && !equal(get(q2_72998, NM(1225), SITE(108687)), TX(3560))) && (!equal(get(q2_72998, NM(1225), SITE(108688)), TX(11843)) || less(get(g_72975, NM(123), SITE(108689)), Value(0.0), 0)))) {
(void)({ const Value t172500 = TX(3020); set(q2_72998, NM(1225), t172500, SITE(108690)); t172500; });
}
if ((equal(get(q2_72998, NM(1225), SITE(108691)), TX(3020)) && (std::fabs(({ Value t172501 = get(q2_72998, NM(493), SITE(108692)); (num(t172501) - num(get(q2_72998, NM(143), SITE(108693)))); })) < 0.2))) {
(void)({ const Value t172502 = TX(3560); set(q2_72998, NM(1225), t172502, SITE(108694)); t172502; });
}
Value a2_73003 = (({ double t172505 = std::fabs(({ Value t172504 = get(q2_72998, NM(493), SITE(108696)); (num(t172504) - G.OURS2_2250); })); (t172505 < (G.CLEAR3_2253 + 1.2)); }) ? ({ const Value t172503[] = {get(q2_72998, NM(477), SITE(108695)), Value(true)}; call(soon2_72984, undefined, t172503, uint32_t(2)); }) : Value(99.0)); Value b_73004 = (({ double t172508 = std::fabs(({ Value t172507 = get(q2_72998, NM(493), SITE(108698)); (num(t172507) - G.THEIRS2_2251); })); (t172508 < (G.CLEAR3_2253 + 1.2)); }) ? ({ const Value t172506[] = {get(q2_72998, NM(477), SITE(108697)), Value(false)}; call(soon2_72984, undefined, t172506, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172509 = 0.0; set(q2_72998, NM(3051), Value(t172509), SITE(108699)); t172509; });
if (truthy(({ const bool t172511 = (Jmin(num(a2_73003), num(b_73004)) < 2.4); !t172511 ? Value(t172511) : ({ const double t172510 = lane3_73000; truthy(t172510) ? Value(t172510) : get(q2_72998, NM(1224), SITE(108700)); }); }))) {
{
(void)({ const double t172512 = 1.0; set(q2_72998, NM(3051), Value(t172512), SITE(108701)); t172512; });
(void)(fast_73001 = get(K2_72982, NM(617), SITE(108702)));
if (!truthy(get(q2_72998, NM(1224), SITE(108703)))) {
{
double T6_73009 = Jmin(num(a2_73003), num(b_73004));
(void)({ const Value t172517 = element(({ const Value t172515 = listed({Value((({ double t172513 = G.OURS2_2250; (t172513 - G.CLEAR3_2253); }) - 0.6)), Value(G.MID2_2254), Value((({ double t172514 = G.THEIRS2_2251; (t172514 + G.CLEAR3_2253); }) + 0.5))}); ({ const Value t172516[] = {Value(function(w11780, "", 2, {q2_72998, a2_73003, b_73004, K2_72982, Value(T6_73009)}, 2))}; invoke(t172515, NM(78), SITE(108704), t172516, uint32_t(1)); }); }), 0.0); set(q2_72998, NM(428), t172517, SITE(108705)); t172517; });
}
}
(void)(goal_73002 = get(q2_72998, NM(428), SITE(108706)));
(void)({ const double t172518 = 1.6; set(q2_72998, NM(1224), Value(t172518), SITE(108707)); t172518; });
}
} else {
if (truthy(get(q2_72998, NM(1224), SITE(108708)))) {
(void)(goal_73002 = get(q2_72998, NM(493), SITE(108709)));
} else {
if (({ Value t172519 = goal_73002; !equal(t172519, get(q2_72998, NM(493), SITE(108710))); })) {
{
double into2_73014 = (({ Value t172520 = goal_73002; less(t172520, get(q2_72998, NM(493), SITE(108711)), 1); }) ? 1.0 : (-1.0)); double stop1_73015 = ({ double t172521 = G.OURS2_2250; (t172521 - (into2_73014 * (G.CLEAR3_2253 + 0.4))); }); double stop2_73016 = ({ double t172522 = G.THEIRS2_2251; (t172522 - (into2_73014 * (G.CLEAR3_2253 + 0.1))); });
if (!truthy(lane3_73000)) {
{
if (((((((num(get(q2_72998, NM(493), SITE(108712))) - stop1_73015) * into2_73014) <= 0.05) && (((num(goal_73002) - stop1_73015) * into2_73014) > 0.0)) && (std::fabs((num(get(q2_72998, NM(493), SITE(108713))) - stop1_73015)) < 0.5)) && less(({ const Value t172523[] = {get(q2_72998, NM(477), SITE(108714)), Value(true)}; call(soon2_72984, undefined, t172523, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73002 = get(q2_72998, NM(493), SITE(108715)));
}
if ((((into2_73014 < 0.0) && (std::fabs((num(get(q2_72998, NM(493), SITE(108716))) - stop2_73016)) < 0.5)) && less(({ const Value t172524[] = {get(q2_72998, NM(477), SITE(108717)), Value(false)}; call(soon2_72984, undefined, t172524, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73002 = get(q2_72998, NM(493), SITE(108718)));
}
}
}
}
}
}
}
(void)({ const double t172526 = Jmax(0.0, (num(({ const Value t172525 = get(q2_72998, NM(1224), SITE(108719)); truthy(t172525) ? t172525 : Value(0.0); })) - num(dt_72976))); set(q2_72998, NM(1224), Value(t172526), SITE(108720)); t172526; });
double dz_73005 = ({ Value t172527 = goal_73002; (num(t172527) - num(get(q2_72998, NM(493), SITE(108721)))); }); double st6_73006 = Jmin(std::fabs(dz_73005), (({ Value t172528 = fast_73001; (num(t172528) * (truthy(get(q2_72998, NM(3051), SITE(108722))) ? 1.0 : 0.72)); }) * num(dt_72976)));
(void)({ const Value t172529 = q2_72998; const Value t172531 = get(t172529, NM(493), SITE(108723)); const Value t172532 = add(t172531, Value((Jsign(dz_73005) * st6_73006))); set(t172529, NM(493), t172532, SITE(108724)); t172532; });
bool on14_73007 = (st6_73006 > 0.00001);
if (on14_73007) {
{
double x_73017 = (truthy(get(q2_72998, NM(3051), SITE(108725))) ? (0.35 * st6_73006) : (0.9 * st6_73006));
(void)({ const Value t172533 = q2_72998; const Value t172535 = get(t172533, NM(477), SITE(108726)); const Value t172536 = add(t172535, Value((num(get(q2_72998, NM(370), SITE(108727))) * x_73017))); set(t172533, NM(477), t172536, SITE(108728)); t172536; });
(void)({ const Value t172537 = q2_72998; const Value t172539 = get(t172537, NM(302), SITE(108729)); const Value t172540 = add(t172539, Value((st6_73006 + x_73017))); set(t172537, NM(302), t172540, SITE(108730)); t172540; });
(void)({ const Value t172543 = ({ const Value t172542 = get(q2_72998, NM(3051), SITE(108731)); truthy(t172542) ? t172542 : ({ const Value t172541 = get(g_72975, NM(1228), SITE(108732)); !truthy(t172541) ? t172541 : get(K2_72982, NM(1226), SITE(108733)); }); }); set(q2_72998, NM(617), t172543, SITE(108734)); t172543; });
}
}
(void)({ const double t172545 = (truthy(({ const bool t172544 = on14_73007; !t172544 ? Value(t172544) : dt_72976; })) ? (st6_73006 / num(dt_72976)) : 0.0); set(q2_72998, NM(296), Value(t172545), SITE(108735)); t172545; });
(void)({ const bool t172546 = on14_73007; set(q2_72998, NM(220), Value(t172546), SITE(108736)); t172546; });
(void)({ const double t172549 = (truthy(get(q2_72998, NM(3051), SITE(108739))) ? Jmin(1.0, num(({ Value t172547 = get(q2_72998, NM(145), SITE(108737)); add(t172547, Value((num(dt_72976) * 7.0))); }))) : Jmax(0.0, ({ Value t172548 = get(q2_72998, NM(145), SITE(108738)); (num(t172548) - (num(dt_72976) * 4.0)); }))); set(q2_72998, NM(145), Value(t172549), SITE(108740)); t172549; });
if (!equal(get(q2_72998, NM(1225), SITE(108741)), TX(3560))) {
(left_72985 = (left_72985 + 1.0));
}

if (f11781(G.OURS2_2250, q2_72998)) {
(void)(ours3_72986 = true);
}
if (f11781(G.THEIRS2_2251, q2_72998)) {
(void)(other2_72987 = true);
}
}
}
if (truthy(get(g_72975, NM(1782), SITE(108742)))) {
{
Value m3_73019 = get(g_72975, NM(1782), SITE(108743)); double last4_73020 = (num(({ const Value t172550 = global(NM(14), SITE(108744)); ({ Arr* t172551 = array(1); spread(t172551, ({ const Value t172552 = all6_72988; ({ const Value t172553[] = {Value(function(w11782, "", 1, {}, 2))}; invoke(t172552, NM(16), SITE(108745), t172553, uint32_t(1)); }); })); const Value t172551r = invoke(t172550, NM(134), SITE(108746), t172551->a, uint32_t(t172551->n)); keep(t172551); t172551r; }); })) - 1.6); Value z_73021 = (truthy(get(g_72975, NM(2225), SITE(108751))) ? ({ const Value t172554[] = {Value((num(({ const Value t172555 = global(NM(14), SITE(108747)); ({ Arr* t172556 = array(1); spread(t172556, ({ const Value t172557 = all6_72988; ({ const Value t172558[] = {Value(function(w11783, "", 1, {}, 2))}; invoke(t172557, NM(16), SITE(108748), t172558, uint32_t(1)); }); })); const Value t172556r = invoke(t172555, NM(134), SITE(108749), t172556->a, uint32_t(t172556->n)); keep(t172556); t172556r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172554, uint32_t(3)); }) : get(m3_73019, NM(493), SITE(108750))); Value zz_73022 = ((({ double t172559 = std::fabs((num(z_73021) - G.OURS2_2250)); (t172559 < G.CLEAR3_2253); }) && less(({ const Value t172560[] = {Value(last4_73020), Value(true)}; call(soon2_72984, undefined, t172560, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_73021); Value dz_73023 = ({ const Value t172561[] = {Value((num(zz_73022) - num(get(m3_73019, NM(493), SITE(108752))))), Value(((-3.0) * num(dt_72976))), Value((3.0 * num(dt_72976)))}; call(G.clamp4_264, undefined, t172561, uint32_t(3)); }); Value dx_73024 = ({ const Value t172562[] = {Value((last4_73020 - num(get(m3_73019, NM(477), SITE(108753))))), Value(((-1.4) * num(dt_72976))), Value((1.4 * num(dt_72976)))}; call(G.clamp4_264, undefined, t172562, uint32_t(3)); });
(void)({ const Value t172563 = m3_73019; const Value t172565 = get(t172563, NM(493), SITE(108754)); const Value t172566 = add(t172565, dz_73023); set(t172563, NM(493), t172566, SITE(108755)); t172566; });
(void)({ const Value t172567 = m3_73019; const Value t172569 = get(t172567, NM(477), SITE(108756)); const Value t172570 = add(t172569, dx_73024); set(t172567, NM(477), t172570, SITE(108757)); t172570; });
(void)({ const Value t172571 = m3_73019; const Value t172573 = get(t172571, NM(302), SITE(108758)); const Value t172574 = add(t172573, Value((std::fabs(num(dz_73023)) + std::fabs(num(dx_73024))))); set(t172571, NM(302), t172574, SITE(108759)); t172574; });
(void)({ const bool t172575 = ((std::fabs(num(dz_73023)) + std::fabs(num(dx_73024))) > (0.2 * num(dt_72976))); set(m3_73019, NM(220), Value(t172575), SITE(108760)); t172575; });
if ((std::fabs(({ Value t172576 = get(m3_73019, NM(493), SITE(108761)); (num(t172576) - G.OURS2_2250); })) < 1.8)) {
(void)(ours3_72986 = true);
}
}
}
(void)({ const double t172577 = left_72985; set(g_72975, NM(12), Value(t172577), SITE(108762)); t172577; });
(void)({ const bool t172578 = ours3_72986; set(g_72975, NM(491), Value(t172578), SITE(108763)); t172578; });
(void)({ const bool t172579 = other2_72987; set(g_72975, NM(1724), Value(t172579), SITE(108764)); t172579; });
if (!truthy(left_72985)) {
(void)({ const bool t172580 = true; set(g_72975, NM(735), Value(t172580), SITE(108765)); t172580; });
}
return undefined;
}
// net 72761
Value w11795(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2501;
}
// stand 72827
Value w11856(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2430;
}
// function 73483
Value w11923(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73618 = num(c.fn->held_()[0]); const double sa_73619 = num(c.fn->held_()[1]); const Value s0_73620 = c.fn->held_()[2]; const Value s1_73621 = c.fn->held_()[3]; const Value ph_73614 = c.fn->held_()[4]; const Value torn_73622 = c.fn->held_()[5]; const Value p_73616 = c.fn->held_()[6]; const Value gap3_73623 = c.fn->held_()[7];  Value U2_73624 = c[0]; Value Z7_73625 = c[1]; Value lod_73626 = c[2]; 
double x_73627 = ({ double t173419 = (num(U2_73624) * ca_73618); (t173419 + (num(Z7_73625) * sa_73619)); }); double y_73628 = ({ double t173420 = ((-num(U2_73624)) * sa_73619); (t173420 + (num(Z7_73625) * ca_73618)); }); Value m3_73629 = ({ const Value t173421[] = {add(Value((x_73627 * 0.05)), s0_73620), ({ Value t173422 = add(Value((y_73628 * 0.05)), s1_73621); add(t173422, Value((num(ph_73614) * 0.005))); })}; call(G.fb_2276, undefined, t173421, uint32_t(2)); }); double w_73630 = (0.1 * num(m3_73629)); Value n3_73631 = ({ const Value t173423[] = {add(add(Value(((x_73627 * 0.125) * num(torn_73622))), s1_73621), Value(w_73630)), Value(((y_73628 * 0.135) + w_73630))}; call(G.fb_2276, undefined, t173423, uint32_t(2)); }); Value g_73632 = ({ const Value t173424[] = {({ Value t173425 = add(add(Value((x_73627 * 0.15)), s0_73620), Value((0.5 * w_73630))); add(t173425, Value((0.06 * num(n3_73631)))); }), ({ Value t173426 = add(Value((y_73628 * 0.17)), s1_73621); add(t173426, Value((0.06 * num(n3_73631)))); })}; call(G.wo_2277, undefined, t173424, uint32_t(2)); }); Value g2_73633 = ({ const Value t173427[] = {({ Value t173428 = add(Value((x_73627 * 0.36)), s1_73621); add(t173428, Value((0.05 * num(n3_73631)))); }), ({ Value t173429 = add(Value((y_73628 * 0.4)), s0_73620); add(t173429, Value((0.05 * num(n3_73631)))); })}; call(G.wo_2277, undefined, t173427, uint32_t(2)); }); Value f3_73634 = ({ const Value t173430[] = {Value(((x_73627 * 0.44) + (0.12 * num(n3_73631)))), add(Value((y_73628 * 0.52)), s0_73620)}; call(G.fb_2276, undefined, t173430, uint32_t(2)); }); Value e_73635 = ({ const Value t173431[] = {add(Value((x_73627 * 1.25)), s1_73621), Value((y_73628 * 1.5))}; call(G.fb_2276, undefined, t173431, uint32_t(2)); }); double d_73636 = ({ double t173440 = ({ double t173438 = ({ double t173432 = (truthy(get(p_73616, NM(417), SITE(108894))) ? 0.66 : 0.56); (t173432 + (1.15 * num(m3_73629))); }); (t173438 + ({ double t173437 = ({ double t173435 = ({ double t173433 = (0.66 * num(n3_73631)); (t173433 + (0.72 * (num(g_73632) - 0.52))); }); (t173435 + ({ double t173434 = (0.26 * num(lod_73626)); (t173434 * (num(g2_73633) - 0.5)); })); }); (t173437 * num(({ const Value t173436[] = {Value(0.45), Value(1.0), lod_73626}; call(G.mix3_265, undefined, t173436, uint32_t(3)); }))); })); }); (t173440 + ((({ double t173439 = (0.22 * num(f3_73634)); (t173439 + ((0.09 * num(e_73635)) * num(lod_73626))); }) * num(lod_73626)) * num(lod_73626))); });
Value k_73637 = Value(1.0);
if (truthy(get(p_73616, NM(417), SITE(108895)))) {
{
double t_73638 = (1.0 / num(Z7_73625));
(void)(k_73637 = ({ const Value t173441[] = {Value(({ double t173446 = ({ double t173444 = ({ double t173443 = (t_73638 - num(get(p_73616, NM(417), SITE(108896)))); (t173443 - (0.06 * num(({ const Value t173442[] = {Value((((num(U2_73624) * t_73638) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2276, undefined, t173442, uint32_t(2)); })))); }); (t173444 - (0.016 * num(n3_73631))); }); (t173446 - (({ double t173445 = (0.02 * num(f3_73634)); (t173445 + (0.012 * num(e_73635))); }) * num(lod_73626))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t173441, uint32_t(3)); }));
}
}
(void)(G.A_2278 = Value(({ Value t173451 = ({ const Value t173447[] = {Value(({ Value t173450 = ({ const Value t173448[] = {Value(d_73636), Value((num(gap3_73623) - 0.16)), add(gap3_73623, Value(0.34))}; call(G.ease_267, undefined, t173448, uint32_t(3)); }); (num(t173450) * (0.6 + (0.4 * num(({ const Value t173449[] = {Value(d_73636), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t173449, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t173447, uint32_t(1)); }); (num(t173451) * num(k_73637)); })));
(void)(G.H3_2279 = Value(((0.16 * d_73636) * num(lod_73626))));
(void)(G.O_2280 = ({ const Value t173452[] = {({ Value t173454 = ({ const Value t173453[] = {Value(d_73636), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t173453, uint32_t(3)); }); add(t173454, Value(((0.1 * num(f3_73634)) * num(lod_73626)))); })}; call(G.clamp4_264, undefined, t173452, uint32_t(1)); }));
return undefined;
}
// constructor 75808
Value w12044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74226 = c[0]; 
(void)({ const Value t175333 = view10_74226; set(self, NM(296), t175333, SITE(110664)); t175333; });
(void)({ const Value t175334 = get(view10_74226, NM(4), SITE(110665)); set(self, NM(4), t175334, SITE(110666)); t175334; });
(void)({ const Value t175335 = get(global(NM(14), SITE(110667)), NM(1388), SITE(110668)); set(self, NM(1387), t175335, SITE(110669)); t175335; });
(void)({ const Value t175336 = Value(array()); set(self, NM(117), t175336, SITE(110670)); t175336; });
(void)({ const Value t175337 = Value(object()); set(self, NM(2978), t175337, SITE(110671)); t175337; });
(void)({ const Value t175338 = construct(global(NM(679), SITE(110672)), nullptr, uint32_t(0)); set(self, NM(2225), t175338, SITE(110673)); t175338; });
(void)({ const Value t175339 = construct(global(NM(679), SITE(110674)), nullptr, uint32_t(0)); set(self, NM(3221), t175339, SITE(110675)); t175339; });
(void)({ const Value t175340 = Value(array()); set(self, NM(293), t175340, SITE(110676)); t175340; });
(void)({ const Value t175341 = Value(array()); set(self, NM(1453), t175341, SITE(110677)); t175341; });
(void)({ const double t175342 = 0.0; set(self, NM(126), Value(t175342), SITE(110678)); t175342; });
return self;
}
// seen 77382
Value w12168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_75172 = c[0]; 
return add(own9_75172, ({ const Value t177765 = get(self, NM(1138), SITE(112675)); truthy(t177765) ? t177765 : Value(0.0); }));
}
// grit 77618
Value w12181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75453 = c[0]; 
const Value t178187 = K2_75453; needObject(t178187); Value c2_75454 = get(t178187, NM(186), SITE(113031)); Value box11_75455 = get(t178187, NM(476), SITE(113032)); Value css12_75456 = get(t178187, NM(555), SITE(113033)); Value mixc18_75457 = get(t178187, NM(556), SITE(113034)); Value L5_75458 = get(t178187, NM(207), SITE(113035)); Value here3_75459 = get(t178187, NM(501), SITE(113036)); Value f3_75460 = get(t178187, NM(116), SITE(113037)); Value dz_75461 = get(t178187, NM(587), SITE(113038)); Value WHITE36_75462 = get(t178187, NM(1229), SITE(113039)); Value PX_75463 = get(t178187, NM(592), SITE(113040)); Value PY_75464 = get(t178187, NM(593), SITE(113041)); Value world_75465 = get(t178187, NM(500), SITE(113042)); Value time_75466 = get(t178187, NM(502), SITE(113043)); Value a2_75467 = get(here3_75459, NM(534), SITE(113044)); Value own9_75468 = ({ const Value t178188 = self; ({ const Value t178189[] = {({ const Value t178190 = get(get(K2_75453, NM(268), SITE(113045)), NM(296), SITE(113046)); truthy(t178190) ? t178190 : Value(0.0); })}; invoke(t178188, NM(446), SITE(113047), t178189, uint32_t(1)); }); }); Value speed_75469 = add(own9_75468, get(here3_75459, NM(578), SITE(113048))); Value expo_75470 = ({ const Value t178191[] = {Value((1.05 * num(({ const Value t178192 = get(self, NM(1168), SITE(113049)); truthy(t178192) ? t178192 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t178191, uint32_t(3)); }); double G23_75471 = 9.0; double big4_75472 = ({ double t178194 = std::sqrt((({ Value t178193 = get(box11_75455, NM(4), SITE(113050)); (num(t178193) * num(get(box11_75455, NM(140), SITE(113051)))); }) / 100000.0)); (t178194 * num(get(self, NM(802), SITE(113052)))); }); Value light5_75473 = ({ const Value t178195[] = {({ const Value t178196 = L5_75458; ({ const Value t178197[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t178196, NM(193), SITE(113053), t178197, uint32_t(1)); }); }), WHITE36_75462, Value((0.3 * num(get(L5_75458, NM(576), SITE(113054)))))}; call(mixc18_75457, undefined, t178195, uint32_t(3)); }); Value deep4_75474 = ({ const Value t178198 = L5_75458; ({ const Value t178199[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t178198, NM(193), SITE(113055), t178199, uint32_t(1)); }); });
for (Walk t178200(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t178200.next();) { const Value t178201 = listOf(t178200.now()); Value e_75475 = element(t178201, 0.0); Value z_75476 = element(t178201, 1.0); Value n3_75477 = element(t178201, 2.0); Value w_75478 = element(t178201, 3.0); Value al_75479 = element(t178201, 4.0);
{
double m3_75480 = (num(f3_75460) / num(add(z_75476, dz_75461))); double W9_75481 = ((num(get(box11_75455, NM(4), SITE(113056))) / m3_75480) + G23_75471); double X0_75482 = (num(({ Value t178204 = get(K2_75453, NM(103), SITE(113057)); add(t178204, Value((({ Value t178203 = get(box11_75455, NM(7), SITE(113058)); (num(t178203) - num(({ const Value t178202[] = {get(K2_75453, NM(103), SITE(113059)), Value(1.0)}; call(PX_75463, undefined, t178202, uint32_t(2)); }))); }) / m3_75480))); })) - 3.0);
(void)({ const Value t178205 = c2_75454; invoke(t178205, NM(119), SITE(113060), nullptr, uint32_t(0)); });
{ double i_75483 = 0.0; double N8_75484 = Jround(((((num(n3_75477) * num(a2_75467)) * big4_75472) * W9_75481) / 40.0));
for (; (i_75483 < N8_75484); (i_75483 = (i_75483 + 1.0))) {
{
double k_75485 = (0.55 + (0.5 * num(({ const Value t178207[] = {Value(82.0), Value(i_75483), e_75475}; call(G.hash_268, undefined, t178207, uint32_t(3)); })))); const Value t178210 = listOf(({ const Value t178208[] = {({ const Value t178209[] = {Value(81.0), Value(i_75483), e_75475}; call(G.hash_268, undefined, t178209, uint32_t(3)); }), Value(W9_75481), Value(((num(get(self, NM(1304), SITE(113061))) * k_75485) + X0_75482))}; call(G.pass_2398, undefined, t178208, uint32_t(3)); })); Value d_75486 = element(t178210, 0.0); Value j_75487 = element(t178210, 1.0); Value X_75488 = add(Value(X0_75482), d_75486); double gust2_75489 = (0.5 + (0.5 * std::sin(({ double t178213 = ({ double t178212 = ({ double t178211 = (num(X_75488) * 0.21); (t178211 + (num(get(self, NM(1304), SITE(113062))) * 0.2)); }); (t178212 + (num(e_75475) * 2.0)); }); (t178213 + (std::sin((num(X_75488) * 0.07)) * 2.0)); }))));
if (less(({ const Value t178214[] = {Value(84.0), Value(i_75483), e_75475}; call(G.hash_268, undefined, t178214, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75489))), 1)) {
continue;
}
double up6_75490 = ({ double t178217 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t178215[] = {Value(83.0), Value(i_75483), e_75475, j_75487}; call(G.hash_268, undefined, t178215, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75489))); (t178217 + (0.05 * std::sin(({ double t178216 = (num(time_75466) * 9.0); (t178216 + i_75483); })))); }); Value x_75491 = ({ const Value t178218[] = {X_75488, z_75476}; call(PX_75463, undefined, t178218, uint32_t(2)); }); Value y_75492 = ({ const Value t178219[] = {add(({ const Value t178220 = world_75465; ({ const Value t178221[] = {X_75488}; invoke(t178220, NM(42), SITE(113063), t178221, uint32_t(1)); }); }), Value(up6_75490)), z_75476}; call(PY_75464, undefined, t178219, uint32_t(2)); });
(void)({ const Value t178222 = c2_75454; ({ const Value t178223[] = {x_75491, y_75492}; invoke(t178222, NM(326), SITE(113064), t178223, uint32_t(2)); }); });
(void)({ const Value t178224 = c2_75454; ({ const Value t178225[] = {add(x_75491, ({ const Value t178226[] = {Value(((num(add(own9_75468, Value((num(get(here3_75459, NM(578), SITE(113065))) * k_75485)))) * num(expo_75470)) * m3_75480)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t178226, uint32_t(3)); })), Value((num(y_75492) - (0.02 * m3_75480)))}; invoke(t178224, NM(276), SITE(113066), t178225, uint32_t(2)); }); });
}
} }
(void)({ const Value t178229 = ({ const Value t178227[] = {(truthy(double(i32(num(e_75475)) & i32(1.0))) ? deep4_75474 : light5_75473), Value(({ double t178228 = (num(al_75479) * (0.4 + (0.6 * num(get(L5_75458, NM(576), SITE(113067)))))); (t178228 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75469)) * num(expo_75470)) * m3_75480))), 0.5))); }))}; call(css12_75456, undefined, t178227, uint32_t(2)); }); set(c2_75454, NM(289), t178229, SITE(113068)); t178229; });
(void)({ const Value t178230 = w_75478; set(c2_75454, NM(290), t178230, SITE(113069)); t178230; });
(void)({ const Value t178231 = c2_75454; invoke(t178231, NM(291), SITE(113070), nullptr, uint32_t(0)); });
}
}
{ double i_75493 = 0.0;
for (; (i_75493 < 9.0); (i_75493 = (i_75493 + 1.0))) {
{
double W9_75494 = (75.0 + (45.0 * num(({ const Value t178233[] = {Value(84.0), Value(i_75493)}; call(G.hash_268, undefined, t178233, uint32_t(2)); })))); const Value t178239 = listOf(({ const Value t178234[] = {({ const Value t178235[] = {Value(86.0), Value(i_75493)}; call(G.hash_268, undefined, t178235, uint32_t(2)); }), Value(W9_75494), ({ Value t178238 = get(self, NM(103), SITE(113071)); add(t178238, Value(({ Value t178237 = get(self, NM(1304), SITE(113072)); (num(t178237) * (0.7 + (0.3 * num(({ const Value t178236[] = {Value(87.0), Value(i_75493)}; call(G.hash_268, undefined, t178236, uint32_t(2)); }))))); }))); })}; call(G.pass_2398, undefined, t178234, uint32_t(3)); })); Value d_75495 = element(t178239, 0.0); Value j_75496 = element(t178239, 1.0); double X_75497 = (num(d_75495) - (W9_75494 * 0.4)); double z_75498 = (16.0 + (34.0 * num(({ const Value t178240[] = {Value(85.0), Value(i_75493), j_75496}; call(G.hash_268, undefined, t178240, uint32_t(3)); })))); double m3_75499 = (num(f3_75460) / num(add(Value(z_75498), dz_75461)));
(void)({ Value t178249 = ({ const Value t178241[] = {add(get(self, NM(103), SITE(113073)), Value(X_75497)), Value(z_75498)}; call(PX_75463, undefined, t178241, uint32_t(2)); }); Value t178250 = ({ const Value t178242[] = {({ Value t178246 = add(({ const Value t178243 = world_75465; ({ const Value t178244[] = {add(get(self, NM(103), SITE(113074)), Value(X_75497))}; invoke(t178243, NM(42), SITE(113075), t178244, uint32_t(1)); }); }), Value(0.35)); add(t178246, Value((0.5 * num(({ const Value t178245[] = {Value(88.0), Value(i_75493), j_75496}; call(G.hash_268, undefined, t178245, uint32_t(3)); }))))); }), Value(z_75498)}; call(PY_75464, undefined, t178242, uint32_t(2)); }); double t178251 = ((5.0 + (12.0 * num(({ const Value t178247[] = {Value(89.0), Value(i_75493), j_75496}; call(G.hash_268, undefined, t178247, uint32_t(3)); })))) * m3_75499); double t178252 = ((0.3 + (0.6 * num(({ const Value t178248[] = {Value(90.0), Value(i_75493), j_75496}; call(G.hash_268, undefined, t178248, uint32_t(3)); })))) * m3_75499); Value t178253 = (truthy(double(i32(i_75493) & i32(1.0))) ? light5_75473 : deep4_75474); f2044(c2_75454, t178249, t178250, Value(t178251), Value(t178252), t178253, Value((0.26 * num(a2_75467)))); });
}
} }
return undefined;
}
// hubclock 78413
Value w12263(const Call& c) { Globals& G = *now_; (void)c;     Value p_75856 = c[0]; Value d_75857 = c[1]; Value t179152 = c[2]; if (t179152.undef()) t179152 = Value(object()); Value s2_75858 = t179152; 
(void)({ const Value t179153 = p_75856; ({ const Value t179154[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t179155 = p_75856; ({ const Value t179156[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12181)}), listed({Value(0.5), TX(1900)}), listed({Value(1.0), TX(1888)})}; invoke(t179155, NM(127), SITE(113613), t179156, uint32_t(7)); }); })}; invoke(t179153, NM(171), SITE(113614), t179154, uint32_t(4)); }); });
(void)({ const Value t179157 = p_75856; ({ const Value t179158[] = {Value(0.0), Value(0.0), Value(0.14), TX(2643)}; invoke(t179157, NM(171), SITE(113615), t179158, uint32_t(4)); }); });
double h4_75859 = ({ double t179161 = Jmod(num(({ const Value t179159 = d_75857; invoke(t179159, NM(1385), SITE(113616), nullptr, uint32_t(0)); })), 12.0); (t179161 + (num(({ const Value t179160 = d_75857; invoke(t179160, NM(1386), SITE(113617), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_75860 = ({ const Value t179162 = d_75857; invoke(t179162, NM(1386), SITE(113618), nullptr, uint32_t(0)); });
{ double n3_75866 = 0.0;
for (; (n3_75866 < 12.0); (n3_75866 = (n3_75866 + 1.0))) {
(void)({ const Value t179164 = p_75856; ({ const Value t179165[] = {listed({listed({Value((std::sin((({ double t179166 = n3_75866; (t179166 * G.TAU29_2409); }) / 12.0)) * 0.115)), Value((std::cos((({ double t179167 = n3_75866; (t179167 * G.TAU29_2409); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t179168 = n3_75866; (t179168 * G.TAU29_2409); }) / 12.0)) * 0.13)), Value((std::cos((({ double t179169 = n3_75866; (t179169 * G.TAU29_2409); }) / 12.0)) * 0.13))})}), G.INK4_2413, Value(0.008)}; invoke(t179164, NM(117), SITE(113619), t179165, uint32_t(3)); }); });
} }
(void)f12264((h4_75859 / 12.0), 0.07, 0.014, undefined, p_75856);
(void)f12264((num(m3_75860) / 60.0), 0.105, 0.01, undefined, p_75856);
(void)({ double t179170 = (num(get(s2_75858, NM(141), SITE(113620))) / 60.0); f12264(t179170, 0.11, 0.005, G.RED8_2424, p_75856); });
return undefined;
}
// function 78890
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76069 = c[0]; 
for (Walk t179660(listed({Value((-0.8)), Value(0.8)})); t179660.next();) { Value a2_76070 = t179660.now();
(void)({ const Value t179661 = p3_76069; ({ const Value t179662[] = {listed({listed({a2_76070, Value(0.0)}), listed({a2_76070, Value(0.9)})}), TX(1840), Value(0.04)}; invoke(t179661, NM(117), SITE(113907), t179662, uint32_t(3)); }); });
}
(void)({ const Value t179663 = p3_76069; ({ const Value t179664[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1913), G.INK5_2482, Value(0.02)}; invoke(t179663, NM(61), SITE(113908), t179664, uint32_t(7)); }); });
(void)({ const Value t179665 = p3_76069; ({ const Value t179666[] = {TX(12319), Value(0.0), Value(0.7), Value(0.36), TX(12320)}; invoke(t179665, NM(174), SITE(113909), t179666, uint32_t(5)); }); });
return undefined;
}
// pole 79058
Value w12355(const Call& c) { (void)c;     Value x02_76114 = c[0]; Value y02_76115 = c[1]; Value x12_76116 = c[2]; Value y12_76117 = c[3]; Value a2_76118 = c[4]; Value b_76119 = c[5]; 
return listed({listed({Value((num(x02_76114) - num(a2_76118))), y02_76115}), listed({Value((num(x12_76116) - num(b_76119))), y12_76117}), listed({add(x12_76116, b_76119), y12_76117}), listed({add(x02_76114, a2_76118), y02_76115})});
}
// function 79785
Value w12401(const Call& c) { (void)c;     Value v_76404 = c[0]; Value i_76405 = c[1]; 
return Value(Jmin(255.0, (num(v_76404) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76405)))));
}
// clamp11 79840
Value w12410(const Call& c) { (void)c;     Value x_76461 = c[0]; Value t180411 = c[1]; if (t180411.undef()) t180411 = Value(0.0); Value a2_76462 = t180411; Value t180412 = c[2]; if (t180412.undef()) t180412 = Value(1.0); Value b_76463 = t180412; 
return (less(x_76461, a2_76462, 0) ? a2_76462 : (less(x_76461, b_76463, 1) ? b_76463 : x_76461));
}
// function 81459
Value w12475(const Call& c) { (void)c;      
return made(SHAPE(1884), {({ const Value t180942 = ({ const Value t180941[] = {Value(1024.0)}; construct(global(NM(1407), SITE(114728)), t180941, uint32_t(1)); }); ({ const Value t180943[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180942, NM(204), SITE(114729), t180943, uint32_t(1)); }); }), ({ const Value t180944[] = {Value(1024.0)}; construct(global(NM(205), SITE(114730)), t180944, uint32_t(1)); }), ({ const Value t180945[] = {Value(1024.0)}; construct(global(NM(77), SITE(114731)), t180945, uint32_t(1)); })});
}
// topOf 81960
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value l_77144 = c[0]; 
Value y_77145 = ({ const Value t181704 = G.TOPS3_2670; ({ const Value t181705[] = {l_77144}; invoke(t181704, NM(75), SITE(115184), t181705, uint32_t(1)); }); });
if (({ Value t181706 = y_77145; equal(t181706, ({ 0.0; undefined; })); })) {
{
(void)(y_77145 = Value(1.0));
for (Walk t181707(({ const Value t181708 = get(l_77144, NM(51), SITE(115185)); truthy(t181708) ? t181708 : Value(array()); })); t181707.next();) { Value q2_77146 = t181707.now();
if (less(lengthOf(q2_77146, SITE(115186)), Value(5.0), 1)) {
{ double i_77147 = 0.0;
for (; ({ double t181710 = i_77147; less(Value(t181710), lengthOf(q2_77146, SITE(115187)), 0); }); (i_77147 = (i_77147 + 1.0))) {
{
Value a2_77148 = element(q2_77146, i_77147); Value b_77149 = element(q2_77146, ({ double t181711 = (i_77147 + 1.0); Jmod(t181711, num(lengthOf(q2_77146, SITE(115188)))); }));
if (({ bool t181712 = less(element(a2_77148, 0.0), Value(0.0), 2); !(t181712 == less(element(b_77149, 0.0), Value(0.0), 2)); })) {
{
Value v_77150 = ({ Value t181717 = element(a2_77148, 1.0); add(t181717, Value(({ double t181716 = ({ double t181714 = ({ Value t181713 = element(b_77149, 1.0); (num(t181713) - num(element(a2_77148, 1.0))); }); (t181714 * (0.0 - num(element(a2_77148, 0.0)))); }); (t181716 / ({ Value t181715 = element(b_77149, 0.0); (num(t181715) - num(element(a2_77148, 0.0))); })); }))); });
if (less(v_77150, Value(0.1), 1)) {
(void)(y_77145 = Value(Jmin(num(y_77145), num(v_77150))));
}
}
}
}
} }
}
}
(void)({ const Value t181718 = G.TOPS3_2670; ({ const Value t181719[] = {l_77144, (y_77145 = (less(y_77145, Value(1.0), 0) ? add(y_77145, Value(0.015)) : Value(0.42)))}; invoke(t181718, NM(76), SITE(115189), t181719, uint32_t(2)); }); });
}
}
return y_77145;
}
// function 88649
Value w12732(const Call& c) { (void)c;   const Value b_78287 = c.fn->held_()[0]; const Value u_78288 = c.fn->held_()[1];  Value q2_78289 = c[0]; Value i_78290 = c[1]; 
return add(q2_78289, Value(((num(element(b_78287, i_78290)) - num(q2_78289)) * num(u_78288))));
}
// plain3 90001
Value w12869(const Call& c) { (void)c;     Value g_78876 = c[0]; Value lite_78877 = c[1]; 
(void)({ const Value t185710 = lite_78877; set(g_78876, NM(1546), t185710, SITE(117610)); t185710; });
return g_78876;
}
// pinnacle 90975
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79249 = c[0]; Value i_79250 = c[1]; Value T6_79251 = c[2]; 
double w_79252 = (200.0 * num(get(T6_79251, NM(302), SITE(118328)))); double h4_79253 = (105.0 * num(get(T6_79251, NM(302), SITE(118329))));
(void)({ Value t186996 = get(T6_79251, NM(477), SITE(118330)); Value t186997 = add(get(T6_79251, NM(8), SITE(118331)), Value((h4_79253 * 0.22))); f2780(K2_79249, t186996, t186997, (w_79252 * 1.7), (h4_79253 * 1.25), made(SHAPE(1931), {get(i_79250, NM(492), SITE(118332)), Value((h4_79253 * 0.9)), (less(({ const Value t186992 = T6_79251; ({ const Value t186993[] = {Value(1.0)}; invoke(t186992, NM(61), SITE(118333), t186993, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2083) : TX(1995)), get(i_79250, NM(493), SITE(118334)), ({ const Value t186994[] = {K2_79249}; call(G.sunSide_1153, undefined, t186994, uint32_t(1)); }), Value((num(({ const Value t186995[] = {K2_79249}; call(G.dusk2_2866, undefined, t186995, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// roadrunner 91158
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79402 = c[0]; Value q2_79403 = c[1]; Value T6_79404 = c[2]; 
double span7_79405 = 60.0; double u_79406 = Jmod(num(({ double t187414 = (num(get(K2_79402, NM(502), SITE(118655))) * 0.08); add(Value(t187414), ({ const Value t187412 = T6_79404; ({ const Value t187413[] = {Value(1.0)}; invoke(t187412, NM(61), SITE(118656), t187413, uint32_t(1)); }); })); })), 2.0); double a2_79407 = ((u_79406 < 1.0) ? u_79406 : (2.0 - u_79406)); double s2_79408 = ({ double t187417 = (num(({ const Value t187415[] = {Value(a2_79407), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t187415, uint32_t(3)); })) * 0.5); (t187417 + (num(({ const Value t187416[] = {Value(a2_79407), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t187416, uint32_t(3)); })) * 0.5)); }); bool run9_79409 = (((a2_79407 > 0.1) && (a2_79407 < 0.38)) || ((a2_79407 > 0.6) && (a2_79407 < 0.9))); double dir_79410 = ((u_79406 < 1.0) ? 1.0 : (-1.0)); Value X_79411 = add(get(q2_79403, NM(103), SITE(118657)), Value(((s2_79408 - 0.5) * span7_79405)));
(void)({ const Value t187418 = K2_79402; ({ const Value t187419[] = {TX(1224), X_79411, get(q2_79403, NM(493), SITE(118658)), made(SHAPE(482), {Value(dir_79410), (run9_79409 ? Value((((s2_79408 * span7_79405) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12570), Value(0.0)})}; invoke(t187418, NM(1156), SITE(118659), t187419, uint32_t(4)); }); });
if ((run9_79409 && less(get(get(K2_79402, NM(501), SITE(118660)), NM(754), SITE(118661)), Value(0.2), 0))) {
(void)({ const Value t187420 = K2_79402; ({ const Value t187421[] = {Value((num(X_79411) - (dir_79410 * 0.4))), get(get(K2_79402, NM(500), SITE(118662)), NM(42), SITE(118663)), get(q2_79403, NM(493), SITE(118664)), Value(dir_79410), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t187420, NM(899), SITE(118665), t187421, uint32_t(9)); }); });
}
return undefined;
}
// roof 91639
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79652 = c[0]; Value i_79653 = c[1]; Value B14_79654 = c[2]; Value T6_79655 = c[3]; Value box11_79656 = c[4]; 
if (equal(({ const Value t188132[] = {TX(48), i_79653}; call(G.kindOf2_1303, undefined, t188132, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t188133 = G.SIDE3_1324; ({ const Value t188134[] = {K2_79652, i_79653, B14_79654, T6_79655, box11_79656}; invoke(t188133, NM(3297), SITE(119152), t188134, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79657 = ({ const Value t188135[] = {K2_79652, ({ const Value t188136 = B14_79654; ({ const Value t188137[] = {Value(0.0)}; invoke(t188136, NM(477), SITE(119153), t188137, uint32_t(1)); }); }), ({ const Value t188138 = B14_79654; ({ const Value t188139[] = {Value(0.0)}; invoke(t188138, NM(560), SITE(119154), t188139, uint32_t(1)); }); }), get(B14_79654, NM(302), SITE(119155)), get(T6_79655, NM(190), SITE(119156))}; call(G.pen4_2837, undefined, t188135, uint32_t(5)); }); Value F6_79658 = ({ const Value t188140[] = {Value(22.0)}; call(box11_79656, undefined, t188140, uint32_t(1)); }); double y_79659 = 4.5; const Value t188141 = K2_79652; needObject(t188141); Value c2_79661 = get(t188141, NM(186), SITE(119157)); Value L5_79662 = get(t188141, NM(207), SITE(119158)); Value acc_79663 = ({ const Value t188142 = K2_79652; ({ const Value t188143[] = {({ const Value t188144 = T6_79655; ({ const Value t188145[] = {get(T6_79655, NM(1084), SITE(119159))}; invoke(t188144, NM(876), SITE(119160), t188145, uint32_t(1)); }); })}; invoke(t188142, NM(555), SITE(119161), t188143, uint32_t(1)); }); });
for (Walk t188146(listed({Value((-11.5)), Value(11.5)})); t188146.next();) { Value a2_79665 = t188146.now();
(void)({ const Value t188147 = P15_79657; ({ const Value t188148[] = {Value((num(a2_79665) - 0.17)), Value(0.0), Value(0.34), Value(y_79659), f13007(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79652, T6_79655)}; invoke(t188147, NM(476), SITE(119162), t188148, uint32_t(5)); }); });
}
(void)({ const Value t188149 = c2_79661; invoke(t188149, NM(119), SITE(119163), nullptr, uint32_t(0)); });
(void)({ const Value t188150 = c2_79661; ({ const Value t188151[] = {({ const Value t188152 = B14_79654; ({ const Value t188153[] = {Value((-13.0))}; invoke(t188152, NM(477), SITE(119164), t188153, uint32_t(1)); }); }), ({ const Value t188154 = B14_79654; ({ const Value t188155[] = {Value(y_79659)}; invoke(t188154, NM(560), SITE(119165), t188155, uint32_t(1)); }); })}; invoke(t188150, NM(326), SITE(119166), t188151, uint32_t(2)); }); });
(void)({ const Value t188156 = c2_79661; ({ const Value t188157[] = {({ const Value t188158 = B14_79654; ({ const Value t188159[] = {Value(13.0)}; invoke(t188158, NM(477), SITE(119167), t188159, uint32_t(1)); }); }), ({ const Value t188160 = B14_79654; ({ const Value t188161[] = {Value(y_79659)}; invoke(t188160, NM(560), SITE(119168), t188161, uint32_t(1)); }); })}; invoke(t188156, NM(276), SITE(119169), t188157, uint32_t(2)); }); });
(void)({ const Value t188162 = c2_79661; ({ const Value t188163[] = {({ const Value t188164 = F6_79658; ({ const Value t188165[] = {Value(13.0)}; invoke(t188164, NM(477), SITE(119170), t188165, uint32_t(1)); }); }), ({ const Value t188166 = F6_79658; ({ const Value t188167[] = {Value(y_79659)}; invoke(t188166, NM(560), SITE(119171), t188167, uint32_t(1)); }); })}; invoke(t188162, NM(276), SITE(119172), t188163, uint32_t(2)); }); });
(void)({ const Value t188168 = c2_79661; ({ const Value t188169[] = {({ const Value t188170 = F6_79658; ({ const Value t188171[] = {Value((-13.0))}; invoke(t188170, NM(477), SITE(119173), t188171, uint32_t(1)); }); }), ({ const Value t188172 = F6_79658; ({ const Value t188173[] = {Value(y_79659)}; invoke(t188172, NM(560), SITE(119174), t188173, uint32_t(1)); }); })}; invoke(t188168, NM(276), SITE(119175), t188169, uint32_t(2)); }); });
(void)({ const Value t188174 = c2_79661; invoke(t188174, NM(277), SITE(119176), nullptr, uint32_t(0)); });
(void)({ const Value t188181 = ({ const Value t188175 = K2_79652; ({ const Value t188176[] = {({ const Value t188177 = K2_79652; ({ const Value t188178[] = {({ const Value t188179 = T6_79655; ({ const Value t188180[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t188179, NM(876), SITE(119177), t188180, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79662, NM(65), SITE(119178)))))}; invoke(t188177, NM(556), SITE(119179), t188178, uint32_t(3)); }); })}; invoke(t188175, NM(555), SITE(119180), t188176, uint32_t(1)); }); }); set(c2_79661, NM(27), t188181, SITE(119181)); t188181; });
(void)({ const Value t188182 = c2_79661; invoke(t188182, NM(204), SITE(119182), nullptr, uint32_t(0)); });
(void)({ const Value t188183 = P15_79657; ({ const Value t188184[] = {listed({listed({Value((-13.6)), Value((y_79659 - 0.1))}), listed({Value((-13.1)), Value((y_79659 + 0.85))}), listed({Value(13.1), Value((y_79659 + 0.85))}), listed({Value(13.6), Value((y_79659 - 0.1))})}), f13007(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79652, T6_79655)}; invoke(t188183, NM(562), SITE(119183), t188184, uint32_t(2)); }); });
(void)({ const Value t188185 = P15_79657; ({ const Value t188186[] = {Value((-13.5)), Value((y_79659 - 0.1)), Value(27.0), Value(0.3), acc_79663, Value(false)}; invoke(t188185, NM(476), SITE(119184), t188186, uint32_t(6)); }); });
(void)({ const Value t188187[] = {K2_79652, P15_79657, listed({listed({listed({Value((-13.4)), Value((y_79659 + 0.32))}), listed({Value(13.4), Value((y_79659 + 0.32))})})}), ({ Value t188189 = G.NEON2_2834; element(t188189, ({ Value t188188 = listed({TX(59), TX(2253), TX(2180)}); element(t188188, Jmod(num(get(i_79653, NM(492), SITE(119185))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2839, undefined, t188187, uint32_t(5)); });
(void)({ const Value t188190[] = {K2_79652, P15_79657, ({ Value t188191 = listed({TX(12604), TX(5467), TX(12605), TX(12606)}); element(t188191, Jmod(num(get(i_79653, NM(492), SITE(119186))), 4.0)); }), Value(0.0), Value((y_79659 + 1.05)), Value(1.15), ({ Value t188193 = G.NEON2_2834; element(t188193, ({ Value t188192 = listed({TX(2180), TX(59), TX(2253)}); element(t188192, Jmod(num(get(i_79653, NM(492), SITE(119187))), 3.0)); })); }), ({ const Value t188194[] = {K2_79652, get(i_79653, NM(492), SITE(119188))}; call(G.flick2_2841, undefined, t188194, uint32_t(2)); })}; call(G.neonText_2840, undefined, t188190, uint32_t(8)); });
if (less(get(L5_79662, NM(65), SITE(119189)), Value(0.01), 1)) {
{
(void)({ const Value t188197 = ({ const Value t188195 = K2_79652; ({ const Value t188196[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79662, NM(65), SITE(119190))))))}; invoke(t188195, NM(555), SITE(119191), t188196, uint32_t(2)); }); }); set(c2_79661, NM(27), t188197, SITE(119192)); t188197; });
{ double e_79666 = (-10.0);
for (; (e_79666 <= 10.0); (void)(e_79666 = (e_79666 + 4.0))) {
(void)({ const Value t188199 = c2_79661; ({ const Value t188200[] = {({ const Value t188201 = B14_79654; ({ const Value t188202[] = {Value(e_79666)}; invoke(t188201, NM(477), SITE(119193), t188202, uint32_t(1)); }); }), ({ const Value t188203 = B14_79654; ({ const Value t188204[] = {Value((y_79659 - 0.2))}; invoke(t188203, NM(560), SITE(119194), t188204, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79654, NM(302), SITE(119195))))), Value(1.6)}; invoke(t188199, NM(46), SITE(119196), t188200, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// jeffrey 91778
Value w13042(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188345[] = {Value(6.0), G.jeffrey_2911}; call(G.set5_2906, undefined, t188345, uint32_t(2)); });
}
// function 92354
Value w13074(const Call& c) { Globals& G = *now_; (void)c;   const Value x_79940 = c.fn->held_()[0]; const Value y_79941 = c.fn->held_()[1]; const double m3_79930 = num(c.fn->held_()[2]); const Value ink2_79935 = c.fn->held_()[3]; const Value r4_79939 = c.fn->held_()[4];  Value K3_79947 = c[0]; 
return ({ const Value t188570 = global(NM(50), SITE(119373)); ({ const Value t188571[] = {f477(K3_79947, made(SHAPE(88), {x_79940, y_79941, Value(m3_79930), ({ const Value t188572[] = {K3_79947}; call(G.near5_2835, undefined, t188572, uint32_t(1)); }), ink2_79935, r4_79939}), undefined), made(SHAPE(1943), {K3_79947, ({ const Value t188573[] = {K3_79947, x_79940, y_79941, Value(m3_79930), ink2_79935}; call(G.pen4_2837, undefined, t188573, uint32_t(5)); })})}; invoke(t188570, NM(55), SITE(119374), t188571, uint32_t(2)); }); });
}
// floorOf2 93593
Value w13133(const Call& c) { (void)c;     Value K2_80093 = c[0]; Value X_80094 = c[1]; Value z_80095 = c[2]; 
double h4_80096 = (-1000000000.0);
{ double e_80097 = (-3.0);
for (; (e_80097 <= 3.0); (e_80097 = (e_80097 + 1.0))) {
(void)(h4_80096 = ({ double t188751 = h4_80096; Jmax(t188751, num(({ const Value t188749 = get(K2_80093, NM(104), SITE(119465)); ({ const Value t188750[] = {add(X_80094, Value((e_80097 * 60.0))), z_80095}; invoke(t188749, NM(81), SITE(119466), t188750, uint32_t(2)); }); }))); }));
} }
return Value(h4_80096);
}
// function 93699
Value w13155(const Call& c) { (void)c;   const Value R6_80198 = c.fn->held_()[0];  Value p_80205 = c[0]; 
return ({ Arr* t188961 = array(1); spread(t188961, p_80205); const Value t188961r = call(R6_80198, undefined, t188961->a, uint32_t(t188961->n)); keep(t188961); t188961r; });
}
// function 94418
Value w13220(const Call& c) { (void)c;     Value v_80643 = c[0]; 
return Value((num(v_80643) * 0.72));
}
// lakesail 94597
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80734 = c[0]; Value i_80735 = c[1]; Value T6_80736 = c[2]; 
if (less(get(({ const Value t190524 = get(K2_80734, NM(500), SITE(120548)); ({ const Value t190525[] = {get(i_80735, NM(103), SITE(120549)), Value(13.0)}; invoke(t190524, NM(81), SITE(120550), t190525, uint32_t(2)); }); }), NM(490), SITE(120551)), Value(5.0), 0)) {
return undefined;
}
Value o_80737 = ({ const Value t190526[] = {K2_80734, i_80735, T6_80736, Value(1.2), Value(420.0)}; call(G.afloat2_2712, undefined, t190526, uint32_t(5)); });
if (!truthy(o_80737)) {
return undefined;
}
Value P15_80738 = ({ const Value t190527[] = {K2_80734, get(o_80737, NM(790), SITE(120552)), made(SHAPE(1891), {get(o_80737, NM(370), SITE(120553)), Value(Jmax(1.0, (1.6 / num(get(o_80737, NM(302), SITE(120554))))))})}; call(G.kit3_2990, undefined, t190527, uint32_t(3)); });
for (Walk t190528(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190528.next();) { const Value t190529 = listOf(t190528.now()); Value a2_80739 = element(t190529, 0.0); Value k_80740 = element(t190529, 1.0); Value q2_80741 = element(t190529, 2.0);
{
double e_80742 = (0.04 * std::sin(num(add(Value((num(get(K2_80734, NM(502), SITE(120555))) * 0.8)), a2_80739))));
(void)({ const Value t190530 = P15_80738; ({ const Value t190531[] = {listed({listed({Value((num(a2_80739) - (3.4 * num(k_80740)))), Value(0.0)}), listed({Value((num(a2_80739) - (3.7 * num(k_80740)))), Value((0.8 * num(k_80740)))}), listed({add(a2_80739, Value((3.6 * num(k_80740)))), Value((0.9 * num(k_80740)))}), listed({add(a2_80739, Value((2.8 * num(k_80740)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190530, NM(562), SITE(120556), t190531, uint32_t(2)); }); });
(void)({ const Value t190532 = P15_80738; ({ const Value t190533[] = {listed({listed({Value(({ double t190534 = (num(a2_80739) - 0.1); (t190534 + ((10.0 * num(k_80740)) * e_80742)); })), Value((10.4 * num(k_80740)))}), listed({Value((num(a2_80739) - 0.1)), Value((1.4 * num(k_80740)))}), listed({Value((num(a2_80739) - (3.2 * num(k_80740)))), Value((1.5 * num(k_80740)))})}), q2_80741}; invoke(t190532, NM(562), SITE(120557), t190533, uint32_t(2)); }); });
(void)({ const Value t190535 = P15_80738; ({ const Value t190536[] = {listed({listed({({ Value t190537 = add(a2_80739, Value(0.2)); add(t190537, Value(((9.0 * num(k_80740)) * e_80742))); }), Value((9.0 * num(k_80740)))}), listed({add(a2_80739, Value(0.2)), Value((1.5 * num(k_80740)))}), listed({add(a2_80739, Value((3.2 * num(k_80740)))), Value((1.3 * num(k_80740)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190535, NM(562), SITE(120558), t190536, uint32_t(2)); }); });
(void)({ const Value t190538[] = {K2_80734, P15_80738, Value((num(a2_80739) - (3.0 * num(k_80740)))), add(a2_80739, Value((3.0 * num(k_80740)))), Value(1.1)}; call(G.mirror3_1168, undefined, t190538, uint32_t(5)); });
}
}
(void)({ const double t190539 = 1.0; set(get(K2_80734, NM(186), SITE(120559)), NM(30), Value(t190539), SITE(120560)); t190539; });
return undefined;
}
// controltower 94705
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80806 = c[0]; Value i_80807 = c[1]; Value T6_80808 = c[2]; 
(void)({ const Value t190716[] = {K2_80806, i_80807, Value(function(w13244, "", 0, {K2_80806, T6_80808, i_80807}, 2))}; call(G.rooted_2999, undefined, t190716, uint32_t(3)); });
(void)({ const Value t190717[] = {K2_80806, i_80807, Value(Jmax(53.0, (num(get(i_80807, NM(493), SITE(120649))) - 5.0))), listed({listed({Value((-22.0)), TX(1735), TX(11722)}), listed({Value(4.0), TX(768), TX(12868)})})}; call(G.cars2_2997, undefined, t190717, uint32_t(4)); });
return undefined;
}
// smelter 94782
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80854 = c[0]; Value i_80855 = c[1]; Value T6_80856 = c[2]; 
Value g_80857 = ({ const Value t190836 = K2_80854; ({ const Value t190837[] = {Value(0.62), get(T6_80856, NM(302), SITE(120721))}; invoke(t190836, NM(34), SITE(120722), t190837, uint32_t(2)); }); }); Value P15_80858 = ({ const Value t190838[] = {K2_80854, T6_80856, made(SHAPE(1567), {g_80857, Value((less(({ const Value t190839 = T6_80856; ({ const Value t190840[] = {Value(1.0)}; invoke(t190839, NM(61), SITE(120723), t190840, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190838, uint32_t(3)); });
(void)({ const Value t190841 = P15_80858; ({ const Value t190842[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t190841, NM(562), SITE(120724), t190842, uint32_t(2)); }); });
(void)({ const Value t190843 = P15_80858; ({ const Value t190844[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t190843, NM(570), SITE(120725), t190844, uint32_t(6)); }); });
for (Walk t190845(listed({Value(104.0), Value(122.0), Value(138.0)})); t190845.next();) { Value b_80859 = t190845.now();
(void)({ const Value t190846 = P15_80858; ({ const Value t190847[] = {listed({listed({listed({Value((45.4 + ((num(b_80859) - 104.0) * 0.02))), b_80859}), listed({Value(55.0), b_80859})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_80858, NM(302), SITE(120726))))))}; invoke(t190846, NM(210), SITE(120727), t190847, uint32_t(3)); }); });
}
(void)({ const Value t190848 = P15_80858; ({ const Value t190849[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190848, NM(133), SITE(120728), t190849, uint32_t(4)); }); });
(void)({ const Value t190850 = P15_80858; ({ const Value t190851[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190850, NM(133), SITE(120729), t190851, uint32_t(4)); }); });
(void)({ const Value t190852 = P15_80858; ({ const Value t190853[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t190852, NM(573), SITE(120730), t190853, uint32_t(7)); }); });
for (Walk t190854(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2994}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2995}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2994})})); t190854.next();) { const Value t190855 = listOf(t190854.now()); Value a2_80860 = element(t190855, 0.0); Value w_80861 = element(t190855, 1.0); Value h4_80862 = element(t190855, 2.0); Value q2_80863 = element(t190855, 3.0);
{
(void)({ const Value t190856 = P15_80858; ({ const Value t190857[] = {a2_80860, Value((-10.0)), w_80861, add(h4_80862, Value(10.0)), q2_80863}; invoke(t190856, NM(476), SITE(120731), t190857, uint32_t(5)); }); });
(void)({ const Value t190858 = P15_80858; ({ const Value t190859[] = {listed({listed({Value((num(a2_80860) - 1.0)), h4_80862}), listed({add(a2_80860, Value((num(w_80861) / 2.0))), add(h4_80862, Value((num(w_80861) * 0.16)))}), listed({add(add(a2_80860, w_80861), Value(1.0)), h4_80862})}), ({ const Value t190860 = q2_80863; ({ const Value t190861[] = {Value(function(w13254, "", 1, {}, 2))}; invoke(t190860, NM(16), SITE(120732), t190861, uint32_t(1)); }); })}; invoke(t190858, NM(562), SITE(120733), t190859, uint32_t(2)); }); });
(void)({ const Value t190862 = P15_80858; ({ const Value t190863[] = {add(a2_80860, Value((num(w_80861) * 0.7))), Value(0.0), Value((num(w_80861) * 0.3)), h4_80862, Value(0.14)}; invoke(t190862, NM(566), SITE(120734), t190863, uint32_t(5)); }); });
(void)({ const Value t190864 = P15_80858; ({ const Value t190865[] = {add(a2_80860, Value(2.0)), Value((num(h4_80862) * 0.4)), Value(double(i32((num(w_80861) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_80862) * 0.24)), Value(2.6), Value(2.4), add(get(i_80855, NM(492), SITE(120735)), a2_80860), made(SHAPE(519), {Value(0.9)})}; invoke(t190864, NM(569), SITE(120736), t190865, uint32_t(10)); }); });
}
}
(void)({ const Value t190866 = P15_80858; ({ const Value t190867[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t190866, NM(571), SITE(120737), t190867, uint32_t(5)); }); });
{ double e_80865 = 0.0;
for (; (e_80865 < 7.0); (e_80865 = (e_80865 + 1.0))) {
(void)({ const Value t190869 = P15_80858; ({ const Value t190870[] = {Value(((-34.0) + (e_80865 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t190869, NM(133), SITE(120738), t190870, uint32_t(4)); }); });
} }
(void)({ const Value t190871 = P15_80858; ({ const Value t190872[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t190871, NM(572), SITE(120739), t190872, uint32_t(5)); }); });
return undefined;
}
// rvbreak 96296
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81846 = c[0]; Value q2_81847 = c[1]; Value T6_81848 = c[2]; 
Value P15_81849 = f477(K2_81846, T6_81848, undefined);
(void)({ const Value t193345 = T6_81848; ({ const Value t193346[] = {get(T6_81848, NM(7), SITE(122290)), get(T6_81848, NM(8), SITE(122291)), Value(5.4)}; invoke(t193345, NM(239), SITE(122292), t193346, uint32_t(3)); }); });
(void)({ const Value t193347 = P15_81849; ({ const Value t193348[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t193347, NM(562), SITE(122293), t193348, uint32_t(2)); }); });
(void)({ const Value t193349 = P15_81849; ({ const Value t193350[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t193351 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t193351, Jmod(std::fabs(num(get(q2_81847, NM(495), SITE(122294)))), 3.0)); }), Value(false)}; invoke(t193349, NM(562), SITE(122295), t193350, uint32_t(3)); }); });
(void)({ const Value t193352 = P15_81849; ({ const Value t193353[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_81847, NM(495), SITE(122296)), made(SHAPE(514), {Value(1.0)})}; invoke(t193352, NM(569), SITE(122297), t193353, uint32_t(10)); }); });
(void)({ const Value t193354 = P15_81849; ({ const Value t193355[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193354, NM(562), SITE(122298), t193355, uint32_t(2)); }); });
for (Walk t193356(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t193356.next();) { Value a2_81850 = t193356.now();
{
(void)({ const Value t193357 = P15_81849; ({ const Value t193358[] = {a2_81850, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193357, NM(349), SITE(122299), t193358, uint32_t(4)); }); });
(void)({ const Value t193359 = P15_81849; ({ const Value t193360[] = {a2_81850, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t193359, NM(349), SITE(122300), t193360, uint32_t(4)); }); });
}
}
(void)({ const Value t193361 = P15_81849; ({ const Value t193362[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t193361, NM(562), SITE(122301), t193362, uint32_t(2)); }); });
if (less(get(get(K2_81846, NM(501), SITE(122302)), NM(489), SITE(122303)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t193363[] = {K2_81846, q2_81847, Value((-3.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3016, undefined, t193363, uint32_t(4)); });
(void)({ const Value t193364[] = {K2_81846, q2_81847, Value((-1.6)), made(SHAPE(1908), {TX(1320), Value((-1.0)), TX(1074)}), Value(1.0)}; call(G.one7_3016, undefined, t193364, uint32_t(5)); });
(void)({ const Value t193365 = K2_81846; ({ const Value t193366[] = {TX(966), add(get(q2_81847, NM(103), SITE(122304)), Value(0.6)), Value((num(get(q2_81847, NM(493), SITE(122305))) - 0.5)), made(SHAPE(2012), {Value((-1.0)), Value(0.6), TX(486), Value((num(get(K2_81846, NM(502), SITE(122306))) * 8.0))})}; invoke(t193365, NM(1156), SITE(122307), t193366, uint32_t(4)); }); });
return undefined;
}
// protea 97886
Value w13582(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194962[] = {Value(5.0), G.protea_3088}; call(G.set6_3065, undefined, t194962, uint32_t(2)); });
}
// bathing 99193
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83490 = c[0]; Value i_83491 = c[1]; Value T6_83492 = c[2]; 
if (!truthy(({ const Value t197231[] = {K2_83490, i_83491, Value((-20.0)), Value(20.0)}; call(G.wide2_3130, undefined, t197231, uint32_t(4)); }))) {
return undefined;
}
Value y_83493 = ({ const Value t197232 = K2_83490; ({ const Value t197233[] = {Value(G.RIVER2_3138), get(i_83491, NM(493), SITE(124623))}; invoke(t197232, NM(593), SITE(124624), t197233, uint32_t(2)); }); }); Value P15_83494 = ({ const Value t197234[] = {K2_83490, get(T6_83492, NM(477), SITE(124625)), y_83493, get(T6_83492, NM(302), SITE(124626)), get(T6_83492, NM(49), SITE(124627))}; call(G.pen4_2837, undefined, t197234, uint32_t(5)); });
Value lit8_83495 = ({ const Value t197235[] = {K2_83490, get(i_83491, NM(492), SITE(124628)), Value((-1.0))}; call(G.day10_3092, undefined, t197235, uint32_t(3)); });
(void)({ const Value t197236[] = {K2_83490, Value((1.0 - num(lit8_83495))), Value(function(w13756, "", 0, {K2_83490, i_83491, T6_83492}, 2))}; call(G.show_3094, undefined, t197236, uint32_t(3)); });
(void)({ const Value t197237[] = {K2_83490, lit8_83495, Value(function(w13757, "", 0, {i_83491, K2_83490, y_83493, T6_83492, P15_83494}, 2))}; call(G.show_3094, undefined, t197237, uint32_t(3)); });
return undefined;
}
// function 99235
Value w13760(const Call& c) { (void)c;   const Value P15_83512 = c.fn->held_()[0]; const Value wood5_83507 = c.fn->held_()[1]; const Value T6_83506 = c.fn->held_()[2]; Box* e_83511 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t197324 = P15_83512; ({ const Value t197325[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83507}; invoke(t197324, NM(476), SITE(124700), t197325, uint32_t(5)); }); });
{ double q2_83517 = 0.0;
for (; (q2_83517 < 6.0); (q2_83517 = (q2_83517 + 1.0))) {
{
Value c2_83518 = ({ const Value t197327 = T6_83506; ({ const Value t197328[] = {({ Value t197330 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t197330, Jmod(num(({ double t197329 = q2_83517; add(Value(t197329), e_83511->v); })), 6.0)); })}; invoke(t197327, NM(559), SITE(124701), t197328, uint32_t(1)); }); });
(void)({ const Value t197331 = P15_83512; ({ const Value t197332[] = {listed({listed({Value(((-1.8) + (q2_83517 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83517 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83517 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83517 * 0.62))), Value(0.72)})}), c2_83518, Value(less(get(P15_83512, NM(302), SITE(124702)), Value(7.0), 1))}; invoke(t197331, NM(562), SITE(124703), t197332, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99961
Value w13795(const Call& c) { (void)c;     Value a2_83759 = c[0]; 
return listed({listed({Value((num(a2_83759) * 0.5)), Value(6.5)}), listed({a2_83759, Value(2.9)})});
}
// goats 100372
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83970 = c[0]; 
const Value t198673 = S44_83970; needObject(t198673); Value P15_83971 = get(t198673, NM(876), SITE(125549)); Value mat5_83972 = get(t198673, NM(559), SITE(125550)); Value K2_83973 = get(t198673, NM(1199), SITE(125551));
if (less(({ const Value t198674 = S44_83970; ({ const Value t198675[] = {Value(1.0)}; invoke(t198674, NM(61), SITE(125552), t198675, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198676 = (num(get(S44_83970, NM(477), SITE(125553))) - 0.4); Value t198677 = add(get(S44_83970, NM(493), SITE(125554)), Value(1.6)); f2999(K2_83973, TX(2228), Value(t198676), t198677, Value(4.6), Value(double(i32(num(get(S44_83970, NM(495), SITE(125555)))) & i32(15.0))), mat5_83972, undefined, undefined); });
} else {
(void)({ const Value t198678[] = {S44_83970, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7699, undefined, t198678, uint32_t(5)); });
}
(void)({ const Value t198679 = S44_83970; ({ const Value t198680[] = {Value(function(w13859, "", 0, {K2_83973, S44_83970, P15_83971, mat5_83972}, 2))}; invoke(t198679, NM(233), SITE(125556), t198680, uint32_t(1)); }); });
(void)({ const Value t198681[] = {S44_83970, listed({Value((-2.8))})}; call(G.buyers_3165, undefined, t198681, uint32_t(2)); });
return undefined;
}
// netmenders 103048
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85435 = c[0]; Value q2_85436 = c[1]; Value T6_85437 = c[2]; 
Value P15_85438 = ({ const Value t202584[] = {K2_85435, get(T6_85437, NM(7), SITE(128008)), get(T6_85437, NM(8), SITE(128009)), get(T6_85437, NM(302), SITE(128010)), get(T6_85437, NM(190), SITE(128011))}; call(G.pen5_3186, undefined, t202584, uint32_t(5)); });
(void)({ const Value t202585 = P15_85438; ({ const Value t202586[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202587 = T6_85437; ({ const Value t202588[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202587, NM(204), SITE(128012), t202588, uint32_t(1)); }); })}; invoke(t202585, NM(747), SITE(128013), t202586, uint32_t(2)); }); });
if (less(get(T6_85437, NM(302), SITE(128014)), Value(3.0), 1)) {
{
Value l_85439 = Value(array());
{ double e_85443 = 1.0;
for (; (e_85443 < 14.0); (e_85443 = (e_85443 + 1.0))) {
{
double a2_85444 = ((-1.6) + (e_85443 * 0.243)); Value b_85445 = ({ const Value t202590[] = {Value((a2_85444 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202590, uint32_t(3)); }); Value d_85446 = ({ const Value t202591[] = {Value((a2_85444 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202591, uint32_t(3)); });
(void)({ const Value t202592 = l_85439; ({ const Value t202593[] = {listed({listed({Value(a2_85444), Value(0.1)}), listed({Value((num(add(Value(a2_85444), b_85445)) / 2.0)), Value(Jmin(f14083((num(add(Value(a2_85444), b_85445)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85444), Value(0.1)}), listed({Value((num(add(Value(a2_85444), d_85446)) / 2.0)), Value(Jmin(f14083((num(add(Value(a2_85444), d_85446)) / 2.0)), 0.55))})})}; invoke(t202592, NM(2), SITE(128015), t202593, uint32_t(2)); }); });
}
} }
(void)({ const Value t202594 = P15_85438; ({ const Value t202595[] = {l_85439, ({ const Value t202596 = K2_85435; ({ const Value t202597[] = {G.BLACK12_3178, Value(0.22)}; invoke(t202596, NM(555), SITE(128016), t202597, uint32_t(2)); }); }), Value(0.6)}; invoke(t202594, NM(210), SITE(128017), t202595, uint32_t(3)); }); });
}
}
for (Walk t202598(listed({Value((-2.2)), Value(2.3)})); t202598.next();) { Value a2_85447 = t202598.now();
(void)({ const Value t202599[] = {K2_85435, add(get(q2_85436, NM(103), SITE(128018)), a2_85447), get(q2_85436, NM(493), SITE(128019)), ({ Value t202600 = get(q2_85436, NM(495), SITE(128020)); add(t202600, Value((less(a2_85447, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(56), {TX(1320), Value((less(a2_85447, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3239, undefined, t202599, uint32_t(5)); });
}
return undefined;
}
// kampung 104745
Value w14178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86098 = c[0]; Value i_86099 = c[1]; Value T6_86100 = c[2]; 
const Value t204527 = T6_86100; needObject(t204527); Value r4_86101 = get(t204527, NM(61), SITE(129160)); Value P15_86102 = ({ const Value t204528[] = {K2_86098, T6_86100, Value((less(({ const Value t204529[] = {Value(1.0)}; call(r4_86101, undefined, t204529, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3266, undefined, t204528, uint32_t(4)); }); double n3_86103 = (2.0 + double(i32((num(({ const Value t204530[] = {Value(2.0)}; call(r4_86101, undefined, t204530, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_86104 = box(Value(((-n3_86103) * 8.6)));
(void)({ const Value t204531[] = {K2_86098, P15_86102, Value((num(a2_86104->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204532 = T6_86100; ({ const Value t204533[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204532, NM(559), SITE(129161), t204533, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t204531, uint32_t(6)); });
{ double j_86105 = 0.0;
for (; (j_86105 < n3_86103); (j_86105 = (j_86105 + 1.0))) {
{
double w_86106 = (9.0 + (2.6 * num(({ const Value t204535[] = {Value((10.0 + j_86105))}; call(r4_86101, undefined, t204535, uint32_t(1)); })))); double up6_86107 = 1.4; Value wall6_86108 = ({ const Value t204536 = T6_86100; ({ const Value t204537[] = {({ Value t204539 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204539, double(i32((num(({ const Value t204538[] = {Value((20.0 + j_86105))}; call(r4_86101, undefined, t204538, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204536, NM(559), SITE(129162), t204537, uint32_t(1)); }); }); Value trim2_86109 = ({ const Value t204540 = T6_86100; ({ const Value t204541[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204540, NM(559), SITE(129163), t204541, uint32_t(1)); }); }); Value roof6_86110 = ({ const Value t204542 = T6_86100; ({ const Value t204543[] = {({ Value t204545 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204545, double(i32((num(({ const Value t204544[] = {Value((30.0 + j_86105))}; call(r4_86101, undefined, t204544, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204542, NM(559), SITE(129164), t204543, uint32_t(1)); }); });
(void)({ const Value t204546 = P15_86102; ({ const Value t204547[] = {({ const Value t204548 = global(NM(122), SITE(129165)); ({ const Value t204549[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14179, "", 2, {Value(reinterpret_cast<uint64_t>(a2_86104), 0), Value(w_86106), Value(up6_86107)}, 2))}; invoke(t204548, NM(123), SITE(129166), t204549, uint32_t(2)); }); }), ({ const Value t204550 = T6_86100; ({ const Value t204551[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204550, NM(559), SITE(129167), t204551, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_86100, NM(302), SITE(129168))))))}; invoke(t204546, NM(210), SITE(129169), t204547, uint32_t(3)); }); });
(void)({ const Value t204552 = P15_86102; ({ const Value t204553[] = {a2_86104->v, Value(up6_86107), Value(w_86106), Value(2.8), wall6_86108}; invoke(t204552, NM(476), SITE(129170), t204553, uint32_t(5)); }); });
{ double e_86113 = 0.0;
for (; (e_86113 < 4.0); (e_86113 = (e_86113 + 1.0))) {
{
double x_86114 = num(({ Value t204555 = add(a2_86104->v, Value(0.7)); add(t204555, Value(((e_86113 * (w_86106 - 1.2)) / 4.0))); }));
(void)({ const Value t204556 = P15_86102; ({ const Value t204557[] = {Value(x_86114), Value((up6_86107 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204558[] = {K2_86098, ({ const Value t204559[] = {Value(({ double t204560 = (40.0 + (j_86105 * 4.0)); (t204560 + e_86113); }))}; call(r4_86101, undefined, t204559, uint32_t(1)); })}; call(G.pane7_3185, undefined, t204558, uint32_t(2)); })}; invoke(t204556, NM(476), SITE(129171), t204557, uint32_t(5)); }); });
(void)({ const Value t204561 = P15_86102; ({ const Value t204562[] = {listed({listed({listed({Value((x_86114 + 0.55)), Value((up6_86107 + 0.25))}), listed({Value((x_86114 + 0.55)), Value((up6_86107 + 2.35))})}), listed({listed({Value(x_86114), Value((up6_86107 + 0.9))}), listed({Value((x_86114 + 1.1)), Value((up6_86107 + 0.9))})})}), trim2_86109, Value(0.8)}; invoke(t204561, NM(210), SITE(129172), t204562, uint32_t(3)); }); });
}
} }
(void)({ const Value t204563 = P15_86102; ({ const Value t204564[] = {listed({listed({Value((num(a2_86104->v) - 1.0)), Value((up6_86107 + 2.6))}), listed({add(a2_86104->v, Value(1.6)), Value((up6_86107 + 5.4))}), listed({Value((num(add(a2_86104->v, Value(w_86106))) - 1.6)), Value((up6_86107 + 5.4))}), listed({add(add(a2_86104->v, Value(w_86106)), Value(1.0)), Value((up6_86107 + 2.6))})}), roof6_86110}; invoke(t204563, NM(562), SITE(129173), t204564, uint32_t(2)); }); });
(void)({ const Value t204565 = P15_86102; ({ const Value t204566[] = {listed({listed({add(a2_86104->v, Value((w_86106 * 0.3))), Value((up6_86107 + 2.6))}), listed({add(a2_86104->v, Value((w_86106 * 0.5))), Value((up6_86107 + 4.8))}), listed({add(a2_86104->v, Value((w_86106 * 0.7))), Value((up6_86107 + 2.6))})}), wall6_86108}; invoke(t204565, NM(562), SITE(129174), t204566, uint32_t(2)); }); });
(void)({ const Value t204567 = P15_86102; ({ const Value t204568[] = {listed({listed({listed({add(a2_86104->v, Value((w_86106 * 0.27))), Value((up6_86107 + 2.5))}), listed({add(a2_86104->v, Value((w_86106 * 0.5))), Value((up6_86107 + 5.0))}), listed({add(a2_86104->v, Value((w_86106 * 0.73))), Value((up6_86107 + 2.5))})})}), trim2_86109, Value(Jmax(1.0, (0.16 * num(get(T6_86100, NM(302), SITE(129175))))))}; invoke(t204567, NM(210), SITE(129176), t204568, uint32_t(3)); }); });
(void)({ const Value t204569 = P15_86102; ({ const Value t204570[] = {listed({listed({Value((num(a2_86104->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_86104->v) - 2.2)), Value(0.9), Value((num(a2_86104->v) - 0.4)), Value((up6_86107 + 0.5))}), listed({a2_86104->v, Value((up6_86107 + 0.5))}), listed({a2_86104->v, Value(0.0)})}), ({ const Value t204571 = T6_86100; ({ const Value t204572[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204571, NM(559), SITE(129177), t204572, uint32_t(1)); }); })}; invoke(t204569, NM(747), SITE(129178), t204570, uint32_t(2)); }); });
(void)({ const Value t204573 = P15_86102; ({ const Value t204574[] = {listed({listed({listed({Value((num(a2_86104->v) - 2.0)), Value(0.4)}), listed({a2_86104->v, Value(0.4)})}), listed({listed({Value((num(a2_86104->v) - 1.4)), Value(0.8)}), listed({a2_86104->v, Value(0.8)})})}), ({ const Value t204575 = T6_86100; ({ const Value t204576[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204575, NM(559), SITE(129179), t204576, uint32_t(1)); }); }), Value(1.0)}; invoke(t204573, NM(210), SITE(129180), t204574, uint32_t(3)); }); });
if (less(({ const Value t204577[] = {Value((50.0 + j_86105))}; call(r4_86101, undefined, t204577, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204578[] = {K2_86098, ({ Value t204580 = get(i_86099, NM(103), SITE(129181)); add(t204580, Value(({ Value t204579 = get(P15_86102, NM(370), SITE(129182)); (num(t204579) * num(add(a2_86104->v, Value((w_86106 * 0.5))))); }))); }), Value((num(get(i_86099, NM(493), SITE(129183))) - 1.6)), Value(double(i32(num(({ double t204581 = j_86105; add(Value(t204581), get(i_86099, NM(492), SITE(129184))); }))) & i32(7.0)))}; call(G.scoot_3253, undefined, t204578, uint32_t(4)); });
}
(void)({ const Value t204582[] = {K2_86098, P15_86102, add(add(a2_86104->v, Value(w_86106)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204583[] = {Value((60.0 + j_86105))}; call(r4_86101, undefined, t204583, uint32_t(1)); }))))), Value((2.0 + j_86105)), ({ const Value t204584 = T6_86100; ({ const Value t204585[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204584, NM(559), SITE(129185), t204585, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t204582, uint32_t(6)); });
(void)(a2_86104->v = ({ Value t204587 = a2_86104->v; add(t204587, Value(((w_86106 + 5.0) + (2.0 * num(({ const Value t204586[] = {Value((70.0 + j_86105))}; call(r4_86101, undefined, t204586, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_86098, NM(207), SITE(129186)), NM(65), SITE(129187)), Value(0.01), 1)) {
(void)({ const Value t204588[] = {K2_86098, P15_86102, listed({listed({Value((((-n3_86103) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3263, Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t204588, uint32_t(6)); });
}
return undefined;
}
// teapickers 104980
Value w14195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86259 = c[0]; Value q2_86260 = c[1]; Value T6_86261 = c[2]; 
double n3_86262 = (5.0 + double(i32((num(({ const Value t205014 = T6_86261; ({ const Value t205015[] = {Value(1.0)}; invoke(t205014, NM(61), SITE(129454), t205015, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86263 = get(T6_86261, NM(204), SITE(129455)); const Value t205016 = K2_86259; needObject(t205016); Value c2_86264 = get(t205016, NM(186), SITE(129456));
{ double j_86265 = 0.0;
for (; (j_86265 < n3_86262); (j_86265 = (j_86265 + 1.0))) {
{
Value X_86266 = ({ Value t205021 = ({ Value t205018 = get(q2_86260, NM(103), SITE(129457)); add(t205018, Value(((j_86265 - (n3_86262 / 2.0)) * 2.3))); }); add(t205021, Value((0.7 * num(({ const Value t205019 = T6_86261; ({ const Value t205020[] = {Value((3.0 + j_86265))}; invoke(t205019, NM(61), SITE(129458), t205020, uint32_t(1)); }); }))))); }); Value z_86267 = ({ Value t205022 = get(q2_86260, NM(493), SITE(129459)); add(t205022, Value((Jmod(j_86265, 3.0) * 0.9))); });
(void)({ const Value t205023 = K2_86259; ({ const Value t205024[] = {X_86266, z_86267, ({ Obj* t205025 = object(4); copyInto(t205025, ({ const Value t205026 = K2_86259; ({ const Value t205027[] = {Value(({ double t205028 = (num(get(q2_86260, NM(495), SITE(129460))) * 3.0); (t205028 + j_86265); }))}; invoke(t205026, NM(631), SITE(129461), t205027, uint32_t(1)); }); })); t205025->put(NM(361), ((std::sin(({ double t205029 = (num(get(K2_86259, NM(502), SITE(129462))) * 0.3); (t205029 + (j_86265 * 2.0)); })) > 0.8) ? TX(500) : TX(1076))); t205025->put(NM(370), Value((truthy(Jmod(j_86265, 4.0)) ? 1.0 : (-1.0)))); t205025->put(NM(152), Value(0.96)); Value{t205025}; })}; invoke(t205023, NM(505), SITE(129463), t205024, uint32_t(3)); }); });
const Value t205031 = listOf(({ const Value t205030[] = {K2_86259, X_86266, z_86267}; call(G.foot4_3237, undefined, t205030, uint32_t(3)); })); Value x_86268 = element(t205031, 0.0); Value y_86269 = element(t205031, 1.0); Value m3_86270 = element(t205031, 2.0); Value P15_86271 = ({ const Value t205032[] = {K2_86259, x_86268, y_86269, m3_86270, get(T6_86261, NM(190), SITE(129464)), Value((truthy(Jmod(j_86265, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t205032, uint32_t(6)); });
if (less(m3_86270, Value(3.0), 1)) {
{
(void)({ const Value t205033 = P15_86271; ({ const Value t205034[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t205035[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86263, undefined, t205035, uint32_t(1)); })}; invoke(t205033, NM(562), SITE(129465), t205034, uint32_t(2)); }); });
(void)({ const Value t205036 = P15_86271; ({ const Value t205037[] = {({ const Value t205038[] = {({ Value t205039 = get(q2_86260, NM(495), SITE(129466)); add(t205039, Value(j_86265)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t205038, uint32_t(7)); }), ({ const Value t205040[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86263, undefined, t205040, uint32_t(1)); })}; invoke(t205036, NM(562), SITE(129467), t205037, uint32_t(2)); }); });
(void)({ const Value t205041[] = {K2_86259, add(x_86268, Value(({ double t205042 = (0.1 * num(m3_86270)); (t205042 * num(get(P15_86271, NM(370), SITE(129468)))); }))), y_86269, m3_86270, Value(1.7), Value(0.27), z_86267}; call(G.cone4_3235, undefined, t205041, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t205043 = c2_86264; invoke(t205043, NM(119), SITE(129469), nullptr, uint32_t(0)); });
for (Walk t205044(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t205044.next();) { const Value t205045 = listOf(t205044.now()); Value dz__86272 = element(t205045, 0.0); Value y02_86273 = element(t205045, 1.0);
{
Value z_86274 = add(get(q2_86260, NM(493), SITE(129470)), dz__86272);
{ double e_86275 = 0.0;
for (; (e_86275 < 30.0); (e_86275 = (e_86275 + 1.0))) {
{
const Value t205052 = listOf(({ const Value t205047[] = {K2_86259, ({ Value t205051 = ({ Value t205048 = get(q2_86260, NM(103), SITE(129471)); add(t205048, Value(((e_86275 - 15.0) * 0.8))); }); add(t205051, Value((0.2 * num(({ const Value t205049 = T6_86261; ({ const Value t205050[] = {Value(e_86275)}; invoke(t205049, NM(61), SITE(129472), t205050, uint32_t(1)); }); }))))); }), z_86274}; call(G.foot4_3237, undefined, t205047, uint32_t(3)); })); Value px3_86276 = element(t205052, 0.0); Value y_86277 = element(t205052, 1.0); Value m3_86278 = element(t205052, 2.0); double h4_86279 = (num(add(y02_86273, Value((0.12 * num(({ const Value t205053 = T6_86261; ({ const Value t205054[] = {Value((e_86275 + 40.0))}; invoke(t205053, NM(61), SITE(129473), t205054, uint32_t(1)); }); })))))) * num(m3_86278));
(void)({ const Value t205055 = c2_86264; ({ const Value t205056[] = {add(px3_86276, Value((0.52 * num(m3_86278)))), Value((num(y_86277) - (h4_86279 * 0.6)))}; invoke(t205055, NM(326), SITE(129474), t205056, uint32_t(2)); }); });
(void)({ const Value t205057 = c2_86264; ({ const Value t205058[] = {px3_86276, Value((num(y_86277) - (h4_86279 * 0.6))), Value((0.52 * num(m3_86278))), Value((h4_86279 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3261)}; invoke(t205057, NM(324), SITE(129475), t205058, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t205060 = ({ const Value t205059[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86263, undefined, t205059, uint32_t(1)); }); set(c2_86264, NM(27), t205060, SITE(129476)); t205060; });
(void)({ const Value t205061 = c2_86264; invoke(t205061, NM(204), SITE(129477), nullptr, uint32_t(0)); });
return undefined;
}
// hotsprings 105950
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86701 = c[0]; Value i_86702 = c[1]; Value T6_86703 = c[2]; 
Value P15_86704 = ({ const Value t206112[] = {K2_86701, T6_86703, Value(1.0), Value(2.0)}; call(G.P02_3302, undefined, t206112, uint32_t(4)); }); const Value t206113 = K2_86701; needObject(t206113); Value c2_86705 = get(t206113, NM(186), SITE(130106)); Value L5_86706 = get(t206113, NM(207), SITE(130107)); Value time_86707 = get(t206113, NM(502), SITE(130108)); const Value t206114 = T6_86703; needObject(t206114); Value r4_86708 = get(t206114, NM(61), SITE(130109));
(void)({ const Value t206115 = P15_86704; ({ const Value t206116[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t206117 = T6_86703; ({ const Value t206118[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t206117, NM(559), SITE(130110), t206118, uint32_t(1)); }); })}; invoke(t206115, NM(562), SITE(130111), t206116, uint32_t(2)); }); });
{ double e_86709 = 0.0;
for (; (e_86709 < 5.0); (e_86709 = (e_86709 + 1.0))) {
(void)({ const Value t206120 = P15_86704; ({ const Value t206121[] = {listed({listed({Value(((-26.0) + (e_86709 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86709 * 12.0))), Value(1.0), Value(((-18.0) + (e_86709 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86709 * 12.0))), Value(0.3), Value(((-26.0) + (e_86709 * 12.0))), Value(0.5)})}), ({ const Value t206122 = K2_86701; ({ const Value t206123[] = {({ const Value t206124 = K2_86701; ({ const Value t206125[] = {get(L5_86706, NM(579), SITE(130112)), ({ const Value t206126 = L5_86706; ({ const Value t206127[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t206126, NM(193), SITE(130113), t206127, uint32_t(1)); }); }), Value(0.6)}; invoke(t206124, NM(556), SITE(130114), t206125, uint32_t(3)); }); })}; invoke(t206122, NM(555), SITE(130115), t206123, uint32_t(1)); }); })}; invoke(t206120, NM(747), SITE(130116), t206121, uint32_t(2)); }); });
} }
{ double j_86710 = 0.0;
for (; (j_86710 < 3.0); (j_86710 = (j_86710 + 1.0))) {
{
double x_86711 = ({ double t206130 = ((-20.0) + (j_86710 * 19.0)); (t206130 + (5.0 * num(({ const Value t206129[] = {Value(j_86710)}; call(r4_86708, undefined, t206129, uint32_t(1)); })))); }); double p_86712 = (0.55 + (0.45 * std::sin(({ double t206131 = (num(time_86707) * (0.5 + (0.1 * j_86710))); (t206131 + (j_86710 * 2.0)); })))); double h4_86713 = ((2.4 + (3.4 * num(({ const Value t206132[] = {Value((j_86710 + 5.0))}; call(r4_86708, undefined, t206132, uint32_t(1)); })))) * (0.5 + p_86712));
{ double e_86714 = 0.0;
for (; (e_86714 < 7.0); (e_86714 = (e_86714 + 1.0))) {
(void)({ const Value t206134 = P15_86704; ({ const Value t206135[] = {listed({listed({listed({Value(x_86711), Value(1.0)}), listed({Value((x_86711 + ((e_86714 - 3.0) * 0.22))), Value((h4_86713 * (1.0 - (std::fabs((e_86714 - 3.0)) * 0.13))))}), listed({Value((x_86711 + ((e_86714 - 3.0) * 0.42))), Value((h4_86713 * 0.5))})})}), ({ const Value t206136 = K2_86701; ({ const Value t206137[] = {G.WHITE16_3297, Value(((0.5 * num(get(L5_86706, NM(576), SITE(130117)))) + 0.16))}; invoke(t206136, NM(555), SITE(130118), t206137, uint32_t(2)); }); }), Value(1.1)}; invoke(t206134, NM(210), SITE(130119), t206135, uint32_t(3)); }); });
} }
{ double e_86715 = 0.0;
for (; (e_86715 < 8.0); (e_86715 = (e_86715 + 1.0))) {
{
Value u_86716 = ({ double t206139 = e_86715; f417(time_86707, 0.11, t206139, Value(8.0), Value((j_86710 * 0.2))); });
(void)({ Value t206149 = ({ const Value t206140 = P15_86704; ({ const Value t206141[] = {Value((x_86711 + ((11.0 * num(u_86716)) * num(u_86716))))}; invoke(t206140, NM(477), SITE(130120), t206141, uint32_t(1)); }); }); Value t206150 = ({ const Value t206142 = P15_86704; ({ const Value t206143[] = {Value(((h4_86713 * 0.7) + (13.0 * num(u_86716))))}; invoke(t206142, NM(560), SITE(130121), t206143, uint32_t(1)); }); }); double t206151 = ({ double t206144 = (1.0 + (4.6 * num(u_86716))); (t206144 * num(get(T6_86703, NM(302), SITE(130122)))); }); Value t206152 = ({ const Value t206145 = K2_86701; ({ const Value t206146[] = {get(L5_86706, NM(579), SITE(130123)), G.WHITE16_3297, Value((0.3 + (0.4 * num(get(L5_86706, NM(576), SITE(130124))))))}; invoke(t206145, NM(556), SITE(130125), t206146, uint32_t(3)); }); }); double t206153 = ({ double t206148 = (0.6 * (1.0 - num(u_86716))); (t206148 * num(({ const Value t206147[] = {u_86716, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206147, uint32_t(3)); }))); }); f425(c2_86705, t206149, t206150, t206151, t206152, Value(t206153), Value(e_86715)); });
}
} }
}
} }
if ((less(({ const Value t206154[] = {K2_86701, get(i_86702, NM(492), SITE(130126))}; call(G.day10_3092, undefined, t206154, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86703, NM(302), SITE(130127)), Value(2.0), 1))) {
{
(void)({ const Value t206155 = K2_86701; ({ const Value t206156[] = {Value((num(get(i_86702, NM(103), SITE(130128))) - 29.0)), Value((num(get(i_86702, NM(493), SITE(130129))) - 1.5)), ({ Obj* t206157 = object(3); copyInto(t206157, ({ const Value t206158 = K2_86701; ({ const Value t206159[] = {get(i_86702, NM(492), SITE(130130))}; invoke(t206158, NM(631), SITE(130131), t206159, uint32_t(1)); }); })); t206157->put(NM(84), TX(1075)); t206157->put(NM(370), Value(1.0)); Value{t206157}; })}; invoke(t206155, NM(505), SITE(130132), t206156, uint32_t(3)); }); });
(void)({ const Value t206160 = K2_86701; ({ const Value t206161[] = {Value((num(get(i_86702, NM(103), SITE(130133))) - 30.6)), Value((num(get(i_86702, NM(493), SITE(130134))) - 1.5)), ({ Obj* t206162 = object(2); copyInto(t206162, ({ const Value t206163 = K2_86701; ({ const Value t206164[] = {add(get(i_86702, NM(492), SITE(130135)), Value(3.0))}; invoke(t206163, NM(631), SITE(130136), t206164, uint32_t(1)); }); })); t206162->put(NM(370), Value(1.0)); Value{t206162}; })}; invoke(t206160, NM(505), SITE(130137), t206161, uint32_t(3)); }); });
}
}
return undefined;
}
// function 108083
Value w14419(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87474 = c.fn->held_()[0];   
(void)({ const Value t208154 = S44_87474; ({ const Value t208155[] = {Value((-2.5)), made(SHAPE(2071), {Value(0.1), TX(1076), Value(1.0), Value(1.0)})}; invoke(t208154, NM(505), SITE(131307), t208155, uint32_t(2)); }); });
(void)({ const Value t208156[] = {S44_87474, Value(0.9), Value(0.0)}; call(G.table7_3372, undefined, t208156, uint32_t(3)); });
(void)({ const Value t208157[] = {S44_87474, Value(2.6), Value(1.0)}; call(G.table7_3372, undefined, t208157, uint32_t(3)); });
return undefined;
}
// function 108402
Value w14469(const Call& c) { (void)c;   const double x_87637 = num(c.fn->held_()[0]);  Value __87638 = c[0]; Value k_87639 = c[1]; 
return listed({listed({Value((x_87637 + 0.1)), Value((4.0 + (num(k_87639) * 0.5)))}), listed({Value((x_87637 + 2.1)), Value((4.0 + (num(k_87639) * 0.5)))})});
}
// function 108424
Value w14470(const Call& c) { (void)c;     Value __87644 = c[0]; Value e_87645 = c[1]; 
return listed({Value(((-30.0) + (num(e_87645) * 6.0))), Value(6.8)});
}
// early 108530
Value w14486(const Call& c) { (void)c;     Value e_87712 = c[0]; 
return Value((less(get(e_87712, NM(65), SITE(131698)), Value(0.75), 0) && less(get(e_87712, NM(604), SITE(131699)), Value(24.0), 0)));
}
// ring7 113010
Value f14813(double k_89701, Value c2_89674, Value at19_89684, Value sd_89682, Value i_89672, double zn_89681, double zf_89680) { 
(void)({ const Value t214528 = c2_89674; invoke(t214528, NM(119), SITE(135046), nullptr, uint32_t(0)); });
{ double e_89702 = 0.0;
for (; (e_89702 <= 48.0); (e_89702 = (e_89702 + 1.0))) {
(void)({ const Value t214530 = c2_89674; const Value t214531 = element(t214530, (truthy(e_89702) ? TX(257) : TX(258))); ({ Arr* t214532 = array(1); spread(t214532, ({ Arr* t214533 = array(1); spread(t214533, f14812(k_89701, e_89702, sd_89682, i_89672, zn_89681, zf_89680)); const Value t214533r = call(at19_89684, undefined, t214533->a, uint32_t(t214533->n)); keep(t214533); t214533r; })); const Value t214532r = call(t214531, t214530, t214532->a, uint32_t(t214532->n)); keep(t214532); t214532r; }); });
} }
(void)({ const Value t214534 = c2_89674; invoke(t214534, NM(277), SITE(135047), nullptr, uint32_t(0)); });
return undefined;
}
// function 113722
Value w14889(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90224 = num(c.fn->held_()[0]); const double r4_90221 = num(c.fn->held_()[1]); const double h4_90222 = num(c.fn->held_()[2]); const double d_90213 = num(c.fn->held_()[3]);  Value __90226 = c[0]; Value e_90227 = c[1]; 
double a2_90228 = ({ double t216157 = (num(e_90227) / 18.0); (t216157 * G.TAU45_3487); });
return listed({Value(f14888((cx_90224 + (std::cos(a2_90228) * r4_90221)), d_90213)), Value((h4_90222 + ((std::sin(a2_90228) * r4_90221) * 0.4)))});
}
// shade 114086
Value w14927(const Call& c) { (void)c;      
return undefined;
}
// function 114540
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value e_90545 = c[0]; 
return ({ const Value t216937 = ({ const Value t216936[] = {e_90545}; call(G.fair3_3573, undefined, t216936, uint32_t(1)); }); !truthy(t216937) ? t216937 : Value((less(get(e_90545, NM(614), SITE(136359)), Value(290.0), 1) || less(get(e_90545, NM(614), SITE(136360)), Value(150.0), 0))); });
}
// function 114613
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value e_90549 = c[0]; 
return ({ const Value t216943 = ({ const Value t216942 = ({ const Value t216941[] = {e_90549}; call(G.night6_3572, undefined, t216941, uint32_t(1)); }); !truthy(t216942) ? t216942 : Value(less(get(e_90549, NM(614), SITE(136363)), Value(80.0), 1)); }); !truthy(t216943) ? t216943 : Value(less(get(e_90549, NM(614), SITE(136364)), Value(170.0), 0)); });
}
// function 114822
Value w14987(const Call& c) { (void)c;     Value e_90562 = c[0]; 
return Value((less(get(e_90562, NM(614), SITE(136378)), Value(110.0), 1) && less(get(e_90562, NM(614), SITE(136379)), Value(300.0), 0)));
}
// function 114901
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value e_90567 = c[0]; 
return ({ const Value t216952 = ({ const Value t216951[] = {e_90567}; call(G.day15_3571, undefined, t216951, uint32_t(1)); }); !truthy(t216952) ? t216952 : Value(less(get(get(e_90567, NM(501), SITE(136383)), NM(489), SITE(136384)), Value(0.3), 0)); });
}
// standing2 119805
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91911 = c[0]; Value X_91912 = c[1]; Value z_91913 = c[2]; Value o_91914 = c[3]; 
return ({ const Value t219638[] = {K2_91911, X_91912, z_91913, o_91914}; call(G.who_3860, undefined, t219638, uint32_t(4)); });
}
// shell5 119879
Value f15342(Value x_91969, double w_91970, double H7_91971, Value c2_91960, Value P15_91958, Value wall6_91963, Value mat5_91959) { 
(void)({ const Value t219789 = c2_91960; invoke(t219789, NM(35), SITE(138022), nullptr, uint32_t(0)); });
(void)({ const Value t219790 = c2_91960; invoke(t219790, NM(119), SITE(138023), nullptr, uint32_t(0)); });
(void)({ const Value t219791 = c2_91960; ({ const Value t219792[] = {({ const Value t219793 = P15_91958; ({ const Value t219794[] = {Value(((num(x_91969) - w_91970) - 1.0))}; invoke(t219793, NM(477), SITE(138024), t219794, uint32_t(1)); }); }), ({ const Value t219795 = P15_91958; ({ const Value t219796[] = {Value(H7_91971)}; invoke(t219795, NM(560), SITE(138025), t219796, uint32_t(1)); }); }), Value((((2.0 * w_91970) + 2.0) * num(get(P15_91958, NM(302), SITE(138026))))), Value(((H7_91971 * num(get(P15_91958, NM(302), SITE(138027)))) + 2.0))}; invoke(t219791, NM(120), SITE(138028), t219792, uint32_t(4)); }); });
(void)({ const Value t219797 = c2_91960; invoke(t219797, NM(121), SITE(138029), nullptr, uint32_t(0)); });
(void)({ const Value t219798 = P15_91958; ({ const Value t219799[] = {listed({listed({Value((num(x_91969) - w_91970)), Value(0.0)}), listed({Value((num(x_91969) - w_91970)), Value(4.6), Value((num(x_91969) - (w_91970 * 0.5))), Value(6.2)}), listed({x_91969, Value(7.2), add(x_91969, Value((w_91970 * 0.5))), Value(6.2)}), listed({add(x_91969, Value(w_91970)), Value(4.6), add(x_91969, Value(w_91970)), Value(0.0)})}), wall6_91963}; invoke(t219798, NM(747), SITE(138030), t219799, uint32_t(2)); }); });
(void)({ const Value t219800 = c2_91960; const Value t219802 = get(t219800, NM(30), SITE(138031)); const double t219803 = (num(t219802) * 0.4); set(t219800, NM(30), Value(t219803), SITE(138032)); t219803; });
(void)({ const Value t219804 = P15_91958; ({ const Value t219805[] = {({ const Value t219806 = global(NM(122), SITE(138033)); ({ const Value t219807[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15343, "", 2, {x_91969, Value(w_91970)}, 2))}; invoke(t219806, NM(123), SITE(138034), t219807, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t219804, NM(210), SITE(138035), t219805, uint32_t(3)); }); });
(void)({ const Value t219808 = c2_91960; const Value t219810 = get(t219808, NM(30), SITE(138036)); const double t219811 = (num(t219810) / 0.4); set(t219808, NM(30), Value(t219811), SITE(138037)); t219811; });
(void)({ const Value t219812 = c2_91960; invoke(t219812, NM(40), SITE(138038), nullptr, uint32_t(0)); });
if ((H7_91971 < 6.4)) {
(void)({ const Value t219813 = P15_91958; ({ const Value t219814[] = {listed({listed({listed({Value((num(x_91969) - (w_91970 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91971 / 7.4), 2.0))))))), Value(H7_91971)}), listed({add(x_91969, Value((w_91970 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91971 / 7.4), 2.0))))))), Value(H7_91971)})})}), ({ const Value t219815[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_91959, undefined, t219815, uint32_t(1)); }), Value(1.6)}; invoke(t219813, NM(210), SITE(138039), t219814, uint32_t(3)); }); });
}
return undefined;
}
// beaconmast 120135
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92101 = c[0]; Value q2_92102 = c[1]; Value T6_92103 = c[2]; 
Value P15_92104 = ({ const Value t220256[] = {K2_92101, T6_92103}; call(G.small8_3851, undefined, t220256, uint32_t(2)); }); Value f3_92105 = get(T6_92103, NM(204), SITE(138321)); double on14_92106 = ((Jmod(num(({ double t220259 = (num(get(K2_92101, NM(502), SITE(138322))) * 0.6); add(Value(t220259), ({ const Value t220257 = q2_92102; ({ const Value t220258[] = {Value(1.0)}; invoke(t220257, NM(61), SITE(138323), t220258, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t220260 = P15_92104; ({ const Value t220261[] = {f3743(P15_92104, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t220260, NM(210), SITE(138324), t220261, uint32_t(3)); }); });
(void)({ const Value t220262 = P15_92104; ({ const Value t220263[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t220264[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_92105, undefined, t220264, uint32_t(1)); })}; invoke(t220262, NM(476), SITE(138325), t220263, uint32_t(5)); }); });
(void)({ Value t220268 = get(K2_92101, NM(186), SITE(138327)); ({ const Value t220267 = ({ const Value t220265 = K2_92101; ({ const Value t220266[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_92106)))}; invoke(t220265, NM(555), SITE(138326), t220266, uint32_t(2)); }); }); set(t220268, NM(27), t220267, SITE(138328)); t220267; }); });
(void)({ const Value t220269 = get(K2_92101, NM(186), SITE(138329)); ({ const Value t220270[] = {({ const Value t220271 = P15_92104; ({ const Value t220272[] = {Value((-0.26))}; invoke(t220271, NM(477), SITE(138330), t220272, uint32_t(1)); }); }), ({ const Value t220273 = P15_92104; ({ const Value t220274[] = {Value(6.96)}; invoke(t220273, NM(560), SITE(138331), t220274, uint32_t(1)); }); }), Value((0.52 * num(get(T6_92103, NM(302), SITE(138332))))), Value((0.5 * num(get(T6_92103, NM(302), SITE(138333)))))}; invoke(t220269, NM(46), SITE(138334), t220270, uint32_t(4)); }); });
if ((on14_92106 > 0.5)) {
(void)({ const Value t220275[] = {K2_92101, ({ const Value t220276 = P15_92104; ({ const Value t220277[] = {Value(0.0)}; invoke(t220276, NM(477), SITE(138335), t220277, uint32_t(1)); }); }), ({ const Value t220278 = P15_92104; ({ const Value t220279[] = {Value(6.8)}; invoke(t220278, NM(560), SITE(138336), t220279, uint32_t(1)); }); }), Value((5.0 * num(get(T6_92103, NM(302), SITE(138337))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_92101, NM(207), SITE(138338)), NM(65), SITE(138339))))))}; call(G.glow3_3187, undefined, t220275, uint32_t(6)); });
}
(void)({ const Value t220280 = P15_92104; ({ const Value t220281[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t220282[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_92105, undefined, t220282, uint32_t(1)); })}; invoke(t220280, NM(476), SITE(138340), t220281, uint32_t(5)); }); });
return undefined;
}
// turn2 120726
Value w15402(const Call& c) { (void)c;     Value t_92370 = c[0]; Value v_92371 = c[1]; Value half6_92372 = c[2]; 
double T6_92373 = ((2.0 * num(half6_92372)) / num(v_92371)); double q2_92374 = Jmod((Jmod((num(t_92370) / T6_92373), 2.0) + 2.0), 2.0);
return ((q2_92374 < 1.0) ? listed({Value((((q2_92374 * 2.0) - 1.0) * num(half6_92372))), Value(1.0)}) : listed({Value(((3.0 - (q2_92374 * 2.0)) * num(half6_92372))), Value((-1.0))}));
}
// solar 121131
Value w15423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92446 = c[0]; Value i_92447 = c[1]; Value T6_92448 = c[2]; 
Value P15_92449 = ({ const Value t221231[] = {K2_92446, i_92447, T6_92448}; call(G.begin2_3850, undefined, t221231, uint32_t(3)); }); Value mat5_92450 = ({ const Value t221232[] = {K2_92446, T6_92448}; call(G.matOf_3867, undefined, t221232, uint32_t(2)); }); const Value t221233 = K2_92446; needObject(t221233); Value L5_92451 = get(t221233, NM(207), SITE(138881)); Value c2_92452 = get(t221233, NM(186), SITE(138882)); Value a2_92453 = ({ const Value t221234[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92446, NM(602), SITE(138883)), NM(575), SITE(138884)), NM(605), SITE(138885))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t221234, uint32_t(3)); });
{ double row9_92454 = 1.0;
for (; (row9_92454 >= 0.0); (row9_92454 = (row9_92454 - 1.0))) {
{ double e_92455 = (-4.0);
for (; (e_92455 <= 4.0); (e_92455 = (e_92455 + 1.0))) {
{
double x_92456 = ({ double t221237 = (e_92455 * 9.0); (t221237 + (row9_92454 * 4.0)); }); double y_92457 = (3.4 + (row9_92454 * 2.2)); double w_92458 = 3.8; double h4_92459 = ((2.4 * std::sin(num(a2_92453))) + 0.5); double k_92460 = (num(get(L5_92451, NM(271), SITE(138886))) * 0.9);
(void)({ const Value t221238 = P15_92449; ({ const Value t221239[] = {listed({listed({listed({Value(x_92456), Value((row9_92454 * 1.2))}), listed({Value(x_92456), Value(y_92457)})})}), null, Value(1.2)}; invoke(t221238, NM(210), SITE(138887), t221239, uint32_t(3)); }); });
(void)({ const Value t221240 = P15_92449; ({ const Value t221241[] = {listed({listed({Value((x_92456 - w_92458)), Value(((y_92457 - h4_92459) + (k_92460 * 0.5)))}), listed({Value((x_92456 - w_92458)), Value(((y_92457 + h4_92459) + (k_92460 * 0.5)))}), listed({Value((x_92456 + w_92458)), Value(((y_92457 + h4_92459) - (k_92460 * 0.5)))}), listed({Value((x_92456 + w_92458)), Value(((y_92457 - h4_92459) - (k_92460 * 0.5)))})}), ({ const Value t221242[] = {G.SOLAR_3849}; call(mat5_92450, undefined, t221242, uint32_t(1)); })}; invoke(t221240, NM(562), SITE(138888), t221241, uint32_t(2)); }); });
(void)({ const Value t221243 = c2_92452; const Value t221245 = get(t221243, NM(30), SITE(138889)); const double t221246 = (num(t221245) * 0.55); set(t221243, NM(30), Value(t221246), SITE(138890)); t221246; });
(void)({ const Value t221247 = P15_92449; ({ const Value t221248[] = {({ Arr* t221249 = array(2); t221249->push(listed({listed({Value((x_92456 - w_92458)), Value((y_92457 + (k_92460 * 0.5)))}), listed({Value((x_92456 + w_92458)), Value((y_92457 - (k_92460 * 0.5)))})})); spread(t221249, ({ const Value t221250 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t221251[] = {Value(function(w15424, "", 1, {Value(x_92456), Value(w_92458), Value(y_92457), Value(h4_92459), Value(k_92460)}, 2))}; invoke(t221250, NM(16), SITE(138891), t221251, uint32_t(1)); }); })); Value{t221249}; }), ({ const Value t221252 = T6_92448; ({ const Value t221253[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t221252, NM(559), SITE(138892), t221253, uint32_t(1)); }); }), Value(0.7)}; invoke(t221247, NM(210), SITE(138893), t221248, uint32_t(3)); }); });
(void)({ const Value t221254 = c2_92452; const Value t221256 = get(t221254, NM(30), SITE(138894)); const double t221257 = (num(t221256) / 0.55); set(t221254, NM(30), Value(t221257), SITE(138895)); t221257; });
if (less(get(L5_92451, NM(585), SITE(138896)), Value(0.1), 1)) {
{
(void)({ const Value t221260 = ({ const Value t221258 = K2_92446; ({ const Value t221259[] = {G.WHITE24_3840, Value((0.22 * num(get(L5_92451, NM(585), SITE(138897)))))}; invoke(t221258, NM(555), SITE(138898), t221259, uint32_t(2)); }); }); set(c2_92452, NM(27), t221260, SITE(138899)); t221260; });
(void)({ const Value t221261 = c2_92452; invoke(t221261, NM(119), SITE(138900), nullptr, uint32_t(0)); });
(void)({ const Value t221262 = c2_92452; ({ const Value t221263[] = {({ const Value t221264 = P15_92449; ({ const Value t221265[] = {Value((x_92456 - w_92458))}; invoke(t221264, NM(477), SITE(138901), t221265, uint32_t(1)); }); }), ({ const Value t221266 = P15_92449; ({ const Value t221267[] = {Value(((y_92457 + h4_92459) + (k_92460 * 0.5)))}; invoke(t221266, NM(560), SITE(138902), t221267, uint32_t(1)); }); })}; invoke(t221262, NM(326), SITE(138903), t221263, uint32_t(2)); }); });
(void)({ const Value t221268 = c2_92452; ({ const Value t221269[] = {({ const Value t221270 = P15_92449; ({ const Value t221271[] = {Value((x_92456 - (w_92458 * 0.2)))}; invoke(t221270, NM(477), SITE(138904), t221271, uint32_t(1)); }); }), ({ const Value t221272 = P15_92449; ({ const Value t221273[] = {Value((y_92457 + h4_92459))}; invoke(t221272, NM(560), SITE(138905), t221273, uint32_t(1)); }); })}; invoke(t221268, NM(276), SITE(138906), t221269, uint32_t(2)); }); });
(void)({ const Value t221274 = c2_92452; ({ const Value t221275[] = {({ const Value t221276 = P15_92449; ({ const Value t221277[] = {Value((x_92456 - (w_92458 * 0.7)))}; invoke(t221276, NM(477), SITE(138907), t221277, uint32_t(1)); }); }), ({ const Value t221278 = P15_92449; ({ const Value t221279[] = {Value((y_92457 - h4_92459))}; invoke(t221278, NM(560), SITE(138908), t221279, uint32_t(1)); }); })}; invoke(t221274, NM(276), SITE(138909), t221275, uint32_t(2)); }); });
(void)({ const Value t221280 = c2_92452; ({ const Value t221281[] = {({ const Value t221282 = P15_92449; ({ const Value t221283[] = {Value((x_92456 - w_92458))}; invoke(t221282, NM(477), SITE(138910), t221283, uint32_t(1)); }); }), ({ const Value t221284 = P15_92449; ({ const Value t221285[] = {Value(((y_92457 - h4_92459) + (k_92460 * 0.5)))}; invoke(t221284, NM(560), SITE(138911), t221285, uint32_t(1)); }); })}; invoke(t221280, NM(276), SITE(138912), t221281, uint32_t(2)); }); });
(void)({ const Value t221286 = c2_92452; invoke(t221286, NM(204), SITE(138913), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t221287 = P15_92449; ({ const Value t221288[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t221289[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92450, undefined, t221289, uint32_t(1)); })}; invoke(t221287, NM(476), SITE(138914), t221288, uint32_t(5)); }); });
(void)({ const Value t221290[] = {K2_92446, P15_92449, Value((-43.0)), Value(3.5), G.MINT2_3846, Value(0.8)}; call(G.c4_3869, undefined, t221290, uint32_t(6)); });
return undefined;
}
// function 121155
Value w15427(const Call& c) { (void)c;   const double W9_92469 = num(c.fn->held_()[0]);  Value __92474 = c[0]; Value e_92475 = c[1]; 
double x_92476 = ((-W9_92469) + (((2.0 * W9_92469) * num(e_92475)) / 30.0));
return listed({Value(x_92476), Value(f15426(x_92476, W9_92469))});
}
// oldcar 121558
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92759 = c[0]; Value q2_92760 = c[1]; 
const Value t222087 = K2_92759; needObject(t222087); Value c2_92761 = get(t222087, NM(186), SITE(139415)); Value y_92762 = ({ const Value t222088 = K2_92759; ({ const Value t222089[] = {({ const Value t222090 = get(K2_92759, NM(500), SITE(139416)); ({ const Value t222091[] = {get(q2_92760, NM(103), SITE(139417))}; invoke(t222090, NM(42), SITE(139418), t222091, uint32_t(1)); }); }), get(q2_92760, NM(493), SITE(139419))}; invoke(t222088, NM(593), SITE(139420), t222089, uint32_t(2)); }); }); double m3_92763 = ({ Value t222093 = get(K2_92759, NM(116), SITE(139421)); (num(t222093) / num(({ Value t222092 = get(q2_92760, NM(493), SITE(139422)); add(t222092, get(K2_92759, NM(587), SITE(139423))); }))); });
(void)({ const Value t222094 = c2_92761; invoke(t222094, NM(35), SITE(139424), nullptr, uint32_t(0)); });
(void)({ const Value t222095 = c2_92761; invoke(t222095, NM(119), SITE(139425), nullptr, uint32_t(0)); });
(void)({ const Value t222096 = c2_92761; ({ const Value t222097[] = {Value((num(({ const Value t222098 = K2_92759; ({ const Value t222099[] = {get(q2_92760, NM(103), SITE(139426)), get(q2_92760, NM(493), SITE(139427))}; invoke(t222098, NM(592), SITE(139428), t222099, uint32_t(2)); }); })) - (2.0 * m3_92763))), Value((num(y_92762) - (3.0 * m3_92763))), Value((4.0 * m3_92763)), Value((2.45 * m3_92763))}; invoke(t222096, NM(120), SITE(139429), t222097, uint32_t(4)); }); });
(void)({ const Value t222100 = c2_92761; invoke(t222100, NM(121), SITE(139430), nullptr, uint32_t(0)); });
(void)({ const Value t222101[] = {K2_92759, Value((num(get(q2_92760, NM(103), SITE(139431))) - 0.3)), Value((num(get(q2_92760, NM(493), SITE(139432))) - 0.3)), made(SHAPE(2206), {Value(1.0), TX(1320), Value((-0.08))})}; call(G.who_3860, undefined, t222101, uint32_t(4)); });
(void)({ const Value t222102 = c2_92761; invoke(t222102, NM(40), SITE(139433), nullptr, uint32_t(0)); });
(void)({ const Value t222103 = K2_92759; ({ const Value t222104[] = {made(SHAPE(563), {TX(265), get(q2_92760, NM(495), SITE(139434)), get(q2_92760, NM(103), SITE(139435)), Value(1.0), Value(0.0), Value(4.4), TX(12588), Value(0.0), Value(1.0), Value(true)}), get(q2_92760, NM(493), SITE(139436)), Value(function(w15463, "", 1, {K2_92759}, 2))}; invoke(t222103, NM(1601), SITE(139437), t222104, uint32_t(3)); }); });
return undefined;
}
// cicada 122000
Value w15509(const Call& c) { (void)c;     Value d_92884 = c[0]; 
return Value((less(d_92884, Value(194.0), 1) && less(d_92884, Value(250.0), 0)));
}
// roofOf 123022
Value w15600(const Call& c) { (void)c;     Value q2_93458 = c[0]; Value m3_93459 = c[1]; 
return add(({ Value t223244 = get(q2_93458, NM(174), SITE(139938)); add(t223244, Value((less(get(q2_93458, NM(655), SITE(139943)), Value(0.2), 0) ? (10.0 * num(m3_93459)) : (less(get(q2_93458, NM(655), SITE(139942)), Value(0.42), 0) ? (0.3 * num(get(q2_93458, NM(542), SITE(139939)))) : (less(get(q2_93458, NM(655), SITE(139941)), Value(0.56), 0) ? (0.3 * num(get(q2_93458, NM(997), SITE(139940)))) : 0.0))))); }), Value(1.0));
}
// lovehotel 125330
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93914 = c[0]; Value i_93915 = c[1]; Value T6_93916 = c[2]; 
Value P15_93917 = ({ const Value t224227[] = {K2_93914, T6_93916}; call(G.at10_4024, undefined, t224227, uint32_t(2)); }); Value f3_93918 = ({ const Value t224228[] = {K2_93914}; call(G.near6_3183, undefined, t224228, uint32_t(1)); }); Value s2_93919 = get(i_93915, NM(492), SITE(140435)); Value q2_93920 = ({ Value t224230 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t224230, ({ const Value t224229[] = {s2_93919, Value(3.0)}; call(G.mod2_3970, undefined, t224229, uint32_t(2)); })); }); Value wall6_93921 = ({ const Value t224231[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_93918, undefined, t224231, uint32_t(1)); }); Value top3_93922 = ({ const Value t224232[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_93918, undefined, t224232, uint32_t(1)); });
(void)({ const Value t224233 = P15_93917; ({ const Value t224234[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_93921}; invoke(t224233, NM(476), SITE(140436), t224234, uint32_t(5)); }); });
(void)({ const Value t224235[] = {K2_93914, P15_93917, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_93919, made(SHAPE(619), {Value(0.34), Value(0.5)})}; call(G.panes4_3923, undefined, t224235, uint32_t(10)); });
for (Walk t224236(listed({Value((-13.0)), Value(13.0)})); t224236.next();) { Value x_93923 = t224236.now();
{
(void)({ const Value t224237 = P15_93917; ({ const Value t224238[] = {Value((num(x_93923) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_93921}; invoke(t224237, NM(476), SITE(140437), t224238, uint32_t(5)); }); });
(void)({ const Value t224239 = P15_93917; ({ const Value t224240[] = {listed({listed({Value((num(x_93923) - 3.0)), Value(17.0)}), listed({x_93923, Value(24.0)}), listed({add(x_93923, Value(3.0)), Value(17.0)})}), top3_93922}; invoke(t224239, NM(562), SITE(140438), t224240, uint32_t(2)); }); });
}
}
(void)({ const Value t224241 = P15_93917; ({ const Value t224242[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_93921}; invoke(t224241, NM(476), SITE(140439), t224242, uint32_t(5)); }); });
(void)({ const Value t224243 = P15_93917; ({ const Value t224244[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_93922}; invoke(t224243, NM(562), SITE(140440), t224244, uint32_t(2)); }); });
{ double e_93924 = 0.0;
for (; (e_93924 < 8.0); (e_93924 = (e_93924 + 1.0))) {
(void)({ const Value t224246 = P15_93917; ({ const Value t224247[] = {Value(((-12.0) + (e_93924 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_93921, Value(false)}; invoke(t224246, NM(476), SITE(140441), t224247, uint32_t(6)); }); });
} }
(void)({ const Value t224248[] = {K2_93914, P15_93917, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13696), q2_93920, Value(object())}; call(G.plate5_3922, undefined, t224248, uint32_t(9)); });
(void)({ const Value t224249[] = {K2_93914, P15_93917, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_93920, Value(1.4)}; call(G.tube6_3188, undefined, t224249, uint32_t(5)); });
return undefined;
}
// function 125768
Value w15721(const Call& c) { (void)c;   const double w_94233 = num(c.fn->held_()[0]);  Value __94238 = c[0]; Value e_94239 = c[1]; 
return listed({listed({Value((((-w_94233) / 2.0) + ((num(e_94239) * w_94233) / 5.0))), Value(4.1)}), listed({Value((((-w_94233) / 2.0) + ((num(e_94239) * w_94233) / 5.0))), Value(7.1)})});
}
// towers 126328
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value t_94558 = c[0]; 
return Value(Jmin(1.0, ({ double t225995 = ({ double t225993 = ({ double t225991 = (0.05 + (0.8 * num(({ const Value t225989[] = {t_94558, Value(8.4), Value(0.9)}; call(G.bump2_4080, undefined, t225989, uint32_t(3)); })))); (t225991 + (0.8 * num(({ const Value t225990[] = {t_94558, Value(12.4), Value(0.8)}; call(G.bump2_4080, undefined, t225990, uint32_t(3)); })))); }); (t225993 + (0.9 * num(({ const Value t225992[] = {t_94558, Value(18.4), Value(1.3)}; call(G.bump2_4080, undefined, t225992, uint32_t(3)); })))); }); (t225995 + (0.3 * num(({ const Value t225994[] = {t_94558, Value(15.0), Value(3.0)}; call(G.bump2_4080, undefined, t225994, uint32_t(3)); })))); })));
}
// stonelantern 126450
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94613 = c[0]; Value q2_94614 = c[1]; Value T6_94615 = c[2]; 
Value P15_94616 = ({ const Value t226223[] = {K2_94613, T6_94615}; call(G.at11_4063, undefined, t226223, uint32_t(2)); }); double n3_94617 = (1.0 + double(i32((num(({ const Value t226224 = T6_94615; ({ const Value t226225[] = {Value(1.0)}; invoke(t226224, NM(61), SITE(141449), t226225, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226226 = T6_94615; ({ const Value t226227[] = {get(T6_94615, NM(7), SITE(141450)), get(T6_94615, NM(8), SITE(141451)), Value(0.6)}; invoke(t226226, NM(239), SITE(141452), t226227, uint32_t(3)); }); });
{ double e_94618 = 0.0;
for (; (e_94618 < n3_94617); (e_94618 = (e_94618 + 1.0))) {
(void)({ const Value t226229[] = {K2_94613, P15_94616, Value(((e_94618 - ((n3_94617 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t226230[] = {get(q2_94614, NM(495), SITE(141453)), Value(e_94618)}; call(G.hash_268, undefined, t226230, uint32_t(2)); })))))}; call(G.lantern_4018, undefined, t226229, uint32_t(4)); });
} }
return undefined;
}
// bloom2 127318
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95274 = c[0]; Value q2_95275 = c[1]; Value T6_95276 = c[2]; Value col_95277 = c[3]; Value a2_95278 = c[4]; Value h4_95279 = c[5]; 
Value P15_95280 = ({ const Value t228171[] = {K2_95274, T6_95276}; call(G.at11_4063, undefined, t228171, uint32_t(2)); }); Value f3_95281 = ({ const Value t228172[] = {K2_95274}; call(G.near6_3183, undefined, t228172, uint32_t(1)); }); double n3_95282 = 60.0; Value l_95283 = Value(array());
{ double e_95284 = 0.0;
for (; (e_95284 < n3_95282); (e_95284 = (e_95284 + 1.0))) {
{
double x_95285 = ((-10.0) + ((20.0 * num(({ double t228175 = e_95284; add(Value(t228175), ({ const Value t228174[] = {get(q2_95275, NM(495), SITE(142578)), Value(e_95284)}; call(G.hash_268, undefined, t228174, uint32_t(2)); })); }))) / n3_95282));
(void)({ const Value t228176 = l_95283; ({ const Value t228177[] = {listed({listed({Value(x_95285), Value(0.0)}), listed({Value((x_95285 + (0.05 * std::sin(({ double t228178 = (num(get(K2_95274, NM(502), SITE(142579))) * 1.4); (t228178 + e_95284); }))))), Value((num(h4_95279) * (0.6 + (0.4 * num(({ const Value t228179[] = {get(q2_95275, NM(495), SITE(142580)), Value(e_95284), Value(2.0)}; call(G.hash_268, undefined, t228179, uint32_t(3)); }))))))})})}; invoke(t228176, NM(2), SITE(142581), t228177, uint32_t(1)); }); });
}
} }
(void)({ const Value t228180 = P15_95280; ({ const Value t228181[] = {l_95283, ({ const Value t228182[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95281, undefined, t228182, uint32_t(1)); }), Value(1.0)}; invoke(t228180, NM(210), SITE(142582), t228181, uint32_t(3)); }); });
if (less(a2_95278, Value(0.05), 1)) {
{
const Value t228183 = K2_95274; needObject(t228183); Value c2_95286 = get(t228183, NM(186), SITE(142583));
(void)({ const Value t228190 = ({ const Value t228184 = K2_95274; ({ const Value t228185[] = {({ const Value t228186 = K2_95274; ({ const Value t228187[] = {({ const Value t228188 = get(K2_95274, NM(207), SITE(142584)); ({ const Value t228189[] = {col_95277}; invoke(t228188, NM(193), SITE(142585), t228189, uint32_t(1)); }); }), get(get(K2_95274, NM(207), SITE(142586)), NM(104), SITE(142587)), Value(0.12)}; invoke(t228186, NM(556), SITE(142588), t228187, uint32_t(3)); }); }), a2_95278}; invoke(t228184, NM(555), SITE(142589), t228185, uint32_t(2)); }); }); set(c2_95286, NM(27), t228190, SITE(142590)); t228190; });
(void)({ const Value t228191 = c2_95286; invoke(t228191, NM(119), SITE(142591), nullptr, uint32_t(0)); });
for (Walk t228192(l_95283); t228192.next();) { const Value t228193 = listOf(t228192.now()); const Value t228194 = listOf(element(t228193, 1.0)); Value x_95287 = element(t228194, 0.0); Value y_95288 = element(t228194, 1.0);
{
double d_95289 = Jmax(0.8, (0.055 * num(get(P15_95280, NM(302), SITE(142592))))); Value v_95290 = ({ const Value t228195[] = {Value(double(i32((num(x_95287) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3970, undefined, t228195, uint32_t(2)); });
{ double e_95291 = 0.0;
for (; (e_95291 < 4.0); (e_95291 = (e_95291 + 1.0))) {
{
Value X_95292 = ({ const Value t228197 = P15_95280; ({ const Value t228198[] = {add(x_95287, Value((0.1 * ((num(({ const Value t228199[] = {add(Value((e_95291 * 3.0)), v_95290), Value(5.0)}; call(G.mod2_3970, undefined, t228199, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t228197, NM(477), SITE(142593), t228198, uint32_t(1)); }); }); Value Y_95293 = ({ const Value t228200 = P15_95280; ({ const Value t228201[] = {Value((num(y_95288) - (e_95291 * 0.07)))}; invoke(t228200, NM(560), SITE(142594), t228201, uint32_t(1)); }); });
(void)({ const Value t228202 = c2_95286; ({ const Value t228203[] = {add(X_95292, Value(d_95289)), Y_95293}; invoke(t228202, NM(326), SITE(142595), t228203, uint32_t(2)); }); });
(void)({ const Value t228204 = c2_95286; ({ const Value t228205[] = {X_95292, Y_95293, Value(d_95289), Value(0.0), Value(7.0)}; invoke(t228204, NM(275), SITE(142596), t228205, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t228206 = c2_95286; invoke(t228206, NM(204), SITE(142597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// day16 127741
Value w15911(const Call& c) { (void)c;     Value e_95403 = c[0]; 
return Value(less(get(e_95403, NM(65), SITE(142740)), Value(0.6), 0));
}
// back 128579
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95595 = c[0]; 
while (less(get(self, NM(302), SITE(142867)), m3_95595, 1)) {
{
double N8_95596 = 1000.0; double m0_95597 = (num(get(self, NM(302), SITE(142868))) - N8_95596);
if (less(add(get(self, NM(171), SITE(142869)), Value(m0_95597)), Value(1.0), 0)) {
(void)({ const Value t228753 = self; ({ const Value t228754[] = {Value((N8_95596 + (G.BLOCK2_4143 * 4.0))), Value(0.0)}; invoke(t228753, NM(673), SITE(142870), t228754, uint32_t(2)); }); });
}
Value i0_95598 = add(get(self, NM(171), SITE(142871)), Value(m0_95597)); Value s2_95599 = ({ Value t228755 = get(self, NM(486), SITE(142872)); add(t228755, Value((m0_95597 * G.STEP9_4142))); });
(void)({ const Value t228756 = ({ const Value t228760 = self; ({ const Value t228761[] = {s2_95599}; invoke(t228760, NM(1138), SITE(142875), t228761, uint32_t(1)); }); }); const Value t228757 = listOf(t228756); ({ const Value t228758 = element(t228757, 0.0); put(get(self, NM(1506), SITE(142873)), i0_95598, t228758); t228758; }); ({ const Value t228759 = element(t228757, 1.0); put(get(self, NM(1199), SITE(142874)), i0_95598, t228759); t228759; }); t228756; });
{ double n3_95600 = 1.0;
for (; (n3_95600 < N8_95596); (n3_95600 = (n3_95600 + 1.0))) {
{
Value i_95601 = add(i0_95598, Value(n3_95600));
Value a0_95602 = ({ Value t228763 = get(self, NM(1506), SITE(142876)); element(t228763, (num(i_95601) - 1.0)); }); Value want_95603 = ({ const Value t228764 = self; ({ const Value t228765[] = {add(s2_95599, Value(({ double t228766 = n3_95600; (t228766 * G.STEP9_4142); })))}; invoke(t228764, NM(3386), SITE(142877), t228765, uint32_t(1)); }); }); Value was_95604 = ({ const Value t228767 = self; ({ const Value t228768[] = {Value(({ Value t228770 = add(s2_95599, Value(({ double t228769 = n3_95600; (t228769 * G.STEP9_4142); }))); (num(t228770) - G.STEP9_4142); }))}; invoke(t228767, NM(3386), SITE(142878), t228768, uint32_t(1)); }); });
(void)({ Value t228775 = get(self, NM(1199), SITE(142881)); ({ const Value t228774 = (truthy(get(self, NM(1751), SITE(142880))) ? ({ const Value t228771[] = {a0_95602, want_95603, was_95604}; call(G.steer2_4154, undefined, t228771, uint32_t(3)); }) : ({ const Value t228772[] = {({ Value t228773 = get(self, NM(1199), SITE(142879)); element(t228773, (num(i_95601) - 1.0)); }), a0_95602, want_95603, was_95604}; call(G.turn3_4148, undefined, t228772, uint32_t(4)); })); put(t228775, i_95601, t228774); t228774; }); });
(void)({ Value t228780 = get(self, NM(1506), SITE(142884)); ({ const Value t228779 = ({ Value t228778 = ({ Value t228776 = get(self, NM(1506), SITE(142882)); element(t228776, (num(i_95601) - 1.0)); }); add(t228778, Value(({ Value t228777 = element(get(self, NM(1199), SITE(142883)), i_95601); (num(t228777) * G.STEP9_4142); }))); }); put(t228780, i_95601, t228779); t228779; }); });
}
} }
{ Value i_95605 = add(i0_95598, Value(N8_95596));
for (; less(i_95605, i0_95598, 1); (i_95605 = Value((num(i_95605) - 1.0)))) {
{
double a2_95606 = (num(({ Value t228784 = ({ Value t228782 = get(self, NM(1506), SITE(142885)); element(t228782, i_95605); }); add(t228784, ({ Value t228783 = get(self, NM(1506), SITE(142886)); element(t228783, (num(i_95605) - 1.0)); })); })) / 2.0);
(void)({ Value t228788 = get(self, NM(477), SITE(142888)); double t228789 = (num(i_95605) - 1.0); ({ const double t228787 = ({ Value t228786 = ({ Value t228785 = get(self, NM(477), SITE(142887)); element(t228785, i_95605); }); (num(t228786) - (std::sin(a2_95606) * G.STEP9_4142)); }); put(t228788, Value(t228789), Value(t228787)); t228787; }); });
(void)({ Value t228793 = get(self, NM(867), SITE(142890)); double t228794 = (num(i_95605) - 1.0); ({ const Value t228792 = ({ Value t228791 = ({ Value t228790 = get(self, NM(867), SITE(142889)); element(t228790, i_95605); }); add(t228791, Value((std::cos(a2_95606) * G.STEP9_4142))); }); put(t228793, Value(t228794), t228792); t228792; }); });
if (truthy(get(self, NM(1751), SITE(142891)))) {
{
(void)({ Value t228798 = get(self, NM(876), SITE(142893)); double t228799 = (num(i_95605) - 1.0); ({ const double t228797 = ({ Value t228796 = ({ Value t228795 = get(self, NM(876), SITE(142892)); element(t228795, i_95605); }); (num(t228796) - (a2_95606 * G.STEP9_4142)); }); put(t228798, Value(t228799), Value(t228797)); t228797; }); });
(void)({ Value t228811 = get(self, NM(1257), SITE(142898)); double t228812 = (num(i_95605) - 1.0); ({ const double t228810 = ({ double t228809 = ({ Value t228803 = ({ Value t228800 = get(self, NM(1257), SITE(142894)); element(t228800, i_95605); }); (num(t228803) - ({ Value t228802 = ({ Value t228801 = get(self, NM(876), SITE(142895)); element(t228801, (num(i_95605) - 1.0)); }); (num(t228802) * G.STEP9_4142); })); }); (t228809 - (({ double t228808 = ({ Value t228807 = ({ double t228806 = (2.0 * num(({ Value t228804 = get(self, NM(1506), SITE(142896)); element(t228804, (num(i_95605) - 1.0)); }))); add(Value(t228806), ({ Value t228805 = get(self, NM(1506), SITE(142897)); element(t228805, i_95605); })); }); (num(t228807) * G.STEP9_4142); }); (t228808 * G.STEP9_4142); }) / 6.0)); }); put(t228811, Value(t228812), Value(t228810)); t228810; }); });
(void)({ Value t228820 = get(self, NM(1076), SITE(142902)); double t228821 = (num(i_95605) - 1.0); ({ const double t228819 = ({ Value t228818 = ({ Value t228813 = get(self, NM(1076), SITE(142899)); element(t228813, i_95605); }); (num(t228818) - ({ double t228817 = (num(({ Value t228816 = ({ Value t228814 = get(self, NM(477), SITE(142900)); element(t228814, i_95605); }); add(t228816, ({ Value t228815 = get(self, NM(477), SITE(142901)); element(t228815, (num(i_95605) - 1.0)); })); })) / 2.0); (t228817 * G.STEP9_4142); })); }); put(t228820, Value(t228821), Value(t228819)); t228819; }); });
(void)({ Value t228829 = get(self, NM(789), SITE(142906)); double t228830 = (num(i_95605) - 1.0); ({ const double t228828 = ({ Value t228827 = ({ Value t228822 = get(self, NM(789), SITE(142903)); element(t228822, i_95605); }); (num(t228827) - ({ double t228826 = (num(({ Value t228825 = ({ Value t228823 = get(self, NM(867), SITE(142904)); element(t228823, i_95605); }); add(t228825, ({ Value t228824 = get(self, NM(867), SITE(142905)); element(t228824, (num(i_95605) - 1.0)); })); })) / 2.0); (t228826 * G.STEP9_4142); })); }); put(t228829, Value(t228830), Value(t228828)); t228828; }); });
}
}
}
} }
(void)({ const double t228831 = m0_95597; set(self, NM(302), Value(t228831), SITE(142907)); t228831; });
}
}
return undefined;
}
// spread2 129814
Value w16078(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96060 = c[0]; Value p_96061 = c[1]; Value o_96062 = c[2]; Value step5_96063 = c[3]; Value f3_96064 = c[4]; 
if (truthy(get(p_96061, NM(1856), SITE(143561)))) {
{
Value a2_96066 = ({ const Value t229586 = get(sc_96060, NM(174), SITE(143562)); ({ const Value t229587[] = {Value((num(get(p_96061, NM(1857), SITE(143563))) - num(step5_96063))), o_96062, Value(0.0), Value(0.0)}; invoke(t229586, NM(1044), SITE(143564), t229587, uint32_t(4)); }); }); Value x_96067 = element(a2_96066, 0.0); Value z_96068 = element(a2_96066, 2.0); Value b2_96069 = ({ const Value t229588 = get(sc_96060, NM(174), SITE(143565)); ({ const Value t229589[] = {add(get(p_96061, NM(1857), SITE(143566)), step5_96063), o_96062, Value(0.0), Value(0.0)}; invoke(t229588, NM(1044), SITE(143567), t229589, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229591 = ({ double t229590 = (num(element(b2_96069, 0.0)) - num(x_96067)); Jhypot(t229590, (num(element(b2_96069, 2.0)) - num(z_96068))); }); (t229591 / (2.0 * num(step5_96063))); })));
}
}
Value b_96065 = ({ const Value t229592[] = {p_96061, o_96062}; call(G.bow2_4163, undefined, t229592, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229596 = ({ Value t229595 = ({ Value t229593 = element(f3_96064, 0.0); add(t229593, Value((num(element(f3_96064, 2.0)) * num(b_96065)))); }); Jhypot(num(t229595), num(({ Value t229594 = element(f3_96064, 1.0); add(t229594, Value((num(element(f3_96064, 3.0)) * num(b_96065)))); }))); }); (t229596 / (2.0 * num(step5_96063))); })));
}
// R_ 129930
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96077 = c[0]; Value K2_96078 = c[1]; 
return ({ const Value t229607 = K2_96078; Value t229606 = get(t229607, NM(365), SITE(143576)); if (t229606.none()) { t229606 = ({ const Value t229608[] = {({ const Value t229609 = sc_96077; ({ const Value t229610[] = {get(K2_96078, NM(619), SITE(143578)), Value(0.7)}; invoke(t229609, NM(584), SITE(143579), t229610, uint32_t(2)); }); }), get(K2_96078, NM(259), SITE(143580))}; call(G.dim6_4203, undefined, t229608, uint32_t(2)); }); set(t229607, NM(365), t229606, SITE(143577)); } t229606; });
}
// e 131049
Value f16128(Value v_96356, double r5_96357) { 
return listed({Value((num(element(v_96356, 0.0)) * (1.0 + (0.003 * r5_96357)))), element(v_96356, 1.0)});
}
// function 131155
Value w16151(const Call& c) { (void)c;   const Value y_96496 = c.fn->held_()[0];   
return y_96496;
}
// power 133348
Value w16304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97495 = c[0]; Value d_97496 = c[1]; 
(void)({ const Value t231767 = self; ({ const Value t231768[] = {X_97495, d_97496}; invoke(t231767, NM(81), SITE(144716), t231768, uint32_t(2)); }); });
(void)({ const Value t231769 = self; ({ const Value t231770[] = {X_97495, add(X_97495, Value(1.5)), d_97496, add(d_97496, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t231769, NM(476), SITE(144717), t231770, uint32_t(7)); }); });
(void)({ const Value t231771 = self; ({ const Value t231772[] = {add(X_97495, Value(0.15)), add(X_97495, Value(0.7)), add(d_97496, Value(0.1)), add(d_97496, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t231771, NM(476), SITE(144718), t231772, uint32_t(7)); }); });
(void)({ const Value t231773 = self; ({ const Value t231774[] = {add(X_97495, Value(0.82)), add(X_97495, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97496) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t231773, NM(621), SITE(144719), t231774, uint32_t(6)); }); });
(void)({ const Value t231775 = self; ({ const Value t231776[] = {add(X_97495, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97496) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t231775, NM(349), SITE(144720), t231776, uint32_t(5)); }); });
for (Walk t231777(listed({add(X_97495, Value(0.3)), add(X_97495, Value(1.2))})); t231777.next();) { Value q2_97497 = t231777.now();
(void)({ const Value t231778 = self; ({ const Value t231779[] = {q2_97497, Value(0.2), Value(0.2), add(d_97496, Value(0.05)), get(G.C2_4380, NM(979), SITE(144721))}; invoke(t231778, NM(349), SITE(144722), t231779, uint32_t(5)); }); });
}
(void)({ const Value t231780 = self; ({ const Value t231781[] = {add(X_97495, Value(0.35)), add(d_97496, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4380, NM(2490), SITE(144723))}; invoke(t231780, NM(725), SITE(144724), t231781, uint32_t(6)); }); });
(void)({ const Value t231782 = self; ({ const Value t231783[] = {add(X_97495, Value(1.75)), add(X_97495, Value(2.1)), add(d_97496, Value(0.2)), add(d_97496, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t231782, NM(476), SITE(144725), t231783, uint32_t(7)); }); });
(void)({ const Value t231784 = get(self, NM(1920), SITE(144726)); ({ const Value t231785[] = {made(SHAPE(2255), {add(X_97495, Value(0.35)), add(d_97496, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t231784, NM(2), SITE(144727), t231785, uint32_t(1)); }); });
return undefined;
}
// blk 133595
Value f16331(Value X0_97679, Value X1_97680, double d0_97681, double d1_97682, double y02_97683, double y12_97684, Value c2_97685, Value top3_97686, Value K2_97660) { Globals& G = *now_; 
(void)({ const Value t232146 = K2_97660; ({ const Value t232147[] = {X0_97679, X1_97680, Value(y02_97683), Value(y12_97684), Value(d0_97681), ({ const Value t232148[] = {c2_97685, Value(0.92)}; call(G.dim10_4379, undefined, t232148, uint32_t(2)); })}; invoke(t232146, NM(621), SITE(144897), t232147, uint32_t(6)); }); });
(void)({ const Value t232149 = K2_97660; ({ const Value t232150[] = {X0_97679, Value(d0_97681), Value(d1_97682), Value(y02_97683), Value(y12_97684), ({ const Value t232151[] = {c2_97685, Value(0.74)}; call(G.dim10_4379, undefined, t232151, uint32_t(2)); })}; invoke(t232149, NM(271), SITE(144898), t232150, uint32_t(6)); }); });
if (truthy(top3_97686)) {
(void)({ const Value t232152 = K2_97660; ({ const Value t232153[] = {X0_97679, X1_97680, Value(d0_97681), Value(d1_97682), Value(y12_97684), Value(y12_97684), ({ const Value t232154[] = {c2_97685, Value(1.06)}; call(G.dim10_4379, undefined, t232154, uint32_t(2)); })}; invoke(t232152, NM(700), SITE(144899), t232153, uint32_t(7)); }); });
}
return undefined;
}
// hill 136077
Value w16500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98501 = c[0]; Value p_98502 = c[1]; Value z_98503 = c[2]; Value d_98504 = c[3]; Value h4_98505 = c[4]; 
Value t_98506 = get(M7_98501, NM(174), SITE(146188)); Value s2_98507 = get(p_98502, NM(103), SITE(146189));
if (!truthy(t_98506)) {
return Value(Jmax(num(h4_98505), num(add(get(p_98502, NM(542), SITE(146190)), Value(10.3)))));
}
double q2_98508 = Jmax(0.0, (({ double t234353 = (num(s2_98507) - num(get(t_98506, NM(103), SITE(146191)))); Jmin(t234353, (num(get(t_98506, NM(101), SITE(146192))) - num(s2_98507))); }) - 10.0)); Value n3_98509 = ({ const Value t234354[] = {get(get(self, NM(4), SITE(146193)), NM(492), SITE(146194)), Value(70.0), Value(({ double t234355 = (num(s2_98507) / 47.0); (t234355 + (num(d_98504) / 90.0)); }))}; call(G.noise_269, undefined, t234354, uint32_t(3)); }); double top3_98510 = Jmin(1.0, (({ Value t234356 = get(t_98506, NM(101), SITE(146195)); (num(t234356) - num(get(t_98506, NM(103), SITE(146196)))); }) / 900.0));
double up6_98511 = ({ double t234361 = ({ double t234359 = (10.3 + (((24.0 + (62.0 * top3_98510)) + (14.0 * num(n3_98509))) * (1.0 - std::exp(((-q2_98508) / 95.0))))); (t234359 + ({ double t234358 = Jmin(30.0, (num(d_98504) * 0.3)); (t234358 * num(({ const Value t234357[] = {Value(q2_98508), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t234357, uint32_t(3)); }))); })); }); (t234361 * (1.0 - num(({ const Value t234360[] = {d_98504, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234360, uint32_t(3)); })))); });
if (less(d_98504, Value(14.0), 0)) {
(void)(up6_98511 = Jmax(up6_98511, 10.3));
}
for (Walk t234362(({ const Value t234364 = M7_98501; Value t234363 = get(t234364, NM(3436), SITE(146197)); if (!truthy(t234363)) { t234363 = get(t_98506, NM(102), SITE(146199)); set(t234364, NM(3436), t234363, SITE(146198)); } t234363; })); t234362.next();) { Value H7_98512 = t234362.now();
{
double k_98513 = ({ Value t234367 = ({ const Value t234365[] = {Value((num(s2_98507) - num(get(H7_98512, NM(60), SITE(146200))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234365, uint32_t(3)); }); (num(t234367) * num(({ const Value t234366[] = {Value((num(get(H7_98512, NM(129), SITE(146201))) - num(s2_98507))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234366, uint32_t(3)); }))); });
if ((k_98513 > 0.0)) {
(void)(up6_98511 = ({ double t234377 = up6_98511; Jmax(t234377, ({ double t234376 = ({ double t234374 = (k_98513 * ({ double t234368 = ((num(get(H7_98512, NM(227), SITE(146202))) * 1.17) + 22.0); (t234368 + (16.0 * num(n3_98509))); })); (t234374 * ({ double t234373 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t234369[] = {get(get(self, NM(4), SITE(146203)), NM(492), SITE(146204)), Value(77.0), Value(({ double t234370 = (num(d_98504) / 210.0); (t234370 + (num(s2_98507) / 330.0)); }))}; call(G.noise_269, undefined, t234369, uint32_t(3)); }))))); (t234373 + (0.1 * num(add(Value(1.0), ({ const Value t234371[] = {get(get(self, NM(4), SITE(146205)), NM(492), SITE(146206)), Value(78.0), Value(({ double t234372 = (num(d_98504) / 74.0); (t234372 - (num(s2_98507) / 90.0)); }))}; call(G.noise_269, undefined, t234371, uint32_t(3)); }))))); })); }); (t234376 * (1.0 - num(({ const Value t234375[] = {z_98503, add(get(H7_98512, NM(64), SITE(146207)), Value(60.0)), add(get(H7_98512, NM(64), SITE(146208)), Value(1200.0))}; call(G.ease_267, undefined, t234375, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t234382 = ({ Value t234378 = get(p_98502, NM(542), SITE(146209)); add(t234378, Value(up6_98511)); }); Jmax(Jmax(num(h4_98505), num(t234382)), num(({ Value t234381 = get(p_98502, NM(542), SITE(146210)); add(t234381, ({ const Value t234379 = self; ({ const Value t234380[] = {M7_98501, s2_98507, z_98503}; invoke(t234379, NM(159), SITE(146211), t234380, uint32_t(3)); }); })); }))); }));
}
// function 136520
Value w16598(const Call& c) { (void)c;     Value q3_99080 = c[0]; 
return listed({Value((num(get(q3_99080, NM(60), SITE(146645))) - 0.3)), get(q3_99080, NM(60), SITE(146646)), get(q3_99080, NM(129), SITE(146647)), add(get(q3_99080, NM(129), SITE(146648)), Value(0.3))});
}
// mid22 137784
Value w16790(const Call& c) { (void)c;     Value l_99985 = c[0]; 
return ({ Value t236501 = ({ const Value t236499 = ({ const Value t236498 = l_99985; invoke(t236498, NM(74), SITE(147702), nullptr, uint32_t(0)); }); ({ const Value t236500[] = {Value(function(w16791, "", 2, {}, 2))}; invoke(t236499, NM(78), SITE(147703), t236500, uint32_t(1)); }); }); element(t236501, double(i32(num(lengthOf(l_99985, SITE(147704)))) >> (u32(1.0) & 31))); });
}
// mark 139122
Value w16860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100142 = c[0]; Value x_100143 = c[1]; Value dark5_100144 = c[2]; Value kind3_100145 = c[3]; 
Value M7_100146 = get(self, NM(1420), SITE(147890)); Value A3_100147 = get(self, NM(1506), SITE(147891)); Value z_100148 = get(self, NM(493), SITE(147892)); bool on14_100149 = (less(n3_100142, Value(0.0), 3) && ({ Value t236753 = element(M7_100146, ((num(n3_100142) * 4.0) + 3.0)); equal(t236753, add(kind3_100145, Value(1.0))); })); bool k_100150 = (std::fabs((num(z_100148) - num(element(A3_100147, ((num(n3_100142) * 2.0) + 1.0))))) < 0.8);
if (((((on14_100149 && (std::fabs((num(element(M7_100146, ((num(n3_100142) * 4.0) + 2.0))) - num(dark5_100144))) < 0.12)) && less(x_100143, Value((num(element(M7_100146, ((num(n3_100142) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_100143) - num(element(M7_100146, ((num(n3_100142) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_100148) - num(element(A3_100147, (num(n3_100142) * 2.0))))) < 0.12))) {
{
if (less(x_100143, element(M7_100146, ((num(n3_100142) * 4.0) + 1.0)), 1)) {
(void)({ const Value t236754 = z_100148; put(A3_100147, Value(((num(n3_100142) * 2.0) + 1.0)), t236754); t236754; });
}
(void)({ double t236756 = ((num(n3_100142) * 4.0) + 1.0); ({ const double t236755 = Jmax(num(element(M7_100146, ((num(n3_100142) * 4.0) + 1.0))), num(x_100143)); put(M7_100146, Value(t236756), Value(t236755)); t236755; }); });
return n3_100142;
}
}
bool go4_100151 = ((on14_100149 && k_100150) && ((num(x_100143) - num(element(M7_100146, ((num(n3_100142) * 4.0) + 1.0)))) < 6.0)); Value from4_100152 = (go4_100151 ? element(M7_100146, ((num(n3_100142) * 4.0) + 1.0)) : Value((num(x_100143) - 0.12))); Value was_100153 = (go4_100151 ? element(A3_100147, ((num(n3_100142) * 2.0) + 1.0)) : z_100148);
(void)(n3_100142 = get(self, NM(1), SITE(147893)));
(void)({ const double t236758 = ({ Value t236757 = add(get(self, NM(1), SITE(147894)), Value(1.0)); Jmod(num(t236757), G.NM3_4571); }); set(self, NM(1), Value(t236758), SITE(147895)); t236758; });
(void)({ const Value t236759 = from4_100152; put(M7_100146, Value((num(n3_100142) * 4.0)), t236759); t236759; });
(void)({ const Value t236760 = x_100143; put(M7_100146, Value(((num(n3_100142) * 4.0) + 1.0)), t236760); t236760; });
(void)({ const Value t236761 = dark5_100144; put(M7_100146, Value(((num(n3_100142) * 4.0) + 2.0)), t236761); t236761; });
(void)({ double t236763 = ((num(n3_100142) * 4.0) + 3.0); ({ const Value t236762 = add(kind3_100145, Value(1.0)); put(M7_100146, Value(t236763), t236762); t236762; }); });
(void)({ const Value t236764 = was_100153; put(A3_100147, Value((num(n3_100142) * 2.0)), t236764); t236764; });
(void)({ const Value t236765 = z_100148; put(A3_100147, Value(((num(n3_100142) * 2.0) + 1.0)), t236765); t236765; });
return n3_100142;
}
// sheet 141471
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100718 = c[0]; Value side8_100719 = c[1]; Value o_100720 = c[2]; Value X_100721 = c[3]; 
double d_100722 = (num(o_100720) - num((less(side8_100719, Value(0.0), 0) ? get(p_100718, NM(1070), SITE(148948)) : get(p_100718, NM(1788), SITE(148949))))); double k_100723 = std::floor((num(X_100721) / G.PIECE_4680)); Value D11_100724 = ({ const Value t238158 = self; ({ const Value t238159[] = {Value(k_100723)}; invoke(t238158, NM(3487), SITE(148950), t238159, uint32_t(1)); }); }); double N8_100725 = (num(lengthOf(D11_100724, SITE(148951))) - 1.0);
if (((d_100722 <= 0.0) || less(Value(d_100722), element(D11_100724, N8_100725), 3))) {
{
Value q2_100745 = (equal(X_100721, get(p_100718, NM(103), SITE(148952))) ? p_100718 : ({ Obj* t238160 = object(2); copyInto(t238160, p_100718); t238160->put(NM(103), X_100721); Value{t238160}; }));
return ({ const Value t238161 = self; ({ const Value t238162[] = {q2_100745, side8_100719, o_100720, ({ const Value t238163 = self; ({ const Value t238164[] = {p_100718, Value((num(side8_100719) * num(o_100720)))}; invoke(t238163, NM(1809), SITE(148953), t238164, uint32_t(2)); }); })}; invoke(t238161, NM(989), SITE(148954), t238162, uint32_t(4)); }); });
}
}
Value l_100726 = ({ const Value t238165 = self; ({ const Value t238166[] = {Value(k_100723)}; invoke(t238165, NM(3489), SITE(148955), t238166, uint32_t(1)); }); });
double i_100727 = 0.0; double e_100728 = (num(lengthOf(l_100726, SITE(148956))) - 1.0);
while ((({ double t238167 = e_100728; (t238167 - i_100727); }) > 1.0)) {
{
double m3_100746 = double(i32(({ double t238168 = i_100727; (t238168 + e_100728); })) >> (u32(1.0) & 31));
if (less(get(element(l_100726, m3_100746), NM(103), SITE(148957)), X_100721, 2)) {
(void)(i_100727 = m3_100746);
} else {
(void)(e_100728 = m3_100746);
}
}
}
Box* A3_100729 = box(element(l_100726, i_100727)); Box* B14_100730 = box(element(l_100726, (i_100727 + 1.0)));
double n3_100731 = (less(side8_100719, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100732 = ({ const Value t238171 = ({ const Value t238169 = get(A3_100729->v, NM(319), SITE(148958)); truthy(t238169) ? t238169 : get(B14_100730->v, NM(319), SITE(148959)); }); !truthy(t238171) ? t238171 : Value(less(Value(d_100722), element(D11_100724, ({ const Value t238170[] = {D11_100724}; call(G.outer_4690, undefined, t238170, uint32_t(1)); })), 1)); });
if (truthy(wide4_100732)) {
{
(void)(A3_100729->v = ({ const Value t238172 = get(A3_100729->v, NM(319), SITE(148960)); truthy(t238172) ? t238172 : A3_100729->v; }));
(void)(B14_100730->v = ({ const Value t238173 = get(B14_100730->v, NM(320), SITE(148961)); truthy(t238173) ? t238173 : B14_100730->v; }));
}
}
Value u_100733 = ({ const Value t238174[] = {Value(({ double t238176 = (num(X_100721) - num(get(A3_100729->v, NM(103), SITE(148962)))); (t238176 / ({ Value t238175 = get(B14_100730->v, NM(103), SITE(148963)); (num(t238175) - num(get(A3_100729->v, NM(103), SITE(148964)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238174, uint32_t(3)); }); double r4_100734 = std::fabs(num(({ const Value t238177[] = {p_100718, Value((num(side8_100719) * num(o_100720)))}; call(G.bow2_4163, undefined, t238177, uint32_t(2)); }))); Value at19_100735 = Value(function(w16984, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100729), 0), side8_100719, Value(reinterpret_cast<uint64_t>(B14_100730), 0), Value(n3_100731), u_100733, self}, 2));
double j_100736 = (N8_100725 - 1.0);
while (((j_100736 > 0.0) && less(element(D11_100724, j_100736), Value(d_100722), 1))) {
(j_100736 = (j_100736 - 1.0));
}
while (((j_100736 > 0.0) && less(({ const Value t238178[] = {Value(j_100736)}; call(at19_100735, undefined, t238178, uint32_t(1)); }), Value(r4_100734), 1))) {
(j_100736 = (j_100736 - 1.0));
}
while (((j_100736 < (N8_100725 - 1.0)) && less(({ const Value t238179[] = {Value((j_100736 + 1.0))}; call(at19_100735, undefined, t238179, uint32_t(1)); }), Value(r4_100734), 0))) {
(j_100736 = (j_100736 + 1.0));
}
Value r0_100737 = ({ const Value t238180[] = {Value(j_100736)}; call(at19_100735, undefined, t238180, uint32_t(1)); }); Value r12_100738 = ({ const Value t238181[] = {Value((j_100736 + 1.0))}; call(at19_100735, undefined, t238181, uint32_t(1)); }); Value v_100739 = (((num(r12_100738) - num(r0_100737)) > 0.01) ? ({ const Value t238182[] = {Value(({ double t238183 = (r4_100734 - num(r0_100737)); (t238183 / (num(r12_100738) - num(r0_100737))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238182, uint32_t(3)); }) : Value(0.0)); Value a2_100740 = ({ Value t238184 = element(get(A3_100729->v, NM(140), SITE(148965)), n3_100731); element(t238184, j_100736); }); Value c2_100741 = ({ Value t238185 = element(get(B14_100730->v, NM(140), SITE(148966)), n3_100731); element(t238185, (j_100736 + 1.0)); }); Value f3_100742 = ({ Value t238186 = element(get(A3_100729->v, NM(140), SITE(148967)), n3_100731); element(t238186, (j_100736 + 1.0)); }); Value b_100743 = ({ Value t238187 = element(get(B14_100730->v, NM(140), SITE(148968)), n3_100731); element(t238187, j_100736); });
Value C7_100744 = get(self, NM(1731), SITE(148969));
(void)({ const Value t238188 = A3_100729->v; set(C7_100744, NM(60), t238188, SITE(148970)); t238188; });
(void)({ const Value t238189 = B14_100730->v; set(C7_100744, NM(129), t238189, SITE(148971)); t238189; });
(void)({ const double t238190 = j_100736; set(C7_100744, NM(632), Value(t238190), SITE(148972)); t238190; });
(void)({ const Value t238191 = u_100733; set(C7_100744, NM(125), t238191, SITE(148973)); t238191; });
(void)({ const Value t238192 = v_100739; set(C7_100744, NM(296), t238192, SITE(148974)); t238192; });
if (truthy(({ const Value t238195 = wide4_100732; !truthy(t238195) ? t238195 : Value(({ double t238194 = j_100736; equal(Value(t238194), ({ const Value t238193[] = {D11_100724}; call(G.outer_4690, undefined, t238193, uint32_t(1)); })); })); }))) {
{
double m3_100748 = ({ double t238203 = ({ Value t238201 = get(element(l_100726, double(i32(num(({ Value t238200 = ({ const Value t238196 = l_100726; ({ const Value t238197[] = {A3_100729->v}; invoke(t238196, NM(229), SITE(148975), t238197, uint32_t(1)); }); }); add(t238200, ({ const Value t238198 = l_100726; ({ const Value t238199[] = {B14_100730->v}; invoke(t238198, NM(229), SITE(148976), t238199, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(148977)); (num(t238201) - num(get(A3_100729->v, NM(103), SITE(148978)))); }); (t238203 / ({ Value t238202 = get(B14_100730->v, NM(103), SITE(148979)); (num(t238202) - num(get(A3_100729->v, NM(103), SITE(148980)))); })); });
if (less(u_100733, Value((m3_100748 * (1.0 - num(v_100739)))), 2)) {
return ({ Value t238204 = add(a2_100740, Value((num(v_100739) * (num(f3_100742) - num(a2_100740))))); add(t238204, Value((num(u_100733) * (num(b_100743) - num(a2_100740))))); });
}
if (less(u_100733, Value((m3_100748 + ((1.0 - m3_100748) * num(v_100739)))), 3)) {
return Value(({ Value t238206 = add(b_100743, Value((num(v_100739) * (num(c2_100741) - num(b_100743))))); (num(t238206) - ({ double t238205 = (1.0 - num(u_100733)); (t238205 * (num(b_100743) - num(a2_100740))); })); }));
}
double w_100749 = (num(u_100733) - ((1.0 - num(v_100739)) * m3_100748));
return Value(({ double t238210 = ({ double t238209 = ({ double t238208 = (1.0 - num(v_100739)); (t238208 * num(({ const Value t238207[] = {a2_100740, b_100743, Value(m3_100748)}; call(G.mix3_265, undefined, t238207, uint32_t(3)); }))); }); (t238209 + (w_100749 * num(c2_100741))); }); (t238210 + ((num(v_100739) - w_100749) * num(f3_100742))); }));
}
}
return (less(side8_100719, Value(0.0), 1) ? (less(v_100739, u_100733, 1) ? ({ Value t238211 = add(a2_100740, Value((num(v_100739) * (num(f3_100742) - num(a2_100740))))); add(t238211, Value((num(u_100733) * (num(c2_100741) - num(f3_100742))))); }) : ({ Value t238212 = add(a2_100740, Value((num(u_100733) * (num(b_100743) - num(a2_100740))))); add(t238212, Value((num(v_100739) * (num(c2_100741) - num(b_100743))))); })) : (less(add(u_100733, v_100739), Value(1.0), 0) ? ({ Value t238213 = add(a2_100740, Value((num(u_100733) * (num(b_100743) - num(a2_100740))))); add(t238213, Value((num(v_100739) * (num(f3_100742) - num(a2_100740))))); }) : ({ Value t238216 = add(c2_100741, Value(({ double t238214 = (1.0 - num(u_100733)); (t238214 * (num(f3_100742) - num(c2_100741))); }))); add(t238216, Value(({ double t238215 = (1.0 - num(v_100739)); (t238215 * (num(b_100743) - num(c2_100741))); }))); })));
}
// get 141784
Value f17038(Value s2_101060, Value K2_101052, Value line10_100936, Value span7_100980, Value fine2_100911, Value D11_100910, Value side8_100979) { 
Value l_101061 = ({ const Value t239128 = K2_101052; ({ const Value t239129[] = {f17035(s2_101060, fine2_100911, D11_100910, side8_100979)}; invoke(t239128, NM(75), SITE(149790), t239129, uint32_t(1)); }); });
if (!truthy(l_101061)) {
{
Value p_101062 = ({ const Value t239130[] = {s2_101060}; call(line10_100936, undefined, t239130, uint32_t(1)); });
(void)({ const Value t239131 = K2_101052; ({ const Value t239132[] = {f17035(s2_101060, fine2_100911, D11_100910, side8_100979), (l_101061 = ({ const Value t239134 = ({ const Value t239133[] = {p_101062}; call(span7_100980, undefined, t239133, uint32_t(1)); }); ({ const Value t239135[] = {Value(function(w17039, "", 1, {}, 2))}; invoke(t239134, NM(16), SITE(149791), t239135, uint32_t(1)); }); }))}; invoke(t239131, NM(76), SITE(149792), t239132, uint32_t(2)); }); });
}
}
return l_101061;
}
// B14 142166
Value f17108(Value q2_101343, double dx_101336, double dz_101337) { 
return listed({add(element(q2_101343, 0.0), Value(dx_101336)), element(q2_101343, 1.0), add(element(q2_101343, 2.0), Value(dz_101337))});
}
// W9 142198
Value f17114(double a2_101391, double b2_101392, double y02_101393, double y12_101394, Value c3_101395, Value col_101384, Value L5_101346, Value R03_101358, Value p_101381) { if (missing(c3_101395)) c3_101395 = col_101384; 
return ({ const Value t239670 = L5_101346; ({ const Value t239671[] = {({ const Value t239672[] = {p_101381, Value(a2_101391), Value(y02_101393)}; call(R03_101358, undefined, t239672, uint32_t(3)); }), ({ const Value t239673[] = {p_101381, Value(b2_101392), Value(y02_101393)}; call(R03_101358, undefined, t239673, uint32_t(3)); }), ({ const Value t239674[] = {p_101381, Value(b2_101392), Value(y12_101394)}; call(R03_101358, undefined, t239674, uint32_t(3)); }), ({ const Value t239675[] = {p_101381, Value(a2_101391), Value(y12_101394)}; call(R03_101358, undefined, t239675, uint32_t(3)); }), c3_101395, Value(3.0)}; invoke(t239670, NM(1069), SITE(150241), t239671, uint32_t(6)); }); });
}
// function 142676
Value w17198(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];  Value t_101929 = c[0]; 
return Value((((equal(get(t_101929, NM(83), SITE(151572)), TX(492)) && !truthy(get(t_101929, NM(484), SITE(151573)))) && ({ Value t240930 = get(i_101912, NM(477), SITE(151574)); less(t240930, add(get(t_101929, NM(103), SITE(151575)), Value(70.0)), 1); })) && ({ Value t240931 = get(i_101912, NM(477), SITE(151576)); less(t240931, Value((num(get(t_101929, NM(101), SITE(151577))) - 120.0)), 0); })));
}
// quad2 143075
Value f17245(Value L5_102250, Value a2_102251, Value b_102252, Value y02_102253, Value y12_102254, double ua_102255, double ub_102256, Value c2_102225) { 
double va_102257 = ({ double t241332 = (num(get(c2_102225, NM(369), SITE(152029))) - num(y02_102253)); (t241332 / ({ Value t241331 = get(c2_102225, NM(369), SITE(152030)); (num(t241331) - num(get(c2_102225, NM(368), SITE(152031)))); })); }); double vb_102258 = ({ double t241334 = (num(get(c2_102225, NM(369), SITE(152032))) - num(y12_102254)); (t241334 / ({ Value t241333 = get(c2_102225, NM(369), SITE(152033)); (num(t241333) - num(get(c2_102225, NM(368), SITE(152034)))); })); });
(void)({ const Value t241335 = L5_102250; ({ const Value t241336[] = {element(a2_102251, 0.0), add(element(a2_102251, 2.0), y02_102253), element(a2_102251, 1.0), Value(ua_102255), Value(va_102257), element(b_102252, 0.0), add(element(b_102252, 2.0), y02_102253), element(b_102252, 1.0), Value(ub_102256), Value(va_102257), element(b_102252, 0.0), add(element(b_102252, 2.0), y12_102254), element(b_102252, 1.0), Value(ub_102256), Value(vb_102258), element(a2_102251, 0.0), add(element(a2_102251, 2.0), y02_102253), element(a2_102251, 1.0), Value(ua_102255), Value(va_102257), element(b_102252, 0.0), add(element(b_102252, 2.0), y12_102254), element(b_102252, 1.0), Value(ub_102256), Value(vb_102258), element(a2_102251, 0.0), add(element(a2_102251, 2.0), y12_102254), element(a2_102251, 1.0), Value(ua_102255), Value(vb_102258)}; invoke(t241335, NM(2), SITE(152035), t241336, uint32_t(30)); }); });
return undefined;
}
// map 143699
Value f17297(Value e_102622, Value yaw_102601) { Globals& G = *now_; 
return listed({({ const Value t242369[] = {Value((num(yaw_102601) - num(get(e_102622, NM(60), SITE(153129)))))}; call(G.wrap_4724, undefined, t242369, uint32_t(1)); }), Value(0.0), Value(({ Value t242370 = get(e_102622, NM(586), SITE(153130)); (num(t242370) / num(get(e_102622, NM(997), SITE(153131)))); })), Value(({ Value t242371 = get(e_102622, NM(586), SITE(153132)); (num(t242371) / num(get(e_102622, NM(542), SITE(153133)))); }))});
}
// function 143957
Value w17343(const Call& c) { (void)c;   const Value r4_102796 = c.fn->held_()[0]; Box* l_102795 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102798 = c.fn->held_()[2];  Value __102800 = c[0]; Value i_102801 = c[1]; 
double a2_102802 = Jmax(0.0, (num(i_102801) - num(r4_102796))); double b_102803 = ({ Value t242688 = lengthOf(l_102795->v, SITE(153359)); Jmin(num(t242688), num(add(add(i_102801, r4_102796), Value(1.0)))); });
return Value((({ Value t242689 = element(s2_102798, b_102803); (num(t242689) - num(element(s2_102798, a2_102802))); }) / (b_102803 - a2_102802)));
}
// loft 145274
Value w17377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_102906 = c[0]; Value col_102907 = c[1]; Value t242836 = c[2]; if (t242836.undef()) t242836 = Value(object()); const Value t242837 = t242836; needObject(t242837); Value t242838 = get(t242837, NM(15), SITE(153448)); if (t242838.undef()) t242838 = Value(false); Value round14_102908 = t242838; Value t242839 = get(t242837, NM(225), SITE(153449)); if (t242839.undef()) t242839 = Value(true); Value ends4_102909 = t242839; 
Value m3_102910 = lengthOf(element(rings4_102906, 0.0), SITE(153450)); Value mid6_102911 = ({ const Value t242840 = rings4_102906; ({ const Value t242841[] = {Value(function(w17378, "", 1, {m3_102910}, 2))}; invoke(t242840, NM(16), SITE(153451), t242841, uint32_t(1)); }); });
{ double i_102915 = 0.0;
for (; ({ double t242843 = i_102915; (t242843 < (num(lengthOf(rings4_102906, SITE(153452))) - 1.0)); }); (i_102915 = (i_102915 + 1.0))) {
{ double j_102916 = 0.0;
for (; less(Value(j_102916), m3_102910, 0); (j_102916 = (j_102916 + 1.0))) {
{
double k_102917 = Jmod((j_102916 + 1.0), num(m3_102910)); Value q2_102918 = listed({({ Value t242845 = element(rings4_102906, i_102915); element(t242845, j_102916); }), element(element(rings4_102906, i_102915), k_102917), element(element(rings4_102906, (i_102915 + 1.0)), k_102917), ({ Value t242846 = element(rings4_102906, (i_102915 + 1.0)); element(t242846, j_102916); })}); Value c2_102919 = ({ const Value t242848 = ({ const Value t242847[] = {element(mid6_102911, i_102915), element(mid6_102911, (i_102915 + 1.0))}; call(G.add10_4758, undefined, t242847, uint32_t(2)); }); ({ const Value t242849[] = {Value(function(w17380, "", 1, {}, 2))}; invoke(t242848, NM(16), SITE(153453), t242849, uint32_t(1)); }); });
Value f3_102920 = ({ const Value t242850[] = {({ const Value t242851[] = {({ const Value t242852[] = {element(q2_102918, 2.0), element(q2_102918, 0.0)}; call(G.sub2_4759, undefined, t242852, uint32_t(2)); }), ({ const Value t242853[] = {element(q2_102918, 3.0), element(q2_102918, 1.0)}; call(G.sub2_4759, undefined, t242853, uint32_t(2)); })}; call(G.cross5_4761, undefined, t242851, uint32_t(2)); })}; call(G.unit3_4762, undefined, t242850, uint32_t(1)); });
if (less(({ const Value t242854[] = {f3_102920, ({ const Value t242855[] = {({ const Value t242857 = ({ const Value t242856[] = {element(q2_102918, 0.0), element(q2_102918, 2.0)}; call(G.add10_4758, undefined, t242856, uint32_t(2)); }); ({ const Value t242858[] = {Value(function(w17381, "", 1, {}, 2))}; invoke(t242857, NM(16), SITE(153454), t242858, uint32_t(1)); }); }), c2_102919}; call(G.sub2_4759, undefined, t242855, uint32_t(2)); })}; call(G.dot3_4760, undefined, t242854, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_102920 = ({ const Value t242859 = f3_102920; ({ const Value t242860[] = {Value(function(w17382, "", 1, {}, 2))}; invoke(t242859, NM(16), SITE(153455), t242860, uint32_t(1)); }); }));
}
(void)({ const Value t242861 = self; ({ const Value t242862[] = {q2_102918, (truthy(round14_102908) ? listed({({ const Value t242863[] = {element(q2_102918, 0.0), element(mid6_102911, i_102915)}; call(G.sub2_4759, undefined, t242863, uint32_t(2)); }), ({ const Value t242864[] = {element(q2_102918, 1.0), element(mid6_102911, i_102915)}; call(G.sub2_4759, undefined, t242864, uint32_t(2)); }), ({ const Value t242865[] = {element(q2_102918, 2.0), element(mid6_102911, (i_102915 + 1.0))}; call(G.sub2_4759, undefined, t242865, uint32_t(2)); }), ({ const Value t242866[] = {element(q2_102918, 3.0), element(mid6_102911, (i_102915 + 1.0))}; call(G.sub2_4759, undefined, t242866, uint32_t(2)); })}) : f3_102920), col_102907}; invoke(t242861, NM(1069), SITE(153456), t242862, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_102909)) {
for (Walk t242867(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_102906, SITE(153457))) - 1.0)), Value((num(lengthOf(rings4_102906, SITE(153458))) - 2.0))})})); t242867.next();) { const Value t242868 = listOf(t242867.now()); Value i_102924 = element(t242868, 0.0); Value o_102925 = element(t242868, 1.0);
{
Value f3_102926 = ({ const Value t242869[] = {({ const Value t242870[] = {element(mid6_102911, i_102924), element(mid6_102911, o_102925)}; call(G.sub2_4759, undefined, t242870, uint32_t(2)); })}; call(G.unit3_4762, undefined, t242869, uint32_t(1)); });
{ double j_102927 = 1.0;
for (; ({ double t242872 = j_102927; (t242872 < (num(m3_102910) - 1.0)); }); (j_102927 = (j_102927 + 1.0))) {
(void)({ const Value t242873 = self; ({ const Value t242874[] = {listed({element(element(rings4_102906, i_102924), 0.0), ({ Value t242875 = element(rings4_102906, i_102924); element(t242875, j_102927); }), ({ Value t242876 = element(rings4_102906, i_102924); element(t242876, (j_102927 + 1.0)); })}), listed({f3_102926, f3_102926, f3_102926}), col_102907}; invoke(t242873, NM(3563), SITE(153459), t242874, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242877 = self; invoke(t242877, NM(897), SITE(153460), nullptr, uint32_t(0)); });
return undefined;
}
// at13 145315
Value w17392(const Call& c) { (void)c;     Value x_102968 = c[0]; Value tail4_102969 = c[1]; 
return Value(((num(x_102968) - num(tail4_102969)) * 100.0));
}
// P15 146307
Value f17519(Value u_103443, Value T6_103414, Value side8_103422, Value z_103428, Value w_103407, Value off3_103433, Value E2_103415, Value H7_103429) { Globals& G = *now_; 
Value p_103444 = ({ const Value t244138 = T6_103414; ({ const Value t244139[] = {u_103443, Value(object())}; invoke(t244138, NM(81), SITE(154641), t244139, uint32_t(2)); }); }); Value o_103445 = ({ const Value t244140 = T6_103414; ({ const Value t244141[] = {p_103444, u_103443, add(Value((less(side8_103422, Value(0.0), 0) ? (30.0 - num(z_103428)) : (num(add(Value((30.0 - num(({ const Value t244142[] = {({ const Value t244143 = w_103407; ({ const Value t244144[] = {u_103443}; invoke(t244143, NM(497), SITE(154642), t244144, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244142, uint32_t(1)); })))), z_103428)) - 35.6))), off3_103433)}; invoke(t244140, NM(2466), SITE(154643), t244141, uint32_t(3)); }); });
return listed({Value(({ Value t244146 = ({ Value t244145 = get(p_103444, NM(7), SITE(154644)); add(t244145, element(o_103445, 0.0)); }); (num(t244146) - num(element(E2_103415, 0.0))); })), Value(({ Value t244149 = add(({ const Value t244147 = w_103407; ({ const Value t244148[] = {u_103443}; invoke(t244147, NM(42), SITE(154645), t244148, uint32_t(1)); }); }), H7_103429); (num(t244149) - num(element(E2_103415, 1.0))); })), Value(({ Value t244151 = ({ Value t244150 = get(p_103444, NM(493), SITE(154646)); add(t244150, element(o_103445, 1.0)); }); (num(t244151) - num(element(E2_103415, 2.0))); }))});
}
// M42 147295
Value w17585(const Call& c) { (void)c;      
return ({ const Value t245307[] = {Value(16.0)}; construct(global(NM(205), SITE(155565)), t245307, uint32_t(1)); });
}
// clear 147466
Value w17596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245556 = get(self, NM(789), SITE(155800)); ({ const Value t245557[] = {Value(0.0)}; invoke(t245556, NM(204), SITE(155801), t245557, uint32_t(1)); }); });
(void)({ Value t245560 = get(self, NM(220), SITE(155803)); ({ const double t245559 = ({ const double t245558 = (-1.0); put(get(self, NM(220), SITE(155802)), Value(1.0), Value(t245558)); t245558; }); put(t245560, Value(0.0), Value(t245559)); t245559; }); });
(void)({ Value t245563 = get(self, NM(550), SITE(155805)); ({ const double t245562 = ({ const double t245561 = 0.0; put(get(self, NM(550), SITE(155804)), Value(1.0), Value(t245561)); t245561; }); put(t245563, Value(0.0), Value(t245562)); t245562; }); });
(void)({ const double t245564 = (-1000000000.0); set(self, NM(1290), Value(t245564), SITE(155806)); t245564; });
(void)({ const double t245565 = 0.0; set(self, NM(1973), Value(t245565), SITE(155807)); t245565; });
return undefined;
}
// function 148756
Value w17678(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4943, G.FAR12_4944});
}
// run 149419
Value w17761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104891 = c[0]; Value g_104892 = c[1]; const Value t248174 = c[2]; needObject(t248174); Value v_104893 = get(t248174, NM(296), SITE(158111)); Value f3_104894 = get(t248174, NM(116), SITE(158112)); Value w_104895 = get(t248174, NM(4), SITE(158113)); Value h4_104896 = get(t248174, NM(140), SITE(158114)); Value yh_104897 = get(t248174, NM(856), SITE(158115)); Value gr_104898 = get(t248174, NM(1793), SITE(158116)); Value up6_104899 = get(t248174, NM(145), SITE(158117)); Value dir_104900 = get(t248174, NM(370), SITE(158118)); Value chase_104901 = get(t248174, NM(2982), SITE(158119)); Value hood_104902 = get(t248174, NM(164), SITE(158120)); Value K2_104903 = get(t248174, NM(1199), SITE(158121)); Value L5_104904 = get(t248174, NM(207), SITE(158122)); 
double far8_104905 = ((std::fabs(num(v_104893)) * 0.024) * num(({ const Value t248175[] = {Value(std::fabs(num(v_104893))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t248175, uint32_t(3)); })));
(void)({ const Value t248176 = g_104892; ({ const Value t248177[] = {get(g_104892, NM(3543), SITE(158123))}; invoke(t248176, NM(1984), SITE(158124), t248177, uint32_t(1)); }); });
if ((far8_104905 > 0.06)) {
{
{
(void)({ const Value t248178 = g_104892; ({ const Value t248179[] = {get(g_104892, NM(3543), SITE(158125))}; invoke(t248178, NM(1827), SITE(158126), t248179, uint32_t(1)); }); });
(void)({ const Value t248180 = g_104892; ({ const Value t248181[] = {get(g_104892, NM(3606), SITE(158127))}; invoke(t248180, NM(3607), SITE(158128), t248181, uint32_t(1)); }); });
(void)({ const Value t248182 = g_104892; ({ const Value t248183[] = {Value(false)}; invoke(t248182, NM(1828), SITE(158129), t248183, uint32_t(1)); }); });
(void)({ const Value t248184 = g_104892; ({ const Value t248185[] = {get(g_104892, NM(1826), SITE(158130))}; invoke(t248184, NM(1984), SITE(158131), t248185, uint32_t(1)); }); });
(void)({ const Value t248186 = g_104892; ({ const Value t248187[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248186, NM(3669), SITE(158132), t248187, uint32_t(4)); }); });
(void)({ const Value t248188 = g_104892; ({ const Value t248189[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248188, NM(3609), SITE(158133), t248189, uint32_t(4)); }); });
(void)({ const Value t248190 = g_104892; ({ const Value t248191[] = {get(g_104892, NM(3615), SITE(158134))}; invoke(t248190, NM(530), SITE(158135), t248191, uint32_t(1)); }); });
{ double n3_104908 = 1.0;
for (; (n3_104908 < 9.0); (n3_104908 = (n3_104908 + 1.0))) {
{
(void)({ const Value t248193 = gl_104891; ({ const Value t248194[] = {TX(14011), made(SHAPE(2429), {({ const Value t248195 = gl_104891; ({ const Value t248196[] = {Value((4.0 * Jpow(1.7, (n3_104908 - 1.0))))}; invoke(t248195, NM(64), SITE(158136), t248196, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_104908)))})}; invoke(t248193, NM(839), SITE(158137), t248194, uint32_t(2)); }); });
(void)({ const Value t248197 = g_104892; ({ const Value t248198[] = {get(get(gl_104891, NM(1069), SITE(158138)), NM(296), SITE(158139))}; invoke(t248197, NM(3544), SITE(158140), t248198, uint32_t(1)); }); });
(void)({ const Value t248199 = g_104892; ({ const Value t248200[] = {get(g_104892, NM(3545), SITE(158141)), Value(0.0), Value(4.0)}; invoke(t248199, NM(3546), SITE(158142), t248200, uint32_t(3)); }); });
}
} }
(void)({ const Value t248201 = g_104892; ({ const Value t248202[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248201, NM(3669), SITE(158143), t248202, uint32_t(4)); }); });
(void)({ const Value t248203 = g_104892; ({ const Value t248204[] = {Value(true)}; invoke(t248203, NM(1828), SITE(158144), t248204, uint32_t(1)); }); });
(void)({ const Value t248205 = g_104892; ({ const Value t248206[] = {get(g_104892, NM(3543), SITE(158145))}; invoke(t248205, NM(1984), SITE(158146), t248206, uint32_t(1)); }); });
}
Value pace5_104906 = ({ const Value t248207 = get(get(self, NM(1190), SITE(158147)), NM(117), SITE(158148)); ({ const Value t248208[] = {Value(function(w17762, "", 1, {v_104893}, 2))}; invoke(t248207, NM(70), SITE(158149), t248208, uint32_t(1)); }); });
if (truthy(chase_104901)) {
(void)({ const Value t248209 = pace5_104906; ({ const Value t248210[] = {chase_104901}; invoke(t248209, NM(2), SITE(158150), t248210, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_104906, SITE(158151)))) {
{
(void)({ const Value t248211 = g_104892; ({ const Value t248212[] = {get(g_104892, NM(3543), SITE(158152))}; invoke(t248211, NM(1827), SITE(158153), t248212, uint32_t(1)); }); });
(void)({ const Value t248213 = g_104892; ({ const Value t248214[] = {Value(false)}; invoke(t248213, NM(1828), SITE(158154), t248214, uint32_t(1)); }); });
(void)({ const Value t248215 = g_104892; ({ const Value t248216[] = {get(g_104892, NM(1826), SITE(158155))}; invoke(t248215, NM(1984), SITE(158156), t248216, uint32_t(1)); }); });
(void)({ const Value t248217 = g_104892; ({ const Value t248218[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248217, NM(3669), SITE(158157), t248218, uint32_t(4)); }); });
for (Walk t248219(pace5_104906); t248219.next();) { Value q2_104910 = t248219.now();
(void)({ const Value t248220 = self; ({ const Value t248221[] = {get(q2_104910, NM(124), SITE(158158)), listed({get(q2_104910, NM(7), SITE(158159)), get(q2_104910, NM(8), SITE(158160)), get(q2_104910, NM(493), SITE(158161))}), get(q2_104910, NM(60), SITE(158162)), get(q2_104910, NM(380), SITE(158163)), get(q2_104910, NM(374), SITE(158164)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104903, L5_104904, Value(2.0), get(q2_104910, NM(2059), SITE(158165)), get(q2_104910, NM(171), SITE(158166))}; invoke(t248220, NM(6), SITE(158167), t248221, uint32_t(11)); }); });
}
(void)({ const Value t248222 = g_104892; ({ const Value t248223[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248222, NM(3669), SITE(158168), t248223, uint32_t(4)); }); });
(void)({ const Value t248224 = g_104892; ({ const Value t248225[] = {Value(true)}; invoke(t248224, NM(1828), SITE(158169), t248225, uint32_t(1)); }); });
(void)({ const Value t248226 = g_104892; ({ const Value t248227[] = {get(g_104892, NM(3543), SITE(158170))}; invoke(t248226, NM(1984), SITE(158171), t248227, uint32_t(1)); }); });
}
}
Value t_104907 = ({ const Value t248228 = gl_104891; invoke(t248228, NM(3680), SITE(158172), nullptr, uint32_t(0)); });
(void)({ const Value t248229 = g_104892; ({ const Value t248230[] = {get(g_104892, NM(1826), SITE(158173))}; invoke(t248229, NM(1984), SITE(158174), t248230, uint32_t(1)); }); });
(void)({ const Value t248231 = gl_104891; ({ const Value t248232[] = {TX(6829), made(SHAPE(2430), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t248233[] = {dir_104900, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t248233, uint32_t(3)); }))) * num(f3_104894)) / num(w_104895)))), Value((1.0 - ((num(yh_104897) - (num(gr_104898) * num(f3_104894))) / num(h4_104896))))}), listed({Value(({ double t248234 = (far8_104905 * num(h4_104896)); (t248234 / (num(up6_104899) * num(f3_104894))); })), Value(({ double t248235 = (far8_104905 * num(w_104895)); (t248235 / (8.5 * num(f3_104894))); })), Value(0.3), Value(far8_104905)})})}; invoke(t248231, NM(839), SITE(158175), t248232, uint32_t(2)); }); });
(void)({ const Value t248236 = gl_104891; ({ const Value t248237[] = {t_104907}; invoke(t248236, NM(1132), SITE(158176), t248237, uint32_t(1)); }); });
(void)({ const Value t248238 = gl_104891; ({ const Value t248239[] = {({ Obj* t248240 = object(2); copyInto(t248240, get(gl_104891, NM(1069), SITE(158177))); t248240->put(NM(126), Value(0.0)); Value{t248240}; }), Value(0.0), Value(0.0)}; invoke(t248238, NM(451), SITE(158178), t248239, uint32_t(3)); }); });
(void)({ const Value t248241 = g_104892; ({ const Value t248242[] = {get(get(gl_104891, NM(1069), SITE(158179)), NM(296), SITE(158180))}; invoke(t248241, NM(3544), SITE(158181), t248242, uint32_t(1)); }); });
(void)({ const Value t248243 = g_104892; ({ const Value t248244[] = {get(g_104892, NM(3545), SITE(158182)), Value(0.0), Value(4.0)}; invoke(t248243, NM(3546), SITE(158183), t248244, uint32_t(3)); }); });
(void)({ const Value t248245 = g_104892; ({ const Value t248246[] = {get(g_104892, NM(1826), SITE(158184))}; invoke(t248245, NM(1827), SITE(158185), t248246, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t248247 = g_104892; ({ const Value t248248[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248247, NM(3669), SITE(158186), t248248, uint32_t(4)); }); });
(void)({ const Value t248249 = g_104892; ({ const Value t248250[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248249, NM(3609), SITE(158187), t248250, uint32_t(4)); }); });
(void)({ const Value t248251 = g_104892; ({ const Value t248252[] = {get(g_104892, NM(3615), SITE(158188))}; invoke(t248251, NM(530), SITE(158189), t248252, uint32_t(1)); }); });
(void)({ const Value t248253 = g_104892; ({ const Value t248254[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248253, NM(3669), SITE(158190), t248254, uint32_t(4)); }); });
if (truthy(({ const Value t248255 = hood_104902; !truthy(t248255) ? t248255 : Value(double(i32(num(get(self, NM(126), SITE(158191)))) & i32(1.0))); }))) {
(void)({ const Value t248256 = gl_104891; invoke(t248256, NM(3680), SITE(158192), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t248257 = g_104892; ({ const Value t248258[] = {get(g_104892, NM(3543), SITE(158193))}; invoke(t248257, NM(1827), SITE(158194), t248258, uint32_t(1)); }); });
return undefined;
}
// function 149787
Value w17794(const Call& c) { (void)c;     Value a2_105210 = c[0]; Value b_105211 = c[1]; 
return Value(({ Value t248935 = element(a2_105210, 0.0); (num(t248935) - num(element(b_105211, 0.0))); }));
}
// function 149951
Value w17811(const Call& c) { (void)c;     Value q2_105352 = c[0]; 
return Value((({ Value t249170 = element(q2_105352, 1.0); (num(t249170) - num(element(q2_105352, 0.0))); }) < 16.0));
}
// lay5 150260
Value f17846(Value a2_105522, Value b_105523, Value o_105524, Value X_105525, double Y_105526, Value w2_105527, Value h4_105528, Value f__105506, Value x_105475, Value all6_105507, bool two11_105504, Value under__105503) { 
if (less(f__105506, Value(1.0), 0)) {
{
(void)({ const Value t249766 = x_105475; ({ const Value t249767[] = {o_105524, X_105525, Value(Y_105526), w2_105527, h4_105528}; invoke(t249766, NM(47), SITE(159617), t249767, uint32_t(5)); }); });
(void)({ const double t249768 = (num(all6_105507) * num(f__105506)); set(x_105475, NM(30), Value(t249768), SITE(159618)); t249768; });
}
}
if (less(f__105506, Value(0.0), 1)) {
(void)({ const Value t249769 = x_105475; ({ const Value t249770[] = {a2_105522, X_105525, Value(Y_105526), w2_105527, h4_105528}; invoke(t249769, NM(47), SITE(159619), t249770, uint32_t(5)); }); });
}
if ((two11_105504 && less(f__105506, Value(0.0), 1))) {
{
(void)({ const double t249771 = ((num(all6_105507) * num(under__105503)) * num(f__105506)); set(x_105475, NM(30), Value(t249771), SITE(159620)); t249771; });
(void)({ const Value t249772 = x_105475; ({ const Value t249773[] = {b_105523, X_105525, Value(Y_105526), w2_105527, h4_105528}; invoke(t249772, NM(47), SITE(159621), t249773, uint32_t(5)); }); });
}
}
(void)({ const Value t249774 = all6_105507; set(x_105475, NM(30), t249774, SITE(159622)); t249774; });
return undefined;
}
// ahead 154907
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107716 = c[0]; Value box11_107717 = c[1]; Value st6_107718 = c[2]; Value q2_107719 = c[3]; 
if (truthy(({ const Value t255506 = get(q2_107719, NM(1460), SITE(164386)); !truthy(t255506) ? t255506 : ({ const Value t255505 = ({ Value t255500; t255500 = ({ const Value t255501 = get(q2_107719, NM(1568), SITE(164387)); if (t255501.none()) goto L255499; get(t255501, NM(1398), SITE(164388)); }); L255499: t255500; }); truthy(t255505) ? t255505 : Value(((equal(get(q2_107719, NM(1460), SITE(164389)), Value(1.0)) && equal(({ Value t255503; t255503 = ({ const Value t255504 = get(q2_107719, NM(1568), SITE(164390)); if (t255504.none()) goto L255502; get(t255504, NM(83), SITE(164391)); }); L255502: t255503; }), TX(2787))) && equal(get(get(get(q2_107719, NM(1568), SITE(164392)), NM(186), SITE(164393)), NM(83), SITE(164394)), TX(772)))); }); }))) {
(void)(q2_107719 = ({ Obj* t255507 = object(2); copyInto(t255507, q2_107719); t255507->put(NM(1460), Value(0.0)); Value{t255507}; }));
}
(void)({ const double t255508 = 0.0; set(self, NM(2025), Value(t255508), SITE(164395)); t255508; });
Value t_107720 = get(self, NM(174), SITE(164396)); Value now4_107721 = ({ const Value t255509 = G.TICK_248; invoke(t255509, NM(219), SITE(164397), nullptr, uint32_t(0)); }); Value dt_107722 = ({ const Value t255510[] = {Value(((num(now4_107721) - num(get(self, NM(1290), SITE(164398)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_5105, undefined, t255510, uint32_t(3)); });
(void)({ const Value t255511 = now4_107721; set(self, NM(1290), t255511, SITE(164399)); t255511; });
if (truthy(get(self, NM(2372), SITE(164400)))) {
return null;
}
if (truthy(({ const Value t255515 = get(self, NM(1506), SITE(164401)); !truthy(t255515) ? t255515 : ({ const bool t255514 = ({ Value t255512 = get(get(self, NM(1506), SITE(164402)), NM(4), SITE(164403)); !equal(t255512, get(t_107720, NM(500), SITE(164404))); }); t255514 ? Value(t255514) : ({ const Value t255513 = get(get(self, NM(1506), SITE(164405)), NM(522), SITE(164406)); invoke(t255513, NM(441), SITE(164407), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t255516 = get(get(self, NM(1506), SITE(164408)), NM(522), SITE(164409)); invoke(t255516, NM(441), SITE(164410), nullptr, uint32_t(0)); }))) {
(void)({ const Value t255517 = self; ({ const Value t255518[] = {now4_107721}; invoke(t255517, NM(441), SITE(164411), t255518, uint32_t(1)); }); });
}
(void)({ const Value t255519 = self; invoke(t255519, NM(101), SITE(164412), nullptr, uint32_t(0)); });
(void)({ const Value t255520 = now4_107721; set(self, NM(1688), t255520, SITE(164413)); t255520; });
}
}
if (truthy(({ const Value t255521 = get(self, NM(1688), SITE(164414)); !truthy(t255521) ? t255521 : Value(((num(now4_107721) - num(get(self, NM(1688), SITE(164415)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t255522 = false; set(self, NM(2260), Value(t255522), SITE(164416)); t255522; });
Value want_107723 = ({ const Value t255523 = self; invoke(t255523, NM(1526), SITE(164417), nullptr, uint32_t(0)); });
if (!truthy(want_107723)) {
{
(void)({ const double t255524 = 0.0; set(self, NM(152), Value(t255524), SITE(164418)); t255524; });
(void)({ const Value t255525 = self; invoke(t255525, NM(993), SITE(164419), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1506), SITE(164420)))) {
{
{ try {
(void)({ const Value t255528 = ({ const Value t255527[] = {get(t_107720, NM(500), SITE(164421))}; construct(G.Ahead_4956, t255527, uint32_t(1)); }); set(self, NM(1506), t255528, SITE(164422)); t255528; });
}
 catch (Thrown& t255526) { (void)t255526; Value e2_107742 = t255526.v;
(void)({ const Value t255529 = global(NM(2509), SITE(164423)); ({ const Value t255530[] = {TX(14084), get(e2_107742, NM(2830), SITE(164424))}; invoke(t255529, NM(32), SITE(164425), t255530, uint32_t(2)); }); });
(void)({ const Value t255531 = TX(14085); set(self, NM(2372), t255531, SITE(164426)); t255531; });
return null;
} }
}
}
(void)({ const Value t255532 = get(self, NM(746), SITE(164427)); ({ const Value t255533[] = {({ const Value t255534 = G.TICK_248; invoke(t255534, NM(81), SITE(164428), nullptr, uint32_t(0)); })}; invoke(t255532, NM(681), SITE(164429), t255533, uint32_t(1)); }); });
Value bare6_107724 = ({ const Value t255536 = ({ const Value t255535 = get(self, NM(280), SITE(164430)); !truthy(t255535) ? t255535 : Value(!equal(get(x_107716, NM(522), SITE(164431)), Value(true))); }); !truthy(t255536) ? t255536 : Value(!!truthy(get(get(x_107716, NM(1623), SITE(164432)), NM(3853), SITE(164433)))); });
Value i_107725 = ({ const Value t255538 = ({ const Value t255537[] = {get(st6_107718, NM(83), SITE(164434))}; call(G.bodyOf_127, undefined, t255537, uint32_t(1)); }); set(self, NM(1141), t255538, SITE(164435)); t255538; }); Value A3_107726 = element(G.ART2_708, i_107725); Value p_107727 = ({ const Value t255539[] = {get(st6_107718, NM(83), SITE(164436))}; call(G.worn_383, undefined, t255539, uint32_t(1)); }); Value id_107728 = ({ Value t255549 = ({ Value t255547 = ({ Value t255544 = ({ Value t255543 = add(({ Value t255541 = add(TX(1083), i_107725); add(t255541, (truthy(({ Value t255540 = G.OUT2_2504; element(t255540, get(st6_107718, NM(83), SITE(164438))); })) ? add(TX(2686), get(st6_107718, NM(83), SITE(164437))) : TX(2))); }), TX(115)); add(t255543, ({ const Value t255542 = get(p_107727, NM(126), SITE(164439)); truthy(t255542) ? t255542 : TX(2); })); }); add(t255544, get(p_107727, NM(186), SITE(164440))); }); add(t255547, ({ const Value t255546 = ({ const Value t255545 = get(p_107727, NM(13), SITE(164441)); truthy(t255545) ? t255545 : get(p_107727, NM(760), SITE(164442)); }); truthy(t255546) ? t255546 : TX(2); })); }); add(t255549, (truthy(({ const Value t255548 = get(A3_107726, NM(378), SITE(164443)); !truthy(t255548) ? t255548 : get(st6_107718, NM(482), SITE(164444)); })) ? TX(246) : TX(2))); }); Value len3_107729 = lengthOf(A3_107726, SITE(164445));
if (({ Value t255550 = get(self, NM(3854), SITE(164446)); !equal(t255550, get(p_107727, NM(186), SITE(164447))); })) {
{
(void)({ const Value t255551 = get(p_107727, NM(186), SITE(164448)); set(self, NM(3854), t255551, SITE(164449)); t255551; });
Value n3_107743 = ({ const Value t255552[] = {({ const Value t255553 = get(p_107727, NM(186), SITE(164451)); ({ const Value t255554[] = {Value(1.0)}; invoke(t255553, NM(74), SITE(164452), t255554, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164450)), undefined, t255552, uint32_t(2)); });
(void)({ const double t255559 = ({ Value t255558 = ({ const Value t255555 = element(G.NOSE_5110, i_107725); truthy(t255555) ? t255555 : Value(0.0); }); Jmax(num(t255558), (({ double t255557 = ({ double t255556 = (double(i32(num(n3_107743)) >> (u32(16.0) & 31)) * 0.3); (t255556 + (double(i32(double(i32(num(n3_107743)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t255557 + (double(i32(num(n3_107743)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1227), Value(t255559), SITE(164453)); t255559; });
}
}
(void)({ const Value t255560 = id_107728; set(self, NM(221), t255560, SITE(164454)); t255560; });
(void)({ const Value t255561 = get(st6_107718, NM(103), SITE(164455)); set(self, NM(3844), t255561, SITE(164456)); t255561; });
double dpr2_107730 = ({ Value t255564 = get(get(self, NM(746), SITE(164457)), NM(3), SITE(164458)); Jmin(num(t255564), ({ Value t255563 = get(get(x_107716, NM(1623), SITE(164459)), NM(29), SITE(164460)); (num(t255563) / Jmax(1.0, num(({ const Value t255562 = get(get(x_107716, NM(1623), SITE(164461)), NM(3855), SITE(164462)); truthy(t255562) ? t255562 : get(box11_107717, NM(4), SITE(164463)); })))); })); });
(void)({ const Value t255565 = null; set(self, NM(527), t255565, SITE(164464)); t255565; });
(void)({ const Value t255568 = (less(get(self, NM(152), SITE(164468)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107719, NM(735), SITE(164465))))) : ({ const Value t255566[] = {({ Value t255567 = get(self, NM(654), SITE(164466)); add(t255567, Value((num((truthy(get(q2_107719, NM(735), SITE(164467))) ? dt_107722 : Value((-num(dt_107722))))) / 0.6))); })}; call(G.clamp21_5105, undefined, t255566, uint32_t(1)); })); set(self, NM(654), t255568, SITE(164469)); t255568; });
Value near14_107731 = (truthy(get(q2_107719, NM(1460), SITE(164471))) ? Value(0.0) : ({ const Value t255569 = get(q2_107719, NM(450), SITE(164470)); truthy(t255569) ? t255569 : Value(0.0); })); Value l0_107732 = (truthy(get(q2_107719, NM(1460), SITE(164473))) ? Value(0.0) : ({ const Value t255570 = get(q2_107719, NM(3856), SITE(164472)); truthy(t255570) ? t255570 : Value(0.0); })); Value e_107733 = ({ const Value t255571[] = {Value(((std::fabs(num(({ const Value t255572 = get(st6_107718, NM(296), SITE(164474)); truthy(t255572) ? t255572 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_5105, undefined, t255571, uint32_t(1)); });
(void)({ const Value t255573 = l0_107732; set(get(get(self, NM(1506), SITE(164475)), NM(602), SITE(164476)), NM(481), t255573, SITE(164477)); t255573; });
Value pane__107734 = (truthy(({ const Value t255580 = ({ const bool t255577 = equal(get(q2_107719, NM(1460), SITE(164479)), Value(2.0)); !t255577 ? Value(t255577) : ({ Value t255575; t255575 = ({ const Value t255576 = element(G.ENDS_940, i_107725); if (t255576.none()) goto L255574; get(t255576, NM(1578), SITE(164480)); }); L255574: t255575; }); }); !truthy(t255580) ? t255580 : Value(!truthy(({ const Value t255579 = ({ const Value t255578 = get(element(G.ENDS_940, i_107725), NM(212), SITE(164481)); truthy(t255578) ? t255578 : get(get(element(G.ENDS_940, i_107725), NM(1578), SITE(164482)), NM(137), SITE(164483)); }); truthy(t255579) ? t255579 : get(A3_107726, NM(137), SITE(164484)); }))); })) ? get(self, NM(228), SITE(164478)) : null);
if (truthy(pane__107734)) {
{
Value k_107744 = ({ const Value t255581[] = {box11_107717}; call(G.scaleOf_5107, undefined, t255581, uint32_t(1)); }); double v_107745 = std::fabs(num(({ const Value t255582 = get(st6_107718, NM(296), SITE(164485)); truthy(t255582) ? t255582 : Value(0.0); })));
(void)({ const Value t255583 = pane__107734; ({ const Value t255584[] = {made(SHAPE(2491), {i_107725, k_107744, get(box11_107717, NM(4), SITE(164486)), ({ const Value t255585 = get(get(self, NM(1578), SITE(164487)), NM(852), SITE(164488)); truthy(t255585) ? t255585 : Value((num(get(box11_107717, NM(140), SITE(164489))) / 2.0)); }), Value(({ double t255587 = (num(get(box11_107717, NM(4), SITE(164490))) / 2.0); (t255587 - (num(({ const Value t255586[] = {i_107725, box11_107717, k_107744}; call(G.aside5_4969, undefined, t255586, uint32_t(3)); })) * num(k_107744))); })), Value(dpr2_107730), dt_107722, Value(v_107745), get(t_107720, NM(2649), SITE(164491)), ({ const Value t255588 = self; ({ const Value t255589[] = {Value(v_107745)}; invoke(t255588, NM(1802), SITE(164492), t255589, uint32_t(1)); }); }), ({ const Value t255593 = ({ Value t255591; t255591 = ({ const Value t255592 = get(t_107720, NM(2649), SITE(164493)); if (t255592.none()) goto L255590; get(t255592, NM(2539), SITE(164494)); }); L255590: t255591; }); !t255593.none() ? t255593 : Value(1.0); })})}; invoke(t255583, NM(76), SITE(164495), t255584, uint32_t(1)); }); });
}
} else {
(void)({ const Value t255594 = get(self, NM(228), SITE(164496)); ({ const Value t255595[] = {made(SHAPE(2385), {Value((-1.0))})}; invoke(t255594, NM(76), SITE(164497), t255595, uint32_t(1)); }); });
}
Value r4_107735 = ({ const Value t255596 = get(self, NM(1506), SITE(164498)); ({ const Value t255597[] = {x_107716, box11_107717, ({ Obj* t255598 = object(19); copyInto(t255598, st6_107718); t255598->put(NM(2950), pane__107734); copyInto(t255598, (truthy(l0_107732) ? made(SHAPE(1373), {Value(({ double t255600 = (num(l0_107732) * (1.0 - ({ double t255599 = ((0.15 * num(e_107733)) * num(e_107733)); (t255599 * (3.0 - (2.0 * num(e_107733)))); }))); (t255600 * (1.0 + (0.28 * num(near14_107731)))); }))}) : Value(object()))); t255598->put(NM(2824), Value(dpr2_107730)); t255598->put(NM(294), bare6_107724); t255598->put(NM(1015), Value(1.0)); t255598->put(NM(450), near14_107731); t255598->put(NM(287), ((equal(get(q2_107719, NM(1460), SITE(164500)), Value(2.0)) && !truthy(({ Value t255604; t255604 = ({ const Value t255605 = element(G.ENDS_940, i_107725); if (t255605.none()) goto L255603; get(t255605, NM(1578), SITE(164501)); }); L255603: t255604; }))) ? TX(2591) : ({ const Value t255602 = ({ Value t255601 = G.EYE5_5106; element(t255601, get(q2_107719, NM(1460), SITE(164499))); }); truthy(t255602) ? t255602 : TX(756); }))); t255598->put(NM(801), ({ Value t255609 = ({ const Value t255606[] = {i_107725}; call(G.seat2_4974, undefined, t255606, uint32_t(1)); }); add(t255609, Value((equal(get(q2_107719, NM(1460), SITE(164502)), Value(2.0)) ? (num(({ const Value t255607[] = {i_107725, box11_107717, ({ const Value t255608[] = {box11_107717}; call(G.scaleOf_5107, undefined, t255608, uint32_t(1)); })}; call(G.aside5_4969, undefined, t255607, uint32_t(3)); })) / 100.0) : 0.0))); })); t255598->put(NM(227), ({ const Value t255610[] = {Value((num(get(A3_107726, NM(42), SITE(164503))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_5105, undefined, t255610, uint32_t(3)); })); t255598->put(NM(3643), ({ const Value t255611[] = {i_107725}; call(G.lensOf_4999, undefined, t255611, uint32_t(1)); })); t255598->put(NM(85), len3_107729); t255598->put(NM(1568), get(q2_107719, NM(1568), SITE(164504))); t255598->put(NM(2240), get(q2_107719, NM(2240), SITE(164505))); t255598->put(NM(3642), ({ const Value t255616 = (truthy(get(q2_107719, NM(62), SITE(164508))) ? ({ const Value t255612 = self; ({ const Value t255613[] = {i_107725, box11_107717, q2_107719}; invoke(t255612, NM(62), SITE(164506), t255613, uint32_t(3)); }); }) : ({ const Value t255614 = self; ({ const Value t255615[] = {i_107725, box11_107717, q2_107719}; invoke(t255614, NM(702), SITE(164507), t255615, uint32_t(3)); }); })); set(self, NM(579), t255616, SITE(164509)); t255616; })); t255598->put(NM(158), Value(({ double t255626 = ({ double t255619 = Jmax(0.0, ((num(len3_107729) / 2.0) - 2.2)); (t255619 + (truthy(({ const Value t255618 = ({ const Value t255617 = get(q2_107719, NM(62), SITE(164512)); !truthy(t255617) ? t255617 : Value(!truthy(get(q2_107719, NM(1460), SITE(164513)))); }); !truthy(t255618) ? t255618 : Value(less(get(box11_107717, NM(4), SITE(164514)), Value(700.0), 0)); })) ? (equal(i_107725, Value(15.0)) ? (truthy(get(q2_107719, NM(680), SITE(164510))) ? 2.6 : 1.3) : (truthy(get(q2_107719, NM(680), SITE(164511))) ? 0.95 : 0.0)) : 0.0)); }); (t255626 + ({ double t255625 = (truthy(get(q2_107719, NM(62), SITE(164515))) ? 15.0 : 10.5); (t255625 * num(({ const Value t255624 = ({ Value t255621; t255621 = ({ const Value t255623 = ({ const Value t255622 = get(st6_107718, NM(482), SITE(164516)); if (t255622.none()) goto L255620; get(t255622, NM(1930), SITE(164517)); }); if (t255623.none()) goto L255620; get(t255623, NM(280), SITE(164518)); }); L255620: t255621; }); truthy(t255624) ? t255624 : Value(0.0); }))); })); }))); t255598->put(NM(882), Value(({ double t255632 = (truthy(get(q2_107719, NM(62), SITE(164519))) ? 3.4 : 3.0); (t255632 * num(({ const Value t255631 = ({ Value t255628; t255628 = ({ const Value t255630 = ({ const Value t255629 = get(st6_107718, NM(482), SITE(164520)); if (t255629.none()) goto L255627; get(t255629, NM(1930), SITE(164521)); }); if (t255630.none()) goto L255627; get(t255630, NM(280), SITE(164522)); }); L255627: t255628; }); truthy(t255631) ? t255631 : Value(0.0); }))); }))); t255598->put(NM(375), (less(get(self, NM(152), SITE(164525)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164524)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164523))))); t255598->put(NM(1141), made(SHAPE(2492), {get(q2_107719, NM(1568), SITE(164526)), Value(less(({ const Value t255636 = ({ Value t255634; t255634 = ({ const Value t255635 = get(st6_107718, NM(482), SITE(164527)); if (t255635.none()) goto L255633; get(t255635, NM(1913), SITE(164528)); }); L255633: t255634; }); !t255636.none() ? t255636 : Value(2.0); }), Value(1.0), 1)), id_107728, i_107725, made(SHAPE(2493), {i_107725, Value(!!truthy(get(st6_107718, NM(482), SITE(164529)))), get(st6_107718, NM(83), SITE(164530)), ({ Obj* t255637 = object(1); copyInto(t255637, p_107727); Value{t255637}; }), Value(true)}), Value(!!truthy(get(st6_107718, NM(1576), SITE(164531)))), ({ const Value t255638 = get(st6_107718, NM(2221), SITE(164532)); truthy(t255638) ? t255638 : Value(0.0); }), ({ const Value t255639 = get(q2_107719, NM(66), SITE(164533)); truthy(t255639) ? t255639 : Value(0.0); }), ({ const Value t255643 = ({ Value t255641; t255641 = ({ const Value t255642 = get(st6_107718, NM(197), SITE(164534)); if (t255642.none()) goto L255640; get(t255642, NM(392), SITE(164535)); }); L255640: t255641; }); truthy(t255643) ? t255643 : Value(0.0); }), ({ Value t255645; t255645 = ({ const Value t255646 = get(st6_107718, NM(197), SITE(164536)); if (t255646.none()) goto L255644; get(t255646, NM(158), SITE(164537)); }); L255644: t255645; }), ({ const Value t255647 = self; ({ const Value t255648[] = {st6_107718}; invoke(t255647, NM(3857), SITE(164538), t255648, uint32_t(1)); }); }), get(q2_107719, NM(2449), SITE(164539))})); Value{t255598}; })}; invoke(t255596, NM(451), SITE(164540), t255597, uint32_t(3)); }); });
(void)({ const bool t255649 = !!truthy(r4_107735); set(self, NM(2260), Value(t255649), SITE(164541)); t255649; });
if (truthy(get(self, NM(2324), SITE(164542)))) {
(void)({ const bool t255650 = true; set(self, NM(3843), Value(t255650), SITE(164543)); t255650; });
}
if (truthy(bare6_107724)) {
(void)({ const Value t255651 = self; ({ const Value t255652[] = {get(x_107716, NM(1623), SITE(164544)), box11_107717}; invoke(t255651, NM(145), SITE(164545), t255652, uint32_t(2)); }); });
}
if ((!truthy(r4_107735) || (less(get(self, NM(152), SITE(164546)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1506), SITE(164547)), NM(1190), SITE(164548)), NM(1062), SITE(164549)))))) {
return null;
}
Value whole3_107736 = (truthy(get(box11_107717, NM(394), SITE(164552))) ? ({ Obj* t255653 = object(2); copyInto(t255653, box11_107717); t255653->put(NM(140), ({ Value t255654 = get(box11_107717, NM(140), SITE(164550)); add(t255654, get(box11_107717, NM(394), SITE(164551))); })); Value{t255653}; }) : box11_107717);
double cool_107737 = ({ Value t255655 = get(t_107720, NM(500), SITE(164553)); f59(t255655, get(st6_107718, NM(103), SITE(164554))); }); double kin5_107738 = ({ Value t255656 = get(t_107720, NM(500), SITE(164555)); f60(t255656, get(st6_107718, NM(103), SITE(164556))); }); Value soon2_107739 = ({ const bool t255661 = (kin5_107738 > 0.0); t255661 ? Value(t255661) : ({ const Value t255659 = ({ const Value t255657 = get(t_107720, NM(500), SITE(164557)); ({ const Value t255658[] = {Value((num(get(st6_107718, NM(103), SITE(164558))) - 60.0)), add(get(st6_107718, NM(103), SITE(164559)), Value(420.0)), TX(61)}; invoke(t255657, NM(100), SITE(164560), t255658, uint32_t(3)); }); }); ({ const Value t255660[] = {Value(function(w18174, "", 1, {st6_107718}, 2))}; invoke(t255659, NM(73), SITE(164561), t255660, uint32_t(1)); }); }); }); Value lampLit_107740 = ({ const Value t255663 = self; Value t255662 = get(t255663, NM(3858), SITE(164562)); if (!truthy(t255662)) { t255662 = made(SHAPE(1871), {Value(function(w18175, "paint", 1, {}, 2))}); set(t255663, NM(3858), t255662, SITE(164563)); } t255662; }); Value tone3_107741 = Value(function(w18177, "tone3", 1, {r4_107735, Value(kin5_107738)}, 2));
(void)({ const double t255664 = 1.0; set(lampLit_107740, NM(65), Value(t255664), SITE(164564)); t255664; });
(void)({ const double t255665 = cool_107737; set(lampLit_107740, NM(2354), Value(t255665), SITE(164565)); t255665; });
if (less(get(self, NM(152), SITE(164566)), Value(1.0), 3)) {
(void)({ Value t255672 = made(SHAPE(2494), {x_107716, G.css2_2566, G.mixc3_2567, whole3_107736, get(r4_107735, NM(189), SITE(164567)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2271(t255672, (({ Value t255671 = ({ const Value t255668 = ({ const Value t255667 = self; Value t255666 = get(t255667, NM(287), SITE(164568)); if (!truthy(t255666)) { t255666 = construct(G.Eye_2610, nullptr, uint32_t(0)); set(t255667, NM(287), t255666, SITE(164569)); } t255666; }); ({ const Value t255669[] = {Value(kin5_107738), get(st6_107718, NM(103), SITE(164570)), get(t_107720, NM(502), SITE(164571))}; invoke(t255668, NM(681), SITE(164572), t255669, uint32_t(3)); }); }); (num(t255671) * num(({ const Value t255670 = get(get(r4_107735, NM(189), SITE(164573)), NM(576), SITE(164574)); truthy(t255670) ? t255670 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t255674 = equal(get(q2_107719, NM(1460), SITE(164575)), Value(1.0)); !t255674 ? Value(t255674) : ({ const Value t255673[] = {i_107725}; call(G.lensOf_4999, undefined, t255673, uint32_t(1)); }); }))) {
{
Value O2_107754 = get(get(self, NM(1506), SITE(164576)), NM(1190), SITE(164577)); Value v_107755 = ({ const Value t255675 = get(st6_107718, NM(296), SITE(164578)); truthy(t255675) ? t255675 : Value(0.0); }); Value h4_107756 = ({ const Value t255676 = get(p_107727, NM(186), SITE(164579)); ({ const Value t255677[] = {TX(1788), TX(2)}; invoke(t255676, NM(1659), SITE(164580), t255677, uint32_t(2)); }); }); Value body3_107757 = ({ const Value t255678 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t255679[] = {Value(function(w18179, "", 1, {h4_107756}, 2))}; invoke(t255678, NM(16), SITE(164581), t255679, uint32_t(1)); }); });
(void)f5345(x_107716, whole3_107736, made(SHAPE(2495), {Value(!!truthy(get(box11_107717, NM(394), SITE(164582)))), i_107725, get(r4_107735, NM(116), SITE(164583)), get(r4_107735, NM(852), SITE(164584)), get(st6_107718, NM(103), SITE(164585)), v_107755, body3_107757, tone3_107741, Value(({ double t255682 = (truthy(get(get(self, NM(1506), SITE(164586)), NM(12), SITE(164587))) ? (-1.0) : 1.0); (t255682 * (({ Value t255681 = get(st6_107718, NM(639), SITE(164590)); !equal(t255681, ({ 0.0; undefined; })); }) ? (0.5 * num(get(st6_107718, NM(639), SITE(164588)))) : ({ double t255680 = (((2.7 * 24.0) * num(get(O2_107754, NM(374), SITE(164589)))) / 0.0048); (t255680 / Jmax(90.0, (num(v_107755) * num(v_107755)))); }))); })), (less(get(self, NM(152), SITE(164592)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164591)))}));
}
}
if (truthy(({ const bool t255686 = equal(get(q2_107719, NM(1460), SITE(164593)), Value(2.0)); !t255686 ? Value(t255686) : ({ Value t255684; t255684 = ({ const Value t255685 = element(G.ENDS_940, i_107725); if (t255685.none()) goto L255683; get(t255685, NM(1578), SITE(164594)); }); L255683: t255684; }); }))) {
{
Value O2_107759 = get(get(self, NM(1506), SITE(164595)), NM(1190), SITE(164596)); double v_107760 = std::fabs(num(({ const Value t255687 = get(st6_107718, NM(296), SITE(164597)); truthy(t255687) ? t255687 : Value(0.0); }))); Value k_107761 = ({ const Value t255688[] = {box11_107717}; call(G.scaleOf_5107, undefined, t255688, uint32_t(1)); }); Value open11_107762 = ({ const Value t255690 = ({ const Value t255689 = get(element(G.ENDS_940, i_107725), NM(212), SITE(164598)); truthy(t255689) ? t255689 : get(get(element(G.ENDS_940, i_107725), NM(1578), SITE(164599)), NM(137), SITE(164600)); }); truthy(t255690) ? t255690 : get(A3_107726, NM(137), SITE(164601)); }); Value J4_107763 = get(get(self, NM(1506), SITE(164602)), NM(3193), SITE(164603)); Value T6_107764 = ({ Value t255692; t255692 = ({ const Value t255693 = J4_107763; if (t255693.none()) goto L255691; get(t255693, NM(1578), SITE(164604)); }); L255691: t255692; }); Value w_107765 = get(q2_107719, NM(1568), SITE(164605)); Value cx_107766 = ({ Value t255694 = get(box11_107717, NM(7), SITE(164606)); add(t255694, Value((num(get(box11_107717, NM(4), SITE(164607))) / 2.0))); }); double ax2_107767 = (num(cx_107766) - (num(({ const Value t255695[] = {i_107725, box11_107717, k_107761}; call(G.aside5_4969, undefined, t255695, uint32_t(3)); })) * num(k_107761))); Value cy_107768 = ({ Value t255696 = get(box11_107717, NM(8), SITE(164608)); add(t255696, get(r4_107735, NM(852), SITE(164609))); }); double m3_107769 = (truthy(get(get(self, NM(1506), SITE(164610)), NM(12), SITE(164611))) ? (-1.0) : 1.0); Value hit3_107770 = (truthy(({ const Value t255697 = T6_107764; !truthy(t255697) ? t255697 : Value(equal(get(w_107765, NM(83), SITE(164612)), TX(2787))); })) ? made(SHAPE(2496), {k_107761, Value(ax2_107767), cy_107768}) : null); Value side8_107771 = ({ const Value t255699 = ({ Value t255698 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t255698, get(get(element(G.ENDS_940, i_107725), NM(1578), SITE(164613)), NM(271), SITE(164614))); }); truthy(t255699) ? t255699 : Value(0.0); });
(void)({ const Value t255700 = x_107716; invoke(t255700, NM(35), SITE(164615), nullptr, uint32_t(0)); });
if (truthy(T6_107764)) {
{
double f3_107772 = (70.0 * num(k_107761)); double dx_107773 = ((m3_107769 * num(get(T6_107764, NM(7), SITE(164616)))) * f3_107772); double dy_107774 = ({ double t255703 = ((-num(get(T6_107764, NM(8), SITE(164617)))) * f3_107772); (t255703 + ({ double t255702 = Jpow(num(({ const Value t255701 = get(J4_107763, NM(1139), SITE(164618)); truthy(t255701) ? t255701 : Value(0.0); })), 2.0); (t255702 * num(get(box11_107717, NM(140), SITE(164619)))); })); }); double z_107775 = ({ double t255705 = (1.0 / (1.0 - num(({ const Value t255704[] = {Value((num(get(T6_107764, NM(450), SITE(164620))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_5105, undefined, t255704, uint32_t(3)); })))); Jmax(t255705, (1.0 + ((2.0 * std::fabs(dx_107773)) / num(get(box11_107717, NM(4), SITE(164621)))))); });
(void)({ const Value t255706 = x_107716; invoke(t255706, NM(119), SITE(164622), nullptr, uint32_t(0)); });
(void)({ const Value t255707 = x_107716; ({ const Value t255708[] = {get(box11_107717, NM(7), SITE(164623)), get(box11_107717, NM(8), SITE(164624)), get(box11_107717, NM(4), SITE(164625)), get(whole3_107736, NM(140), SITE(164626))}; invoke(t255707, NM(120), SITE(164627), t255708, uint32_t(4)); }); });
(void)({ const Value t255709 = x_107716; invoke(t255709, NM(121), SITE(164628), nullptr, uint32_t(0)); });
(void)({ const Value t255710 = x_107716; ({ const Value t255711[] = {add(cx_107766, Value(dx_107773)), add(cy_107768, Value(dy_107774))}; invoke(t255710, NM(187), SITE(164629), t255711, uint32_t(2)); }); });
(void)({ const Value t255712 = x_107716; ({ const Value t255713[] = {Value(z_107775), Value(z_107775)}; invoke(t255712, NM(188), SITE(164630), t255713, uint32_t(2)); }); });
(void)({ const Value t255714 = x_107716; ({ const Value t255715[] = {Value((-num(cx_107766))), Value((-num(cy_107768)))}; invoke(t255714, NM(187), SITE(164631), t255715, uint32_t(2)); }); });
if (!truthy(get(J4_107763, NM(1139), SITE(164632)))) {
{
(void)({ const Value t255716 = TX(5848); set(x_107716, NM(27), t255716, SITE(164633)); t255716; });
(void)({ const Value t255717 = x_107716; ({ const Value t255718[] = {get(box11_107717, NM(7), SITE(164634)), Value((num(({ Value t255719 = get(box11_107717, NM(8), SITE(164635)); add(t255719, get(whole3_107736, NM(140), SITE(164636))); })) - 1.0)), get(box11_107717, NM(4), SITE(164637)), get(whole3_107736, NM(140), SITE(164638))}; invoke(t255717, NM(46), SITE(164639), t255718, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t255721 = ({ const Value t255720 = hit3_107770; !truthy(t255720) ? t255720 : Value(!truthy(get(element(G.ENDS_940, i_107725), NM(212), SITE(164640)))); }); !truthy(t255721) ? t255721 : get(get(element(G.ENDS_940, i_107725), NM(1578), SITE(164641)), NM(2447), SITE(164642)); }))) {
(void)({ const Value t255722[] = {x_107716, w_107765, ({ Obj* t255723 = object(3); copyInto(t255723, hit3_107770); t255723->put(NM(58), Value(((-num(side8_107771)) * 24.0))); t255723->put(NM(189), get(r4_107735, NM(189), SITE(164643))); Value{t255723}; })}; call(G.sheet7_8195, undefined, t255722, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t255724 = hit3_107770; !truthy(t255724) ? t255724 : Value(!truthy(open11_107762)); }))) {
(void)({ const Value t255725[] = {x_107716, w_107765, ({ Obj* t255726 = object(3); copyInto(t255726, hit3_107770); t255726->put(NM(65), get(get(r4_107735, NM(189), SITE(164644)), NM(65), SITE(164645))); t255726->put(NM(271), ({ const Value t255727 = side8_107771; truthy(t255727) ? t255727 : Value((-1.0)); })); Value{t255726}; })}; call(G.pane9_8196, undefined, t255725, uint32_t(3)); });
}
(void)({ const Value t255728 = get(self, NM(1578), SITE(164646)); ({ const Value t255729[] = {x_107716, box11_107717, made(SHAPE(2497), {pane__107734, get(st6_107718, NM(83), SITE(164647)), Value(!truthy(get(q2_107719, NM(260), SITE(164648)))), i_107725, get(q2_107719, NM(2443), SITE(164649)), ({ Value t255731; t255731 = ({ const Value t255733 = ({ const Value t255732 = get(q2_107719, NM(2443), SITE(164650)); if (t255732.none()) goto L255730; get(t255732, NM(2358), SITE(164651)); }); if (t255733.none()) goto L255730; get(t255733, NM(2007), SITE(164652)); }); L255730: t255731; }), get(q2_107719, NM(174), SITE(164653)), Value(Jmax(0.001, num(dt_107722))), p_107727, get(r4_107735, NM(189), SITE(164654)), get(r4_107735, NM(1503), SITE(164655)), Value(kin5_107738), soon2_107739, lampLit_107740, ({ const Value t255734 = get(q2_107719, NM(66), SITE(164656)); truthy(t255734) ? t255734 : Value(0.0); }), ({ const Value t255735 = self; ({ const Value t255736[] = {dt_107722}; invoke(t255735, NM(1271), SITE(164657), t255736, uint32_t(1)); }); }), ({ const Value t255737[] = {({ const Value t255741 = ({ Value t255739; t255739 = ({ const Value t255740 = get(get(self, NM(1506), SITE(164658)), NM(1199), SITE(164659)); if (t255740.none()) goto L255738; get(t255740, NM(613), SITE(164660)); }); L255738: t255739; }); truthy(t255741) ? t255741 : Value(0.0); })}; call(G.clamp21_5105, undefined, t255737, uint32_t(1)); }), get(st6_107718, NM(174), SITE(164661)), Value(dpr2_107730), ({ double t255749 = ({ double t255744 = (truthy(get(get(self, NM(1506), SITE(164662)), NM(12), SITE(164663))) ? (-1.0) : 1.0); (t255744 * num((({ Value t255743 = get(st6_107718, NM(639), SITE(164666)); !equal(t255743, ({ 0.0; undefined; })); }) ? Value((1.5 * num(get(st6_107718, NM(639), SITE(164664))))) : ({ const Value t255742[] = {Value(((((2.7 * 24.0) * num(get(O2_107759, NM(374), SITE(164665)))) / 0.0048) / Jmax(90.0, (v_107760 * v_107760)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_5105, undefined, t255742, uint32_t(3)); })))); }); add(Value(t255749), ({ const Value t255748 = ({ Value t255746; t255746 = ({ const Value t255747 = T6_107764; if (t255747.none()) goto L255745; get(t255747, NM(639), SITE(164667)); }); L255745: t255746; }); truthy(t255748) ? t255748 : Value(0.0); })); }), get(r4_107735, NM(852), SITE(164668)), get(self, NM(527), SITE(164669)), k_107761, (({ Value t255752 = get(box11_107717, NM(4), SITE(164671)); less(t255752, get(box11_107717, NM(140), SITE(164672)), 1); }) ? ({ const Value t255750 = G.Cab_4985; ({ const Value t255751[] = {i_107725, box11_107717, k_107761, q2_107719}; invoke(t255750, NM(3851), SITE(164670), t255751, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(164674)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164673)))})}; invoke(t255728, NM(451), SITE(164675), t255729, uint32_t(3)); }); });
(void)({ Value t255755 = get(self, NM(228), SITE(164679)); ({ const double t255754 = ({ Value t255753 = get(r4_107735, NM(852), SITE(164676)); (num(t255753) - num(get(get(self, NM(1578), SITE(164677)), NM(852), SITE(164678)))); }); set(t255755, NM(882), Value(t255754), SITE(164680)); t255754; }); });
if (truthy(({ const Value t255756 = hit3_107770; !truthy(t255756) ? t255756 : Value(!truthy(open11_107762)); }))) {
{
Value C7_107776 = get(element(G.ENDS_940, i_107725), NM(1578), SITE(164681));
(void)({ const Value t255757[] = {x_107716, w_107765, made(SHAPE(2498), {k_107761, Value((ax2_107767 + (num(get(get(C7_107776, NM(150), SITE(164682)), NM(7), SITE(164683))) * num(k_107761)))), Value(({ Value t255761 = ({ Value t255758 = get(box11_107717, NM(8), SITE(164684)); add(t255758, get(get(self, NM(1578), SITE(164685)), NM(852), SITE(164686))); }); (num(t255761) - (num(({ const Value t255759 = G.Cab_4985; ({ const Value t255760[] = {i_107725}; invoke(t255759, NM(3708), SITE(164687), t255760, uint32_t(1)); }); })) * num(k_107761))); })), get(r4_107735, NM(189), SITE(164688))})}; call(G.bag_8197, undefined, t255757, uint32_t(3)); });
}
}
(void)({ const Value t255762 = x_107716; invoke(t255762, NM(40), SITE(164689), nullptr, uint32_t(0)); });
}
}
(void)({ const double t255763 = 1.0; set(self, NM(152), Value(t255763), SITE(164690)); t255763; });
if (truthy(({ const bool t255764 = less(get(self, NM(152), SITE(164691)), Value(1.0), 3); !t255764 ? Value(t255764) : want_107723; }))) {
{
(void)({ const Value t255766 = add(({ const Value t255765 = get(self, NM(282), SITE(164692)); truthy(t255765) ? t255765 : Value(0.0); }), dt_107722); set(self, NM(282), t255766, SITE(164693)); t255766; });
if (less(get(self, NM(282), SITE(164694)), Value(5.0), 1)) {
{
(void)({ const double t255767 = (-20.0); set(self, NM(282), Value(t255767), SITE(164695)); t255767; });
(void)({ Value t255769; t255769 = ({ const Value t255772 = get(({ const Value t255770[] = {({ const Value t255771 = get(t_107720, NM(481), SITE(164696)); truthy(t255771) ? t255771 : get(t_107720, NM(500), SITE(164697)); })}; call(G.liveOf_2681, undefined, t255770, uint32_t(1)); }), NM(1467), SITE(164698)); if (t255772.none()) goto L255768; invoke(t255772, NM(530), SITE(164699), nullptr, uint32_t(0)); }); L255768: t255769; });
}
}
}
} else {
(void)({ const double t255773 = 0.0; set(self, NM(282), Value(t255773), SITE(164700)); t255773; });
}
return r4_107735;
}
// function 155827
Value w18243(const Call& c) { (void)c;     Value c2_108134 = c[0]; 
return Value(equal(get(get(c2_108134, NM(1270), SITE(166054)), NM(3876), SITE(166055)), Value(12.0)));
}
// function 155915
Value w18272(const Call& c) { Globals& G = *now_; (void)c;     Value k_108172 = c[0]; 
return listed({({ const Value t257206 = k_108172; ({ const Value t257207[] = {lengthOf(({ const Value t257208[] = {get(G.D8_5147, NM(219), SITE(166144))}; call(G.pre_5143, undefined, t257208, uint32_t(1)); }), SITE(166145))}; invoke(t257206, NM(74), SITE(166146), t257207, uint32_t(1)); }); }), ({ const Value t257209 = global(NM(3877), SITE(166147)); ({ const Value t257210[] = {k_108172}; invoke(t257209, NM(3878), SITE(166148), t257210, uint32_t(1)); }); })});
}
// set8 156176
Value f18304(Value k_108256, Value name_108257, double lo_108258, Value hi_108259, double st6_108260, Value note2_108261, Value open11_108247) { 
return glue({TX(14222), name_108257, TX(14223), k_108256, TX(14224), k_108256, TX(14225), Value(lo_108258), TX(14226), hi_108259, TX(14227), Value(st6_108260), TX(14228), (equal(k_108256, TX(54)) ? TX(2) : (truthy(open11_108247) ? TX(2) : TX(2957))), TX(14229), note2_108261, TX(14230)});
}
// frame 156360
Value w18332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t257794; t257794 = ({ const Value t257795 = get(self, NM(747), SITE(166779)); if (t257795.none()) goto L257793; ({ const Value t257796[] = {null}; invoke(t257795, NM(451), SITE(166780), t257796, uint32_t(1)); }); }); L257793: t257794; });
return undefined;
}
// num5 156871
Value w18363(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108414 = c[0]; Value i_108415 = c[1]; Value lo_108416 = c[2]; Value hi_108417 = c[3]; Value t257920 = c[4]; if (t257920.undef()) t257920 = Value(1.0); Value k_108418 = t257920; 
return ({ const Value t257921[] = {Value((num(({ const Value t257922 = element(a2_108414, i_108415); truthy(t257922) ? t257922 : Value(0.0); })) / num(k_108418))), lo_108416, hi_108417}; call(G.clamp4_264, undefined, t257921, uint32_t(3)); });
}
// btn 158689
Value f18521(Value v_109139, Value t_109140, Value main_109141) { 
return glue({TX(14330), (truthy(main_109141) ? TX(14331) : TX(2)), TX(14332), v_109139, TX(5097), t_109140, TX(5148)});
}
// doused 159257
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109260 = get(self, NM(219), SITE(169606));
if (truthy(({ const Value t260640 = get(n3_109260, NM(2638), SITE(169607)); truthy(t260640) ? t260640 : Value((!truthy(get(n3_109260, NM(1322), SITE(169608))) && !truthy(get(get(n3_109260, NM(2250), SITE(169609)), NM(1322), SITE(169610))))); }))) {
return undefined;
}
(void)({ const bool t260641 = true; set(n3_109260, NM(2638), Value(t260641), SITE(169611)); t260641; });
(void)({ const bool t260642 = false; set(n3_109260, NM(1322), Value(t260642), SITE(169612)); t260642; });
(void)({ const Value t260643 = null; set(n3_109260, NM(4025), t260643, SITE(169613)); t260643; });
if ((less(get(self, NM(2378), SITE(169614)), Value(0.0), 1) && !truthy(get(n3_109260, NM(2073), SITE(169615))))) {
{
(void)({ const double t260644 = Jmin(num(get(self, NM(2378), SITE(169616))), 0.5); set(self, NM(2378), Value(t260644), SITE(169617)); t260644; });
(void)({ const double t260645 = Jmin(num(get(self, NM(1572), SITE(169618))), 3.0); set(self, NM(1572), Value(t260645), SITE(169619)); t260645; });
return ({ const Value t260646 = self; ({ const Value t260647[] = {Value(0.8), Value(3.0), listed({TX(14412), TX(14408)}), made(SHAPE(2570), {Value(0.15), Value(0.8)})}; invoke(t260646, NM(4010), SITE(169620), t260647, uint32_t(4)); }); });
}
}
double w_109261 = (truthy(({ const Value t260652 = ({ const Value t260648 = get(self, NM(1478), SITE(169621)); ({ const Value t260649[] = {Value(function(w18561, "", 1, {self}, 2))}; invoke(t260648, NM(73), SITE(169622), t260649, uint32_t(1)); }); }); truthy(t260652) ? t260652 : ({ const Value t260650 = get(self, NM(142), SITE(169623)); ({ const Value t260651[] = {Value(function(w18562, "", 1, {}, 2))}; invoke(t260650, NM(73), SITE(169624), t260651, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t260653 = self; ({ const Value t260654[] = {Value(0.2)}; invoke(t260653, NM(3671), SITE(169625), t260654, uint32_t(1)); }); });
(void)({ const Value t260657 = ({ const Value t260655 = get(self, NM(142), SITE(169626)); ({ const Value t260656[] = {Value(function(w18563, "", 1, {}, 2))}; invoke(t260655, NM(70), SITE(169627), t260656, uint32_t(1)); }); }); set(self, NM(142), t260657, SITE(169628)); t260657; });
(void)({ const Value t260658 = self; ({ const Value t260659[] = {Value(3.0), listed({TX(1428), TX(1428), TX(14420)}), made(SHAPE(2570), {Value(0.6), Value(w_109261)})}; invoke(t260658, NM(3044), SITE(169629), t260659, uint32_t(3)); }); });
(void)({ const Value t260660 = self; ({ const Value t260661[] = {Value((num(get(self, NM(110), SITE(169630))) * 0.5)), Value(2.0), listed({TX(1672), TX(14407)}), made(SHAPE(2567), {Value((w_109261 + 2.0))})}; invoke(t260660, NM(4010), SITE(169631), t260661, uint32_t(4)); }); });
return undefined;
}
// quiet 159609
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109416 = c[0]; Value s2_109417 = c[1]; Value t261297 = c[2]; if (t261297.undef()) t261297 = Value(0.0); Value older_109418 = t261297; 
for (Walk t261298(({ Arr* t261299 = array(1); spread(t261299, get(self, NM(1478), SITE(170245))); Value{t261299}; })); t261298.next();) { Value v_109419 = t261298.now();
if (((less(get(v_109419, NM(4022), SITE(170246)), below5_109416, 2) && less(Value(({ Value t261300 = get(self, NM(174), SITE(170247)); (num(t261300) - num(get(v_109419, NM(123), SITE(170248)))); })), older_109418, 3)) && (!equal(get(v_109419, NM(2341), SITE(170249)), TX(14410)) || less(below5_109416, Value(2.0), 1)))) {
(void)({ const Value t261301 = self; ({ const Value t261302[] = {v_109419, s2_109417}; invoke(t261301, NM(1126), SITE(170250), t261302, uint32_t(2)); }); });
}
}
(void)({ const Value t261305 = ({ const Value t261303 = get(self, NM(142), SITE(170251)); ({ const Value t261304[] = {Value(function(w18607, "", 1, {below5_109416}, 2))}; invoke(t261303, NM(70), SITE(170252), t261304, uint32_t(1)); }); }); set(self, NM(142), t261305, SITE(170253)); t261305; });
return undefined;
}
// decode 159740
Value w18624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109469 = c[0]; 
return ({ const Value t261491 = ({ const Value t261489 = ({ const Value t261487 = self; ({ const Value t261488[] = {id_109469}; invoke(t261487, NM(1325), SITE(170438), t261488, uint32_t(1)); }); }); ({ const Value t261490[] = {Value(function(w18625, "", 1, {self}, 2))}; invoke(t261489, NM(1336), SITE(170439), t261490, uint32_t(1)); }); }); ({ const Value t261492[] = {Value(function(w18627, "", 0, {}, 2))}; invoke(t261491, NM(2829), SITE(170440), t261492, uint32_t(1)); }); });
}
// function 159953
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109577 = c[0]; 
return Value((({ double t262049 = ({ double t262046 = ({ Value t262044 = ({ const Value t262041 = e_109577; ({ const Value t262042[] = {TX(14439), TX(636)}; invoke(t262041, NM(81), SITE(170846), t262042, uint32_t(2)); }); }); (num(t262044) * (truthy(({ const Value t262043[] = {e_109577, TX(14440), TX(14441)}; call(G.at16_5343, undefined, t262043, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t262046 * num(({ Value t262045 = get(e_109577, NM(607), SITE(170847)); add(t262045, Value((0.3 * num(get(e_109577, NM(426), SITE(170848)))))); }))); }); (t262049 * num(add(Value(0.35), ({ const Value t262047 = e_109577; ({ const Value t262048[] = {Value(20.0), Value(160.0)}; invoke(t262047, NM(678), SITE(170849), t262048, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159973
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109595 = c[0]; 
return Value((({ double t262183 = ({ Value t262180 = ({ const Value t262178[] = {e_109595, TX(14446), TX(12804), TX(2561), TX(14444)}; call(G.at16_5343, undefined, t262178, uint32_t(5)); }); (num(t262180) * num(({ Value t262179 = get(e_109595, NM(607), SITE(170914)); add(t262179, Value((0.5 * num(get(e_109595, NM(426), SITE(170915)))))); }))); }); (t262183 * num(({ const Value t262181 = e_109595; ({ const Value t262182[] = {Value(75.0), Value(262.0)}; invoke(t262181, NM(678), SITE(170916), t262182, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160011
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value e_109631 = c[0]; 
return Value(({ double t262409 = ({ double t262406 = ({ Value t262404 = ({ const Value t262402[] = {e_109631, TX(14450), TX(2100), TX(13073), TX(14451), TX(14455)}; call(G.at16_5343, undefined, t262402, uint32_t(6)); }); (num(t262404) * (truthy(({ const Value t262403 = get(e_109631, NM(1445), SITE(171018)); truthy(t262403) ? t262403 : Value(less(get(e_109631, NM(489), SITE(171019)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t262406 * num(({ Value t262405 = get(e_109631, NM(607), SITE(171020)); add(t262405, Value((0.9 * num(get(e_109631, NM(426), SITE(171021)))))); }))); }); (t262409 * num((equal(get(e_109631, NM(650), SITE(171023)), TX(14451)) ? Value(1.0) : ({ const Value t262407 = e_109631; ({ const Value t262408[] = {Value(270.0), Value(95.0)}; invoke(t262407, NM(678), SITE(171022), t262408, uint32_t(2)); }); })))); }));
}
// function 160032
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value e_109651 = c[0]; 
return Value((({ Value t262522 = ({ Value t262520 = ({ const Value t262517 = e_109651; ({ const Value t262518[] = {TX(34)}; invoke(t262517, NM(81), SITE(171079), t262518, uint32_t(1)); }); }); add(t262520, ({ const Value t262519[] = {e_109651, TX(13264)}; call(G.at16_5343, undefined, t262519, uint32_t(2)); })); }); (num(t262522) * num(({ Value t262521 = get(e_109651, NM(576), SITE(171080)); add(t262521, Value((0.5 * num(get(e_109651, NM(426), SITE(171081)))))); }))); }) * 0.35));
}
// function 160071
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109686 = c[0]; 
return Value((({ double t262840 = ({ double t262838 = ({ double t262835 = ({ Value t262833 = ({ const Value t262829 = e_109686; ({ const Value t262830[] = {TX(265)}; invoke(t262829, NM(81), SITE(171209), t262830, uint32_t(1)); }); }); (num(t262833) * (truthy(({ const Value t262831 = e_109686; ({ const Value t262832[] = {TX(600)}; invoke(t262831, NM(81), SITE(171210), t262832, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t262835 * num(({ const Value t262834[] = {e_109686, Value(10.5), Value(21.8)}; call(G.hours_5344, undefined, t262834, uint32_t(3)); }))); }); (t262838 * num(({ const Value t262836 = e_109686; ({ const Value t262837[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t262836, NM(678), SITE(171211), t262837, uint32_t(3)); }); }))); }); (t262840 * num(({ const Value t262839[] = {get(e_109686, NM(490), SITE(171212)), Value(15.0), Value(20.0)}; call(G.up3_5341, undefined, t262839, uint32_t(3)); }))); }) * 0.6));
}
// function 160113
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109727 = c[0]; 
return Value(({ double t263120 = ({ double t263117 = ({ double t263116 = ({ double t263113 = ({ Value t263111 = ({ const Value t263107 = e_109727; ({ const Value t263108[] = {Value(195.0), Value(272.0)}; invoke(t263107, NM(678), SITE(171344), t263108, uint32_t(2)); }); }); (num(t263111) * num(({ const Value t263109 = e_109727; ({ const Value t263110[] = {Value(16.0), Value(30.0)}; invoke(t263109, NM(651), SITE(171345), t263110, uint32_t(2)); }); }))); }); (t263113 * num(({ const Value t263112[] = {get(e_109727, NM(490), SITE(171346)), Value(14.0), Value(19.0)}; call(G.up3_5341, undefined, t263112, uint32_t(3)); }))); }); (t263116 * num(({ const Value t263114 = e_109727; ({ const Value t263115[] = {TX(179), TX(14438)}; invoke(t263114, NM(81), SITE(171347), t263115, uint32_t(2)); }); }))); }); (t263117 * double(less(get(e_109727, NM(140), SITE(171348)), Value(2200.0), 0))); }); (t263120 * (0.4 + (0.6 * num(({ const Value t263118 = e_109727; ({ const Value t263119[] = {Value(37.0)}; invoke(t263118, NM(96), SITE(171349), t263119, uint32_t(1)); }); }))))); }));
}
// function 160149
Value w18856(const Call& c) { (void)c;     Value e_109756 = c[0]; 
return Value(1.0);
}
// function 160258
Value w18915(const Call& c) { (void)c;     Value e_109820 = c[0]; 
return Value((({ Value t263574 = ({ Value t263571 = ({ Value t263570 = get(e_109820, NM(426), SITE(171571)); add(t263570, Value((0.5 * num(get(e_109820, NM(4076), SITE(171572)))))); }); add(t263571, Value((0.3 * num(get(e_109820, NM(607), SITE(171573)))))); }); (num(t263574) * num(({ const Value t263572 = e_109820; ({ const Value t263573[] = {Value(125.0), Value(250.0)}; invoke(t263572, NM(678), SITE(171574), t263573, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160317
Value w18969(const Call& c) { (void)c;     Value e_109874 = c[0]; 
return Value(({ double t263918 = ({ double t263916 = (0.15 + (0.8 * num(({ const Value t263912 = e_109874; ({ const Value t263913[] = {Value(1500.0)}; invoke(t263912, NM(450), SITE(171771), t263913, uint32_t(1)); }); })))); (t263916 * num(({ const Value t263914 = e_109874; ({ const Value t263915[] = {TX(628), TX(492), TX(3653)}; invoke(t263914, NM(81), SITE(171772), t263915, uint32_t(3)); }); }))); }); (t263918 * ({ double t263917 = (0.5 + (0.6 * num(get(e_109874, NM(426), SITE(171773))))); (t263917 + (0.3 * num(get(e_109874, NM(607), SITE(171774))))); })); }));
}
// function 160595
Value w19043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110019 = c.fn->held_()[0];  Value i_110032 = c[0]; 
return Value(({ double t264732 = ({ double t264731 = ({ Value t264730 = get(i_110032, NM(103), SITE(172389)); (num(t264730) - num(get(self, NM(1912), SITE(172390)))); }); Jhypot(t264731, num(get(i_110032, NM(493), SITE(172391)))); }); (t264732 < (num(b_110019) * 1.6)); }));
}
// function 161802
Value w19179(const Call& c) { (void)c;   const Value s2_110531 = c.fn->held_()[0]; const Value f3_110532 = c.fn->held_()[1]; const Value g_110533 = c.fn->held_()[2]; Box* extra2_110536 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t266689(({ Arr* t266690 = array(4); t266690->push(s2_110531); t266690->push(f3_110532); t266690->push(g_110533); spread(t266690, extra2_110536->v); Value{t266690}; })); t266689.next();) { Value q2_110547 = t266689.now();
{ try {
(void)({ Value t266693; t266693 = ({ const Value t266694 = q2_110547; if (t266694.none()) goto L266692; invoke(t266694, NM(3898), SITE(174332), nullptr, uint32_t(0)); }); L266692: t266693; });
}
 catch (Thrown& t266691) { (void)t266691; 
} }
}
return undefined;
}
// says 163071
Value w19367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111202 = c[0]; Value w_111203 = c[1]; 
Value T6_111204 = get(self, NM(2514), SITE(176037));
if (truthy(T6_111204)) {
(void)({ Value t268599 = get(T6_111204, NM(103), SITE(176038)); Value t268600 = ({ const Value t268593 = get(self, NM(296), SITE(176039)); ({ const Value t268594[] = {get(get(self, NM(1782), SITE(176040)), NM(7), SITE(176041))}; invoke(t268593, NM(477), SITE(176042), t268594, uint32_t(1)); }); }); double t268601 = ({ Value t268595 = get(get(self, NM(296), SITE(176043)), NM(8), SITE(176044)); (num(t268595) - (1.92 * num(get(get(self, NM(296), SITE(176045)), NM(152), SITE(176046))))); }); f5470(x_111202, t268599, t268600, t268601, w_111203, ({ Value t268598 = ({ const Value t268596[] = {Value((num(get(T6_111204, NM(174), SITE(176047))) * 4.0))}; call(G.clamp27_5418, undefined, t268596, uint32_t(1)); }); (num(t268598) * num(({ const Value t268597[] = {Value(((3.4 - num(get(T6_111204, NM(174), SITE(176048)))) * 6.0))}; call(G.clamp27_5418, undefined, t268597, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 163636
Value w19402(const Call& c) { (void)c;   const Value x_111443 = c.fn->held_()[0]; const Value m3_111467 = c.fn->held_()[1]; const double y2_111468 = num(c.fn->held_()[2]); const Value k_111445 = c.fn->held_()[3]; const double shake_111452 = num(c.fn->held_()[4]);   
(void)({ const Value t269400 = x_111443; invoke(t269400, NM(119), SITE(176616), nullptr, uint32_t(0)); });
(void)({ const Value t269401 = x_111443; ({ const Value t269402[] = {m3_111467, Value((y2_111468 - (0.34 * num(k_111445))))}; invoke(t269401, NM(326), SITE(176617), t269402, uint32_t(2)); }); });
(void)({ const Value t269403 = x_111443; ({ const Value t269404[] = {add(m3_111467, Value(shake_111452)), Value((-9.0))}; invoke(t269403, NM(276), SITE(176618), t269404, uint32_t(2)); }); });
return undefined;
}
// rings 164078
Value w19426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t269989 = !equal(get(self, NM(1270), SITE(177096)), Value(false)); !t269989 ? Value(t269989) : get(self, NM(4180), SITE(177097)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 164449
Value w19481(const Call& c) { (void)c;     Value f3_111897 = c[0]; Value i_111898 = c[1]; 
return ({ const Value t270652 = i_111898; set(f3_111897, NM(495), t270652, SITE(177678)); t270652; });
}
// NTH 164869
Value w19544(const Call& c) { (void)c;     Value n3_112269 = c[0]; 
return add(n3_112269, ({ const Value t271347 = ({ Value t271346 = listed({TX(1274), TX(1115), TX(14632), TX(14633)}); element(t271346, (((Jmod(num(n3_112269), 100.0) > 10.0) && (Jmod(num(n3_112269), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112269), 10.0))); }); truthy(t271347) ? t271347 : TX(1274); }));
}
// put 166634
Value w19684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112885 = get(self, NM(790), SITE(180134)); Value y_112886 = get(get(self, NM(150), SITE(180135)), NM(8), SITE(180136)); Value q2_112887 = ({ const Value t273182 = self; invoke(t273182, NM(732), SITE(180137), nullptr, uint32_t(0)); });
(void)({ const Value t273185 = (less(y_112886, Value(0.0), 0) ? Value((num(y_112886) / 2.4)) : ({ const Value t273183 = get(T6_112885, NM(1516), SITE(180138)); ({ const Value t273184[] = {Value((num(y_112886) / G.LANE_288)), q2_112887}; invoke(t273183, NM(143), SITE(180139), t273184, uint32_t(2)); }); })); set(T6_112885, NM(143), t273185, SITE(180140)); t273185; });
(void)({ const double t273187 = (truthy(get(get(self, NM(150), SITE(180143)), NM(735), SITE(180144))) ? ({ Value t273186 = get(get(self, NM(150), SITE(180141)), NM(850), SITE(180142)); (num(t273186) / G.LANE_288); }) : 0.0); set(T6_112885, NM(1588), Value(t273187), SITE(180145)); t273187; });
(void)({ const Value t273188 = get(get(self, NM(150), SITE(180146)), NM(851), SITE(180147)); set(T6_112885, NM(3022), t273188, SITE(180148)); t273188; });
(void)({ const double t273189 = 0.0; set(T6_112885, NM(1931), Value(t273189), SITE(180149)); t273189; });
(void)({ const Value t273190 = null; set(T6_112885, NM(1639), t273190, SITE(180150)); t273190; });
return undefined;
}
// ground6 166970
Value w19699(const Call& c) { (void)c;     Value x_113034 = c[0]; Value t273783 = c[1]; if (t273783.undef()) t273783 = Value(0.0); Value fast_113035 = t273783; 
double a2_113036 = (0.5 + (0.5 * std::sin(({ double t273784 = (num(x_113034) * 0.113); (t273784 + (2.0 * std::sin((num(x_113034) * 0.031)))); }))));
return Value((({ double t273788 = ({ double t273786 = (0.55 * std::sin((num(x_113034) * 0.8976))); (t273786 + ((0.5 + (0.5 * a2_113036)) * std::sin(({ double t273785 = (num(x_113034) * 1.698); (t273785 + (0.8 * std::sin((num(x_113034) * 0.21)))); })))); }); (t273788 + ({ double t273787 = (((1.0 - num(fast_113035)) * 0.45) * a2_113036); (t273787 * std::sin(((num(x_113034) * 5.712) + 1.3))); })); }) * 0.55));
}
// clamp36 167270
Value w19724(const Call& c) { (void)c;     Value x_113157 = c[0]; Value t274182 = c[1]; if (t274182.undef()) t274182 = Value(0.0); Value a2_113158 = t274182; Value t274183 = c[2]; if (t274183.undef()) t274183 = Value(1.0); Value b_113159 = t274183; 
return (less(x_113157, a2_113158, 0) ? a2_113158 : (less(x_113157, b_113159, 1) ? b_113159 : x_113157));
}
// word_ 168019
Value w19798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113388 = c[0]; 
Value f3_113389 = get(self, NM(710), SITE(182414)); Value d_113390 = Value(function(w19799, "d", 1, {}, 2)); bool full_113391 = ({ Value t275348 = get(t_113388, NM(2595), SITE(182415)); less(t275348, Value((num(({ const Value t275347 = get(self, NM(3866), SITE(182416)); invoke(t275347, NM(775), SITE(182417), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_113392 = add(({ const Value t275349 = get(f3_113389, NM(1102), SITE(182418)); !t275349.none() ? t275349 : Value(0.0); }), Value(1.0));
Value self2_113394 = ({ const bool t275353 = !!truthy(({ Value t275351; t275351 = ({ const Value t275352 = get(self, NM(4237), SITE(182419)); if (t275352.none()) goto L275350; get(t275352, NM(485), SITE(182420)); }); L275350: t275351; })); !t275353 ? Value(t275353) : get(get(self, NM(1102), SITE(182421)), NM(664), SITE(182422)); }); Value quiet4_113395 = get(self, NM(203), SITE(182423));
if (truthy(({ const Value t275357 = ({ const Value t275356 = ({ const Value t275355 = ({ const Value t275354 = self2_113394; !truthy(t275354) ? t275354 : Value(!equal(get(f3_113389, NM(777), SITE(182424)), TX(55))); }); !truthy(t275355) ? t275355 : Value(!equal(get(f3_113389, NM(777), SITE(182425)), TX(530))); }); !truthy(t275356) ? t275356 : Value(!equal(get(f3_113389, NM(777), SITE(182426)), TX(1104))); }); !truthy(t275357) ? t275357 : Value((std::fabs(num(get(t_113388, NM(1992), SITE(182427)))) > 0.5)); }))) {
return (truthy(quiet4_113395) ? null : listed({(less(get(({ const Value t275358 = get(self, NM(3866), SITE(182428)); invoke(t275358, NM(4207), SITE(182429), nullptr, uint32_t(0)); }), NM(2027), SITE(182430)), Value(0.05), 1) ? TX(14710) : TX(14711)), TX(3061)}));
}
{
Value w_113404 = ({ const Value t275362 = ({ const bool t275359 = !truthy(get(self, NM(143), SITE(182431))); !t275359 ? Value(t275359) : get(self, NM(500), SITE(182432)); }); !truthy(t275362) ? t275362 : ({ const Value t275361 = get(get(({ const Value t275360[] = {get(self, NM(500), SITE(182433))}; call(G.liveOf_2681, undefined, t275360, uint32_t(1)); }), NM(827), SITE(182434)), NM(1189), SITE(182435)); invoke(t275361, NM(1639), SITE(182436), nullptr, uint32_t(0)); }); });
if (truthy(w_113404)) {
return w_113404;
}
}
{
Value w_113405 = ({ const Value t275367 = ({ const bool t275363 = !truthy(get(self, NM(143), SITE(182437))); !t275363 ? Value(t275363) : get(self, NM(500), SITE(182438)); }); !truthy(t275367) ? t275367 : ({ const Value t275365 = get(get(({ const Value t275364[] = {get(self, NM(500), SITE(182439))}; call(G.liveOf_2681, undefined, t275364, uint32_t(1)); }), NM(827), SITE(182440)), NM(1516), SITE(182441)); ({ const Value t275366[] = {d_113390, (truthy(get(self, NM(1850), SITE(182443))) ? (truthy(get(self, NM(2639), SITE(182442))) ? TX(13) : TX(9)) : TX(2))}; invoke(t275365, NM(1639), SITE(182444), t275366, uint32_t(2)); }); }); });
if (truthy(w_113405)) {
return w_113405;
}
}
bool rest5_113396 = equal(({ Value t275369; t275369 = ({ const Value t275370 = get(f3_113389, NM(779), SITE(182445)); if (t275370.none()) goto L275368; get(t275370, NM(83), SITE(182446)); }); L275368: t275369; }), TX(55)); bool low__113397 = less(get(t_113388, NM(2626), SITE(182447)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(182448)))) {
return (equal(get(get(self, NM(143), SITE(182454)), NM(83), SITE(182455)), TX(1111)) ? listed({TX(14712), TX(2)}) : (truthy(get(get(self, NM(143), SITE(182452)), NM(1171), SITE(182453))) ? listed({glue({TX(14713), (truthy(get(({ const Value t275371 = get(self, NM(3866), SITE(182449)); invoke(t275371, NM(4207), SITE(182450), nullptr, uint32_t(0)); }), NM(1905), SITE(182451))) ? TX(772) : TX(2743))}), TX(2)}) : listed({TX(14714), TX(3061)})));
}
Value at__113398 = ({ Value t275373; t275373 = ({ const Value t275374 = get(f3_113389, NM(779), SITE(182456)); if (t275374.none()) goto L275372; get(t275374, NM(103), SITE(182457)); }); L275372: t275373; });
if ((equal(get(f3_113389, NM(777), SITE(182458)), TX(63)) && !equal(({ Value t275376; t275376 = ({ const Value t275377 = get(self, NM(4247), SITE(182459)); if (t275377.none()) goto L275375; get(t275377, NM(103), SITE(182460)); }); L275375: t275376; }), at__113398))) {
(void)({ const Value t275378 = made(SHAPE(2670), {at__113398, get(self, NM(502), SITE(182461))}); set(self, NM(4247), t275378, SITE(182462)); t275378; });
}
bool said2_113399 = (((equal(get(f3_113389, NM(777), SITE(182463)), TX(63)) && !low__113397) && !truthy(get(t_113388, NM(2711), SITE(182464)))) && (({ Value t275379 = get(self, NM(502), SITE(182465)); (num(t275379) - num(get(get(self, NM(4247), SITE(182466)), NM(174), SITE(182467)))); }) > 6.0));
if ((rest5_113396 && !equal(get(f3_113389, NM(777), SITE(182468)), TX(305)))) {
{
if (equal(get(f3_113389, NM(777), SITE(182469)), TX(55))) {
return listed({TX(14715), TX(3061)});
}
if (equal(get(f3_113389, NM(777), SITE(182470)), TX(40))) {
return ((less(get(f3_113389, NM(3968), SITE(182475)), Value((-3.0)), 0) && less(get(t_113388, NM(1992), SITE(182476)), Value(12.0), 1)) ? null : (less(get(f3_113389, NM(3968), SITE(182474)), Value(0.0), 1) ? listed({glue({TX(14716), f19800(get(f3_113389, NM(3968), SITE(182471)))}), TX(3061)}) : (less(get(f3_113389, NM(3968), SITE(182473)), Value((-3.0)), 0) ? listed({glue({TX(14717), f19800(get(f3_113389, NM(3968), SITE(182472))), TX(14718)}), TX(5298)}) : listed({TX(14719), TX(3061)}))));
}
if (equal(get(f3_113389, NM(777), SITE(182477)), TX(3024))) {
return listed({TX(14700), TX(3061)});
}
if ((equal(get(f3_113389, NM(777), SITE(182478)), TX(14399)) && less(get(t_113388, NM(1992), SITE(182479)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t275380 = get(self, NM(3866), SITE(182480)); invoke(t275380, NM(4207), SITE(182481), nullptr, uint32_t(0)); }), NM(1905), SITE(182482))) ? TX(14720) : TX(14721)), TX(2)});
}
if (truthy(({ const Value t275381 = get(get(self, NM(1102), SITE(182483)), NM(664), SITE(182484)); truthy(t275381) ? t275381 : Value(less(get(f3_113389, NM(3968), SITE(182485)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1102), SITE(182486)), NM(639), SITE(182487)))) {
return null;
}
if (((((less(get(t_113388, NM(2595), SITE(182488)), Value(0.0), 1) && !low__113397) && !truthy(({ Value t275383; t275383 = ({ const Value t275384 = get(get(self, NM(500), SITE(182489)), NM(1511), SITE(182490)); if (t275384.none()) goto L275382; ({ const Value t275385[] = {get(self, NM(1912), SITE(182491)), d_113390}; invoke(t275384, NM(1639), SITE(182492), t275385, uint32_t(2)); }); }); L275382: t275383; }))) && !said2_113399) && (equal(get(f3_113389, NM(777), SITE(182493)), TX(265)) || equal(get(f3_113389, NM(777), SITE(182494)), TX(63))))) {
return listed({glue({TX(14722), (less(get(f3_113389, NM(3968), SITE(182496)), Value(15.0), 0) ? TX(4843) : f19799(get(f3_113389, NM(3968), SITE(182495)))), TX(14723)}), TX(2)});
}
}
}
if ((rest5_113396 && !equal(get(f3_113389, NM(777), SITE(182497)), TX(305)))) {
{
if (less(get(t_113388, NM(2595), SITE(182498)), Value(0.0), 2)) {
return (less(get(t_113388, NM(1992), SITE(182499)), Value(2.0), 0) ? listed({TX(14724), TX(3030)}) : listed({TX(14725), TX(3030)}));
}
Value h4_113406 = ({ Value t275387; t275387 = ({ const Value t275388 = get(get(self, NM(500), SITE(182500)), NM(1511), SITE(182501)); if (t275388.none()) goto L275386; ({ const Value t275389[] = {get(self, NM(1912), SITE(182502)), d_113390}; invoke(t275388, NM(1639), SITE(182503), t275389, uint32_t(2)); }); }); L275386: t275387; });
if (truthy(h4_113406)) {
return h4_113406;
}
if (low__113397) {
return ({ const Value t275390 = self; ({ const Value t275391[] = {d_113390}; invoke(t275390, NM(4248), SITE(182504), t275391, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t275392 = get(get(self, NM(1102), SITE(182505)), NM(664), SITE(182506)); !truthy(t275392) ? t275392 : get(f3_113389, NM(57), SITE(182507)); }))) {
return ((less(get(get(self, NM(1102), SITE(182510)), NM(2250), SITE(182511)), Value(0.0), 1) || less(get(t_113388, NM(1992), SITE(182512)), Value(1.0), 0)) ? listed({glue({TX(14726), (({ bool t275393 = less(get(f3_113389, NM(57), SITE(182508)), Value(0.0), 1); equal(Value(t275393), get(self, NM(2639), SITE(182509))); }) ? TX(13) : TX(9))}), TX(5298)}) : null);
}
if (truthy(({ const Value t275395 = ({ const Value t275394 = get(get(self, NM(1102), SITE(182513)), NM(639), SITE(182514)); !truthy(t275394) ? t275394 : Value(!truthy(get(get(self, NM(1102), SITE(182515)), NM(664), SITE(182516)))); }); !truthy(t275395) ? t275395 : Value((equal(get(f3_113389, NM(777), SITE(182517)), TX(265)) || equal(get(f3_113389, NM(777), SITE(182518)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_113389, NM(777), SITE(182519)), TX(1103))) {
return listed({TX(14727), TX(3061)});
}
if (truthy(({ const Value t275401 = ({ const bool t275396 = equal(get(f3_113389, NM(777), SITE(182520)), TX(40)); !t275396 ? Value(t275396) : get(get(self, NM(1102), SITE(182521)), NM(664), SITE(182522)); }); !truthy(t275401) ? t275401 : ({ Value t275398; t275398 = ({ const Value t275400 = get(({ const Value t275399 = get(self, NM(3866), SITE(182523)); invoke(t275399, NM(4207), SITE(182524), nullptr, uint32_t(0)); }), NM(2547), SITE(182525)); if (t275400.none()) goto L275397; get(t275400, NM(1102), SITE(182526)); }); L275397: t275398; }); }))) {
return (less(get(f3_113389, NM(3968), SITE(182530)), Value(1.5), 1) ? listed({glue({TX(14728), n3_113392, TX(3787), f19800(get(f3_113389, NM(3968), SITE(182527)))}), TX(3061)}) : (less(get(f3_113389, NM(3968), SITE(182529)), Value((-1.5)), 0) ? listed({glue({TX(14717), f19800(get(f3_113389, NM(3968), SITE(182528))), TX(14729), n3_113392}), TX(5298)}) : listed({glue({TX(14730), n3_113392}), TX(3061)})));
}
if (equal(get(f3_113389, NM(777), SITE(182531)), TX(3024))) {
return listed({TX(14731), TX(3061)});
}
if (truthy(({ const bool t275403 = equal(get(f3_113389, NM(777), SITE(182532)), TX(1104)); t275403 ? Value(t275403) : ({ const bool t275402 = equal(get(f3_113389, NM(777), SITE(182533)), TX(650)); !t275402 ? Value(t275402) : get(self, NM(4228), SITE(182534)); }); }))) {
return listed({TX(14732), TX(3061)});
}
double flown_113400 = ({ Value t275407 = ({ const Value t275404 = get(self, NM(2268), SITE(182535)); truthy(t275404) ? t275404 : Value(0.0); }); Jmin(num(t275407), ({ Value t275406 = get(t_113388, NM(2595), SITE(182536)); (num(t275406) - num(({ const Value t275405 = get(self, NM(3015), SITE(182537)); !t275405.none() ? t275405 : get(t_113388, NM(2595), SITE(182538)); }))); })); });
if (truthy(({ const bool t275409 = equal(get(f3_113389, NM(777), SITE(182539)), TX(530)); t275409 ? Value(t275409) : ({ const bool t275408 = equal(get(f3_113389, NM(777), SITE(182540)), TX(650)); !t275408 ? Value(t275408) : get(get(self, NM(1102), SITE(182541)), NM(664), SITE(182542)); }); }))) {
return ((flown_113400 < 1.0) ? listed({TX(5391), TX(3061)}) : listed({glue({({ const Value t275410 = G.U_21; ({ const Value t275411[] = {TX(5323), Value(flown_113400)}; invoke(t275410, NM(103), SITE(182543), t275411, uint32_t(2)); }); }), TX(14123)}), TX(3061)}));
}
if ((equal(get(f3_113389, NM(777), SITE(182544)), TX(14399)) && less(get(t_113388, NM(1992), SITE(182545)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t275412 = get(self, NM(3866), SITE(182546)); invoke(t275412, NM(4207), SITE(182547), nullptr, uint32_t(0)); }), NM(1905), SITE(182548))) ? TX(14720) : TX(14721)), TX(2)});
}
if (less(get(t_113388, NM(2595), SITE(182549)), Value(0.0), 2)) {
return (less(get(t_113388, NM(1992), SITE(182550)), Value(2.0), 0) ? listed({TX(14724), TX(3030)}) : listed({TX(14725), TX(3030)}));
}
{
Value h4_113407 = ({ Value t275414; t275414 = ({ const Value t275415 = get(get(self, NM(500), SITE(182551)), NM(1511), SITE(182552)); if (t275415.none()) goto L275413; ({ const Value t275416[] = {get(self, NM(1912), SITE(182553)), d_113390}; invoke(t275415, NM(1639), SITE(182554), t275416, uint32_t(2)); }); }); L275413: t275414; });
if (truthy(h4_113407)) {
return h4_113407;
}
Value l_113408 = ({ Value t275418; t275418 = ({ const Value t275419 = get(get(self, NM(500), SITE(182555)), NM(104), SITE(182556)); const Value t275420 = get(t275419, NM(4249), SITE(182557)); if (t275420.none()) goto L275417; ({ const Value t275421[] = {get(self, NM(500), SITE(182558)), get(self, NM(1912), SITE(182559))}; call(t275420, t275419, t275421, uint32_t(2)); }); }); L275417: t275418; });
if (truthy(l_113408)) {
return listed({l_113408, TX(2)});
}
}
if (full_113391) {
return null;
}
bool low9_113401 = (less(get(t_113388, NM(2626), SITE(182560)), Value(30.0), 0) || !!truthy(get(t_113388, NM(2711), SITE(182561))));
if (truthy(({ const Value t275427 = ({ const Value t275426 = ({ Value t275423; t275423 = ({ const Value t275425 = get(({ const Value t275424 = get(self, NM(3866), SITE(182562)); invoke(t275424, NM(4207), SITE(182563), nullptr, uint32_t(0)); }), NM(2547), SITE(182564)); if (t275425.none()) goto L275422; get(t275425, NM(1102), SITE(182565)); }); L275422: t275423; }); !truthy(t275426) ? t275426 : Value(!said2_113399); }); !truthy(t275427) ? t275427 : Value((equal(get(f3_113389, NM(777), SITE(182566)), TX(265)) || equal(get(f3_113389, NM(777), SITE(182567)), TX(63)))); }))) {
return listed({glue({TX(14733), (less(get(f3_113389, NM(3968), SITE(182569)), Value(15.0), 0) ? TX(4843) : f19799(get(f3_113389, NM(3968), SITE(182568)))), TX(14734), (truthy(get(self, NM(1850), SITE(182571))) ? glue({TX(14735), (truthy(get(self, NM(2639), SITE(182570))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113401 ? TX(5298) : TX(2))});
}
if (((equal(get(f3_113389, NM(777), SITE(182572)), TX(265)) || equal(get(f3_113389, NM(777), SITE(182573)), TX(40))) || equal(get(f3_113389, NM(777), SITE(182574)), TX(650)))) {
return (truthy(get(get(self, NM(1102), SITE(182580)), NM(664), SITE(182581))) ? (full_113391 ? null : listed({TX(14731), TX(3061)})) : (equal(get(f3_113389, NM(777), SITE(182579)), TX(265)) ? listed({glue({TX(14733), (less(get(f3_113389, NM(3968), SITE(182576)), Value(15.0), 0) ? TX(4843) : f19799(get(f3_113389, NM(3968), SITE(182575)))), TX(14734), (truthy(get(self, NM(1850), SITE(182578))) ? glue({TX(14735), (truthy(get(self, NM(2639), SITE(182577))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113401 ? TX(5298) : TX(2))}) : null));
}
if ((equal(get(f3_113389, NM(777), SITE(182582)), TX(63)) && !said2_113399)) {
return listed({glue({TX(14733), (less(get(f3_113389, NM(3968), SITE(182584)), Value(15.0), 0) ? TX(4843) : f19799(get(f3_113389, NM(3968), SITE(182583)))), TX(14734), (truthy(get(self, NM(1850), SITE(182586))) ? glue({TX(14735), (truthy(get(self, NM(2639), SITE(182585))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113401 ? TX(5298) : TX(2))});
}
if (low9_113401) {
return ({ const Value t275428 = self; ({ const Value t275429[] = {d_113390}; invoke(t275428, NM(4248), SITE(182587), t275429, uint32_t(1)); }); });
}
return null;
}
// go 169158
Value w19924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113997 = c[0]; 
(void)(n3_113997 = ({ const Value t277104[] = {n3_113997, Value(0.0), Value((G.PAGES_5591 - 1.0))}; call(G.clamp37_5587, undefined, t277104, uint32_t(3)); }));
if (((equal(get(self, NM(2139), SITE(184401)), Value(0.0)) && less(n3_113997, Value(0.0), 1)) && !equal(get(self, NM(1225), SITE(184402)), TX(767)))) {
(void)({ const Value t277105 = self; invoke(t277105, NM(723), SITE(184403), nullptr, uint32_t(0)); });
}
(void)({ const Value t277106 = n3_113997; set(self, NM(2139), t277106, SITE(184404)); t277106; });
(void)({ const bool t277107 = true; set(self, NM(2978), Value(t277107), SITE(184405)); t277107; });
(void)({ const Value t277108 = self; invoke(t277108, NM(986), SITE(184406), nullptr, uint32_t(0)); });
return undefined;
}
// rail4 169430
Value f19951(double y02_114118, double y12_114119, Value col_114120, Value x_114063, Value ZS_114085, double K2_114080, Value s2_114116, double hy2_114071, double high4_114076, double vx_114070, double eye5_114082, double bend4_114078) { 
(void)({ const Value t277491 = col_114120; set(x_114063, NM(27), t277491, SITE(184798)); t277491; });
(void)({ const Value t277492 = x_114063; invoke(t277492, NM(119), SITE(184799), nullptr, uint32_t(0)); });
{ double i_114121 = 0.0;
for (; ({ double t277494 = i_114121; less(Value(t277494), lengthOf(ZS_114085, SITE(184800)), 0); }); (i_114121 = (i_114121 + 1.0))) {
{
Value z_114122 = element(ZS_114085, i_114121); double q2_114123 = ({ double t277495 = f19948(z_114122, hy2_114071, high4_114076, K2_114080); (t277495 - ((y12_114119 * K2_114080) / num(z_114122))); });
if (truthy(i_114121)) { (void)({ const Value t277496 = x_114063; ({ const Value t277497[] = {Value(f19947((num(s2_114116) * 7.1), z_114122, vx_114070, eye5_114082, bend4_114078, K2_114080)), Value(q2_114123)}; invoke(t277496, NM(276), SITE(184801), t277497, uint32_t(2)); }); });
 } else { (void)({ const Value t277498 = x_114063; ({ const Value t277499[] = {Value(f19947((num(s2_114116) * 7.1), z_114122, vx_114070, eye5_114082, bend4_114078, K2_114080)), Value(q2_114123)}; invoke(t277498, NM(326), SITE(184802), t277499, uint32_t(2)); }); });
 }
}
} }
{ double i_114124 = (num(lengthOf(ZS_114085, SITE(184803))) - 1.0);
for (; (i_114124 >= 0.0); (i_114124 = (i_114124 - 1.0))) {
(void)({ const Value t277501 = x_114063; ({ const Value t277502[] = {Value(({ double t277503 = (num(s2_114116) * 7.1); f19947(t277503, element(ZS_114085, i_114124), vx_114070, eye5_114082, bend4_114078, K2_114080); })), Value(({ double t277504 = f19948(element(ZS_114085, i_114124), hy2_114071, high4_114076, K2_114080); (t277504 - ((y02_114118 * K2_114080) / num(element(ZS_114085, i_114124)))); }))}; invoke(t277501, NM(276), SITE(184804), t277502, uint32_t(2)); }); });
} }
(void)({ const Value t277505 = x_114063; invoke(t277505, NM(204), SITE(184805), nullptr, uint32_t(0)); });
return undefined;
}
// letGo 169851
Value w19996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t277948(listed({TX(5216), TX(5217), TX(4927), TX(3006)})); t277948.next();) { Value n3_114288 = t277948.now();
if (truthy(element(get(self, NM(296), SITE(185169)), n3_114288))) {
{
(void)({ const double t277949 = 0.0; put(get(self, NM(296), SITE(185170)), n3_114288, Value(t277949)); t277949; });
(void)({ const Value t277950 = get(self, NM(140), SITE(185171)); ({ const Value t277951[] = {n3_114288, Value(0.0)}; invoke(t277950, NM(803), SITE(185172), t277951, uint32_t(2)); }); });
}
}
}
for (Keys t277952(get(self, NM(1309), SITE(185173))); t277952.next();) { Value a2_114289 = t277952.now();
if (truthy(element(get(self, NM(1309), SITE(185174)), a2_114289))) {
(void)({ Value t277954; t277954 = ({ const Value t277955 = element(get(get(self, NM(140), SITE(185175)), NM(2204), SITE(185176)), a2_114289); if (t277955.none()) goto L277953; const Value t277956 = get(t277955, NM(145), SITE(185177)); if (t277956.none()) goto L277953; call(t277956, t277955, nullptr, uint32_t(0)); }); L277953: t277954; });
}
}
(void)({ const Value t277957 = Value(object()); set(self, NM(1309), t277957, SITE(185178)); t277957; });
return undefined;
}
// report 171085
Value w20077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_114697 = c[0]; 
Value W9_114698 = get(self, NM(219), SITE(186727)); Value m3_114699 = get(self, NM(1062), SITE(186728)); Value X_114700 = get(self, NM(1561), SITE(186729));
(void)({ const Value t279411 = self; invoke(t279411, NM(1699), SITE(186730), nullptr, uint32_t(0)); });
Value O2_114701 = get(self, NM(3746), SITE(186731)); Value p_114702 = ({ const Value t279412 = O2_114701; ({ const Value t279413[] = {m3_114699}; invoke(t279412, NM(229), SITE(186732), t279413, uint32_t(1)); }); });
(void)({ const Value t279414 = add(p_114702, Value(1.0)); set(W9_114698, NM(1140), t279414, SITE(186733)); t279414; });
(void)({ const double t279417 = Jmax(0.0, ({ Value t279416 = ({ Value t279415 = get(X_114700, NM(486), SITE(186734)); add(t279415, get(X_114700, NM(85), SITE(186735))); }); (num(t279416) - num(get(m3_114699, NM(103), SITE(186736)))); })); set(W9_114698, NM(12), Value(t279417), SITE(186737)); t279417; });
(void)({ const Value t279418 = get(m3_114699, NM(2034), SITE(186738)); set(W9_114698, NM(2034), t279418, SITE(186739)); t279418; });
(void)({ const Value t279419 = get(m3_114699, NM(2269), SITE(186740)); set(W9_114698, NM(2269), t279419, SITE(186741)); t279419; });
(void)({ const Value t279420 = get(m3_114699, NM(143), SITE(186742)); set(W9_114698, NM(143), t279420, SITE(186743)); t279420; });
{
Value f3_114704 = get(W9_114698, NM(504), SITE(186744)); Value h4_114705 = get(m3_114699, NM(2034), SITE(186745));
(void)({ const double t279421 = (less(h4_114705, Value(0.0), 2) ? 0.0 : 1.0); set(f3_114704, NM(449), Value(t279421), SITE(186746)); t279421; });
(void)({ const double t279422 = (less(h4_114705, Value(30.0), 0) ? (1.0 - (num(h4_114705) / 30.0)) : 0.0); set(f3_114704, NM(573), Value(t279422), SITE(186747)); t279422; });
(void)({ const bool t279423 = equal(get(m3_114699, NM(143), SITE(186748)), TX(2935)); set(f3_114704, NM(1322), Value(t279423), SITE(186749)); t279423; });
}

(void)({ const Value t279425 = (less(p_114702, Value(0.0), 1) ? ({ Value t279424 = element(O2_114701, (num(p_114702) - 1.0)); f20078(t279424, get(self, NM(60), SITE(186750)), true, m3_114699); }) : null); set(W9_114698, NM(682), t279425, SITE(186751)); t279425; });
(void)({ const Value t279427 = (less(p_114702, Value((num(lengthOf(O2_114701, SITE(186753))) - 1.0)), 0) ? ({ Value t279426 = element(O2_114701, add(p_114702, Value(1.0))); f20078(t279426, get(self, NM(129), SITE(186752)), false, m3_114699); }) : null); set(W9_114698, NM(1503), t279427, SITE(186754)); t279427; });
{ double i_114709 = 0.0;
for (; ({ double t279429 = i_114709; less(Value(t279429), lengthOf(get(self, NM(3917), SITE(186755)), SITE(186756)), 0); }); (i_114709 = (i_114709 + 1.0))) {
{
Value b_114710 = ({ Value t279430 = get(self, NM(3917), SITE(186757)); element(t279430, i_114709); }); Value f3_114711 = ({ Value t279431 = get(W9_114698, NM(1563), SITE(186758)); element(t279431, i_114709); });
(void)({ const Value t279432 = get(b_114710, NM(103), SITE(186759)); set(f3_114711, NM(103), t279432, SITE(186760)); t279432; });
(void)({ const Value t279433 = get(b_114710, NM(8), SITE(186761)); set(f3_114711, NM(8), t279433, SITE(186762)); t279433; });
(void)({ const Value t279434 = get(b_114710, NM(296), SITE(186763)); set(f3_114711, NM(296), t279434, SITE(186764)); t279434; });
(void)({ const Value t279435 = get(b_114710, NM(850), SITE(186765)); set(f3_114711, NM(850), t279435, SITE(186766)); t279435; });
(void)({ const Value t279436 = get(b_114710, NM(847), SITE(186767)); set(f3_114711, NM(847), t279436, SITE(186768)); t279436; });
(void)({ const Value t279437 = get(b_114710, NM(85), SITE(186769)); set(f3_114711, NM(85), t279437, SITE(186770)); t279437; });
(void)({ const Value t279438 = get(b_114710, NM(4), SITE(186771)); set(f3_114711, NM(4), t279438, SITE(186772)); t279438; });
(void)({ const Value t279439 = get(b_114710, NM(2034), SITE(186773)); set(f3_114711, NM(2034), t279439, SITE(186774)); t279439; });
(void)({ const Value t279440 = get(b_114710, NM(143), SITE(186775)); set(f3_114711, NM(143), t279440, SITE(186776)); t279440; });
(void)({ const Value t279443 = add(({ const Value t279441 = O2_114701; ({ const Value t279442[] = {b_114710}; invoke(t279441, NM(229), SITE(186777), t279442, uint32_t(1)); }); }), Value(1.0)); set(f3_114711, NM(1140), t279443, SITE(186778)); t279443; });
(void)({ const bool t279444 = !equal(get(b_114710, NM(502), SITE(186779)), null); set(f3_114711, NM(1077), Value(t279444), SITE(186780)); t279444; });
if (!truthy(get(b_114710, NM(1062), SITE(186781)))) {
{
(void)({ const Value t279445 = get(b_114710, NM(0), SITE(186782)); set(f3_114711, NM(0), t279445, SITE(186783)); t279445; });
(void)({ const Value t279446 = get(get(b_114710, NM(302), SITE(186784)), NM(38), SITE(186785)); set(f3_114711, NM(38), t279446, SITE(186786)); t279446; });
(void)({ const Value t279447 = get(b_114710, NM(2027), SITE(186787)); set(f3_114711, NM(2027), t279447, SITE(186788)); t279447; });
(void)({ const Value t279448 = get(b_114710, NM(392), SITE(186789)); set(f3_114711, NM(392), t279448, SITE(186790)); t279448; });
}
}
}
} }
if (truthy(({ const bool t279452 = equal(get(W9_114698, NM(1913), SITE(186791)), TX(2896)); !t279452 ? Value(t279452) : ({ const bool t279451 = !equal(get(m3_114699, NM(502), SITE(186792)), null); t279451 ? Value(t279451) : ({ const Value t279450 = get(m3_114699, NM(143), SITE(186793)); !truthy(t279450) ? t279450 : Value((less(get(m3_114699, NM(296), SITE(186794)), Value(1.0), 0) || (({ Value t279449 = get(W9_114698, NM(174), SITE(186795)); (num(t279449) - num(get(m3_114699, NM(3767), SITE(186796)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t279453 = TX(2895); set(W9_114698, NM(1913), t279453, SITE(186797)); t279453; });
(void)({ const Value t279455 = ({ const Value t279454 = self; invoke(t279454, NM(2086), SITE(186798), nullptr, uint32_t(0)); }); set(W9_114698, NM(2086), t279455, SITE(186799)); t279455; });
}
} else {
if (truthy(({ const Value t279456 = get(W9_114698, NM(2086), SITE(186800)); !truthy(t279456) ? t279456 : Value(!truthy(get(get(W9_114698, NM(2086), SITE(186801)), NM(2377), SITE(186802)))); }))) {
{
Value r4_114712 = ({ const Value t279457 = self; invoke(t279457, NM(2086), SITE(186803), nullptr, uint32_t(0)); });
if (truthy(({ const Value t279460 = get(r4_114712, NM(2377), SITE(186804)); truthy(t279460) ? t279460 : Value((Jmod(num(({ const Value t279459 = add(({ const Value t279458 = get(self, NM(4319), SITE(186805)); truthy(t279458) ? t279458 : Value(0.0); }), Value(1.0)); set(self, NM(4319), t279459, SITE(186806)); t279459; })), 30.0) == 0.0)); }))) {
(void)({ const Value t279461 = r4_114712; set(W9_114698, NM(2086), t279461, SITE(186807)); t279461; });
}
}
}
}
return undefined;
}
// lines 171916
Value w20155(const Call& c) { (void)c;     Value x_114805 = c[0]; 
return listed({listed({TX(2), TX(15114)}), listed({TX(15115), (({ Value t279549 = get(get(get(x_114805, NM(103), SITE(186947)), NM(2103), SITE(186948)), NM(1172), SITE(186949)); less(t279549, get(get(get(x_114805, NM(103), SITE(186950)), NM(2103), SITE(186951)), NM(2234), SITE(186952)), 1); }) ? TX(15116) : TX(15117)), TX(15118)}), listed({TX(15119), TX(15120), TX(5063)}), listed({TX(15115), TX(15121), TX(15118)}), listed({TX(248), TX(1071)}), listed({TX(2), TX(15122)}), listed({TX(15119), TX(15123), TX(15124)}), listed({TX(248), TX(15125)}), listed({TX(2), TX(15126)}), listed({TX(15115), TX(15127), TX(15128)})});
}
// only 172398
Value w20291(const Call& c) { (void)c;     Value x_114934 = c[0]; 
return Value(!truthy(({ const Value t279650 = listed({TX(3238), TX(3237), TX(2593)}); ({ const Value t279651[] = {get(get(x_114934, NM(116), SITE(187108)), NM(142), SITE(187109))}; invoke(t279650, NM(443), SITE(187110), t279651, uint32_t(1)); }); })));
}
// title 172499
Value w20320(const Call& c) { (void)c;     Value x_114969 = c[0]; 
return (equal(get(get(get(x_114969, NM(103), SITE(187181)), NM(2211), SITE(187182)), NM(101), SITE(187183)), TX(3238)) ? TX(15803) : (equal(get(get(get(x_114969, NM(103), SITE(187178)), NM(2211), SITE(187179)), NM(101), SITE(187180)), TX(3239)) ? TX(15804) : TX(15805)));
}
// function 172602
Value w20355(const Call& c) { (void)c;     Value x_114995 = c[0]; 
return get(get(x_114995, NM(116), SITE(187227)), NM(2229), SITE(187228));
}
// edgeOf4 173334
Value w20434(const Call& c) { Globals& G = *now_; (void)c;     Value id_115119 = c[0]; Value m3_115120 = c[1]; Value s2_115121 = c[2]; 
return Value(({ double t279850 = ({ double t279848 = (num(element(G.EDGE7_5793, id_115119)) - 0.08); (t279848 + (0.07 * num(({ const Value t279847 = get(m3_115120, NM(2388), SITE(187349)); truthy(t279847) ? t279847 : Value(0.0); })))); }); (t279850 + (0.02 * Jmin(6.0, num(({ const Value t279849 = get(get(s2_115121, NM(2157), SITE(187350)), NM(1592), SITE(187351)); truthy(t279849) ? t279849 : Value(0.0); }))))); }));
}
// toRace 173515
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115233 = c[0]; Value c2_115234 = c[1]; 
Value q2_115235 = ({ const Value t280044[] = {c2_115234}; call(G.expected_5836, undefined, t280044, uint32_t(1)); }); Value l_115236 = f5778(s2_115233, c2_115234, q2_115235, ({ const Value t280045[] = {c2_115234, q2_115235}; call(G.trapOf_5826, undefined, t280045, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_115236, SITE(187502))) ? glue({TX(15931), ({ const Value t280048 = ({ const Value t280046 = l_115236; ({ const Value t280047[] = {Value(function(w20491, "", 1, {}, 2))}; invoke(t280046, NM(16), SITE(187500), t280047, uint32_t(1)); }); }); ({ const Value t280049[] = {TX(2834)}; invoke(t280048, NM(17), SITE(187501), t280049, uint32_t(1)); }); }), TX(2883)}) : TX(15932));
}
// function 173899
Value w20557(const Call& c) { (void)c;     Value x_115339 = c[0]; 
return Value(!equal(x_115339, TX(191)));
}
// show 173986
Value w20562(const Call& c) { (void)c;     Value s2_115350 = c[0]; Value t280278 = c[1]; if (t280278.undef()) t280278 = Value(4.0); Value n3_115351 = t280278; 
return made(SHAPE(2827), {TX(767), n3_115351, glue({TX(15948), n3_115351, TX(15949)}), Value(true)});
}
// week 174203
Value w20659(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115432 = c[0]; 
(void)({ const Value t280424[] = {s2_115432}; call(G.free2_5916, undefined, t280424, uint32_t(1)); });
Value l_115433 = f5853(s2_115432);
for (Walk t280425(get(l_115433, NM(2338), SITE(187787))); t280425.next();) { Value id_115434 = t280425.now();
(void)({ const Value t280426 = G.A2_5919; ({ const Value t280427[] = {s2_115432, id_115434}; invoke(t280426, NM(2205), SITE(187788), t280427, uint32_t(2)); }); });
}
{ double k_115435 = 0.0;
for (; ({ double t280429 = k_115435; less(Value(t280429), get(l_115433, NM(2282), SITE(187789)), 0); }); (k_115435 = (k_115435 + 1.0))) {
(void)({ const Value t280430 = G.A2_5919; ({ const Value t280431[] = {s2_115432}; invoke(t280430, NM(224), SITE(187790), t280431, uint32_t(1)); }); });
} }
(void)f5943(s2_115432);
return undefined;
}
// final 174524
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115575 = c[0]; Value id_115576 = c[1]; Value fd_115577 = c[2]; Value t280969 = c[3]; if (t280969.undef()) t280969 = TX(3154); Value who3_115578 = t280969; 
(void)({ const Value t280970[] = {s2_115575}; call(G.free2_5916, undefined, t280970, uint32_t(1)); });
Value c2_115579 = ({ const Value t280971[] = {s2_115575, id_115576}; call(G.own8_5843, undefined, t280971, uint32_t(2)); }); Value p_115580 = ({ const Value t280972[] = {({ Value t280974; t280974 = ({ const Value t280975 = c2_115579; if (t280975.none()) goto L280973; get(t280975, NM(495), SITE(188183)); }); L280973: t280974; }), who3_115578}; call(G.finalPrice_5922, undefined, t280972, uint32_t(2)); });
(void)({ const Value t280976[] = {({ const Value t280985 = ({ const Value t280983 = ({ const Value t280980 = ({ const Value t280977 = c2_115579; !truthy(t280977) ? t280977 : Value(!truthy(get(c2_115579, NM(2147), SITE(188184)))); }); !truthy(t280980) ? t280980 : Value(({ Value t280979 = get(c2_115579, NM(143), SITE(188185)); less(t280979, ({ const Value t280978[] = {s2_115575}; call(G.stamp2_5842, undefined, t280978, uint32_t(1)); }), 2); })); }); !truthy(t280983) ? t280983 : ({ const Value t280981 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t280982[] = {Value(num(fd_115577))}; invoke(t280981, NM(443), SITE(188186), t280982, uint32_t(1)); }); }); }); !truthy(t280985) ? t280985 : Value(({ Value t280984 = get(c2_115579, NM(2154), SITE(188187)); !equal(t280984, Value(num(fd_115577))); })); }), TX(16085)}; call(G.need2_5915, undefined, t280976, uint32_t(2)); });
(void)({ const Value t280986[] = {s2_115575, p_115580}; call(G.cash_5918, undefined, t280986, uint32_t(2)); });
if (equal(who3_115578, TX(3154))) {
(void)({ const Value t280987[] = {s2_115575}; call(G.evening_5917, undefined, t280987, uint32_t(1)); });
}
(void)({ double t280988 = (-num(p_115580)); f5772(s2_115575, Value(t280988), (equal(who3_115578, TX(3154)) ? TX(3193) : TX(3205))); });
(void)({ const double t280989 = num(fd_115577); set(c2_115579, NM(2154), Value(t280989), SITE(188188)); t280989; });
return undefined;
}
// place6 176058
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115832 = c[0]; 
for (Walk t281836(listed({TX(3893), TX(3654), TX(15954)})); t281836.next();) { Value c2_115833 = t281836.now();
{
Value l_115834 = f5788(s2_115832, c2_115833); Value k_115835 = ({ const Value t281837 = l_115834; ({ const Value t281838[] = {Value(function(w20813, "", 1, {}, 2))}; invoke(t281837, NM(711), SITE(188871), t281838, uint32_t(1)); }); });
if (less(k_115835, Value(0.0), 3)) {
return glue({({ const Value t281839[] = {add(k_115835, Value(1.0))}; call(G.nth_5960, undefined, t281839, uint32_t(1)); }), TX(3787), get(element(G.CLASSES_5775, c2_115833), NM(91), SITE(188872))});
}
}
}
return TX(2);
}
// function 176169
Value w20847(const Call& c) { (void)c;   const Value s2_115884 = c.fn->held_()[0]; const Value x_115902 = c.fn->held_()[1];  Value r4_115903 = c[0]; 
return f5877(s2_115884, get(x_115902, NM(152), SITE(189166)), r4_115903);
}
// function 176271
Value w20906(const Call& c) { (void)c;     Value x_116033 = c[0]; 
return get(x_116033, NM(817), SITE(189969));
}
// mixc15 176999
Value w21075(const Call& c) { (void)c;     Value a2_116383 = c[0]; Value b_116384 = c[1]; Value u_116385 = c[2]; 
return ({ const Value t283977 = a2_116383; ({ const Value t283978[] = {Value(function(w21076, "", 2, {b_116384, u_116385}, 2))}; invoke(t283977, NM(16), SITE(191304), t283978, uint32_t(1)); }); });
}
// function 177871
Value w21160(const Call& c) { (void)c;     Value c2_116624 = c[0]; 
return ({ const Value t284580 = get(c2_116624, NM(124), SITE(191890)); ({ const Value t284581[] = {({ const Value t284582 = c2_116624; ({ const Value t284583[] = {add(get(get(get(get(c2_116624, NM(876), SITE(191891)), NM(81), SITE(191892)), NM(1973), SITE(191893)), NM(7), SITE(191894)), Value(0.72))}; invoke(t284582, NM(477), SITE(191895), t284583, uint32_t(1)); }); }), Value(({ Value t284584 = get(get(c2_116624, NM(789), SITE(191896)), NM(481), SITE(191897)); (num(t284584) - (1.45 * num(get(get(c2_116624, NM(789), SITE(191898)), NM(152), SITE(191899))))); })), Value(function(w21161, "", 1, {c2_116624}, 2))}; invoke(t284580, NM(81), SITE(191900), t284581, uint32_t(3)); }); });
}
// function 177988
Value w21188(const Call& c) { (void)c;   const Value k_116684 = c.fn->held_()[0]; const Value dB_116685 = c.fn->held_()[1]; const Value at19_116686 = c.fn->held_()[2];  Value t_116687 = c[0]; 
return listed({t_116687, k_116684, dB_116685, at19_116686});
}
// HALF 178040
Value w21202(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6083);
}
// RARE 178045
Value w21207(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6136;
}
// at 179224
Value w21384(const Call& c) { (void)c;   const Value h4_117135 = c.fn->held_()[0]; const Value r4_117134 = c.fn->held_()[1];  Value t_117138 = c[0]; 
return made(SHAPE(2949), {({ const Value t285864 = h4_117135; ({ const Value t285865[] = {t_117138}; invoke(t285864, NM(81), SITE(192835), t285865, uint32_t(1)); }); }), listed({({ const Value t285866 = r4_117134; ({ const Value t285867[] = {t_117138}; invoke(t285866, NM(81), SITE(192836), t285867, uint32_t(1)); }); })})});
}
// inside11 180415
Value w21523(const Call& c) { (void)c;     Value f3_117386 = c[0]; 
return Value(function(w21524, "", 1, {f3_117386}, 2));
}
// function 180468
Value w21543(const Call& c) { (void)c;   const double u_117424 = num(c.fn->held_()[0]);  Value p_117427 = c[0]; 
return ({ const Value t286694 = p_117427; ({ const Value t286695[] = {Value(0.0), Value(0.0), Value(function(w21544, "", 1, {Value(u_117424)}, 2))}; invoke(t286694, NM(664), SITE(193459), t286695, uint32_t(3)); }); });
}
// at 180655
Value w21570(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117488 = c.fn->held_()[0]; const Value t0_117490 = c.fn->held_()[1]; const Value t1_117491 = c.fn->held_()[2]; const double x_117487 = num(c.fn->held_()[3]); const Value P15_117486 = c.fn->held_()[4]; const Value h4_117489 = c.fn->held_()[5];  Value t_117492 = c[0]; 
Value m3_117493 = ({ const Value t286881 = g_117488; ({ const Value t286882[] = {t_117492}; invoke(t286881, NM(81), SITE(193625), t286882, uint32_t(1)); }); }); Value run9_117494 = ({ const Value t286883[] = {t_117492, add(t0_117490, Value(5.9)), add(t0_117490, Value(10.0))}; call(G.on6_6167, undefined, t286883, uint32_t(3)); }); Value a2_117495 = (less(t_117492, t0_117490, 0) ? (truthy(m3_117493) ? add(get(m3_117493, NM(7), SITE(193626)), Value(0.86)) : Value((-99.0))) : Value((less(t_117492, t1_117491, 0) ? (Jmax((x_117487 - 0.35), num(add(get(P15_117486, NM(12), SITE(193627)), Value(0.42)))) + 0.86) : (truthy(m3_117493) ? (num(get(m3_117493, NM(7), SITE(193628))) - 0.86) : (-99.0)))));
return made(SHAPE(2957), {({ const Value t286884 = h4_117489; ({ const Value t286885[] = {t_117492}; invoke(t286884, NM(81), SITE(193629), t286885, uint32_t(1)); }); }), listed({m3_117493}), made(SHAPE(282), {run9_117494}), (less(a2_117495, Value((-90.0)), 1) ? listed({Value(function(w21571, "", 1, {a2_117495, t_117492, run9_117494, t1_117491}, 2))}) : Value(array()))});
}
// state 181079
Value w21650(const Call& c) { (void)c;     Value shop2_117682 = c[0]; Value s2_117683 = c[1]; 
return made(SHAPE(2969), {Value(1.0)});
}
// tyres 181171
Value w21667(const Call& c) { Globals& G = *now_; (void)c;     Value p_117732 = c[0]; Value x02_117733 = c[1]; Value n3_117734 = c[2]; Value hit3_117735 = c[3]; Value near14_117736 = c[4]; 
{ double q2_117737 = 0.0;
for (; less(Value(q2_117737), n3_117734, 0); (q2_117737 = (q2_117737 + 1.0))) {
{
double x_117738 = ({ double t287647 = (num(x02_117733) - (0.58 * q2_117737)); (t287647 - (num((truthy(q2_117737) ? Value(0.0) : hit3_117735)) * 0.8)); });
{ double e_117739 = 0.0;
for (; (e_117739 < 4.0); (e_117739 = (e_117739 + 1.0))) {
{
double y_117740 = (e_117739 * 0.215); double j_117741 = ((q2_117737 == 0.0) ? ({ double t287649 = (num(hit3_117735) * 0.12); (t287649 * std::sin((e_117739 * 2.4))); }) : 0.0);
(void)({ const Value t287650 = p_117732; ({ const Value t287651[] = {Value(((x_117738 - 0.57) + j_117741)), Value(y_117740), Value(0.56), Value(0.21), TX(1913), G.INK14_6213, Value(0.08)}; invoke(t287650, NM(61), SITE(194099), t287651, uint32_t(7)); }); });
(void)({ const Value t287652 = p_117732; ({ const Value t287653[] = {Value(((x_117738 - 0.57) + j_117741)), Value((y_117740 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t287654 = q2_117737; (t287654 + e_117739); })) & i32(1.0))) ? TX(5817) : TX(4748)), Value(0.0)}; invoke(t287652, NM(61), SITE(194100), t287653, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t287655 = p_117732; ({ const Value t287656[] = {Value((num(x02_117733) - (0.58 * num(n3_117734)))), Value(0.24), Value(({ double t287657 = ((0.58 * num(n3_117734)) - 0.02); (t287657 - (num(hit3_117735) * 0.5)); })), Value(0.05), TX(4429), Value(0.0)}; invoke(t287655, NM(61), SITE(194101), t287656, uint32_t(6)); }); });
return undefined;
}
// function 181281
Value w21682(const Call& c) { (void)c;   const Value what_117794 = c.fn->held_()[0];  Value p3_117800 = c[0]; 
return ({ const Value t287826[] = {p3_117800}; call(what_117794, undefined, t287826, uint32_t(1)); });
}
// say 183369
Value w21935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118430 = c[0]; Value t289159 = c[1]; if (t289159.undef()) t289159 = Value(object()); const Value t289160 = t289159; needObject(t289160); Value t289161 = get(t289160, NM(673), SITE(195201)); if (t289161.undef()) t289161 = TX(3158); Value room9_118431 = t289161; Value t289162 = get(t289160, NM(870), SITE(195202)); if (t289162.undef()) t289162 = Value(1.0); Value gain2_118432 = t289162; Value t289163 = get(t289160, NM(971), SITE(195203)); if (t289163.undef()) t289163 = Value(0.0); Value pan3_118433 = t289163; Value t289164 = get(t289160, NM(1503), SITE(195204)); if (t289164.undef()) t289164 = Value(0.0); Value behind6_118434 = t289164; Value as_118435 = get(t289160, NM(2406), SITE(195205)); Value t289165 = get(t289160, NM(1074), SITE(195206)); if (t289165.undef()) t289165 = Value(0.0); Value wait_118436 = t289165; 
Value x_118437 = get(self, NM(2219), SITE(195207)); Value k_118438 = ({ const Value t289166 = self; ({ const Value t289167[] = {id_118430, as_118435}; invoke(t289166, NM(4414), SITE(195208), t289167, uint32_t(2)); }); }); Value g_118439 = ({ const Value t289168 = self; invoke(t289168, NM(870), SITE(195209), nullptr, uint32_t(0)); });
(void)({ const Value t289169 = null; set(self, NM(1768), t289169, SITE(195210)); t289169; });
if (truthy(({ const Value t289187 = ({ const Value t289175 = ({ const Value t289174 = ({ const Value t289173 = ({ const Value t289170 = x_118437; !truthy(t289170) ? t289170 : g_118439; }); !truthy(t289173) ? t289173 : Value(!truthy(({ const Value t289171 = self; ({ const Value t289172[] = {k_118438}; invoke(t289171, NM(84), SITE(195211), t289172, uint32_t(1)); }); }))); }); !truthy(t289174) ? t289174 : get(self, NM(2965), SITE(195212)); }); !truthy(t289175) ? t289175 : Value(!truthy(get(self, NM(16), SITE(195213)))); }); truthy(t289187) ? t289187 : ({ const Value t289186 = ({ const Value t289183 = ({ const Value t289180 = ({ const Value t289179 = ({ Value t289177; t289177 = element(({ const Value t289178 = get(self, NM(16), SITE(195214)); if (t289178.none()) goto L289176; get(t289178, NM(3991), SITE(195215)); }), k_118438); L289176: t289177; }); !truthy(t289179) ? t289179 : x_118437; }); !truthy(t289180) ? t289180 : g_118439; }); !truthy(t289183) ? t289183 : Value(!truthy(({ const Value t289181 = self; ({ const Value t289182[] = {k_118438}; invoke(t289181, NM(84), SITE(195216), t289182, uint32_t(1)); }); }))); }); !truthy(t289186) ? t289186 : Value(({ Value t289185 = get(self, NM(1688), SITE(195217)); less(t289185, ({ const Value t289184 = global(NM(768), SITE(195218)); invoke(t289184, NM(219), SITE(195219), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118440 = ({ Value t289189 = ({ const Value t289188 = global(NM(768), SITE(195220)); invoke(t289188, NM(219), SITE(195221), nullptr, uint32_t(0)); }); add(t289189, Value((num(wait_118436) * 1000.0))); });
(void)({ const Value t289190 = made(SHAPE(3008), {id_118430, made(SHAPE(3009), {room9_118431, gain2_118432, pan3_118433, behind6_118434, as_118435}), at19_118440, add(at19_118440, Value(2000.0))}); set(self, NM(1768), t289190, SITE(195222)); t289190; });
Value p_118441 = ({ Value t289192; t289192 = element(element(({ const Value t289193 = get(self, NM(16), SITE(195223)); if (t289193.none()) goto L289191; get(t289193, NM(3991), SITE(195224)); }), k_118438), 5.0); L289191: t289192; });
if ((!looseEqual(p_118441, null) && !truthy(element(get(self, NM(1136), SITE(195225)), p_118441)))) {
(void)({ const Value t289194 = self; ({ const Value t289195[] = {x_118437, listed({element(get(get(self, NM(16), SITE(195226)), NM(425), SITE(195227)), p_118441)})}; invoke(t289194, NM(818), SITE(195228), t289195, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118437) || !equal(get(x_118437, NM(777), SITE(195229)), TX(14431))) || !truthy(g_118439)) || !less(gain2_118432, Value(0.0), 1)) || !truthy(({ const Value t289196 = self; ({ const Value t289197[] = {k_118438}; invoke(t289196, NM(84), SITE(195230), t289197, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t289199 = listOf(element(get(get(self, NM(16), SITE(195231)), NM(3991), SITE(195232)), k_118438)); Value at19_118442 = element(t289199, 0.0); Value len3_118443 = element(t289199, 1.0); Value t289200 = element(t289199, 5.0); if (t289200.undef()) t289200 = Value(0.0); Value part3_118444 = t289200; Value P15_118445 = element(get(self, NM(4413), SITE(195233)), part3_118444); Value b_118446 = ({ const Value t289201 = x_118437; ({ const Value t289202[] = {get(P15_118445, NM(4413), SITE(195234)), at19_118442, len3_118443}; invoke(t289201, NM(3527), SITE(195235), t289202, uint32_t(3)); }); });
if (!truthy(b_118446)) {
return Value(0.0);
}
Value who3_118447 = ({ const Value t289203 = element(element(get(get(self, NM(16), SITE(195236)), NM(3991), SITE(195237)), k_118438), 6.0); truthy(t289203) ? t289203 : element(id_118430, 0.0); });
(void)({ const Value t289204 = self; ({ const Value t289205[] = {who3_118447}; invoke(t289204, NM(2594), SITE(195238), t289205, uint32_t(1)); }); });
Value s2_118448 = ({ const Value t289206 = x_118437; invoke(t289206, NM(4061), SITE(195239), nullptr, uint32_t(0)); }); Value v_118449 = ({ const Value t289207 = x_118437; invoke(t289207, NM(4056), SITE(195240), nullptr, uint32_t(0)); });
(void)({ const Value t289208 = b_118446; set(s2_118448, NM(1785), t289208, SITE(195241)); t289208; });
(void)({ Value t289213 = get(v_118449, NM(870), SITE(195242)); ({ const double t289212 = ({ Value t289211 = ({ const Value t289209[] = {gain2_118432, Value(0.0), Value(2.0)}; call(G.lim7_6312, undefined, t289209, uint32_t(3)); }); (num(t289211) * (1.0 - (0.35 * num(({ const Value t289210[] = {behind6_118434, Value(0.0), Value(1.0)}; call(G.lim7_6312, undefined, t289210, uint32_t(3)); }))))); }); set(t289213, NM(114), Value(t289212), SITE(195243)); t289212; }); });
Value e_118450 = s2_118448;
if (less(behind6_118434, Value(0.0), 1)) {
{
Value l_118453 = ({ const Value t289214 = x_118437; invoke(t289214, NM(4057), SITE(195244), nullptr, uint32_t(0)); });
(void)({ const Value t289215 = TX(14429); set(l_118453, NM(199), t289215, SITE(195245)); t289215; });
(void)({ Value t289218 = get(l_118453, NM(4058), SITE(195246)); ({ const double t289217 = ((7000.0 * (1.0 - num(({ const Value t289216[] = {behind6_118434, Value(0.0), Value(1.0)}; call(G.lim7_6312, undefined, t289216, uint32_t(3)); })))) + 1300.0); set(t289218, NM(114), Value(t289217), SITE(195247)); t289217; }); });
(void)({ const Value t289219 = s2_118448; ({ const Value t289220[] = {l_118453}; invoke(t289219, NM(4048), SITE(195248), t289220, uint32_t(1)); }); });
(void)(e_118450 = l_118453);
}
}
for (Walk t289221(listed({listed({TX(17275), Value(220.0), element(({ const Value t289223[] = {room9_118431}; call(G.tone2_6318, undefined, t289223, uint32_t(1)); }), 0.0)}), listed({TX(17276), Value(2600.0), element(({ const Value t289224[] = {room9_118431}; call(G.tone2_6318, undefined, t289224, uint32_t(1)); }), 1.0)})})); t289221.next();) { const Value t289222 = listOf(t289221.now()); Value type_118454 = element(t289222, 0.0); Value f3_118455 = element(t289222, 1.0); Value db5_118456 = element(t289222, 2.0);
if (truthy(get(x_118437, NM(4057), SITE(195249)))) {
{
Value l_118457 = ({ const Value t289225 = x_118437; invoke(t289225, NM(4057), SITE(195250), nullptr, uint32_t(0)); });
(void)({ const Value t289226 = type_118454; set(l_118457, NM(199), t289226, SITE(195251)); t289226; });
(void)({ const Value t289227 = f3_118455; set(get(l_118457, NM(4058), SITE(195252)), NM(114), t289227, SITE(195253)); t289227; });
if (truthy(get(l_118457, NM(870), SITE(195254)))) {
{
(void)({ const Value t289228 = db5_118456; set(get(l_118457, NM(870), SITE(195255)), NM(114), t289228, SITE(195256)); t289228; });
if (equal(type_118454, TX(17276))) {
(void)({ const Value t289229 = self; ({ const Value t289230[] = {get(l_118457, NM(870), SITE(195257)), db5_118456, add(get(x_118437, NM(4038), SITE(195258)), Value(Jmax(0.0, num(wait_118436)))), len3_118443}; invoke(t289229, NM(639), SITE(195259), t289230, uint32_t(4)); }); });
}
}
}
(void)({ const Value t289231 = e_118450; ({ const Value t289232[] = {l_118457}; invoke(t289231, NM(4048), SITE(195260), t289232, uint32_t(1)); }); });
(void)(e_118450 = l_118457);
}
}
}
(void)({ const Value t289233 = e_118450; ({ const Value t289234[] = {v_118449}; invoke(t289233, NM(4048), SITE(195261), t289234, uint32_t(1)); }); });
Value to2_118451 = ({ const Value t289235 = self; ({ const Value t289236[] = {room9_118431}; invoke(t289235, NM(673), SITE(195262), t289236, uint32_t(1)); }); });
if (truthy(get(x_118437, NM(4066), SITE(195263)))) {
{
Value p_118458 = ({ const Value t289237 = x_118437; invoke(t289237, NM(4066), SITE(195264), nullptr, uint32_t(0)); });
(void)({ Value t289240 = get(p_118458, NM(971), SITE(195265)); ({ const double t289239 = (num(({ const Value t289238[] = {pan3_118433, Value((-1.0)), Value(1.0)}; call(G.lim7_6312, undefined, t289238, uint32_t(3)); })) * 0.7); set(t289240, NM(114), Value(t289239), SITE(195266)); t289239; }); });
(void)({ const Value t289241 = v_118449; ({ const Value t289242[] = {p_118458}; invoke(t289241, NM(4048), SITE(195267), t289242, uint32_t(1)); }); });
(void)({ const Value t289243 = p_118458; ({ const Value t289244[] = {get(self, NM(829), SITE(195268))}; invoke(t289243, NM(4048), SITE(195269), t289244, uint32_t(1)); }); });
}
} else {
(void)({ const Value t289245 = v_118449; ({ const Value t289246[] = {get(self, NM(829), SITE(195270))}; invoke(t289245, NM(4048), SITE(195271), t289246, uint32_t(1)); }); });
}
(void)({ const Value t289247 = v_118449; ({ const Value t289248[] = {to2_118451}; invoke(t289247, NM(4048), SITE(195272), t289248, uint32_t(1)); }); });
Value q2_118452 = made(SHAPE(3010), {s2_118448, v_118449});
(void)({ const Value t289249 = get(self, NM(220), SITE(195273)); ({ const Value t289250[] = {who3_118447, q2_118452}; invoke(t289249, NM(76), SITE(195274), t289250, uint32_t(2)); }); });
(void)({ const Value t289251 = Value(function(w21936, "", 0, {who3_118447, q2_118452, v_118449, self}, 2)); set(s2_118448, NM(4068), t289251, SITE(195275)); t289251; });
(void)({ const Value t289252 = s2_118448; ({ const Value t289253[] = {(less(wait_118436, Value(0.0), 1) ? add(get(x_118437, NM(4038), SITE(195276)), wait_118436) : Value(0.0))}; invoke(t289252, NM(1143), SITE(195277), t289253, uint32_t(1)); }); });
return len3_118443;
}
 catch (Thrown& t289198) { (void)t289198; Value e_118459 = t289198.v;
(void)({ const Value t289254 = global(NM(2509), SITE(195278)); ({ const Value t289255[] = {TX(14548), id_118430, e_118459}; invoke(t289254, NM(32), SITE(195279), t289255, uint32_t(3)); }); });
return Value(0.0);
} }
}
// load 183658
static Sleeper g21957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118496 = c[0]; Value room9_118497 = c[1]; Value only2_118498 = c[2]; 
Box* miss_118507 = box();
Value get_118499 = Value(function(w21958, "get", 2, {}, 2)); Value I2_118500 = ({ const Value t289404 = self; Value t289403 = get(t289404, NM(4416), SITE(195434)); if (!truthy(t289403)) { t289403 = get((co_await Wait{({ const Value t289405[] = {add(get(self, NM(4415), SITE(195436)), TX(17279)), TX(17280)}; call(get_118499, undefined, t289405, uint32_t(2)); })}), NM(3991), SITE(195437)); set(t289404, NM(4416), t289403, SITE(195435)); } t289403; }); Value mine7_118502 = (truthy(only2_118498) ? ({ const Value t289407 = ({ Arr* t289406 = array(1); spread(t289406, only2_118498); Value{t289406}; }); ({ const Value t289408[] = {Value(function(w21961, "", 1, {I2_118500}, 2))}; invoke(t289407, NM(206), SITE(195438), t289408, uint32_t(1)); }); }) : ({ const Value t289409 = global(NM(50), SITE(195439)); ({ const Value t289410[] = {I2_118500}; invoke(t289409, NM(112), SITE(195440), t289410, uint32_t(1)); }); })); Value s2_118503 = get(self, NM(268), SITE(195441)); Value new__118504 = Value(function(w21962, "new_", 1, {self}, 2));
Value l_118505 = ({ const Value t289412 = ({ const Value t289411[] = {mine7_118502}; call(new__118504, undefined, t289411, uint32_t(1)); }); ({ const Value t289413[] = {Value(function(w21964, "", 2, {I2_118500}, 2))}; invoke(t289412, NM(78), SITE(195442), t289413, uint32_t(1)); }); }); Value put7_118506 = Value(function(w21965, "put7", 2, {c2_118496, Value(reinterpret_cast<uint64_t>(miss_118507), 0), self}, 2));
miss_118507->v = Value(0.0);
Value some2_118508 = Value(function(w21966, "some2", 0, {l_118505, c2_118496, get_118499, put7_118506, Value(reinterpret_cast<uint64_t>(miss_118507), 0), self}, 2));
(void)(co_await Wait{({ const Value t289414 = global(NM(3253), SITE(195443)); ({ const Value t289415[] = {listed({call(some2_118508, undefined, nullptr, uint32_t(0)), call(some2_118508, undefined, nullptr, uint32_t(0)), call(some2_118508, undefined, nullptr, uint32_t(0))})}; invoke(t289414, NM(292), SITE(195444), t289415, uint32_t(1)); }); })});
Value theirs2_118509 = ({ const Value t289418 = (truthy(only2_118498) ? ({ Arr* t289416 = array(1); spread(t289416, only2_118498); Value{t289416}; }) : ({ const Value t289417 = element(G.NEEDS_6331, room9_118497); truthy(t289417) ? t289417 : Value(array()); })); ({ const Value t289419[] = {Value(function(w21967, "", 1, {I2_118500}, 2))}; invoke(t289418, NM(70), SITE(195445), t289419, uint32_t(1)); }); });
if (truthy(({ const Value t289421 = ({ const Value t289420 = lengthOf(theirs2_118509, SITE(195446)); !truthy(t289420) ? t289420 : Value(!truthy(get(s2_118503, NM(2112), SITE(195447)))); }); !truthy(t289421) ? t289421 : get(s2_118503, NM(818), SITE(195448)); }))) {
(void)(co_await Wait{({ const Value t289422 = s2_118503; ({ const Value t289423[] = {({ const Value t289424 = get(s2_118503, NM(104), SITE(195449)); !t289424.none() ? t289424 : TX(49); })}; invoke(t289422, NM(818), SITE(195450), t289423, uint32_t(1)); }); })});
}
for (Walk t289425(({ const Value t289426[] = {({ const Value t289427 = theirs2_118509; ({ const Value t289428[] = {Value(function(w21968, "", 1, {s2_118503}, 2))}; invoke(t289427, NM(206), SITE(195451), t289428, uint32_t(1)); }); })}; call(new__118504, undefined, t289426, uint32_t(1)); })); t289425.next();) { Value n3_118529 = t289425.now();
if (equal(get(self, NM(2192), SITE(195452)), c2_118496)) {
{
Value b_118530 = (co_await Wait{({ const Value t289429 = s2_118503; ({ const Value t289430[] = {n3_118529}; invoke(t289429, NM(1325), SITE(195453), t289430, uint32_t(1)); }); })});
(void)({ const Value t289431[] = {n3_118529, ({ const Value t289436 = b_118530; !truthy(t289436) ? t289436 : (co_await Wait{({ const Value t289434 = f21959(({ const Value t289432 = b_118530; ({ const Value t289433[] = {Value(0.0)}; invoke(t289432, NM(74), SITE(195454), t289433, uint32_t(1)); }); }), c2_118496); ({ const Value t289435[] = {Value(function(w21969, "", 0, {}, 2))}; invoke(t289434, NM(2829), SITE(195455), t289435, uint32_t(1)); }); })}); })}; call(put7_118506, undefined, t289431, uint32_t(2)); });
}
} else {
(void)({ const Value t289437 = get(self, NM(2268), SITE(195456)); ({ const Value t289438[] = {n3_118529}; invoke(t289437, NM(115), SITE(195457), t289438, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t289439 = miss_118507->v; !truthy(t289439) ? t289439 : Value(equal(get(self, NM(2192), SITE(195458)), c2_118496)); }))) {
throw Thrown{({ const Value t289440[] = {add(miss_118507->v, TX(17281))}; construct(global(NM(1616), SITE(195459)), t289440, uint32_t(1)); })};
}
co_return undefined;
}
Value w21957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// engine 184693
Value w22139(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119013 = c.fn->held_()[0]; const Value c2_119019 = c.fn->held_()[1];  Value on14_119035 = c[0]; 
return ({ Value t291335; t291335 = ({ const Value t291336 = get(self, NM(3866), SITE(197327)); const Value t291337 = get(t291336, NM(2197), SITE(197328)); if (t291337.none()) goto L291334; ({ const Value t291338[] = {(truthy(on14_119035) ? f5905(next3_119013, c2_119019) : null)}; call(t291337, t291336, t291338, uint32_t(1)); }); }); L291334: t291335; });
}
// has10 184762
Value f22146(Value f3_119051, Value car3_119048) { 
return ({ const Value t291395 = get(car3_119048, NM(2146), SITE(197401)); ({ const Value t291396[] = {Value(function(w22147, "", 1, {f3_119051}, 2))}; invoke(t291395, NM(73), SITE(197402), t291396, uint32_t(1)); }); });
}
// clamp57 185302
Value w22229(const Call& c) { (void)c;     Value x_119260 = c[0]; Value a2_119261 = c[1]; Value b_119262 = c[2]; 
return (less(x_119260, a2_119261, 0) ? a2_119261 : (less(x_119260, b_119262, 1) ? b_119262 : x_119260));
}
// frame 185443
Value w22254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119306 = c[0]; 
if (truthy(({ const Value t292019 = ({ const bool t292014 = !truthy(get(self, NM(220), SITE(197897))); t292014 ? Value(t292014) : get(global(NM(5), SITE(197898)), NM(1162), SITE(197899)); }); truthy(t292019) ? t292019 : ({ Value t292016; t292016 = ({ const Value t292017 = get(self, NM(3866), SITE(197900)); const Value t292018 = get(t292017, NM(3167), SITE(197901)); if (t292018.none()) goto L292015; call(t292018, t292017, nullptr, uint32_t(0)); }); L292015: t292016; }); }))) {
return undefined;
}
Value w_119307 = ({ const Value t292021 = add(({ const Value t292020 = get(self, NM(1074), SITE(197902)); truthy(t292020) ? t292020 : Value(0.0); }), dt_119306); set(self, NM(1074), t292021, SITE(197903)); t292021; });
if (less(w_119307, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292022 = 0.0; set(self, NM(1074), Value(t292022), SITE(197904)); t292022; });
(void)({ const Value t292023 = get(self, NM(767), SITE(197905)); ({ const Value t292024[] = {w_119307}; invoke(t292023, NM(681), SITE(197906), t292024, uint32_t(1)); }); });
if (truthy(({ const Value t292025 = get(self, NM(220), SITE(197907)); !truthy(t292025) ? t292025 : get(get(self, NM(767), SITE(197908)), NM(617), SITE(197909)); }))) {
(void)({ const Value t292026 = get(self, NM(767), SITE(197910)); invoke(t292026, NM(451), SITE(197911), nullptr, uint32_t(0)); });
}
return undefined;
}
// cloth3 185628
Value w22286(const Call& c) { Globals& G = *now_; (void)c;     Value p_119427 = c[0]; Value u_119428 = c[1]; Value T6_119429 = c[2]; 
Value C7_119430 = TX(17445); Value xe_119431 = ({ const Value t292218[] = {Value(3.46), Value((-0.86)), u_119428}; call(G.mix31_6412, undefined, t292218, uint32_t(3)); }); double n3_119432 = 22.0; Value L5_119433 = Value(array());
if (less(u_119428, Value(0.985), 0)) {
{
double a0_119436 = (-0.8);
{ double i_119439 = 0.0;
for (; (i_119439 <= n3_119432); (i_119439 = (i_119439 + 1.0))) {
{
Value a2_119440 = ({ const Value t292220[] = {Value(a0_119436), xe_119431, Value((i_119439 / n3_119432))}; call(G.mix31_6412, undefined, t292220, uint32_t(3)); });
(void)({ const Value t292221 = L5_119433; ({ const Value t292222[] = {listed({a2_119440, ({ Value t292225 = add(({ const Value t292223[] = {({ const Value t292224[] = {a2_119440, Value((-0.72)), Value(3.36)}; call(G.clamp58_6411, undefined, t292224, uint32_t(3)); })}; call(G.topAt_6433, undefined, t292223, uint32_t(1)); }), Value(0.045)); add(t292225, Value(((i_119439 == n3_119432) ? (-0.03) : (0.012 * std::sin((num(a2_119440) * 7.0)))))); })})}; invoke(t292221, NM(2), SITE(197996), t292222, uint32_t(1)); }); });
}
} }
Value hand7_119437 = (less(u_119428, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119428)))), Value(1.02)}) : null); Value low9_119438 = Value(array());
{ double i_119441 = n3_119432;
for (; (i_119441 >= 0.0); (i_119441 = (i_119441 - 1.0))) {
{
Value a2_119442 = ({ const Value t292227[] = {Value((a0_119436 - 0.04)), add(xe_119431, Value((0.07 * (1.0 - num(u_119428))))), Value((i_119441 / n3_119432))}; call(G.mix31_6412, undefined, t292227, uint32_t(3)); });
(void)({ const Value t292228 = low9_119438; ({ const Value t292229[] = {listed({a2_119442, Value(({ double t292230 = f22287(a2_119442, u_119428); (t292230 + ((less(u_119428, Value(0.0), 1) && (i_119441 > (n3_119432 - 3.0))) ? ((0.1 * ((i_119441 - n3_119432) + 3.0)) * num(u_119428)) : 0.0)); }))})}; invoke(t292228, NM(2), SITE(197997), t292229, uint32_t(1)); }); });
}
} }
(void)({ const Value t292231 = p_119427; ({ const Value t292232[] = {({ Arr* t292233 = array(3); spread(t292233, L5_119433); spread(t292233, low9_119438); spread(t292233, (truthy(hand7_119437) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119437, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t292233}; }), ({ const Value t292234 = p_119427; ({ const Value t292235[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17446)}), listed({Value(0.45), C7_119430}), listed({Value(1.0), TX(17447)})}; invoke(t292234, NM(127), SITE(197998), t292235, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t292231, NM(124), SITE(197999), t292232, uint32_t(4)); }); });
{ double i_119443 = 1.0;
for (; (i_119443 < 13.0); (i_119443 = (i_119443 + 1.0))) {
{
Value a2_119444 = ({ const Value t292237[] = {Value(a0_119436), xe_119431, Value((i_119443 / 13.0))}; call(G.mix31_6412, undefined, t292237, uint32_t(3)); }); Value y_119445 = ({ const Value t292238[] = {({ const Value t292239[] = {a2_119444, Value((-0.72)), Value(3.36)}; call(G.clamp58_6411, undefined, t292239, uint32_t(3)); })}; call(G.topAt_6433, undefined, t292238, uint32_t(1)); }); double w_119446 = (0.05 * std::sin((i_119443 * 2.7))); double e_119447 = (0.5 + (0.5 * std::sin((i_119443 * 4.1))));
(void)({ const Value t292240 = p_119427; ({ const Value t292241[] = {listed({listed({a2_119444, add(y_119445, Value(0.02))}), listed({add(a2_119444, Value(w_119446)), ({ const Value t292242[] = {y_119445, Value(0.2), Value(0.5)}; call(G.mix31_6412, undefined, t292242, uint32_t(3)); })}), listed({add(a2_119444, Value((w_119446 * 1.7))), Value((f22287(a2_119444, u_119428) + 0.02))})}), glue({TX(17448), Value((0.16 + (0.16 * e_119447))), TX(22)}), Value((0.018 + (0.014 * e_119447)))}; invoke(t292240, NM(117), SITE(198000), t292241, uint32_t(3)); }); });
(void)({ const Value t292243 = p_119427; ({ const Value t292244[] = {listed({listed({add(a2_119444, Value(0.05)), Value((num(y_119445) - 0.02))}), listed({add(add(a2_119444, Value(0.05)), Value(w_119446)), ({ const Value t292245[] = {y_119445, Value(0.2), Value(0.45)}; call(G.mix31_6412, undefined, t292245, uint32_t(3)); })})}), TX(17449), Value(0.02)}; invoke(t292243, NM(117), SITE(198001), t292244, uint32_t(3)); }); });
}
} }
(void)({ const Value t292246 = p_119427; ({ const Value t292247[] = {({ const Value t292248[] = {Value(a0_119436), xe_119431, Value(0.42)}; call(G.mix31_6412, undefined, t292248, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119431) - a0_119436)) * 0.2))), Value(0.3), TX(17450), TX(17451), Value(0.0), Value(0.008)}; invoke(t292246, NM(61), SITE(198002), t292247, uint32_t(8)); }); });
if (truthy(hand7_119437)) {
for (Walk t292249(listed({Value(0.3), Value(0.6)})); t292249.next();) { Value q2_119448 = t292249.now();
(void)({ const Value t292250 = p_119427; ({ const Value t292251[] = {listed({listed({({ const Value t292252[] = {Value((-0.8)), element(hand7_119437, 0.0), q2_119448}; call(G.mix31_6412, undefined, t292252, uint32_t(3)); }), ({ const Value t292253[] = {Value(1.05), element(hand7_119437, 1.0), q2_119448}; call(G.mix31_6412, undefined, t292253, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119448)))), Value(0.3)})}), TX(17452), Value(0.014)}; invoke(t292250, NM(117), SITE(198003), t292251, uint32_t(3)); }); });
}
}
}
}
if (less(u_119428, Value(0.03), 1)) {
{
double w_119449 = (0.16 + (0.36 * num(u_119428))); double h4_119450 = (0.1 + (0.3 * num(u_119428))); double x_119451 = (-0.93);
(void)({ const Value t292254 = get(p_119427, NM(7), SITE(198004)); invoke(t292254, NM(119), SITE(198005), nullptr, uint32_t(0)); });
(void)({ const Value t292255 = get(p_119427, NM(7), SITE(198006)); ({ const Value t292256[] = {Value((x_119451 - w_119449)), Value((-0.05))}; invoke(t292255, NM(326), SITE(198007), t292256, uint32_t(2)); }); });
{ double i_119452 = 0.0;
for (; (i_119452 <= 12.0); (i_119452 = (i_119452 + 1.0))) {
{
double e_119453 = (i_119452 / 12.0);
(void)({ const Value t292258 = get(p_119427, NM(7), SITE(198008)); ({ const Value t292259[] = {Value(((x_119451 - w_119449) + ((2.0 * w_119449) * e_119453))), Value(((-0.05) + ((Jpow(std::sin((e_119453 * M_PI)), 0.7) * h4_119450) * (1.0 + (0.16 * std::sin(((i_119452 * 2.3) + 1.0)))))))}; invoke(t292258, NM(276), SITE(198009), t292259, uint32_t(2)); }); });
}
} }
(void)({ const Value t292260 = get(p_119427, NM(7), SITE(198010)); invoke(t292260, NM(277), SITE(198011), nullptr, uint32_t(0)); });
(void)({ Value t292264 = get(p_119427, NM(7), SITE(198013)); ({ const Value t292263 = ({ const Value t292261 = p_119427; ({ const Value t292262[] = {Value(0.0), Value(h4_119450), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17446)}), listed({Value(1.0), TX(17453)})}; invoke(t292261, NM(127), SITE(198012), t292262, uint32_t(6)); }); }); set(t292264, NM(27), t292263, SITE(198014)); t292263; }); });
(void)({ const Value t292265 = get(p_119427, NM(7), SITE(198015)); invoke(t292265, NM(204), SITE(198016), nullptr, uint32_t(0)); });
(void)({ const Value t292266 = p_119427; ({ const Value t292267[] = {Value(1.0), Value(0.012)}; invoke(t292266, NM(190), SITE(198017), t292267, uint32_t(2)); }); });
{ double i_119454 = 0.0;
for (; (i_119454 < 6.0); (i_119454 = (i_119454 + 1.0))) {
(void)({ const Value t292269 = p_119427; ({ const Value t292270[] = {listed({listed({Value(((x_119451 - (w_119449 * 0.8)) + ((i_119454 * w_119449) * 0.3))), Value(0.0)}), listed({Value(((x_119451 - (w_119449 * 0.6)) + ((i_119454 * w_119449) * 0.26))), Value((h4_119450 * (0.35 + (0.35 * Jpow(std::sin((i_119454 * 1.9)), 2.0)))))}), listed({Value(((x_119451 - (w_119449 * 0.3)) + ((i_119454 * w_119449) * 0.2))), Value((h4_119450 * 0.3))})}), TX(17454), Value(0.014)}; invoke(t292269, NM(117), SITE(198018), t292270, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 185882
Value w22313(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119602 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119603 = c[0]; 
Value A3_119604 = ({ Value t292577 = G.ART2_708; element(t292577, get(q2_119603, NM(495), SITE(198158))); }); double x_119605 = ({ Value t292578 = a2_119602->v; (num(t292578) - num(get(A3_119604, NM(394), SITE(198159)))); }); Value m3_119606 = ({ Value t292579 = a2_119602->v; add(t292579, Value((num(lengthOf(A3_119604, SITE(198160))) / 2.0))); });
(void)(a2_119602->v = ({ Value t292580 = a2_119602->v; add(t292580, add(lengthOf(A3_119604, SITE(198161)), Value(1.05))); }));
return ({ Obj* t292581 = object(4); copyInto(t292581, q2_119603); t292581->put(NM(7), Value(x_119605)); t292581->put(NM(302), m3_119606); t292581->put(NM(1506), A3_119604); Value{t292581}; });
}
// function 186286
Value w22373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119821 = c[0]; 
(void)({ const Value t293217 = e_119821; invoke(t293217, NM(3907), SITE(198566), nullptr, uint32_t(0)); });
Value q2_119822 = ({ const Value t293218 = get(e_119821, NM(3885), SITE(198567)); ({ const Value t293219[] = {TX(14142)}; invoke(t293218, NM(2613), SITE(198568), t293219, uint32_t(1)); }); });
if (truthy(q2_119822)) {
(void)({ const Value t293220 = self; ({ const Value t293221[] = {get(get(q2_119822, NM(105), SITE(198569)), NM(1289), SITE(198570))}; invoke(t293220, NM(4284), SITE(198571), t293221, uint32_t(1)); }); });
} else {
(void)({ const Value t293222 = self; invoke(t293222, NM(1761), SITE(198572), nullptr, uint32_t(0)); });
}
return undefined;
}
// note 187027
Value w22445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120208 = c[0]; Value top3_120209 = c[1]; 
(void)({ const Value t294363 = p_120208; ({ const Value t294364[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_120209) ? TX(17680) : TX(17681)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t294363, NM(61), SITE(199663), t294364, uint32_t(8)); }); });
if (!truthy(top3_120209)) {
return undefined;
}
(void)({ const Value t294365 = p_120208; ({ const Value t294366[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17682), Value(0.002), Value(0.0012)}; invoke(t294365, NM(61), SITE(199664), t294366, uint32_t(8)); }); });
(void)({ const Value t294367 = p_120208; ({ const Value t294368[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17683), TX(17684), Value(0.0012)}; invoke(t294367, NM(549), SITE(199665), t294368, uint32_t(7)); }); });
(void)({ const Value t294369 = p_120208; ({ const Value t294370[] = {Value(0.0), Value(0.003), Value(0.009), TX(17685), Value(0.0)}; invoke(t294369, NM(171), SITE(199666), t294370, uint32_t(5)); }); });
(void)({ const Value t294371 = p_120208; ({ const Value t294372[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17685), Value(0.0)}; invoke(t294371, NM(549), SITE(199667), t294372, uint32_t(6)); }); });
(void)({ const Value t294373 = p_120208; ({ const Value t294374[] = {TX(2918), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17686)}; invoke(t294373, NM(174), SITE(199668), t294374, uint32_t(5)); }); });
(void)({ const Value t294375 = p_120208; ({ const Value t294376[] = {TX(2918), Value(0.05), Value((-0.008)), Value(0.026), TX(17686)}; invoke(t294375, NM(174), SITE(199669), t294376, uint32_t(5)); }); });
return undefined;
}
// sheet10 187100
Value w22467(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_120280 = num(c.fn->held_()[0]); const double h4_120281 = num(c.fn->held_()[1]);  Value r4_120309 = c[0]; Value col_120310 = c[1]; Value z_120311 = c[2]; Value more8_120312 = c[3]; 
return ({ const Value t294509 = self; ({ const Value t294510[] = {Value(2.0), z_120311, Value(function(w22468, "", 1, {Value(w_120280), Value(h4_120281), col_120310, more8_120312, r4_120309}, 2))}; invoke(t294509, NM(1305), SITE(199726), t294510, uint32_t(3)); }); });
}
// boy 188088
Value w22604(const Call& c) { Globals& G = *now_; (void)c;     Value p_120847 = c[0]; Value a2_120848 = c[1]; Value t_120849 = c[2]; Value gone2_120850 = c[3]; 
for (Walk t295796(listed({Value((num(a2_120848) - 0.42)), add(a2_120848, Value(0.42))})); t295796.next();) { Value x_120851 = t295796.now();
{
(void)({ const Value t295797 = p_120847; ({ const Value t295798[] = {x_120851, Value(0.3), Value(0.27), Value(0.0), TX(2710), Value(0.035)}; invoke(t295797, NM(171), SITE(200593), t295798, uint32_t(6)); }); });
(void)({ const Value t295799 = p_120847; ({ const Value t295800[] = {x_120851, Value(0.3), Value(0.03), TX(4470), Value(0.0)}; invoke(t295799, NM(171), SITE(200594), t295800, uint32_t(5)); }); });
}
}
(void)({ const Value t295801 = p_120847; ({ const Value t295802[] = {listed({listed({Value((num(a2_120848) - 0.42)), Value(0.3)}), listed({Value((num(a2_120848) - 0.1)), Value(0.3)}), listed({Value((num(a2_120848) - 0.2)), Value(0.68)}), listed({Value((num(a2_120848) - 0.42)), Value(0.3)})}), TX(17829), Value(0.035)}; invoke(t295801, NM(570), SITE(200595), t295802, uint32_t(3)); }); });
(void)({ const Value t295803 = p_120847; ({ const Value t295804[] = {listed({listed({Value((num(a2_120848) - 0.1)), Value(0.3)}), listed({add(a2_120848, Value(0.3)), Value(0.66)}), listed({Value((num(a2_120848) - 0.19)), Value(0.64)})}), TX(17829), Value(0.035)}; invoke(t295803, NM(570), SITE(200596), t295804, uint32_t(3)); }); });
(void)({ const Value t295805 = p_120847; ({ const Value t295806[] = {listed({listed({add(a2_120848, Value(0.42)), Value(0.3)}), listed({add(a2_120848, Value(0.3)), Value(0.78)}), listed({add(a2_120848, Value(0.36)), Value(0.86)})}), TX(17829), Value(0.03)}; invoke(t295805, NM(570), SITE(200597), t295806, uint32_t(3)); }); });
(void)({ const Value t295807 = p_120847; ({ const Value t295808[] = {Value((num(a2_120848) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4785), G.INK21_6539, Value(0.02)}; invoke(t295807, NM(61), SITE(200598), t295808, uint32_t(7)); }); });
(void)({ const Value t295809[] = {p_120847, Value((num(a2_120848) - 0.2)), TX(3636), made(SHAPE(3079), {t_120849, Value(0.8), Value(1.0), Value(0.0), TX(17102), Value((-1.0)), (truthy(gone2_120850) ? TX(1236) : TX(1320)), (truthy(gone2_120850) ? ({ 0.0; undefined; }) : made(SHAPE(1733), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6549, undefined, t295809, uint32_t(5)); });
return undefined;
}
// function 188421
Value w22645(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121004 = c[0]; 
return ({ const Value t296277[] = {p3_121004, Value(0.0), Value(0.0), Value(function(w22646, "", 0, {}, 2))}; call(G.px2_6421, undefined, t296277, uint32_t(4)); });
}
// back 188454
Value w22652(const Call& c) { Globals& G = *now_; (void)c;     Value p_121012 = c[0]; Value w_121013 = c[1]; Value h4_121014 = c[2]; 
(void)({ const Value t296284 = p_121012; ({ const Value t296285[] = {Value((-0.1)), Value(0.0), add(w_121013, Value(0.2)), add(h4_121014, Value(0.1)), TX(17918), Value(0.0)}; invoke(t296284, NM(61), SITE(200789), t296285, uint32_t(6)); }); });
(void)({ const Value t296286 = p_121012; ({ const Value t296287[] = {Value((-0.1)), Value(0.0), add(w_121013, Value(0.2)), Value(0.8), TX(17919), Value(0.0)}; invoke(t296286, NM(61), SITE(200790), t296287, uint32_t(6)); }); });
(void)({ const Value t296288 = p_121012; ({ const Value t296289[] = {Value((-0.1)), Value(0.8), add(w_121013, Value(0.2)), Value(0.03), TX(17920), Value(0.0)}; invoke(t296288, NM(61), SITE(200791), t296289, uint32_t(6)); }); });
{ double a2_121015 = 0.4;
for (; less(Value(a2_121015), w_121013, 0); (void)(a2_121015 = (a2_121015 + 1.2))) {
(void)({ const Value t296291 = p_121012; ({ const Value t296292[] = {listed({listed({Value(a2_121015), Value(0.83)}), listed({Value(a2_121015), h4_121014})}), TX(17921), Value(0.01)}; invoke(t296291, NM(117), SITE(200792), t296292, uint32_t(3)); }); });
} }
(void)({ const Value t296293 = p_121012; ({ const Value t296294[] = {Value(0.5), Value(1.05), Value(function(w22653, "", 1, {}, 2))}; invoke(t296293, NM(664), SITE(200793), t296294, uint32_t(3)); }); });
(void)({ const Value t296295 = p_121012; ({ const Value t296296[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17922), G.INK21_6539, Value(0.01)}; invoke(t296295, NM(61), SITE(200794), t296296, uint32_t(7)); }); });
(void)({ const Value t296297 = p_121012; ({ const Value t296298[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17829), Value(0.014)}; invoke(t296297, NM(117), SITE(200795), t296298, uint32_t(3)); }); });
(void)({ const Value t296299 = p_121012; ({ const Value t296300[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12075), Value(0.008)}; invoke(t296299, NM(117), SITE(200796), t296300, uint32_t(3)); }); });
(void)({ const Value t296301 = p_121012; ({ const Value t296302[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12075), Value(0.008)}; invoke(t296301, NM(117), SITE(200797), t296302, uint32_t(3)); }); });
(void)({ const Value t296303[] = {p_121012, w_121013, TX(17923), Value(0.06)}; call(G.tarmac2_6560, undefined, t296303, uint32_t(4)); });
return undefined;
}
// function 188875
Value w22722(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121202 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121203 = c[0]; 
return ({ const Value t296774[] = {p3_121203, Value((0.2 + (0.035 * num(i_121202->v))))}; call(G.spanner_2451, undefined, t296774, uint32_t(2)); });
}
// live 189140
Value w22771(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121309 = c.fn->held_()[0];  Value p_121316 = c[0]; Value t_121317 = c[1]; 
Value u_121318 = ({ const Value t297163[] = {t_121317, Value(0.3), Value(1.2)}; call(G.st5_6496, undefined, t297163, uint32_t(3)); });
(void)({ const Value t297164[] = {p_121316, get(q2_121309, NM(1062), SITE(201121)), Value((6.6 + (num(({ const Value t297165[] = {get(q2_121309, NM(1062), SITE(201122))}; call(G.long3_6551, undefined, t297165, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6553, undefined, t297164, uint32_t(4)); });
if (equal(get(q2_121309, NM(1630), SITE(201123)), TX(3051))) {
(void)({ const Value t297166[] = {p_121316, t_121317, TX(3051), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t297167 = object(2); t297167->put(NM(361), TX(1396)); copyInto(t297167, (less(t_121317, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1699), {listed({({ const Value t297168[] = {Value(0.2), Value(0.4), ({ const Value t297169[] = {t_121317, Value(4.6), Value(5.1)}; call(G.st5_6496, undefined, t297169, uint32_t(3)); })}; call(G.mix37_6541, undefined, t297168, uint32_t(3)); }), ({ const Value t297170[] = {Value((-0.22)), Value((-0.14)), ({ const Value t297171[] = {t_121317, Value(4.6), Value(5.1)}; call(G.st5_6496, undefined, t297171, uint32_t(3)); })}; call(G.mix37_6541, undefined, t297170, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t297172[] = {Value((num(t_121317) * 3.0))}; call(G.sin10_6544, undefined, t297172, uint32_t(1)); }))))})}) : Value(0.0))); Value{t297167}; })}; call(G.walk4_6550, undefined, t297166, uint32_t(5)); });
} else {
(void)({ const Value t297173[] = {p_121316, t_121317, TX(3070), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(636), {TX(497)})}; call(G.walk4_6550, undefined, t297173, uint32_t(5)); });
}
(void)({ const Value t297174[] = {p_121316, Value(4.45), TX(3154), made(SHAPE(3087), {add(t_121317, Value(2.0)), Value((-1.0)), (less(t_121317, Value(4.0), 0) ? TX(500) : TX(1396)), (less(t_121317, Value(4.0), 0) ? TX(1227) : Value(0.0))})}; call(G.man2_6549, undefined, t297174, uint32_t(4)); });
return undefined;
}
// eleven 189268
Value f22792(Value p2_121375, double W9_121363, double H7_121364) { Globals& G = *now_; 
return ({ const Value t297331[] = {p2_121375, Value(W9_121363), Value(H7_121364), Value(11.0), Value(function(w22793, "", 1, {Value(H7_121364)}, 2))}; call(G.page3_6572, undefined, t297331, uint32_t(5)); });
}
Value w22792(const Call& c) { (void)c; const double W9_121363 = num(c.fn->held_()[0]); const double H7_121364 = num(c.fn->held_()[1]); return Value(f22792(c[0], W9_121363, H7_121364)); }
// now 189345
Value w22806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_121402 = get(get(self, NM(704), SITE(201236)), NM(101), SITE(201237)); Value u_121403 = ({ const Value t297423[] = {Value(((num(get(self, NM(174), SITE(201238))) - num(e_121402)) + 0.5))}; call(G.clamp62_6540, undefined, t297423, uint32_t(1)); });
return (({ Value t297425 = get(self, NM(174), SITE(201240)); less(t297425, Value((num(e_121402) - 0.5)), 0); }) ? get(self, NM(174), SITE(201239)) : Value(({ Value t297424 = add(Value((num(e_121402) - 0.5)), u_121403); (num(t297424) - ((num(u_121403) * num(u_121403)) / 2.0)); })));
}
// draw 189384
Value w22813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(201327)))) {
(void)({ const Value t297481 = self; invoke(t297481, NM(4454), SITE(201328), nullptr, uint32_t(0)); });
}
Value E2_121434 = get(self, NM(704), SITE(201329)); Value x_121435 = get(self, NM(7), SITE(201330)); Value t_121436 = ({ const Value t297482 = self; invoke(t297482, NM(219), SITE(201331), nullptr, uint32_t(0)); }); Value p_121437 = ({ const Value t297483[] = {x_121435, get(self, NM(1420), SITE(201332))}; construct(G.Pen8_6537, t297483, uint32_t(2)); }); Value at19_121438 = Value(function(w22814, "at19", 1, {p_121437, self}, 2));
(void)({ const Value t297484 = x_121435; ({ const Value t297485[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t297484, NM(118), SITE(201333), t297485, uint32_t(6)); }); });
(void)({ const Value t297486 = x_121435; ({ const Value t297487[] = {get(self, NM(481), SITE(201334)), Value(0.0), Value(0.0)}; invoke(t297486, NM(47), SITE(201335), t297487, uint32_t(3)); }); });
(void)({ const Value t297488[] = {Value(function(w22815, "", 1, {E2_121434, t_121436}, 2))}; call(at19_121438, undefined, t297488, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(876), SITE(201336)), NM(1516), SITE(201337)), SITE(201338)))) {
(void)({ const Value t297489[] = {Value(function(w22816, "", 1, {self}, 2))}; call(at19_121438, undefined, t297489, uint32_t(1)); });
}
if (truthy(get(E2_121434, NM(951), SITE(201339)))) {
(void)({ const Value t297490 = self; ({ const Value t297491[] = {get(self, NM(189), SITE(201340)), ({ const Value t297492 = E2_121434; ({ const Value t297493[] = {t_121436}; invoke(t297492, NM(951), SITE(201341), t297493, uint32_t(1)); }); })}; invoke(t297490, NM(133), SITE(201342), t297491, uint32_t(2)); }); });
}
(void)({ const Value t297494 = TX(2067); set(x_121435, NM(517), t297494, SITE(201343)); t297494; });
(void)({ const Value t297495 = x_121435; ({ const Value t297496[] = {get(self, NM(189), SITE(201344)), Value(0.0), Value(0.0)}; invoke(t297495, NM(47), SITE(201345), t297496, uint32_t(3)); }); });
(void)({ const Value t297497 = TX(524); set(x_121435, NM(517), t297497, SITE(201346)); t297497; });
if (truthy(get(E2_121434, NM(159), SITE(201347)))) {
(void)({ const Value t297498[] = {Value(function(w22817, "", 1, {E2_121434, t_121436}, 2))}; call(at19_121438, undefined, t297498, uint32_t(1)); });
}
return undefined;
}
// window_2 189830
Value w22854(const Call& c) { (void)c;     Value p_121632 = c[0]; Value a2_121633 = c[1]; Value b_121634 = c[2]; Value w_121635 = c[3]; Value h4_121636 = c[4]; Value top3_121637 = c[5]; Value bottom2_121638 = c[6]; 
(void)({ const Value t297799 = p_121632; ({ const Value t297800[] = {Value((num(a2_121633) - 0.07)), Value((num(b_121634) - 0.07)), add(w_121635, Value(0.14)), add(h4_121636, Value(0.14)), TX(1941)}; invoke(t297799, NM(61), SITE(201476), t297800, uint32_t(5)); }); });
(void)({ const Value t297801 = p_121632; ({ const Value t297802[] = {a2_121633, b_121634, w_121635, h4_121636, ({ const Value t297803 = p_121632; ({ const Value t297804[] = {Value(0.0), b_121634, Value(0.0), add(b_121634, h4_121636), listed({Value(0.0), bottom2_121638}), listed({Value(1.0), top3_121637})}; invoke(t297803, NM(127), SITE(201477), t297804, uint32_t(6)); }); })}; invoke(t297801, NM(61), SITE(201478), t297802, uint32_t(5)); }); });
(void)({ const Value t297805 = p_121632; ({ const Value t297806[] = {Value((num(add(a2_121633, Value((num(w_121635) / 2.0)))) - 0.025)), b_121634, Value(0.05), h4_121636, TX(1941), Value(0.0)}; invoke(t297805, NM(61), SITE(201479), t297806, uint32_t(6)); }); });
(void)({ const Value t297807 = p_121632; ({ const Value t297808[] = {a2_121633, add(b_121634, Value((num(h4_121636) * 0.55))), w_121635, Value(0.045), TX(1941), Value(0.0)}; invoke(t297807, NM(61), SITE(201480), t297808, uint32_t(6)); }); });
(void)({ const Value t297809 = p_121632; ({ const Value t297810[] = {Value((num(a2_121633) - 0.12)), Value((num(b_121634) - 0.12)), add(w_121635, Value(0.24)), Value(0.06), TX(18130)}; invoke(t297809, NM(61), SITE(201481), t297810, uint32_t(5)); }); });
return undefined;
}
// function 189900
Value w22863(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121674 = c[0]; 
return ({ const Value t297930[] = {p2_121674, made(SHAPE(1035), {TX(4382)})}; call(G.mug_2453, undefined, t297930, uint32_t(2)); });
}
// function 190066
Value w22890(const Call& c) { (void)c;     Value p2_121744 = c[0]; 
(void)({ const Value t298151 = p2_121744; ({ const Value t298152[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18121)}; invoke(t298151, NM(61), SITE(201669), t298152, uint32_t(5)); }); });
return undefined;
}
// heard 192084
Value w23261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122799 = c[0]; 
Value h4_122800 = get(self, NM(140), SITE(203184));
(void)({ Value t301063; t301063 = ({ const Value t301064 = get(get(self, NM(3866), SITE(203185)), NM(2397), SITE(203186)); if (t301064.none()) goto L301062; ({ const Value t301065[] = {q2_122799}; invoke(t301064, NM(159), SITE(203187), t301065, uint32_t(1)); }); }); L301062: t301063; });
return glue({TX(18630), ({ const Value t301066[] = {get(q2_122799, NM(2236), SITE(203188))}; call(h4_122800, undefined, t301066, uint32_t(1)); }), TX(2964), ({ const Value t301069 = ({ const Value t301067 = get(q2_122799, NM(210), SITE(203189)); ({ const Value t301068[] = {Value(function(w23262, "", 1, {h4_122800}, 2))}; invoke(t301067, NM(16), SITE(203190), t301068, uint32_t(1)); }); }); ({ const Value t301070[] = {TX(2)}; invoke(t301069, NM(17), SITE(203191), t301070, uint32_t(1)); }); }), TX(2848)});
}
// line 192112
Value w23266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122807 = c[0]; 
(void)({ const Value t301116 = ({ const Value t301114 = get(self, NM(2337), SITE(203237)); ({ const Value t301115[] = {TX(18633)}; invoke(t301114, NM(2589), SITE(203238), t301115, uint32_t(1)); }); }); ({ const Value t301117[] = {Value(function(w23267, "", 1, {}, 2))}; invoke(t301116, NM(21), SITE(203239), t301117, uint32_t(1)); }); });
Value p_122808 = ({ const Value t301118 = global(NM(5), SITE(203240)); ({ const Value t301119[] = {TX(2592)}; invoke(t301118, NM(41), SITE(203241), t301119, uint32_t(1)); }); });
(void)({ const Value t301121 = glue({TX(5280), (truthy(element(q2_122807, 0.0)) ? (({ Value t301120 = element(q2_122807, 0.0); equal(t301120, get(self, NM(1309), SITE(203242))); }) ? TX(14328) : TX(2)) : (equal(element(q2_122807, 3.0), TX(16053)) ? TX(18634) : TX(18635)))}); set(p_122808, NM(2565), t301121, SITE(203243)); t301121; });
(void)({ const Value t301129 = glue({(truthy(({ const Value t301126 = element(q2_122807, 0.0); !truthy(t301126) ? t301126 : Value(({ Value t301125 = element(q2_122807, 0.0); !equal(t301125, get(self, NM(1309), SITE(203245))); })); })) ? glue({TX(14160), ({ const Value t301122 = self; ({ const Value t301123[] = {({ const Value t301124[] = {element(q2_122807, 0.0)}; call(G.NAME3_6662, undefined, t301124, uint32_t(1)); })}; invoke(t301122, NM(140), SITE(203244), t301123, uint32_t(1)); }); }), TX(6834)}) : TX(2)), ({ const Value t301127 = self; ({ const Value t301128[] = {element(q2_122807, 1.0)}; invoke(t301127, NM(140), SITE(203246), t301128, uint32_t(1)); }); })}); set(p_122808, NM(108), t301129, SITE(203247)); t301129; });
(void)({ const Value t301130 = get(self, NM(2337), SITE(203248)); ({ const Value t301131[] = {p_122808}; invoke(t301130, NM(2564), SITE(203249), t301131, uint32_t(1)); }); });
(void)({ const Value t301132 = element(q2_122807, 0.0); set(self, NM(1309), t301132, SITE(203250)); t301132; });
if (!truthy(get(self, NM(845), SITE(203251)))) {
(void)({ Value t301134; t301134 = ({ const Value t301135 = get(get(self, NM(3866), SITE(203252)), NM(2397), SITE(203253)); if (t301135.none()) goto L301133; ({ const Value t301136[] = {get(self, NM(80), SITE(203254)), element(q2_122807, 0.0), element(q2_122807, 1.0), get(self, NM(76), SITE(203255))}; invoke(t301135, NM(1177), SITE(203256), t301136, uint32_t(4)); }); }); L301133: t301134; });
}
(void)({ const Value t301137 = get(self, NM(1514), SITE(203257)); ({ const Value t301138[] = {element(q2_122807, 0.0), Value((1.0 + (num(lengthOf(element(q2_122807, 1.0), SITE(203258))) * 0.055)))}; invoke(t301137, NM(1177), SITE(203259), t301138, uint32_t(2)); }); });
if (truthy(({ const bool t301139 = !truthy(element(q2_122807, 0.0)); !t301139 ? Value(t301139) : element(q2_122807, 2.0); }))) {
(void)({ const Value t301140 = get(self, NM(1514), SITE(203260)); ({ const Value t301141[] = {element(q2_122807, 2.0)}; invoke(t301140, NM(1834), SITE(203261), t301141, uint32_t(1)); }); });
}
(void)({ Value t301143 = get(self, NM(2337), SITE(203264)); ({ const Value t301142 = get(get(self, NM(2337), SITE(203262)), NM(4469), SITE(203263)); set(t301143, NM(2586), t301142, SITE(203265)); t301142; }); });
return undefined;
}
// live 192783
Value w23398(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123257 = c.fn->held_()[0]; const Value W9_123258 = c.fn->held_()[1]; const Value e_123260 = c.fn->held_()[2]; const double c2_123259 = num(c.fn->held_()[3]);  Value p_123261 = c[0]; Value t_123262 = c[1]; 
Value r4_123263 = element(get(q2_123257, NM(2210), SITE(204013)), 0.0); Value s2_123264 = element(get(q2_123257, NM(2210), SITE(204014)), 1.0);
(void)({ const Value t302197 = listed({r4_123263, s2_123264}); ({ const Value t302198[] = {Value(function(w23399, "", 2, {W9_123258, t_123262, p_123261}, 2))}; invoke(t302197, NM(21), SITE(204015), t302198, uint32_t(1)); }); });
(void)({ const Value t302199 = p_123261; ({ const Value t302200[] = {add(e_123260, Value(2.0)), Value(0.0), Value(function(w23401, "", 1, {}, 2))}; invoke(t302199, NM(664), SITE(204016), t302200, uint32_t(3)); }); });
(void)({ const Value t302201[] = {p_123261, add(e_123260, Value(0.78)), Value((-1.0)), TX(17858)}; call(G.chair3_6692, undefined, t302201, uint32_t(4)); });
(void)({ const Value t302202[] = {p_123261, q2_123257, Value(c2_123259), t_123262}; call(G.mine5_6727, undefined, t302202, uint32_t(4)); });
(void)({ const Value t302203[] = {p_123261, add(e_123260, Value(0.72)), TX(3154), made(SHAPE(3241), {t_123262, TX(1463), Value(1.0), TX(1074)}), Value(0.001)}; call(G.man2_6549, undefined, t302203, uint32_t(5)); });
(void)({ const Value t302204[] = {p_123261, add(e_123260, Value(1.75)), q2_123257, made(SHAPE(3087), {t_123262, Value((-1.0)), (less(t_123262, Value(3.0), 0) ? TX(1375) : TX(497)), (less(t_123262, Value(3.0), 0) ? TX(1074) : Value(0.0))})}; call(G.host3_6726, undefined, t302204, uint32_t(4)); });
if (truthy(get(q2_123257, NM(425), SITE(204017)))) {
(void)({ const Value t302205[] = {p_123261, Value((num(W9_123258) - 0.35)), get(q2_123257, NM(425), SITE(204018)), made(SHAPE(3097), {t_123262, Value((-1.0)), TX(4997)})}; call(G.man2_6549, undefined, t302205, uint32_t(4)); });
}
return undefined;
}
// function 193070
Value w23460(const Call& c) { (void)c;     Value c2_123409 = c[0]; 
return glue({TX(14135), ({ const Value t302570 = c2_123409; ({ const Value t302571[] = {Value(0.0)}; invoke(t302570, NM(513), SITE(204221), t302571, uint32_t(1)); }); }), TX(243)});
}
// function 193679
Value w23588(const Call& c) { (void)c;     Value c2_123658 = c[0]; 
return Value((equal(({ Value t303704; t303704 = ({ const Value t303705 = get(c2_123658, NM(1135), SITE(205450)); if (t303705.none()) goto L303703; element(t303705, 0.0); }); L303703: t303704; }), TX(2784)) && !truthy(get(c2_123658, NM(442), SITE(205451)))));
}
// function 193698
Value w23600(const Call& c) { (void)c;     Value c2_123679 = c[0]; 
return Value(equal(({ Value t303821; t303821 = ({ const Value t303822 = get(c2_123679, NM(1135), SITE(205559)); if (t303822.none()) goto L303820; element(t303822, 0.0); }); L303820: t303821; }), TX(3335)));
}
// function 193783
Value w23638(const Call& c) { (void)c;     Value c2_123780 = c[0]; 
return get(c2_123780, NM(2190), SITE(205809));
}
// function 193803
Value w23656(const Call& c) { (void)c;     Value g_123814 = c[0]; 
return Value((!equal(lengthOf(get(g_123814, NM(2182), SITE(205916)), SITE(205917)), Value(1.0)) || !equal(({ Value t304161; t304161 = ({ const Value t304162 = get(element(get(g_123814, NM(2182), SITE(205918)), 0.0), NM(1135), SITE(205919)); if (t304162.none()) goto L304160; element(t304162, 0.0); }); L304160: t304161; }), TX(3139))));
}
// function 193898
Value w23681(const Call& c) { (void)c;     const Value t304367 = listOf(c[0]); Value w_123861 = element(t304367, 0.0); 
return w_123861;
}
// function 194207
Value w23716(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304535 = G.fresh4_6802; invoke(t304535, NM(774), SITE(206292), nullptr, uint32_t(0)); });
}
// pro 195018
Value w23781(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6782, NM(1141), SITE(206869)), NM(411), SITE(206870)))));
}
// function 195188
Value w23804(const Call& c) { Globals& G = *now_; (void)c;     Value j_124036 = c[0]; 
(void)(G.hornBook_6907 = j_124036);
(void)({ Value t305232 = G.tour_7099; ({ const Value t305231 = get(j_124036, NM(659), SITE(206963)); set(t305232, NM(659), t305231, SITE(206964)); t305231; }); });
return undefined;
}
// function 195983
Value w23963(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124228 = c[0]; 
return ({ const Value t306055[] = {({ const Value t306058 = ({ const Value t306056 = a2_124228; ({ const Value t306057[] = {Value(0.0), Value(2.0)}; invoke(t306056, NM(74), SITE(207703), t306057, uint32_t(2)); }); }); ({ const Value t306059[] = {TX(2)}; invoke(t306058, NM(17), SITE(207704), t306059, uint32_t(1)); }); }), ({ const Value t306062 = ({ const Value t306060 = a2_124228; ({ const Value t306061[] = {Value(2.0)}; invoke(t306060, NM(74), SITE(207705), t306061, uint32_t(1)); }); }); ({ const Value t306063[] = {TX(2)}; invoke(t306062, NM(17), SITE(207706), t306063, uint32_t(1)); }); })}; call(G.cols2_7033, undefined, t306055, uint32_t(2)); });
}
// auto 196709
Value w24098(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6957, undefined, nullptr, uint32_t(0));
}
// toStart 196868
Value w24156(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t307189 = G.evening2_7018; invoke(t307189, NM(1718), SITE(208678), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7117, undefined, nullptr, uint32_t(0)))) {
return f6875(TX(52), undefined);
}
if (truthy(get(G.evening2_7018, NM(760), SITE(208679)))) {
return ({ const Value t307190 = get(G.evening2_7018, NM(695), SITE(208680)); ({ const Value t307191[] = {Value(!truthy(get(get(G.evening2_7018, NM(695), SITE(208681)), NM(1892), SITE(208682))))}; invoke(t307190, NM(2536), SITE(208683), t307191, uint32_t(1)); }); });
}
Value c2_124450 = ({ const Value t307192[] = {get(G.pick6_7109, NM(104), SITE(208684))}; call(G.chosenIn_7113, undefined, t307192, uint32_t(1)); });
if (truthy(c2_124450)) {
(void)({ const Value t307193[] = {made(SHAPE(1236), {get(c2_124450, NM(80), SITE(208685)), get(G.pick6_7109, NM(2180), SITE(208686)), get(G.S43_6782, NM(702), SITE(208687))})}; call(G.startHeat_8507, undefined, t307193, uint32_t(1)); });
}
return undefined;
}
// nameOf 198460
Value w24303(const Call& c) { Globals& G = *now_; (void)c;     Value i_124629 = c[0]; 
return ({ const Value t307977[] = {element(G.cars5_6760, i_124629)}; call(G.called_5155, undefined, t307977, uint32_t(1)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)w163, "carforms.js:384 function"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)f444, "mould.js:20 onThings"},
{(const void*)w750, "road.js:28 function"},
{(const void*)f921, "townlight.js:13 lightAt2"},
{(const void*)w1056, "figure.js:215 tyre"},
{(const void*)f1145, "roadbeasts.js:42 beast"}, {(const void*)w1145, "roadbeasts.js:42 beast"},
{(const void*)w1168, "gallery.js:17 function"},
{(const void*)f1206, "stationroom.js:83 empty"},
{(const void*)f1282, "restplace.js:21 restBack"}, {(const void*)w1282, "restplace.js:21 restBack"},
{(const void*)g1346, "stationlocal.js:54 function"}, {(const void*)w1346, "stationlocal.js:54 function"},
{(const void*)w1426, "stationlocal.js:105 n"},
{(const void*)w1434, "stationlocal.js:110 function"},
{(const void*)w1460, "stationlocal.js:125 function"},
{(const void*)g1469, "stationlocal.js:127 function"}, {(const void*)w1469, "stationlocal.js:127 function"},
{(const void*)g1593, "stationwild.js:33 function"}, {(const void*)w1593, "stationwild.js:33 function"},
{(const void*)g1622, "stationwild.js:50 function"}, {(const void*)w1622, "stationwild.js:50 function"},
{(const void*)g1623, "stationwild.js:50 function"}, {(const void*)w1623, "stationwild.js:50 function"},
{(const void*)g1749, "stationrest.js:70 function"}, {(const void*)w1749, "stationrest.js:70 function"},
{(const void*)w1846, "stationmoon.js:16 function"},
{(const void*)w1877, "stationmoon.js:30 function"},
{(const void*)f2019, "clouds.js:305 lowFog"},
{(const void*)w2188, "roadpaint.js:73 function"},
{(const void*)f2288, "roadview.js:271 rainbow"},
{(const void*)f2401, "roadview.js:554 flat12"},
{(const void*)f2436, "roadview.js:589 box_"}, {(const void*)w2436, "roadview.js:589 box_"},
{(const void*)w2662, "roadview.js:329 laneSign"},
{(const void*)f2681, "roadview.js:694 top3"},
{(const void*)w2704, "roadview.js:846 tone"},
{(const void*)w2812, "nevadaview.js:132 function"},
{(const void*)w2819, "nevadaview.js:136 function"},
{(const void*)w2870, "nevadaland.js:70 function"},
{(const void*)f2901, "nevadaland.js:144 fronts5"}, {(const void*)w2901, "nevadaland.js:144 fronts5"},
{(const void*)f3011, "africalittles.js:105 camping"},
{(const void*)w3108, "asiaview.js:119 function"},
{(const void*)f3249, "africaplaces.js:76 r4"}, {(const void*)w3249, "africaplaces.js:76 r4"},
{(const void*)w3279, "asiabazaar.js:47 function"},
{(const void*)f3289, "floridaview.js:85 out10"},
{(const void*)f3341, "floridaplaces.js:56 H7"},
{(const void*)f3397, "moonlock.js:43 visit3"},
{(const void*)f3433, "mooncity.js:26 r4"},
{(const void*)f3475, "mooncity.js:95 P15"}, {(const void*)w3475, "mooncity.js:95 P15"},
{(const void*)f3551, "mooncity.js:172 garden"},
{(const void*)f3605, "mooncity.js:231 r4"},
{(const void*)f3830, "japantokyo.js:73 leg3"},
{(const void*)f3910, "japantokyo.js:206 r4"},
{(const void*)w3913, "japantokyo.js:216 function"},
{(const void*)f4090, "bridges.js:10 marks2"},
{(const void*)f4095, "bridges.js:12 Q6"},
{(const void*)w4231, "gorge.js:46 function"},
{(const void*)w4282, "sown.js:11 function"},
{(const void*)f4323, "terraces.js:8 quad2"},
{(const void*)f4354, "roofs.js:130 p"},
{(const void*)f4477, "sites.js:334 x"},
{(const void*)f4487, "sites.js:344 tape2"},
{(const void*)f4518, "mend.js:26 on_"},
{(const void*)w4579, "form3.js:28 function"},
{(const void*)w4608, "form3.js:102 function"},
{(const void*)f4652, "form3.js:159 P32"},
{(const void*)f4755, "houses.js:41 col"},
{(const void*)w4797, "storypeople.js:15 carla"},
{(const void*)w4836, "meet.js:41 function"},
{(const void*)f4849, "meet.js:68 P15"},
{(const void*)f4972, "cliffs.js:17 leaf4"},
{(const void*)f4982, "wetland.js:24 W9"},
{(const void*)w5010, "skin.js:11 function"},
{(const void*)f5027, "skin.js:21 fill"},
{(const void*)w5286, "rows.js:9 function"},
{(const void*)w5317, "pools.js:20 function"},
{(const void*)f5336, "rear.js:67 rainy"},
{(const void*)f5344, "rear.js:80 blow3"},
{(const void*)w5401, "order.js:11 function"},
{(const void*)f5437, "body.js:13 pay"},
{(const void*)w5507, "board.js:83 function"},
{(const void*)f5563, "builder.js:64 amends"},
{(const void*)f5614, "builder.js:18 cost"},
{(const void*)w5619, "builder.js:21 function"},
{(const void*)f5724, "careerroad.js:24 rivalFor"},
{(const void*)w5786, "career.js:285 function"},
{(const void*)w5811, "career.js:365 phood"},
{(const void*)w5815, "career.js:371 function"},
{(const void*)w5992, "career.js:935 function"},
{(const void*)w6063, "shoprudy.js:39 function"},
{(const void*)w6126, "shopunder.js:28 function"},
{(const void*)w6148, "shopunder.js:49 function"},
{(const void*)w6218, "shopollie.js:144 function"},
{(const void*)w6347, "shopshed.js:17 function"},
{(const void*)w6373, "shopshed.js:130 function"},
{(const void*)w6415, "shopshed.js:193 function"},
{(const void*)w6465, "shopshed.js:254 function"},
{(const void*)w6473, "shopshed.js:259 view"},
{(const void*)w6675, "shopdeal.js:26 function"},
{(const void*)w6747, "shopbig.js:52 view"},
{(const void*)f6775, "storynear.js:37 head5"},
{(const void*)w6826, "main.js:77 function"},
{(const void*)f6837, "main.js:111 newRun"},
{(const void*)w7012, "draw.js:132 function"},
{(const void*)w7034, "draw.js:195 byKey"},
{(const void*)w7126, "draw.js:324 function"},
{(const void*)f7137, "draw.js:354 k"}, {(const void*)w7137, "draw.js:354 k"},
{(const void*)f7165, "dials2.js:15 wide4"},
{(const void*)w7241, "dials2.js:211 max"},
{(const void*)w7287, "dials2.js:329 function"},
{(const void*)w7320, "dials2.js:400 live"},
{(const void*)w7347, "dials2.js:470 live"},
{(const void*)w7436, "dials.js:146 disc"},
{(const void*)w7454, "dials.js:172 live"},
{(const void*)w7476, "dials.js:224 back"},
{(const void*)w7546, "dials.js:383 function"},
{(const void*)w7712, "clocks.js:121 on"},
{(const void*)w7734, "clocks.js:215 function"},
{(const void*)w7891, "roadshape.js:16 blend2"},
{(const void*)w8162, "traffic.js:192 nose"},
{(const void*)w8208, "traffic.js:278 lid"},
{(const void*)w8306, "traffic.js:464 back"},
{(const void*)w8387, "traffic.js:601 first"},
{(const void*)w8524, "eight.js:650 draw"},
{(const void*)w8616, "dusk.js:37 function"},
{(const void*)w8638, "carart.js:1426 kitOf2"},
{(const void*)w8708, "young.js:11 flip"},
{(const void*)f8717, "young.js:16 D11"},
{(const void*)w8748, "young.js:261 bonnet"},
{(const void*)w8751, "young.js:284 rear"},
{(const void*)w8825, "bikes.js:98 function"},
{(const void*)w8854, "street.js:7 box5"},
{(const void*)w8868, "street.js:102 draw"},
{(const void*)f8887, "street.js:292 g"},
{(const void*)w9170, "hoods.js:64 draw"},
{(const void*)w9231, "room.js:27 function"},
{(const void*)w9269, "young.js:2 speaker"},
{(const void*)w9345, "cars2.js:33 door"},
{(const void*)w9384, "peoples.js:21 ea"},
{(const void*)w9526, "puff.js:11 vent5"},
{(const void*)w9537, "shadows.js:12 each"},
{(const void*)w9687, "germanydom.js:36 oldfront"},
{(const void*)f9696, "germanydom.js:44 q2"}, {(const void*)w9696, "germanydom.js:44 q2"},
{(const void*)w9707, "germanydom.js:58 function"},
{(const void*)w9712, "germanydom.js:65 archbridge"},
{(const void*)f9713, "germanydom.js:66 p"},
{(const void*)w9729, "slabs.js:4 function"},
{(const void*)w9742, "pumproofs.js:23 function"},
{(const void*)w9760, "pumproofs.js:39 function"},
{(const void*)w9803, "germanystation.js:40 function"},
{(const void*)w9859, "alpsview.js:42 hospice"},
{(const void*)w9952, "alpsview.js:168 painter"},
{(const void*)w9963, "germanysights.js:6 function"},
{(const void*)w10014, "germanysights.js:112 boathouses"},
{(const void*)w10054, "germanyland.js:15 port"},
{(const void*)w10076, "germanyland.js:47 slew"},
{(const void*)w10156, "germanylittles.js:4 warm3"},
{(const void*)w10159, "germanylittles.js:5 function"},
{(const void*)w10238, "europe.js:24 function"},
{(const void*)w10251, "road.js:5 area2"},
{(const void*)w10283, "roadlean.js:12 curve3"},
{(const void*)w10394, "roadfast.js:7 cop"},
{(const void*)w10477, "roadclose.js:85 function"},
{(const void*)w10479, "roadclose.js:91 function"},
{(const void*)w10598, "roadhand.js:144 hits"},
{(const void*)w10628, "roadpast.js:23 clear"},
{(const void*)w10637, "roadpast.js:66 hold"},
{(const void*)w10662, "traffic.js:28 pick0"},
{(const void*)w10664, "traffic.js:31 who"},
{(const void*)w10681, "traffic.js:72 touch"},
{(const void*)w10750, "roadlamps.js:14 whiteAt"},
{(const void*)f10802, "roadage.js:90 lights4"},
{(const void*)w11016, "fauna.js:113 spell"},
{(const void*)w11023, "fauna.js:122 build2"},
{(const void*)w11071, "roadside.js:18 postOff"},
{(const void*)w11082, "roadside.js:49 g"},
{(const void*)w11098, "roadside.js:77 function"},
{(const void*)w11207, "stationkinds.js:20 say2"},
{(const void*)w11216, "stationkinds.js:42 diner"},
{(const void*)w11311, "roadstop.js:186 behind"},
{(const void*)w11315, "roadstop.js:189 function"},
{(const void*)g11409, "stationplays.js:87 function"}, {(const void*)w11409, "stationplays.js:87 function"},
{(const void*)g11418, "stationplays.js:92 roll6"}, {(const void*)w11418, "stationplays.js:92 roll6"},
{(const void*)g11423, "stationplays.js:96 function"}, {(const void*)w11423, "stationplays.js:96 function"},
{(const void*)g11446, "stationplays.js:108 function"}, {(const void*)w11446, "stationplays.js:108 function"},
{(const void*)w11492, "stationway.js:47 deepIn"},
{(const void*)g11552, "stationlife.js:106 into"}, {(const void*)w11552, "stationlife.js:106 into"},
{(const void*)w11556, "stationlife.js:108 snd"},
{(const void*)w11675, "stationlife.js:254 courier"},
{(const void*)w11685, "stationlife.js:261 foldtable"},
{(const void*)w11742, "roadsky.js:51 pieces"},
{(const void*)w11776, "roadherd.js:37 herd"},
{(const void*)w11795, "shopwrecks.js:1 net"},
{(const void*)w11856, "shopthings.js:1 stand"},
{(const void*)w11923, "cloudpaint.js:194 function"},
{(const void*)w12044, "wild.js:27 constructor"},
{(const void*)w12168, "weatherview.js:136 seen"},
{(const void*)w12181, "weatherview.js:187 grit"},
{(const void*)w12263, "shopthings.js:120 hubclock"},
{(const void*)w12338, "shopwrecks.js:110 function"},
{(const void*)w12355, "cropforms.js:5 pole"},
{(const void*)w12401, "roaddust.js:78 function"},
{(const void*)w12410, "roadpaint.js:6 clamp11"},
{(const void*)w12475, "roadview.js:41 function"},
{(const void*)w12529, "roadview.js:157 topOf"},
{(const void*)w12732, "alpsregions.js:7 function"},
{(const void*)w12869, "nevadaview.js:40 plain3"},
{(const void*)w12932, "nevadaview.js:237 pinnacle"},
{(const void*)w12961, "nevadaview.js:276 roadrunner"},
{(const void*)w13006, "nevadaview.js:352 roof"},
{(const void*)w13042, "nevadaland.js:30 jeffrey"},
{(const void*)w13074, "nevadaland.js:147 function"},
{(const void*)w13133, "lap.js:18 floorOf2"},
{(const void*)w13155, "nevadasights.js:22 function"},
{(const void*)w13220, "nevadasights.js:96 function"},
{(const void*)w13235, "nevadasights.js:115 lakesail"},
{(const void*)w13243, "nevadasights.js:128 controltower"},
{(const void*)w13253, "nevadasights.js:135 smelter"},
{(const void*)w13431, "nevadalittles.js:186 rvbreak"},
{(const void*)w13582, "africaplants.js:35 protea"},
{(const void*)w13755, "africaview.js:55 bathing"},
{(const void*)w13760, "africaview.js:58 function"},
{(const void*)w13795, "africaview.js:158 function"},
{(const void*)w13858, "africamarket.js:25 goats"},
{(const void*)w14082, "asiaview.js:404 netmenders"},
{(const void*)w14178, "asiaplaces.js:206 kampung"},
{(const void*)w14195, "asiaplaces.js:229 teapickers"},
{(const void*)w14262, "africaplaces.js:140 hotsprings"},
{(const void*)w14419, "asiabazaar.js:14 function"},
{(const void*)w14469, "asiabazaar.js:66 function"},
{(const void*)w14470, "asiabazaar.js:68 function"},
{(const void*)w14486, "asia.js:5 early"},
{(const void*)f14813, "floridaplaces.js:197 ring7"},
{(const void*)w14889, "floridaplaces.js:272 function"},
{(const void*)w14927, "floridacity.js:25 shade"},
{(const void*)w14970, "florida.js:51 function"},
{(const void*)w14974, "florida.js:59 function"},
{(const void*)w14987, "florida.js:81 function"},
{(const void*)w14992, "florida.js:89 function"},
{(const void*)w15335, "moonsights.js:5 standing2"},
{(const void*)f15342, "moonsights.js:15 shell5"},
{(const void*)w15357, "moonsights.js:54 beaconmast"},
{(const void*)w15402, "dreamview.js:10 turn2"},
{(const void*)w15423, "dreamview.js:109 solar"},
{(const void*)w15427, "dreamview.js:111 function"},
{(const void*)w15462, "dreamview.js:163 oldcar"},
{(const void*)w15509, "japankit.js:17 cicada"},
{(const void*)w15600, "japantokyo.js:45 roofOf"},
{(const void*)w15683, "japanplaces.js:38 lovehotel"},
{(const void*)w15721, "japanplaces.js:74 function"},
{(const void*)w15773, "japanlittles.js:40 towers"},
{(const void*)w15783, "japanlittles.js:58 stonelantern"},
{(const void*)w15883, "japanlittles.js:154 bloom2"},
{(const void*)w15911, "japan.js:4 day16"},
{(const void*)w15969, "track.js:26 back"},
{(const void*)w16078, "earth.js:36 spread2"},
{(const void*)w16081, "earth.js:50 R_"},
{(const void*)f16128, "roofs.js:45 e"},
{(const void*)w16151, "roofs.js:75 function"},
{(const void*)w16304, "sites.js:102 power"},
{(const void*)f16331, "sites.js:137 blk"},
{(const void*)w16500, "moon.js:32 hill"},
{(const void*)w16598, "moon.js:127 function"},
{(const void*)w16790, "form3.js:106 mid22"},
{(const void*)w16860, "loose.js:46 mark"},
{(const void*)w16983, "scene.js:144 sheet"},
{(const void*)f17038, "scene.js:207 get"},
{(const void*)f17108, "scene.js:269 B14"},
{(const void*)f17114, "scene.js:277 W9"},
{(const void*)w17198, "scene.js:373 function"},
{(const void*)f17245, "scene.js:435 quad2"},
{(const void*)f17297, "sky.js:69 map"},
{(const void*)w17343, "skin.js:6 function"},
{(const void*)w17377, "out.js:20 loft"},
{(const void*)w17392, "out.js:36 at13"},
{(const void*)f17519, "moonview.js:11 P15"},
{(const void*)w17585, "gl.js:298 M42"},
{(const void*)w17596, "rubber.js:8 clear"},
{(const void*)w17678, "hall.js:9 function"},
{(const void*)w17761, "view.js:103 run"},
{(const void*)w17794, "view.js:186 function"},
{(const void*)w17811, "cab.js:14 function"},
{(const void*)f17846, "cab.js:75 lay5"},
{(const void*)w18173, "ride.js:67 ahead"},
{(const void*)w18243, "order.js:4 function"},
{(const void*)w18272, "profile.js:18 function"},
{(const void*)f18304, "garage.js:50 set8"},
{(const void*)w18332, "garage.js:91 frame"},
{(const void*)w18363, "link.js:12 num5"},
{(const void*)f18521, "evening.js:74 btn"},
{(const void*)w18560, "crowd.js:137 doused"},
{(const void*)w18606, "crowd.js:250 quiet"},
{(const void*)w18624, "crowd.js:278 decode"},
{(const void*)w18680, "surroundlife.js:45 function"},
{(const void*)w18698, "surroundlife.js:64 function"},
{(const void*)w18734, "surroundlife.js:101 function"},
{(const void*)w18754, "surroundlife.js:122 function"},
{(const void*)w18789, "surroundlife.js:160 function"},
{(const void*)w18830, "surroundlife.js:200 function"},
{(const void*)w18856, "surroundlife.js:210 function"},
{(const void*)w18915, "surround.js:81 function"},
{(const void*)w18969, "surround.js:138 function"},
{(const void*)w19043, "surround.js:222 function"},
{(const void*)w19179, "station.js:188 function"},
{(const void*)w19367, "stage.js:72 says"},
{(const void*)w19402, "stage.js:144 function"},
{(const void*)w19426, "venue.js:33 rings"},
{(const void*)w19481, "venue.js:119 function"},
{(const void*)w19544, "board.js:10 NTH"},
{(const void*)w19684, "reins.js:49 put"},
{(const void*)w19699, "offroad.js:7 ground6"},
{(const void*)w19724, "tour.js:18 clamp36"},
{(const void*)w19798, "tour.js:168 word_"},
{(const void*)w19924, "hello.js:39 go"},
{(const void*)f19951, "hello.js:82 rail4"},
{(const void*)w19996, "pad.js:76 letGo"},
{(const void*)w20077, "heat.js:86 report"},
{(const void*)w20155, "story.js:128 lines"},
{(const void*)w20291, "story.js:366 only"},
{(const void*)w20320, "story.js:418 title"},
{(const void*)w20355, "story.js:484 function"},
{(const void*)w20434, "career.js:168 edgeOf4"},
{(const void*)w20490, "career.js:256 toRace"},
{(const void*)w20557, "career.js:418 function"},
{(const void*)w20562, "career.js:461 show"},
{(const void*)w20659, "career.js:552 week"},
{(const void*)w20703, "career.js:583 final"},
{(const void*)w20812, "career.js:913 place6"},
{(const void*)w20847, "career.js:973 function"},
{(const void*)w20906, "career.js:1019 function"},
{(const void*)w21075, "shopyard.js:4 mixc15"},
{(const void*)w21160, "shopmarta.js:37 function"},
{(const void*)w21188, "shopway.js:18 function"},
{(const void*)w21202, "shopollie.js:1 HALF"},
{(const void*)w21207, "shopollie.js:1 RARE"},
{(const void*)w21384, "shopollie.js:186 at"},
{(const void*)w21523, "shophome.js:85 inside11"},
{(const void*)w21543, "shophome.js:94 function"},
{(const void*)w21570, "shophome.js:130 at"},
{(const void*)w21650, "shopshed.js:55 state"},
{(const void*)w21667, "shopshed.js:75 tyres"},
{(const void*)w21682, "shopshed.js:94 function"},
{(const void*)w21935, "shopvoice.js:54 say"},
{(const void*)g21957, "shopsound.js:29 load"}, {(const void*)w21957, "shopsound.js:29 load"},
{(const void*)w22139, "shopview.js:48 engine"},
{(const void*)f22146, "shopdeal.js:16 has10"},
{(const void*)w22229, "shopfilm.js:19 clamp57"},
{(const void*)w22254, "shopfilm.js:46 frame"},
{(const void*)w22286, "firstplaces.js:47 cloth3"},
{(const void*)w22313, "firstplaces.js:101 function"},
{(const void*)w22373, "firstevening.js:40 function"},
{(const void*)w22445, "firstevening.js:173 note"},
{(const void*)w22467, "firstevening.js:186 sheet10"},
{(const void*)w22604, "weekcard.js:40 boy"},
{(const void*)w22645, "weekcard.js:95 function"},
{(const void*)w22652, "weekcard.js:101 back"},
{(const void*)w22722, "weekcard.js:146 function"},
{(const void*)w22771, "weekcard.js:179 live"},
{(const void*)f22792, "weekcard.js:191 eleven"}, {(const void*)w22792, "weekcard.js:191 eleven"},
{(const void*)w22806, "weekcard.js:203 now"},
{(const void*)w22813, "weekcard.js:213 draw"},
{(const void*)w22854, "storyart.js:43 window_2"},
{(const void*)w22863, "storyart.js:57 function"},
{(const void*)w22890, "storyart.js:79 function"},
{(const void*)w23261, "storyview.js:40 heard"},
{(const void*)w23266, "storyview.js:45 line"},
{(const void*)w23398, "roadcards.js:81 live"},
{(const void*)w23460, "careerview.js:14 function"},
{(const void*)w23588, "careerview.js:206 function"},
{(const void*)w23600, "careerview.js:212 function"},
{(const void*)w23638, "careerview.js:263 function"},
{(const void*)w23656, "careerview.js:270 function"},
{(const void*)w23681, "storyvoice.js:23 function"},
{(const void*)w23716, "main.js:88 function"},
{(const void*)w23781, "main.js:260 pro"},
{(const void*)w23804, "main.js:280 function"},
{(const void*)w23963, "main.js:422 function"},
{(const void*)w24098, "main.js:538 auto"},
{(const void*)w24156, "main.js:559 toStart"},
{(const void*)w24303, "main.js:830 nameOf"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
