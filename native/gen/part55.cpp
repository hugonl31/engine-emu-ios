#include "game.hpp"
// on14 9176
Value f25(double u_8732, double t_8733, Value f3_8728) { 
Value b_8734 = ({ Value t388 = get(f3_8728, NM(60), SITE(204)); add(t388, Value((u_8732 * num(get(f3_8728, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8728, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8734)) * num(get(f3_8728, NM(61), SITE(207)))) * t_8733))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8728, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8734)) * num(get(f3_8728, NM(61), SITE(209)))) * t_8733))); }); (num(t391) - ((num(get(f3_8728, NM(61), SITE(210))) * 0.2) * std::fabs(u_8732))); }))});
}
// edge8 9445
bool f41(Value i_8963, Value j_8964, Value d_8965, double a2_8951, double b_8952, Value M7_8948, double W9_8949) { 
return (equal(d_8965, Value(0.0)) ? (f40(i_8963, j_8964, a2_8951, b_8952, M7_8948, W9_8949) && !f40(i_8963, Value((num(j_8964) - 1.0)), a2_8951, b_8952, M7_8948, W9_8949)) : (equal(d_8965, Value(1.0)) ? (f40(Value((num(i_8963) - 1.0)), j_8964, a2_8951, b_8952, M7_8948, W9_8949) && !f40(i_8963, j_8964, a2_8951, b_8952, M7_8948, W9_8949)) : (equal(d_8965, Value(2.0)) ? (({ double t559 = (num(i_8963) - 1.0); f40(Value(t559), Value((num(j_8964) - 1.0)), a2_8951, b_8952, M7_8948, W9_8949); }) && !f40(Value((num(i_8963) - 1.0)), j_8964, a2_8951, b_8952, M7_8948, W9_8949)) : (f40(i_8963, Value((num(j_8964) - 1.0)), a2_8951, b_8952, M7_8948, W9_8949) && !({ double t560 = (num(i_8963) - 1.0); f40(Value(t560), Value((num(j_8964) - 1.0)), a2_8951, b_8952, M7_8948, W9_8949); })))));
}
// h4 9620
Value f52(double e_9060, Value seed2_9046, Value id_9047, Value i_9054) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9046, Value((970.0 + e_9060)), id_9047, i_9054}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// pic4 19585
Value f182(Value q2_9943, double W9_9822, double H7_9823) { 
Value c2_9944 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9822; set(c2_9944, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9823; set(c2_9944, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9944; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9943, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9944;
}
// function 25325
Value w363(const Call& c) { (void)c;     Value v_11185 = c[0]; 
return Value((num(v_11185) * 100.0));
}
// box 38113
Value w426(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11537 = c[0]; Value b_11538 = c[1]; Value w_11539 = c[2]; Value h4_11540 = c[3]; Value q2_11541 = c[4]; Value t6124 = c[5]; if (t6124.undef()) t6124 = Value(true); Value s2_11542 = t6124; 
(void)({ const Value t6125 = P15_11526->v; ({ const Value t6126[] = {listed({listed({a2_11537, b_11538}), listed({add(a2_11537, w_11539), b_11538}), listed({add(a2_11537, w_11539), add(b_11538, h4_11540)}), listed({a2_11537, add(b_11538, h4_11540)})}), q2_11541, s2_11542}; invoke(t6125, NM(487), SITE(3701), t6126, uint32_t(3)); }); });
return undefined;
}
// dimBox 38159
Value w433(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11571 = c[0]; Value b_11572 = c[1]; Value w_11573 = c[2]; Value h4_11574 = c[3]; Value t6173 = c[4]; if (t6173.undef()) t6173 = Value(0.2); Value q2_11575 = t6173; 
(void)({ const Value t6174 = P15_11526->v; ({ const Value t6175[] = {listed({listed({a2_11571, b_11572}), listed({add(a2_11571, w_11573), b_11572}), listed({add(a2_11571, w_11573), add(b_11572, h4_11574)}), listed({a2_11571, add(b_11572, h4_11574)})}), q2_11575}; invoke(t6174, NM(215), SITE(3727), t6175, uint32_t(2)); }); });
return undefined;
}
// function 38446
Value w456(const Call& c) { (void)c;   const double A3_11809 = num(c.fn->held_()[0]); const Value G23_11804 = c.fn->held_()[1];  Value q2_11817 = c[0]; 
return Value(((equal(get(q2_11817, NM(83), SITE(4023)), TX(486)) && ({ Value t6694 = add(Value(A3_11809), G23_11804); less(t6694, Value((num(get(q2_11817, NM(103), SITE(4024))) - 60.0)), 1); })) && less(Value(A3_11809), add(get(q2_11817, NM(101), SITE(4025)), Value(60.0)), 0)));
}
// timber 39323
Value f484(Value K2_12113, Value x_12114, Value y_12115, Value m3_12116, Value o_12117) { Globals& G = *now_; 
const Value t7202 = K2_12113; needObject(t7202); Value c2_12118 = get(t7202, NM(186), SITE(4409)); Value mat5_12120 = ({ const Value t7204 = get(o_12117, NM(484), SITE(4410)); truthy(t7204) ? t7204 : ({ const Value t7203[] = {K2_12113}; call(G.near_1101, undefined, t7203, uint32_t(1)); }); }); Value w_12121 = ({ const Value t7205 = get(o_12117, NM(4), SITE(4411)); truthy(t7205) ? t7205 : Value(9.0); }); Value fl_12122 = ({ const Value t7206 = get(o_12117, NM(503), SITE(4412)); truthy(t7206) ? t7206 : Value(2.0); }); double H1_12123 = 2.9; double H7_12124 = (H1_12123 + ((num(fl_12122) - 1.0) * 2.7)); double rise_12125 = (num(w_12121) * (0.5 + (0.1 * num(f485(1.0, o_12117))))); bool all6_12126 = less(m3_12116, Value(3.0), 1); Value P15_12127 = ({ const Value t7207[] = {K2_12113, x_12114, y_12115, m3_12116, ({ const Value t7208 = get(o_12117, NM(190), SITE(4413)); truthy(t7208) ? t7208 : get(K2_12113, NM(190), SITE(4414)); })}; call(G.pen_1102, undefined, t7207, uint32_t(5)); }); Value wall6_12128 = ({ const Value t7209[] = {({ Value t7211 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7211, (({ Value t7210 = get(o_12117, NM(372), SITE(4416)); !equal(t7210, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12117, NM(372), SITE(4415))), 4.0) + 4.0), 4.0) : double(i32((num(f485(2.0, o_12117)) * 4.0)) | i32(0.0)))); })}; call(mat5_12120, undefined, t7209, uint32_t(1)); }); Value wood5_12129 = ({ const Value t7212[] = {({ Value t7214 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7214, (({ Value t7213 = get(o_12117, NM(372), SITE(4418)); !equal(t7213, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12117, NM(372), SITE(4417))), 3.0) + 3.0), 3.0) : double(i32((num(f485(3.0, o_12117)) * 3.0)) | i32(0.0)))); })}; call(mat5_12120, undefined, t7212, uint32_t(1)); }); Value ground8_12130 = ({ const Value t7215[] = {({ Value t7216 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7216, double(i32((num(f485(4.0, o_12117)) * 3.0)) | i32(0.0))); })}; call(mat5_12120, undefined, t7215, uint32_t(1)); });
(void)({ const double t7217 = (all6_12126 ? 1.0 : 0.7); set(c2_12118, NM(290), Value(t7217), SITE(4419)); t7217; });
(void)({ const Value t7218 = P15_12127; ({ const Value t7219[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12123)}), listed({w_12121, Value(H1_12123)}), listed({w_12121, Value((-0.3))})}), ground8_12130}; invoke(t7218, NM(487), SITE(4420), t7219, uint32_t(2)); }); });
(void)({ const Value t7220 = P15_12127; ({ const Value t7221[] = {listed({listed({Value(0.0), Value(H1_12123)}), listed({Value(0.0), Value(H7_12124)}), listed({Value((num(w_12121) / 2.0)), Value((H7_12124 + rise_12125))}), listed({w_12121, Value(H7_12124)}), listed({w_12121, Value(H1_12123)})}), wall6_12128}; invoke(t7220, NM(487), SITE(4421), t7221, uint32_t(2)); }); });
double n3_12131 = Jmax(3.0, Jround((num(w_12121) / 1.9))); double g_12132 = (num(w_12121) / n3_12131); Value l_12133 = Value(array());
{ double b_12140 = H1_12123;
for (; (b_12140 < (H7_12124 + (rise_12125 * 0.8))); (void)(b_12140 = ({ double t7222 = b_12140; (t7222 + ((b_12140 < H7_12124) ? 2.7 : (rise_12125 * 0.42))); }))) {
(void)({ const Value t7224 = l_12133; ({ const Value t7225[] = {listed({listed({Value(f486(b_12140, H7_12124, rise_12125, w_12121)), Value(b_12140)}), listed({Value((num(w_12121) - f486(b_12140, H7_12124, rise_12125, w_12121))), Value(b_12140)})})}; invoke(t7224, NM(2), SITE(4422), t7225, uint32_t(1)); }); });
} }
if (less(m3_12116, Value(0.9), 1)) {
{
{ double e_12141 = 0.0;
for (; (e_12141 <= n3_12131); (e_12141 = (e_12141 + 1.0))) {
{
double a2_12142 = (e_12141 * g_12132); double top3_12143 = Jmin((H7_12124 + (rise_12125 * 0.92)), (H7_12124 + (rise_12125 * (1.0 - ({ double t7227 = std::fabs((a2_12142 - (num(w_12121) / 2.0))); (t7227 / (num(w_12121) / 2.0)); })))));
(void)({ const Value t7228 = l_12133; ({ const Value t7229[] = {listed({listed({Value(a2_12142), Value(H1_12123)}), listed({Value(a2_12142), Value(Jmax(H7_12124, top3_12143))})})}; invoke(t7228, NM(2), SITE(4423), t7229, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12116, Value(1.7), 1)) {
{ double f3_12144 = 1.0;
for (; less(Value(f3_12144), fl_12122, 0); (f3_12144 = (f3_12144 + 1.0))) {
{
double b_12145 = (H1_12123 + ((f3_12144 - 1.0) * 2.7));
(void)({ const Value t7231 = l_12133; ({ const Value t7232[] = {listed({listed({Value(0.0), Value((b_12145 + 1.9))}), listed({Value(g_12132), Value(b_12145)})}), listed({listed({w_12121, Value((b_12145 + 1.9))}), listed({Value((num(w_12121) - g_12132)), Value(b_12145)})})}; invoke(t7231, NM(2), SITE(4424), t7232, uint32_t(2)); }); });
if ((n3_12131 > 4.0)) {
{
double a2_12146 = ((1.0 + double(i32((num(f485((5.0 + f3_12144), o_12117)) * (n3_12131 - 3.0))) | i32(0.0))) * g_12132);
(void)({ const Value t7233 = l_12133; ({ const Value t7234[] = {listed({listed({Value(a2_12146), Value(b_12145)}), listed({Value((a2_12146 + g_12132)), Value((b_12145 + 1.1))})}), listed({listed({Value((a2_12146 + g_12132)), Value(b_12145)}), listed({Value(a2_12146), Value((b_12145 + 1.1))})})}; invoke(t7233, NM(2), SITE(4425), t7234, uint32_t(2)); }); });
}
}
(void)({ const Value t7235 = l_12133; ({ const Value t7236[] = {listed({listed({Value(0.0), Value((b_12145 + 1.1))}), listed({w_12121, Value((b_12145 + 1.1))})})}; invoke(t7235, NM(2), SITE(4426), t7236, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7237 = P15_12127; ({ const Value t7238[] = {l_12133, wood5_12129, Value((all6_12126 ? (0.2 * num(m3_12116)) : 0.8))}; invoke(t7237, NM(210), SITE(4427), t7238, uint32_t(3)); }); });
(void)({ const Value t7240 = ({ const Value t7239 = get(o_12117, NM(190), SITE(4428)); truthy(t7239) ? t7239 : get(K2_12113, NM(190), SITE(4429)); }); set(c2_12118, NM(289), t7240, SITE(4430)); t7240; });
(void)({ const double t7241 = 0.7; set(c2_12118, NM(290), Value(t7241), SITE(4431)); t7241; });
if (less(m3_12116, Value(1.0), 1)) {
{
{ double f3_12147 = 1.0;
for (; less(Value(f3_12147), fl_12122, 0); (f3_12147 = (f3_12147 + 1.0))) {
{ double e_12148 = 0.0;
for (; (e_12148 < n3_12131); (e_12148 = (e_12148 + 1.0))) {
if (truthy(({ const double t7245 = double(i32(({ double t7244 = e_12148; (t7244 + f3_12147); })) & i32(1.0)); truthy(t7245) ? Value(t7245) : Value((n3_12131 < 4.0)); }))) {
(void)({ const Value t7246 = P15_12127; ({ const Value t7247[] = {Value(((e_12148 * g_12132) + (g_12132 * 0.22))), Value(((H1_12123 + ((f3_12147 - 1.0) * 2.7)) + 1.2)), Value((g_12132 * 0.56)), Value(1.1), ({ const Value t7248[] = {K2_12113, ({ const Value t7249[] = {get(o_12117, NM(516), SITE(4432)), Value((20.0 + f3_12147)), Value(e_12148)}; call(G.hash_268, undefined, t7249, uint32_t(3)); })}; call(G.pane5_1103, undefined, t7248, uint32_t(2)); }), Value(all6_12126)}; invoke(t7246, NM(488), SITE(4433), t7247, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7250 = P15_12127; ({ const Value t7251[] = {Value(((num(w_12121) / 2.0) - 0.45)), Value((H7_12124 + (rise_12125 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7252[] = {K2_12113, f485(30.0, o_12117)}; call(G.pane5_1103, undefined, t7252, uint32_t(2)); }), Value(all6_12126)}; invoke(t7250, NM(488), SITE(4434), t7251, uint32_t(6)); }); });
if (all6_12126) {
{
(void)({ const Value t7253 = P15_12127; ({ const Value t7254[] = {Value((num(w_12121) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7255[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12120, undefined, t7255, uint32_t(1)); })}; invoke(t7253, NM(488), SITE(4435), t7254, uint32_t(5)); }); });
(void)({ const Value t7256 = P15_12127; ({ const Value t7257[] = {Value((num(w_12121) * 0.42)), Value(1.0), Value((num(w_12121) * 0.4)), Value(1.2), ({ const Value t7258[] = {K2_12113, f485(31.0, o_12117)}; call(G.pane5_1103, undefined, t7258, uint32_t(2)); })}; invoke(t7256, NM(488), SITE(4436), t7257, uint32_t(5)); }); });
{ double f3_12149 = 1.0;
for (; less(Value(f3_12149), fl_12122, 0); (f3_12149 = (f3_12149 + 1.0))) {
if (((less(get(K2_12113, NM(559), SITE(4437)), Value(0.3), 0) && less(get(get(K2_12113, NM(207), SITE(4438)), NM(502), SITE(4439)), Value(0.1), 1)) && less(f485(33.0, o_12117), Value(0.6), 0))) {
{
{ double e_12150 = 0.0;
for (; (e_12150 < n3_12131); (e_12150 = (e_12150 + 1.0))) {
if (truthy(double(i32(({ double t7261 = e_12150; (t7261 + f3_12149); })) & i32(1.0)))) {
(void)({ const Value t7262 = P15_12127; ({ const Value t7263[] = {Value(((e_12150 * g_12132) + (g_12132 * 0.16))), Value(((H1_12123 + ((f3_12149 - 1.0) * 2.7)) + 0.98)), Value((g_12132 * 0.68)), Value(0.24), ({ const Value t7264[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12120, undefined, t7264, uint32_t(1)); }), Value(false)}; invoke(t7262, NM(488), SITE(4440), t7263, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12135 = 0.42; double k_12136 = (rise_12125 / (num(w_12121) / 2.0)); Value roof6_12137 = (less(get(K2_12113, NM(559), SITE(4443)), Value(0.4), 1) ? ({ const Value t7265[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12120, undefined, t7265, uint32_t(1)); }) : ({ const Value t7267 = ({ const Value t7266 = get(mat5_12120, NM(501), SITE(4441)); truthy(t7266) ? t7266 : mat5_12120; }); ({ const Value t7268[] = {(truthy(get(o_12117, NM(574), SITE(4442))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7269 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7269, double(i32((num(f485(6.0, o_12117)) * 3.0)) | i32(0.0))); }))}; call(t7267, undefined, t7268, uint32_t(1)); }); }));
(void)({ const double t7270 = (all6_12126 ? 1.0 : 0.7); set(c2_12118, NM(290), Value(t7270), SITE(4444)); t7270; });
(void)({ const Value t7271 = P15_12127; ({ const Value t7272[] = {listed({listed({Value((-0.55)), Value((H7_12124 - (0.55 * k_12136)))}), listed({Value((num(w_12121) / 2.0)), Value((H7_12124 + rise_12125))}), listed({add(w_12121, Value(0.55)), Value((H7_12124 - (0.55 * k_12136)))}), listed({add(w_12121, Value(0.55)), Value(((H7_12124 - (0.55 * k_12136)) + th2_12135))}), listed({Value((num(w_12121) / 2.0)), Value(((H7_12124 + rise_12125) + (th2_12135 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12124 - (0.55 * k_12136)) + th2_12135))})}), roof6_12137}; invoke(t7271, NM(487), SITE(4445), t7272, uint32_t(2)); }); });
if (less(m3_12116, Value(1.2), 1)) {
{
double a2_12151 = (num(w_12121) * 0.7); double b_12152 = (H7_12124 + (rise_12125 * 0.6));
(void)({ const Value t7273 = P15_12127; ({ const Value t7274[] = {Value(a2_12151), Value(b_12152), Value(0.7), Value(1.7), ({ const Value t7275[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12120, undefined, t7275, uint32_t(1)); })}; invoke(t7273, NM(488), SITE(4446), t7274, uint32_t(5)); }); });
}
}
return undefined;
}
Value w484(const Call& c) { (void)c;  return Value(f484(c[0], c[1], c[2], c[3], c[4])); }
// form2 42570
Value f554(Value l_12653, Value q2_12654, Value c2_12595, Value at19_12647) { 
(void)({ const Value t8516 = c2_12595; invoke(t8516, NM(119), SITE(5220), nullptr, uint32_t(0)); });
for (Walk t8517(l_12653); t8517.next();) { Value p_12655 = t8517.now();
(void)({ const Value t8518 = c2_12595; ({ Arr* t8519 = array(1); spread(t8519, ({ Arr* t8520 = array(1); spread(t8520, p_12655); const Value t8520r = call(at19_12647, undefined, t8520->a, uint32_t(t8520->n)); keep(t8520); t8520r; })); const Value t8519r = invoke(t8518, NM(276), SITE(5221), t8519->a, uint32_t(t8519->n)); keep(t8519); t8519r; }); });
}
(void)({ const Value t8521 = c2_12595; invoke(t8521, NM(277), SITE(5222), nullptr, uint32_t(0)); });
(void)({ const Value t8522 = q2_12654; set(c2_12595, NM(27), t8522, SITE(5223)); t8522; });
(void)({ const Value t8523 = c2_12595; invoke(t8523, NM(204), SITE(5224), nullptr, uint32_t(0)); });
return undefined;
}
// heart 45649
Value f598(Value K2_13021, Value q2_13022, Value T6_13023) { Globals& G = *now_; 
const Value t9313 = q2_13022; needObject(t9313); Value kind3_13024 = get(t9313, NM(83), SITE(5694)); Value g_13025 = get(t9313, NM(127), SITE(5695)); Value m3_13026 = get(T6_13023, NM(302), SITE(5696)); Value r4_13027 = Value(function(w599, "r4", 1, {K2_13021, g_13025}, 2)); Value P15_13028 = f419(K2_13021, made(SHAPE(76), {Value(({ Value t9314 = get(T6_13023, NM(481), SITE(5697)); (num(t9314) - ((num(get(element(G.CHURCH_1135, kind3_13024), NM(4), SITE(5698))) / 2.0) * num(m3_13026))); })), add(get(T6_13023, NM(8), SITE(5699)), Value(1.0)), m3_13026, ({ const Value t9315[] = {K2_13021}; call(G.near_1101, undefined, t9315, uint32_t(1)); }), get(K2_13021, NM(190), SITE(5700)), r4_13027}), undefined);
(void)({ const Value t9316 = element(G.CHURCH_1135, kind3_13024); ({ const Value t9317[] = {P15_13028, r4_13027, Value(double(i32(num(g_13025)) & i32(1023.0)))}; invoke(t9316, NM(451), SITE(5701), t9317, uint32_t(3)); }); });
{
const Value t9318 = listOf(element(G.LIT4_1368, kind3_13024)); Value x02_13030 = element(t9318, 0.0); Value x12_13031 = element(t9318, 1.0); Value up6_13032 = element(t9318, 2.0);
(void)({ const Value t9319 = P15_13028; ({ const Value t9320[] = {listed({listed({x02_13030, Value((-2.0))}), listed({x02_13030, up6_13032}), listed({x12_13031, up6_13032}), listed({x12_13031, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9319, NM(493), SITE(5702), t9320, uint32_t(3)); }); });
}
(void)({ const Value t9321 = P15_13028; ({ const Value t9322[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9321, NM(500), SITE(5703), t9322, uint32_t(5)); }); });
(void)({ const Value t9323 = P15_13028; ({ const Value t9324[] = {add(get(element(G.CHURCH_1135, kind3_13024), NM(4), SITE(5704)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9323, NM(500), SITE(5705), t9324, uint32_t(5)); }); });
return undefined;
}
Value w598(const Call& c) { (void)c;  return Value(f598(c[0], c[1], c[2])); }
// classOf2 48055
Value f740(Value c2_13664, Box* REG_13135, Box* seed2_13132) { Globals& G = *now_; 
Value R6_13665 = element(REG_13135->v, get(c2_13664, NM(199), SITE(6427)));
return (truthy(get(R6_13665, NM(366), SITE(6432))) ? TX(593) : ({ const Value t10430 = ({ const Value t10429[] = {seed2_13132->v, add(Value(100.0), get(c2_13664, NM(532), SITE(6428))), get(c2_13664, NM(580), SITE(6429))}; call(G.dice2_1411, undefined, t10429, uint32_t(3)); }); ({ const Value t10431[] = {get(R6_13665, NM(670), SITE(6430))}; invoke(t10430, NM(267), SITE(6431), t10431, uint32_t(1)); }); }));
}
// bendOf 48359
Value f787(Value w_13891, Value X_13892) { 
Value m3_13893 = ({ const Value t10663 = w_13891; Value t10662 = get(t10663, NM(761), SITE(6621)); if (!truthy(t10662)) { t10662 = construct(global(NM(653), SITE(6623)), nullptr, uint32_t(0)); set(t10663, NM(761), t10662, SITE(6622)); } t10662; }); double i_13894 = std::floor((num(X_13892) / 10.0));
Value q2_13895 = ({ const Value t10664 = m3_13893; ({ const Value t10665[] = {Value(i_13894)}; invoke(t10664, NM(75), SITE(6624), t10665, uint32_t(1)); }); });
if (({ Value t10666 = q2_13895; !equal(t10666, ({ 0.0; undefined; })); })) {
return q2_13895;
}
if (less(get(m3_13893, NM(111), SITE(6625)), Value(4000.0), 1)) {
(void)({ const Value t10667 = m3_13893; invoke(t10667, NM(478), SITE(6626), nullptr, uint32_t(0)); });
}
Value k_13897 = f788(i_13894, w_13891); double way4_13898 = Jsign(num(k_13897));
if ((std::fabs(num(k_13897)) < (1.0 / 700.0))) {
{
(void)({ const Value t10668 = m3_13893; ({ const Value t10669[] = {Value(i_13894), null}; invoke(t10668, NM(76), SITE(6627), t10669, uint32_t(2)); }); });
return null;
}
}
double most2_13899 = std::fabs(num(k_13897)); double from4_13900 = i_13894;
for (Walk t10670(listed({Value((-1.0)), Value(1.0)})); t10670.next();) { Value d_13904 = t10670.now();
{ double e_13905 = 1.0;
for (; (e_13905 < 60.0); (e_13905 = (e_13905 + 1.0))) {
{
double v_13906 = (num(f788((i_13894 + (num(d_13904) * e_13905)), w_13891)) * way4_13898);
if ((v_13906 < (1.0 / 900.0))) {
break;
}
(void)(most2_13899 = Jmax(most2_13899, v_13906));
if (less(d_13904, Value(0.0), 0)) {
(void)(from4_13900 = (i_13894 - e_13905));
}
}
} }
}
(void)({ const Value t10672 = m3_13893; ({ const Value t10673[] = {Value(i_13894), (q2_13895 = made(SHAPE(117), {Value(way4_13898), Value((1.0 / most2_13899)), Value(std::fabs(num(k_13897))), Value((from4_13900 * 10.0))}))}; invoke(t10672, NM(76), SITE(6628), t10673, uint32_t(2)); }); });
return q2_13895;
}
// function 56333
Value w934(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_15040 = c.fn->held_()[0]; const double SP_15044 = num(c.fn->held_()[1]); const Value c2_15047 = c.fn->held_()[2]; const Value S110_15075 = c.fn->held_()[3]; const Value K2_15037 = c.fn->held_()[4]; const double i0_15041 = num(c.fn->held_()[5]); const double g_15054 = num(c.fn->held_()[6]); const Value sd_15055 = c.fn->held_()[7]; const double n3_15038 = num(c.fn->held_()[8]); const Value css12_15048 = c.fn->held_()[9]; const Value dark5_15074 = c.fn->held_()[10]; const double hard_15073 = num(c.fn->held_()[11]); const Value z_15039 = c.fn->held_()[12]; const Value x02_15043 = c.fn->held_()[13]; const double N8_15042 = num(c.fn->held_()[14]); const Value Y_15045 = c.fn->held_()[15];  Value side8_15118 = c[0]; Value share9_15119 = c[1]; 

(void)({ const Value t13169 = c2_15047; invoke(t13169, NM(119), SITE(8602), nullptr, uint32_t(0)); });
for (Walk t13170(S110_15075); t13170.next();) { const Value t13171 = t13170.now(); needObject(t13171); Value e_15122 = get(t13171, NM(472), SITE(8603)); Value j_15123 = get(t13171, NM(580), SITE(8604)); Value p_15124 = get(t13171, NM(124), SITE(8605)); Value px3_15125 = get(t13171, NM(185), SITE(8606)); Value py2_15126 = get(t13171, NM(876), SITE(8607)); Value len3_15127 = get(t13171, NM(85), SITE(8608));
{
double w_15128 = f935(p_15124, side8_15118, row9_15040, SP_15044);
double end2_15129 = 1.0;
double reach9_15130 = Jmax(2.0, Jround(((w_15128 * 0.62) / SP_15044)));
(void)({ const Value t13172 = c2_15047; ({ const Value t13173[] = {px3_15125, py2_15126}; invoke(t13172, NM(326), SITE(8609), t13173, uint32_t(2)); }); });
while (((end2_15129 < reach9_15130) && ({ double t13174 = f936((end2_15129 + 1.0), K2_15037, row9_15040, i0_15041, j_15123, side8_15118, g_15054); (t13174 >= (f936(end2_15129, K2_15037, row9_15040, i0_15041, j_15123, side8_15118, g_15054) - 1.2)); }))) {
{
(void)({ const Value t13175 = c2_15047; ({ const Value t13176[] = {add(px3_15125, Value(((num(side8_15118) * end2_15129) * SP_15044))), Value(f936(end2_15129, K2_15037, row9_15040, i0_15041, j_15123, side8_15118, g_15054))}; invoke(t13175, NM(276), SITE(8610), t13176, uint32_t(2)); }); });
(end2_15129 = (end2_15129 + 1.0));
}
}
(void)({ const Value t13177 = c2_15047; ({ const Value t13178[] = {add(px3_15125, Value(((num(side8_15118) * end2_15129) * SP_15044))), Value(f936(end2_15129, K2_15037, row9_15040, i0_15041, j_15123, side8_15118, g_15054))}; invoke(t13177, NM(276), SITE(8611), t13178, uint32_t(2)); }); });
(void)({ const Value t13179 = c2_15047; ({ const Value t13180[] = {add(px3_15125, Value((((num(side8_15118) * end2_15129) * SP_15044) * 0.86))), Value(({ double t13181 = f936(end2_15129, K2_15037, row9_15040, i0_15041, j_15123, side8_15118, g_15054); (t13181 + (num(len3_15127) * 0.34)); }))}; invoke(t13179, NM(276), SITE(8612), t13180, uint32_t(2)); }); });
double lean6_15132 = (((num(({ const Value t13182[] = {sd_15055, Value((1420.0 + n3_15038)), e_15122}; call(G.hash_268, undefined, t13182, uint32_t(3)); })) - 0.5) * w_15128) * 0.34);
{ double q2_15134 = 5.0;
for (; (q2_15134 >= 1.0); (q2_15134 = (q2_15134 - 1.0))) {
{
double u_15135 = (q2_15134 / 5.0);
(void)({ const Value t13184 = c2_15047; ({ const Value t13185[] = {({ Value t13187 = ({ Value t13186 = add(px3_15125, Value((lean6_15132 * u_15135))); add(t13186, Value((((num(side8_15118) * (truthy(double(i32(q2_15134) & i32(1.0))) ? 0.05 : (-0.03))) * w_15128) * (1.2 - u_15135)))); }); add(t13187, Value((((num(side8_15118) * w_15128) * 0.1) * u_15135))); }), add(py2_15126, Value(({ double t13189 = (num(len3_15127) * u_15135); (t13189 * (0.93 + (0.1 * num(({ const Value t13188[] = {sd_15055, Value((1430.0 + q2_15134)), e_15122}; call(G.hash_268, undefined, t13188, uint32_t(3)); }))))); })))}; invoke(t13184, NM(276), SITE(8613), t13185, uint32_t(2)); }); });
}
} }
(void)({ const Value t13190 = c2_15047; invoke(t13190, NM(277), SITE(8614), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13192 = ({ const Value t13191[] = {dark5_15074, Value(((0.62 * hard_15073) * num(share9_15119)))}; call(css12_15048, undefined, t13191, uint32_t(2)); }); set(c2_15047, NM(27), t13192, SITE(8615)); t13192; });
(void)({ const Value t13193 = c2_15047; invoke(t13193, NM(204), SITE(8616), nullptr, uint32_t(0)); });
if (less(z_15039, Value(20000.0), 0)) {
{
(void)({ const Value t13194 = c2_15047; invoke(t13194, NM(119), SITE(8617), nullptr, uint32_t(0)); });
for (Walk t13195(S110_15075); t13195.next();) { const Value t13196 = t13195.now(); needObject(t13196); Value e_15136 = get(t13196, NM(472), SITE(8618)); Value p_15137 = get(t13196, NM(124), SITE(8619)); Value px3_15138 = get(t13196, NM(185), SITE(8620)); Value py2_15139 = get(t13196, NM(876), SITE(8621)); Value len3_15140 = get(t13196, NM(85), SITE(8622));
{
double w_15141 = f935(p_15137, side8_15118, row9_15040, SP_15044);
{ double q2_15142 = 0.0;
for (; (q2_15142 < 5.0); (q2_15142 = (q2_15142 + 1.0))) {
{
Value r4_15143 = ({ const Value t13198[] = {sd_15055, Value((1440.0 + q2_15142)), e_15136, Value(n3_15038)}; call(G.hash_268, undefined, t13198, uint32_t(4)); }); double o_15144 = ({ double t13199 = (((q2_15142 - 2.0) * w_15141) * 0.17); (t13199 + (((num(r4_15143) - 0.5) * w_15141) * 0.08)); }); double k_15145 = Jround(((num(add(px3_15138, Value(o_15144))) - num(x02_15043)) / SP_15044));
if ((((k_15145 < 1.0) || (k_15145 > (N8_15042 - 2.0))) || !truthy(q2_15142))) {
continue;
}
double Y0_15146 = ({ double t13200 = (Jmax(num(element(Y_15045, k_15145)), num(py2_15139)) + 1.0); (t13200 + (3.0 * num(r4_15143))); }); double l_15147 = (num(len3_15140) * (0.22 + (0.3 * num(r4_15143)))); double s1_15148 = ((Jsign((o_15144 + 0.01)) * 0.16) * l_15147);
(void)({ const Value t13201 = c2_15047; ({ const Value t13202[] = {add(px3_15138, Value(o_15144)), Value(Y0_15146)}; invoke(t13201, NM(326), SITE(8623), t13202, uint32_t(2)); }); });
(void)({ const Value t13203 = c2_15047; ({ const Value t13204[] = {({ Value t13205 = add(add(px3_15138, Value(o_15144)), Value(s1_15148)); add(t13205, Value(((l_15147 * 0.1) * num(side8_15118)))); }), Value((Y0_15146 + (l_15147 * 0.55)))}; invoke(t13203, NM(276), SITE(8624), t13204, uint32_t(2)); }); });
(void)({ const Value t13206 = c2_15047; ({ const Value t13207[] = {add(add(px3_15138, Value(o_15144)), Value((s1_15148 * 1.6))), Value((Y0_15146 + l_15147))}; invoke(t13206, NM(276), SITE(8625), t13207, uint32_t(2)); }); });
(void)({ const Value t13208 = c2_15047; ({ const Value t13209[] = {({ Value t13210 = add(add(px3_15138, Value(o_15144)), Value((s1_15148 * 1.1))); add(t13210, Value(((num(side8_15118) * l_15147) * 0.3))); }), Value((Y0_15146 + (l_15147 * 0.62)))}; invoke(t13208, NM(276), SITE(8626), t13209, uint32_t(2)); }); });
(void)({ const Value t13211 = c2_15047; invoke(t13211, NM(277), SITE(8627), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13213 = ({ const Value t13212[] = {dark5_15074, Value(((0.42 * hard_15073) * num(share9_15119)))}; call(css12_15048, undefined, t13212, uint32_t(2)); }); set(c2_15047, NM(27), t13213, SITE(8628)); t13213; });
(void)({ const Value t13214 = c2_15047; invoke(t13214, NM(204), SITE(8629), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57646
Value w977(const Call& c) { (void)c;   const Value kit5_15354 = c.fn->held_()[0]; const Value o_15324 = c.fn->held_()[1]; const Value R6_15359 = c.fn->held_()[2]; const Value L5_15360 = c.fn->held_()[3];   
return f982(kit5_15354, get(o_15324, NM(84), SITE(8954)), R6_15359, false, L5_15360);
}
// rag 58066
Value w1016(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4];   
return ({ const Value t14208[] = {listed({listed({Value((num(x_15496) - 0.02)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.1)), add(y_15497, Value(0.04))}), listed({add(x_15496, Value(0.08)), Value((num(y_15497) - 0.1))}), listed({Value((num(x_15496) - 0.03)), Value((num(y_15497) - 0.08))})}), ({ const Value t14209[] = {({ const Value t14210 = get(o_15494, NM(792), SITE(9234)); truthy(t14210) ? t14210 : TX(833); })}; call(tint4_15488, undefined, t14209, uint32_t(1)); })}; call(area6_15491, undefined, t14208, uint32_t(2)); });
}
// function 59030
Value w1104(const Call& c) { (void)c;   const Value face7_15651 = c.fn->held_()[0]; const Value q2_15583 = c.fn->held_()[1]; const Value hcol_15603 = c.fn->held_()[2]; const double flick22_15613 = num(c.fn->held_()[3]); const double flick3_15612 = num(c.fn->held_()[4]); const Value ha_15645 = c.fn->held_()[5]; const bool step5_15591 = truthy(c.fn->held_()[6]); const double ph_15617 = num(c.fn->held_()[7]); const Value eat_15616 = c.fn->held_()[8]; Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near14_15593 = truthy(c.fn->held_()[10]); const Value al_15615 = c.fn->held_()[11]; const Value line10_15596 = c.fn->held_()[12]; const double lw_15595 = num(c.fn->held_()[13]); const double hs_15642 = num(c.fn->held_()[14]); const bool young2_15588 = truthy(c.fn->held_()[15]); const Value o_15582 = c.fn->held_()[16]; const double m3_15586 = num(c.fn->held_()[17]); const bool close3_15594 = truthy(c.fn->held_()[18]); const Value id_15589 = c.fn->held_()[19];   
if (truthy(face7_15651)) {
return undefined;
}
if (truthy(get(q2_15583, NM(144), SITE(9802)))) {
(void)f1088(get(q2_15583, NM(144), SITE(9803)), true, undefined, undefined, hcol_15603, flick22_15613, flick3_15612, face7_15651, ha_15645, step5_15591, ph_15617, eat_15616, c2_15577, near14_15593, al_15615, line10_15596, lw_15595, hs_15642);
}
(void)f1089(true, q2_15583, young2_15588, o_15582, near14_15593, m3_15586, c2_15577, close3_15594, face7_15651, id_15589);
return undefined;
}
// function 59746
Value w1122(const Call& c) { (void)c;   const Value o_15942 = c.fn->held_()[0];  Value v_16027 = c[0]; 
return (truthy(get(o_15942, NM(168), SITE(10557))) ? ({ const Value t16495 = o_15942; ({ const Value t16496[] = {v_16027}; invoke(t16495, NM(168), SITE(10556), t16496, uint32_t(1)); }); }) : v_16027);
}
// draw 60279
Value w1138(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_16116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_16121 = num(c.fn->held_()[1]);  Value col_16136 = c[0]; Value w_16137 = c[1]; 
(void)({ const Value t16859 = col_16136; set(c2_16116->v, NM(289), t16859, SITE(10706)); t16859; });
(void)({ Value t16862 = c2_16116->v; ({ const Value t16861 = ({ const Value t16860[] = {w_16137, Value((0.6 / m3_16121))}; call(G.max5_1963, undefined, t16860, uint32_t(2)); }); set(t16862, NM(290), t16861, SITE(10707)); t16861; }); });
(void)({ const Value t16863 = c2_16116->v; invoke(t16863, NM(291), SITE(10708), nullptr, uint32_t(0)); });
return undefined;
}
// drive2 61445
Value f1182(Value q2_16546, Value U2_16547, Value ds_16548, Value v_16549, Value len3_16550, Value soft9_16551, Value tightest_16552) { Globals& G = *now_; if (missing(soft9_16551)) soft9_16551 = Value(2.5); if (missing(tightest_16552)) tightest_16552 = ({ const Value t18194[] = {len3_16550}; call(G.tight_2040, undefined, t18194, uint32_t(1)); }); 
double e_16553 = (G.BACK2_2039 * num(len3_16550)); double ru_16554 = ({ Value t18196 = get(q2_16546, NM(125), SITE(11543)); (num(t18196) - (e_16553 * num(({ const Value t18195[] = {get(q2_16546, NM(858), SITE(11544))}; call(G.sin6_2015, undefined, t18195, uint32_t(1)); })))); }); double rs_16555 = ({ Value t18198 = get(q2_16546, NM(103), SITE(11545)); (num(t18198) - (e_16553 * num(({ const Value t18197[] = {get(q2_16546, NM(858), SITE(11546))}; call(G.cos5_2016, undefined, t18197, uint32_t(1)); })))); }); Value R6_16556 = (less(v_16549, Value(3.3), 0) ? tightest_16552 : ({ const Value t18199[] = {tightest_16552, Value(((num(v_16549) * num(v_16549)) / num(soft9_16551)))}; call(G.max6_2018, undefined, t18199, uint32_t(2)); })); double E2_16557 = (num(U2_16547) - ru_16554);
Value turn8_16558 = undefined;
if (less(ds_16548, Value(0.0), 1)) {
{
Value ahead3_16560 = ({ const Value t18200[] = {Value(({ double t18203 = (0.8 * num(len3_16550)); (t18203 * num(({ const Value t18201[] = {Value(1.0), Value((num(tightest_16552) / num(({ const Value t18202[] = {len3_16550}; call(G.tight_2040, undefined, t18202, uint32_t(1)); }))))}; call(G.min6_2017, undefined, t18201, uint32_t(2)); }))); })), Value((less(v_16549, Value(4.0), 1) ? (num(v_16549) * 1.1) : 0.0))}; call(G.max6_2018, undefined, t18200, uint32_t(2)); }); double a2_16561 = ({ double t18209 = std::atan2(E2_16557, num(({ const Value t18204[] = {({ const Value t18205[] = {Value(0.2), Value(({ double t18208 = (num(ahead3_16560) * num(ahead3_16560)); (t18208 - Jpow(num(({ const Value t18206[] = {({ const Value t18207[] = {Value(E2_16557)}; call(G.abs5_2014, undefined, t18207, uint32_t(1)); }), Value((0.9 * num(ahead3_16560)))}; call(G.min6_2017, undefined, t18206, uint32_t(2)); })), 2.0)); }))}; call(G.max6_2018, undefined, t18205, uint32_t(2)); })}; call(G.sqrt4_2020, undefined, t18204, uint32_t(1)); }))); (t18209 - num(get(q2_16546, NM(858), SITE(11547)))); });
(void)(turn8_16558 = ({ const Value t18210[] = {Value(((-num(ds_16548)) / num(R6_16556))), ({ const Value t18211[] = {Value((num(ds_16548) / num(R6_16556))), Value((({ double t18215 = (2.0 * num(({ const Value t18212[] = {Value(a2_16561)}; call(G.sin6_2015, undefined, t18212, uint32_t(1)); }))); (t18215 / num(({ const Value t18213[] = {ahead3_16560, ({ const Value t18214[] = {Value(E2_16557)}; call(G.abs5_2014, undefined, t18214, uint32_t(1)); })}; call(G.max6_2018, undefined, t18213, uint32_t(2)); }))); }) * num(ds_16548)))}; call(G.min6_2017, undefined, t18211, uint32_t(2)); })}; call(G.max6_2018, undefined, t18210, uint32_t(2)); }));
}
} else {
{
Value most2_16562 = (less(({ const Value t18221[] = {Value(E2_16557)}; call(G.abs5_2014, undefined, t18221, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t18216[] = {Value(0.6), ({ const Value t18217[] = {({ const Value t18218[] = {Value(0.5), Value((1.0 - ({ Value t18220 = ({ const Value t18219[] = {Value(E2_16557)}; call(G.abs5_2014, undefined, t18219, uint32_t(1)); }); (num(t18220) / (num(R6_16556) * 1.3)); })))}; call(G.max6_2018, undefined, t18218, uint32_t(2)); })}; call(G.acos_2019, undefined, t18217, uint32_t(1)); })}; call(G.min6_2017, undefined, t18216, uint32_t(2)); })); double want_16563 = ((-num(({ const Value t18222[] = {Value(E2_16557)}; call(G.sign_2021, undefined, t18222, uint32_t(1)); }))) * num(most2_16562));
(void)(turn8_16558 = ({ const Value t18223[] = {Value((num(ds_16548) / num(R6_16556))), ({ const Value t18224[] = {Value(((-num(ds_16548)) / num(R6_16556))), Value((want_16563 - num(get(q2_16546, NM(858), SITE(11548)))))}; call(G.min6_2017, undefined, t18224, uint32_t(2)); })}; call(G.max6_2018, undefined, t18223, uint32_t(2)); }));
}
}
(void)({ const Value t18225 = q2_16546; const Value t18227 = get(t18225, NM(858), SITE(11549)); const Value t18228 = add(t18227, turn8_16558); set(t18225, NM(858), t18228, SITE(11550)); t18228; });
bool done2_16559 = (less(({ const Value t18229[] = {Value(E2_16557)}; call(G.abs5_2014, undefined, t18229, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t18230[] = {get(q2_16546, NM(858), SITE(11551))}; call(G.abs5_2014, undefined, t18230, uint32_t(1)); }), Value(0.02), 0));
if (done2_16559) {
(void)({ const double t18231 = 0.0; set(q2_16546, NM(858), Value(t18231), SITE(11552)); t18231; });
}
(void)({ const double t18234 = (rs_16555 + ({ Value t18233 = add(ds_16548, Value(e_16553)); (num(t18233) * num(({ const Value t18232[] = {get(q2_16546, NM(858), SITE(11553))}; call(G.cos5_2016, undefined, t18232, uint32_t(1)); }))); })); set(q2_16546, NM(103), Value(t18234), SITE(11554)); t18234; });
(void)({ const Value t18237 = (done2_16559 ? U2_16547 : Value((ru_16554 + ({ Value t18236 = add(ds_16548, Value(e_16553)); (num(t18236) * num(({ const Value t18235[] = {get(q2_16546, NM(858), SITE(11555))}; call(G.sin6_2015, undefined, t18235, uint32_t(1)); }))); })))); set(q2_16546, NM(125), t18237, SITE(11556)); t18237; });
return q2_16546;
}
// function 62002
Value w1201(const Call& c) { (void)c;     Value v_16709 = c[0]; 
return Value((num(v_16709) * 0.86));
}
// shopBack 62765
Value f1240(Value K2_16930, Value i_16931) { Globals& G = *now_; 
const Value t19165 = K2_16930; needObject(t19165); Value c2_16932 = get(t19165, NM(186), SITE(12148)); Value world_16933 = get(t19165, NM(515), SITE(12149)); Value css12_16934 = get(t19165, NM(479), SITE(12150)); Value mixc18_16935 = get(t19165, NM(480), SITE(12151)); Value L5_16936 = get(t19165, NM(207), SITE(12152)); Value PX_16937 = get(t19165, NM(523), SITE(12153)); Value PY_16938 = get(t19165, NM(524), SITE(12154)); Value X0_16939 = get(t19165, NM(613), SITE(12155)); Value X1_16940 = get(t19165, NM(614), SITE(12156)); Value line10_16941 = get(t19165, NM(49), SITE(12157)); Value white2_16942 = get(t19165, NM(559), SITE(12158)); double a2_16943 = Jmax((({ Value t19166 = get(i_16931, NM(103), SITE(12159)); (num(t19166) - num(get(G.STOP_1423, NM(123), SITE(12160)))); }) - 30.0), num(X0_16939)); double b_16944 = Jmin(num(add(({ Value t19167 = get(i_16931, NM(103), SITE(12161)); add(t19167, get(G.STOP_1423, NM(123), SITE(12162))); }), Value(30.0))), num(X1_16940));
if ((b_16944 <= a2_16943)) {
return undefined;
}
Value XS_16945 = ({ const Value t19168 = K2_16930; ({ const Value t19169[] = {Value(a2_16943), Value(b_16944), Value(3.0)}; invoke(t19168, NM(615), SITE(12163), t19169, uint32_t(3)); }); }); double n3_16946 = (num(lengthOf(XS_16945, SITE(12164))) - 1.0);
Value near14_16947 = Value(function(w1241, "near14", 1, {i_16931}, 2)); Value far8_16948 = Value(function(w1242, "far8", 1, {i_16931}, 2));
(void)f1178(K2_16930, i_16931, XS_16945);
Value tar5_16950 = ({ const Value t19170[] = {({ const Value t19171 = L5_16936; ({ const Value t19172[] = {({ const Value t19176 = ({ Value t19174; t19174 = ({ const Value t19175 = get(get(get(K2_16930, NM(515), SITE(12165)), NM(104), SITE(12166)), NM(756), SITE(12167)); if (t19175.none()) goto L19173; get(t19175, NM(611), SITE(12168)); }); L19173: t19174; }); truthy(t19176) ? t19176 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19171, NM(193), SITE(12169), t19172, uint32_t(1)); }); }), get(get(K2_16930, NM(207), SITE(12170)), NM(49), SITE(12171)), Value(0.08)}; call(mixc18_16935, undefined, t19170, uint32_t(3)); });
(void)({ const Value t19177 = c2_16932; invoke(t19177, NM(119), SITE(12172), nullptr, uint32_t(0)); });
(void)f1243(near14_16947, undefined, n3_16946, XS_16945, c2_16932, PX_16937, PY_16938, world_16933);
(void)f1243(far8_16948, Value(true), n3_16946, XS_16945, c2_16932, PX_16937, PY_16938, world_16933);
(void)({ const Value t19178 = c2_16932; invoke(t19178, NM(277), SITE(12173), nullptr, uint32_t(0)); });
(void)({ const Value t19183 = ({ const Value t19179[] = {(less(white2_16942, Value(0.3), 1) ? ({ const Value t19180[] = {tar5_16950, ({ const Value t19181 = L5_16936; ({ const Value t19182[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19181, NM(193), SITE(12174), t19182, uint32_t(1)); }); }), Value((0.25 * num(white2_16942)))}; call(mixc18_16935, undefined, t19180, uint32_t(3)); }) : tar5_16950)}; call(css12_16934, undefined, t19179, uint32_t(1)); }); set(c2_16932, NM(27), t19183, SITE(12175)); t19183; });
(void)({ const Value t19184 = c2_16932; invoke(t19184, NM(204), SITE(12176), nullptr, uint32_t(0)); });
if (less(get(get(K2_16930, NM(504), SITE(12177)), NM(729), SITE(12178)), Value(0.05), 1)) {
{
(void)({ const Value t19187 = ({ const Value t19185[] = {({ const Value t19186[] = {get(L5_16936, NM(506), SITE(12179)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16935, undefined, t19186, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16930, NM(504), SITE(12180)), NM(729), SITE(12181)))))}; call(css12_16934, undefined, t19185, uint32_t(2)); }); set(c2_16932, NM(27), t19187, SITE(12182)); t19187; });
(void)({ const Value t19188 = c2_16932; invoke(t19188, NM(204), SITE(12183), nullptr, uint32_t(0)); });
}
}
Value mark3_16951 = ({ const Value t19189[] = {get(L5_16936, NM(49), SITE(12184)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16935, undefined, t19189, uint32_t(3)); });
(void)f1244(Value(function(w1245, "", 1, {near14_16947, i_16931}, 2)), 0.75, 1.4, c2_16932, n3_16946, XS_16945, PX_16937, PY_16938, world_16933, css12_16934, mark3_16951);
(void)f1244(Value(function(w1246, "", 1, {far8_16948, i_16931}, 2)), 0.45, 1.0, c2_16932, n3_16946, XS_16945, PX_16937, PY_16938, world_16933, css12_16934, mark3_16951);
Value slab4_16953 = Value(function(w1247, "slab4", 5, {X0_16939, X1_16940, c2_16932, PX_16937, PY_16938, world_16933, css12_16934}, 2));
(void)({ double t19193 = (num(get(i_16931, NM(103), SITE(12185))) - 17.0); Value t19194 = add(get(i_16931, NM(103), SITE(12186)), Value(17.0)); f1247(Value(t19193), t19194, Value(11.45), Value(23.9), ({ const Value t19190[] = {({ const Value t19191 = L5_16936; ({ const Value t19192[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19191, NM(193), SITE(12187), t19192, uint32_t(1)); }); }), get(L5_16936, NM(104), SITE(12188)), Value(0.1)}; call(mixc18_16935, undefined, t19190, uint32_t(3)); }), undefined, X0_16939, X1_16940, c2_16932, PX_16937, PY_16938, world_16933, css12_16934); });
if (less(get(L5_16936, NM(65), SITE(12189)), Value(0.01), 1)) {
{
(void)({ double t19195 = (num(get(i_16931, NM(103), SITE(12190))) - 19.0); Value t19196 = add(get(i_16931, NM(103), SITE(12191)), Value(19.0)); Value t19197 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19195), t19196, Value(13.9), Value(23.4), t19197, Value((0.2 * num(get(L5_16936, NM(65), SITE(12192))))), X0_16939, X1_16940, c2_16932, PX_16937, PY_16938, world_16933, css12_16934); });
(void)({ double t19198 = (num(get(i_16931, NM(103), SITE(12193))) - 19.0); Value t19199 = add(get(i_16931, NM(103), SITE(12194)), Value(19.0)); Value t19200 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19198), t19199, Value(11.45), Value(13.9), t19200, Value((0.1 * num(get(L5_16936, NM(65), SITE(12195))))), X0_16939, X1_16940, c2_16932, PX_16937, PY_16938, world_16933, css12_16934); });
}
}
(void)({ Value t19201 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1248(K2_16930, i_16931, slab4_16953, mark3_16951, t19201, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16976 = 0.0;
for (; ({ double t19203 = q2_16976; less(Value(t19203), get(G.STOP_1423, NM(1099), SITE(12196)), 0); }); (q2_16976 = (q2_16976 + 1.0))) {
{
Value X_16977 = ({ const Value t19204[] = {i_16931, Value(q2_16976)}; call(G.dockAt_1429, undefined, t19204, uint32_t(2)); });
for (Walk t19205(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19205.next();) { const Value t19206 = listOf(t19205.now()); Value za_16978 = element(t19206, 0.0); Value zb_16979 = element(t19206, 1.0);
(void)({ double t19207 = (num(X_16977) - 2.7); f1247(Value(t19207), add(X_16977, Value(2.7)), za_16978, zb_16979, mark3_16951, Value(0.55), X0_16939, X1_16940, c2_16932, PX_16937, PY_16938, world_16933, css12_16934); });
}
}
} }
return undefined;
}
Value w1240(const Call& c) { (void)c;  return Value(f1240(c[0], c[1])); }
// function 64905
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17747 = c.fn->held_()[0]; const Value s2_17738 = c.fn->held_()[1]; const Value S44_17737 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22125 = c2_17747; ({ const Value t22126[] = {(less(s2_17738, Value(0.0), 1) ? add(element(get(S44_17737, NM(545), SITE(14046)), 1.0), Value(2.0)) : Value((num(element(get(S44_17737, NM(545), SITE(14047)), 0.0)) - 2.0))), get(c2_17747, NM(522), SITE(14048)), made(SHAPE(271), {Value((less(get(get(S44_17737, NM(219), SITE(14049)), NM(1162), SITE(14050)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t22125, NM(1136), SITE(14051), t22126, uint32_t(3)); }); })});
(void)({ const bool t22127 = true; set(c2_17747, NM(1144), Value(t22127), SITE(14052)); t22127; });
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65204
Value w1528(const Call& c) { (void)c;   const Value S44_17854 = c.fn->held_()[0];   
return ({ const Value t22844 = S44_17854; ({ const Value t22845[] = {({ const Value t22846 = S44_17854; ({ const Value t22847[] = {TX(1168), made(SHAPE(301), {TX(1450), TX(1512), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22846, NM(425), SITE(14526), t22847, uint32_t(2)); }); }), TX(13)}; invoke(t22844, NM(1138), SITE(14527), t22845, uint32_t(2)); }); });
}
// function 65706
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18002 = c[0]; 
Value o_18003 = ({ const Value t23935 = S44_18002; ({ const Value t23936[] = {TX(1371), TX(13)}; invoke(t23935, NM(1138), SITE(15245), t23936, uint32_t(2)); }); }); Value d_18004 = ({ const Value t23937 = S44_18002; ({ const Value t23938[] = {({ const Value t23939 = S44_18002; ({ const Value t23940[] = {TX(1590), TX(1413)}; invoke(t23939, NM(1137), SITE(15246), t23940, uint32_t(2)); }); }), o_18003}; invoke(t23937, NM(1139), SITE(15247), t23938, uint32_t(2)); }); });
(void)({ const Value t23941 = TX(635); set(o_18003, NM(84), t23941, SITE(15248)); t23941; });
(void)({ const Value t23943 = ({ const Value t23942 = TX(1186); set(o_18003, NM(361), t23942, SITE(15249)); t23942; }); set(o_18003, NM(698), t23943, SITE(15250)); t23943; });
(void)(co_await Each{({ const Value t23944 = o_18003; ({ const Value t23945[] = {get(S44_18002, NM(7), SITE(15251)), get(S44_18002, NM(522), SITE(15252)), made(SHAPE(278), {Value(true)})}; invoke(t23944, NM(1136), SITE(15253), t23945, uint32_t(3)); }); })});
Value p_18005 = (co_await Each{({ const Value t23946[] = {S44_18002, d_18004, Value(1.8)}; call(G.poo_7538, undefined, t23946, uint32_t(3)); })});
(void)({ const bool t23947 = true; set(o_18003, NM(400), Value(t23947), SITE(15254)); t23947; });
(void)(co_await Each{({ const Value t23948 = o_18003; ({ const Value t23949[] = {add(get(S44_18002, NM(7), SITE(15255)), Value(1.6)), get(S44_18002, NM(522), SITE(15256)), made(SHAPE(278), {Value(true)})}; invoke(t23948, NM(1136), SITE(15257), t23949, uint32_t(3)); }); })});
Value b_18006 = ({ const Value t23950 = S44_18002; ({ const Value t23951[] = {TX(1134), TX(13)}; invoke(t23950, NM(1138), SITE(15258), t23951, uint32_t(2)); }); });
(void)({ const Value t23952 = TX(635); set(b_18006, NM(84), t23952, SITE(15259)); t23952; });
(void)({ const Value t23954 = ({ const Value t23953 = TX(635); set(b_18006, NM(361), t23953, SITE(15260)); t23953; }); set(b_18006, NM(698), t23954, SITE(15261)); t23954; });
(void)(co_await Each{({ const Value t23955 = b_18006; ({ const Value t23956[] = {add(get(p_18005, NM(7), SITE(15262)), Value(0.05)), get(S44_18002, NM(522), SITE(15263)), made(SHAPE(278), {Value(true)})}; invoke(t23955, NM(1136), SITE(15264), t23956, uint32_t(3)); }); })});
(void)({ const Value t23957 = S44_18002; ({ const Value t23958[] = {TX(1441), Value((-24.0)), b_18006}; invoke(t23957, NM(1122), SITE(15265), t23958, uint32_t(3)); }); });
(void)({ const double t23959 = 0.0; set(b_18006, NM(698), Value(t23959), SITE(15266)); t23959; });
(void)({ const Value t23960 = ({ 0.0; undefined; }); set(b_18006, NM(84), t23960, SITE(15267)); t23960; });
(void)({ const double t23961 = 0.0; set(p_18005, NM(1151), Value(t23961), SITE(15268)); t23961; });
(void)(co_await Each{({ const Value t23962 = b_18006; ({ const Value t23963[] = {TX(1385), Value(2.4)}; invoke(t23962, NM(1140), SITE(15269), t23963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23964 = b_18006; ({ const Value t23965[] = {TX(1215), Value(3.0)}; invoke(t23964, NM(1140), SITE(15270), t23965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23966 = S44_18002; ({ const Value t23967[] = {({ const Value t23968 = b_18006; ({ const Value t23969[] = {TX(1382), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23968, NM(1140), SITE(15271), t23969, uint32_t(3)); }); }), ({ const Value t23970 = o_18003; ({ const Value t23971[] = {TX(1240), Value(3.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23970, NM(1140), SITE(15272), t23971, uint32_t(3)); }); })}; invoke(t23966, NM(292), SITE(15273), t23967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23972 = S44_18002; ({ const Value t23973[] = {({ const Value t23974 = o_18003; ({ const Value t23975[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t23974, NM(143), SITE(15274), t23975, uint32_t(2)); }); }), ({ const Value t23976 = b_18006; ({ const Value t23977[] = {Value((-1.0))}; invoke(t23976, NM(143), SITE(15275), t23977, uint32_t(1)); }); })}; invoke(t23972, NM(292), SITE(15276), t23973, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65936
static Sleeper g1622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18066 = c[0]; 
Value a2_18067 = ({ const Value t24371 = S44_18066; ({ const Value t24372[] = {TX(1134), TX(13)}; invoke(t24371, NM(1138), SITE(15553), t24372, uint32_t(2)); }); }); Value b_18068 = ({ const Value t24373 = S44_18066; ({ const Value t24374[] = {TX(1134), TX(9)}; invoke(t24373, NM(1138), SITE(15554), t24374, uint32_t(2)); }); }); Value d_18069 = ({ const Value t24375 = S44_18066; ({ const Value t24376[] = {({ const Value t24377 = S44_18066; ({ const Value t24378[] = {TX(1590), TX(1413), TX(969)}; invoke(t24377, NM(1137), SITE(15555), t24378, uint32_t(3)); }); }), a2_18067}; invoke(t24375, NM(1139), SITE(15556), t24376, uint32_t(2)); }); }); Value e_18070 = ({ const Value t24379 = S44_18066; ({ const Value t24380[] = {({ const Value t24381[] = {S44_18066}; call(G.breed_2176, undefined, t24381, uint32_t(1)); }), b_18068}; invoke(t24379, NM(1139), SITE(15557), t24380, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24382 = S44_18066; ({ const Value t24383[] = {({ const Value t24384 = a2_18067; ({ const Value t24385[] = {Value((num(get(S44_18066, NM(7), SITE(15558))) - 1.8)), get(S44_18066, NM(522), SITE(15559))}; invoke(t24384, NM(1136), SITE(15560), t24385, uint32_t(2)); }); }), ({ const Value t24386 = b_18068; ({ const Value t24387[] = {add(get(S44_18066, NM(7), SITE(15561)), Value(1.8)), get(S44_18066, NM(522), SITE(15562))}; invoke(t24386, NM(1136), SITE(15563), t24387, uint32_t(2)); }); })}; invoke(t24382, NM(292), SITE(15564), t24383, uint32_t(2)); }); })});
(void)({ const bool t24389 = ({ const bool t24388 = true; set(e_18070, NM(1141), Value(t24388), SITE(15565)); t24388; }); set(d_18069, NM(1141), Value(t24389), SITE(15566)); t24389; });
(void)({ const Value t24390 = S44_18066; ({ const Value t24391[] = {TX(1601), Value((-10.0)), d_18069}; invoke(t24390, NM(1122), SITE(15567), t24391, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24392 = S44_18066; ({ const Value t24393[] = {Value(1.6)}; invoke(t24392, NM(1079), SITE(15568), t24393, uint32_t(1)); }); })});
(void)({ const Value t24394[] = {S44_18066, e_18070, Value((-10.0))}; call(G.bark_2177, undefined, t24394, uint32_t(3)); });
(void)({ const bool t24395 = false; set(d_18069, NM(1143), Value(t24395), SITE(15569)); t24395; });
(void)({ const bool t24396 = true; set(d_18069, NM(710), Value(t24396), SITE(15570)); t24396; });
(void)(co_await Each{({ const Value t24397 = d_18069; ({ const Value t24398[] = {Value((num(get(e_18070, NM(7), SITE(15571))) - 0.4)), Value((num(get(S44_18066, NM(522), SITE(15572))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t24397, NM(1136), SITE(15573), t24398, uint32_t(3)); }); })});
(void)({ const Value t24399 = S44_18066; ({ const Value t24400[] = {TX(1546), Value((-6.0)), d_18069}; invoke(t24399, NM(1122), SITE(15574), t24400, uint32_t(3)); }); });
Value f3_18071 = ({ const Value t24401 = S44_18066; ({ const Value t24402[] = {TX(1589), get(e_18070, NM(7), SITE(15575)), Value((num(get(S44_18066, NM(522), SITE(15576))) - 0.15))}; invoke(t24401, NM(411), SITE(15577), t24402, uint32_t(3)); }); }); Value x02_18072 = get(e_18070, NM(7), SITE(15578));
(void)({ const bool t24403 = false; set(e_18070, NM(1143), Value(t24403), SITE(15579)); t24403; });
(void)({ const bool t24404 = true; set(e_18070, NM(710), Value(t24404), SITE(15580)); t24404; });
(void)({ const Value t24405 = S44_18066; ({ const Value t24406[] = {({ const Value t24407 = a2_18067; ({ const Value t24408[] = {Value((num(x02_18072) - 1.0)), get(S44_18066, NM(522), SITE(15581)), made(SHAPE(282), {Value(true)})}; invoke(t24407, NM(1136), SITE(15582), t24408, uint32_t(3)); }); })}; invoke(t24405, NM(453), SITE(15583), t24406, uint32_t(1)); }); });
Value t_18073 = Value(0.0);
while (less(t_18073, Value(3.2), 0)) {
{
(void)(t_18073 = ({ Value t24409 = t_18073; add(t24409, (co_await Rest{undefined})); }));
(void)({ const double t24411 = ({ double t24410 = (num(x02_18072) - 0.25); (t24410 + (0.25 * std::sin((num(t_18073) * 13.0)))); }); set(d_18069, NM(7), Value(t24411), SITE(15584)); t24411; });
(void)({ const Value t24413 = ({ Value t24412 = add(x02_18072, Value(0.25)); add(t24412, Value((0.22 * std::sin(((num(t_18073) * 11.0) + 1.0))))); }); set(e_18070, NM(7), t24413, SITE(15585)); t24413; });
(void)({ const double t24414 = Jmax(0.0, (0.15 * std::sin((num(t_18073) * 19.0)))); set(d_18069, NM(145), Value(t24414), SITE(15586)); t24414; });
(void)({ const double t24415 = ((std::sin((num(t_18073) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_18069, NM(370), Value(t24415), SITE(15587)); t24415; });
(void)({ const double t24416 = (-num(get(d_18069, NM(370), SITE(15588)))); set(e_18070, NM(370), Value(t24416), SITE(15589)); t24416; });
if (less(t_18073, Value(1.0), 1)) {
{
(void)({ const Value t24418 = ({ const Value t24417 = TX(1386); set(b_18068, NM(361), t24417, SITE(15590)); t24417; }); set(a2_18067, NM(361), t24418, SITE(15591)); t24418; });
}
}
}
}
(void)({ const double t24419 = 0.0; set(d_18069, NM(145), Value(t24419), SITE(15592)); t24419; });
(void)({ const bool t24420 = true; set(f3_18071, NM(1144), Value(t24420), SITE(15593)); t24420; });
(void)({ const Value t24421 = S44_18066; ({ const Value t24422[] = {TX(1602), Value((-14.0)), e_18070}; invoke(t24421, NM(1122), SITE(15594), t24422, uint32_t(3)); }); });
(void)({ const Value t24423 = S44_18066; ({ const Value t24424[] = {({ const Value t24425 = d_18069; ({ const Value t24426[] = {Value((num(x02_18072) - 2.0)), Value((num(get(S44_18066, NM(522), SITE(15595))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t24425, NM(1136), SITE(15596), t24426, uint32_t(3)); }); })}; invoke(t24423, NM(453), SITE(15597), t24424, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24427 = e_18070; ({ const Value t24428[] = {add(x02_18072, Value(1.6)), Value((num(get(S44_18066, NM(522), SITE(15598))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t24427, NM(1136), SITE(15599), t24428, uint32_t(3)); }); })});
(void)({ const Value t24429 = S44_18066; ({ const Value t24430[] = {TX(1509), Value((-12.0)), b_18068}; invoke(t24429, NM(1122), SITE(15600), t24430, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24431 = S44_18066; ({ const Value t24432[] = {({ const Value t24433 = a2_18067; ({ const Value t24434[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24433, NM(1140), SITE(15601), t24434, uint32_t(3)); }); }), ({ const Value t24435 = b_18068; ({ const Value t24436[] = {TX(1238), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24435, NM(1140), SITE(15602), t24436, uint32_t(3)); }); })}; invoke(t24431, NM(292), SITE(15603), t24432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24437 = S44_18066; ({ const Value t24438[] = {({ const Value t24439 = a2_18067; ({ const Value t24440[] = {TX(1240), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24439, NM(1140), SITE(15604), t24440, uint32_t(3)); }); }), ({ const Value t24441 = b_18068; ({ const Value t24442[] = {TX(1382), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24441, NM(1140), SITE(15605), t24442, uint32_t(3)); }); })}; invoke(t24437, NM(292), SITE(15606), t24438, uint32_t(2)); }); })});
(void)({ const bool t24446 = ({ const bool t24445 = ({ const bool t24444 = ({ const bool t24443 = false; set(e_18070, NM(1141), Value(t24443), SITE(15607)); t24443; }); set(d_18069, NM(1141), Value(t24444), SITE(15608)); t24444; }); set(e_18070, NM(710), Value(t24445), SITE(15609)); t24445; }); set(d_18069, NM(710), Value(t24446), SITE(15610)); t24446; });
(void)({ const bool t24448 = ({ const bool t24447 = true; set(e_18070, NM(1143), Value(t24447), SITE(15611)); t24447; }); set(d_18069, NM(1143), Value(t24448), SITE(15612)); t24448; });
(void)(co_await Each{({ const Value t24449 = S44_18066; ({ const Value t24450[] = {({ const Value t24451 = a2_18067; ({ const Value t24452[] = {Value((-1.0)), made(SHAPE(271), {Value(1.8)})}; invoke(t24451, NM(143), SITE(15613), t24452, uint32_t(2)); }); }), ({ const Value t24453 = b_18068; ({ const Value t24454[] = {Value(1.0)}; invoke(t24453, NM(143), SITE(15614), t24454, uint32_t(1)); }); })}; invoke(t24449, NM(292), SITE(15615), t24450, uint32_t(2)); }); })});
co_return undefined;
}
Value w1622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67375
static Sleeper g1778(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18493 = c[0]; 
Value T6_18494 = ({ const Value t27334 = get(S44_18493, NM(1093), SITE(17522)); ({ const Value t27335[] = {S44_18493, get(S44_18493, NM(7), SITE(17523))}; invoke(t27334, NM(1174), SITE(17524), t27335, uint32_t(2)); }); });
if (!truthy(T6_18494)) {
co_return undefined;
}
Value a2_18495 = ({ const Value t27336 = S44_18493; ({ const Value t27337[] = {({ const Value t27338 = S44_18493; ({ const Value t27339[] = {TX(1138), TX(1345), TX(1122), TX(1168), TX(53)}; invoke(t27338, NM(1137), SITE(17525), t27339, uint32_t(5)); }); }), ({ const Value t27340 = S44_18493; ({ const Value t27341[] = {TX(13), TX(9)}; invoke(t27340, NM(1137), SITE(17526), t27341, uint32_t(2)); }); })}; invoke(t27336, NM(1138), SITE(17527), t27337, uint32_t(2)); }); }); const Value t27343 = listOf(({ const Value t27342[] = {T6_18494}; call(G.seats2_2161, undefined, t27342, uint32_t(1)); })); Value q2_18496 = element(t27343, 0.0);
(void)({ const Value t27344 = ({ 0.0; undefined; }); set(a2_18495, NM(84), t27344, SITE(17528)); t27344; });
(void)(co_await Each{({ const Value t27345 = a2_18495; ({ const Value t27346[] = {element(q2_18496, 0.0), element(q2_18496, 1.0), G.slow2_2167}; invoke(t27345, NM(1136), SITE(17529), t27346, uint32_t(3)); }); })});
(void)({ const Value t27347 = element(q2_18496, 2.0); set(a2_18495, NM(370), t27347, SITE(17530)); t27347; });
Value k_18497 = ({ const Value t27348 = S44_18493; ({ const Value t27349[] = {TX(1723), Value((num(get(T6_18494, NM(7), SITE(17531))) - 0.2)), Value((G.TZ_2128 - 0.06)), made(SHAPE(295), {Value(0.77), ({ const Value t27350 = S44_18493; ({ const Value t27351[] = {TX(1724), TX(1725), TX(1697)}; invoke(t27350, NM(1137), SITE(17532), t27351, uint32_t(3)); }); })})}; invoke(t27348, NM(411), SITE(17533), t27349, uint32_t(4)); }); });
(void)({ const Value t27353 = ({ const Value t27352 = TX(1323); set(a2_18495, NM(361), t27352, SITE(17534)); t27352; }); set(a2_18495, NM(698), t27353, SITE(17535)); t27353; });
{ double i_18498 = 0.0;
for (; ({ double t27357 = i_18498; less(Value(t27357), ({ const Value t27355 = S44_18493; ({ const Value t27356[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27355, NM(1137), SITE(17536), t27356, uint32_t(3)); }); }), 0); }); (i_18498 = (i_18498 + 1.0))) {
{
Value p_18499 = ({ const Value t27358 = S44_18493; ({ const Value t27359[] = {TX(1622), TX(1466), TX(1323), TX(1467), ((i_18498 > 3.0) ? TX(1468) : TX(1323))}; invoke(t27358, NM(1137), SITE(17537), t27359, uint32_t(5)); }); });
(void)({ const bool t27360 = equal(p_18499, TX(1466)); set(k_18497, NM(1167), Value(t27360), SITE(17538)); t27360; });
(void)(co_await Each{({ const Value t27361 = a2_18495; ({ const Value t27362[] = {p_18499, (equal(p_18499, TX(1468)) ? ({ const Value t27363 = S44_18493; ({ const Value t27364[] = {Value(10.0), Value(20.0)}; invoke(t27363, NM(126), SITE(17539), t27364, uint32_t(2)); }); }) : ({ const Value t27365 = S44_18493; ({ const Value t27366[] = {Value(4.0), Value(9.0)}; invoke(t27365, NM(126), SITE(17540), t27366, uint32_t(2)); }); })), made(SHAPE(185), {(equal(p_18499, TX(1622)) ? TX(1126) : (equal(p_18499, TX(1466)) ? TX(1143) : (equal(p_18499, TX(1467)) ? TX(635) : ({ 0.0; undefined; })))), get(k_18497, NM(792), SITE(17541))})}; invoke(t27361, NM(1140), SITE(17542), t27362, uint32_t(3)); }); })});
(void)({ const bool t27367 = false; set(k_18497, NM(1167), Value(t27367), SITE(17543)); t27367; });
}
} }
(void)({ const double t27368 = 0.0; set(a2_18495, NM(698), Value(t27368), SITE(17544)); t27368; });
(void)({ const bool t27369 = true; set(k_18497, NM(1144), Value(t27369), SITE(17545)); t27369; });
(void)(co_await Each{({ const Value t27370 = a2_18495; ({ const Value t27371[] = {TX(1181), Value(3.0)}; invoke(t27370, NM(1140), SITE(17546), t27371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27372 = a2_18495; ({ const Value t27373[] = {Value(0.0), G.slow2_2167}; invoke(t27372, NM(143), SITE(17547), t27373, uint32_t(2)); }); })});
co_return undefined;
}
Value w1778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67628
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18586 = c[0]; 
Value a2_18587 = ({ const Value t27988 = S44_18586; ({ const Value t27989[] = {({ const Value t27990 = S44_18586; ({ const Value t27991[] = {TX(1122), TX(1371)}; invoke(t27990, NM(1137), SITE(17917), t27991, uint32_t(2)); }); }), TX(13)}; invoke(t27988, NM(1138), SITE(17918), t27989, uint32_t(2)); }); });
(void)({ const Value t27992 = ({ 0.0; undefined; }); set(a2_18587, NM(84), t27992, SITE(17919)); t27992; });
(void)(co_await Each{({ const Value t27993 = a2_18587; ({ const Value t27994[] = {get(G.WC_2129, NM(1083), SITE(17920)), Value(24.2), G.slow2_2167}; invoke(t27993, NM(1136), SITE(17921), t27994, uint32_t(3)); }); })});
(void)({ const bool t27995 = true; set(a2_18587, NM(1167), Value(t27995), SITE(17922)); t27995; });
(void)(co_await Each{({ const Value t27996 = S44_18586; ({ const Value t27997[] = {Value(8.0)}; invoke(t27996, NM(1079), SITE(17923), t27997, uint32_t(1)); }); })});
(void)({ const Value t27998 = S44_18586; ({ const Value t27999[] = {TX(1509), Value((-20.0)), f1773(S44_18586)}; invoke(t27998, NM(1122), SITE(17924), t27999, uint32_t(3)); }); });
Value b_18588 = ({ const Value t28000 = S44_18586; ({ const Value t28001[] = {TX(1345), TX(13)}; invoke(t28000, NM(1138), SITE(17925), t28001, uint32_t(2)); }); }); Value c2_18589 = ({ const Value t28002 = S44_18586; ({ const Value t28003[] = {TX(1129), TX(9)}; invoke(t28002, NM(1138), SITE(17926), t28003, uint32_t(2)); }); });
(void)({ const Value t28004 = ({ 0.0; undefined; }); set(b_18588, NM(84), t28004, SITE(17927)); t28004; });
(void)({ const Value t28005 = TX(568); set(c2_18589, NM(84), t28005, SITE(17928)); t28005; });
(void)(co_await Each{({ const Value t28006 = b_18588; ({ const Value t28007[] = {Value((num(get(G.WC_2129, NM(1083), SITE(17929))) - 1.0)), Value(24.2), G.slow2_2167}; invoke(t28006, NM(1136), SITE(17930), t28007, uint32_t(3)); }); })});
(void)({ const double t28008 = 1.0; set(b_18588, NM(370), Value(t28008), SITE(17931)); t28008; });
(void)(co_await Each{({ const Value t28009 = b_18588; ({ const Value t28010[] = {TX(1212), Value(2.0)}; invoke(t28009, NM(1140), SITE(17932), t28010, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28011 = b_18588; ({ const Value t28012[] = {TX(1240), Value(2.0)}; invoke(t28011, NM(1140), SITE(17933), t28012, uint32_t(2)); }); })});
(void)({ const Value t28013 = S44_18586; ({ const Value t28014[] = {TX(1523), Value((-24.0)), b_18588}; invoke(t28013, NM(1122), SITE(17934), t28014, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28015 = c2_18589; ({ const Value t28016[] = {add(get(G.WC_2129, NM(1083), SITE(17935)), Value(1.1)), Value(24.2), G.slow2_2167}; invoke(t28015, NM(1136), SITE(17936), t28016, uint32_t(3)); }); })});
(void)({ const double t28017 = (-1.0); set(c2_18589, NM(370), Value(t28017), SITE(17937)); t28017; });
(void)(co_await Each{({ const Value t28018 = c2_18589; ({ const Value t28019[] = {TX(117), Value(5.0)}; invoke(t28018, NM(1140), SITE(17938), t28019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28020 = c2_18589; ({ const Value t28021[] = {TX(1212), Value(1.6)}; invoke(t28020, NM(1140), SITE(17939), t28021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28022 = c2_18589; ({ const Value t28023[] = {TX(1215), Value(1.4)}; invoke(t28022, NM(1140), SITE(17940), t28023, uint32_t(2)); }); })});
(void)({ const Value t28024 = S44_18586; ({ const Value t28025[] = {TX(1586), Value((-20.0)), c2_18589}; invoke(t28024, NM(1122), SITE(17941), t28025, uint32_t(3)); }); });
(void)({ const bool t28026 = false; set(a2_18587, NM(1167), Value(t28026), SITE(17942)); t28026; });
(void)({ const double t28027 = 24.2; set(a2_18587, NM(522), Value(t28027), SITE(17943)); t28027; });
(void)({ const Value t28028 = get(G.WC_2129, NM(1083), SITE(17944)); set(a2_18587, NM(7), t28028, SITE(17945)); t28028; });
(void)(co_await Each{({ const Value t28029 = S44_18586; ({ const Value t28030[] = {({ const Value t28031 = a2_18587; ({ const Value t28032[] = {TX(286), Value(2.0)}; invoke(t28031, NM(1140), SITE(17946), t28032, uint32_t(2)); }); }), ({ const Value t28033 = b_18588; ({ const Value t28034[] = {TX(1431), Value(2.0)}; invoke(t28033, NM(1140), SITE(17947), t28034, uint32_t(2)); }); }), ({ const Value t28035 = c2_18589; ({ const Value t28036[] = {TX(1367), Value(2.0)}; invoke(t28035, NM(1140), SITE(17948), t28036, uint32_t(2)); }); })}; invoke(t28029, NM(292), SITE(17949), t28030, uint32_t(3)); }); })});
(void)({ const Value t28037 = S44_18586; ({ const Value t28038[] = {TX(1491), Value((-20.0)), b_18588}; invoke(t28037, NM(1122), SITE(17950), t28038, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28039 = S44_18586; ({ const Value t28040[] = {({ const Value t28041 = a2_18587; ({ const Value t28042[] = {Value((-1.0)), G.slow2_2167}; invoke(t28041, NM(143), SITE(17951), t28042, uint32_t(2)); }); }), ({ const Value t28043 = b_18588; ({ const Value t28044[] = {Value((-1.0)), G.slow2_2167}; invoke(t28043, NM(143), SITE(17952), t28044, uint32_t(2)); }); }), ({ const Value t28045 = c2_18589; ({ const Value t28046[] = {Value(1.0), G.slow2_2167}; invoke(t28045, NM(143), SITE(17953), t28046, uint32_t(2)); }); })}; invoke(t28039, NM(292), SITE(17954), t28040, uint32_t(3)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67790
static Sleeper g1823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18623 = c[0]; Value a2_18624 = c[1]; Value secs2_18625 = c[2]; 
if (equal(({ Value t28210; t28210 = ({ const Value t28212 = ({ const Value t28211 = get(S44_18623, NM(1093), SITE(18080)); if (t28211.none()) goto L28209; get(t28211, NM(219), SITE(18081)); }); if (t28212.none()) goto L28209; get(t28212, NM(104), SITE(18082)); }); L28209: t28210; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28213 = a2_18624; ({ const Value t28214[] = {TX(1124), secs2_18625, made(SHAPE(182), {TX(1077)})}; invoke(t28213, NM(1140), SITE(18083), t28214, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28215 = S44_18623; ({ const Value t28216[] = {TX(750), Value((-28.0)), a2_18624}; invoke(t28215, NM(1122), SITE(18084), t28216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28217 = a2_18624; ({ const Value t28218[] = {TX(1213), secs2_18625, made(SHAPE(182), {TX(1214)})}; invoke(t28217, NM(1140), SITE(18085), t28218, uint32_t(3)); }); })});
if (truthy(({ const Value t28219 = S44_18623; ({ const Value t28220[] = {Value(0.25)}; invoke(t28219, NM(124), SITE(18086), t28220, uint32_t(1)); }); }))) {
{
(void)({ const Value t28221 = S44_18623; ({ const Value t28222[] = {TX(1158), Value((-20.0)), a2_18624}; invoke(t28221, NM(1122), SITE(18087), t28222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28223 = a2_18624; ({ const Value t28224[] = {TX(1158), Value(1.6)}; invoke(t28223, NM(1140), SITE(18088), t28224, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28225 = a2_18624; ({ const Value t28226[] = {TX(1215), Value(0.9)}; invoke(t28225, NM(1140), SITE(18089), t28226, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 67900
static Sleeper g1831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18658 = c[0]; Value a2_18659 = c[1]; Value car3_18660 = c[2]; 
(void)({ const Value t28383 = S44_18658; ({ const Value t28384[] = {TX(1565), Value((-18.0)), a2_18659}; invoke(t28383, NM(1122), SITE(18198), t28384, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28385 = a2_18659; ({ const Value t28386[] = {TX(1566), ({ const Value t28387 = S44_18658; ({ const Value t28388[] = {Value(4.0), Value(9.0)}; invoke(t28387, NM(126), SITE(18199), t28388, uint32_t(2)); }); }), made(SHAPE(273), {Value((-1.0))})}; invoke(t28385, NM(1140), SITE(18200), t28386, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28389 = a2_18659; ({ const Value t28390[] = {TX(636), Value(2.0), made(SHAPE(182), {TX(1230)})}; invoke(t28389, NM(1140), SITE(18201), t28390, uint32_t(3)); }); })});
if (truthy(({ const Value t28391 = S44_18658; ({ const Value t28392[] = {Value(0.4)}; invoke(t28391, NM(124), SITE(18202), t28392, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28393 = a2_18659; ({ const Value t28394[] = {TX(1445), Value(2.0)}; invoke(t28393, NM(1140), SITE(18203), t28394, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T6 69561
Value f1915(Value x2_18916, Value z2_18917) { Globals& G = *now_; 
return ((less(z2_18917, Value(24.8), 1) && less(z2_18917, Value(26.0), 0)) ? ({ const Value t29780 = G.TABLES_2126; ({ const Value t29781[] = {Value(function(w1916, "", 1, {x2_18916}, 2))}; invoke(t29780, NM(208), SITE(19116), t29781, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// retire 73744
Value f1989(Value can5_19694, Value g_19695) { Globals& G = *now_; 
if (truthy(({ const Value t31412 = can5_19694; !truthy(t31412) ? t31412 : get(can5_19694, NM(29), SITE(20269)); }))) {
{
Value q2_19696 = made(SHAPE(377), {can5_19694, g_19695, call(G.now2_2309, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31413 = G.old_2307; ({ const Value t31414[] = {q2_19696}; invoke(t31413, NM(2), SITE(20270), t31414, uint32_t(1)); }); });
(void)(G.held2_2308 = ({ Value t31416 = G.held2_2308; add(t31416, ({ const Value t31415[] = {q2_19696}; call(G.size_2310, undefined, t31415, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 75822
Value w2042(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20424 = c.fn->held_()[0]; const double day17_20427 = num(c.fn->held_()[1]);  Value l_20433 = c[0]; 
(void)({ const Value t32728 = G.SUNS_2392; ({ const Value t32729[] = {world_20424, made(SHAPE(399), {Value(day17_20427), l_20433})}; invoke(t32728, NM(76), SITE(21201), t32729, uint32_t(2)); }); });
return l_20433;
}
// engine 78128
Value f2053(Value p_20504, Value place9_20505, Value s2_20506) { Globals& G = *now_; if (missing(s2_20506)) s2_20506 = Value(object()); 
Value i_20507 = ({ const Value t32858[] = {place9_20505}; call(G.engineOf_128, undefined, t32858, uint32_t(1)); });
const Value t32860 = listOf(({ const Value t32859 = element(G.ENGINES_2443, i_20507); truthy(t32859) ? t32859 : listed({Value(4.0), TX(1827)}); })); Value n3_20508 = element(t32860, 0.0); Value kind3_20509 = element(t32860, 1.0); Value across4_20510 = element(t32860, 2.0); Value blower2_20511 = element(t32860, 3.0); const Value t32862 = listOf(({ const Value t32861[] = {i_20507}; call(G.engineSize_2447, undefined, t32861, uint32_t(1)); })); Value W9_20512 = element(t32862, 0.0); Value H7_20513 = element(t32862, 1.0); Value bank7_20514 = ((equal(kind3_20509, TX(1828)) || equal(kind3_20509, TX(1829))) ? Value((num(n3_20508) / 2.0)) : n3_20508); Value C7_20515 = (truthy(get(s2_20506, NM(1397), SITE(21262))) ? TX(1830) : ({ Value t32863 = listed({TX(1831), TX(1832), TX(1833)}); element(t32863, Jmod(num(i_20507), 3.0)); })); Value cover3_20516 = ({ const Value t32865 = get(s2_20506, NM(1073), SITE(21263)); truthy(t32865) ? t32865 : ({ Value t32864 = listed({TX(1834), TX(1835), TX(1836), TX(1837), TX(1835)}); element(t32864, Jmod(num(i_20507), 5.0)); }); }); double a2_20517 = ((-num(W9_20512)) / 2.0); double b_20518 = (num(W9_20512) / 2.0); Value G23_20519 = ({ const Value t32866 = p_20504; ({ const Value t32867[] = {Value(0.0), Value(0.0), Value(0.0), H7_20513, listed({Value(0.0), TX(697)}), listed({Value(0.5), C7_20515}), listed({Value(1.0), TX(1838)})}; invoke(t32866, NM(127), SITE(21264), t32867, uint32_t(7)); }); });
if (!equal(get(s2_20506, NM(239), SITE(21265)), Value(0.0))) {
(void)({ const Value t32868 = p_20504; ({ const Value t32869[] = {Value(0.0), Value((num(W9_20512) * 0.62)), Value(0.5)}; invoke(t32868, NM(239), SITE(21266), t32869, uint32_t(3)); }); });
}
if (equal(kind3_20509, TX(17))) {
{
(void)({ const Value t32870 = p_20504; ({ const Value t32871[] = {Value(0.0), Value((num(H7_20513) / 2.0)), Value(0.2), G23_20519}; invoke(t32870, NM(171), SITE(21267), t32871, uint32_t(4)); }); });
{ double q2_20520 = 0.0;
for (; (q2_20520 < 9.0); (q2_20520 = (q2_20520 + 1.0))) {
(void)({ const Value t32873 = p_20504; ({ const Value t32874[] = {Value(0.0), Value((num(H7_20513) / 2.0)), Value(function(w2054, "", 1, {C7_20515}, 2)), Value((({ double t32875 = q2_20520; (t32875 * G.TAU29_2419); }) / 9.0))}; invoke(t32873, NM(638), SITE(21268), t32874, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32876 = across4_20510; !truthy(t32876) ? t32876 : Value(equal(kind3_20509, TX(1827))); }))) {
{
(void)({ const Value t32877 = p_20504; ({ const Value t32878[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1835)}; invoke(t32877, NM(124), SITE(21269), t32878, uint32_t(2)); }); });
(void)({ const Value t32879 = p_20504; ({ const Value t32880[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G23_20519}; invoke(t32879, NM(124), SITE(21270), t32880, uint32_t(2)); }); });
(void)({ const Value t32881 = p_20504; ({ const Value t32882[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1839)}; invoke(t32881, NM(124), SITE(21271), t32882, uint32_t(2)); }); });
(void)({ const Value t32883 = p_20504; ({ const Value t32884[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20516, Value(1.0), Value(0.025)}; invoke(t32883, NM(61), SITE(21272), t32884, uint32_t(7)); }); });
(void)({ const Value t32885 = p_20504; ({ const Value t32886[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2433}; invoke(t32885, NM(171), SITE(21273), t32886, uint32_t(4)); }); });
(void)({ const Value t32887 = p_20504; ({ const Value t32888[] = {TX(1840), TX(1841)}; invoke(t32887, NM(473), SITE(21274), t32888, uint32_t(2)); }); });
for (Walk t32889(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32889.next();) { const Value t32890 = listOf(t32889.now()); Value u_20523 = element(t32890, 0.0); Value v_20524 = element(t32890, 1.0); Value r4_20525 = element(t32890, 2.0);
{
(void)({ const Value t32891 = p_20504; ({ const Value t32892[] = {u_20523, v_20524, r4_20525, TX(1842)}; invoke(t32891, NM(171), SITE(21275), t32892, uint32_t(4)); }); });
(void)({ const Value t32893 = p_20504; ({ const Value t32894[] = {u_20523, v_20524, Value((num(r4_20525) * 0.35)), G.BLACK6_2433, Value(0.0)}; invoke(t32893, NM(171), SITE(21276), t32894, uint32_t(5)); }); });
}
}
(void)({ const Value t32895 = get(p_20504, NM(7), SITE(21277)); invoke(t32895, NM(119), SITE(21278), nullptr, uint32_t(0)); });
(void)({ const Value t32896 = get(p_20504, NM(7), SITE(21279)); ({ const Value t32897[] = {Value((-0.07)), Value(0.12)}; invoke(t32896, NM(326), SITE(21280), t32897, uint32_t(2)); }); });
(void)({ const Value t32898 = get(p_20504, NM(7), SITE(21281)); ({ const Value t32899[] = {Value((-0.155)), Value(0.25)}; invoke(t32898, NM(276), SITE(21282), t32899, uint32_t(2)); }); });
(void)({ const Value t32900 = get(p_20504, NM(7), SITE(21283)); ({ const Value t32901[] = {Value(0.05), Value(0.32)}; invoke(t32900, NM(276), SITE(21284), t32901, uint32_t(2)); }); });
(void)({ const Value t32902 = get(p_20504, NM(7), SITE(21285)); ({ const Value t32903[] = {Value(0.175), Value(0.29)}; invoke(t32902, NM(276), SITE(21286), t32903, uint32_t(2)); }); });
(void)({ const Value t32904 = get(p_20504, NM(7), SITE(21287)); ({ const Value t32905[] = {Value(0.07), Value(0.12)}; invoke(t32904, NM(276), SITE(21288), t32905, uint32_t(2)); }); });
(void)({ const Value t32906 = p_20504; ({ const Value t32907[] = {TX(1843), Value(0.012)}; invoke(t32906, NM(190), SITE(21289), t32907, uint32_t(2)); }); });
(void)({ const Value t32908 = p_20504; ({ const Value t32909[] = {TX(1844), (truthy(get(s2_20506, NM(1398), SITE(21290))) ? TX(1845) : G.RUST_2429)}; invoke(t32908, NM(473), SITE(21291), t32909, uint32_t(2)); }); });
(void)({ const Value t32910 = p_20504; ({ const Value t32911[] = {TX(1846), TX(1838)}; invoke(t32910, NM(473), SITE(21292), t32911, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32912 = p_20504; ({ const Value t32913[] = {listed({listed({Value((a2_20517 + 0.1)), Value(0.0)}), listed({Value((b_20518 - 0.08)), Value(0.0)}), listed({Value((b_20518 - 0.03)), Value(0.1)}), listed({Value((a2_20517 + 0.03)), Value(0.1)})}), TX(1835)}; invoke(t32912, NM(124), SITE(21293), t32913, uint32_t(2)); }); });
if (equal(kind3_20509, TX(1847))) {
{
{ double q2_20526 = 0.0;
for (; less(Value(q2_20526), n3_20508, 0); (q2_20526 = (q2_20526 + 1.0))) {
{
double X_20527 = ((a2_20517 + 0.07) + (({ double t32915 = q2_20526; (t32915 * (num(W9_20512) - 0.14)); }) / num(n3_20508)));
(void)({ const Value t32916 = p_20504; ({ const Value t32917[] = {Value(X_20527), Value(0.1), Value((((num(W9_20512) - 0.14) / num(n3_20508)) - 0.012)), Value(0.32), G23_20519, Value(1.0), Value(0.04)}; invoke(t32916, NM(61), SITE(21294), t32917, uint32_t(7)); }); });
(void)({ const Value t32918 = p_20504; ({ const Value t32919[] = {Value((X_20527 + (((num(W9_20512) - 0.14) / num(n3_20508)) / 2.0))), Value(0.26), Value(0.035), TX(1848)}; invoke(t32918, NM(171), SITE(21295), t32919, uint32_t(4)); }); });
}
} }
(void)({ const Value t32920 = p_20504; ({ const Value t32921[] = {Value(a2_20517), Value(0.13), Value(0.07), Value(0.26), C7_20515}; invoke(t32920, NM(61), SITE(21296), t32921, uint32_t(5)); }); });
(void)({ const Value t32922 = p_20504; ({ const Value t32923[] = {Value((a2_20517 + 0.06)), Value(0.42), Value((num(W9_20512) - 0.16)), Value(0.04), TX(1838)}; invoke(t32922, NM(61), SITE(21297), t32923, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20509, TX(1829))) {
{
(void)({ const Value t32924 = p_20504; ({ const Value t32925[] = {Value(a2_20517), Value(0.1), W9_20512, Value(0.13), G23_20519, Value(1.0), Value(0.02)}; invoke(t32924, NM(61), SITE(21298), t32925, uint32_t(7)); }); });
{ double q2_20528 = 0.0;
for (; less(Value(q2_20528), bank7_20514, 0); (q2_20528 = (q2_20528 + 1.0))) {
(void)({ const Value t32927 = p_20504; ({ const Value t32928[] = {Value(((a2_20517 + 0.03) + (({ double t32929 = q2_20528; (t32929 * (num(W9_20512) - 0.06)); }) / num(bank7_20514)))), Value(0.12), Value((((num(W9_20512) - 0.06) / num(bank7_20514)) - 0.02)), Value(0.09), cover3_20516, Value(1.0), Value(0.015)}; invoke(t32927, NM(61), SITE(21299), t32928, uint32_t(7)); }); });
} }
(void)({ const Value t32930 = p_20504; ({ const Value t32931[] = {Value((a2_20517 + 0.02)), Value(0.23), Value((num(W9_20512) - 0.06)), Value(0.06), TX(1842)}; invoke(t32930, NM(61), SITE(21300), t32931, uint32_t(5)); }); });
(void)({ const Value t32932 = p_20504; ({ const Value t32933[] = {glue({TX(89), Value((a2_20517 + 0.05)), TX(1849), Value((b_20518 - 0.07)), TX(1850)}), TX(1838)}; invoke(t32932, NM(473), SITE(21301), t32933, uint32_t(2)); }); });
if (((equal(n3_20508, Value(6.0)) || equal(i_20507, Value(22.0))) || equal(i_20507, Value(30.0)))) {
{
(void)({ const Value t32934 = p_20504; ({ const Value t32935[] = {Value((b_20518 - 0.06)), Value(0.32), Value(0.1), TX(1837)}; invoke(t32934, NM(171), SITE(21302), t32935, uint32_t(4)); }); });
{ double e_20529 = 0.0;
for (; (e_20529 < 7.0); (e_20529 = (e_20529 + 1.0))) {
(void)({ const Value t32937 = p_20504; ({ const Value t32938[] = {listed({listed({Value((b_20518 - 0.06)), Value(0.32)}), listed({Value(((b_20518 - 0.06) + (std::cos((({ double t32939 = e_20529; (t32939 * G.TAU29_2419); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32940 = e_20529; (t32940 * G.TAU29_2419); }) / 7.0)) * 0.09)))})}), G.BLACK6_2433, Value(0.01)}; invoke(t32937, NM(117), SITE(21303), t32938, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20509, TX(1828))) {
{
(void)({ const Value t32941 = p_20504; ({ const Value t32942[] = {Value((a2_20517 + 0.02)), Value(0.1), Value((num(W9_20512) - 0.05)), Value(0.17), G23_20519}; invoke(t32941, NM(61), SITE(21304), t32942, uint32_t(5)); }); });
(void)({ const Value t32943 = p_20504; ({ const Value t32944[] = {listed({listed({Value((a2_20517 + 0.03)), Value(0.27)}), listed({Value((b_20518 - 0.05)), Value(0.27)}), listed({Value((b_20518 - 0.03)), Value(0.42)}), listed({Value((a2_20517 + 0.02)), Value(0.42)})}), C7_20515}; invoke(t32943, NM(124), SITE(21305), t32944, uint32_t(2)); }); });
{ double q2_20530 = 0.0;
for (; less(Value(q2_20530), bank7_20514, 0); (q2_20530 = (q2_20530 + 1.0))) {
{
double X_20531 = ((a2_20517 + 0.07) + (({ double t32946 = q2_20530; (t32946 * (num(W9_20512) - 0.15)); }) / num(bank7_20514)));
(void)({ const Value t32947 = p_20504; ({ const Value t32948[] = {glue({TX(89), Value(X_20531), TX(1851), Value((X_20531 + 0.02)), TX(1852), Value((X_20531 + 0.05)), TX(1853)}), Value(0.0), G.RUST_2429, Value(0.035)}; invoke(t32947, NM(473), SITE(21306), t32948, uint32_t(4)); }); });
}
} }
(void)({ const Value t32949 = p_20504; ({ const Value t32950[] = {Value((a2_20517 + 0.02)), Value(0.42), Value((num(W9_20512) - 0.07)), Value(0.065), cover3_20516, Value(1.0), Value(0.02)}; invoke(t32949, NM(61), SITE(21307), t32950, uint32_t(7)); }); });
(void)({ const Value t32951 = p_20504; ({ const Value t32952[] = {listed({listed({Value((a2_20517 + 0.06)), Value(0.465)}), listed({Value((b_20518 - 0.09)), Value(0.465)})}), TX(1854), Value(0.01)}; invoke(t32951, NM(117), SITE(21308), t32952, uint32_t(3)); }); });
if (less(n3_20508, Value(8.0), 1)) {
{
{ double q2_20532 = 0.0;
for (; less(Value(q2_20532), bank7_20514, 0); (q2_20532 = (q2_20532 + 1.0))) {
(void)({ const Value t32954 = p_20504; ({ const Value t32955[] = {glue({TX(89), Value(((a2_20517 + 0.06) + (({ double t32956 = q2_20532; (t32956 * (num(W9_20512) - 0.16)); }) / num(bank7_20514)))), TX(1855), Value(((a2_20517 + 0.06) + (({ double t32957 = q2_20532; (t32957 * (num(W9_20512) - 0.16)); }) / num(bank7_20514)))), TX(1856), Value(((a2_20517 + 0.1) + (({ double t32958 = q2_20532; (t32958 * (num(W9_20512) - 0.16)); }) / num(bank7_20514)))), TX(1857)}), Value(0.0), TX(1837), Value(0.035)}; invoke(t32954, NM(473), SITE(21309), t32955, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32959 = p_20504; ({ const Value t32960[] = {Value((a2_20517 + 0.1)), Value(0.485), Value((num(W9_20512) - 0.24)), Value(0.035), TX(1838)}; invoke(t32959, NM(61), SITE(21310), t32960, uint32_t(5)); }); });
(void)({ const Value t32961 = p_20504; ({ const Value t32962[] = {Value((a2_20517 + (num(W9_20512) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20507, Value(0.0)) ? TX(1835) : TX(1837))}; invoke(t32961, NM(472), SITE(21311), t32962, uint32_t(5)); }); });
}
}
if (truthy(blower2_20511)) {
{
(void)({ const Value t32963 = p_20504; ({ const Value t32964[] = {Value((a2_20517 + 0.05)), Value(0.5), Value((num(W9_20512) - 0.18)), Value(0.17), TX(1837), Value(1.0), Value(0.02)}; invoke(t32963, NM(61), SITE(21312), t32964, uint32_t(7)); }); });
{ double e_20533 = 0.0;
for (; (e_20533 < 6.0); (e_20533 = (e_20533 + 1.0))) {
(void)({ const Value t32966 = p_20504; ({ const Value t32967[] = {listed({listed({Value(((a2_20517 + 0.08) + (e_20533 * 0.06))), Value(0.51)}), listed({Value(((a2_20517 + 0.08) + (e_20533 * 0.06))), Value(0.66)})}), TX(1832), Value(0.008)}; invoke(t32966, NM(117), SITE(21313), t32967, uint32_t(3)); }); });
} }
(void)({ const Value t32968 = p_20504; ({ const Value t32969[] = {Value((a2_20517 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2434}; invoke(t32968, NM(61), SITE(21314), t32969, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32970 = p_20504; ({ const Value t32971[] = {Value((a2_20517 + 0.02)), Value(0.1), Value((num(W9_20512) - 0.05)), Value(0.28), G23_20519}; invoke(t32970, NM(61), SITE(21315), t32971, uint32_t(5)); }); });
{ double q2_20534 = 0.0;
for (; (q2_20534 < Jmax(1.0, num(bank7_20514))); (q2_20534 = (q2_20534 + 1.0))) {
{
double X_20535 = ((a2_20517 + 0.05) + (({ double t32973 = q2_20534; (t32973 * (num(W9_20512) - 0.12)); }) / num(bank7_20514)));
(void)({ const Value t32974 = p_20504; ({ const Value t32975[] = {glue({TX(89), Value((X_20535 + 0.02)), TX(1858), Value((X_20535 + 0.03)), TX(1859), Value(((X_20535 + 0.05) + (less(bank7_20514, Value(2.0), 1) ? 0.03 : 0.0))), TX(1860)}), Value(0.0), (truthy(get(s2_20506, NM(1398), SITE(21316))) ? TX(1845) : G.RUST_2429), Value(0.035)}; invoke(t32974, NM(473), SITE(21317), t32975, uint32_t(4)); }); });
}
} }
(void)({ const Value t32976 = p_20504; ({ const Value t32977[] = {Value((a2_20517 + 0.02)), Value(0.38), Value((num(W9_20512) - 0.05)), Value(0.11), TX(1839)}; invoke(t32976, NM(61), SITE(21318), t32977, uint32_t(5)); }); });
(void)({ const Value t32978 = p_20504; ({ const Value t32979[] = {Value((a2_20517 + 0.03)), Value(0.49), Value((num(W9_20512) - 0.08)), Value(0.075), cover3_20516, Value(1.0), Value(0.025)}; invoke(t32978, NM(61), SITE(21319), t32979, uint32_t(7)); }); });
(void)({ const Value t32980 = p_20504; ({ const Value t32981[] = {listed({listed({Value((a2_20517 + 0.08)), Value(0.545)}), listed({Value((b_20518 - 0.12)), Value(0.545)})}), TX(1854), Value(0.01)}; invoke(t32980, NM(117), SITE(21320), t32981, uint32_t(3)); }); });
{ double q2_20536 = 0.0;
for (; less(Value(q2_20536), bank7_20514, 0); (q2_20536 = (q2_20536 + 1.0))) {
(void)({ const Value t32983 = p_20504; ({ const Value t32984[] = {Value(((a2_20517 + 0.06) + (({ double t32985 = q2_20536; (t32985 * (num(W9_20512) - 0.12)); }) / num(bank7_20514)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2433, Value(0.0)}; invoke(t32983, NM(61), SITE(21321), t32984, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t32986 = p_20504; ({ const Value t32987[] = {Value(a2_20517), Value(0.12), Value(0.035), Value(0.26), TX(1838)}; invoke(t32986, NM(61), SITE(21322), t32987, uint32_t(5)); }); });
(void)({ const Value t32988 = p_20504; ({ const Value t32989[] = {Value((b_20518 - 0.005)), Value(0.17), Value(0.065), TX(1842)}; invoke(t32988, NM(171), SITE(21323), t32989, uint32_t(4)); }); });
(void)({ const Value t32990 = p_20504; ({ const Value t32991[] = {Value((b_20518 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2433, Value(0.0)}; invoke(t32990, NM(171), SITE(21324), t32991, uint32_t(5)); }); });
if ((!equal(kind3_20509, TX(1829)) && !equal(kind3_20509, TX(1847)))) {
{
(void)({ const Value t32992 = p_20504; ({ const Value t32993[] = {Value(b_20518), Value(0.34), Value(0.035), TX(1842)}; invoke(t32992, NM(171), SITE(21325), t32993, uint32_t(4)); }); });
(void)({ const Value t32994 = p_20504; ({ const Value t32995[] = {listed({listed({Value((b_20518 + 0.05)), Value(0.16)}), listed({Value((b_20518 + 0.03)), Value(0.35)})}), TX(1843), Value(0.014)}; invoke(t32994, NM(117), SITE(21326), t32995, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2053(const Call& c) { (void)c;  return Value(f2053(c[0], c[1], c[2])); }
// function 80162
Value w2155(const Call& c) { (void)c;   const Value R6_21196 = c.fn->held_()[0]; const Value a2_21197 = c.fn->held_()[1]; const Value b_21198 = c.fn->held_()[2];  Value i_21211 = c[0]; 
Value X_21212 = ({ Value t34296 = get(R6_21196, NM(613), SITE(22106)); add(t34296, Value((num(i_21211) * num(get(R6_21196, NM(1422), SITE(22107)))))); });
return Value((less(X_21212, a2_21197, 3) && less(X_21212, b_21198, 2)));
}
// strong 80243
double f2170(Value p_21331) { 
return (0.36 + (0.64 * num(p_21331)));
}
// rim0 80319
double f2179(Value q2_21393) { Globals& G = *now_; 
return ({ double t34607 = (({ Value t34606 = ({ const Value t34605[] = {q2_21393}; call(G.farOf_299, undefined, t34605, uint32_t(1)); }); (num(t34606) - num(get(q2_21393, NM(57), SITE(22287)))); }) - 0.35); (t34607 + (Jmin(0.0, num(get(q2_21393, NM(57), SITE(22288)))) * 0.9)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// function 80321
Value w2183(const Call& c) { (void)c;   const Value rim1_21323 = c.fn->held_()[0]; const Value Q6_21297 = c.fn->held_()[1];  Value i_21397 = c[0]; 
return Value(f2180(element(Q6_21297, i_21397)));
}
// mistOf 81337
Value f2265(Value K2_21978) { Globals& G = *now_; 
const Value t35675 = K2_21978; needObject(t35675); Value L5_21979 = get(t35675, NM(207), SITE(22701)); Value here3_21980 = get(t35675, NM(504), SITE(22702)); Value world_21981 = get(t35675, NM(515), SITE(22703)); Value st6_21982 = get(t35675, NM(268), SITE(22704)); double die2_21983 = ((num(({ const Value t35676[] = {get(world_21981, NM(516), SITE(22705)), Value(887.0), Value(((num(get(st6_21982, NM(174), SITE(22706))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35676, uint32_t(3)); })) * 0.5) + 0.5); double still13_21984 = (1.0 - num(({ const Value t35677[] = {Value(std::fabs(num(({ const Value t35678 = get(here3_21980, NM(505), SITE(22707)); truthy(t35678) ? t35678 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35677, uint32_t(3)); }))); double dawn_21985 = ({ Value t35681 = ({ const Value t35679[] = {get(L5_21979, NM(547), SITE(22708)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35679, uint32_t(3)); }); (num(t35681) * (1.0 - num(({ const Value t35680[] = {get(L5_21979, NM(547), SITE(22709)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35680, uint32_t(3)); })))); });
return ({ const Value t35682[] = {Value(({ double t35693 = ({ double t35691 = ({ double t35689 = ({ double t35687 = (({ double t35686 = (dawn_21985 * num(({ const Value t35683[] = {Value(0.2), Value(1.0), ({ const Value t35684[] = {Value((-num(get(L5_21979, NM(295), SITE(22710))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35684, uint32_t(3)); })}; call(G.mix3_265, undefined, t35683, uint32_t(3)); }))); (t35686 * (1.0 - (0.7 * num(({ const Value t35685[] = {get(here3_21980, NM(551), SITE(22711)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35685, uint32_t(3)); }))))); }) * still13_21984); (t35687 * (1.0 - num(get(here3_21980, NM(542), SITE(22712))))); }); (t35689 * (1.0 - num(({ const Value t35688 = get(here3_21980, NM(564), SITE(22713)); truthy(t35688) ? t35688 : Value(0.0); })))); }); (t35691 * num(({ const Value t35690[] = {Value((die2_21983 + (0.35 * num(get(here3_21980, NM(729), SITE(22714)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35690, uint32_t(3)); }))); }); (t35693 * (truthy(get(({ Value t35692 = get(K2_21978, NM(619), SITE(22715)); element(t35692, get(here3_21980, NM(623), SITE(22716))); }), NM(719), SITE(22717))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35682, uint32_t(1)); });
}
// function 84020
Value w2385(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39159 = c2_22158->v; invoke(t39159, NM(204), SITE(24895), nullptr, uint32_t(0)); });
}
// function 86823
Value w2711(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25283 = c.fn->held_()[0]; const Value reach9_25276 = c.fn->held_()[1];  Value q2_25306 = c[0]; const Value t43843 = listOf(c[1]); Value p2_25307 = element(t43843, 0.0); Value r4_25308 = element(t43843, 1.0); Value e_25309 = element(t43843, 2.0); 
return add(q2_25306, Value((num(e_25309) * num(({ const Value t43844[] = {Value((1.15 - ({ double t43845 = std::fabs((num(p2_25307) - num(mid6_25283))); (t43845 / (0.45 * num(add(r4_25308, reach9_25276)))); })))}; call(G.clamp4_264, undefined, t43844, uint32_t(1)); })))));
}
// faint 90413
Value f2801(Value f3_25838, Value steep3_25835, Value c2_25831) { 
if (less(steep3_25835, Value(0.02), 0)) {
return undefined;
}
Value was_25839 = get(c2_25831, NM(30), SITE(28598));
(void)({ const double t45042 = (num(was_25839) * num(steep3_25835)); set(c2_25831, NM(30), Value(t45042), SITE(28599)); t45042; });
(void)call(f3_25838, undefined, nullptr, uint32_t(0));
(void)({ const Value t45043 = was_25839; set(c2_25831, NM(30), t45043, SITE(28600)); t45043; });
return undefined;
}
// function 91974
Value w2852(const Call& c) { (void)c;     Value R6_26156 = c[0]; 
return Value((truthy(get(R6_26156, NM(48), SITE(28966))) ? 1.0 : 0.0));
}
// r4 92124
Value f2871(double q3_26356, Value sd_26343, Box* g_26347, Value n3_26333) { Globals& G = *now_; 
return ({ const Value t46020[] = {sd_26343, Value((1830.0 + q3_26356)), g_26347->v, n3_26333}; call(G.hash_268, undefined, t46020, uint32_t(4)); });
}
// roof6 92183
Value f2876(Value q2_26387, Value K2_26368, Value css12_26374, Value mixc18_26375, Value o_26372, Value L5_26376) { 
return (less(get(K2_26368, NM(559), SITE(29205)), Value(0.3), 1) ? f2875(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376) : ({ const Value t46068[] = {({ const Value t46069[] = {({ const Value t46070 = K2_26368; ({ const Value t46071[] = {get(o_26372, NM(522), SITE(29200)), ({ const Value t46072 = L5_26376; ({ const Value t46073[] = {q2_26387}; invoke(t46072, NM(624), SITE(29201), t46073, uint32_t(1)); }); })}; invoke(t46070, NM(372), SITE(29202), t46071, uint32_t(2)); }); }), get(L5_26376, NM(104), SITE(29203)), Value((0.5 * (1.0 - num(get(L5_26376, NM(502), SITE(29204))))))}; call(mixc18_26375, undefined, t46069, uint32_t(3)); })}; call(css12_26374, undefined, t46068, uint32_t(1)); }));
}
// function 92584
Value w2913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26543 = c.fn->held_()[0];  Value K4_26588 = c[0]; Value P16_26589 = c[1]; 
return ({ const Value t46566 = P16_26589; ({ const Value t46567[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46568 = K4_26588; ({ const Value t46569[] = {({ const Value t46570 = K4_26588; ({ const Value t46571[] = {({ const Value t46572 = get(K4_26588, NM(207), SITE(29472)); ({ const Value t46573[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46572, NM(193), SITE(29473), t46573, uint32_t(1)); }); }), ({ const Value t46574[] = {K4_26588, Value(double(i32(num(i_26543)) & i32(7.0))), Value(11.0)}; call(G.hue2_2934, undefined, t46574, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26588, NM(207), SITE(29474)), NM(65), SITE(29475))))))}; invoke(t46570, NM(480), SITE(29476), t46571, uint32_t(3)); }); })}; invoke(t46568, NM(479), SITE(29477), t46569, uint32_t(1)); }); })}; invoke(t46566, NM(488), SITE(29478), t46567, uint32_t(5)); }); });
}
// suburbFronts 92608
Value f2921(Value K2_26614) { Globals& G = *now_; 
Value L5_26615 = get(K2_26614, NM(207), SITE(29498));
(void)({ const Value t46608[] = {K2_26614, TX(2105), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2922, "", 7, {L5_26615}, 2))}; call(G.cells2_2946, undefined, t46608, uint32_t(6)); });
return undefined;
}
// foot8 97316
Value f2972(Value K4_27032, Value P16_27033, Value q3_27034, double H7_27018, double W9_27016) { Globals& G = *now_; 
return ({ const Value t47548[] = {K4_27032, P16_27033, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_27018 * 0.7))}), listed({Value(W9_27016), Value((H7_27018 * 0.7))}), listed({Value(W9_27016), Value(0.0)})}), q3_27034, Value(0.5)}; call(G.LIT5_2938, undefined, t47548, uint32_t(5)); });
}
// y 99959
Value f3053(Value X_27587, Value z_27588, Value PY_27574, Value world_27575) { 
return ({ const Value t48789[] = {({ const Value t48790 = world_27575; ({ const Value t48791[] = {X_27587}; invoke(t48790, NM(42), SITE(30825), t48791, uint32_t(1)); }); }), z_27588}; call(PY_27574, undefined, t48789, uint32_t(2)); });
}
// function 104236
Value w3221(const Call& c) { (void)c;   const Value c2_29004 = c.fn->held_()[0]; const Value PX_29008 = c.fn->held_()[1]; const double z_29013 = num(c.fn->held_()[2]); const double m3_29014 = num(c.fn->held_()[3]); const Value PY_29009 = c.fn->held_()[4]; const Value world_29007 = c.fn->held_()[5];  Value X_29053 = c[0]; Value i_29054 = c[1]; 
return ({ const Value t51942 = c2_29004; const Value t51943 = element(t51942, (truthy(i_29054) ? TX(257) : TX(258))); ({ const Value t51944[] = {({ const Value t51945[] = {X_29053, Value(z_29013)}; call(PX_29008, undefined, t51945, uint32_t(2)); }), Value((f3219(X_29053, PY_29009, world_29007, z_29013, m3_29014) + (0.35 * m3_29014)))}; call(t51943, t51942, t51944, uint32_t(2)); }); });
}
// function 109877
Value w3296(const Call& c) { (void)c;   const Value c2_29695 = c.fn->held_()[0]; const Value PX_29699 = c.fn->held_()[1]; const double z1_29707 = num(c.fn->held_()[2]); const Value PY_29700 = c.fn->held_()[3]; const Value K2_29694 = c.fn->held_()[4]; const Value world_29701 = c.fn->held_()[5];  Value X_29721 = c[0]; Value i_29722 = c[1]; 
return ({ const Value t53282 = c2_29695; const Value t53283 = element(t53282, (truthy(i_29722) ? TX(257) : TX(258))); ({ const Value t53284[] = {({ const Value t53285[] = {X_29721, Value(z1_29707)}; call(PX_29699, undefined, t53285, uint32_t(2)); }), ({ const Value t53286[] = {f3293(X_29721, K2_29694, world_29701), Value(z1_29707)}; call(PY_29700, undefined, t53286, uint32_t(2)); })}; call(t53283, t53282, t53284, uint32_t(2)); }); });
}
// sloughs 112027
Value f3339(Value K2_30096, Value water5_30097, Value weed_30098) { Globals& G = *now_; 
const Value t53998 = K2_30096; needObject(t53998); Value c2_30099 = get(t53998, NM(186), SITE(33778)); Value css12_30100 = get(t53998, NM(479), SITE(33779)); Value mixc18_30101 = get(t53998, NM(480), SITE(33780)); Value L5_30102 = get(t53998, NM(207), SITE(33781)); Value world_30103 = get(t53998, NM(515), SITE(33782)); Value PX_30104 = get(t53998, NM(523), SITE(33783)); Value PY_30105 = get(t53998, NM(524), SITE(33784)); Value box11_30106 = get(t53998, NM(488), SITE(33785)); Value right2_30107 = get(t53998, NM(526), SITE(33786)); Value f3_30108 = get(t53998, NM(116), SITE(33787)); Value dz_30109 = get(t53998, NM(517), SITE(33788)); double m3_30110 = (num(f3_30108) / num(add(Value(68.0), dz_30109))); double a2_30111 = (std::floor(({ double t54002 = ({ Value t54001 = get(K2_30096, NM(103), SITE(33789)); (num(t54001) - (({ Value t54000 = ({ const Value t53999[] = {get(K2_30096, NM(103), SITE(33790)), Value(68.0)}; call(PX_30104, undefined, t53999, uint32_t(2)); }); (num(t54000) - num(get(box11_30106, NM(7), SITE(33791)))); }) / m3_30110)); }); (t54002 / G.POOL2_3529); })) - 1.0); double b_30112 = (std::ceil(({ Value t54005 = ({ Value t54004 = get(K2_30096, NM(103), SITE(33792)); add(t54004, Value(((num(right2_30107) - num(({ const Value t54003[] = {get(K2_30096, NM(103), SITE(33793)), Value(68.0)}; call(PX_30104, undefined, t54003, uint32_t(2)); }))) / m3_30110))); }); (num(t54005) / G.POOL2_3529); })) + 1.0);
{ Box* i_30113 = box(Value(a2_30111));
for (bool t54006 = false;; t54006 = true) { if (t54006) { i_30113 = box(i_30113->v); (i_30113->v = Value((num(i_30113->v) + 1.0)));
 } if (!less(i_30113->v, Value(b_30112), 2)) break;
{
Value q2_30114 = ({ const Value t54007[] = {get(world_30103, NM(516), SITE(33794)), i_30113->v}; call(G.pool3_3530, undefined, t54007, uint32_t(2)); });
if ((!truthy(q2_30114) || less(({ const Value t54008[] = {K2_30096, element(q2_30114, 0.0), TX(2249)}; call(G.share6_3536, undefined, t54008, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_30115 = ({ const Value t54009[] = {K2_30096, element(q2_30114, 0.0)}; call(G.levOf_3535, undefined, t54009, uint32_t(2)); });
(void)({ const Value t54011 = ({ const Value t54010[] = {weed_30098}; call(css12_30100, undefined, t54010, uint32_t(1)); }); set(c2_30099, NM(27), t54011, SITE(33795)); t54011; });
(void)f3340(1.06, c2_30099, i_30113, PX_30104, q2_30114, PY_30105, H7_30115);
(void)({ const Value t54012 = c2_30099; invoke(t54012, NM(204), SITE(33796), nullptr, uint32_t(0)); });
(void)({ const Value t54014 = ({ const Value t54013[] = {water5_30097}; call(css12_30100, undefined, t54013, uint32_t(1)); }); set(c2_30099, NM(27), t54014, SITE(33797)); t54014; });
(void)f3340(1.0, c2_30099, i_30113, PX_30104, q2_30114, PY_30105, H7_30115);
(void)({ const Value t54015 = c2_30099; invoke(t54015, NM(204), SITE(33798), nullptr, uint32_t(0)); });
if (less(get(L5_30102, NM(502), SITE(33799)), Value(0.05), 1)) {
{
(void)({ const Value t54018 = ({ const Value t54016[] = {({ const Value t54017[] = {get(L5_30102, NM(506), SITE(33800)), G.WHITE18_3498, Value(0.3)}; call(mixc18_30101, undefined, t54017, uint32_t(3)); }), Value((0.26 * num(get(L5_30102, NM(502), SITE(33801)))))}; call(css12_30100, undefined, t54016, uint32_t(2)); }); set(c2_30099, NM(27), t54018, SITE(33802)); t54018; });
(void)({ const Value t54019 = c2_30099; invoke(t54019, NM(119), SITE(33803), nullptr, uint32_t(0)); });
{ double e_30122 = 0.0;
for (; (e_30122 < 5.0); (e_30122 = (e_30122 + 1.0))) {
{
double z_30123 = (60.0 + (6.0 * num(({ const Value t54021[] = {i_30113->v, Value(e_30122), Value(7.0)}; call(G.hash_268, undefined, t54021, uint32_t(3)); }))));
(void)({ const Value t54022 = c2_30099; ({ const Value t54023[] = {({ const Value t54024[] = {({ Value t54027 = element(q2_30114, 0.0); add(t54027, Value(({ double t54026 = (num(element(q2_30114, 1.0)) * 1.3); (t54026 * (num(({ const Value t54025[] = {i_30113->v, Value(e_30122), Value(8.0)}; call(G.hash_268, undefined, t54025, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30123)}; call(PX_30104, undefined, t54024, uint32_t(2)); }), ({ const Value t54028[] = {H7_30115, Value(z_30123)}; call(PY_30105, undefined, t54028, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t54029[] = {i_30113->v, Value(e_30122), Value(9.0)}; call(G.hash_268, undefined, t54029, uint32_t(3)); })))) * m3_30110)), Value(0.9)}; invoke(t54022, NM(120), SITE(33804), t54023, uint32_t(4)); }); });
}
} }
(void)({ const Value t54030 = c2_30099; invoke(t54030, NM(204), SITE(33805), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54035 = ({ const Value t54031[] = {({ const Value t54032[] = {weed_30098, ({ const Value t54033 = L5_30102; ({ const Value t54034[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t54033, NM(193), SITE(33806), t54034, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_30101, undefined, t54032, uint32_t(3)); })}; call(css12_30100, undefined, t54031, uint32_t(1)); }); set(c2_30099, NM(27), t54035, SITE(33807)); t54035; });
(void)({ const Value t54036 = c2_30099; invoke(t54036, NM(119), SITE(33808), nullptr, uint32_t(0)); });
{ double e_30124 = 0.0;
for (; (e_30124 < 9.0); (e_30124 = (e_30124 + 1.0))) {
{
double z_30125 = (59.5 + (7.0 * num(({ const Value t54038[] = {i_30113->v, Value(e_30124), Value(10.0)}; call(G.hash_268, undefined, t54038, uint32_t(3)); })))); Value x_30126 = ({ const Value t54039[] = {({ Value t54042 = element(q2_30114, 0.0); add(t54042, Value(({ double t54041 = (num(element(q2_30114, 1.0)) * 1.5); (t54041 * (num(({ const Value t54040[] = {i_30113->v, Value(e_30124), Value(11.0)}; call(G.hash_268, undefined, t54040, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30125)}; call(PX_30104, undefined, t54039, uint32_t(2)); }); double w_30127 = ((0.3 + (0.4 * num(({ const Value t54043[] = {i_30113->v, Value(e_30124), Value(12.0)}; call(G.hash_268, undefined, t54043, uint32_t(3)); })))) * m3_30110);
(void)({ const Value t54044 = c2_30099; ({ const Value t54045[] = {add(x_30126, Value(w_30127)), ({ const Value t54046[] = {H7_30115, Value(z_30125)}; call(PY_30105, undefined, t54046, uint32_t(2)); })}; invoke(t54044, NM(326), SITE(33809), t54045, uint32_t(2)); }); });
(void)({ const Value t54047 = c2_30099; ({ const Value t54048[] = {x_30126, ({ const Value t54049[] = {H7_30115, Value(z_30125)}; call(PY_30105, undefined, t54049, uint32_t(2)); }), Value(w_30127), Value(Jmax(0.6, (w_30127 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t54047, NM(324), SITE(33810), t54048, uint32_t(7)); }); });
}
} }
(void)({ const Value t54050 = c2_30099; invoke(t54050, NM(204), SITE(33811), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// blackwater 112065
Value f3341(Value K2_30128, Value n3_30129, Value z_30130, Value i0_30131, Value N8_30132, Value dx_30133) { Globals& G = *now_; 
const Value t54063 = K2_30128; needObject(t54063); Value c2_30134 = get(t54063, NM(186), SITE(33814)); Value css12_30135 = get(t54063, NM(479), SITE(33815)); Value mixc18_30136 = get(t54063, NM(480), SITE(33816)); Value L5_30137 = get(t54063, NM(207), SITE(33817)); Value world_30138 = get(t54063, NM(515), SITE(33818)); Value PX_30139 = get(t54063, NM(523), SITE(33819)); Value PY_30140 = get(t54063, NM(524), SITE(33820)); Value land2_30141 = get(t54063, NM(104), SITE(33821)); Value f3_30142 = get(t54063, NM(116), SITE(33822)); Value dz_30143 = get(t54063, NM(517), SITE(33823)); Value G23_30144 = element(G.WET2_3537, z_30130); double m3_30145 = (num(f3_30142) / num(add(z_30130, dz_30143))); double a2_30146 = (std::floor(((num(i0_30131) * num(dx_30133)) / num(G23_30144))) - 1.0); double b_30147 = (std::ceil(((num(add(i0_30131, N8_30132)) * num(dx_30133)) / num(G23_30144))) + 1.0); Value water5_30148 = ({ const Value t54064[] = {({ const Value t54065[] = {({ const Value t54066 = L5_30137; ({ const Value t54067[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t54066, NM(193), SITE(33824), t54067, uint32_t(1)); }); }), (truthy(get(L5_30137, NM(544), SITE(33828))) ? ({ const Value t54068[] = {get(L5_30137, NM(506), SITE(33825)), get(L5_30137, NM(13), SITE(33826)), Value(0.3)}; call(mixc18_30136, undefined, t54068, uint32_t(3)); }) : get(L5_30137, NM(506), SITE(33827))), Value(0.3)}; call(mixc18_30136, undefined, t54065, uint32_t(3)); }), get(L5_30137, NM(104), SITE(33829)), Value(0.2)}; call(mixc18_30136, undefined, t54064, uint32_t(3)); }); Value weed_30149 = ({ const Value t54069 = K2_30128; ({ const Value t54070[] = {z_30130, ({ const Value t54071 = L5_30137; ({ const Value t54072[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t54071, NM(193), SITE(33830), t54072, uint32_t(1)); }); })}; invoke(t54069, NM(372), SITE(33831), t54070, uint32_t(2)); }); }); double deep4_30150 = ({ Value t54075 = ({ const Value t54073[] = {Value(0.0), Value((num(z_30130) * 0.7))}; call(PY_30140, undefined, t54073, uint32_t(2)); }); (num(t54075) - num(({ const Value t54074[] = {Value(0.0), z_30130}; call(PY_30140, undefined, t54074, uint32_t(2)); }))); }); Value l_30151 = Value(array());
if (equal(z_30130, Value(68.0))) {
{
(void)f3339(K2_30128, water5_30148, weed_30149);
return undefined;
}
}
{ Box* i_30152 = box(Value(a2_30146));
for (bool t54076 = false;; t54076 = true) { if (t54076) { i_30152 = box(i_30152->v); (i_30152->v = Value((num(i_30152->v) + 1.0)));
 } if (!less(i_30152->v, Value(b_30147), 2)) break;
{

if (less(f3342(0.0, world_30138, n3_30129, i_30152), Value(0.84), 1)) {
continue;
}
double X_30154 = (num(({ Value t54077 = i_30152->v; add(t54077, f3342(1.0, world_30138, n3_30129, i_30152)); })) * num(G23_30144));
if (less(({ const Value t54078[] = {K2_30128, Value(X_30154), TX(2249)}; call(G.share6_3536, undefined, t54078, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30155 = ((num(G23_30144) * (0.4 + (0.4 * num(f3342(2.0, world_30138, n3_30129, i_30152))))) * m3_30145);
if ((({ Value t54079 = f3343((-1.0), land2_30141, n3_30129, f3_30142, X_30154, w_30155, m3_30145, dx_30133); Value t54080 = f3343(0.0, land2_30141, n3_30129, f3_30142, X_30154, w_30155, m3_30145, dx_30133); Jmin(Jmin(num(t54079), num(t54080)), num(f3343(1.0, land2_30141, n3_30129, f3_30142, X_30154, w_30155, m3_30145, dx_30133))); }) < 1.0)) {
continue;
}
Value y_30157 = ({ const Value t54081[] = {f3343(0.0, land2_30141, n3_30129, f3_30142, X_30154, w_30155, m3_30145, dx_30133), z_30130}; call(PY_30140, undefined, t54081, uint32_t(2)); });
(void)({ const Value t54082 = l_30151; ({ const Value t54083[] = {listed({({ const Value t54084[] = {Value(X_30154), z_30130}; call(PX_30139, undefined, t54084, uint32_t(2)); }), add(y_30157, Value((deep4_30150 * (0.1 + (0.4 * num(f3342(3.0, world_30138, n3_30129, i_30152))))))), Value(w_30155), Value(Jmax(1.0, Jmin((deep4_30150 * 0.3), (w_30155 * 0.13)))), i_30152->v})}; invoke(t54082, NM(2), SITE(33832), t54083, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30151, SITE(33833)))) {
return undefined;
}
(void)({ const Value t54085 = c2_30134; invoke(t54085, NM(119), SITE(33834), nullptr, uint32_t(0)); });
for (Walk t54086(l_30151); t54086.next();) { const Value t54087 = listOf(t54086.now()); Value x_30160 = element(t54087, 0.0); Value y_30161 = element(t54087, 1.0); Value w_30162 = element(t54087, 2.0); Value h4_30163 = element(t54087, 3.0);
{
(void)({ const Value t54088 = c2_30134; ({ const Value t54089[] = {add(x_30160, Value((num(w_30162) * 1.05))), y_30161}; invoke(t54088, NM(326), SITE(33835), t54089, uint32_t(2)); }); });
(void)({ const Value t54090 = c2_30134; ({ const Value t54091[] = {x_30160, Value((num(y_30161) - (num(h4_30163) * 0.1))), Value((num(w_30162) * 1.05)), Value((num(h4_30163) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t54090, NM(324), SITE(33836), t54091, uint32_t(7)); }); });
}
}
(void)({ const Value t54093 = ({ const Value t54092[] = {weed_30149}; call(css12_30135, undefined, t54092, uint32_t(1)); }); set(c2_30134, NM(27), t54093, SITE(33837)); t54093; });
(void)({ const Value t54094 = c2_30134; invoke(t54094, NM(204), SITE(33838), nullptr, uint32_t(0)); });
(void)({ const Value t54095 = c2_30134; invoke(t54095, NM(119), SITE(33839), nullptr, uint32_t(0)); });
for (Walk t54096(l_30151); t54096.next();) { const Value t54097 = listOf(t54096.now()); Value x_30164 = element(t54097, 0.0); Value y_30165 = element(t54097, 1.0); Value w_30166 = element(t54097, 2.0); Value h4_30167 = element(t54097, 3.0); Value i_30168 = element(t54097, 4.0);
{
(void)({ const Value t54098 = c2_30134; ({ const Value t54099[] = {add(x_30164, w_30166), y_30165}; invoke(t54098, NM(326), SITE(33840), t54099, uint32_t(2)); }); });
(void)({ const Value t54100 = c2_30134; ({ const Value t54101[] = {x_30164, y_30165, w_30166, h4_30167, Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t54100, NM(324), SITE(33841), t54101, uint32_t(7)); }); });
(void)({ const Value t54102 = c2_30134; ({ const Value t54103[] = {({ Value t54105 = add(x_30164, Value((num(w_30166) * (0.4 - num(({ const Value t54104[] = {i_30168, Value(3.0)}; call(G.hash_268, undefined, t54104, uint32_t(2)); })))))); add(t54105, Value((num(w_30166) * 0.6))); }), add(y_30165, Value((num(h4_30167) * 0.4)))}; invoke(t54102, NM(326), SITE(33842), t54103, uint32_t(2)); }); });
(void)({ const Value t54106 = c2_30134; ({ const Value t54107[] = {add(x_30164, Value((num(w_30166) * (0.4 - num(({ const Value t54108[] = {i_30168, Value(3.0)}; call(G.hash_268, undefined, t54108, uint32_t(2)); })))))), add(y_30165, Value((num(h4_30167) * 0.4))), Value((num(w_30166) * 0.6)), Value((num(h4_30167) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t54106, NM(324), SITE(33843), t54107, uint32_t(7)); }); });
}
}
(void)({ const Value t54110 = ({ const Value t54109[] = {water5_30148}; call(css12_30135, undefined, t54109, uint32_t(1)); }); set(c2_30134, NM(27), t54110, SITE(33844)); t54110; });
(void)({ const Value t54111 = c2_30134; invoke(t54111, NM(204), SITE(33845), nullptr, uint32_t(0)); });
if (less(get(L5_30137, NM(502), SITE(33846)), Value(0.05), 1)) {
{
(void)({ const Value t54112 = c2_30134; invoke(t54112, NM(119), SITE(33847), nullptr, uint32_t(0)); });
for (Walk t54113(l_30151); t54113.next();) { const Value t54114 = listOf(t54113.now()); Value x_30169 = element(t54114, 0.0); Value y_30170 = element(t54114, 1.0); Value w_30171 = element(t54114, 2.0); Value h4_30172 = element(t54114, 3.0); Value i_30173 = element(t54114, 4.0);
{ double e_30174 = 0.0;
for (; (e_30174 < 3.0); (e_30174 = (e_30174 + 1.0))) {
{
Value u_30175 = add(x_30169, Value(({ double t54117 = (num(w_30171) * 1.5); (t54117 * (num(({ const Value t54116[] = {i_30173, Value(e_30174), Value(5.0)}; call(G.hash_268, undefined, t54116, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t54118 = c2_30134; ({ const Value t54119[] = {u_30175, Value((num(y_30170) - (num(h4_30172) * 0.5))), Value((num(w_30171) * (0.12 + (0.2 * num(({ const Value t54120[] = {i_30173, Value(e_30174), Value(6.0)}; call(G.hash_268, undefined, t54120, uint32_t(3)); })))))), Value(0.8)}; invoke(t54118, NM(120), SITE(33848), t54119, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t54123 = ({ const Value t54121[] = {({ const Value t54122[] = {get(L5_30137, NM(506), SITE(33849)), G.WHITE18_3498, Value(0.3)}; call(mixc18_30136, undefined, t54122, uint32_t(3)); }), Value((0.26 * num(get(L5_30137, NM(502), SITE(33850)))))}; call(css12_30135, undefined, t54121, uint32_t(2)); }); set(c2_30134, NM(27), t54123, SITE(33851)); t54123; });
(void)({ const Value t54124 = c2_30134; invoke(t54124, NM(204), SITE(33852), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tube7 117288
Value f3455(Value K2_31119, Value Q6_31120, double z_31121, double H7_31122, Value o_31123) { Globals& G = *now_; if (missing(o_31123)) o_31123 = Value(object()); 
if (truthy(get(K2_31119, NM(1728), SITE(35207)))) {
{
(void)({ const Value t56405 = K2_31119; ({ const Value t56406[] = {TX(2303), made(SHAPE(555), {Value(z_31121), Value(H7_31122), ({ const Value t56407 = get(o_31123, NM(51), SITE(35208)); truthy(t56407) ? t56407 : Value(2.0); })})}; invoke(t56405, NM(1728), SITE(35209), t56406, uint32_t(2)); }); });
return undefined;
}
}
const Value t56408 = K2_31119; needObject(t56408); Value c2_31124 = get(t56408, NM(186), SITE(35210)); Value f3_31125 = get(t56408, NM(116), SITE(35211)); Value dz_31126 = get(t56408, NM(517), SITE(35212)); Value time_31127 = get(t56408, NM(507), SITE(35213)); const Value t56410 = listOf(({ const Value t56409[] = {K2_31119, Value(z_31121), Value(30.0)}; call(G.span3_3703, undefined, t56409, uint32_t(3)); })); Value x02_31128 = element(t56410, 0.0); Value x12_31129 = element(t56410, 1.0); double a2_31130 = Jmax(num(x02_31128), num(({ const Value t56411 = Q6_31120; ({ const Value t56412[] = {Value(z_31121)}; invoke(t56411, NM(60), SITE(35214), t56412, uint32_t(1)); }); }))); double b_31131 = Jmin(num(x12_31129), num(({ const Value t56413 = Q6_31120; ({ const Value t56414[] = {Value(z_31121)}; invoke(t56413, NM(129), SITE(35215), t56414, uint32_t(1)); }); })));
if ((b_31131 <= a2_31130)) {
return undefined;
}
double m3_31132 = (num(f3_31125) / num(add(Value(z_31121), dz_31126))); double G23_31133 = 46.0; Value st6_31136 = ({ const Value t56415 = K2_31119; ({ const Value t56416[] = {({ const Value t56417 = get(K2_31119, NM(207), SITE(35216)); ({ const Value t56418[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56417, NM(193), SITE(35217), t56418, uint32_t(1)); }); }), get(get(K2_31119, NM(207), SITE(35218)), NM(104), SITE(35219)), Value(0.15)}; invoke(t56415, NM(480), SITE(35220), t56416, uint32_t(3)); }); });
(void)({ const Value t56419 = c2_31124; invoke(t56419, NM(119), SITE(35221), nullptr, uint32_t(0)); });
{ double X_31143 = (std::ceil((a2_31130 / G23_31133)) * G23_31133);
for (; (X_31143 < b_31131); (void)(X_31143 = (X_31143 + G23_31133))) {
{
Value x_31144 = ({ const Value t56421 = K2_31119; ({ const Value t56422[] = {Value(X_31143), Value(z_31121)}; invoke(t56421, NM(523), SITE(35222), t56422, uint32_t(2)); }); }); Value Y_31145 = ({ const Value t56423 = K2_31119; ({ const Value t56424[] = {({ const Value t56425 = Q6_31120; ({ const Value t56426[] = {Value(X_31143)}; invoke(t56425, NM(611), SITE(35223), t56426, uint32_t(1)); }); }), Value(z_31121)}; invoke(t56423, NM(524), SITE(35224), t56424, uint32_t(2)); }); });
(void)({ const Value t56427 = c2_31124; ({ const Value t56428[] = {x_31144, f3456(X_31143, (-0.4), K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56427, NM(326), SITE(35225), t56428, uint32_t(2)); }); });
(void)({ const Value t56429 = c2_31124; ({ const Value t56430[] = {x_31144, Y_31145}; invoke(t56429, NM(276), SITE(35226), t56430, uint32_t(2)); }); });
(void)({ const Value t56431 = c2_31124; ({ const Value t56432[] = {Value((num(x_31144) - (4.0 * m3_31132))), f3456(X_31143, (-0.4), K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56431, NM(326), SITE(35227), t56432, uint32_t(2)); }); });
(void)({ const Value t56433 = c2_31124; ({ const Value t56434[] = {x_31144, f3456(X_31143, (-4.0), K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56433, NM(276), SITE(35228), t56434, uint32_t(2)); }); });
(void)({ const Value t56435 = c2_31124; ({ const Value t56436[] = {add(x_31144, Value((4.0 * m3_31132))), f3456(X_31143, (-0.4), K2_31119, Q6_31120, H7_31122, z_31121)}; invoke(t56435, NM(276), SITE(35229), t56436, uint32_t(2)); }); });
}
} }
(void)({ const Value t56439 = ({ const Value t56437 = K2_31119; ({ const Value t56438[] = {st6_31136}; invoke(t56437, NM(479), SITE(35230), t56438, uint32_t(1)); }); }); set(c2_31124, NM(289), t56439, SITE(35231)); t56439; });
(void)({ const double t56440 = Jmax(1.0, (0.9 * m3_31132)); set(c2_31124, NM(290), Value(t56440), SITE(35232)); t56440; });
(void)({ const Value t56441 = c2_31124; invoke(t56441, NM(291), SITE(35233), nullptr, uint32_t(0)); });
(void)f3457(1.7, (4.4 * m3_31132), ({ const Value t56442 = K2_31119; ({ const Value t56443[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_31119, NM(207), SITE(35234)), NM(65), SITE(35235))))))}; invoke(t56442, NM(479), SITE(35236), t56443, uint32_t(2)); }); }), c2_31124, K2_31119, a2_31130, z_31121, G23_31133, b_31131, Q6_31120, H7_31122);
for (Walk t56444(({ const Value t56446[] = {Q6_31120, Value(z_31121), time_31127, ({ const Value t56447 = get(o_31123, NM(51), SITE(35239)); truthy(t56447) ? t56447 : Value(2.0); })}; call(G.tubesAt_3707, undefined, t56446, uint32_t(4)); })); t56444.next();) { const Value t56445 = t56444.now(); needObject(t56445); Value X_31146 = get(t56445, NM(481), SITE(35237)); Value d_31147 = get(t56445, NM(473), SITE(35238));
{
{ double e_31148 = 0.0;
for (; (e_31148 < 5.0); (e_31148 = (e_31148 + 1.0))) {
{
double xa_31149 = ((num(X_31146) - ((num(d_31147) * e_31148) * 13.4)) - 6.4); double xb_31150 = (xa_31149 + 12.8);
if (((xb_31150 < a2_31130) || (xa_31149 > b_31131))) {
continue;
}
Value p_31151 = ({ const Value t56449 = K2_31119; ({ const Value t56450[] = {Value(Jmax(a2_31130, xa_31149)), Value(z_31121)}; invoke(t56449, NM(523), SITE(35240), t56450, uint32_t(2)); }); }); Value q2_31152 = ({ const Value t56451 = K2_31119; ({ const Value t56452[] = {Value(Jmin(b_31131, xb_31150)), Value(z_31121)}; invoke(t56451, NM(523), SITE(35241), t56452, uint32_t(2)); }); }); Value Y_31153 = f3456(xa_31149, 0.2, K2_31119, Q6_31120, H7_31122, z_31121);
(void)({ const Value t56459 = ({ const Value t56453 = K2_31119; ({ const Value t56454[] = {({ const Value t56455 = K2_31119; ({ const Value t56456[] = {({ const Value t56457 = get(K2_31119, NM(207), SITE(35242)); ({ const Value t56458[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56457, NM(193), SITE(35243), t56458, uint32_t(1)); }); }), G.WHITE20_3700, Value(0.2)}; invoke(t56455, NM(480), SITE(35244), t56456, uint32_t(3)); }); })}; invoke(t56453, NM(479), SITE(35245), t56454, uint32_t(1)); }); }); set(c2_31124, NM(27), t56459, SITE(35246)); t56459; });
(void)({ const Value t56460 = c2_31124; ({ const Value t56461[] = {p_31151, Value((num(Y_31153) - (3.0 * m3_31132))), Value((num(q2_31152) - num(p_31151))), Value((3.0 * m3_31132))}; invoke(t56460, NM(46), SITE(35247), t56461, uint32_t(4)); }); });
(void)({ const Value t56464 = ({ const Value t56462 = K2_31119; ({ const Value t56463[] = {G.WARM21_3646, Value(0.95)}; invoke(t56462, NM(479), SITE(35248), t56463, uint32_t(2)); }); }); set(c2_31124, NM(27), t56464, SITE(35249)); t56464; });
(void)({ const Value t56465 = c2_31124; ({ const Value t56466[] = {add(p_31151, Value(1.0)), Value((num(Y_31153) - (2.3 * m3_31132))), Value(((num(q2_31152) - num(p_31151)) - 2.0)), Value((1.1 * m3_31132))}; invoke(t56465, NM(46), SITE(35250), t56466, uint32_t(4)); }); });
}
} }
}
}
(void)f3457(3.9, 0.9, ({ const Value t56467 = K2_31119; ({ const Value t56468[] = {({ const Value t56469 = K2_31119; ({ const Value t56470[] = {st6_31136, G.WHITE20_3700, Value(0.3)}; invoke(t56469, NM(480), SITE(35251), t56470, uint32_t(3)); }); }), Value(0.8)}; invoke(t56467, NM(479), SITE(35252), t56468, uint32_t(2)); }); }), c2_31124, K2_31119, a2_31130, z_31121, G23_31133, b_31131, Q6_31120, H7_31122);
(void)f3457((-0.3), Jmax(1.0, (0.8 * m3_31132)), ({ const Value t56471 = K2_31119; ({ const Value t56472[] = {st6_31136}; invoke(t56471, NM(479), SITE(35253), t56472, uint32_t(1)); }); }), c2_31124, K2_31119, a2_31130, z_31121, G23_31133, b_31131, Q6_31120, H7_31122);
return undefined;
}
// look 117721
Value w3507(const Call& c) { (void)c;     Value id_31399 = c[0]; 
return ({ Obj* t57086 = object(6); copyInto(t57086, f3460(id_31399)); t57086->put(NM(590), ({ Value t57087 = listed({TX(2319), TX(2320), TX(2305)}); element(t57087, Jmod(num(id_31399), 3.0)); })); t57086->put(NM(151), Value(0.0)); t57086->put(NM(788), Value(0.0)); t57086->put(NM(790), Value(0.0)); t57086->put(NM(152), Value(0.97)); Value{t57086}; });
}
// function 117734
Value w3512(const Call& c) { (void)c;   const Value Q6_31404 = c.fn->held_()[0];  Value q2_31419 = c[0]; 
return add(({ const Value t57114 = Q6_31404; ({ const Value t57115[] = {q2_31419}; invoke(t57114, NM(611), SITE(35656), t57115, uint32_t(1)); }); }), Value(0.3));
}
// function 117736
Value w3513(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31403 = c.fn->held_()[0]; const double n3_31417 = num(c.fn->held_()[1]);  Value q2_31420 = c[0]; 
Value h4_31421 = ({ const Value t57116[] = {q2_31420}; call(G.hx5_3702, undefined, t57116, uint32_t(1)); });
return ({ const Value t57117 = K2_31403; ({ const Value t57118[] = {({ const Value t57119 = K2_31403; ({ const Value t57120[] = {({ const Value t57121 = K2_31403; ({ const Value t57122[] = {({ const Value t57123 = get(K2_31403, NM(207), SITE(35657)); ({ const Value t57124[] = {h4_31421}; invoke(t57123, NM(193), SITE(35658), t57124, uint32_t(1)); }); }), listed({Value(((num(element(h4_31421, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31421, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31421, 2.0)) * 0.68) + 3.0))}), Value(n3_31417)}; invoke(t57121, NM(480), SITE(35659), t57122, uint32_t(3)); }); }), get(get(K2_31403, NM(207), SITE(35660)), NM(104), SITE(35661)), Value(0.06)}; invoke(t57119, NM(480), SITE(35662), t57120, uint32_t(3)); }); })}; invoke(t57117, NM(479), SITE(35663), t57118, uint32_t(1)); }); });
}
// X 118583
Value f3595(Value p_32000, Value K2_31970) { 
return ({ const Value t58752 = K2_31970; ({ const Value t58753[] = {element(p_32000, 0.0), element(p_32000, 1.0)}; invoke(t58752, NM(523), SITE(36616), t58753, uint32_t(2)); }); });
}
// nebula 118963
Value f3646(Value sd_32268) { Globals& G = *now_; 
if (!equal(({ Value t59152; t59152 = ({ const Value t59153 = G.cloudy2_3761; if (t59153.none()) goto L59151; get(t59153, NM(1731), SITE(36906)); }); L59151: t59152; }), sd_32268)) {
{
(void)(G.cloudy2_3761 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32272 = ({ const Value t59154 = global(NM(5), SITE(36907)); ({ const Value t59155[] = {TX(19)}; invoke(t59154, NM(41), SITE(36908), t59155, uint32_t(1)); }); });
(void)({ const double t59156 = G.NW_3762; set(el2_32272, NM(29), Value(t59156), SITE(36909)); t59156; });
(void)({ const double t59157 = G.NT_3764; set(el2_32272, NM(42), Value(t59157), SITE(36910)); t59157; });
Value g_32273 = ({ const Value t59158 = el2_32272; ({ const Value t59159[] = {TX(20)}; invoke(t59158, NM(43), SITE(36911), t59159, uint32_t(1)); }); }); Value im2_32274 = ({ Value t59161; t59161 = ({ const Value t59162 = g_32273; if (t59162.none()) goto L59160; const Value t59163 = get(t59162, NM(882), SITE(36912)); if (t59163.none()) goto L59160; ({ const Value t59164[] = {Value(G.NW_3762), Value(G.NT_3764)}; call(t59163, t59162, t59164, uint32_t(2)); }); }); L59160: t59161; });
if (!truthy(({ Value t59166; t59166 = ({ const Value t59167 = im2_32274; if (t59167.none()) goto L59165; get(t59167, NM(235), SITE(36913)); }); L59165: t59166; }))) {
return null;
}
(void)(G.cloudy2_3761 = made(SHAPE(585), {sd_32268, el2_32272, g_32273, im2_32274, Value(0.0)}));
}
}
Value q2_32269 = G.cloudy2_3761;
if (({ Value t59168 = get(q2_32269, NM(580), SITE(36914)); less(t59168, Value(G.NT_3764), 3); })) {
return get(q2_32269, NM(547), SITE(36915));
}
Value im_32271 = get(q2_32269, NM(1756), SITE(36916));
{ double n3_32284 = 0.0;
for (; ((n3_32284 < 6.0) && ({ Value t59174 = get(q2_32269, NM(580), SITE(36919)); less(t59174, Value(G.NT_3764), 0); })); (n3_32284 = (n3_32284 + 1.0)), ({ const Value t59169 = q2_32269; const Value t59171 = get(t59169, NM(580), SITE(36917)); const double t59172 = (num(t59171) + 1.0); set(t59169, NM(580), Value(t59172), SITE(36918)); t59172; })) {
{ double i_32285 = 0.0;
for (; ({ double t59176 = i_32285; (t59176 < G.NW_3762); }); (i_32285 = (i_32285 + 1.0))) {
{
Value j_32286 = get(q2_32269, NM(580), SITE(36920)); double x_32287 = ({ double t59178 = ({ double t59177 = i_32285; (t59177 / G.NW_3762); }); (t59178 * G.TAU50_3748); }); double y_32288 = (((num(j_32286) / G.NH_3763) - 0.5) * 2.0); double line10_32289 = ((y_32288 + 0.42) - (0.52 * std::sin((x_32287 + 1.0)))); double o_32290 = (({ double t59179 = (num(j_32286) * G.NW_3762); (t59179 + i_32285); }) * 4.0);
if ((std::fabs(line10_32289) > 0.75)) {
{
(void)({ const double t59180 = 0.0; put(get(im_32271, NM(235), SITE(36921)), Value((o_32290 + 3.0)), Value(t59180)); t59180; });
continue;
}
}
double f1_32291 = f3647(3300.0, (x_32287 * 1.4), (y_32288 * 2.4), sd_32268); double f22_32292 = f3647(3330.0, ((x_32287 * 2.0) + 2.0), (y_32288 * 3.0), sd_32268); double w_32293 = (line10_32289 + (0.07 * f1_32291)); double band7_32294 = ((0.62 * std::exp((-Jpow((w_32293 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32289 / 0.3), 2.0))))); double core2_32295 = (std::exp((-Jpow((w_32293 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32287 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32296 = (num(({ const Value t59181[] = {Value((f22_32292 + (0.3 * f1_32291))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t59181, uint32_t(3)); })) * std::exp((-Jpow(((line10_32289 - (0.06 * f22_32292)) / 0.07), 2.0)))); double k_32297 = (((band7_32294 + (0.45 * core2_32295)) * ({ double t59184 = (0.22 + (0.55 * num(({ const Value t59182[] = {Value(f1_32291), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t59182, uint32_t(3)); })))); (t59184 + (0.5 * num(({ const Value t59183[] = {Value(f22_32292), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t59183, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32296)));
(void)({ const double t59185 = 150.0; put(get(im_32271, NM(235), SITE(36922)), Value(o_32290), Value(t59185)); t59185; });
(void)({ const double t59186 = (152.0 - (6.0 * core2_32295)); put(get(im_32271, NM(235), SITE(36923)), Value((o_32290 + 1.0)), Value(t59186)); t59186; });
(void)({ const double t59187 = (170.0 - (40.0 * core2_32295)); put(get(im_32271, NM(235), SITE(36924)), Value((o_32290 + 2.0)), Value(t59187)); t59187; });
(void)({ const double t59188 = (215.0 * (1.0 - std::exp(((-1.3) * k_32297)))); put(get(im_32271, NM(235), SITE(36925)), Value((o_32290 + 3.0)), Value(t59188)); t59188; });
}
} }
} }
if (({ Value t59189 = get(q2_32269, NM(580), SITE(36926)); less(t59189, Value(G.NT_3764), 3); })) {
(void)({ const Value t59190 = get(q2_32269, NM(127), SITE(36927)); ({ const Value t59191[] = {im_32271, Value(0.0), Value(0.0)}; invoke(t59190, NM(243), SITE(36928), t59191, uint32_t(3)); }); });
}
return null;
}
// function 120789
Value w3712(const Call& c) { (void)c;   Box* q2_32869 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32870 = c[0]; Value e_32871 = c[1]; 
return listed({Value(((-24.6) + (num(e_32871) * 0.54))), Value(({ double t60509 = (0.02 + (num(q2_32869->v) * 0.035)); (t60509 + (0.012 * std::sin(num(({ double t60508 = (num(e_32871) * 0.9); add(Value(t60508), q2_32869->v); }))))); }))});
}
// function 122826
Value w3793(const Call& c) { (void)c;     Value q2_33526 = c[0]; 
return ({ const Value t61899 = get(q2_33526, NM(1118), SITE(38539)); truthy(t61899) ? t61899 : Value(0.0); });
}
// function 122831
Value w3797(const Call& c) { (void)c;   const Value B14_33510 = c.fn->held_()[0]; const Value z_33480 = c.fn->held_()[1];  Value q2_33532 = c[0]; 
return listed({get(q2_33532, NM(103), SITE(38551)), Value(({ double t61911 = ((num(({ const Value t61910 = ({ Value t61908; t61908 = element(({ const Value t61909 = element(B14_33510, get(q2_33532, NM(603), SITE(38552))); if (t61909.none()) goto L61907; get(t61909, NM(111), SITE(38553)); }), 0.0); L61907: t61908; }); truthy(t61910) ? t61910 : Value(30.0); })) / 2.0) + 8.0); (t61911 + (num(z_33480) * 0.06)); }))});
}
// function 123790
Value w3891(const Call& c) { (void)c;     Value e_34213 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34213) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34213) * 0.7))), Value(1.6)})});
}
// ryokan 124409
Value f3953(Value K2_34624, Value P15_34625, double a2_34626, double w_34627, double s2_34628, Value X_34629) { Globals& G = *now_; 
Value f3_34630 = ({ const Value t64502[] = {K2_34624}; call(G.near6_3193, undefined, t64502, uint32_t(1)); }); double fl_34632 = (3.0 + (less(f3954(1.0, s2_34628), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34633 = 3.0; Value wood5_34634 = ({ const Value t64503[] = {({ Value t64504 = G.WOOD5_4023; element(t64504, double(i32((num(f3954(2.0, s2_34628)) * 3.0)) | i32(0.0))); })}; call(f3_34630, undefined, t64503, uint32_t(1)); }); Value tile2_34635 = ({ const Value t64505[] = {({ Value t64506 = G.TILE5_4022; element(t64506, double(i32((num(f3954(3.0, s2_34628)) * 3.0)) | i32(0.0))); })}; call(f3_34630, undefined, t64505, uint32_t(1)); }); Value wall6_34636 = ({ const Value t64507[] = {({ Value t64508 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64508, double(i32((num(f3954(4.0, s2_34628)) * 3.0)) | i32(0.0))); })}; call(f3_34630, undefined, t64507, uint32_t(1)); });
(void)({ const Value t64509[] = {K2_34624, P15_34625, X_34629, Value((a2_34626 + 0.3)), Value((w_34627 - 0.6)), Value((fl_34632 * h4_34633)), Value(G.FZ_3979), Value(9.0), ({ const Value t64510[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34630, undefined, t64510, uint32_t(1)); })}; call(G.flank2_3987, undefined, t64509, uint32_t(9)); });
(void)({ const Value t64511 = P15_34625; ({ const Value t64512[] = {Value((a2_34626 + 0.3)), Value(0.0), Value((w_34627 - 0.6)), Value((fl_34632 * h4_34633)), wall6_34636}; invoke(t64511, NM(488), SITE(39870), t64512, uint32_t(5)); }); });
{ double e_34638 = 1.0;
for (; (e_34638 < fl_34632); (e_34638 = (e_34638 + 1.0))) {
{
double y_34639 = (e_34638 * h4_34633); double n3_34640 = Jround((w_34627 / 2.4));
{ double k_34643 = 0.0;
for (; (k_34643 < n3_34640); (k_34643 = (k_34643 + 1.0))) {
(void)({ const Value t64515[] = {K2_34624, P15_34625, Value(((a2_34626 + 0.7) + ((k_34643 * (w_34627 - 1.4)) / n3_34640))), Value((y_34639 + 0.5)), Value((((w_34627 - 1.4) / n3_34640) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64516 = ((s2_34628 * 9.0) + (e_34638 * 5.0)); (t64516 + k_34643); })), wood5_34634}; call(G.shoji_4026, undefined, t64515, uint32_t(9)); });
} }
(void)({ const Value t64517 = P15_34625; ({ const Value t64518[] = {Value((a2_34626 - 0.1)), Value((y_34639 + 0.1)), Value((w_34627 + 0.2)), Value(0.16), wood5_34634, Value(false)}; invoke(t64517, NM(488), SITE(39871), t64518, uint32_t(6)); }); });
Value l_34641 = listed({listed({listed({Value((a2_34626 - 0.1)), Value((y_34639 + 0.95))}), listed({Value(((a2_34626 + w_34627) + 0.1)), Value((y_34639 + 0.95))})})});
double q2_34642 = Jround((w_34627 / 0.5));
{ double k_34644 = 0.0;
for (; (k_34644 <= q2_34642); (k_34644 = (k_34644 + 1.0))) {
(void)({ const Value t64520 = l_34641; ({ const Value t64521[] = {listed({listed({Value(((a2_34626 - 0.1) + ((k_34644 * (w_34627 + 0.2)) / q2_34642))), Value((y_34639 + 0.1))}), listed({Value(((a2_34626 - 0.1) + ((k_34644 * (w_34627 + 0.2)) / q2_34642))), Value((y_34639 + 0.95))})})}; invoke(t64520, NM(2), SITE(39872), t64521, uint32_t(1)); }); });
} }
if (less(get(P15_34625, NM(302), SITE(39873)), Value(4.0), 1)) {
(void)({ const Value t64522 = P15_34625; ({ const Value t64523[] = {l_34641, wood5_34634, Value(0.9)}; invoke(t64522, NM(210), SITE(39874), t64523, uint32_t(3)); }); });
}
if ((e_34638 > 1.0)) {
(void)({ const Value t64524 = P15_34625; ({ const Value t64525[] = {listed({listed({Value((a2_34626 - 0.4)), Value((y_34639 - 0.1))}), listed({Value(a2_34626), Value((y_34639 + 0.3))}), listed({Value((a2_34626 + w_34627)), Value((y_34639 + 0.3))}), listed({Value(((a2_34626 + w_34627) + 0.4)), Value((y_34639 - 0.1))})}), tile2_34635}; invoke(t64524, NM(487), SITE(39875), t64525, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64526 = P15_34625; ({ const Value t64527[] = {listed({listed({Value((a2_34626 - 0.6)), Value((h4_34633 - 0.2))}), listed({Value(a2_34626), Value((h4_34633 + 0.4))}), listed({Value((a2_34626 + w_34627)), Value((h4_34633 + 0.4))}), listed({Value(((a2_34626 + w_34627) + 0.6)), Value((h4_34633 - 0.2))})}), tile2_34635}; invoke(t64526, NM(487), SITE(39876), t64527, uint32_t(2)); }); });
(void)({ const Value t64528[] = {K2_34624, P15_34625, Value((a2_34626 + 0.7)), Value(0.5), Value((w_34627 * 0.32)), Value(1.8), Value(4.0), Value(s2_34628), wood5_34634}; call(G.shoji_4026, undefined, t64528, uint32_t(9)); });
(void)({ const Value t64529[] = {K2_34624, P15_34625, Value((a2_34626 + (w_34627 * 0.64))), Value(0.5), Value((w_34627 * 0.3)), Value(1.8), Value(4.0), Value((s2_34628 + 1.0)), wood5_34634}; call(G.shoji_4026, undefined, t64529, uint32_t(9)); });
(void)({ const Value t64530 = P15_34625; ({ const Value t64531[] = {Value((a2_34626 + (w_34627 * 0.4))), Value(0.0), Value((w_34627 * 0.2)), Value(2.4), ({ const Value t64532 = K2_34624; ({ const Value t64533[] = {({ const Value t64534 = K2_34624; ({ const Value t64535[] = {({ const Value t64536 = get(K2_34624, NM(207), SITE(39877)); ({ const Value t64537[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64536, NM(193), SITE(39878), t64537, uint32_t(1)); }); }), G.WARM25_3907, Value(((0.9 * num(({ const Value t64538[] = {K2_34624}; call(G.eve3_3926, undefined, t64538, uint32_t(1)); }))) + 0.05))}; invoke(t64534, NM(480), SITE(39879), t64535, uint32_t(3)); }); })}; invoke(t64532, NM(479), SITE(39880), t64533, uint32_t(1)); }); })}; invoke(t64530, NM(488), SITE(39881), t64531, uint32_t(5)); }); });
(void)({ const Value t64539[] = {K2_34624, P15_34625, Value((a2_34626 + (w_34627 * 0.38))), Value(2.5), Value((w_34627 * 0.24)), Value(0.8), ({ Value t64540 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64540, double(i32((num(f3954(5.0, s2_34628)) * 3.0)) | i32(0.0))); }), TX(2467)}; call(G.noren_3940, undefined, t64539, uint32_t(8)); });
for (Walk t64541(listed({Value(0.36), Value(0.64)})); t64541.next();) { Value d_34645 = t64541.now();
(void)({ const Value t64542[] = {K2_34624, P15_34625, Value((a2_34626 + (w_34627 * num(d_34645)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64543[] = {listed({TX(2468), TX(2460), TX(2469)}), f3954(6.0, s2_34628)}; call(G.pickOf3_3981, undefined, t64543, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3939, undefined, t64542, uint32_t(9)); });
}
(void)({ const Value t64544[] = {K2_34624, P15_34625, Value((a2_34626 + (w_34627 * 0.3))), Value((h4_34633 + 0.5)), Value((w_34627 * 0.4)), Value(0.62), ({ const Value t64545[] = {listed({TX(2470), TX(2471), TX(2472), TX(2473), TX(2474), TX(2475)}), Value(s2_34628)}; call(G.turnOf2_3978, undefined, t64545, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(614), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3932, undefined, t64544, uint32_t(9)); });
(void)({ const Value t64546[] = {K2_34624, P15_34625, Value((a2_34626 + (w_34627 / 2.0))), Value((w_34627 - 0.6)), Value((fl_34632 * h4_34633)), Value(2.6), tile2_34635, made(SHAPE(635), {Value(1.0), (less(f3954(8.0, s2_34628), Value(0.5), 0) ? TX(2476) : TX(574)), Value(0.7)})}; call(G.roof4_3935, undefined, t64546, uint32_t(8)); });
if (less(({ const Value t64547[] = {K2_34624}; call(G.eve3_3926, undefined, t64547, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64548[] = {K2_34624, P15_34625, Value(a2_34626), Value(0.0), Value(w_34627), Value((fl_34632 * h4_34633)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3931, undefined, t64548, uint32_t(8)); });
}
if (less(f3954(9.0, s2_34628), Value(0.6), 0)) {
(void)({ const Value t64549[] = {K2_34624, P15_34625, Value((a2_34626 + (w_34627 * 0.84))), Value(((fl_34632 * h4_34633) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34628)}; call(G.steam_3975, undefined, t64549, uint32_t(8)); });
}
return undefined;
}
// bigferry 125074
Value f3995(Value K2_35034, Value i_35035, Value T6_35036) { Globals& G = *now_; 
const Value t65797 = listOf(({ const Value t65793[] = {({ Value t65796 = get(K2_35034, NM(507), SITE(40438)); add(t65796, Value((500.0 * num(({ const Value t65794 = T6_35036; ({ const Value t65795[] = {Value(1.0)}; invoke(t65794, NM(61), SITE(40439), t65795, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2994, undefined, t65793, uint32_t(4)); })); Value u_35037 = element(t65797, 0.0); Value off3_35038 = element(t65797, 1.0); Value h4_35039 = element(t65797, 2.0); Value z_35040 = add(get(i_35035, NM(522), SITE(40440)), off3_35038); Value P15_35041 = ({ const Value t65798[] = {K2_35034, ({ const Value t65799 = K2_35034; ({ const Value t65800[] = {add(get(i_35035, NM(103), SITE(40441)), u_35037), z_35040}; invoke(t65799, NM(523), SITE(40442), t65800, uint32_t(2)); }); }), ({ const Value t65801 = K2_35034; ({ const Value t65802[] = {Value(0.0), z_35040}; invoke(t65801, NM(524), SITE(40443), t65802, uint32_t(2)); }); }), Value(({ Value t65803 = get(K2_35034, NM(116), SITE(40444)); (num(t65803) / num(add(z_35040, get(K2_35034, NM(517), SITE(40445))))); })), get(T6_35036, NM(49), SITE(40446)), ({ const Value t65804[] = {h4_35039, Value(0.2)}; call(G.broad_2996, undefined, t65804, uint32_t(2)); })}; call(G.pen6_3917, undefined, t65798, uint32_t(6)); }); Value q2_35042 = get(T6_35036, NM(484), SITE(40447)); const Value t65805 = K2_35034; needObject(t65805); Value L5_35043 = get(t65805, NM(207), SITE(40448));
if ((({ Value t65809 = ({ const Value t65806 = P15_35041; ({ const Value t65807[] = {Value(0.0)}; invoke(t65806, NM(481), SITE(40449), t65807, uint32_t(1)); }); }); less(t65809, Value(({ Value t65808 = get(get(K2_35034, NM(488), SITE(40450)), NM(7), SITE(40451)); (num(t65808) - (160.0 * num(get(P15_35041, NM(302), SITE(40452))))); })), 0); }) || ({ Value t65813 = ({ const Value t65810 = P15_35041; ({ const Value t65811[] = {Value(0.0)}; invoke(t65810, NM(481), SITE(40453), t65811, uint32_t(1)); }); }); less(t65813, ({ Value t65812 = get(K2_35034, NM(526), SITE(40454)); add(t65812, Value((160.0 * num(get(P15_35041, NM(302), SITE(40455)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65814 = P15_35041; ({ const Value t65815[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65816[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_35042, undefined, t65816, uint32_t(1)); })}; invoke(t65814, NM(487), SITE(40456), t65815, uint32_t(2)); }); });
(void)({ const Value t65817 = P15_35041; ({ const Value t65818[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65819[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_35042, undefined, t65819, uint32_t(1)); })}; invoke(t65817, NM(487), SITE(40457), t65818, uint32_t(2)); }); });
(void)({ const Value t65820 = P15_35041; ({ const Value t65821[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65822[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35042, undefined, t65822, uint32_t(1)); })}; invoke(t65820, NM(488), SITE(40458), t65821, uint32_t(5)); }); });
(void)({ const Value t65823 = P15_35041; ({ const Value t65824[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65825[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35042, undefined, t65825, uint32_t(1)); })}; invoke(t65823, NM(488), SITE(40459), t65824, uint32_t(5)); }); });
(void)({ const Value t65826 = P15_35041; ({ const Value t65827[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65828[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35042, undefined, t65828, uint32_t(1)); })}; invoke(t65826, NM(488), SITE(40460), t65827, uint32_t(5)); }); });
(void)({ const Value t65829 = P15_35041; ({ const Value t65830[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65831[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35042, undefined, t65831, uint32_t(1)); })}; invoke(t65829, NM(488), SITE(40461), t65830, uint32_t(5)); }); });
(void)({ const Value t65832 = P15_35041; ({ const Value t65833[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65834[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35042, undefined, t65834, uint32_t(1)); }), Value(false)}; invoke(t65832, NM(488), SITE(40462), t65833, uint32_t(6)); }); });
(void)({ const Value t65835[] = {K2_35034, P15_35041, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_35035, NM(516), SITE(40463)), made(SHAPE(616), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3933, undefined, t65835, uint32_t(10)); });
(void)({ const Value t65836 = P15_35041; ({ const Value t65837[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65838[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_35042, undefined, t65838, uint32_t(1)); }), Value(false)}; invoke(t65836, NM(488), SITE(40464), t65837, uint32_t(6)); }); });
if (less(({ const Value t65839[] = {K2_35034}; call(G.eve3_3926, undefined, t65839, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65840 = P15_35041; ({ const Value t65841[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65842 = K2_35034; ({ const Value t65843[] = {({ const Value t65844 = K2_35034; ({ const Value t65845[] = {get(L5_35043, NM(506), SITE(40465)), G.WHITE25_3906, Value(0.5)}; invoke(t65844, NM(480), SITE(40466), t65845, uint32_t(3)); }); }), Value(0.4)}; invoke(t65842, NM(479), SITE(40467), t65843, uint32_t(2)); }); }), Value(false)}; invoke(t65840, NM(487), SITE(40468), t65841, uint32_t(3)); }); });
}
(void)({ const Value t65846[] = {K2_35034, P15_35041, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_35035, NM(516), SITE(40469)), ({ const Value t65847 = K2_35034; ({ const Value t65848[] = {get(L5_35043, NM(506), SITE(40470)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65847, NM(480), SITE(40471), t65848, uint32_t(3)); }); })}; call(G.steam_3975, undefined, t65846, uint32_t(9)); });
return undefined;
}
Value w3995(const Call& c) { (void)c;  return Value(f3995(c[0], c[1], c[2])); }
// run9 126313
Value f4029(Value X_35297, double z_35298, double h4_35299, double w_35300, Value q2_35301, double a2_35302, Value PX_35285, double len3_35293, Value K2_35281, Value PY_35286, Value c2_35282, Value css12_35284, Value f3_35288, Value dz_35289, Value world_35287) { 
Value x02_35303 = ({ const Value t66471[] = {Value((num(X_35297) - len3_35293)), Value(z_35298)}; call(PX_35285, undefined, t66471, uint32_t(2)); }); Value x12_35304 = ({ const Value t66472[] = {add(X_35297, Value(len3_35293)), Value(z_35298)}; call(PX_35285, undefined, t66472, uint32_t(2)); });
if ((less(x12_35304, get(get(K2_35281, NM(488), SITE(40830)), NM(7), SITE(40831)), 0) || less(x02_35303, get(K2_35281, NM(526), SITE(40832)), 1))) {
return undefined;
}
Value y02_35305 = ({ const Value t66473[] = {add(f4028(Value((num(X_35297) - len3_35293)), world_35287), Value(h4_35299)), Value(z_35298)}; call(PY_35286, undefined, t66473, uint32_t(2)); }); Value y12_35306 = ({ const Value t66474[] = {add(f4028(add(X_35297, Value(len3_35293)), world_35287), Value(h4_35299)), Value(z_35298)}; call(PY_35286, undefined, t66474, uint32_t(2)); }); Value g_35307 = ({ const Value t66475 = c2_35282; ({ const Value t66476[] = {x02_35303, Value(0.0), x12_35304, Value(0.0)}; invoke(t66475, NM(301), SITE(40833), t66476, uint32_t(4)); }); });
(void)({ const Value t66477 = g_35307; ({ const Value t66478[] = {Value(0.0), ({ const Value t66479[] = {q2_35301, Value(0.0)}; call(css12_35284, undefined, t66479, uint32_t(2)); })}; invoke(t66477, NM(45), SITE(40834), t66478, uint32_t(2)); }); });
(void)({ const Value t66480 = g_35307; ({ const Value t66481[] = {Value(0.5), ({ const Value t66482[] = {q2_35301, Value(a2_35302)}; call(css12_35284, undefined, t66482, uint32_t(2)); })}; invoke(t66480, NM(45), SITE(40835), t66481, uint32_t(2)); }); });
(void)({ const Value t66483 = g_35307; ({ const Value t66484[] = {Value(1.0), ({ const Value t66485[] = {q2_35301, Value(0.0)}; call(css12_35284, undefined, t66485, uint32_t(2)); })}; invoke(t66483, NM(45), SITE(40836), t66484, uint32_t(2)); }); });
(void)({ const Value t66486 = c2_35282; invoke(t66486, NM(119), SITE(40837), nullptr, uint32_t(0)); });
(void)({ const Value t66487 = c2_35282; ({ const Value t66488[] = {x02_35303, y02_35305}; invoke(t66487, NM(326), SITE(40838), t66488, uint32_t(2)); }); });
(void)({ const Value t66489 = c2_35282; ({ const Value t66490[] = {x12_35304, y12_35306}; invoke(t66489, NM(276), SITE(40839), t66490, uint32_t(2)); }); });
(void)({ const Value t66491 = g_35307; set(c2_35282, NM(289), t66491, SITE(40840)); t66491; });
(void)({ const double t66493 = ({ double t66492 = (w_35300 * num(f3_35288)); (t66492 / num(add(Value(z_35298), dz_35289))); }); set(c2_35282, NM(290), Value(t66493), SITE(40841)); t66493; });
(void)({ const Value t66494 = c2_35282; invoke(t66494, NM(291), SITE(40842), nullptr, uint32_t(0)); });
return undefined;
}
// ground8 129830
Value f4114(Value t_36024, Value sc_35976, Value X_36006, Value z_36005, Value side8_36002) { 
Value c2_36025 = get(({ const Value t67577 = sc_35976; ({ const Value t67578[] = {X_36006, z_36005, get(t_36024, NM(140), SITE(41436)), side8_36002}; invoke(t67577, NM(1792), SITE(41437), t67578, uint32_t(4)); }); }), NM(186), SITE(41438));
return ({ const Value t67579 = sc_35976; ({ const Value t67580[] = {listed({Value((num(element(c2_36025, 0.0)) * 0.96)), Value((num(element(c2_36025, 1.0)) * 0.96)), Value((num(element(c2_36025, 2.0)) * 0.96))})}; invoke(t67579, NM(512), SITE(41439), t67580, uint32_t(1)); }); });
}
// function 130093
Value w4152(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36274 = c[0]; 
return ({ const Value t68173 = get(e_36274, NM(1204), SITE(41927)); Value t68172 = get(t68173, NM(806), SITE(41925)); if (t68172.none()) { t68172 = ({ const Value t68174[] = {({ const Value t68175 = sc_36257; ({ const Value t68176[] = {({ const Value t68177[] = {get(get(e_36274, NM(1204), SITE(41928)), NM(186), SITE(41929)), get(get(e_36274, NM(1204), SITE(41930)), NM(566), SITE(41931)), Value(0.42)}; call(G.mixc7_4212, undefined, t68177, uint32_t(3)); }), Value(0.9)}; invoke(t68175, NM(512), SITE(41932), t68176, uint32_t(2)); }); }), get(get(e_36274, NM(1204), SITE(41933)), NM(259), SITE(41934))}; call(G.dim6_4213, undefined, t68174, uint32_t(2)); }); set(t68173, NM(806), t68172, SITE(41926)); } t68172; });
}
// function 130369
Value w4223(const Call& c) { (void)c;   const Value C7_36567 = c.fn->held_()[0];  Value v_36588 = c[0]; Value i_36589 = c[1]; 
return Value((({ double t68607 = (0.74 * num(v_36588)); (t68607 + (0.26 * num(element(get(C7_36567, NM(186), SITE(42329)), i_36589)))); }) * 0.92));
}
// function 130652
Value w4278(const Call& c) { (void)c;   const Value sd_37013 = c.fn->held_()[0]; Box* i_37021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_37017 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37020 = c.fn->held_()[3];  Value e_37040 = c[0]; 
return f4272(add(Value(20.0), e_37040), sd_37013, i_37021, j_37017, side8_37020);
}
// function 130845
Value w4308(const Call& c) { (void)c;   const Value X_37295 = c.fn->held_()[0]; const Value r4_37296 = c.fn->held_()[1];  Value q2_37300 = c[0]; 
return Value(({ double t69778 = std::fabs((num(X_37295) - num(get(q2_37300, NM(103), SITE(43096))))); less(Value(t69778), add(Value(60.0), r4_37296), 0); }));
}
// oo 134962
double f4480(Value X_38710) { 
return ({ double t72015 = ({ double t72014 = ((-1.85) + (0.17 * std::sin(((num(X_38710) / 4.1) + 1.0)))); (t72014 + (0.08 * std::sin((num(X_38710) / 1.7)))); }); (t72015 + (less(X_38710, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38710) - 78.0), 2.0)) : 0.0)); });
}
// function 135137
Value w4509(const Call& c) { (void)c;   const Value q2_38859 = c.fn->held_()[0]; const Value r4_38860 = c.fn->held_()[1];  Value v_38863 = c[0]; 
return Value((({ double t72274 = (num(element(q2_38859, 1.0)) - num(v_38863)); (t72274 * (num(element(r4_38860, 1.0)) - num(v_38863))); }) < 0.0));
}
// function 135401
Value w4537(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39103 = num(c.fn->held_()[0]); const double size2_39096 = num(c.fn->held_()[1]); const double long4_39095 = num(c.fn->held_()[2]); const Value H7_39090 = c.fn->held_()[3]; const double h4_39102 = num(c.fn->held_()[4]); const double k_39088 = num(c.fn->held_()[5]); const double turn8_39097 = num(c.fn->held_()[6]); const Value at19_39076 = c.fn->held_()[7]; const Value p_39085 = c.fn->held_()[8]; const Value side8_39080 = c.fn->held_()[9]; const double o_39086 = num(c.fn->held_()[10]); const Value sc_39071 = c.fn->held_()[11]; const double n3_39082 = num(c.fn->held_()[12]); Box* j_39101 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_39078 = c.fn->held_()[14];  Value __39104 = c[0]; Value c2_39105 = c[1]; 
double a2_39106 = ((num(c2_39105) / G.SIDES3_4438) * 6.2832); double u_39107 = ((out10_39103 * (0.78 + (0.44 * num(f4536((10.0 + Jmod(num(c2_39105), 3.0)), c2_39105, sd_39078, n3_39082))))) * size2_39096); double x_39108 = ((std::cos(a2_39106) * u_39107) * long4_39095); double z_39109 = (std::sin(a2_39106) * u_39107); Value y_39110 = add(H7_39090, Value(((h4_39102 - G.EYE4_4436) * k_39088))); double g_39111 = ((x_39108 * std::sin(turn8_39097)) + (z_39109 * std::cos(turn8_39097))); Value q2_39112 = ({ const Value t72538[] = {p_39085, Value((num(side8_39080) * o_39086)), y_39110}; call(at19_39076, undefined, t72538, uint32_t(3)); }); double t_39113 = ((x_39108 * std::cos(turn8_39097)) - (z_39109 * std::sin(turn8_39097)));
return made(SHAPE(692), {listed({({ Value t72540 = ({ Value t72539 = element(q2_39112, 0.0); add(t72539, Value((num(get(p_39085, NM(186), SITE(44474))) * t_39113))); }); add(t72540, Value((num(get(p_39085, NM(126), SITE(44475))) * g_39111))); }), Value((num(y_39110) - num(get(sc_39071, NM(1862), SITE(44476))))), Value(({ Value t72542 = ({ Value t72541 = element(q2_39112, 2.0); add(t72541, Value((num(get(p_39085, NM(126), SITE(44477))) * t_39113))); }); (num(t72542) - (num(get(p_39085, NM(186), SITE(44478))) * g_39111)); }))}), Value(h4_39102), Value(((a2_39106 * 90.0) + (Jmod(n3_39082, 97.0) * 40.0))), Value(t_39113), element(({ Value t72543 = G.BEDS_4440; element(t72543, j_39101->v); }), 2.0)});
}
// h4 135752
Value f4565(Value o_39478, Value top3_39468, Value o0_39465) { 
return add(top3_39468, Value(((num(o_39478) - num(o0_39465)) * 0.055)));
}
// function 139942
Value w4843(const Call& c) { (void)c;   const Value seats3_40963 = c.fn->held_()[0]; const double a2_40948 = num(c.fn->held_()[1]); const Value b_40949 = c.fn->held_()[2]; const Value s2_40987 = c.fn->held_()[3]; const Value S44_40961 = c.fn->held_()[4]; const Value low9_40991 = c.fn->held_()[5]; const Value sc_40943 = c.fn->held_()[6]; const Value S03_40947 = c.fn->held_()[7]; const Value cache2_40950 = c.fn->held_()[8]; const Value out10_40945 = c.fn->held_()[9];  const Value t76291 = listOf(c[0]); Value X_41006 = element(t76291, 0.0); Value d_41007 = element(t76291, 1.0); Value y_41008 = element(t76291, 2.0); Value who3_41009 = element(t76291, 3.0); Value die2_41010 = element(t76291, 4.0); Value h4_41011 = element(t76291, 5.0); Value sit2_41012 = element(t76291, 6.0); 
if (f4855(X_41006, a2_40948, b_40949)) {
(void)({ const Value t76292 = seats3_40963; ({ const Value t76293[] = {listed({({ Value t76295 = f4839(d_41007, s2_40987); f4853(X_41006, t76295, ({ Value t76294 = (truthy(sit2_41012) ? Value((num(y_41008) - 0.46)) : y_41008); add(t76294, f4840((less(d_41007, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_41006) / 8.0)) * 8.0)), Value((Jround((num(d_41007) / 4.0)) * 4.0))})), S44_40961, low9_40991, a2_40948, b_40949, sc_40943, s2_40987, S03_40947, cache2_40950, out10_40945)); }), out10_40945, cache2_40950, sc_40943, S03_40947); }), who3_41009, die2_41010, h4_41011})}; invoke(t76292, NM(2), SITE(47397), t76293, uint32_t(1)); }); });
}
return undefined;
}
// V5 140350
Value f4893(Value p_41394, double u_41395, double v_41396, Value b_41388, Value e_41386) { 
return ({ const Value t76842 = b_41388; ({ const Value t76843[] = {Value(({ Value t76844 = element(p_41394, 0.0); (num(t76844) - num(element(e_41386, 0.0))); })), Value(({ Value t76845 = element(p_41394, 1.0); (num(t76845) - num(element(e_41386, 1.0))); })), Value(({ Value t76846 = element(p_41394, 2.0); (num(t76846) - num(element(e_41386, 2.0))); })), Value(u_41395), Value(v_41396)}; invoke(t76842, NM(2), SITE(47809), t76843, uint32_t(5)); }); });
}
// function 140360
Value w4897(const Call& c) { Globals& G = *now_; (void)c;     Value v_41411 = c[0]; 
return ({ const Value t76854[] = {v_41411, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76854, uint32_t(3)); });
}
// function 144134
Value w5019(const Call& c) { (void)c;   const Value poly2_42166 = c.fn->held_()[0]; const Value v_42168 = c.fn->held_()[1]; const Value a2_42169 = c.fn->held_()[2]; const Value b_42170 = c.fn->held_()[3];  Value q2_42174 = c[0]; Value i_42175 = c[1]; 
Value r4_42176 = element(poly2_42166, ({ Value t77788 = add(i_42175, Value(1.0)); Jmod(num(t77788), num(lengthOf(poly2_42166, SITE(48357)))); })); Value s2_42177 = element(v_42168, i_42175); Value t_42178 = element(v_42168, ({ Value t77789 = add(i_42175, Value(1.0)); Jmod(num(t77789), num(lengthOf(poly2_42166, SITE(48358)))); }));
if (less(s2_42177, Value(0.0), 2)) {
(void)({ const Value t77790 = a2_42169; ({ const Value t77791[] = {q2_42174}; invoke(t77790, NM(2), SITE(48359), t77791, uint32_t(1)); }); });
}
if (less(s2_42177, Value(0.0), 3)) {
(void)({ const Value t77792 = b_42170; ({ const Value t77793[] = {q2_42174}; invoke(t77792, NM(2), SITE(48360), t77793, uint32_t(1)); }); });
}
if (((num(s2_42177) * num(t_42178)) < 0.0)) {
{
double k_42179 = (num(s2_42177) / (num(s2_42177) - num(t_42178))); Value m3_42180 = made(SHAPE(741), {({ const Value t77794 = get(q2_42174, NM(124), SITE(48361)); ({ const Value t77795[] = {Value(function(w5020, "", 2, {r4_42176, Value(k_42179)}, 2))}; invoke(t77794, NM(16), SITE(48362), t77795, uint32_t(1)); }); }), ({ const Value t77796 = get(q2_42174, NM(126), SITE(48363)); ({ const Value t77797[] = {Value(function(w5021, "", 2, {r4_42176, Value(k_42179)}, 2))}; invoke(t77796, NM(16), SITE(48364), t77797, uint32_t(1)); }); })});
(void)({ const Value t77798 = a2_42169; ({ const Value t77799[] = {m3_42180}; invoke(t77798, NM(2), SITE(48365), t77799, uint32_t(1)); }); });
(void)({ const Value t77800 = b_42170; ({ const Value t77801[] = {m3_42180}; invoke(t77800, NM(2), SITE(48366), t77801, uint32_t(1)); }); });
}
}
return undefined;
}
// smooth3 144179
Value f5031(Value l_42257, double r4_42258) { 
Value have3_42259 = ({ const Value t78046 = ({ const Value t78044 = l_42257; ({ const Value t78045[] = {Value(function(w5032, "", 2, {}, 2))}; invoke(t78044, NM(16), SITE(48482), t78045, uint32_t(1)); }); }); ({ const Value t78047[] = {Value(function(w5033, "", 1, {}, 2))}; invoke(t78046, NM(70), SITE(48483), t78047, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42259, SITE(48484)))) {
return null;
}
return ({ const Value t78048 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t78049[] = {Value(function(w5034, "", 1, {l_42257, have3_42259, Value(r4_42258)}, 2))}; invoke(t78048, NM(16), SITE(48485), t78049, uint32_t(1)); }); });
}
// hub2 144803
Value f5138(double z_42881, double y_42882, Value open11_42805) { 
return ({ const Value t79455 = open11_42805; ({ const Value t79456[] = {Value(function(w5139, "", 1, {Value(z_42881), Value(y_42882)}, 2))}; invoke(t79455, NM(208), SITE(49339), t79456, uint32_t(1)); }); });
}
// U2 144988
Value f5191(Value p_43085, Value r4_43073, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537) { 
return ({ Value t79709 = (truthy(r4_43073) ? Value((-num(element(p_43085, 0.0)))) : element(p_43085, 0.0)); f5116(t79709, element(p_43085, 1.0), r4_43073, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// function 145269
Value w5253(const Call& c) { (void)c;   const Value g_43518 = c.fn->held_()[0];  Value v_43523 = c[0]; Value i_43524 = c[1]; 
return Value((num(v_43523) - (num(element(g_43518, i_43524)) * 0.6)));
}
// bone 151993
Value f5361(Value ax2_44333, Value ay2_44334, Value bx4_44335, Value by3_44336, Value l1_44337, Value l2_44338, Value side8_44339) { Globals& G = *now_; 
double dx_44340 = (num(bx4_44335) - num(ax2_44333)); double dy_44341 = (num(by3_44336) - num(ay2_44334)); double d_44342 = ({ double t81425 = dx_44340; Jhypot(t81425, dy_44341); });
double top3_44343 = (num(add(l1_44337, l2_44338)) - 0.003);
if ((d_44342 > top3_44343)) {
{
double f3_44346 = (top3_44343 / d_44342);
(void)(dx_44340 = (dx_44340 * f3_44346));
(void)(dy_44341 = (dy_44341 * f3_44346));
(void)(d_44342 = top3_44343);
}
}
if ((d_44342 < 0.08)) {
{
(void)(d_44342 = 0.08);
(void)(dy_44341 = (-d_44342));
(void)(dx_44340 = 0.0);
}
}
double a2_44344 = ({ double t81429 = ({ double t81428 = ({ double t81426 = (num(l1_44337) * num(l1_44337)); (t81426 - (num(l2_44338) * num(l2_44338))); }); (t81428 + ({ double t81427 = d_44342; (t81427 * d_44342); })); }); (t81429 / (2.0 * d_44342)); }); double h4_44345 = (std::sqrt(Jmax(0.0, ((num(l1_44337) * num(l1_44337)) - (a2_44344 * a2_44344)))) * num(side8_44339));
(void)({ Value t81433 = G.J3_5069; ({ const Value t81432 = add(ax2_44333, Value(({ double t81431 = ({ double t81430 = (dx_44340 * a2_44344); (t81430 - (dy_44341 * h4_44345)); }); (t81431 / d_44342); }))); put(t81433, Value(0.0), t81432); t81432; }); });
(void)({ Value t81437 = G.J3_5069; ({ const Value t81436 = add(ay2_44334, Value(({ double t81435 = ({ double t81434 = (dy_44341 * a2_44344); (t81434 + (dx_44340 * h4_44345)); }); (t81435 / d_44342); }))); put(t81437, Value(1.0), t81436); t81436; }); });
(void)({ Value t81439 = G.J3_5069; ({ const Value t81438 = add(ax2_44333, Value(dx_44340)); put(t81439, Value(2.0), t81438); t81438; }); });
(void)({ Value t81441 = G.J3_5069; ({ const Value t81440 = add(ay2_44334, Value(dy_44341)); put(t81441, Value(3.0), t81440); t81440; }); });
return undefined;
}
Value w5361(const Call& c) { (void)c;  return Value(f5361(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// prop 152227
Value f5370(Value c2_44457, Value a2_44458, Value k_44459) { Globals& G = *now_; 
bool left_44460 = (equal(get(a2_44458, NM(84), SITE(50783)), TX(2775)) || equal(get(a2_44458, NM(84), SITE(50784)), TX(267))); Value x_44461 = (left_44460 ? get(a2_44458, NM(1249), SITE(50785)) : get(a2_44458, NM(1990), SITE(50786))); Value y_44462 = (left_44460 ? get(a2_44458, NM(1250), SITE(50787)) : get(a2_44458, NM(863), SITE(50788))); double d_44463 = ((G.Fc_5073 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81706 = (less(k_44459, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44457, NM(290), Value(t81706), SITE(50789)); t81706; });
(void)({ const Value t81707 = get(get(a2_44458, NM(256), SITE(50790)), NM(49), SITE(50791)); set(c2_44457, NM(289), t81707, SITE(50792)); t81707; });
(void)({ const Value t81710 = ({ const Value t81709 = ({ Value t81708 = made(SHAPE(792), {TX(827), TX(827), get(get(a2_44458, NM(256), SITE(50793)), NM(297), SITE(50794)), TX(2780), TX(2781), TX(2782), TX(2783)}); element(t81708, get(a2_44458, NM(84), SITE(50795))); }); truthy(t81709) ? t81709 : TX(2784); }); set(c2_44457, NM(27), t81710, SITE(50796)); t81710; });
(void)({ const Value t81711 = c2_44457; invoke(t81711, NM(119), SITE(50797), nullptr, uint32_t(0)); });
if (equal(get(a2_44458, NM(84), SITE(50798)), TX(1077))) {
{
(void)({ const Value t81712 = c2_44457; ({ const Value t81713[] = {Value((num(x_44461) - (0.045 * num(k_44459)))), Value((num(y_44462) - (0.1 * num(k_44459)))), Value((0.09 * num(k_44459))), Value((0.11 * num(k_44459)))}; invoke(t81712, NM(120), SITE(50799), t81713, uint32_t(4)); }); });
}
}
if (equal(get(a2_44458, NM(84), SITE(50800)), TX(2785))) {
(void)({ double t81714 = (num(y_44462) - (0.04 * num(k_44459))); f5369(c2_44457, x_44461, t81714, (0.12 * num(k_44459)), 0.3); });
}
if (equal(get(a2_44458, NM(84), SITE(50801)), TX(1143))) {
{
double w_44464 = (0.28 * num(k_44459)); double h4_44465 = (0.33 * num(k_44459)); Value t_44466 = add(y_44462, Value((0.05 * num(k_44459))));
(void)({ const Value t81715 = c2_44457; ({ const Value t81716[] = {Value((num(x_44461) - (w_44464 * 0.5))), t_44466, Value(w_44464), Value(h4_44465)}; invoke(t81715, NM(120), SITE(50802), t81716, uint32_t(4)); }); });
(void)({ const Value t81717 = c2_44457; ({ const Value t81718[] = {Value((num(x_44461) - (w_44464 * 0.28))), t_44466}; invoke(t81717, NM(326), SITE(50803), t81718, uint32_t(2)); }); });
(void)({ const Value t81719 = c2_44457; ({ const Value t81720[] = {Value((num(x_44461) - (w_44464 * 0.2))), y_44462}; invoke(t81719, NM(276), SITE(50804), t81720, uint32_t(2)); }); });
(void)({ const Value t81721 = c2_44457; ({ const Value t81722[] = {add(x_44461, Value((w_44464 * 0.2))), y_44462}; invoke(t81721, NM(276), SITE(50805), t81722, uint32_t(2)); }); });
(void)({ const Value t81723 = c2_44457; ({ const Value t81724[] = {add(x_44461, Value((w_44464 * 0.28))), t_44466}; invoke(t81723, NM(276), SITE(50806), t81724, uint32_t(2)); }); });
(void)({ const Value t81725 = c2_44457; ({ const Value t81726[] = {Value((num(x_44461) - (w_44464 * 0.32))), add(t_44466, Value((h4_44465 * 0.22)))}; invoke(t81725, NM(326), SITE(50807), t81726, uint32_t(2)); }); });
(void)({ const Value t81727 = c2_44457; ({ const Value t81728[] = {add(x_44461, Value((w_44464 * 0.32))), add(t_44466, Value((h4_44465 * 0.8)))}; invoke(t81727, NM(276), SITE(50808), t81728, uint32_t(2)); }); });
(void)({ const Value t81729 = c2_44457; ({ const Value t81730[] = {add(x_44461, Value((w_44464 * 0.32))), add(t_44466, Value((h4_44465 * 0.22)))}; invoke(t81729, NM(326), SITE(50809), t81730, uint32_t(2)); }); });
(void)({ const Value t81731 = c2_44457; ({ const Value t81732[] = {Value((num(x_44461) - (w_44464 * 0.32))), add(t_44466, Value((h4_44465 * 0.8)))}; invoke(t81731, NM(276), SITE(50810), t81732, uint32_t(2)); }); });
}
}
if (equal(get(a2_44458, NM(84), SITE(50811)), TX(2775))) {
{
(void)({ const Value t81733 = c2_44457; ({ const Value t81734[] = {x_44461, add(y_44462, Value((0.11 * num(k_44459)))), Value((0.145 * num(k_44459))), Value(0.0), Value(G.TAU63_5022)}; invoke(t81733, NM(275), SITE(50812), t81734, uint32_t(5)); }); });
(void)({ const Value t81735 = c2_44457; ({ const Value t81736[] = {add(x_44461, Value(((d_44463 * 0.02) * num(k_44459)))), add(y_44462, Value((0.06 * num(k_44459))))}; invoke(t81735, NM(326), SITE(50813), t81736, uint32_t(2)); }); });
(void)({ const Value t81737 = c2_44457; ({ const Value t81738[] = {add(x_44461, Value(((d_44463 * 0.14) * num(k_44459)))), add(y_44462, Value((0.07 * num(k_44459))))}; invoke(t81737, NM(276), SITE(50814), t81738, uint32_t(2)); }); });
(void)({ const Value t81739 = c2_44457; ({ const Value t81740[] = {add(x_44461, Value(((d_44463 * 0.02) * num(k_44459)))), add(y_44462, Value((0.15 * num(k_44459))))}; invoke(t81739, NM(326), SITE(50815), t81740, uint32_t(2)); }); });
(void)({ const Value t81741 = c2_44457; ({ const Value t81742[] = {add(x_44461, Value(((d_44463 * 0.14) * num(k_44459)))), add(y_44462, Value((0.14 * num(k_44459))))}; invoke(t81741, NM(276), SITE(50816), t81742, uint32_t(2)); }); });
}
}
if (equal(get(a2_44458, NM(84), SITE(50817)), TX(267))) {
{
(void)({ const Value t81743 = c2_44457; ({ const Value t81744[] = {x_44461, add(y_44462, Value((0.15 * num(k_44459)))), Value((0.19 * num(k_44459))), Value(0.0), Value(G.TAU63_5022)}; invoke(t81743, NM(275), SITE(50818), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = c2_44457; ({ const Value t81746[] = {add(x_44461, Value((0.06 * num(k_44459)))), add(y_44462, Value((0.15 * num(k_44459))))}; invoke(t81745, NM(326), SITE(50819), t81746, uint32_t(2)); }); });
(void)({ const Value t81747 = c2_44457; ({ const Value t81748[] = {x_44461, add(y_44462, Value((0.15 * num(k_44459)))), Value((0.06 * num(k_44459))), Value(0.0), Value(G.TAU63_5022)}; invoke(t81747, NM(275), SITE(50820), t81748, uint32_t(5)); }); });
{ double n3_44467 = 0.0;
for (; (n3_44467 < 5.0); (n3_44467 = (n3_44467 + 1.0))) {
{
double e_44468 = ((({ double t81750 = n3_44467; (t81750 * G.TAU63_5022); }) / 5.0) + 0.3);
(void)({ const Value t81751 = c2_44457; ({ const Value t81752[] = {add(x_44461, Value(((std::cos(e_44468) * 0.06) * num(k_44459)))), add(y_44462, Value(((0.15 + (std::sin(e_44468) * 0.06)) * num(k_44459))))}; invoke(t81751, NM(326), SITE(50821), t81752, uint32_t(2)); }); });
(void)({ const Value t81753 = c2_44457; ({ const Value t81754[] = {add(x_44461, Value(((std::cos(e_44468) * 0.17) * num(k_44459)))), add(y_44462, Value(((0.15 + (std::sin(e_44468) * 0.17)) * num(k_44459))))}; invoke(t81753, NM(276), SITE(50822), t81754, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44458, NM(84), SITE(50823)), TX(2786))) {
{
double X_44469 = (num(x_44461) - ((d_44463 * 0.22) * num(k_44459)));
(void)({ const Value t81755 = c2_44457; ({ const Value t81756[] = {Value((X_44469 - (0.08 * num(k_44459)))), Value((num(y_44462) - (0.02 * num(k_44459)))), Value((0.16 * num(k_44459))), Value((0.44 * num(k_44459))), Value((0.05 * num(k_44459)))}; invoke(t81755, NM(1634), SITE(50824), t81756, uint32_t(5)); }); });
(void)({ const Value t81757 = c2_44457; ({ const Value t81758[] = {Value(X_44469), Value((num(y_44462) - (0.02 * num(k_44459))))}; invoke(t81757, NM(326), SITE(50825), t81758, uint32_t(2)); }); });
(void)({ const Value t81759 = c2_44457; ({ const Value t81760[] = {Value(X_44469), Value((num(y_44462) - (0.08 * num(k_44459))))}; invoke(t81759, NM(276), SITE(50826), t81760, uint32_t(2)); }); });
(void)({ const Value t81761 = c2_44457; ({ const Value t81762[] = {Value((X_44469 + ((d_44463 * 0.1) * num(k_44459)))), Value((num(y_44462) - (0.16 * num(k_44459)))), add(x_44461, Value(((d_44463 * 0.06) * num(k_44459)))), Value((num(y_44462) - (0.02 * num(k_44459))))}; invoke(t81761, NM(327), SITE(50827), t81762, uint32_t(4)); }); });
(void)({ const Value t81763 = c2_44457; ({ const Value t81764[] = {add(x_44461, Value(((d_44463 * 0.22) * num(k_44459)))), Value((num(y_44462) - (0.01 * num(k_44459))))}; invoke(t81763, NM(276), SITE(50828), t81764, uint32_t(2)); }); });
}
}
if (equal(get(a2_44458, NM(84), SITE(50829)), TX(1080))) {
{
(void)({ const Value t81765 = c2_44457; ({ const Value t81766[] = {Value((num(x_44461) - ((d_44463 * 0.3) * num(k_44459)))), Value((num(y_44462) - (0.42 * num(k_44459))))}; invoke(t81765, NM(326), SITE(50830), t81766, uint32_t(2)); }); });
(void)({ const Value t81767 = c2_44457; ({ const Value t81768[] = {add(x_44461, Value(((d_44463 * 0.34) * num(k_44459)))), add(y_44462, Value((0.5 * num(k_44459))))}; invoke(t81767, NM(276), SITE(50831), t81768, uint32_t(2)); }); });
(void)({ const Value t81769 = c2_44457; ({ const Value t81770[] = {add(x_44461, Value(((d_44463 * 0.14) * num(k_44459)))), add(y_44462, Value((0.55 * num(k_44459))))}; invoke(t81769, NM(326), SITE(50832), t81770, uint32_t(2)); }); });
(void)({ const Value t81771 = c2_44457; ({ const Value t81772[] = {add(x_44461, Value(((d_44463 * 0.54) * num(k_44459)))), add(y_44462, Value((0.55 * num(k_44459))))}; invoke(t81771, NM(276), SITE(50833), t81772, uint32_t(2)); }); });
}
}
if (equal(get(a2_44458, NM(84), SITE(50834)), TX(635))) {
(void)({ const Value t81773 = c2_44457; ({ const Value t81774[] = {Value((num(x_44461) - (0.025 * num(k_44459)))), Value((num(y_44462) - (0.08 * num(k_44459)))), Value((0.05 * num(k_44459))), Value((0.14 * num(k_44459)))}; invoke(t81773, NM(120), SITE(50835), t81774, uint32_t(4)); }); });
}
if (!equal(get(a2_44458, NM(84), SITE(50836)), TX(1080))) {
(void)({ const Value t81775 = c2_44457; invoke(t81775, NM(204), SITE(50837), nullptr, uint32_t(0)); });
}
(void)({ const Value t81776 = c2_44457; invoke(t81776, NM(291), SITE(50838), nullptr, uint32_t(0)); });
return undefined;
}
// order3 162308
Value f5462(Value songs_45144, Value rnd5_45146) { Globals& G = *now_; 
Value left_45152 = ({ const Value t83099[] = {songs_45144, rnd5_45146}; call(G.mix14_5408, undefined, t83099, uint32_t(2)); }); Value out10_45153 = Value(array());
while (truthy(lengthOf(left_45152, SITE(51767)))) {
{
Value n3_45154 = Value(object()); Value was_45155 = ({ const Value t83100 = out10_45153; ({ const Value t83101[] = {Value((-1.0))}; invoke(t83100, NM(81), SITE(51768), t83101, uint32_t(1)); }); });
for (Walk t83102(left_45152); t83102.next();) { Value q3_45159 = t83102.now();
(void)({ Value t83105 = get(q3_45159, NM(22), SITE(51770)); ({ const Value t83104 = add(({ const Value t83103 = element(n3_45154, get(q3_45159, NM(22), SITE(51769))); truthy(t83103) ? t83103 : Value(0.0); }), Value(1.0)); put(n3_45154, t83105, t83104); t83104; }); });
}
Value must_45156 = ({ const Value t83106 = left_45152; ({ const Value t83107[] = {Value(function(w5463, "", 1, {n3_45154, left_45152}, 2))}; invoke(t83106, NM(70), SITE(51771), t83107, uint32_t(1)); }); }); Value free4_45157 = ({ const Value t83108 = (truthy(lengthOf(must_45156, SITE(51772))) ? must_45156 : left_45152); ({ const Value t83109[] = {Value(function(w5464, "", 1, {was_45155}, 2))}; invoke(t83108, NM(70), SITE(51773), t83109, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45157, SITE(51774)))) {
return null;
}
Value q2_45158 = ({ const Value t83112 = ({ const Value t83110 = free4_45157; ({ const Value t83111[] = {Value(function(w5465, "", 1, {was_45155}, 2))}; invoke(t83110, NM(208), SITE(51775), t83111, uint32_t(1)); }); }); !t83112.none() ? t83112 : element(free4_45157, 0.0); });
(void)({ const Value t83113 = out10_45153; ({ const Value t83114[] = {element(({ const Value t83115 = left_45152; ({ const Value t83116[] = {({ const Value t83117 = left_45152; ({ const Value t83118[] = {q2_45158}; invoke(t83117, NM(229), SITE(51776), t83118, uint32_t(1)); }); }), Value(1.0)}; invoke(t83115, NM(540), SITE(51777), t83116, uint32_t(2)); }); }), 0.0)}; invoke(t83113, NM(2), SITE(51778), t83114, uint32_t(1)); }); });
}
}
return ((({ Value t83121 = get(element(out10_45153, 0.0), NM(22), SITE(51779)); equal(t83121, get(({ const Value t83119 = out10_45153; ({ const Value t83120[] = {Value((-1.0))}; invoke(t83119, NM(81), SITE(51780), t83120, uint32_t(1)); }); }), NM(22), SITE(51781))); }) && less(lengthOf(out10_45153, SITE(51782)), Value(1.0), 1)) ? null : out10_45153);
}
// bend3 165040
Value f5476(Value h4_45206, Value s2_45207, double v_45208, Value was_45209) { Globals& G = *now_; 
Value c2_45210 = get(h4_45206, NM(1831), SITE(51848)); double g_45211 = std::sqrt(num(({ const Value t83222 = get(h4_45206, NM(183), SITE(51849)); truthy(t83222) ? t83222 : Value(1.0); })));
if ((!truthy(({ Value t83224; t83224 = ({ const Value t83225 = c2_45210; if (t83225.none()) goto L83223; get(t83225, NM(81), SITE(51850)); }); L83223: t83224; })) || looseEqual(s2_45207, null))) {
return null;
}
Box* m3_45213 = box(null); Value here3_45214 = null;
{ double d_45218 = 0.0; double k_45219 = 0.0;
for (; ({ double t83228 = d_45218; (t83228 <= G.LOOK8_5468); }); (void)(d_45218 = ({ double t83226 = d_45218; (t83226 + G.STEP15_5469); }))) {
{
Value q2_45220 = ({ const Value t83229 = c2_45210; ({ const Value t83230[] = {add(s2_45207, Value(d_45218))}; invoke(t83229, NM(81), SITE(51851), t83230, uint32_t(1)); }); }); double w_45221 = f5477(q2_45220, h4_45206, g_45211);
(void)({ Value t83231 = here3_45214; if (t83231.none()) { t83231 = Value(w_45221); here3_45214 = t83231; } t83231; });
if (less(get(q2_45220, NM(12), SITE(51852)), Value(0.0), 0)) {
break;
}
if (((w_45221 < G.EASY_5467) && (!truthy(m3_45213->v) || (w_45221 < (num(get(m3_45213->v, NM(296), SITE(51853))) * 0.97))))) {
(void)(m3_45213->v = made(SHAPE(810), {Value(d_45218), Value(w_45221), Value((less(get(q2_45220, NM(722), SITE(51854)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45220, NM(2074), SITE(51855))}));
} else {
if (truthy(({ const Value t83233 = m3_45213->v; !truthy(t83233) ? t83233 : Value(({ double t83232 = d_45218; less(Value(t83232), add(get(m3_45213->v, NM(473), SITE(51856)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t83237 = ({ const double t83234 = k_45219; k_45219 = (t83234 + 1.0); t83234; }); truthy(t83237) ? Value(t83237) : Value(({ Value t83236 = here3_45214; less(t83236, Value(({ double t83235 = G.EASY_5467; Jmin(t83235, (num(get(m3_45213->v, NM(296), SITE(51857))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t83238 = d_45218; (t83238 < G.LOOK8_5468); }) && ({ double t83241 = f5477(({ const Value t83239 = c2_45210; ({ const Value t83240[] = {add(s2_45207, Value(d_45218))}; invoke(t83239, NM(81), SITE(51858), t83240, uint32_t(1)); }); }), h4_45206, g_45211); (t83241 < G.EASY_5467); }))) {
(void)(d_45218 = ({ double t83242 = d_45218; (t83242 + G.STEP15_5469); }));
}
(void)(m3_45213->v = null);
}
}
}
}
} }
if (!truthy(m3_45213->v)) {
return null;
}
Value room9_45215 = get(m3_45213->v, NM(473), SITE(51859)); double hard_45216 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t83251 = ({ const Value t83243 = get(h4_45206, NM(1159), SITE(51860)); truthy(t83243) ? t83243 : Value(9.0); }); add(t83251, Value((9.8 * ({ Value t83250 = ({ const Value t83246 = get(({ const Value t83244 = c2_45210; ({ const Value t83245[] = {s2_45207}; invoke(t83244, NM(81), SITE(51861), t83245, uint32_t(1)); }); }), NM(648), SITE(51862)); truthy(t83246) ? t83246 : Value(0.0); }); Jmin(Jmin(0.0, num(t83250)), num(({ const Value t83249 = get(({ const Value t83247 = c2_45210; ({ const Value t83248[] = {add(s2_45207, get(m3_45213->v, NM(473), SITE(51863)))}; invoke(t83247, NM(81), SITE(51864), t83248, uint32_t(1)); }); }), NM(648), SITE(51865)); truthy(t83249) ? t83249 : Value(0.0); }))); })))); })))));
return ({ Obj* t83252 = object(4); copyInto(t83252, m3_45213->v); t83252->put(NM(473), room9_45215); t83252->put(NM(2076), element(({ const Value t83253 = G.SHARP5_5470; ({ const Value t83254[] = {Value(function(w5478, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45213), 0)}, 2))}; invoke(t83253, NM(208), SITE(51866), t83254, uint32_t(1)); }); }), 1.0)); t83252->put(NM(765), Value(((v_45208 > (num(get(m3_45213->v, NM(296), SITE(51867))) * 1.04)) && ({ double t83257 = ((v_45208 * v_45208) - ({ Value t83255 = get(m3_45213->v, NM(296), SITE(51868)); (num(t83255) * num(get(m3_45213->v, NM(296), SITE(51869)))); })); (t83257 > ({ double t83256 = (2.0 * (truthy(was_45209) ? ((hard_45216 * 2.0) / 3.0) : hard_45216)); (t83256 * Jmax(1.0, (num(room9_45215) - (v_45208 * 0.8)))); })); })))); Value{t83252}; });
}
// big3 165160
Value w5486(const Call& c) { Globals& G = *now_; (void)c;     Value x_45250 = c[0]; Value L5_45251 = c[1]; Value l_45252 = c[2]; Value e_45253 = c[3]; Value y_45254 = c[4]; Value t83339 = c[5]; if (t83339.undef()) t83339 = Value(object()); const Value t83340 = t83339; needObject(t83340); Value t83341 = get(t83340, NM(522), SITE(51967)); if (t83341.undef()) t83341 = Value(23.0); Value z_45255 = t83341; Value t83342 = get(t83340, NM(2081), SITE(51968)); if (t83342.undef()) t83342 = Value(29.0); Value zp_45256 = t83342; Value t83343 = get(t83340, NM(1276), SITE(51969)); if (t83343.undef()) t83343 = TX(2923); Value grey2_45257 = t83343; Value go4_45258 = get(t83340, NM(1136), SITE(51970)); 
Value P15_45259 = ({ const Value t83344[] = {L5_45251, TX(2898)}; call(G.of3_5476, undefined, t83344, uint32_t(2)); }); Value V5_45260 = ({ const Value t83346 = go4_45258; truthy(t83346) ? t83346 : ({ const Value t83345[] = {L5_45251, TX(1004)}; call(G.of3_5476, undefined, t83345, uint32_t(2)); }); }); double name_45262 = (truthy(go4_45258) ? 13.0 : Jmin(13.5, (num(z_45255) * 0.62))); Value pn_45263 = add(f5487(get(P15_45259, NM(126), SITE(51971)), Value(name_45262), 500.0, x_45250), Value(5.0)); Value pw_45264 = f5487(get(P15_45259, NM(4), SITE(51972)), zp_45256, 600.0, x_45250);
if (truthy(go4_45258)) {
{
Value u_45271 = f5487(get(go4_45258, NM(125), SITE(51973)), Value(name_45262), 500.0, x_45250); Value n4_45272 = f5487(get(go4_45258, NM(174), SITE(51974)), z_45255, 600.0, x_45250);
(void)({ const Value t83347[] = {x_45250, get(go4_45258, NM(125), SITE(51975)), Value((num(e_45253) - num(u_45271))), y_45254, Value(name_45262), grey2_45257}; call(G.label_60, undefined, t83347, uint32_t(6)); });
(void)({ Value t83350 = get(go4_45258, NM(174), SITE(51976)); double t83351 = ((num(e_45253) - num(u_45271)) - 3.0); Value t83352 = ({ const Value t83348[] = {z_45255, Value(600.0)}; call(G.F_31, undefined, t83348, uint32_t(2)); }); f4(x_45250, t83350, Value(t83351), y_45254, t83352, ({ const Value t83349 = get(go4_45258, NM(186), SITE(51977)); truthy(t83349) ? t83349 : get(G.C_30, NM(39), SITE(51978)); }), undefined); });
(void)({ const Value t83353[] = {x_45250, get(go4_45258, NM(126), SITE(51979)), Value(({ double t83354 = (((num(e_45253) - num(u_45271)) - 9.0) - num(n4_45272)); (t83354 - num(f5487(get(go4_45258, NM(126), SITE(51980)), Value(name_45262), 500.0, x_45250))); })), y_45254, Value(name_45262), grey2_45257}; call(G.label_60, undefined, t83353, uint32_t(6)); });
}
}
(void)({ const Value t83355[] = {x_45250, get(P15_45259, NM(126), SITE(51981)), l_45252, y_45254, Value(name_45262), grey2_45257}; call(G.label_60, undefined, t83355, uint32_t(6)); });
(void)({ Value t83357 = get(P15_45259, NM(174), SITE(51982)); Value t83358 = add(l_45252, pn_45263); Value t83359 = ({ const Value t83356[] = {zp_45256, Value(600.0)}; call(G.F_31, undefined, t83356, uint32_t(2)); }); f4(x_45250, t83357, t83358, y_45254, t83359, get(G.C_30, NM(39), SITE(51983)), TX(13)); });
if (truthy(go4_45258)) {
return undefined;
}
Value n3_45265 = undefined; Value f3_45266 = undefined; Value w_45267 = undefined;
for (Walk t83360(listed({listed({get(V5_45260, NM(126), SITE(51984)), Value(1.0)}), listed({get(V5_45260, NM(302), SITE(51985)), Value(1.0)}), listed({get(V5_45260, NM(302), SITE(51986)), Value(0.9)}), listed({get(V5_45260, NM(302), SITE(51987)), Value(0.8)}), listed({get(V5_45260, NM(302), SITE(51988)), Value(0.7)})})); t83360.next();) { const Value t83361 = listOf(t83360.now()); Value t_45273 = element(t83361, 0.0); Value k_45274 = element(t83361, 1.0);
{
(void)(n3_45265 = t_45273);
(void)(f3_45266 = Value((num(z_45255) * num(k_45274))));
(void)(w_45267 = add(({ Value t83363 = ({ const Value t83362[] = {x_45250, V5_45260, Value(0.0), Value(0.0), f3_45266, grey2_45257, Value(0.0)}; call(G.sweep_5475, undefined, t83362, uint32_t(7)); }); add(t83363, f5487(n3_45265, Value(name_45262), 500.0, x_45250)); }), Value(6.0)));
if (({ Value t83364 = w_45267; less(t83364, Value(((((num(e_45253) - num(l_45252)) - num(pn_45263)) - num(pw_45264)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83365[] = {x_45250, n3_45265, Value((num(e_45253) - num(w_45267))), y_45254, Value(name_45262), ({ const Value t83366 = get(V5_45260, NM(186), SITE(51989)); truthy(t83366) ? t83366 : grey2_45257; })}; call(G.label_60, undefined, t83365, uint32_t(6)); });
(void)({ const Value t83367[] = {x_45250, V5_45260, add(({ double t83368 = (num(e_45253) - num(w_45267)); add(Value(t83368), f5487(n3_45265, Value(name_45262), 500.0, x_45250)); }), Value(6.0)), y_45254, f3_45266, grey2_45257}; call(G.sweep_5475, undefined, t83367, uint32_t(6)); });
return undefined;
}
// function 172871
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46163 = c.fn->held_()[0]; const Value x_46162 = c.fn->held_()[1];  Value k2_46165 = c[0]; 
Value c2_46166 = element(G.SCENES_5700, k2_46165);
return ({ const bool t85255 = ((truthy(p_46163) ? ({ Value t85247 = element(p_46163, k2_46165); less(t85247, get(x_46162, NM(126), SITE(53862)), 2); }) : (({ Value t85248 = get(c2_46166, NM(126), SITE(53863)); less(t85248, get(x_46162, NM(126), SITE(53864)), 2); }) && ({ Value t85250 = get(x_46162, NM(126), SITE(53865)); less(t85250, ({ const Value t85249 = get(c2_46166, NM(1091), SITE(53866)); truthy(t85249) ? t85249 : get(c2_46166, NM(126), SITE(53867)); }), 2); }))) && ({ Value t85251 = element(get(x_46162, NM(473), SITE(53868)), k2_46165); equal(t85251, ({ 0.0; undefined; })); })); !t85255 ? Value(t85255) : ({ const bool t85254 = !truthy(get(c2_46166, NM(382), SITE(53869))); t85254 ? Value(t85254) : ({ const Value t85252 = c2_46166; ({ const Value t85253[] = {x_46162}; invoke(t85252, NM(382), SITE(53870), t85253, uint32_t(1)); }); }); }); });
}
// function 173150
Value w5735(const Call& c) { (void)c;   const Value l2_46286 = c.fn->held_()[0];  Value c2_46287 = c[0]; 
return Value(equal(get(c2_46287, NM(104), SITE(54031)), l2_46286));
}
// callBefore 175539
Value f5911(Value s2_46904) { Globals& G = *now_; 
Value e_46905 = get(s2_46904, NM(2255), SITE(55985));
if ((!truthy(e_46905) || !equal(get(e_46905, NM(1913), SITE(55986)), TX(968)))) {
return null;
}
Value race2_46906 = ({ const bool t87565 = equal(get(e_46905, NM(1230), SITE(55987)), TX(3356)); !t87565 ? Value(t87565) : get(e_46905, NM(2347), SITE(55988)); });
if (!truthy(get(get(s2_46904, NM(2104), SITE(55989)), NM(293), SITE(55990)))) {
return TX(3646);
}
if (!truthy(race2_46906)) {
return null;
}
if ((less(get(e_46905, NM(1177), SITE(55991)), Value(1.0), 1) && ({ Value t87566 = get(e_46905, NM(15), SITE(55992)); equal(t87566, get(e_46905, NM(1177), SITE(55993))); }))) {
return TX(3647);
}
Value m3_46907 = ({ Value t87567 = get(s2_46904, NM(2181), SITE(55994)); element(t87567, get(e_46905, NM(2347), SITE(55995))); });
if (truthy(({ const bool t87570 = equal(get(e_46905, NM(83), SITE(55996)), TX(3555)); t87570 ? Value(t87570) : ({ const Value t87569 = m3_46907; !truthy(t87569) ? t87569 : Value(less(({ Value t87568 = get(m3_46907, NM(4), SITE(55997)); add(t87568, get(m3_46907, NM(117), SITE(55998))); }), Value(1.0), 1)); }); }))) {
return TX(3648);
}
if (((equal(get(e_46905, NM(83), SITE(55999)), TX(984)) && equal(get(e_46905, NM(15), SITE(56000)), Value(1.0))) && !truthy(get(e_46905, NM(2362), SITE(56001))))) {
{
Value l_46908 = ({ const Value t87571 = global(NM(50), SITE(56002)); ({ const Value t87572[] = {G.CLASSES_5785}; invoke(t87571, NM(112), SITE(56003), t87572, uint32_t(1)); }); }); Value k_46909 = ({ const Value t87573 = l_46908; ({ const Value t87574[] = {get(e_46905, NM(2310), SITE(56004))}; invoke(t87573, NM(229), SITE(56005), t87574, uint32_t(1)); }); }); Value was_46910 = ({ const Value t87575 = l_46908; ({ const Value t87576[] = {({ const Value t87577 = get(get(s2_46904, NM(2158), SITE(56006)), NM(2363), SITE(56007)); !t87577.none() ? t87577 : get(e_46905, NM(2310), SITE(56008)); })}; invoke(t87575, NM(229), SITE(56009), t87576, uint32_t(1)); }); });
if (less(k_46909, ({ const Value t87578 = get(get(s2_46904, NM(2158), SITE(56010)), NM(2364), SITE(56011)); !t87578.none() ? t87578 : k_46909; }), 1)) {
return TX(1077);
}
if (less(k_46909, was_46910, 0)) {
return TX(3649);
}
}
}
return null;
}
// crash 175773
Value f5922(Value s2_46970, Value e_46971, Value car3_46972, double kmh_46973, Value notes_46974, Value out10_46975) { Globals& G = *now_; 
Value c2_46976 = ({ Value t87901 = G.CARS6_5749; element(t87901, get(car3_46972, NM(532), SITE(56395))); }); Value part3_46977 = ({ const Value t87902[] = {Value(Jpow((kmh_46973 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp42_5734, undefined, t87902, uint32_t(3)); }); double v0_46978 = (truthy(c2_46976) ? f5778(car3_46972) : 0.0); Value body0_46979 = get(car3_46972, NM(6), SITE(56396)); Value cost_46980 = (truthy(c2_46976) ? ({ const Value t87903[] = {({ Value t87905 = ({ const Value t87904[] = {get(car3_46972, NM(532), SITE(56397)), Value((90.0 * num(part3_46977)))}; call(G.bodyBill_5832, undefined, t87904, uint32_t(2)); }); add(t87905, Value(((num(part3_46977) * num(get(c2_46976, NM(2261), SITE(56398)))) * 0.15))); })}; call(G.round52_5739, undefined, t87903, uint32_t(1)); }) : Value(0.0)); bool tot_46981 = (truthy(c2_46976) ? less(cost_46980, Value((v0_46978 * 0.75)), 1) : less(part3_46977, Value(0.5), 1));
(void)({ const Value t87906[] = {s2_46970, Value((tot_46981 ? (-3.0) : (-1.0)))}; call(G.known3_5819, undefined, t87906, uint32_t(2)); });
(void)f5853(s2_46970, TX(2018), undefined);
(void)({ const bool t87907 = true; set(out10_46975, NM(1572), Value(t87907), SITE(56399)); t87907; });
(void)({ const bool t87908 = tot_46981; set(out10_46975, NM(2372), Value(t87908), SITE(56400)); t87908; });
(void)({ const double t87910 = Jmax((tot_46981 ? 5.0 : 30.0), ({ Value t87909 = get(car3_46972, NM(6), SITE(56401)); (num(t87909) - (90.0 * num(part3_46977))); })); set(car3_46972, NM(6), Value(t87910), SITE(56402)); t87910; });
if ((less(part3_46977, Value(0.1), 1) || tot_46981)) {
(void)({ const Value t87912 = out10_46975; Value t87911 = get(t87912, NM(2373), SITE(56403)); if (!truthy(t87911)) { t87911 = (tot_46981 ? TX(3677) : TX(3678)); set(t87912, NM(2373), t87911, SITE(56404)); } t87911; });
}
(void)({ const Value t87913 = get(e_46971, NM(2253), SITE(56405)); ({ const Value t87914[] = {(tot_46981 ? TX(3679) : TX(3680))}; invoke(t87913, NM(2), SITE(56406), t87914, uint32_t(1)); }); });
if (truthy(({ const Value t87915 = get(e_46971, NM(1128), SITE(56407)); !truthy(t87915) ? t87915 : Value(!truthy(get(e_46971, NM(87), SITE(56408)))); }))) {
{
(void)({ const Value t87916 = notes_46974; ({ const Value t87917[] = {TX(3681)}; invoke(t87916, NM(2), SITE(56409), t87917, uint32_t(1)); }); });
(void)({ const Value t87918[] = {s2_46970, Value((-12.0))}; call(G.known3_5819, undefined, t87918, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_46972, NM(2182), SITE(56410)))) {
{
Value had_46982 = get(car3_46972, NM(2383), SITE(56411)); Value bill_46983 = f5921(s2_46970, car3_46972, cost_46980);
(void)({ const Value t87920 = e_46971; Value t87919 = get(t87920, NM(1572), SITE(56412)); if (!truthy(t87919)) { t87919 = Value(tot_46981); set(t87920, NM(1572), t87919, SITE(56413)); } t87919; });
(void)({ const Value t87921 = notes_46974; ({ const Value t87922[] = {(truthy(bill_46983) ? glue({({ const Value t87923[] = {bill_46983}; call(G.money_5738, undefined, t87923, uint32_t(1)); }), TX(3682)}) : TX(3683))}; invoke(t87921, NM(2), SITE(56414), t87922, uint32_t(1)); }); });
(void)({ const Value t87924[] = {s2_46970, glue({TX(3684), (truthy(get(e_46971, NM(87), SITE(56417))) ? glue({get(({ Value t87925 = G.RIVALS_5802; element(t87925, get(e_46971, NM(1172), SITE(56415))); }), NM(126), SITE(56416)), TX(3685)}) : TX(3686)), TX(67), ({ const Value t87926[] = {get(car3_46972, NM(532), SITE(56418))}; call(G.carName_5755, undefined, t87926, uint32_t(1)); }), (truthy(had_46982) ? TX(3687) : TX(2)), TX(2861), Value(Jround(kmh_46973)), TX(3688), (truthy(bill_46983) ? glue({TX(3689), ({ const Value t87927[] = {bill_46983}; call(G.money_5738, undefined, t87927, uint32_t(1)); }), TX(2884)}) : TX(3690))}), TX(3031)}; call(G.note_5815, undefined, t87924, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87928 = get(e_46971, NM(1073), SITE(56419)); !truthy(t87928) ? t87928 : Value(!truthy(get(e_46971, NM(2380), SITE(56420)))); }))) {
{
({ const Value t87929 = s2_46970; const Value t87931 = get(t87929, NM(2287), SITE(56421)); const double t87932 = (num(t87931) + 1.0); set(t87929, NM(2287), Value(t87932), SITE(56422)); t87932; });
(void)({ const double t87933 = 0.0; set(s2_46970, NM(1970), Value(t87933), SITE(56423)); t87933; });
(void)({ const double t87934 = Jmin(5.0, num(add(get(s2_46970, NM(2286), SITE(56424)), Value(1.0)))); set(s2_46970, NM(2286), Value(t87934), SITE(56425)); t87934; });
if (less(get(s2_46970, NM(2287), SITE(56426)), Value(3.0), 3)) {
{
(void)({ const Value t87936 = add(({ const Value t87935[] = {s2_46970}; call(G.stamp2_5852, undefined, t87935, uint32_t(1)); }), Value(12.0)); set(s2_46970, NM(2288), t87936, SITE(56427)); t87936; });
}
}
if (tot_46981) {
{
double v_46984 = (truthy(get(car3_46972, NM(2337), SITE(56430))) ? 0.0 : Jmax(0.0, ({ Value t87937 = get(e_46971, NM(2350), SITE(56428)); (num(t87937) - num(get(e_46971, NM(459), SITE(56429)))); })));
(void)f5774(s2_46970, Value(v_46984), TX(3639));
(void)({ const Value t87940 = ({ const Value t87938 = get(s2_46970, NM(1516), SITE(56431)); ({ const Value t87939[] = {Value(function(w5923, "", 1, {car3_46972}, 2))}; invoke(t87938, NM(70), SITE(56432), t87939, uint32_t(1)); }); }); set(s2_46970, NM(1516), t87940, SITE(56433)); t87940; });
(void)({ const bool t87942 = ({ const bool t87941 = true; set(e_46971, NM(1572), Value(t87941), SITE(56434)); t87941; }); set(e_46971, NM(1144), Value(t87942), SITE(56435)); t87942; });
(void)({ const Value t87943 = notes_46974; ({ const Value t87944[] = {(truthy(get(car3_46972, NM(2337), SITE(56437))) ? add(TX(3691), (equal(get(car3_46972, NM(2337), SITE(56436)), TX(2652)) ? TX(3692) : TX(3693))) : glue({TX(3691), ({ const Value t87945[] = {Value(v_46984)}; call(G.money_5738, undefined, t87945, uint32_t(1)); }), TX(3694)}))}; invoke(t87943, NM(2), SITE(56438), t87944, uint32_t(1)); }); });
(void)({ const Value t87946[] = {s2_46970, glue({TX(3695), ({ const Value t87947[] = {get(car3_46972, NM(532), SITE(56439)), ({ const Value t87948[] = {e_46971, car3_46972}; call(G.foreign_5761, undefined, t87948, uint32_t(2)); })}; call(G.the_5759, undefined, t87947, uint32_t(2)); }), TX(2861), Value(Jround(kmh_46973)), TX(3696), ({ const Value t87949[] = {Value(v_46984)}; call(G.money_5738, undefined, t87949, uint32_t(1)); }), TX(3697), ({ const Value t87950[] = {get(car3_46972, NM(532), SITE(56440)), TX(3698), TX(3699)}; call(G.by2_5766, undefined, t87950, uint32_t(3)); }), TX(2884)}), TX(3031)}; call(G.note_5815, undefined, t87946, uint32_t(3)); });
}
} else {
{
double v_46986 = Jmax(0.0, (num(cost_46980) - num(get(e_46971, NM(459), SITE(56441)))));
(void)f5774(s2_46970, Value((-Jmin(num(cost_46980), num(get(e_46971, NM(459), SITE(56442)))))), TX(3304));
(void)({ const Value t87951 = body0_46979; set(car3_46972, NM(6), t87951, SITE(56443)); t87951; });
(void)({ const Value t87953 = add(({ const Value t87952[] = {s2_46970}; call(G.stamp2_5852, undefined, t87952, uint32_t(1)); }), Value(1.0)); set(car3_46972, NM(143), t87953, SITE(56444)); t87953; });
(void)({ const Value t87956 = glue({({ const Value t87954[] = {get(car3_46972, NM(532), SITE(56445)), ({ const Value t87955[] = {e_46971, car3_46972}; call(G.foreign_5761, undefined, t87955, uint32_t(2)); })}; call(G.The_5760, undefined, t87954, uint32_t(2)); }), TX(3700)}); set(car3_46972, NM(2113), t87956, SITE(56446)); t87956; });
(void)({ const Value t87957 = notes_46974; ({ const Value t87958[] = {glue({TX(3701), ({ const Value t87959[] = {Value(v_46986)}; call(G.money_5738, undefined, t87959, uint32_t(1)); }), TX(3702), ({ const Value t87960[] = {Value(Jmin(num(cost_46980), num(get(e_46971, NM(459), SITE(56447)))))}; call(G.money_5738, undefined, t87960, uint32_t(1)); }), TX(2884)})}; invoke(t87957, NM(2), SITE(56448), t87958, uint32_t(1)); }); });
(void)({ const Value t87961[] = {s2_46970, glue({TX(3675), Value(Jround(kmh_46973)), TX(3703), ({ const Value t87962[] = {Value(v_46986)}; call(G.money_5738, undefined, t87962, uint32_t(1)); }), TX(3704)}), TX(3031)}; call(G.note_5815, undefined, t87961, uint32_t(3)); });
}
}
}
} else {
{
Value bill_46987 = (truthy(c2_46976) ? ({ const Value t87963[] = {({ const Value t87964[] = {get(car3_46972, NM(532), SITE(56449)), Value((num(body0_46979) - num(get(car3_46972, NM(6), SITE(56450)))))}; call(G.bodyBill_5832, undefined, t87964, uint32_t(2)); })}; call(G.round52_5739, undefined, t87963, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87965 = notes_46974; ({ const Value t87966[] = {(tot_46981 ? (truthy(get(e_46971, NM(1073), SITE(56451))) ? TX(3705) : TX(3706)) : glue({(truthy(get(e_46971, NM(1073), SITE(56452))) ? TX(3707) : TX(3708)), (truthy(bill_46987) ? glue({TX(3709), ({ const Value t87967[] = {bill_46987}; call(G.money_5738, undefined, t87967, uint32_t(1)); }), TX(2884)}) : TX(2))}))}; invoke(t87965, NM(2), SITE(56453), t87966, uint32_t(1)); }); });
(void)({ const Value t87968[] = {s2_46970, (tot_46981 ? glue({TX(3695), ({ const Value t87969[] = {get(car3_46972, NM(532), SITE(56454)), ({ const Value t87970[] = {e_46971, car3_46972}; call(G.foreign_5761, undefined, t87970, uint32_t(2)); })}; call(G.the_5759, undefined, t87969, uint32_t(2)); }), TX(2861), Value(Jround(kmh_46973)), TX(3688), (truthy(get(e_46971, NM(1073), SITE(56455))) ? TX(3710) : TX(3711))}) : glue({TX(3675), Value(Jround(kmh_46973)), TX(3712), ({ const Value t87971[] = {get(car3_46972, NM(532), SITE(56456)), ({ const Value t87972[] = {e_46971, car3_46972}; call(G.foreign_5761, undefined, t87972, uint32_t(2)); })}; call(G.the_5759, undefined, t87971, uint32_t(2)); }), TX(3039), (truthy(get(e_46971, NM(1073), SITE(56457))) ? TX(3713) : TX(3714))})), TX(3031)}; call(G.note_5815, undefined, t87968, uint32_t(3)); });
if (tot_46981) {
{
Value v_46988 = (truthy(get(car3_46972, NM(2337), SITE(56460))) ? Value(0.0) : ({ const Value t87973[] = {Value((num(get(({ Value t87974 = G.CARS6_5749; element(t87974, get(car3_46972, NM(532), SITE(56458))); }), NM(2262), SITE(56459))) * 0.12))}; call(G.round52_5739, undefined, t87973, uint32_t(1)); }));
(void)f5774(s2_46970, v_46988, TX(3573));
(void)({ const Value t87977 = ({ const Value t87975 = get(s2_46970, NM(1516), SITE(56461)); ({ const Value t87976[] = {Value(function(w5924, "", 1, {car3_46972}, 2))}; invoke(t87975, NM(70), SITE(56462), t87976, uint32_t(1)); }); }); set(s2_46970, NM(1516), t87977, SITE(56463)); t87977; });
(void)({ const bool t87979 = ({ const bool t87978 = true; set(e_46971, NM(1572), Value(t87978), SITE(56464)); t87978; }); set(e_46971, NM(1144), Value(t87979), SITE(56465)); t87979; });
(void)({ const Value t87980 = notes_46974; ({ const Value t87981[] = {(truthy(get(car3_46972, NM(2337), SITE(56467))) ? (equal(get(car3_46972, NM(2337), SITE(56466)), TX(2652)) ? TX(3715) : TX(3716)) : glue({TX(3717), ({ const Value t87982[] = {v_46988}; call(G.money_5738, undefined, t87982, uint32_t(1)); }), TX(2884)}))}; invoke(t87980, NM(2), SITE(56468), t87981, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// close 175904
Value f5929(Value s2_47013) { Globals& G = *now_; 
if (truthy(({ const Value t88073 = get(s2_47013, NM(2090), SITE(56575)); !truthy(t88073) ? t88073 : Value(equal(({ Value t88071; t88071 = ({ const Value t88072 = get(get(s2_47013, NM(2255), SITE(56576)), NM(544), SITE(56577)); if (t88072.none()) goto L88070; get(t88072, NM(542), SITE(56578)); }); L88070: t88071; }), TX(3558))); }))) {
(void)({ Value t88076 = get(s2_47013, NM(2090), SITE(56579)); ({ const Value t88075 = ({ const Value t88074[] = {s2_47013}; call(G.stamp2_5852, undefined, t88074, uint32_t(1)); }); set(t88076, NM(501), t88075, SITE(56580)); t88075; }); });
}
Value e_47014 = get(s2_47013, NM(2255), SITE(56581)); Value car3_47015 = ({ const Value t88078 = ({ const Value t88077[] = {s2_47013}; call(G.carOf2_5949, undefined, t88077, uint32_t(1)); }); truthy(t88078) ? t88078 : made(SHAPE(973), {get(e_47014, NM(532), SITE(56582)), Value((-1.0)), Value(array())}); }); Value lines7_47016 = Value(array()); Value c2_47017 = ({ Value t88079 = G.CARS6_5749; element(t88079, get(car3_47015, NM(532), SITE(56583))); });
Value got_47018 = Value(0.0); Value name_47019 = ({ const Value t88080[] = {get(car3_47015, NM(532), SITE(56584)), ({ const Value t88081[] = {e_47014, car3_47015}; call(G.foreign_5761, undefined, t88081, uint32_t(2)); })}; call(G.ours2_5758, undefined, t88080, uint32_t(2)); });
if ((((equal(get(e_47014, NM(83), SITE(56585)), TX(984)) || equal(get(e_47014, NM(83), SITE(56586)), TX(3492))) || equal(get(e_47014, NM(83), SITE(56587)), TX(3357))) || equal(get(e_47014, NM(83), SITE(56588)), TX(3581)))) {
{
if (equal(get(e_47014, NM(83), SITE(56589)), TX(984))) {
(void)f5940(s2_47013, e_47014);
}
double idx_47020 = (truthy(get(e_47014, NM(2266), SITE(56594))) ? 0.0 : Jmax(1.0, ({ double t88083 = ({ Value t88082 = get(e_47014, NM(1177), SITE(56590)); (num(t88082) - num(get(e_47014, NM(15), SITE(56591)))); }); (t88083 + ((equal(get(e_47014, NM(1913), SITE(56592)), TX(2896)) || equal(get(e_47014, NM(1913), SITE(56593)), TX(3307))) ? 0.0 : 1.0)); }))); Value p_47021 = (truthy(({ const Value t88085 = get(e_47014, NM(2235), SITE(56596)); truthy(t88085) ? t88085 : get(e_47014, NM(2266), SITE(56597)); })) ? ({ const Value t88084 = element(get(e_47014, NM(2248), SITE(56595)), idx_47020); truthy(t88084) ? t88084 : Value(0.0); }) : Value(0.0));
if (truthy(p_47021)) {
(void)(got_47018 = f5775(s2_47013, p_47021, undefined, undefined));
}
if (truthy(get(e_47014, NM(2266), SITE(56598)))) {
{
(void)({ const Value t88086[] = {s2_47013, get(e_47014, NM(145), SITE(56599))}; call(G.known3_5819, undefined, t88086, uint32_t(2)); });
Value w_47022 = ({ const Value t88088 = ({ const Value t88087 = get(e_47014, NM(2310), SITE(56600)); truthy(t88087) ? t88087 : get(e_47014, NM(2342), SITE(56601)); }); truthy(t88088) ? t88088 : (truthy(get(e_47014, NM(1580), SITE(56603))) ? TX(2647) : get(e_47014, NM(83), SITE(56602))); });
if (truthy(({ Value t88090; t88090 = ({ const Value t88091 = get(e_47014, NM(2210), SITE(56604)); if (t88091.none()) goto L88089; get(t88091, NM(203), SITE(56605)); }); L88089: t88090; }))) {
{
if (!truthy(({ const Value t88094 = ({ const Value t88092 = global(NM(50), SITE(56606)); ({ const Value t88093[] = {get(s2_47013, NM(2295), SITE(56607))}; invoke(t88092, NM(1419), SITE(56608), t88093, uint32_t(1)); }); }); ({ const Value t88095[] = {global(NM(332), SITE(56609))}; invoke(t88094, NM(73), SITE(56610), t88095, uint32_t(1)); }); }))) {
(void)({ const double t88096 = 1.0; set(get(s2_47013, NM(2158), SITE(56611)), NM(2387), Value(t88096), SITE(56612)); t88096; });
}
}
} else {
if (truthy(get(get(s2_47013, NM(2158), SITE(56613)), NM(2387), SITE(56614)))) {
(void)({ const double t88097 = 0.0; set(get(s2_47013, NM(2158), SITE(56615)), NM(2387), Value(t88097), SITE(56616)); t88097; });
}
}
(void)({ Value t88100 = get(s2_47013, NM(2295), SITE(56618)); ({ const Value t88099 = add(({ const Value t88098 = element(get(s2_47013, NM(2295), SITE(56617)), w_47022); truthy(t88098) ? t88098 : Value(0.0); }), Value(1.0)); put(t88100, w_47022, t88099); t88099; }); });
(void)f5853(s2_47013, TX(264), undefined);
}
}
if (!truthy(get(e_47014, NM(2162), SITE(56619)))) {
(void)f5853(s2_47013, TX(770), undefined);
}
if (truthy(({ const bool t88101 = equal(get(e_47014, NM(83), SITE(56620)), TX(984)); !t88101 ? Value(t88101) : get(e_47014, NM(2266), SITE(56621)); }))) {
(void)({ const Value t88102[] = {s2_47013, e_47014, TX(3155), Value(5.0)}; call(G.gain_5962, undefined, t88102, uint32_t(4)); });
} else {
if (truthy(({ const bool t88103 = equal(get(e_47014, NM(83), SITE(56622)), TX(984)); !t88103 ? Value(t88103) : get(e_47014, NM(2378), SITE(56623)); }))) {
(void)({ const Value t88104[] = {s2_47013, e_47014, TX(3155), Value(2.0)}; call(G.gain_5962, undefined, t88104, uint32_t(4)); });
}
}
(void)({ const Value t88105[] = {s2_47013, f5941(s2_47013, e_47014, car3_47015, got_47018), (truthy(get(e_47014, NM(2266), SITE(56624))) ? TX(3062) : TX(2))}; call(G.note_5815, undefined, t88105, uint32_t(3)); });
}
}
if (equal(get(e_47014, NM(83), SITE(56625)), TX(3555))) {
{
Value g_47023 = get(e_47014, NM(127), SITE(56626)); Value m3_47024 = ({ Value t88106 = get(s2_47013, NM(2181), SITE(56627)); element(t88106, get(g_47023, NM(1914), SITE(56628))); }); Value r4_47025 = ({ Value t88107 = G.RIVALS_5802; element(t88107, get(g_47023, NM(1914), SITE(56629))); });
if (truthy(({ const Value t88108 = get(e_47014, NM(2388), SITE(56630)); !truthy(t88108) ? t88108 : Value(!truthy(get(e_47014, NM(1320), SITE(56631)))); }))) {
{
(void)({ const Value t88109[] = {s2_47013, Value((-3.0))}; call(G.known3_5819, undefined, t88109, uint32_t(2)); });
(void)({ const Value t88110[] = {s2_47013, glue({TX(3746), get(r4_47025, NM(126), SITE(56632)), TX(3747)}), TX(3031)}; call(G.note_5815, undefined, t88110, uint32_t(3)); });
}
} else {
if (truthy(get(g_47023, NM(1037), SITE(56633)))) {
{
(void)({ Value t88112 = get(s2_47013, NM(2158), SITE(56634)); ({ const double t88111 = 1.0; put(t88112, add(TX(2256), get(s2_47013, NM(652), SITE(56635))), Value(t88111)); t88111; }); });
if (truthy(get(e_47014, NM(2266), SITE(56636)))) {
{
Value n3_47026 = f5776(s2_47013, get(r4_47025, NM(532), SITE(56637)), Value(0.35));
(void)({ const double t88113 = 0.0; set(n3_47026, NM(2165), Value(t88113), SITE(56638)); t88113; });
(void)({ const Value t88119 = ({ const Value t88115 = ({ Value t88114 = G.PAINTS_371; element(t88114, get(r4_47025, NM(532), SITE(56639))); }); ({ const Value t88116[] = {({ const Value t88117[] = {get(r4_47025, NM(532), SITE(56640)), ({ const Value t88118[] = {get(r4_47025, NM(126), SITE(56641))}; call(G.idOf_384, undefined, t88118, uint32_t(1)); }), null}; call(G.other_387, undefined, t88117, uint32_t(3)); })}; invoke(t88115, NM(229), SITE(56642), t88116, uint32_t(1)); }); }); set(n3_47026, NM(1232), t88119, SITE(56643)); t88119; });
(void)({ const Value t88120 = get(s2_47013, NM(1516), SITE(56644)); ({ const Value t88121[] = {n3_47026}; invoke(t88120, NM(2), SITE(56645), t88121, uint32_t(1)); }); });
(void)({ const Value t88123 = add(({ const Value t88122[] = {s2_47013}; call(G.stamp2_5852, undefined, t88122, uint32_t(1)); }), Value(8.0)); set(m3_47024, NM(143), t88123, SITE(56646)); t88123; });
(void)({ const double t88124 = 5.0; set(m3_47024, NM(2297), Value(t88124), SITE(56647)); t88124; });
(void)({ const Value t88125[] = {s2_47013, Value(8.0)}; call(G.known3_5819, undefined, t88125, uint32_t(2)); });
(void)({ const Value t88126[] = {s2_47013, glue({TX(3748), get(r4_47025, NM(126), SITE(56648)), TX(3749), get(e_47014, NM(2374), SITE(56649)), TX(67), ({ const Value t88127[] = {({ const Value t88128[] = {r4_47025}; call(G.he_5810, undefined, t88128, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88127, uint32_t(1)); }), TX(3750), ({ const Value t88129[] = {r4_47025}; call(G.his_5811, undefined, t88129, uint32_t(1)); }), TX(67), ({ const Value t88130[] = {get(r4_47025, NM(532), SITE(56650)), TX(3751), TX(3752)}; call(G.by2_5766, undefined, t88130, uint32_t(3)); }), TX(3753), ({ const Value t88131[] = {get(r4_47025, NM(532), SITE(56651))}; call(G.a_5767, undefined, t88131, uint32_t(1)); }), TX(2884)}), TX(3062)}; call(G.note_5815, undefined, t88126, uint32_t(3)); });
}
} else {
{
(void)({ const Value t88134 = ({ const Value t88132 = get(s2_47013, NM(1516), SITE(56652)); ({ const Value t88133[] = {Value(function(w5930, "", 1, {car3_47015}, 2))}; invoke(t88132, NM(70), SITE(56653), t88133, uint32_t(1)); }); }); set(s2_47013, NM(1516), t88134, SITE(56654)); t88134; });
(void)({ const bool t88135 = true; set(e_47014, NM(1144), Value(t88135), SITE(56655)); t88135; });
(void)({ const Value t88136[] = {s2_47013, Value(3.0)}; call(G.known3_5819, undefined, t88136, uint32_t(2)); });
(void)({ const Value t88137[] = {s2_47013, glue({TX(3748), get(r4_47025, NM(126), SITE(56656)), TX(3749), get(e_47014, NM(2374), SITE(56657)), TX(3754), ({ const Value t88138[] = {get(car3_47015, NM(532), SITE(56658)), TX(3751), TX(3752)}; call(G.by2_5766, undefined, t88138, uint32_t(3)); }), TX(3755)}), TX(3031)}; call(G.note_5815, undefined, t88137, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_47014, NM(2266), SITE(56659)))) {
{
(void)(got_47018 = f5775(s2_47013, get(g_47023, NM(2319), SITE(56660)), TX(3756), Value(false)));
(void)({ const Value t88139 = m3_47024; const Value t88141 = get(t88139, NM(2248), SITE(56661)); const double t88142 = (num(t88141) - num(get(g_47023, NM(2319), SITE(56662)))); set(t88139, NM(2248), Value(t88142), SITE(56663)); t88142; });
(void)({ const Value t88144 = add(({ const Value t88143 = get(m3_47024, NM(2389), SITE(56664)); truthy(t88143) ? t88143 : Value(0.0); }), Value(1.0)); set(m3_47024, NM(2389), t88144, SITE(56665)); t88144; });
(void)({ Value t88148 = get(s2_47013, NM(2158), SITE(56668)); ({ const Value t88147 = ({ const Value t88145[] = {add(({ const Value t88146 = get(get(s2_47013, NM(2158), SITE(56666)), NM(1596), SITE(56667)); truthy(t88146) ? t88146 : Value(0.0); }), Value(1.0))}; call(G.r2_5735, undefined, t88145, uint32_t(1)); }); set(t88148, NM(1596), t88147, SITE(56669)); t88147; }); });
(void)({ const Value t88149[] = {s2_47013, Value(1.5)}; call(G.known3_5819, undefined, t88149, uint32_t(2)); });
(void)({ const Value t88152 = ({ Value t88151 = ({ const Value t88150[] = {s2_47013}; call(G.stamp2_5852, undefined, t88150, uint32_t(1)); }); add(t88151, Value((less(get(m3_47024, NM(2389), SITE(56670)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_47024, NM(2299), t88152, SITE(56671)); t88152; });
if (less(get(m3_47024, NM(2389), SITE(56672)), Value(3.0), 3)) {
(void)({ const double t88153 = 0.0; set(m3_47024, NM(2389), Value(t88153), SITE(56673)); t88153; });
}
(void)({ const Value t88154[] = {s2_47013, ({ Value t88166 = ({ const Value t88155[] = {s2_47013, TX(3757), listed({glue({TX(3475), ({ const Value t88156[] = {got_47018}; call(G.money_5738, undefined, t88156, uint32_t(1)); }), TX(3758), get(r4_47025, NM(126), SITE(56674)), TX(3759), get(e_47014, NM(2374), SITE(56675))}), glue({get(r4_47025, NM(126), SITE(56676)), TX(2835), ({ const Value t88157[] = {get(g_47023, NM(2319), SITE(56677))}; call(G.money_5738, undefined, t88157, uint32_t(1)); }), TX(3760), get(e_47014, NM(2374), SITE(56678)), TX(67), ({ const Value t88158[] = {({ const Value t88159[] = {r4_47025}; call(G.he_5810, undefined, t88159, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88158, uint32_t(1)); }), TX(3761)}), glue({TX(3762), get(r4_47025, NM(126), SITE(56679)), TX(3039), get(e_47014, NM(2374), SITE(56680)), TX(67), ({ const Value t88160[] = {got_47018}; call(G.money_5738, undefined, t88160, uint32_t(1)); }), TX(3763)})})}; call(G.say3_5747, undefined, t88155, uint32_t(3)); }); add(t88166, (({ Value t88165 = get(m3_47024, NM(2299), SITE(56681)); less(t88165, add(({ const Value t88164[] = {s2_47013}; call(G.stamp2_5852, undefined, t88164, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t88161[] = {({ const Value t88162[] = {r4_47025}; call(G.he_5810, undefined, t88162, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88161, uint32_t(1)); }), TX(3764), ({ const Value t88163[] = {r4_47025}; call(G.he_5810, undefined, t88163, uint32_t(1)); }), TX(3765)}) : TX(2))); }), TX(3062)}; call(G.note_5815, undefined, t88154, uint32_t(3)); });
}
} else {
{
(void)f5774(s2_47013, Value((-num(get(g_47023, NM(2319), SITE(56682))))), TX(3756));
(void)({ const Value t88167 = m3_47024; const Value t88169 = get(t88167, NM(2248), SITE(56683)); const Value t88170 = add(t88169, get(g_47023, NM(2319), SITE(56684))); set(t88167, NM(2248), t88170, SITE(56685)); t88170; });
(void)({ const double t88171 = 0.0; set(m3_47024, NM(2389), Value(t88171), SITE(56686)); t88171; });
(void)({ const Value t88173 = add(({ const Value t88172[] = {s2_47013}; call(G.stamp2_5852, undefined, t88172, uint32_t(1)); }), Value(1.0)); set(m3_47024, NM(2299), t88173, SITE(56687)); t88173; });
(void)({ const Value t88174[] = {s2_47013, ({ const Value t88175[] = {s2_47013, TX(3766), listed({glue({TX(3767), ({ const Value t88176[] = {get(g_47023, NM(2319), SITE(56688))}; call(G.money_5738, undefined, t88176, uint32_t(1)); }), TX(3104), get(r4_47025, NM(126), SITE(56689)), TX(3039), get(e_47014, NM(2374), SITE(56690))}), glue({get(r4_47025, NM(126), SITE(56691)), TX(3768), ({ const Value t88177[] = {get(g_47023, NM(2338), SITE(56692))}; call(G.sec5_5740, undefined, t88177, uint32_t(1)); }), TX(3039), (less(get(r4_47025, NM(2336), SITE(56694)), Value(0.05), 1) ? add(add(TX(3769), ({ const Value t88178[] = {get(g_47023, NM(2338), SITE(56693))}; call(G.sec5_5740, undefined, t88178, uint32_t(1)); })), TX(3039)) : TX(3770)), get(e_47014, NM(2374), SITE(56695)), TX(67), ({ const Value t88179[] = {get(g_47023, NM(2319), SITE(56696))}; call(G.money_5738, undefined, t88179, uint32_t(1)); }), TX(3771)}), glue({TX(3772), ({ const Value t88180[] = {get(g_47023, NM(2319), SITE(56697))}; call(G.money_5738, undefined, t88180, uint32_t(1)); }), TX(3039), get(e_47014, NM(2374), SITE(56698)), TX(67), ({ const Value t88181[] = {({ const Value t88182[] = {r4_47025}; call(G.he_5810, undefined, t88182, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88181, uint32_t(1)); }), TX(3773)})})}; call(G.say3_5747, undefined, t88175, uint32_t(3)); }), TX(3031)}; call(G.note_5815, undefined, t88174, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_47014, NM(83), SITE(56699)), TX(3554))) {
{
Value l_47028 = ({ const Value t88185 = ({ const Value t88183 = get(e_47014, NM(2104), SITE(56700)); ({ const Value t88184[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t88183, NM(70), SITE(56701), t88184, uint32_t(1)); }); }); ({ const Value t88186[] = {Value(function(w5932, "", 1, {}, 2))}; invoke(t88185, NM(16), SITE(56702), t88186, uint32_t(1)); }); });
Value best0_47029 = ({ const Value t88187 = get(e_47014, NM(2346), SITE(56703)); !t88187.none() ? t88187 : Value(99.0); });
if (truthy(({ const Value t88196 = lengthOf(l_47028, SITE(56704)); !truthy(t88196) ? t88196 : Value((({ Value t88190 = ({ const Value t88188 = global(NM(14), SITE(56705)); ({ Arr* t88189 = array(1); spread(t88189, l_47028); const Value t88189r = invoke(t88188, NM(134), SITE(56706), t88189->a, uint32_t(t88189->n)); keep(t88189); t88189r; }); }); less(t88190, Value((num(best0_47029) - 0.03)), 0); }) || (({ Value t88195 = ({ const Value t88191 = global(NM(14), SITE(56707)); ({ Arr* t88192 = array(1); spread(t88192, l_47028); const Value t88192r = invoke(t88191, NM(130), SITE(56708), t88192->a, uint32_t(t88192->n)); keep(t88192); t88192r; }); }); (num(t88195) - num(({ const Value t88193 = global(NM(14), SITE(56709)); ({ Arr* t88194 = array(1); spread(t88194, l_47028); const Value t88194r = invoke(t88193, NM(134), SITE(56710), t88194->a, uint32_t(t88194->n)); keep(t88194); t88194r; }); }))); }) > 0.45))); }))) {
{
double best2_47032 = num(({ const Value t88197 = global(NM(14), SITE(56711)); ({ Arr* t88198 = array(1); spread(t88198, l_47028); const Value t88198r = invoke(t88197, NM(134), SITE(56712), t88198->a, uint32_t(t88198->n)); keep(t88198); t88198r; }); })); double sp_47033 = (num(({ const Value t88199 = global(NM(14), SITE(56713)); ({ Arr* t88200 = array(1); spread(t88200, l_47028); const Value t88200r = invoke(t88199, NM(130), SITE(56714), t88200->a, uint32_t(t88200->n)); keep(t88200); t88200r; }); })) - best2_47032);
(void)({ const Value t88201[] = {s2_47013, ({ const Value t88202[] = {s2_47013, TX(3554), listed({glue({TX(3774), lengthOf(l_47028, SITE(56715)), TX(3775), (less(lengthOf(l_47028, SITE(56716)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3776), name_47019, TX(3777), ({ const Value t88203[] = {Value(best2_47032)}; call(G.sec5_5740, undefined, t88203, uint32_t(1)); }), (less(lengthOf(l_47028, SITE(56717)), Value(2.0), 1) ? glue({TX(3778), ({ const Value t88204[] = {Value(sp_47033)}; call(G.sec5_5740, undefined, t88204, uint32_t(1)); })}) : TX(2)), TX(2884)}), glue({TX(3779), ({ const Value t88205[] = {Value(best2_47032)}; call(G.sec5_5740, undefined, t88205, uint32_t(1)); }), TX(3780), name_47019, TX(3039), (truthy(get(e_47014, NM(2349), SITE(56718))) ? TX(3781) : TX(3782))}), glue({lengthOf(l_47028, SITE(56719)), TX(3775), (less(lengthOf(l_47028, SITE(56720)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2983), ({ const Value t88206[] = {Value(best2_47032)}; call(G.sec5_5740, undefined, t88206, uint32_t(1)); }), TX(3783)})})}; call(G.say3_5747, undefined, t88202, uint32_t(3)); })}; call(G.note_5815, undefined, t88201, uint32_t(2)); });
}
}
if (truthy(({ const Value t88209 = get(e_47014, NM(2162), SITE(56721)); !truthy(t88209) ? t88209 : Value(!truthy(({ const Value t88207 = get(e_47014, NM(2253), SITE(56722)); ({ const Value t88208[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t88207, NM(73), SITE(56723), t88208, uint32_t(1)); }); }))); }))) {
(void)({ const Value t88210[] = {s2_47013, glue({TX(3210), name_47019, TX(3784), ({ const Value t88214 = ({ Value t88212; t88212 = ({ const Value t88213 = get(e_47014, NM(1884), SITE(56724)); if (t88213.none()) goto L88211; element(t88213, 0.0); }); L88211: t88212; }); truthy(t88214) ? t88214 : TX(2); })}), TX(3031)}; call(G.note_5815, undefined, t88210, uint32_t(3)); });
}
}
}
if (equal(get(e_47014, NM(83), SITE(56725)), TX(3552))) {
{
Value d_47035 = (equal(get(e_47014, NM(1458), SITE(56726)), Value(4.0)) ? TX(3785) : TX(3786));
if (truthy(get(e_47014, NM(2266), SITE(56727)))) {
{
(void)(got_47018 = f5775(s2_47013, Value((750.0 + (num(get(c2_47017, NM(2261), SITE(56728))) * 0.004))), undefined, undefined));
(void)({ const Value t88215[] = {s2_47013, Value(6.0)}; call(G.known3_5819, undefined, t88215, uint32_t(2)); });
(void)({ const Value t88216[] = {s2_47013, glue({TX(3787), d_47035, TX(3788), ({ const Value t88217[] = {get(car3_47015, NM(532), SITE(56729))}; call(G.a_5767, undefined, t88217, uint32_t(1)); }), TX(3789), ({ const Value t88218[] = {get(({ Value t88219 = get(s2_47013, NM(1224), SITE(56730)); element(t88219, glue({get(car3_47015, NM(532), SITE(56731)), TX(2884), get(e_47014, NM(1458), SITE(56732))})); }), NM(2105), SITE(56733)), Value(3.0)}; call(G.sec5_5740, undefined, t88218, uint32_t(2)); }), TX(3039), ({ const Value t88220[] = {got_47018}; call(G.money_5738, undefined, t88220, uint32_t(1)); }), TX(3790)}), TX(3062)}; call(G.note_5815, undefined, t88216, uint32_t(3)); });
}
} else {
(void)({ const Value t88221[] = {s2_47013, glue({TX(3791), d_47035, TX(3039), ({ const Value t88222 = get(e_47014, NM(2374), SITE(56734)); truthy(t88222) ? t88222 : TX(3792); })})}; call(G.note_5815, undefined, t88221, uint32_t(2)); });
}
}
}
if (equal(get(e_47014, NM(83), SITE(56735)), TX(770))) {
{
Value bent2_47036 = ({ const Value t88223 = get(e_47014, NM(2253), SITE(56736)); ({ const Value t88224[] = {Value(function(w5934, "", 1, {}, 2))}; invoke(t88223, NM(73), SITE(56737), t88224, uint32_t(1)); }); });
if (truthy(({ const bool t88225 = !truthy(bent2_47036); !t88225 ? Value(t88225) : get(e_47014, NM(1320), SITE(56738)); }))) {
{
(void)(got_47018 = f5775(s2_47013, ({ Value t88226 = get(e_47014, NM(2248), SITE(56739)); element(t88226, (truthy(get(e_47014, NM(2266), SITE(56740))) ? 0.0 : 1.0)); }), TX(3352), Value(false)));
(void)({ const Value t88227[] = {s2_47013, Value((truthy(get(e_47014, NM(2266), SITE(56741))) ? 8.0 : 5.0))}; call(G.known3_5819, undefined, t88227, uint32_t(2)); });
(void)({ const Value t88228[] = {s2_47013, glue({TX(3793), name_47019, TX(3039), (truthy(get(({ const Value t88232 = get(e_47014, NM(2104), SITE(56745)); ({ const Value t88233[] = {Value((-1.0))}; invoke(t88232, NM(81), SITE(56746), t88233, uint32_t(1)); }); }), NM(2105), SITE(56747))) ? add(({ const Value t88229[] = {get(({ const Value t88230 = get(e_47014, NM(2104), SITE(56742)); ({ const Value t88231[] = {Value((-1.0))}; invoke(t88230, NM(81), SITE(56743), t88231, uint32_t(1)); }); }), NM(2105), SITE(56744))}; call(G.sec5_5740, undefined, t88229, uint32_t(1)); }), TX(3794)) : TX(2)), (truthy(get(e_47014, NM(2266), SITE(56748))) ? TX(3795) : TX(3796)), TX(3797), ({ const Value t88234[] = {get(e_47014, NM(2035), SITE(56749))}; call(G.carName_5755, undefined, t88234, uint32_t(1)); }), TX(3039), ({ const Value t88235[] = {s2_47013, TX(770), listed({TX(3798), TX(3799), TX(3800)})}; call(G.say3_5747, undefined, t88235, uint32_t(3)); })}), TX(3062)}; call(G.note_5815, undefined, t88228, uint32_t(3)); });
}
} else {
(void)({ const Value t88236[] = {s2_47013, glue({TX(3801), name_47019, TX(3802)}), TX(3031)}; call(G.note_5815, undefined, t88236, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88241 = ({ const Value t88240 = ({ const Value t88239 = ({ const Value t88238 = ({ const Value t88237 = get(e_47014, NM(2162), SITE(56750)); !truthy(t88237) ? t88237 : Value(!truthy(get(e_47014, NM(1144), SITE(56751)))); }); !truthy(t88238) ? t88238 : Value(!truthy(get(e_47014, NM(1128), SITE(56752)))); }); !truthy(t88239) ? t88239 : c2_47017; }); !truthy(t88240) ? t88240 : Value(!equal(get(c2_47017, NM(83), SITE(56753)), TX(3356))); }); !truthy(t88241) ? t88241 : Value(!truthy(get(car3_47015, NM(2182), SITE(56754)))); }))) {
{
(void)f5774(s2_47013, Value((-G.TOW3_5798)), TX(3304));
(void)({ const Value t88242 = lines7_47016; ({ const Value t88243[] = {glue({TX(3803), ({ const Value t88244[] = {Value(G.TOW3_5798)}; call(G.money_5738, undefined, t88244, uint32_t(1)); }), TX(2884)})}; invoke(t88242, NM(2), SITE(56755), t88243, uint32_t(1)); }); });
if (!equal(get(e_47014, NM(83), SITE(56756)), TX(3554))) {
(void)({ const Value t88245[] = {s2_47013, ({ const Value t88252 = glue({TX(3804), ({ const Value t88246[] = {Value(G.TOW3_5798)}; call(G.money_5738, undefined, t88246, uint32_t(1)); }), TX(3039), ({ const Value t88251 = ({ Value t88248; t88248 = ({ const Value t88249 = get(e_47014, NM(1884), SITE(56757)); if (t88249.none()) goto L88247; ({ const Value t88250[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88249, NM(208), SITE(56758), t88250, uint32_t(1)); }); }); L88247: t88248; }); truthy(t88251) ? t88251 : TX(2); })}); invoke(t88252, NM(328), SITE(56759), nullptr, uint32_t(0)); }), TX(3031)}; call(G.note_5815, undefined, t88245, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88256 = ({ const Value t88253 = get(e_47014, NM(2162), SITE(56760)); !truthy(t88253) ? t88253 : get(car3_47015, NM(2182), SITE(56761)); }); !truthy(t88256) ? t88256 : Value(!truthy(({ const Value t88254 = get(e_47014, NM(2253), SITE(56762)); ({ const Value t88255[] = {Value(function(w5936, "", 1, {}, 2))}; invoke(t88254, NM(73), SITE(56763), t88255, uint32_t(1)); }); }))); }))) {
{
Value b_47040 = f5921(s2_47013, car3_47015, Value((num(({ const Value t88260 = ({ Value t88258; t88258 = ({ const Value t88259 = c2_47017; if (t88259.none()) goto L88257; get(t88259, NM(2149), SITE(56764)); }); L88257: t88258; }); truthy(t88260) ? t88260 : Value(0.0); })) * 0.25)));
(void)({ const Value t88261[] = {s2_47013, glue({TX(3805), (truthy(get(e_47014, NM(87), SITE(56765))) ? TX(3806) : TX(3686)), TX(67), name_47019, TX(3039), (truthy(b_47040) ? glue({({ const Value t88262[] = {b_47040}; call(G.money_5738, undefined, t88262, uint32_t(1)); }), TX(3807)}) : TX(3690))}), TX(3031)}; call(G.note_5815, undefined, t88261, uint32_t(3)); });
if (truthy(b_47040)) {
(void)({ const Value t88263 = lines7_47016; ({ const Value t88264[] = {glue({({ const Value t88265[] = {b_47040}; call(G.money_5738, undefined, t88265, uint32_t(1)); }), TX(3808)})}; invoke(t88263, NM(2), SITE(56766), t88264, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t88267 = ({ const Value t88266 = get(s2_47013, NM(2212), SITE(56767)); !truthy(t88266) ? t88266 : Value(equal(get(e_47014, NM(1580), SITE(56768)), TX(49))); }); !truthy(t88267) ? t88267 : Value(!truthy(get(e_47014, NM(1903), SITE(56769)))); }))) {
(void)({ Value t88269 = get(get(s2_47013, NM(2212), SITE(56771)), NM(116), SITE(56772)); ({ const Value t88268 = get(e_47014, NM(2235), SITE(56770)); set(t88269, NM(90), t88268, SITE(56773)); t88268; }); });
}
if (truthy(get(e_47014, NM(2376), SITE(56774)))) {
{
Value m3_47041 = get(get(s2_47013, NM(2181), SITE(56775)), NM(2390), SITE(56776));
(void)({ const double t88270 = 5.0; set(m3_47041, NM(2297), Value(t88270), SITE(56777)); t88270; });
(void)({ const Value t88271[] = {s2_47013, TX(3809)}; call(G.note_5815, undefined, t88271, uint32_t(2)); });
}
}
if (truthy(({ const Value t88274 = get(e_47014, NM(1073), SITE(56778)); !truthy(t88274) ? t88274 : Value(!truthy(({ const Value t88272 = get(e_47014, NM(2253), SITE(56779)); ({ const Value t88273[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88272, NM(73), SITE(56780), t88273, uint32_t(1)); }); }))); }))) {
{
({ const Value t88275 = s2_47013; const Value t88277 = get(t88275, NM(1970), SITE(56781)); const double t88278 = (num(t88277) + 1.0); set(t88275, NM(1970), Value(t88278), SITE(56782)); t88278; });
if (less(get(s2_47013, NM(1970), SITE(56783)), Value(8.0), 3)) {
{
(void)({ const double t88279 = 0.0; set(s2_47013, NM(1970), Value(t88279), SITE(56784)); t88279; });
(void)({ const double t88280 = Jmax(0.0, (num(get(s2_47013, NM(2286), SITE(56785))) - 1.0)); set(s2_47013, NM(2286), Value(t88280), SITE(56786)); t88280; });
}
}
}
}
if (truthy(({ const Value t88286 = ({ const Value t88284 = ({ const Value t88281 = get(s2_47013, NM(2103), SITE(56787)); !truthy(t88281) ? t88281 : Value(equal(get(e_47014, NM(2252), SITE(56788)), TX(3615))); }); !truthy(t88284) ? t88284 : ({ const Value t88282 = listed({TX(3554), TX(3555)}); ({ const Value t88283[] = {get(e_47014, NM(83), SITE(56789))}; invoke(t88282, NM(443), SITE(56790), t88283, uint32_t(1)); }); }); }); !truthy(t88286) ? t88286 : ({ const Value t88285 = get(e_47014, NM(2162), SITE(56791)); truthy(t88285) ? t88285 : get(e_47014, NM(2210), SITE(56792)); }); }))) {
(void)({ const Value t88287 = lines7_47016; ({ const Value t88288[] = {TX(3810)}; invoke(t88287, NM(2), SITE(56793), t88288, uint32_t(1)); }); });
}
(void)({ const Value t88302 = made(SHAPE(974), {({ const Value t88289 = get(e_47014, NM(2210), SITE(56794)); truthy(t88289) ? t88289 : null; }), (truthy(get(e_47014, NM(1572), SITE(56802))) ? (truthy(get(e_47014, NM(2266), SITE(56795))) ? TX(3811) : TX(3812)) : (truthy(({ const bool t88292 = equal(get(e_47014, NM(83), SITE(56799)), TX(3555)); !t88292 ? Value(t88292) : ({ const Value t88290 = get(e_47014, NM(2104), SITE(56800)); ({ const Value t88291[] = {Value(function(w5938, "", 1, {}, 2))}; invoke(t88290, NM(73), SITE(56801), t88291, uint32_t(1)); }); }); })) ? (truthy(get(e_47014, NM(2266), SITE(56798))) ? TX(2882) : (truthy(get(get(e_47014, NM(127), SITE(56796)), NM(1037), SITE(56797))) ? TX(3813) : TX(3814))) : TX(2))), ({ const Value t88293[] = {get(e_47014, NM(2254), SITE(56803))}; call(G.added_5816, undefined, t88293, uint32_t(1)); }), get(e_47014, NM(91), SITE(56804)), Value(!!truthy(get(e_47014, NM(2266), SITE(56805)))), ({ const Value t88294 = get(e_47014, NM(2374), SITE(56806)); truthy(t88294) ? t88294 : TX(2); }), ({ Arr* t88295 = array(2); spread(t88295, ({ const Value t88296 = get(e_47014, NM(1884), SITE(56807)); truthy(t88296) ? t88296 : Value(array()); })); spread(t88295, lines7_47016); Value{t88295}; }), got_47018, get(e_47014, NM(2235), SITE(56808)), ({ const Value t88299 = ({ const Value t88297 = get(e_47014, NM(2104), SITE(56809)); ({ const Value t88298[] = {Value((-8.0))}; invoke(t88297, NM(74), SITE(56810), t88298, uint32_t(1)); }); }); ({ const Value t88300[] = {Value(function(w5939, "", 1, {e_47014}, 2))}; invoke(t88299, NM(16), SITE(56811), t88300, uint32_t(1)); }); }), ({ const Value t88301 = get(e_47014, NM(1870), SITE(56812)); truthy(t88301) ? t88301 : TX(2); })}); set(s2_47013, NM(2222), t88302, SITE(56813)); t88302; });
if (truthy(({ const Value t88308 = get(s2_47013, NM(2103), SITE(56814)); !truthy(t88308) ? t88308 : ({ const bool t88307 = !truthy(({ const Value t88303 = listed({TX(3554), TX(3555)}); ({ const Value t88304[] = {get(e_47014, NM(83), SITE(56815))}; invoke(t88303, NM(443), SITE(56816), t88304, uint32_t(1)); }); })); t88307 ? Value(t88307) : ({ const bool t88306 = equal(get(e_47014, NM(2252), SITE(56817)), TX(3615)); !t88306 ? Value(t88306) : ({ const Value t88305 = get(e_47014, NM(2162), SITE(56818)); truthy(t88305) ? t88305 : get(e_47014, NM(2210), SITE(56819)); }); }); }); }))) {
(void)({ const Value t88309 = null; set(s2_47013, NM(2103), t88309, SITE(56820)); t88309; });
}
(void)({ const Value t88310 = null; set(s2_47013, NM(2255), t88310, SITE(56821)); t88310; });
return undefined;
}
// function 176292
Value w5977(const Call& c) { (void)c;     Value x_47167 = c[0]; 
return ({ const Value t88919 = ({ Value t88915; t88915 = ({ const Value t88916 = get(x_47167, NM(2123), SITE(57380)); if (t88916.none()) goto L88914; lengthOf(t88916, SITE(57381)); }); L88914: t88915; }); !truthy(t88919) ? t88919 : ({ const Value t88917 = regex(TX(3969), ""); ({ const Value t88918[] = {get(x_47167, NM(442), SITE(57382))}; invoke(t88917, NM(72), SITE(57383), t88918, uint32_t(1)); }); }); });
}
// function 176300
Value w5988(const Call& c) { (void)c;     Value g_47184 = c[0]; 
return ({ const Value t88933 = get(g_47184, NM(107), SITE(57403)); ({ const Value t88934[] = {TX(3972)}; invoke(t88933, NM(201), SITE(57404), t88934, uint32_t(1)); }); });
}
// function 177374
Value w6040(const Call& c) { (void)c;     Value p2_47420 = c[0]; 
for (Walk t89509(listed({Value(0.15), Value(0.85)})); t89509.next();) { Value a2_47421 = t89509.now();
(void)({ const Value t89510 = p2_47420; ({ const Value t89511[] = {add(a2_47421, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1842), Value(0.02)}; invoke(t89510, NM(171), SITE(57800), t89511, uint32_t(6)); }); });
}
(void)({ const Value t89512 = p2_47420; ({ const Value t89513[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4133), Value(0.025)}; invoke(t89512, NM(117), SITE(57801), t89513, uint32_t(3)); }); });
(void)({ const Value t89514 = p2_47420; ({ const Value t89515[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4133), Value(0.025)}; invoke(t89514, NM(117), SITE(57802), t89515, uint32_t(3)); }); });
(void)({ const Value t89516 = p2_47420; ({ const Value t89517[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4133), Value(0.025)}; invoke(t89516, NM(117), SITE(57803), t89517, uint32_t(3)); }); });
return undefined;
}
// function 177455
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47457 = c[0]; 
return ({ const Value t89589[] = {p2_47457, made(SHAPE(999), {get(s2_47389, NM(2415), SITE(57848))})}; call(G.drum_2466, undefined, t89589, uint32_t(2)); });
}
// function 181679
Value w6398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48529 = c.fn->held_()[0]; const Value t2_48522 = c.fn->held_()[1]; const Value G23_48515 = c.fn->held_()[2]; const Value z_48521 = c.fn->held_()[3]; const Value P15_48514 = c.fn->held_()[4];  Value p_48535 = c[0]; 
if (less(t_48529, add(t2_48522, Value(0.7)), 1)) {
(void)({ const Value t92570[] = {p_48535, G23_48515}; call(G.wiper_6243, undefined, t92570, uint32_t(2)); });
}
if (less(t_48529, Value((num(get(z_48521, NM(174), SITE(59473))) - 1.5)), 1)) {
(void)({ const Value t92571 = p_48535; ({ const Value t92572[] = {Value((num(get(P15_48514, NM(117), SITE(59474))) - 0.5)), Value(1.06), Value(function(w6399, "", 1, {}, 2))}; invoke(t92571, NM(638), SITE(59475), t92572, uint32_t(3)); }); });
}
return undefined;
}
// at 182486
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49237 = num(c.fn->held_()[0]); const Value clear2_49238 = c.fn->held_()[1]; const Value c2_49235 = c.fn->held_()[2]; const Value G23_49236 = c.fn->held_()[3]; const Value d_49239 = c.fn->held_()[4]; const Value i_49240 = c.fn->held_()[5];  Value t_49241 = c[0]; 
Value y_49242 = ({ const Value t93783[] = {Value(y02_49237), clear2_49238, ({ const Value t93784[] = {t_49241, Value(0.25), Value(2.5)}; call(G.S39_6282, undefined, t93784, uint32_t(3)); })}; call(G.mix26_6278, undefined, t93783, uint32_t(3)); }); double dx_49243 = (1.05 * num(({ const Value t93785[] = {t_49241, Value(2.9), Value(4.3)}; call(G.S39_6282, undefined, t93785, uint32_t(3)); }))); Value h4_49244 = f6590(c2_49235, G23_49236, y_49242, dx_49243, (less(t_49241, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49241) * 9.0)))) : 0.0)); double swing3_49245 = (less(t_49241, Value(2.9), 1) ? ({ double t93786 = (0.05 * std::sin(((num(t_49241) - 2.9) * 5.0))); (t93786 * std::exp(((-(num(t_49241) - 2.9)) * 0.7))); }) : 0.0); Value m3_49246 = ({ Value t93790 = get(c2_49235, NM(425), SITE(60288)); Value t93791 = listed({listed({Value(0.0), ({ Value t93789 = get(h4_49244, NM(481), SITE(60289)); add(t93789, Value((num(d_49239) * num(({ const Value t93787[] = {Value(0.72), Value(0.62), ({ const Value t93788[] = {t_49241, Value(2.5), Value(2.9)}; call(G.S39_6282, undefined, t93788, uint32_t(3)); })}; call(G.mix26_6278, undefined, t93787, uint32_t(3)); }))))); }), (less(t_49241, Value(2.6), 0) ? TX(622) : TX(1386))})}); f6115(t_49241, t93790, t93791, made(SHAPE(273), {Value((-num(d_49239)))})); });
if (less(t_49241, Value(2.6), 0)) {
(void)({ Value t93793 = ({ Value t93792 = get(h4_49244, NM(481), SITE(60290)); add(t93792, Value((num(d_49239) * 0.42))); }); f6116(m3_49246, t93793, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49241) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93794 = ((less(t_49241, Value(2.9), 1) && less(t_49241, Value(4.3), 0)) ? Value(((-num(t_49241)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49246, NM(784), t93794, SITE(60291)); t93794; });
if (less(t_49241, Value(4.4), 1)) {
{
(void)({ const Value t93795 = TX(1212); set(m3_49246, NM(361), t93795, SITE(60292)); t93795; });
}
}
}
}
return made(SHAPE(1134), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1245)}), listed({m3_49246}), listed({Value(function(w6596, "", 1, {h4_49244, i_49240, Value(swing3_49245), c2_49235}, 2))}), Value(less(y_49242, Value((num(clear2_49238) - 0.02)), 0))});
}
// function 182543
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49305 = c[0]; 
return ({ const Value t93888[] = {p2_49305}; call(G.silencer_2451, undefined, t93888, uint32_t(1)); });
}
// function 183472
Value w6666(const Call& c) { (void)c;   const Value R6_49505 = c.fn->held_()[0];  Value v_49530 = c[0]; Value i_49531 = c[1]; 
return Value((num(v_49530) - num(element(get(R6_49505, NM(144), SITE(60565)), i_49531))));
}
// function 185004
Value w6683(const Call& c) { (void)c;     Value l_49617 = c[0]; 
return ({ const Value t94437 = global(NM(14), SITE(60706)); ({ Arr* t94438 = array(1); spread(t94438, ({ const Value t94439 = l_49617; ({ const Value t94440[] = {Value(function(w6684, "", 1, {}, 2))}; invoke(t94439, NM(16), SITE(60707), t94440, uint32_t(1)); }); })); const Value t94438r = invoke(t94437, NM(134), SITE(60708), t94438->a, uint32_t(t94438->n)); keep(t94438); t94438r; }); });
}
// function 185670
Value w6767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49937 = c.fn->held_()[0]; const Value s2_49938 = c.fn->held_()[1]; const Value n3_49939 = c.fn->held_()[2];   
return f6525(a2_49937, s2_49938, n3_49939, G.coatOf2_5828);
}
// function 197168
Value w6892(const Call& c) { Globals& G = *now_; (void)c;     Value v_50386 = c[0]; Value n3_50387 = c[1]; 
return ({ const Value t96697 = G.host4_6773; ({ const Value t96698[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50387), v_50386})}; invoke(t96697, NM(2539), SITE(62825), t96698, uint32_t(2)); }); });
}
// heatStep 197218
Value f6894(Value t_50397, double dt_50398) { Globals& G = *now_; 
Value h4_50399 = get(G.tour_7109, NM(2540), SITE(62858));
if (!truthy(h4_50399)) {
return undefined;
}
(void)({ const Value t96720 = h4_50399; const Value t96722 = get(t96720, NM(507), SITE(62859)); const Value t96723 = add(t96722, Value(dt_50398)); set(t96720, NM(507), t96723, SITE(62860)); t96723; });
if (!truthy(get(h4_50399, NM(1298), SITE(62861)))) {
{
(void)({ Value t96725 = G.tour_7109; ({ const Value t96724 = get(get(h4_50399, NM(1145), SITE(62862)), NM(103), SITE(62863)); set(t96725, NM(1912), t96724, SITE(62864)); t96724; }); });
if ((less(get(h4_50399, NM(507), SITE(62865)), Value(0.1), 1) && (std::fabs(num(({ const Value t96726 = get(t_50397, NM(1527), SITE(62866)); !t96726.none() ? t96726 : Value((num(get(t_50397, NM(1992), SITE(62867))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96727 = true; set(h4_50399, NM(1298), Value(t96727), SITE(62868)); t96727; });
}
}
}
(void)({ const Value t96728 = get(G.tour_7109, NM(1912), SITE(62869)); set(h4_50399, NM(81), t96728, SITE(62870)); t96728; });
(void)f6893(h4_50399, t_50397);
if (truthy(get(h4_50399, NM(2608), SITE(62871)))) {
(void)({ Value t96730 = get(h4_50399, NM(2608), SITE(62876)); ({ const Value t96729 = made(SHAPE(1239), {get(t_50397, NM(0), SITE(62872)), get(t_50397, NM(38), SITE(62873)), get(t_50397, NM(820), SITE(62874)), get(t_50397, NM(392), SITE(62875))}); set(t96730, NM(1892), t96729, SITE(62877)); t96729; }); });
}
if (!truthy(get(h4_50399, NM(2609), SITE(62878)))) {
(void)({ const Value t96731 = h4_50399; ({ const Value t96732[] = {Value(dt_50398), made(SHAPE(1240), {get(G.tour_7109, NM(1912), SITE(62879)), get(get(h4_50399, NM(1145), SITE(62880)), NM(8), SITE(62881)), Value(0.0), ({ const Value t96733 = get(t_50397, NM(1527), SITE(62882)); !t96733.none() ? t96733 : Value((num(get(t_50397, NM(1992), SITE(62883))) / 3.6)); }), Value(0.0)})}; invoke(t96731, NM(655), SITE(62884), t96732, uint32_t(2)); }); });
}
Value m3_50400 = ({ const Value t96734 = get(G.news_7133, NM(219), SITE(62885)); ({ const Value t96735[] = {h4_50399, get(h4_50399, NM(507), SITE(62886))}; invoke(t96734, NM(655), SITE(62887), t96735, uint32_t(2)); }); });
if (truthy(m3_50400)) {
(void)({ const Value t96736[] = {element(m3_50400, 0.0), element(m3_50400, 1.0), element(m3_50400, 2.0)}; call(G.say4_8494, undefined, t96736, uint32_t(3)); });
}
if ((!equal(get(get(h4_50399, NM(219), SITE(62888)), NM(1913), SITE(62889)), TX(2896)) || !truthy(get(get(h4_50399, NM(219), SITE(62890)), NM(2087), SITE(62891))))) {
return undefined;
}
(void)({ const Value t96738 = h4_50399; Value t96737 = get(t96738, NM(2610), SITE(62892)); if (t96737.none()) { t96737 = get(h4_50399, NM(507), SITE(62894)); set(t96738, NM(2610), t96737, SITE(62893)); } t96737; });
double wait_50401 = (truthy(get(get(h4_50399, NM(219), SITE(62895)), NM(143), SITE(62896))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50399, NM(555), SITE(62897))) && (({ Value t96739 = get(h4_50399, NM(507), SITE(62898)); (num(t96739) - num(get(h4_50399, NM(2610), SITE(62899)))); }) > 1.0))) {
{
(void)({ const bool t96740 = true; set(h4_50399, NM(555), Value(t96740), SITE(62900)); t96740; });
(void)f6896();
(void)f6844(false, undefined);
}
}
if (truthy(({ const Value t96743 = ({ const Value t96741 = get(h4_50399, NM(555), SITE(62901)); !truthy(t96741) ? t96741 : Value(!truthy(get(h4_50399, NM(2611), SITE(62902)))); }); !truthy(t96743) ? t96743 : Value((({ Value t96742 = get(h4_50399, NM(507), SITE(62903)); (num(t96742) - num(get(h4_50399, NM(2610), SITE(62904)))); }) > wait_50401)); }))) {
{
(void)({ const bool t96744 = true; set(h4_50399, NM(2611), Value(t96744), SITE(62905)); t96744; });
(void)f6844(true, undefined);
}
}
if (truthy(({ const Value t96746 = get(h4_50399, NM(555), SITE(62906)); !truthy(t96746) ? t96746 : Value(({ Value t96745 = get(h4_50399, NM(1311), SITE(62907)); !equal(t96745, get(get(h4_50399, NM(219), SITE(62908)), NM(2087), SITE(62909))); })); }))) {
(void)f6896();
}
return undefined;
}
// keepHeat 197248
Value f6895(Value h4_50402) { Globals& G = *now_; 
if (truthy(({ const Value t96748 = ({ const Value t96747 = get(h4_50402, NM(2568), SITE(62910)); truthy(t96747) ? t96747 : get(h4_50402, NM(2085), SITE(62911)); }); truthy(t96748) ? t96748 : get(G.S43_6792, NM(654), SITE(62912)); }))) {
return get(h4_50402, NM(2568), SITE(62913));
}
Value level2_50403 = (truthy(get(h4_50402, NM(1316), SITE(62915))) ? Value(0.0) : get(h4_50402, NM(677), SITE(62914))); Value old3_50404 = ({ const Value t96749[] = {get(get(h4_50402, NM(1831), SITE(62916)), NM(80), SITE(62917)), level2_50403}; call(G.heatBest_7139, undefined, t96749, uint32_t(2)); }); Value t_50405 = (truthy(({ const Value t96751 = get(get(h4_50402, NM(219), SITE(62920)), NM(143), SITE(62921)); truthy(t96751) ? t96751 : get(get(h4_50402, NM(219), SITE(62922)), NM(2268), SITE(62923)); })) ? Value(0.0) : ({ const Value t96750 = get(get(h4_50402, NM(1072), SITE(62918)), NM(507), SITE(62919)); truthy(t96750) ? t96750 : Value(0.0); })); bool fresh5_50406 = (less(t_50405, Value(0.0), 1) && !truthy(({ const Value t96752 = old3_50404; !truthy(t96752) ? t96752 : Value(less(get(old3_50404, NM(174), SITE(62924)), t_50405, 2)); })));
if (fresh5_50406) {
(void)({ const Value t96753 = G.store4_5158; ({ const Value t96754[] = {({ const Value t96755[] = {get(get(h4_50402, NM(1831), SITE(62925)), NM(80), SITE(62926)), level2_50403}; call(G.heatKey_7138, undefined, t96755, uint32_t(2)); }), made(SHAPE(1241), {t_50405, get(G.S43_6792, NM(532), SITE(62927))})}; invoke(t96753, NM(76), SITE(62928), t96754, uint32_t(2)); }); });
}
return ({ const Value t96760 = made(SHAPE(1242), {(fresh5_50406 ? t_50405 : ({ const Value t96759 = ({ Value t96757; t96757 = ({ const Value t96758 = old3_50404; if (t96758.none()) goto L96756; get(t96758, NM(174), SITE(62929)); }); L96756: t96757; }); truthy(t96759) ? t96759 : Value(0.0); })), Value(fresh5_50406)}); set(h4_50402, NM(2568), t96760, SITE(62930)); t96760; });
}
// name 71
Value w6957(const Call& c) { (void)c; Value self = c.self;    Value kind3_50572 = c[0]; 
return element(element(get(self, NM(780), SITE(64287)), kind3_50572), 1.0);
}
// band 722
Value w7029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98635 = ({ const Value t98633 = ({ const bool t98632 = (equal(get(G.HUD_71, NM(474), SITE(64947)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64948)), Value(2.0))); !t98632 ? Value(t98632) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98633) ? t98633 : get(G.upright_67, NM(2579), SITE(64949)); }); !truthy(t98635) ? t98635 : ({ const Value t98634 = get(G.HUD_71, NM(800), SITE(64950)); truthy(t98634) ? t98634 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// pour 1017
Value f7098(Value l_51054, double y_51055, double W9_51056, Value S44_51016, Value x_51034, double full_51031) { 
if (!truthy(get(S44_51016, NM(1275), SITE(65474)))) {
return undefined;
}
(void)({ const Value t99216 = TX(5448); set(x_51034, NM(27), t99216, SITE(65475)); t99216; });
(void)({ const Value t99217 = x_51034; ({ const Value t99218[] = {l_51054, Value(y_51055), Value(W9_51056), Value(2.5)}; invoke(t99217, NM(46), SITE(65476), t99218, uint32_t(4)); }); });
(void)({ const Value t99219 = TX(12); set(x_51034, NM(27), t99219, SITE(65477)); t99219; });
(void)({ const Value t99220 = x_51034; ({ const Value t99221[] = {l_51054, Value(y_51055), Value(((W9_51056 * full_51031) / 60.0)), Value(2.5)}; invoke(t99220, NM(46), SITE(65478), t99221, uint32_t(4)); }); });
return undefined;
}
// kmh 1454
double f7155(Value r4_51367, Value k_51368) { Globals& G = *now_; 
return ({ double t99836 = ((((num(r4_51367) * M_PI) / 30.0) / num(k_51368)) * 3.6); (t99836 * num(get(G.U_21, NM(152), SITE(66006)))); });
}
// live 1859
Value w7199(const Call& c) { (void)c;   const Value fuel2_51384 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value volt2_51386 = c.fn->held_()[3]; const Value SOFT11_51396 = c.fn->held_()[4];  Value p_51615 = c[0]; Value S44_51616 = c[1]; Value D11_51617 = c[2]; Value v_51618 = c[3]; 
Value t_51619 = get(v_51618, NM(174), SITE(66346));
double y_51620 = (12.0 - (76.0 * num(({ const Value t100407[] = {t_51619, D11_51617}; call(fuel2_51384, undefined, t100407, uint32_t(2)); }))));
(void)({ const Value t100408 = p_51615; ({ const Value t100409[] = {Value(81.0), Value((y_51620 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100408, NM(120), SITE(66347), t100409, uint32_t(5)); }); });
(void)({ const Value t100410 = p_51615; ({ const Value t100411[] = {Value(114.0), Value((-34.0)), ({ const Value t100412[] = {Value(((-44.0) + (88.0 * num(({ const Value t100413[] = {({ const Value t100414[] = {t_51619}; call(volt2_51386, undefined, t100414, uint32_t(1)); })}; call(clamp66_51380, undefined, t100413, uint32_t(1)); })))))}; call(clk2_51378, undefined, t100412, uint32_t(1)); }), TX(1392), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100410, NM(1520), SITE(66348), t100411, uint32_t(9)); }); });
(void)({ const Value t100415 = p_51615; ({ const Value t100416[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100417 = get(v_51618, NM(220), SITE(66349)); !truthy(t100417) ? t100417 : Value(!truthy(get(t_51619, NM(2543), SITE(66350)))); }), TX(5664)}; invoke(t100415, NM(133), SITE(66351), t100416, uint32_t(6)); }); });
(void)f7160(p_51615, get(v_51618, NM(1119), SITE(66352)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51396);
(void)({ const Value t100418 = p_51615; ({ const Value t100419[] = {get(v_51618, NM(2755), SITE(66353)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t100418, NM(39), SITE(66354), t100419, uint32_t(6)); }); });
(void)({ const Value t100420 = p_51615; ({ const Value t100421[] = {get(v_51618, NM(38), SITE(66355)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100422 = v_51618; ({ const Value t100423[] = {TX(5668), TX(5677)}; invoke(t100422, NM(190), SITE(66356), t100423, uint32_t(2)); }); }), ({ Obj* t100424 = object(2); copyInto(t100424, SOFT11_51396); t100424->put(NM(1961), Value(18.0)); Value{t100424}; })}; invoke(t100420, NM(2747), SITE(66357), t100421, uint32_t(6)); }); });
(void)({ const Value t100425 = p_51615; ({ const Value t100426[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100427 = p_51615; ({ const Value t100428[] = {S44_51616, get(v_51618, NM(0), SITE(66358))}; invoke(t100427, NM(1510), SITE(66359), t100428, uint32_t(2)); }); }), TX(1392), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100425, NM(1520), SITE(66360), t100426, uint32_t(8)); }); });
(void)({ const Value t100429 = p_51615; ({ const Value t100430[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100429, NM(349), SITE(66361), t100430, uint32_t(4)); }); });
return undefined;
}
// back 3009
Value w7285(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52271 = c[0]; Value S44_52272 = c[1]; Value D11_52273 = c[2]; 
Value W9_52274 = TX(5772); Value st6_52275 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102107 = p_52271; ({ const Value t102108[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t102109 = p_52271; ({ const Value t102110[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6009), TX(6010), TX(6011)}; invoke(t102109, NM(335), SITE(67344), t102110, uint32_t(7)); }); }), TX(6012), Value(1.4)}; invoke(t102107, NM(509), SITE(67345), t102108, uint32_t(5)); }); });
{ double i_52276 = 0.0;
for (; (i_52276 < 60.0); (i_52276 = (i_52276 + 1.0))) {
(void)({ const Value t102112 = p_52271; ({ const Value t102113[] = {TX(6013), Value(0.7), Value(((-180.0) + Jmod((i_52276 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52276 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52276 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52276 * 37.0), 14.0)))}; invoke(t102112, NM(49), SITE(67346), t102113, uint32_t(6)); }); });
} }
(void)({ const Value t102114 = p_52271; ({ const Value t102115[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5544), TX(6014), Value(1.0)}; invoke(t102114, NM(509), SITE(67347), t102115, uint32_t(5)); }); });
for (Walk t102116(({ Arr* t102118 = array(3); t102118->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t102118->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t102118, ({ const Value t102119 = get(self, NM(1262), SITE(67348)); ({ const Value t102120[] = {Value(function(w7286, "", 1, {}, 2))}; invoke(t102119, NM(16), SITE(67349), t102120, uint32_t(1)); }); })); Value{t102118}; })); t102116.next();) { const Value t102117 = listOf(t102116.now()); Value x_52278 = element(t102117, 0.0); Value y_52279 = element(t102117, 1.0); Value r4_52280 = element(t102117, 2.0);
{
(void)({ const Value t102121 = p_52271; ({ const Value t102122[] = {x_52278, y_52279, r4_52280, Value(1.4), TX(6015)}; invoke(t102121, NM(48), SITE(67350), t102122, uint32_t(5)); }); });
(void)({ const Value t102123 = p_52271; ({ const Value t102124[] = {x_52278, y_52279, Value((num(r4_52280) - 1.0)), TX(5685)}; invoke(t102123, NM(349), SITE(67351), t102124, uint32_t(4)); }); });
}
}
(void)({ const Value t102125 = p_52271; ({ const Value t102126[] = {S44_52272, get(S44_52272, NM(24), SITE(67352)), get(S44_52272, NM(130), SITE(67353)), Value(52.4), Value(4.0), TX(5951)}; invoke(t102125, NM(1121), SITE(67354), t102126, uint32_t(6)); }); });
(void)({ const Value t102127 = p_52271; ({ const Value t102128[] = {S44_52272, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52274, W9_52274, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t102127, NM(2748), SITE(67355), t102128, uint32_t(3)); }); });
(void)({ const Value t102129 = p_52271; ({ const Value t102130[] = {S44_52272, Value(40.0), Value(10.6), W9_52274, made(SHAPE(1298), {st6_52275, TX(5795)})}; invoke(t102129, NM(2749), SITE(67356), t102130, uint32_t(5)); }); });
(void)({ const Value t102131 = p_52271; ({ const Value t102132[] = {add(add(TX(5534), get(S44_52272, NM(2750), SITE(67357))), TX(5953)), Value(58.0), Value(22.0), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t102131, NM(440), SITE(67358), t102132, uint32_t(6)); }); });
(void)({ const Value t102133[] = {p_52271, Value((-58.0)), Value(4.0), Value(55.0), f7161(D11_52273, TOP17_51400, bodyOf3_51390), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52275, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51408, undefined, t102133, uint32_t(6)); });
(void)({ const Value t102134 = p_52271; ({ const Value t102135[] = {get(U2_51389, NM(126), SITE(67359)), Value((-58.0)), Value(22.0), Value(6.4), TX(5950)}; invoke(t102134, NM(440), SITE(67360), t102135, uint32_t(5)); }); });
for (Walk t102136(({ const Value t102139 = get(self, NM(1262), SITE(67361)); invoke(t102139, NM(71), SITE(67362), nullptr, uint32_t(0)); })); t102136.next();) { const Value t102137 = listOf(t102136.now()); Value i_52281 = element(t102137, 0.0); const Value t102138 = listOf(element(t102137, 1.0)); Value X_52282 = element(t102138, 0.0); Value y_52283 = element(t102138, 1.0); Value n3_52284 = element(t102138, 2.0); Value a2_52285 = element(t102138, 3.0); Value b_52286 = element(t102138, 4.0); Value r4_52287 = element(t102138, 5.0);
{
double f3_52288 = (num(r4_52287) / 26.0);
{ double k_52289 = 0.0;
for (; (k_52289 <= 8.0); (k_52289 = (k_52289 + 1.0))) {
{
Value w_52290 = ({ const Value t102141[] = {Value(((-120.0) + (30.0 * k_52289)))}; call(clk2_51378, undefined, t102141, uint32_t(1)); }); double c2_52291 = std::cos(num(w_52290)); double s2_52292 = std::sin(num(w_52290)); bool q2_52293 = (Jmod(k_52289, 4.0) == 0.0);
(void)({ const Value t102142 = p_52271; ({ const Value t102143[] = {((less(i_52281, Value(2.0), 0) ? (k_52289 == 8.0) : (equal(i_52281, Value(4.0)) && (k_52289 == 0.0))) ? TX(5954) : W9_52274), Value((q2_52293 ? 1.9 : 1.0)), add(X_52282, Value((c2_52291 * num(r4_52287)))), add(y_52283, Value((s2_52292 * num(r4_52287)))), add(X_52282, Value(((c2_52291 * (q2_52293 ? 20.0 : 22.6)) * f3_52288))), add(y_52283, Value(((s2_52292 * (q2_52293 ? 20.0 : 22.6)) * f3_52288)))}; invoke(t102142, NM(49), SITE(67363), t102143, uint32_t(6)); }); });
}
} }
if (truthy(n3_52284)) {
{
(void)({ const Value t102144 = p_52271; ({ const Value t102145[] = {a2_52285, Value((num(X_52282) - (14.0 * f3_52288))), add(y_52283, Value((14.0 * f3_52288))), Value(6.0), W9_52274, ({ Obj* t102146 = object(2); copyInto(t102146, st6_52275); t102146->put(NM(1961), Value((16.0 * f3_52288))); Value{t102146}; })}; invoke(t102144, NM(2747), SITE(67364), t102145, uint32_t(6)); }); });
(void)({ const Value t102147 = p_52271; ({ const Value t102148[] = {b_52286, add(X_52282, Value((14.0 * f3_52288))), add(y_52283, Value((14.0 * f3_52288))), Value(6.0), W9_52274, ({ Obj* t102149 = object(2); copyInto(t102149, st6_52275); t102149->put(NM(1961), Value((16.0 * f3_52288))); Value{t102149}; })}; invoke(t102147, NM(2747), SITE(67365), t102148, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102150 = p_52271; ({ const Value t102151[] = {a2_52285, Value((num(X_52282) - 10.0)), add(y_52283, Value(8.0)), Value(6.4), W9_52274, made(SHAPE(186), {Value(5.0)})}; invoke(t102150, NM(440), SITE(67366), t102151, uint32_t(6)); }); });
(void)({ const Value t102152 = p_52271; ({ const Value t102153[] = {b_52286, add(X_52282, Value(10.0)), add(y_52283, Value(8.0)), Value(6.4), W9_52274, made(SHAPE(186), {Value(5.0)})}; invoke(t102152, NM(440), SITE(67367), t102153, uint32_t(6)); }); });
}
}
(void)({ const Value t102154 = p_52271; ({ const Value t102155[] = {({ const Value t102156 = n3_52284; truthy(t102156) ? t102156 : TX(5491); }), X_52282, add(y_52283, Value((21.5 * f3_52288))), Value(5.0), TX(5950), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102154, NM(440), SITE(67368), t102155, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3233
Value w7306(const Call& c) { (void)c;   const Value p_52422 = c.fn->held_()[0];  const Value t102479 = listOf(c[0]); Value c2_52433 = element(t102479, 0.0); Value on14_52434 = element(t102479, 1.0); Value i_52435 = c[1]; 
return ({ const Value t102480 = p_52422; ({ const Value t102481[] = {Value(((-20.0) + (num(i_52435) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52434) ? c2_52433 : TX(5539))}; invoke(t102480, NM(488), SITE(67547), t102481, uint32_t(6)); }); });
}
// pos 6589
Value w7590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53964 = c[0]; Value r4_53965 = c[1]; 
Value f3_53966 = ({ const Value t106469[] = {Value((num(r4_53965) / num(get(S44_53964, NM(130), SITE(70094)))))}; call(G.clamp2_136, undefined, t106469, uint32_t(1)); });
return listed({({ const Value t106470 = self; ({ const Value t106471[] = {f3_53966}; invoke(t106470, NM(481), SITE(70095), t106471, uint32_t(1)); }); }), Value((num(({ const Value t106472 = self; ({ const Value t106473[] = {f3_53966}; invoke(t106472, NM(807), SITE(70096), t106473, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// arc 6887
Value w7620(const Call& c) { (void)c;     Value p_54094 = c[0]; Value S44_54095 = c[1]; Value col_54096 = c[2]; 
{ double i_54097 = 0.0;
for (; (i_54097 < 48.0); (i_54097 = (i_54097 + 1.0))) {
{
Value c2_54098 = ({ const Value t106908[] = {Value(({ double t106909 = ((i_54097 + 0.5) / 48.0); (t106909 * num(get(S44_54095, NM(130), SITE(70396)))); }))}; call(col_54096, undefined, t106908, uint32_t(1)); });
if (truthy(c2_54098)) {
(void)({ const Value t106910 = p_54094; ({ const Value t106911[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_54098, add(({ const Value t106912 = p_54094; ({ const Value t106913[] = {S44_54095, Value(({ double t106914 = (i_54097 / 48.0); (t106914 * num(get(S44_54095, NM(130), SITE(70397)))); }))}; invoke(t106912, NM(1510), SITE(70398), t106913, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106915 = p_54094; ({ const Value t106916[] = {S44_54095, Value(({ double t106917 = ((i_54097 + 1.0) / 48.0); (t106917 * num(get(S44_54095, NM(130), SITE(70399)))); }))}; invoke(t106915, NM(1510), SITE(70400), t106916, uint32_t(2)); }); })) - 0.009))}; invoke(t106910, NM(48), SITE(70401), t106911, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// TEMPS 7554
Value w7693(const Call& c) { (void)c;     Value p_54496 = c[0]; Value v_54497 = c[1]; Value x_54498 = c[2]; Value y_54499 = c[3]; Value w_54500 = c[4]; Value col_54501 = c[5]; Value dim15_54502 = c[6]; Value t107790 = c[7]; if (t107790.undef()) t107790 = Value(2.5); Value gap3_54503 = t107790; 
(void)({ const Value t107791 = listed({listed({TX(5976), Value(((num(get(v_54497, NM(777), SITE(71342))) - 40.0) / 90.0)), Value(less(get(v_54497, NM(777), SITE(71343)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54497, NM(2544), SITE(71344))) - 40.0) / 110.0)), Value(less(get(v_54497, NM(2544), SITE(71345)), Value(135.0), 1))}), listed({TX(622), get(v_54497, NM(685), SITE(71346)), Value(less(get(v_54497, NM(685), SITE(71347)), Value(0.1), 0))})}); ({ const Value t107792[] = {Value(function(w7694, "", 2, {p_54496, x_54498, y_54499, gap3_54503, dim15_54502, w_54500, col_54501}, 2))}; invoke(t107791, NM(21), SITE(71348), t107792, uint32_t(1)); }); });
return undefined;
}
// tints 8263
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108475 = get(self, NM(207), SITE(71986)); ({ const Value t108476[] = {Value(function(w7774, "", 1, {}, 2))}; invoke(t108475, NM(16), SITE(71987), t108476, uint32_t(1)); }); });
}
// ov2 11012
Value w8032(const Call& c) { (void)c;     Value x_56108 = c[0]; Value y_56109 = c[1]; Value a2_56110 = c[2]; Value t111180 = c[3]; if (t111180.undef()) t111180 = a2_56110; Value b_56111 = t111180; 
return glue({TX(89), Value((num(x_56108) - num(a2_56110))), TX(1), y_56109, TX(6902), a2_56110, TX(1), b_56111, TX(2758), add(x_56108, a2_56110), TX(1), y_56109, TX(6902), a2_56110, TX(1), b_56111, TX(2758), Value((num(x_56108) - num(a2_56110))), TX(1), y_56109, TX(91)});
}
// function 11062
Value w8044(const Call& c) { (void)c;   const double rise_56180 = num(c.fn->held_()[0]);  const Value t111251 = listOf(c[0]); Value z_56184 = element(t111251, 0.0); Value h4_56185 = element(t111251, 1.0); 
return listed({z_56184, add(h4_56185, Value(rise_56180))});
}
// function 11202
Value w8064(const Call& c) { (void)c;   const Value K2_56223 = c.fn->held_()[0];  Value s2_56240 = c[0]; 
return ({ const Value t111451 = K2_56223; ({ const Value t111452[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56240) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56240) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111451, NM(496), SITE(74166), t111452, uint32_t(5)); }); });
}
// function 11822
Value w8122(const Call& c) { (void)c;   const Value P15_56409 = c.fn->held_()[0]; const Value s2_56410 = c.fn->held_()[1];   
return f108(P15_56409, Value((num(s2_56410) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// nose 11906
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56432 = c[0]; 
(void)({ Value t112040 = ({ const Value t112039[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t112039, uint32_t(4)); }); f97(P15_56432, t112040, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112041 = P15_56432; ({ const Value t112042[] = {({ const Value t112043[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t112043, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t112041, NM(128), SITE(74329), t112042, uint32_t(4)); }); });
(void)({ const Value t112044 = P15_56432; ({ const Value t112045[] = {TX(143), ({ const Value t112046[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t112046, uint32_t(4)); })}; invoke(t112044, NM(133), SITE(74330), t112045, uint32_t(2)); }); });
Value d_56433 = ({ const Value t112047[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112047, uint32_t(7)); });
(void)({ const Value t112048[] = {P15_56432, d_56433, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t112048, uint32_t(4)); });
{ double x_56434 = 4.0;
for (; (x_56434 < 36.0); (void)(x_56434 = (x_56434 + 5.0))) {
(void)({ const Value t112050 = P15_56432; ({ const Value t112051[] = {glue({TX(89), Value(x_56434), TX(6976), Value((x_56434 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t112050, NM(128), SITE(74331), t112051, uint32_t(4)); }); });
} }
(void)({ const Value t112052 = P15_56432; ({ const Value t112053[] = {d_56433, Value(1.3), TX(152), Value(0.9)}; invoke(t112052, NM(117), SITE(74332), t112053, uint32_t(4)); }); });
(void)({ const Value t112054 = P15_56432; ({ const Value t112055[] = {({ const Value t112056[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t112056, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t112054, NM(116), SITE(74333), t112055, uint32_t(3)); }); });
(void)({ const Value t112057[] = {P15_56432, ({ const Value t112058[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t112058, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t112057, uint32_t(4)); });
(void)({ const Value t112059 = P15_56432; ({ const Value t112060[] = {({ const Value t112061[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t112061, uint32_t(4)); }), TX(70)}; invoke(t112059, NM(129), SITE(74334), t112060, uint32_t(2)); }); });
(void)f107(P15_56432, 72.0, 34.0, 3.8);
return undefined;
}
// lid 12342
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56516 = c[0]; 
(void)({ const Value t112463 = P15_56516; ({ const Value t112464[] = {({ const Value t112465[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112465, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112463, NM(116), SITE(74461), t112464, uint32_t(3)); }); });
(void)({ const Value t112466 = P15_56516; ({ const Value t112467[] = {({ const Value t112468[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112468, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112466, NM(116), SITE(74462), t112467, uint32_t(3)); }); });
return undefined;
}
// nose 12694
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56578 = c[0]; 
Value v_56579 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56578, v_56579, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112937[] = {P15_56578, ({ Arr* t112938 = array(1); spread(t112938, v_56579); const Value t112938r = call(G.pan_447, undefined, t112938->a, uint32_t(t112938->n)); keep(t112938); t112938r; }), Value(function(w8186, "", 0, {P15_56578}, 2))}; call(G.inside3_452, undefined, t112937, uint32_t(3)); });
(void)({ const Value t112939[] = {P15_56578, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112939, uint32_t(3)); });
(void)({ Value t112941 = ({ const Value t112940[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112940, uint32_t(4)); }); f97(P15_56578, t112941, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112942 = P15_56578; ({ const Value t112943[] = {({ const Value t112944[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112944, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112942, NM(128), SITE(74590), t112943, uint32_t(4)); }); });
(void)({ const Value t112945 = P15_56578; ({ const Value t112946[] = {TX(143), ({ const Value t112947[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112947, uint32_t(4)); })}; invoke(t112945, NM(133), SITE(74591), t112946, uint32_t(2)); }); });
(void)({ const Value t112948[] = {P15_56578, ({ const Value t112949[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112949, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112948, uint32_t(4)); });
(void)({ const Value t112950[] = {P15_56578, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112950, uint32_t(6)); });
(void)({ const Value t112951[] = {P15_56578, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7266, undefined, t112951, uint32_t(7)); });
(void)({ const Value t112952[] = {P15_56578, Value(57.0), TX(121)}; call(G.plate_7267, undefined, t112952, uint32_t(3)); });
(void)({ const Value t112953 = P15_56578; ({ const Value t112954[] = {({ const Value t112955[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112955, uint32_t(4)); }), TX(70)}; invoke(t112953, NM(129), SITE(74592), t112954, uint32_t(2)); }); });
(void)f107(P15_56578, 88.0, 57.0, 4.6);
(void)({ const Value t112956 = P15_56578; ({ const Value t112957[] = {({ const Value t112958[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112958, uint32_t(5)); }), TX(149)}; invoke(t112956, NM(129), SITE(74593), t112957, uint32_t(2)); }); });
return undefined;
}
// face 12825
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56591 = c[0]; 
(void)({ const Value t113037 = P15_56591; ({ const Value t113038[] = {({ const Value t113039[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t113039, uint32_t(4)); }), TX(165)}; invoke(t113037, NM(116), SITE(74615), t113038, uint32_t(2)); }); });
return undefined;
}
// rear 16286
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57276 = c[0]; 
Value B14_57277 = ({ const Value t116795[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116795, uint32_t(2)); });
(void)({ const Value t116796 = P15_57276; ({ const Value t116797[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116796, NM(150), SITE(75834), t116797, uint32_t(3)); }); });
(void)({ const Value t116798 = P15_57276; ({ const Value t116799[] = {({ const Value t116800[] = {TX(7254)}; call(G.m_577, undefined, t116800, uint32_t(1)); }), TX(70)}; invoke(t116798, NM(116), SITE(75835), t116799, uint32_t(2)); }); });
(void)({ const Value t116801 = P15_57276; ({ const Value t116802[] = {B14_57277}; invoke(t116801, NM(116), SITE(75836), t116802, uint32_t(1)); }); });
(void)({ const Value t116803[] = {P15_57276, B14_57277, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116803, uint32_t(6)); });
(void)({ const Value t116804 = P15_57276; ({ const Value t116805[] = {({ const Value t116806[] = {TX(7255)}; call(G.m_577, undefined, t116806, uint32_t(1)); }), TX(70)}; invoke(t116804, NM(116), SITE(75837), t116805, uint32_t(2)); }); });
(void)({ const Value t116807 = P15_57276; ({ const Value t116808[] = {({ const Value t116809[] = {TX(7256)}; call(G.m_577, undefined, t116809, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116807, NM(127), SITE(75838), t116808, uint32_t(4)); }); });
(void)({ const Value t116810 = P15_57276; ({ const Value t116811[] = {({ const Value t116812[] = {TX(7257)}; call(G.s_576, undefined, t116812, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116810, NM(135), SITE(75839), t116811, uint32_t(4)); }); });
(void)({ const Value t116813 = P15_57276; ({ const Value t116814[] = {({ const Value t116815[] = {TX(7258)}; call(G.s_576, undefined, t116815, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116813, NM(128), SITE(75840), t116814, uint32_t(4)); }); });
(void)({ const Value t116816 = P15_57276; ({ const Value t116817[] = {({ const Value t116818[] = {TX(7259)}; call(G.s_576, undefined, t116818, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116816, NM(135), SITE(75841), t116817, uint32_t(4)); }); });
(void)({ const Value t116819 = P15_57276; ({ const Value t116820[] = {({ const Value t116821[] = {TX(7260)}; call(G.m_577, undefined, t116821, uint32_t(1)); }), TX(120)}; invoke(t116819, NM(116), SITE(75842), t116820, uint32_t(2)); }); });
(void)({ const Value t116822 = P15_57276; ({ const Value t116823[] = {({ const Value t116824[] = {TX(7260)}; call(G.m_577, undefined, t116824, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116822, NM(127), SITE(75843), t116823, uint32_t(4)); }); });
(void)({ const Value t116825 = P15_57276; ({ const Value t116826[] = {({ const Value t116827[] = {TX(7261)}; call(G.m_577, undefined, t116827, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.7)})})}; invoke(t116825, NM(127), SITE(75844), t116826, uint32_t(4)); }); });
(void)({ const Value t116828 = P15_57276; ({ const Value t116829[] = {({ const Value t116830[] = {TX(7262)}; call(G.s_576, undefined, t116830, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116828, NM(117), SITE(75845), t116829, uint32_t(4)); }); });
Value H7_57278 = ({ const Value t116831[] = {TX(7263)}; call(G.m_577, undefined, t116831, uint32_t(1)); });
(void)({ const Value t116832 = P15_57276; ({ const Value t116833[] = {H7_57278, TX(281), Value(0.5)}; invoke(t116832, NM(116), SITE(75846), t116833, uint32_t(3)); }); });
(void)({ const Value t116834 = P15_57276; ({ const Value t116835[] = {H7_57278, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1973), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1973), Value(0.25)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t116834, NM(127), SITE(75847), t116835, uint32_t(4)); }); });
(void)({ const Value t116836[] = {P15_57276, B14_57277, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116836, uint32_t(6)); });
(void)({ const Value t116837 = P15_57276; ({ const Value t116838[] = {({ const Value t116839[] = {TX(7264)}; call(G.s_576, undefined, t116839, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116837, NM(128), SITE(75848), t116838, uint32_t(4)); }); });
(void)({ const Value t116840 = P15_57276; ({ const Value t116841[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116840, NM(117), SITE(75849), t116841, uint32_t(4)); }); });
(void)({ const Value t116842 = P15_57276; ({ const Value t116843[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116842, NM(128), SITE(75850), t116843, uint32_t(4)); }); });
(void)({ const Value t116844 = P15_57276; ({ const Value t116845[] = {({ const Value t116846[] = {TX(7267)}; call(G.s_576, undefined, t116846, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116844, NM(128), SITE(75851), t116845, uint32_t(4)); }); });
for (Walk t116847(listed({TX(7268), TX(7269)})); t116847.next();) { Value L5_57280 = t116847.now();
{
(void)({ const Value t116848 = P15_57276; ({ const Value t116849[] = {({ const Value t116850[] = {L5_57280}; call(G.s_576, undefined, t116850, uint32_t(1)); }), TX(152)}; invoke(t116848, NM(129), SITE(75852), t116849, uint32_t(2)); }); });
(void)({ const Value t116851 = P15_57276; ({ const Value t116852[] = {({ const Value t116853[] = {L5_57280}; call(G.s_576, undefined, t116853, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116851, NM(128), SITE(75853), t116852, uint32_t(4)); }); });
}
}
for (Walk t116854(listed({TX(7270), TX(7271)})); t116854.next();) { Value L5_57281 = t116854.now();
{
(void)({ const Value t116855 = P15_57276; ({ const Value t116856[] = {TX(60), ({ const Value t116857[] = {L5_57281}; call(G.s_576, undefined, t116857, uint32_t(1)); })}; invoke(t116855, NM(133), SITE(75854), t116856, uint32_t(2)); }); });
(void)({ const Value t116858 = P15_57276; ({ const Value t116859[] = {({ const Value t116860[] = {L5_57281}; call(G.s_576, undefined, t116860, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116858, NM(135), SITE(75855), t116859, uint32_t(4)); }); });
}
}
for (Walk t116861(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116861.next();) { const Value t116862 = listOf(t116861.now()); Value a2_57282 = element(t116862, 0.0); Value b_57283 = element(t116862, 1.0);
(void)({ const Value t116863 = P15_57276; ({ const Value t116864[] = {glue({TX(89), a2_57282, TX(7272), add(a2_57282, Value(1.2)), TX(7273), add(a2_57282, Value(3.4)), TX(7274), Value((num(add(a2_57282, b_57283)) / 2.0)), TX(7275), Value((num(b_57283) - 3.4)), TX(7274), Value((num(b_57283) - 1.2)), TX(7273), b_57283, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116863, NM(128), SITE(75856), t116864, uint32_t(4)); }); });
}
(void)({ const Value t116865 = P15_57276; ({ const Value t116866[] = {TX(287), ({ const Value t116867[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116867, uint32_t(5)); }), TX(6947)}; invoke(t116865, NM(133), SITE(75857), t116866, uint32_t(3)); }); });
(void)({ const Value t116868 = P15_57276; ({ const Value t116869[] = {({ const Value t116870[] = {TX(7277)}; call(G.m_577, undefined, t116870, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t116868, NM(127), SITE(75858), t116869, uint32_t(4)); }); });
(void)({ const Value t116871 = P15_57276; ({ const Value t116872[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116871, NM(117), SITE(75859), t116872, uint32_t(4)); }); });
(void)({ const Value t116873 = P15_57276; ({ const Value t116874[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116873, NM(128), SITE(75860), t116874, uint32_t(4)); }); });
(void)({ const Value t116875 = P15_57276; ({ const Value t116876[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116875, NM(136), SITE(75861), t116876, uint32_t(4)); }); });
(void)({ const Value t116877 = P15_57276; ({ const Value t116878[] = {({ const Value t116879[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116879, uint32_t(5)); }), TX(70)}; invoke(t116877, NM(129), SITE(75862), t116878, uint32_t(2)); }); });
(void)({ const Value t116880 = P15_57276; ({ const Value t116881[] = {TX(144), ({ const Value t116882[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116882, uint32_t(5)); })}; invoke(t116880, NM(133), SITE(75863), t116881, uint32_t(2)); }); });
(void)({ const Value t116883 = P15_57276; ({ const Value t116884[] = {({ const Value t116885[] = {TX(7280)}; call(G.s_576, undefined, t116885, uint32_t(1)); }), TX(6947)}; invoke(t116883, NM(129), SITE(75864), t116884, uint32_t(2)); }); });
(void)({ const Value t116886 = P15_57276; ({ const Value t116887[] = {({ const Value t116888[] = {TX(7280)}; call(G.s_576, undefined, t116888, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116886, NM(128), SITE(75865), t116887, uint32_t(4)); }); });
(void)({ const Value t116889[] = {P15_57276, B14_57277, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116889, uint32_t(6)); });
(void)({ const Value t116890 = P15_57276; ({ const Value t116891[] = {({ const Value t116892[] = {TX(7281)}; call(G.s_576, undefined, t116892, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116890, NM(117), SITE(75866), t116891, uint32_t(4)); }); });
Value D11_57279 = ({ const Value t116893[] = {TX(7282)}; call(G.m_577, undefined, t116893, uint32_t(1)); });
(void)({ const Value t116894 = P15_57276; ({ const Value t116895[] = {D11_57279, TX(119)}; invoke(t116894, NM(116), SITE(75867), t116895, uint32_t(2)); }); });
(void)({ const Value t116896 = P15_57276; ({ const Value t116897[] = {D11_57279, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116896, NM(127), SITE(75868), t116897, uint32_t(4)); }); });
(void)({ const Value t116898 = P15_57276; ({ const Value t116899[] = {({ const Value t116900[] = {TX(7283)}; call(G.m_577, undefined, t116900, uint32_t(1)); }), TX(70)}; invoke(t116898, NM(116), SITE(75869), t116899, uint32_t(2)); }); });
{ double x_57284 = 1.5;
for (; (x_57284 < 77.0); (void)(x_57284 = (x_57284 + 2.6))) {
(void)({ const Value t116902 = P15_57276; ({ const Value t116903[] = {glue({TX(89), Value(x_57284), TX(1), Value((43.8 - (x_57284 * 0.012))), TX(69), Value(x_57284), TX(1), Value((46.6 - (x_57284 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116902, NM(128), SITE(75870), t116903, uint32_t(4)); }); });
} }
(void)({ const Value t116904 = P15_57276; ({ const Value t116905[] = {({ const Value t116906[] = {TX(7284)}; call(G.s_576, undefined, t116906, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116904, NM(117), SITE(75871), t116905, uint32_t(4)); }); });
for (Walk t116907(listed({Value(15.0), Value(44.0)})); t116907.next();) { Value x_57285 = t116907.now();
{
(void)({ const Value t116908 = P15_57276; ({ const Value t116909[] = {({ const Value t116910[] = {glue({Value((num(x_57285) - 1.1)), TX(7285), add(x_57285, Value(1.1)), TX(7285), add(x_57285, Value(0.4)), TX(7286), Value((num(x_57285) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116910, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116908, NM(129), SITE(75872), t116909, uint32_t(2)); }); });
(void)({ const Value t116911 = P15_57276; ({ const Value t116912[] = {glue({TX(89), add(x_57285, Value(1.1)), TX(7208), add(x_57285, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116911, NM(128), SITE(75873), t116912, uint32_t(4)); }); });
}
}
(void)({ const Value t116913 = P15_57276; ({ const Value t116914[] = {({ const Value t116915[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116915, uint32_t(4)); }), TX(70)}; invoke(t116913, NM(129), SITE(75874), t116914, uint32_t(2)); }); });
(void)({ const Value t116916 = P15_57276; ({ const Value t116917[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116916, NM(153), SITE(75875), t116917, uint32_t(4)); }); });
(void)({ const Value t116918 = P15_57276; ({ const Value t116919[] = {({ const Value t116920[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116920, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116918, NM(128), SITE(75876), t116919, uint32_t(4)); }); });
(void)({ const Value t116921 = P15_57276; ({ const Value t116922[] = {({ const Value t116923[] = {TX(7289)}; call(G.s_576, undefined, t116923, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116921, NM(128), SITE(75877), t116922, uint32_t(4)); }); });
return undefined;
}
// function 16945
Value w8492(const Call& c) { (void)c;   const Value x_57403 = c.fn->held_()[0]; const Value z_57405 = c.fn->held_()[1]; const Value y_57404 = c.fn->held_()[2];  Value t_57410 = c[0]; 
Value h4_57411 = ({ const Value t118285 = t_57410; ({ const Value t118286[] = {TX(253)}; invoke(t118285, NM(202), SITE(76344), t118286, uint32_t(1)); }); }); const Value t118293 = listOf(({ const Value t118291 = ({ const Value t118289 = ({ const Value t118287 = t_57410; ({ const Value t118288[] = {TX(253), TX(2)}; invoke(t118287, NM(1662), SITE(76345), t118288, uint32_t(2)); }); }); ({ const Value t118290[] = {TX(1)}; invoke(t118289, NM(20), SITE(76346), t118290, uint32_t(1)); }); }); ({ const Value t118292[] = {global(NM(305), SITE(76347))}; invoke(t118291, NM(16), SITE(76348), t118292, uint32_t(1)); }); })); Value a2_57412 = element(t118293, 0.0); Value b_57413 = element(t118293, 1.0);
return glue({add(x_57403, Value((num(a2_57412) * num(z_57405)))), TX(1), add(y_57404, Value((num(b_57413) * num(z_57405)))), (truthy(h4_57411) ? TX(253) : TX(2))});
}
// bonnet 17811
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57624 = c[0]; 
Value T6_57625 = ({ const Value t120037[] = {TX(7937)}; call(G.s_576, undefined, t120037, uint32_t(1)); }); Value G23_57626 = ({ const Value t120038[] = {TX(7938)}; call(G.s_576, undefined, t120038, uint32_t(1)); });
for (Walk t120039(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t120039.next();) { const Value t120040 = listOf(t120039.now()); Value a2_57628 = element(t120040, 0.0); Value b_57629 = element(t120040, 1.0); Value c2_57630 = element(t120040, 2.0); Value d_57631 = element(t120040, 3.0); Value w_57632 = element(t120040, 4.0);
{
(void)({ const Value t120041 = P15_57624; ({ const Value t120042[] = {glue({TX(89), a2_57628, TX(1), b_57629, TX(69), c2_57630, TX(1), d_57631}), w_57632, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t120041, NM(128), SITE(76959), t120042, uint32_t(4)); }); });
(void)({ const Value t120043 = P15_57624; ({ const Value t120044[] = {glue({TX(89), a2_57628, TX(1), add(b_57629, Value((num(w_57632) * 0.25))), TX(69), c2_57630, TX(1), add(d_57631, Value((num(w_57632) * 0.25)))}), Value((num(w_57632) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t120043, NM(128), SITE(76960), t120044, uint32_t(4)); }); });
}
}
(void)({ const Value t120045 = P15_57624; ({ const Value t120046[] = {G23_57626, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120045, NM(129), SITE(76961), t120046, uint32_t(2)); }); });
(void)({ const Value t120047 = P15_57624; ({ const Value t120048[] = {T6_57625, TX(154)}; invoke(t120047, NM(129), SITE(76962), t120048, uint32_t(2)); }); });
(void)({ const Value t120049 = P15_57624; ({ const Value t120050[] = {T6_57625, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t120049, NM(135), SITE(76963), t120050, uint32_t(4)); }); });
for (Walk t120051(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t120051.next();) { Value x_57633 = t120051.now();
(void)({ const Value t120052 = P15_57624; ({ const Value t120053[] = {glue({TX(89), x_57633, TX(7939)}), Value(0.6), TX(70), Value(0.85)}; invoke(t120052, NM(128), SITE(76964), t120053, uint32_t(4)); }); });
}
(void)({ const Value t120054 = P15_57624; ({ const Value t120055[] = {({ const Value t120056[] = {TX(7940)}; call(G.s_576, undefined, t120056, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t120054, NM(128), SITE(76965), t120055, uint32_t(4)); }); });
Value N8_57627 = ({ const Value t120057[] = {TX(7941)}; call(G.m_577, undefined, t120057, uint32_t(1)); });
(void)({ const Value t120058 = P15_57624; ({ const Value t120059[] = {N8_57627}; invoke(t120058, NM(116), SITE(76966), t120059, uint32_t(1)); }); });
(void)({ const Value t120060 = P15_57624; ({ const Value t120061[] = {N8_57627, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120060, NM(127), SITE(76967), t120061, uint32_t(4)); }); });
(void)({ const Value t120062 = P15_57624; ({ const Value t120063[] = {N8_57627, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1973), Value(0.45)}), listed({Value(0.25), TX(1973), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1973), Value(0.04)}), listed({Value(1.0), TX(1973), Value(0.45)})})}; invoke(t120062, NM(131), SITE(76968), t120063, uint32_t(4)); }); });
(void)({ const Value t120064 = P15_57624; ({ const Value t120065[] = {({ const Value t120066[] = {TX(7942)}; call(G.s_576, undefined, t120066, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120064, NM(117), SITE(76969), t120065, uint32_t(4)); }); });
(void)({ const Value t120067 = P15_57624; ({ const Value t120068[] = {TX(7943), Value(0.5), TX(70), Value(0.9)}; invoke(t120067, NM(117), SITE(76970), t120068, uint32_t(4)); }); });
return undefined;
}
// rear 17897
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57653 = c[0]; 
Value B14_57654 = ({ const Value t120150[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120150, uint32_t(2)); });
(void)({ const Value t120151 = P15_57653; ({ const Value t120152[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t120151, NM(150), SITE(76999), t120152, uint32_t(3)); }); });
(void)({ const Value t120153 = P15_57653; ({ const Value t120154[] = {({ const Value t120155[] = {TX(7955)}; call(G.m_577, undefined, t120155, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120153, NM(116), SITE(77000), t120154, uint32_t(2)); }); });
(void)({ const Value t120156 = P15_57653; ({ const Value t120157[] = {({ const Value t120158[] = {TX(7955)}; call(G.m_577, undefined, t120158, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t120156, NM(127), SITE(77001), t120157, uint32_t(4)); }); });
(void)({ const Value t120159 = P15_57653; ({ const Value t120160[] = {B14_57654}; invoke(t120159, NM(116), SITE(77002), t120160, uint32_t(1)); }); });
(void)({ const Value t120161[] = {P15_57653, B14_57654, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t120161, uint32_t(6)); });
(void)({ const Value t120162 = P15_57653; ({ const Value t120163[] = {({ const Value t120164[] = {TX(7956)}; call(G.m_577, undefined, t120164, uint32_t(1)); }), TX(70)}; invoke(t120162, NM(116), SITE(77003), t120163, uint32_t(2)); }); });
(void)({ const Value t120165 = P15_57653; ({ const Value t120166[] = {({ const Value t120167[] = {TX(7957)}; call(G.m_577, undefined, t120167, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t120165, NM(127), SITE(77004), t120166, uint32_t(4)); }); });
(void)({ const Value t120168 = P15_57653; ({ const Value t120169[] = {({ const Value t120170[] = {TX(7958)}; call(G.s_576, undefined, t120170, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120168, NM(135), SITE(77005), t120169, uint32_t(4)); }); });
Value G23_57655 = ({ const Value t120171[] = {TX(7959)}; call(G.s_576, undefined, t120171, uint32_t(1)); });
(void)({ const Value t120172 = P15_57653; ({ const Value t120173[] = {G23_57655, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120172, NM(129), SITE(77006), t120173, uint32_t(2)); }); });
(void)({ const Value t120174 = P15_57653; ({ const Value t120175[] = {G23_57655, Value(0.35), TX(70), Value(0.7)}; invoke(t120174, NM(128), SITE(77007), t120175, uint32_t(4)); }); });
(void)({ const Value t120176 = P15_57653; ({ const Value t120177[] = {({ const Value t120178[] = {TX(7960)}; call(G.s_576, undefined, t120178, uint32_t(1)); }), TX(70)}; invoke(t120176, NM(129), SITE(77008), t120177, uint32_t(2)); }); });
{ double y_57659 = 45.0;
for (; (y_57659 < 82.0); (void)(y_57659 = (y_57659 + 1.7))) {
(void)({ const Value t120180 = P15_57653; ({ const Value t120181[] = {glue({TX(7961), Value(y_57659), TX(69), Value((88.0 + ((y_57659 - 45.0) * 0.1))), TX(1), Value(y_57659)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t120180, NM(128), SITE(77009), t120181, uint32_t(4)); }); });
} }
for (Walk t120182(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t120182.next();) { const Value t120183 = listOf(t120182.now()); Value x_57660 = element(t120183, 0.0); Value y_57661 = element(t120183, 1.0);
(void)({ const Value t120184 = P15_57653; ({ const Value t120185[] = {({ const Value t120186[] = {x_57660, y_57661, Value(0.55)}; call(G.ring_579, undefined, t120186, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120184, NM(129), SITE(77010), t120185, uint32_t(3)); }); });
}
(void)({ const Value t120187 = P15_57653; ({ const Value t120188[] = {({ const Value t120189[] = {TX(7962)}; call(G.m_577, undefined, t120189, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t120187, NM(127), SITE(77011), t120188, uint32_t(4)); }); });
(void)({ const Value t120190 = P15_57653; ({ const Value t120191[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t120190, NM(128), SITE(77012), t120191, uint32_t(4)); }); });
(void)({ const Value t120192 = P15_57653; ({ const Value t120193[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t120192, NM(128), SITE(77013), t120193, uint32_t(4)); }); });
(void)({ const Value t120194 = P15_57653; ({ const Value t120195[] = {({ const Value t120196[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120196, uint32_t(5)); }), TX(70)}; invoke(t120194, NM(129), SITE(77014), t120195, uint32_t(2)); }); });
(void)({ const Value t120197 = P15_57653; ({ const Value t120198[] = {({ const Value t120199[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120199, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t120197, NM(128), SITE(77015), t120198, uint32_t(4)); }); });
{ double y_57662 = 67.2;
for (; (y_57662 < 86.0); (void)(y_57662 = (y_57662 + 1.75))) {
{
double e_57663 = ((y_57662 < 70.0) ? ((70.0 - y_57662) * 1.0) : ((y_57662 > 82.0) ? ((y_57662 - 82.0) * 1.0) : 0.0));
(void)({ const Value t120201 = P15_57653; ({ const Value t120202[] = {glue({TX(89), Value((3.0 + e_57663)), TX(1), Value(y_57662), TX(69), Value((60.2 - e_57663)), TX(1), Value(y_57662)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120201, NM(128), SITE(77016), t120202, uint32_t(4)); }); });
}
} }
for (Walk t120203(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t120203.next();) { const Value t120204 = listOf(t120203.now()); Value x_57664 = element(t120204, 0.0); Value y_57665 = element(t120204, 1.0);
(void)({ const Value t120205 = P15_57653; ({ const Value t120206[] = {({ const Value t120207[] = {x_57664, y_57665, Value(0.5)}; call(G.ring_579, undefined, t120207, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120205, NM(129), SITE(77017), t120206, uint32_t(3)); }); });
}
Value L5_57656 = ({ const Value t120208[] = {TX(7965)}; call(G.s_576, undefined, t120208, uint32_t(1)); });
(void)({ const Value t120209 = P15_57653; ({ const Value t120210[] = {TX(60), ({ const Value t120211[] = {TX(7966)}; call(G.s_576, undefined, t120211, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t120209, NM(133), SITE(77018), t120210, uint32_t(3)); }); });
(void)({ const Value t120212 = P15_57653; ({ const Value t120213[] = {TX(143), ({ const Value t120214[] = {TX(7967)}; call(G.s_576, undefined, t120214, uint32_t(1)); })}; invoke(t120212, NM(133), SITE(77019), t120213, uint32_t(2)); }); });
(void)({ const Value t120215 = P15_57653; ({ const Value t120216[] = {TX(144), ({ const Value t120217[] = {TX(7968)}; call(G.s_576, undefined, t120217, uint32_t(1)); })}; invoke(t120215, NM(133), SITE(77020), t120216, uint32_t(2)); }); });
(void)({ const Value t120218 = P15_57653; ({ const Value t120219[] = {L5_57656, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t120218, NM(135), SITE(77021), t120219, uint32_t(4)); }); });
(void)({ const Value t120220 = P15_57653; ({ const Value t120221[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t120220, NM(128), SITE(77022), t120221, uint32_t(4)); }); });
(void)({ const Value t120222 = P15_57653; ({ const Value t120223[] = {L5_57656, Value(0.7), TX(70), Value(0.9)}; invoke(t120222, NM(128), SITE(77023), t120223, uint32_t(4)); }); });
(void)({ const Value t120224 = P15_57653; ({ const Value t120225[] = {({ const Value t120226[] = {TX(7970)}; call(G.s_576, undefined, t120226, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t120224, NM(135), SITE(77024), t120225, uint32_t(4)); }); });
(void)({ const Value t120227 = P15_57653; ({ const Value t120228[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t120227, NM(128), SITE(77025), t120228, uint32_t(4)); }); });
Value U2_57657 = ({ const Value t120229[] = {TX(7972)}; call(G.m_577, undefined, t120229, uint32_t(1)); });
(void)({ const Value t120230 = P15_57653; ({ const Value t120231[] = {U2_57657}; invoke(t120230, NM(116), SITE(77026), t120231, uint32_t(1)); }); });
(void)({ const Value t120232 = P15_57653; ({ const Value t120233[] = {U2_57657, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120232, NM(127), SITE(77027), t120233, uint32_t(4)); }); });
(void)({ const Value t120234 = P15_57653; ({ const Value t120235[] = {U2_57657, Value(0.4), TX(123), Value(0.65)}; invoke(t120234, NM(117), SITE(77028), t120235, uint32_t(4)); }); });
(void)({ const Value t120236 = P15_57653; ({ const Value t120237[] = {({ const Value t120238[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120238, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t120236, NM(116), SITE(77029), t120237, uint32_t(3)); }); });
{ double y_57666 = 46.9; double q2_57667 = 0.0;
for (; (y_57666 < 54.4); (void)(y_57666 = (y_57666 + 0.95)), (q2_57667 = (q2_57667 + 1.0))) {
{ double x_57668 = (0.55 + (Jmod(q2_57667, 2.0) * 0.55));
for (; (x_57668 < 67.6); (void)(x_57668 = (x_57668 + 1.1))) {
(void)({ const Value t120241 = P15_57653; ({ const Value t120242[] = {({ const Value t120243[] = {Value(x_57668), Value(y_57666), Value(0.34)}; call(G.ring_579, undefined, t120243, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t120241, NM(129), SITE(77030), t120242, uint32_t(3)); }); });
} }
} }
(void)({ const Value t120244 = P15_57653; ({ const Value t120245[] = {({ const Value t120246[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120246, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t120244, NM(128), SITE(77031), t120245, uint32_t(4)); }); });
(void)({ const Value t120247 = P15_57653; ({ const Value t120248[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t120247, NM(128), SITE(77032), t120248, uint32_t(4)); }); });
(void)({ const Value t120249 = P15_57653; ({ const Value t120250[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t120249, NM(153), SITE(77033), t120250, uint32_t(5)); }); });
Value T6_57658 = ({ const Value t120251[] = {TX(7974)}; call(G.m_577, undefined, t120251, uint32_t(1)); });
(void)({ const Value t120252 = P15_57653; ({ const Value t120253[] = {T6_57658}; invoke(t120252, NM(116), SITE(77034), t120253, uint32_t(1)); }); });
(void)({ const Value t120254 = P15_57653; ({ const Value t120255[] = {T6_57658, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t120254, NM(127), SITE(77035), t120255, uint32_t(4)); }); });
(void)({ const Value t120256 = P15_57653; ({ const Value t120257[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t120256, NM(117), SITE(77036), t120257, uint32_t(4)); }); });
(void)({ const Value t120258 = P15_57653; ({ const Value t120259[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t120258, NM(117), SITE(77037), t120259, uint32_t(4)); }); });
(void)({ const Value t120260 = P15_57653; ({ const Value t120261[] = {({ const Value t120262[] = {TX(7977)}; call(G.m_577, undefined, t120262, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t120260, NM(116), SITE(77038), t120261, uint32_t(3)); }); });
if (!truthy(get(get(P15_57653, NM(171), SITE(77039)), NM(1194), SITE(77040)))) {
{
Value W9_57669 = ({ const Value t120263[] = {TX(7978)}; call(G.m_577, undefined, t120263, uint32_t(1)); });
(void)({ const Value t120264 = P15_57653; ({ const Value t120265[] = {W9_57669}; invoke(t120264, NM(116), SITE(77041), t120265, uint32_t(1)); }); });
(void)({ const Value t120266 = P15_57653; ({ const Value t120267[] = {W9_57669, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120266, NM(127), SITE(77042), t120267, uint32_t(4)); }); });
(void)({ const Value t120268 = P15_57653; ({ const Value t120269[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t120268, NM(117), SITE(77043), t120269, uint32_t(4)); }); });
(void)({ const Value t120270 = P15_57653; ({ const Value t120271[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t120270, NM(117), SITE(77044), t120271, uint32_t(4)); }); });
(void)({ const Value t120272 = P15_57653; ({ const Value t120273[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t120272, NM(117), SITE(77045), t120273, uint32_t(4)); }); });
Value V5_57670 = ({ const Value t120274[] = {TX(7982)}; call(G.s_576, undefined, t120274, uint32_t(1)); });
(void)({ const Value t120275 = P15_57653; ({ const Value t120276[] = {V5_57670}; invoke(t120275, NM(129), SITE(77046), t120276, uint32_t(1)); }); });
(void)({ const Value t120277 = P15_57653; ({ const Value t120278[] = {V5_57670, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t120277, NM(135), SITE(77047), t120278, uint32_t(4)); }); });
(void)({ const Value t120279 = P15_57653; ({ const Value t120280[] = {V5_57670, Value(0.35), TX(123), Value(0.6)}; invoke(t120279, NM(128), SITE(77048), t120280, uint32_t(4)); }); });
Value E2_57671 = ({ const Value t120281[] = {TX(7983)}; call(G.s_576, undefined, t120281, uint32_t(1)); });
(void)({ const Value t120282 = P15_57653; ({ const Value t120283[] = {E2_57671}; invoke(t120282, NM(129), SITE(77049), t120283, uint32_t(1)); }); });
(void)({ const Value t120284 = P15_57653; ({ const Value t120285[] = {E2_57671, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120284, NM(135), SITE(77050), t120285, uint32_t(4)); }); });
(void)({ const Value t120286 = P15_57653; ({ const Value t120287[] = {E2_57671, Value(0.35), TX(123), Value(0.7)}; invoke(t120286, NM(128), SITE(77051), t120287, uint32_t(4)); }); });
}
}
(void)({ const Value t120288 = P15_57653; ({ const Value t120289[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t120288, NM(136), SITE(77052), t120289, uint32_t(4)); }); });
return undefined;
}
// function 23964
Value w8660(const Call& c) { (void)c;     const Value t121979 = listOf(c[0]); Value x_58196 = element(t121979, 0.0); Value y_58197 = element(t121979, 1.0); 
return made(SHAPE(33), {Value((num(x_58196) / 100.0)), Value((num(y_58197) / 100.0))});
}
// function 24000
Value w8672(const Call& c) { (void)c;   const Value c2_58217 = c.fn->held_()[0];  Value n3_58218 = c[0]; 
return ({ const Value t122034[] = {({ const Value t122035 = c2_58217; ({ const Value t122036[] = {n3_58218, add(n3_58218, Value(2.0))}; invoke(t122035, NM(74), SITE(77861), t122036, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77860)), undefined, t122034, uint32_t(2)); });
}
// function 24024
Value w8683(const Call& c) { (void)c;     Value t_58240 = c[0]; 
return ({ const Value t122105 = regex(TX(466), ""); ({ const Value t122106[] = {t_58240}; invoke(t122105, NM(72), SITE(77896), t122106, uint32_t(1)); }); });
}
// fingers 24043
Value w8696(const Call& c) { (void)c;     Value a2_58263 = c[0]; Value on14_58264 = c[1]; 
double x_58265 = ({ Value t122175 = element(get(a2_58263, NM(183), SITE(77925)), 0.0); (num(t122175) - num(element(get(a2_58263, NM(2893), SITE(77926)), 0.0))); }); double y_58266 = ({ Value t122176 = element(get(a2_58263, NM(183), SITE(77927)), 1.0); (num(t122176) - num(element(get(a2_58263, NM(2893), SITE(77928)), 1.0))); }); double g_58267 = ({ const double t122177 = Jhypot(x_58265, y_58266); truthy(t122177) ? t122177 : 1.0; }); double ux_58268 = (x_58265 / g_58267); double uy_58269 = (y_58266 / g_58267);
return ({ const Value t122180 = ({ const Value t122178 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t122179[] = {Value(function(w8699, "", 1, {on14_58264, a2_58263, Value(ux_58268), Value(uy_58269)}, 2))}; invoke(t122178, NM(16), SITE(77929), t122179, uint32_t(1)); }); }); ({ const Value t122181[] = {f277(glue({f8697((-1.0), (-3.0), 1.6, a2_58263, ux_58268, uy_58269), TX(67), f8697(3.0, (-7.0), 1.4, a2_58263, ux_58268, uy_58269)}))}; invoke(t122180, NM(358), SITE(77930), t122181, uint32_t(1)); }); });
}
// h4 25442
double f8721(double j_58358, double k3_58356, double k2_58355, Value p_58339, Value k_58354, Value A3_58346, Value q2_58340, Value B14_58347) { 
return ({ double t122296 = ({ double t122295 = ({ double t122294 = ((((2.0 * k3_58356) - (3.0 * k2_58355)) + 1.0) * num(element(p_58339, j_58358))); (t122294 + ({ Value t122293 = add(Value((k3_58356 - (2.0 * k2_58355))), k_58354); (num(t122293) * num(element(A3_58346, j_58358))); })); }); (t122295 + (((3.0 * k2_58355) - (2.0 * k3_58356)) * num(element(q2_58340, j_58358)))); }); (t122296 + ((k3_58356 - k2_58355) * num(element(B14_58347, j_58358)))); });
}
// draw 25961
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58511 = c[0]; 
Value c2_58512 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123388[] = {P15_58511, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123388, uint32_t(3)); });
for (Walk t123389(listed({Value((-1.0)), Value(1.0)})); t123389.next();) { Value k_58513 = t123389.now();
(void)({ const Value t123390[] = {P15_58511, listed({listed({Value((num(k_58513) * 5.0)), Value(0.6)}), listed({Value((num(k_58513) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58512}; call(G.spoke2_749, undefined, t123390, uint32_t(5)); });
}
(void)({ const Value t123391[] = {P15_58511, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58512}; call(G.spoke2_749, undefined, t123391, uint32_t(5)); });
(void)({ const Value t123392[] = {P15_58511, Value(18.2), Value(3.5), c2_58512}; call(G.rim_748, undefined, t123392, uint32_t(4)); });
(void)({ const Value t123393 = P15_58511; ({ const Value t123394[] = {({ const Value t123395[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123395, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123393, NM(117), SITE(78322), t123394, uint32_t(4)); }); });
(void)({ const Value t123396 = P15_58511; ({ const Value t123397[] = {({ const Value t123398[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123398, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123396, NM(116), SITE(78323), t123397, uint32_t(2)); }); });
(void)({ const Value t123399 = P15_58511; ({ const Value t123400[] = {({ const Value t123401[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123401, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123399, NM(117), SITE(78324), t123400, uint32_t(4)); }); });
(void)({ const Value t123402 = P15_58511; ({ const Value t123403[] = {({ const Value t123404[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123404, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123402, NM(127), SITE(78325), t123403, uint32_t(4)); }); });
(void)({ const Value t123405 = P15_58511; ({ const Value t123406[] = {({ const Value t123407[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123407, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123405, NM(116), SITE(78326), t123406, uint32_t(2)); }); });
(void)({ const Value t123408 = P15_58511; ({ const Value t123409[] = {({ const Value t123410[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123410, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123408, NM(117), SITE(78327), t123409, uint32_t(4)); }); });
{ double i_58514 = 0.0;
for (; (i_58514 < 6.0); (i_58514 = (i_58514 + 1.0))) {
{
double a2_58515 = (((i_58514 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123412 = P15_58511; ({ const Value t123413[] = {({ const Value t123414[] = {({ const Value t123415[] = {Value((std::cos(a2_58515) * 7.3))}; call(G.R_733, undefined, t123415, uint32_t(1)); }), ({ const Value t123416[] = {Value((0.4 + (std::sin(a2_58515) * 5.4)))}; call(G.R_733, undefined, t123416, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123414, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123412, NM(116), SITE(78328), t123413, uint32_t(2)); }); });
}
} }
return undefined;
}
// front 26085
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58533 = c[0]; 
(void)({ const Value t123610 = P15_58533; ({ const Value t123611[] = {({ const Value t123612[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123612, uint32_t(4)); }), TX(70)}; invoke(t123610, NM(116), SITE(78393), t123611, uint32_t(2)); }); });
(void)({ const Value t123613 = P15_58533; ({ const Value t123614[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123613, NM(150), SITE(78394), t123614, uint32_t(3)); }); });
(void)({ const Value t123615 = P15_58533; ({ const Value t123616[] = {({ const Value t123617[] = {G.E56f_762}; call(G.half_737, undefined, t123617, uint32_t(1)); }), TX(120)}; invoke(t123615, NM(116), SITE(78395), t123616, uint32_t(2)); }); });
(void)({ const Value t123618[] = {P15_58533, ({ const Value t123619[] = {TX(8405)}; call(G.half_737, undefined, t123619, uint32_t(1)); }), ({ const Value t123620[] = {TX(8406)}; call(G.half_737, undefined, t123620, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123618, uint32_t(5)); });
(void)({ const Value t123621 = P15_58533; ({ const Value t123622[] = {({ const Value t123623[] = {TX(8407)}; call(G.shut_739, undefined, t123623, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123621, NM(129), SITE(78396), t123622, uint32_t(3)); }); });
(void)({ const Value t123624 = P15_58533; ({ const Value t123625[] = {({ const Value t123626[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123626, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123624, NM(116), SITE(78397), t123625, uint32_t(3)); }); });
Value b_58534 = ({ const Value t123627[] = {TX(8408)}; call(G.half_737, undefined, t123627, uint32_t(1)); });
(void)({ const Value t123628 = P15_58533; ({ const Value t123629[] = {b_58534}; invoke(t123628, NM(116), SITE(78398), t123629, uint32_t(1)); }); });
(void)({ const Value t123630 = P15_58533; ({ const Value t123631[] = {b_58534, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(0.18), TX(1973), Value(0.42)}), listed({Value(0.4), TX(1973), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123630, NM(127), SITE(78399), t123631, uint32_t(4)); }); });
(void)({ const Value t123632 = P15_58533; ({ const Value t123633[] = {b_58534, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.09), TX(1973), Value(0.2)}), listed({Value(0.2), TX(1973), Value(0.0)}), listed({Value(0.8), TX(1973), Value(0.0)}), listed({Value(0.91), TX(1973), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t123632, NM(131), SITE(78400), t123633, uint32_t(4)); }); });
(void)({ const Value t123634 = P15_58533; ({ const Value t123635[] = {({ const Value t123636[] = {TX(8409)}; call(G.half_737, undefined, t123636, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123634, NM(116), SITE(78401), t123635, uint32_t(3)); }); });
(void)({ const Value t123637 = P15_58533; ({ const Value t123638[] = {({ const Value t123639[] = {TX(8410)}; call(G.run2_740, undefined, t123639, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123637, NM(128), SITE(78402), t123638, uint32_t(4)); }); });
(void)({ const Value t123640 = P15_58533; ({ const Value t123641[] = {({ const Value t123642[] = {TX(8411)}; call(G.arch_738, undefined, t123642, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123640, NM(117), SITE(78403), t123641, uint32_t(4)); }); });
(void)({ const Value t123643 = P15_58533; ({ const Value t123644[] = {({ const Value t123645[] = {TX(8412)}; call(G.run2_740, undefined, t123645, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123643, NM(128), SITE(78404), t123644, uint32_t(4)); }); });
(void)({ const Value t123646 = P15_58533; ({ const Value t123647[] = {({ const Value t123648[] = {TX(8413)}; call(G.run2_740, undefined, t123648, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123646, NM(128), SITE(78405), t123647, uint32_t(4)); }); });
(void)({ const Value t123649 = P15_58533; ({ const Value t123650[] = {({ const Value t123651[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123651, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123649, NM(127), SITE(78406), t123650, uint32_t(4)); }); });
Value lid6_58535 = ({ const Value t123652[] = {TX(8414)}; call(G.shut_739, undefined, t123652, uint32_t(1)); });
(void)({ const Value t123653 = P15_58533; ({ const Value t123654[] = {lid6_58535, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123653, NM(135), SITE(78407), t123654, uint32_t(4)); }); });
(void)({ const Value t123655 = P15_58533; ({ const Value t123656[] = {lid6_58535, Value(0.5), TX(123), Value(0.75)}; invoke(t123655, NM(128), SITE(78408), t123656, uint32_t(4)); }); });
if (truthy(({ const Value t123657[] = {P15_58533}; call(G.LIT2_752, undefined, t123657, uint32_t(1)); }))) {
{
(void)({ const Value t123658 = P15_58533; ({ const Value t123659[] = {({ const Value t123660[] = {TX(8415)}; call(G.shut_739, undefined, t123660, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123658, NM(135), SITE(78409), t123659, uint32_t(4)); }); });
(void)({ const Value t123661 = P15_58533; ({ const Value t123662[] = {({ const Value t123663[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123663, uint32_t(3)); }), TX(70)}; invoke(t123661, NM(129), SITE(78410), t123662, uint32_t(2)); }); });
(void)({ const Value t123664 = P15_58533; ({ const Value t123665[] = {TX(117), ({ const Value t123666[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123666, uint32_t(3)); })}; invoke(t123664, NM(133), SITE(78411), t123665, uint32_t(2)); }); });
}
} else {
(void)({ Value t123668; t123668 = ({ const Value t123669 = get(get(P15_58533, NM(171), SITE(78412)), NM(717), SITE(78413)); if (t123669.none()) goto L123667; ({ const Value t123670[] = {made(SHAPE(1463), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123669, NM(2), SITE(78414), t123670, uint32_t(1)); }); }); L123667: t123668; });
}
(void)({ const Value t123671 = P15_58533; ({ const Value t123672[] = {({ const Value t123673[] = {TX(8416)}; call(G.arch_738, undefined, t123673, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123671, NM(117), SITE(78415), t123672, uint32_t(4)); }); });
(void)({ const Value t123674 = P15_58533; ({ const Value t123675[] = {({ const Value t123676[] = {TX(8417)}; call(G.half_737, undefined, t123676, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123674, NM(127), SITE(78416), t123675, uint32_t(4)); }); });
Value lamp8_58536 = TX(8418);
(void)({ const Value t123677 = P15_58533; ({ const Value t123678[] = {({ const Value t123679[] = {TX(8419)}; call(G.shut_739, undefined, t123679, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123677, NM(129), SITE(78417), t123678, uint32_t(3)); }); });
(void)({ const Value t123680 = P15_58533; ({ const Value t123681[] = {TX(143), ({ const Value t123682[] = {lamp8_58536}; call(G.shut_739, undefined, t123682, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123680, NM(133), SITE(78418), t123681, uint32_t(3)); }); });
(void)({ const Value t123683 = P15_58533; ({ const Value t123684[] = {TX(7020), ({ const Value t123685[] = {TX(8420)}; call(G.shut_739, undefined, t123685, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123683, NM(133), SITE(78419), t123684, uint32_t(3)); }); });
for (Walk t123686(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123686.next();) { Value x_58537 = t123686.now();
(void)({ const Value t123687 = P15_58533; ({ const Value t123688[] = {glue({TX(89), x_58537, TX(8421)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123687, NM(128), SITE(78420), t123688, uint32_t(4)); }); });
}
(void)({ const Value t123689 = P15_58533; ({ const Value t123690[] = {({ const Value t123691[] = {TX(8422)}; call(G.half_737, undefined, t123691, uint32_t(1)); }), TX(70)}; invoke(t123689, NM(116), SITE(78421), t123690, uint32_t(2)); }); });
(void)({ const Value t123692 = P15_58533; ({ const Value t123693[] = {({ const Value t123694[] = {TX(8423)}; call(G.half_737, undefined, t123694, uint32_t(1)); }), TX(119)}; invoke(t123692, NM(116), SITE(78422), t123693, uint32_t(2)); }); });
(void)({ const Value t123695 = P15_58533; ({ const Value t123696[] = {({ const Value t123697[] = {TX(8424)}; call(G.arch_738, undefined, t123697, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123695, NM(117), SITE(78423), t123696, uint32_t(4)); }); });
(void)({ const Value t123698 = P15_58533; ({ const Value t123699[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123698, NM(136), SITE(78424), t123699, uint32_t(4)); }); });
(void)({ const Value t123700 = P15_58533; ({ const Value t123701[] = {({ const Value t123702[] = {TX(8425)}; call(G.shut_739, undefined, t123702, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123700, NM(129), SITE(78425), t123701, uint32_t(2)); }); });
(void)({ const Value t123703 = P15_58533; ({ const Value t123704[] = {({ const Value t123705[] = {TX(8426)}; call(G.run2_740, undefined, t123705, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123703, NM(128), SITE(78426), t123704, uint32_t(4)); }); });
return undefined;
}
// rear 26903
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58647 = c[0]; 
Value st6_58648 = ({ const Value t125352[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t125352, uint32_t(4)); });
(void)({ const Value t125353 = P15_58647; ({ const Value t125354[] = {st6_58648, TX(116)}; invoke(t125353, NM(129), SITE(78961), t125354, uint32_t(2)); }); });
(void)({ const Value t125355 = P15_58647; ({ const Value t125356[] = {({ const Value t125357[] = {TX(8775)}; call(G.shut_739, undefined, t125357, uint32_t(1)); }), TX(116)}; invoke(t125355, NM(129), SITE(78962), t125356, uint32_t(2)); }); });
(void)({ const Value t125358[] = {P15_58647, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t125358, uint32_t(5)); });
(void)({ const Value t125359 = P15_58647; ({ const Value t125360[] = {({ const Value t125361[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t125361, uint32_t(4)); }), TX(70)}; invoke(t125359, NM(129), SITE(78963), t125360, uint32_t(2)); }); });
(void)({ const Value t125362 = P15_58647; ({ const Value t125363[] = {({ const Value t125364[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t125364, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t125362, NM(128), SITE(78964), t125363, uint32_t(4)); }); });
(void)({ const Value t125365 = P15_58647; ({ const Value t125366[] = {TX(8776), Value(1.8), TX(116), Value(1.0)}; invoke(t125365, NM(128), SITE(78965), t125366, uint32_t(4)); }); });
(void)({ const Value t125367 = P15_58647; ({ const Value t125368[] = {TX(8777), Value(1.8), TX(116), Value(1.0)}; invoke(t125367, NM(128), SITE(78966), t125368, uint32_t(4)); }); });
(void)({ const Value t125369 = P15_58647; ({ const Value t125370[] = {({ const Value t125371[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125371, uint32_t(5)); }), TX(116)}; invoke(t125369, NM(129), SITE(78967), t125370, uint32_t(2)); }); });
(void)({ const Value t125372 = P15_58647; ({ const Value t125373[] = {({ const Value t125374[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t125374, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t125372, NM(135), SITE(78968), t125373, uint32_t(4)); }); });
(void)({ const Value t125375 = P15_58647; ({ const Value t125376[] = {({ const Value t125377[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125377, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125375, NM(128), SITE(78969), t125376, uint32_t(4)); }); });
(void)({ const Value t125378 = P15_58647; ({ const Value t125379[] = {({ const Value t125380[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t125380, uint32_t(4)); }), TX(70)}; invoke(t125378, NM(116), SITE(78970), t125379, uint32_t(2)); }); });
(void)({ const Value t125381 = P15_58647; ({ const Value t125382[] = {({ const Value t125383[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t125383, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125381, NM(116), SITE(78971), t125382, uint32_t(2)); }); });
(void)({ const Value t125384 = P15_58647; ({ const Value t125385[] = {({ const Value t125386[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125386, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t125384, NM(127), SITE(78972), t125385, uint32_t(4)); }); });
(void)({ const Value t125387 = P15_58647; ({ const Value t125388[] = {({ const Value t125389[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125389, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t125387, NM(117), SITE(78973), t125388, uint32_t(4)); }); });
(void)({ const Value t125390 = P15_58647; ({ const Value t125391[] = {({ const Value t125392[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t125392, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t125390, NM(117), SITE(78974), t125391, uint32_t(4)); }); });
(void)({ const Value t125393 = P15_58647; ({ const Value t125394[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t125393, NM(150), SITE(78975), t125394, uint32_t(3)); }); });
(void)({ const Value t125395 = P15_58647; ({ const Value t125396[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t125395, NM(150), SITE(78976), t125396, uint32_t(3)); }); });
Value b_58649 = ({ const Value t125397[] = {G.E15_775}; call(G.half_737, undefined, t125397, uint32_t(1)); });
(void)({ const Value t125398 = P15_58647; ({ const Value t125399[] = {b_58649}; invoke(t125398, NM(116), SITE(78977), t125399, uint32_t(1)); }); });
(void)({ const Value t125400 = P15_58647; ({ const Value t125401[] = {b_58649, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1973), Value(0.65)}), listed({Value(0.12), TX(1973), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t125400, NM(127), SITE(78978), t125401, uint32_t(4)); }); });
(void)({ const Value t125402 = P15_58647; ({ const Value t125403[] = {b_58649, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1973), Value(0.72)}), listed({Value(0.05), TX(1973), Value(0.3)}), listed({Value(0.11), TX(1973), Value(0.0)}), listed({Value(0.89), TX(1973), Value(0.0)}), listed({Value(0.95), TX(1973), Value(0.3)}), listed({Value(1.0), TX(1973), Value(0.72)})})}; invoke(t125402, NM(131), SITE(78979), t125403, uint32_t(4)); }); });
(void)({ const Value t125404 = P15_58647; ({ const Value t125405[] = {b_58649, Value(0.9), TX(123), Value(0.75)}; invoke(t125404, NM(117), SITE(78980), t125405, uint32_t(4)); }); });
(void)({ const Value t125406 = P15_58647; ({ const Value t125407[] = {({ const Value t125408[] = {TX(8778)}; call(G.arch_738, undefined, t125408, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125406, NM(117), SITE(78981), t125407, uint32_t(4)); }); });
(void)({ const Value t125409 = P15_58647; ({ const Value t125410[] = {({ const Value t125411[] = {TX(8779)}; call(G.run2_740, undefined, t125411, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125409, NM(128), SITE(78982), t125410, uint32_t(4)); }); });
{ double x_58652 = 6.0;
for (; (x_58652 < 102.0); (void)(x_58652 = (x_58652 + 9.6))) {
(void)({ const Value t125413 = P15_58647; ({ const Value t125414[] = {glue({TX(89), ({ const Value t125415[] = {Value(x_58652)}; call(G.R_733, undefined, t125415, uint32_t(1)); }), TX(8780)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125413, NM(128), SITE(78983), t125414, uint32_t(4)); }); });
} }
Value d_58650 = ({ const Value t125416[] = {TX(8781)}; call(G.half_737, undefined, t125416, uint32_t(1)); });
(void)({ const Value t125417 = P15_58647; ({ const Value t125418[] = {d_58650, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125417, NM(116), SITE(78984), t125418, uint32_t(2)); }); });
(void)({ const Value t125419 = P15_58647; ({ const Value t125420[] = {d_58650, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125419, NM(127), SITE(78985), t125420, uint32_t(4)); }); });
(void)({ const Value t125421 = P15_58647; ({ const Value t125422[] = {({ const Value t125423[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125423, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125421, NM(116), SITE(78986), t125422, uint32_t(2)); }); });
(void)({ const Value t125424 = P15_58647; ({ const Value t125425[] = {({ const Value t125426[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125426, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125424, NM(127), SITE(78987), t125425, uint32_t(4)); }); });
(void)({ const Value t125427 = P15_58647; ({ const Value t125428[] = {({ const Value t125429[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125429, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125427, NM(117), SITE(78988), t125428, uint32_t(4)); }); });
(void)({ const Value t125430 = P15_58647; ({ const Value t125431[] = {TX(8782), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125430, NM(128), SITE(78989), t125431, uint32_t(4)); }); });
Value f3_58651 = ({ const Value t125432[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125432, uint32_t(5)); });
(void)({ const Value t125433 = P15_58647; ({ const Value t125434[] = {f3_58651, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125433, NM(129), SITE(78990), t125434, uint32_t(2)); }); });
(void)({ const Value t125435 = P15_58647; ({ const Value t125436[] = {f3_58651, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125435, NM(135), SITE(78991), t125436, uint32_t(4)); }); });
(void)({ const Value t125437 = P15_58647; ({ const Value t125438[] = {f3_58651, Value(0.6), TX(70), Value(0.8)}; invoke(t125437, NM(128), SITE(78992), t125438, uint32_t(4)); }); });
(void)({ const Value t125439 = P15_58647; ({ const Value t125440[] = {({ const Value t125441[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125441, uint32_t(5)); }), TX(128)}; invoke(t125439, NM(129), SITE(78993), t125440, uint32_t(2)); }); });
(void)({ const Value t125442 = P15_58647; ({ const Value t125443[] = {({ const Value t125444[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125444, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125442, NM(135), SITE(78994), t125443, uint32_t(4)); }); });
(void)({ const Value t125445 = P15_58647; ({ const Value t125446[] = {({ const Value t125447[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125447, uint32_t(5)); }), TX(70)}; invoke(t125445, NM(129), SITE(78995), t125446, uint32_t(2)); }); });
(void)({ const Value t125448 = P15_58647; ({ const Value t125449[] = {TX(144), ({ const Value t125450[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125450, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125448, NM(133), SITE(78996), t125449, uint32_t(3)); }); });
(void)({ const Value t125451 = P15_58647; ({ const Value t125452[] = {TX(143), ({ const Value t125453[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125453, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125451, NM(133), SITE(78997), t125452, uint32_t(3)); }); });
(void)({ const Value t125454[] = {P15_58647, ({ const Value t125455[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125455, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125454, uint32_t(2)); });
(void)({ const Value t125456 = P15_58647; ({ const Value t125457[] = {TX(60), ({ const Value t125458[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125458, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125456, NM(133), SITE(78998), t125457, uint32_t(3)); }); });
(void)({ const Value t125459 = P15_58647; ({ const Value t125460[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125459, NM(136), SITE(78999), t125460, uint32_t(4)); }); });
return undefined;
}
// bonnet 28576
Value w8873(const Call& c) { (void)c;     Value P15_59068 = c[0]; 
(void)({ const Value t127428 = P15_59068; ({ const Value t127429[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127428, NM(127), SITE(79740), t127429, uint32_t(4)); }); });
(void)({ const Value t127430 = P15_59068; ({ const Value t127431[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127430, NM(117), SITE(79741), t127431, uint32_t(4)); }); });
Value S44_59069 = TX(9096);
(void)({ const Value t127432 = P15_59068; ({ const Value t127433[] = {S44_59069}; invoke(t127432, NM(116), SITE(79742), t127433, uint32_t(1)); }); });
(void)({ const Value t127434 = P15_59068; ({ const Value t127435[] = {S44_59069, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127434, NM(127), SITE(79743), t127435, uint32_t(4)); }); });
(void)({ const Value t127436 = P15_59068; ({ const Value t127437[] = {S44_59069, Value(0.4), TX(123), Value(0.6)}; invoke(t127436, NM(117), SITE(79744), t127437, uint32_t(4)); }); });
return undefined;
}
// draw 28607
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59073 = c[0]; 
Value o_59074 = ({ const Value t127475[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127475, uint32_t(3)); });
(void)({ const Value t127476 = P15_59073; ({ const Value t127477[] = {o_59074, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127476, NM(117), SITE(79758), t127477, uint32_t(4)); }); });
(void)({ const Value t127478 = P15_59073; ({ const Value t127479[] = {({ const Value t127480[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127480, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127478, NM(117), SITE(79759), t127479, uint32_t(4)); }); });
(void)({ const Value t127481 = P15_59073; ({ const Value t127482[] = {({ const Value t127483[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127483, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127481, NM(117), SITE(79760), t127482, uint32_t(4)); }); });
(void)({ const Value t127484 = P15_59073; ({ const Value t127485[] = {TX(9105), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127484, NM(129), SITE(79761), t127485, uint32_t(2)); }); });
(void)({ const Value t127486 = P15_59073; ({ const Value t127487[] = {TX(9106), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127486, NM(116), SITE(79762), t127487, uint32_t(2)); }); });
Value H7_59075 = TX(9107);
(void)({ const Value t127488 = P15_59073; ({ const Value t127489[] = {H7_59075, TX(119)}; invoke(t127488, NM(116), SITE(79763), t127489, uint32_t(2)); }); });
(void)({ const Value t127490 = P15_59073; ({ const Value t127491[] = {H7_59075, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127490, NM(127), SITE(79764), t127491, uint32_t(4)); }); });
(void)({ const Value t127492 = P15_59073; ({ const Value t127493[] = {H7_59075, Value(0.4), TX(70), Value(0.8)}; invoke(t127492, NM(117), SITE(79765), t127493, uint32_t(4)); }); });
(void)({ const Value t127494 = P15_59073; ({ const Value t127495[] = {({ const Value t127496[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127496, uint32_t(3)); }), TX(70)}; invoke(t127494, NM(116), SITE(79766), t127495, uint32_t(2)); }); });
(void)({ const Value t127497 = P15_59073; ({ const Value t127498[] = {({ const Value t127499[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127499, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127497, NM(117), SITE(79767), t127498, uint32_t(4)); }); });
return undefined;
}
// bonnet 33061
Value w9058(const Call& c) { (void)c;     Value P15_60249 = c[0]; 
Value N8_60250 = TX(10639); Value T6_60251 = ({ const Value t135095 = N8_60250; ({ const Value t135096[] = {Value(0.0), Value((-2.0))}; invoke(t135095, NM(74), SITE(82765), t135096, uint32_t(2)); }); });
(void)({ const Value t135097 = P15_60249; ({ const Value t135098[] = {N8_60250, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135097, NM(127), SITE(82766), t135098, uint32_t(4)); }); });
(void)({ const Value t135099 = P15_60249; ({ const Value t135100[] = {T6_60251, Value(0.4), TX(123), Value(0.6)}; invoke(t135099, NM(117), SITE(82767), t135100, uint32_t(4)); }); });
for (Walk t135101(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t135101.next();) { const Value t135102 = listOf(t135101.now()); Value a2_60252 = element(t135102, 0.0); Value b_60253 = element(t135102, 1.0);
{
Value V5_60254 = glue({TX(89), Value((num(a2_60252) - (7.0 * num(b_60253)))), TX(10640), add(a2_60252, Value((7.0 * num(b_60253)))), TX(10641), add(a2_60252, Value((9.0 * num(b_60253)))), TX(10642), Value((num(a2_60252) - (6.0 * num(b_60253)))), TX(10643)});
(void)({ const Value t135103 = P15_60249; ({ const Value t135104[] = {V5_60254, TX(70), Value(0.9)}; invoke(t135103, NM(116), SITE(82768), t135104, uint32_t(3)); }); });
}
}
return undefined;
}
// front 34704
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60615 = c[0]; 
(void)({ const Value t138264 = P15_60615; ({ const Value t138265[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t138264, NM(150), SITE(83865), t138265, uint32_t(3)); }); });
if (!truthy(get(get(P15_60615, NM(171), SITE(83866)), NM(1194), SITE(83867)))) {
{
Value W9_60624 = TX(11221);
(void)({ const Value t138266 = P15_60615; ({ const Value t138267[] = {W9_60624, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138266, NM(116), SITE(83868), t138267, uint32_t(2)); }); });
(void)({ const Value t138268 = P15_60615; ({ const Value t138269[] = {W9_60624, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138268, NM(127), SITE(83869), t138269, uint32_t(4)); }); });
(void)({ const Value t138270 = P15_60615; ({ const Value t138271[] = {TX(11220), TX(120)}; invoke(t138270, NM(129), SITE(83870), t138271, uint32_t(2)); }); });
}
}
Value H7_60616 = ({ const Value t138272[] = {TX(11222)}; call(G.half_737, undefined, t138272, uint32_t(1)); });
(void)({ const Value t138273 = P15_60615; ({ const Value t138274[] = {H7_60616, TX(120)}; invoke(t138273, NM(116), SITE(83871), t138274, uint32_t(2)); }); });
(void)({ const Value t138275 = P15_60615; ({ const Value t138276[] = {H7_60616, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138275, NM(127), SITE(83872), t138276, uint32_t(4)); }); });
Value B14_60617 = ({ const Value t138277[] = {TX(11223)}; call(G.half_737, undefined, t138277, uint32_t(1)); });
(void)({ const Value t138278 = P15_60615; ({ const Value t138279[] = {B14_60617, TX(120)}; invoke(t138278, NM(116), SITE(83873), t138279, uint32_t(2)); }); });
(void)({ const Value t138280 = P15_60615; ({ const Value t138281[] = {B14_60617, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138280, NM(127), SITE(83874), t138281, uint32_t(4)); }); });
(void)({ const Value t138282 = P15_60615; ({ const Value t138283[] = {B14_60617, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t138282, NM(131), SITE(83875), t138283, uint32_t(4)); }); });
for (Walk t138284(listed({Value(1.0), Value((-1.0))})); t138284.next();) { Value s2_60625 = t138284.now();
(void)({ const Value t138285 = P15_60615; ({ const Value t138286[] = {({ const Value t138287[] = {glue({Value((num(s2_60625) * 58.0)), TX(11224), Value((num(s2_60625) * 64.0)), TX(11225), Value((num(s2_60625) * 58.0)), TX(11226), Value((num(s2_60625) * 50.0)), TX(11227), Value((num(s2_60625) * 43.0)), TX(11227), Value((num(s2_60625) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t138287, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t138285, NM(127), SITE(83876), t138286, uint32_t(4)); }); });
}
(void)({ const Value t138288 = P15_60615; ({ const Value t138289[] = {({ const Value t138290[] = {TX(11228)}; call(G.run2_740, undefined, t138290, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t138288, NM(117), SITE(83877), t138289, uint32_t(4)); }); });
Value n3_60618 = ({ const Value t138291[] = {TX(11229)}; call(G.shut_739, undefined, t138291, uint32_t(1)); });
(void)({ const Value t138292 = P15_60615; ({ const Value t138293[] = {n3_60618, TX(281)}; invoke(t138292, NM(116), SITE(83878), t138293, uint32_t(2)); }); });
(void)({ const Value t138294 = P15_60615; ({ const Value t138295[] = {n3_60618, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t138294, NM(127), SITE(83879), t138295, uint32_t(4)); }); });
Value F6_60619 = ({ const Value t138296[] = {TX(11230)}; call(G.half_737, undefined, t138296, uint32_t(1)); }); Value g_60620 = ({ const Value t138297[] = {TX(11231)}; call(G.half_737, undefined, t138297, uint32_t(1)); });
(void)({ const Value t138298[] = {P15_60615, F6_60619, g_60620, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t138298, uint32_t(5)); });
(void)({ const Value t138299 = P15_60615; ({ const Value t138300[] = {({ const Value t138301[] = {TX(11232)}; call(G.shut_739, undefined, t138301, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t138299, NM(127), SITE(83880), t138300, uint32_t(4)); }); });
(void)({ const Value t138302 = P15_60615; ({ const Value t138303[] = {({ const Value t138304[] = {TX(11233)}; call(G.run2_740, undefined, t138304, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t138302, NM(117), SITE(83881), t138303, uint32_t(4)); }); });
(void)({ const Value t138305 = P15_60615; ({ const Value t138306[] = {({ const Value t138307[] = {TX(11234)}; call(G.run2_740, undefined, t138307, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t138305, NM(117), SITE(83882), t138306, uint32_t(4)); }); });
{ double i_60626 = 0.0;
for (; (i_60626 < 5.0); (i_60626 = (i_60626 + 1.0))) {
{
double y_60627 = (57.6 + (i_60626 * 1.75)); double a2_60628 = (66.0 + (i_60626 * 0.6)); double b_60629 = (92.0 - (i_60626 * 1.7));
(void)({ const Value t138309 = P15_60615; ({ const Value t138310[] = {glue({TX(89), Value(a2_60628), TX(1), Value(y_60627), TX(69), Value(b_60629), TX(1), Value((y_60627 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t138309, NM(128), SITE(83883), t138310, uint32_t(4)); }); });
(void)({ const Value t138311 = P15_60615; ({ const Value t138312[] = {glue({TX(89), Value(a2_60628), TX(1), Value((y_60627 + 0.55)), TX(69), Value(b_60629), TX(1), Value((y_60627 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t138311, NM(128), SITE(83884), t138312, uint32_t(4)); }); });
}
} }
Value L5_60621 = ({ const Value t138313[] = {TX(11235)}; call(G.shut_739, undefined, t138313, uint32_t(1)); });
(void)({ const Value t138314 = P15_60615; ({ const Value t138315[] = {L5_60621, TX(120)}; invoke(t138314, NM(129), SITE(83885), t138315, uint32_t(2)); }); });
(void)({ const Value t138316 = P15_60615; ({ const Value t138317[] = {L5_60621, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138316, NM(135), SITE(83886), t138317, uint32_t(4)); }); });
(void)({ const Value t138318 = P15_60615; ({ const Value t138319[] = {({ const Value t138320[] = {TX(11236)}; call(G.shut_739, undefined, t138320, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138318, NM(129), SITE(83887), t138319, uint32_t(3)); }); });
for (Walk t138321(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138321.next();) { const Value t138322 = listOf(t138321.now()); Value r4_60630 = element(t138322, 0.0); Value c2_60631 = element(t138322, 1.0);
(void)({ const Value t138323 = P15_60615; ({ const Value t138324[] = {({ const Value t138325[] = {Value(86.0), Value(43.0), r4_60630}; call(G.ov4_741, undefined, t138325, uint32_t(3)); }), c2_60631}; invoke(t138323, NM(129), SITE(83888), t138324, uint32_t(2)); }); });
}
(void)({ const Value t138326 = P15_60615; ({ const Value t138327[] = {TX(117), ({ const Value t138328[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138328, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138326, NM(133), SITE(83889), t138327, uint32_t(3)); }); });
(void)({ const Value t138329 = P15_60615; ({ const Value t138330[] = {({ const Value t138331[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138331, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138329, NM(135), SITE(83890), t138330, uint32_t(4)); }); });
(void)({ const Value t138332 = P15_60615; ({ const Value t138333[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138332, NM(128), SITE(83891), t138333, uint32_t(4)); }); });
(void)({ const Value t138334 = P15_60615; ({ const Value t138335[] = {TX(143), ({ const Value t138336[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138336, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138334, NM(133), SITE(83892), t138335, uint32_t(3)); }); });
(void)({ const Value t138337 = P15_60615; ({ const Value t138338[] = {({ const Value t138339[] = {TX(11238)}; call(G.shut_739, undefined, t138339, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138337, NM(135), SITE(83893), t138338, uint32_t(4)); }); });
(void)({ const Value t138340 = P15_60615; ({ const Value t138341[] = {({ const Value t138342[] = {TX(11239)}; call(G.shut_739, undefined, t138342, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138340, NM(135), SITE(83894), t138341, uint32_t(4)); }); });
(void)({ const Value t138343 = P15_60615; ({ const Value t138344[] = {L5_60621, Value(0.5), TX(70), Value(0.7)}; invoke(t138343, NM(128), SITE(83895), t138344, uint32_t(4)); }); });
for (Walk t138345(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138345.next();) { const Value t138346 = listOf(t138345.now()); Value x_60632 = element(t138346, 0.0); Value y_60633 = element(t138346, 1.0);
(void)({ const Value t138347 = P15_60615; ({ const Value t138348[] = {({ const Value t138349[] = {x_60632, y_60633, Value(0.5)}; call(G.ov4_741, undefined, t138349, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138347, NM(129), SITE(83896), t138348, uint32_t(3)); }); });
}
Value M7_60622 = ({ const Value t138350[] = {TX(11240)}; call(G.half_737, undefined, t138350, uint32_t(1)); });
(void)({ const Value t138351 = P15_60615; ({ const Value t138352[] = {M7_60622, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138351, NM(116), SITE(83897), t138352, uint32_t(2)); }); });
(void)({ const Value t138353 = P15_60615; ({ const Value t138354[] = {M7_60622, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138353, NM(127), SITE(83898), t138354, uint32_t(4)); }); });
(void)({ const Value t138355 = P15_60615; ({ const Value t138356[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138355, NM(128), SITE(83899), t138356, uint32_t(4)); }); });
(void)({ const Value t138357 = P15_60615; ({ const Value t138358[] = {({ const Value t138359[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138359, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138357, NM(116), SITE(83900), t138358, uint32_t(2)); }); });
(void)({ const Value t138360 = P15_60615; ({ const Value t138361[] = {({ const Value t138362[] = {TX(11242)}; call(G.half_737, undefined, t138362, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138360, NM(117), SITE(83901), t138361, uint32_t(4)); }); });
Value S44_60623 = ({ const Value t138363[] = {TX(11243)}; call(G.half_737, undefined, t138363, uint32_t(1)); });
(void)({ const Value t138364 = P15_60615; ({ const Value t138365[] = {S44_60623, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138364, NM(116), SITE(83902), t138365, uint32_t(2)); }); });
(void)({ const Value t138366 = P15_60615; ({ const Value t138367[] = {S44_60623, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138366, NM(127), SITE(83903), t138367, uint32_t(4)); }); });
return undefined;
}
// dash 35001
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60696 = c[0]; 
Value W9_60697 = ({ const Value t138786[] = {TX(11313)}; call(G.half_737, undefined, t138786, uint32_t(1)); });
(void)({ const Value t138787 = P15_60696; ({ const Value t138788[] = {W9_60697, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138787, NM(116), SITE(84052), t138788, uint32_t(3)); }); });
(void)({ const Value t138789 = P15_60696; ({ const Value t138790[] = {W9_60697, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138789, NM(127), SITE(84053), t138790, uint32_t(4)); }); });
(void)({ const Value t138791 = P15_60696; ({ const Value t138792[] = {({ const Value t138793[] = {TX(11314)}; call(G.run2_740, undefined, t138793, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138791, NM(117), SITE(84054), t138792, uint32_t(4)); }); });
(void)({ const Value t138794 = P15_60696; ({ const Value t138795[] = {({ const Value t138796[] = {TX(11315)}; call(G.run2_740, undefined, t138796, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138794, NM(117), SITE(84055), t138795, uint32_t(4)); }); });
Value R6_60698 = ({ const Value t138797[] = {TX(11316)}; call(G.half_737, undefined, t138797, uint32_t(1)); });
(void)({ const Value t138798 = P15_60696; ({ const Value t138799[] = {R6_60698, TX(120)}; invoke(t138798, NM(116), SITE(84056), t138799, uint32_t(2)); }); });
(void)({ const Value t138800 = P15_60696; ({ const Value t138801[] = {R6_60698, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138800, NM(127), SITE(84057), t138801, uint32_t(4)); }); });
{ double x_60701 = 3.0;
for (; (x_60701 < 34.0); (void)(x_60701 = (x_60701 + 3.1))) {
for (Walk t138803(listed({Value(1.0), Value((-1.0))})); t138803.next();) { Value s2_60702 = t138803.now();
(void)({ const Value t138804 = P15_60696; ({ const Value t138805[] = {({ const Value t138806[] = {Value((num(s2_60702) * x_60701)), Value(((-18.5) - (Jpow((x_60701 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138806, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138804, NM(116), SITE(84058), t138805, uint32_t(3)); }); });
}
} }
Value I2_60699 = ({ const Value t138807[] = {TX(11317)}; call(G.half_737, undefined, t138807, uint32_t(1)); });
(void)({ const Value t138808 = P15_60696; ({ const Value t138809[] = {I2_60699, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138808, NM(116), SITE(84059), t138809, uint32_t(2)); }); });
(void)({ const Value t138810 = P15_60696; ({ const Value t138811[] = {I2_60699, Value(1.1), TX(70), Value(0.85)}; invoke(t138810, NM(117), SITE(84060), t138811, uint32_t(4)); }); });
(void)({ const Value t138812 = P15_60696; ({ const Value t138813[] = {I2_60699, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138812, NM(127), SITE(84061), t138813, uint32_t(4)); }); });
Value D11_60700 = ({ const Value t138814[] = {TX(11318)}; call(G.half_737, undefined, t138814, uint32_t(1)); });
(void)({ const Value t138815 = P15_60696; ({ const Value t138816[] = {D11_60700, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138815, NM(116), SITE(84062), t138816, uint32_t(2)); }); });
(void)({ const Value t138817 = P15_60696; ({ const Value t138818[] = {D11_60700, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138817, NM(127), SITE(84063), t138818, uint32_t(4)); }); });
(void)({ const Value t138819 = P15_60696; ({ const Value t138820[] = {D11_60700, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138819, NM(117), SITE(84064), t138820, uint32_t(4)); }); });
(void)({ const Value t138821[] = {P15_60696, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138821, uint32_t(3)); });
(void)({ const Value t138822[] = {P15_60696, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138822, uint32_t(3)); });
(void)({ const Value t138823 = P15_60696; ({ const Value t138824[] = {({ const Value t138825[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138825, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138823, NM(116), SITE(84065), t138824, uint32_t(2)); }); });
(void)({ const Value t138826[] = {P15_60696, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138826, uint32_t(5)); });
(void)({ const Value t138827 = P15_60696; ({ const Value t138828[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138827, NM(117), SITE(84066), t138828, uint32_t(4)); }); });
(void)({ const Value t138829 = P15_60696; ({ const Value t138830[] = {TX(11320), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138829, NM(117), SITE(84067), t138830, uint32_t(4)); }); });
(void)({ const Value t138831 = P15_60696; ({ const Value t138832[] = {TX(11321), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138831, NM(117), SITE(84068), t138832, uint32_t(4)); }); });
(void)({ const Value t138833 = P15_60696; ({ const Value t138834[] = {({ const Value t138835[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138835, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138833, NM(116), SITE(84069), t138834, uint32_t(2)); }); });
(void)({ const Value t138836 = P15_60696; ({ const Value t138837[] = {({ const Value t138838[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138838, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138836, NM(116), SITE(84070), t138837, uint32_t(3)); }); });
return undefined;
}
// draw 35216
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60881 = c[0]; Value L5_60882 = c[1]; Value X_60883 = c[2]; 
(void)({ const Value t139201[] = {P15_60881, L5_60882, X_60883, made(SHAPE(1486), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t139201, uint32_t(4)); });
return undefined;
}
// door 36333
Value w9295(const Call& c) { (void)c;     Value D11_61510 = c[0]; 
(void)({ const Value t140899 = D11_61510; ({ const Value t140900[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140899, NM(117), SITE(84790), t140900, uint32_t(4)); }); });
{ double b_61511 = 3.0;
for (; (b_61511 < 60.0); (void)(b_61511 = (b_61511 + 6.0))) {
(void)({ const Value t140902 = D11_61510; ({ const Value t140903[] = {({ const Value t140904 = D11_61510; ({ const Value t140905[] = {Value(b_61511), Value(1.7), Value(0.5)}; invoke(t140904, NM(15), SITE(84791), t140905, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140902, NM(116), SITE(84792), t140903, uint32_t(2)); }); });
} }
(void)({ const Value t140906 = D11_61510; ({ const Value t140907[] = {({ const Value t140908 = D11_61510; ({ const Value t140909[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140908, NM(488), SITE(84793), t140909, uint32_t(5)); }); }), TX(70)}; invoke(t140906, NM(116), SITE(84794), t140907, uint32_t(2)); }); });
(void)({ const Value t140910 = D11_61510; ({ const Value t140911[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140910, NM(117), SITE(84795), t140911, uint32_t(5)); }); });
(void)({ const Value t140912 = D11_61510; ({ const Value t140913[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140912, NM(48), SITE(84796), t140913, uint32_t(4)); }); });
{ double i_61512 = 0.0;
for (; (i_61512 < 9.0); (i_61512 = (i_61512 + 1.0))) {
(void)({ const Value t140915 = D11_61510; ({ const Value t140916[] = {listed({listed({Value((8.0 + (i_61512 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61512 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140915, NM(117), SITE(84797), t140916, uint32_t(4)); }); });
} }
return undefined;
}
// function 37191
Value w9349(const Call& c) { (void)c;   Box* u_61683 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t141997 = listOf(c[0]); Value a2_61684 = element(t141997, 0.0); Value b_61685 = element(t141997, 1.0); 
return listed({add(u_61683->v, a2_61684), add(Value(((-28.0) - ((num(u_61683->v) - 46.0) * 0.12))), b_61685)});
}
// door 37220
Value w9351(const Call& c) { (void)c;     Value D11_61688 = c[0]; 
(void)({ const Value t142021 = D11_61688; ({ const Value t142022[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t142021, NM(117), SITE(85322), t142022, uint32_t(4)); }); });
{ double b_61689 = 4.0;
for (; (b_61689 < 60.0); (void)(b_61689 = (b_61689 + 6.0))) {
(void)({ const Value t142024 = D11_61688; ({ const Value t142025[] = {({ const Value t142026 = D11_61688; ({ const Value t142027[] = {Value(b_61689), Value(1.7), Value(0.5)}; invoke(t142026, NM(15), SITE(85323), t142027, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t142024, NM(116), SITE(85324), t142025, uint32_t(2)); }); });
} }
(void)({ const Value t142028 = D11_61688; ({ const Value t142029[] = {({ const Value t142030 = D11_61688; ({ const Value t142031[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t142030, NM(488), SITE(85325), t142031, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t142028, NM(116), SITE(85326), t142029, uint32_t(2)); }); });
(void)({ const Value t142032 = D11_61688; ({ const Value t142033[] = {({ const Value t142034 = D11_61688; ({ const Value t142035[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t142034, NM(488), SITE(85327), t142035, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t142032, NM(48), SITE(85328), t142033, uint32_t(4)); }); });
(void)({ const Value t142036 = D11_61688; ({ const Value t142037[] = {({ const Value t142038 = D11_61688; ({ const Value t142039[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t142038, NM(488), SITE(85329), t142039, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142036, NM(116), SITE(85330), t142037, uint32_t(2)); }); });
(void)({ const Value t142040 = D11_61688; ({ const Value t142041[] = {TX(11583), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t142040, NM(117), SITE(85331), t142041, uint32_t(5)); }); });
(void)({ const Value t142042 = D11_61688; ({ const Value t142043[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142042, NM(48), SITE(85332), t142043, uint32_t(4)); }); });
return undefined;
}
// function 37491
Value w9363(const Call& c) { (void)c;   const double s2_61738 = num(c.fn->held_()[0]); const Value edge8_61741 = c.fn->held_()[1]; const Value f3_61740 = c.fn->held_()[2];  Value y_61754 = c[0]; 
return Value(((-s2_61738) * num(({ const Value t142230[] = {f3_61740, y_61754}; call(edge8_61741, undefined, t142230, uint32_t(2)); }))));
}
// doyOf 38350
Value w9408(const Call& c) { (void)c;     Value K2_61941 = c[0]; 
return Value(Jmod(num(({ Value t142522 = get(get(K2_61941, NM(515), SITE(85674)), NM(576), SITE(85675)); add(t142522, Value((num(get(get(K2_61941, NM(268), SITE(85676)), NM(174), SITE(85677))) / 24.0))); })), 365.0));
}
// function 38937
Value w9452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62099 = c[0]; 
return ({ const Value t142760[] = {({ const Value t142761 = get(self, NM(4), SITE(85879)); ({ const Value t142762[] = {X_62099}; invoke(t142761, NM(661), SITE(85880), t142762, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t142760, uint32_t(1)); });
}
// gothic 39951
Value w9534(const Call& c) { (void)c;     Value P15_62614 = c[0]; Value l_62615 = c[1]; Value q2_62616 = c[2]; 
const Value t143941 = P15_62614; needObject(t143941); Value c2_62617 = get(t143941, NM(186), SITE(86720));
(void)({ const Value t143942 = c2_62617; invoke(t143942, NM(119), SITE(86721), nullptr, uint32_t(0)); });
for (Walk t143943(l_62615); t143943.next();) { const Value t143944 = listOf(t143943.now()); Value a2_62618 = element(t143944, 0.0); Value b_62619 = element(t143944, 1.0); Value w_62620 = element(t143944, 2.0); Value h4_62621 = element(t143944, 3.0);
{
(void)({ const Value t143945 = c2_62617; ({ const Value t143946[] = {({ const Value t143947 = P15_62614; ({ const Value t143948[] = {a2_62618}; invoke(t143947, NM(481), SITE(86722), t143948, uint32_t(1)); }); }), ({ const Value t143949 = P15_62614; ({ const Value t143950[] = {b_62619}; invoke(t143949, NM(485), SITE(86723), t143950, uint32_t(1)); }); })}; invoke(t143945, NM(326), SITE(86724), t143946, uint32_t(2)); }); });
(void)({ const Value t143951 = c2_62617; ({ const Value t143952[] = {({ const Value t143953 = P15_62614; ({ const Value t143954[] = {a2_62618}; invoke(t143953, NM(481), SITE(86725), t143954, uint32_t(1)); }); }), ({ const Value t143955 = P15_62614; ({ const Value t143956[] = {Value(({ Value t143957 = add(b_62619, h4_62621); (num(t143957) - (num(w_62620) * 0.8)); }))}; invoke(t143955, NM(485), SITE(86726), t143956, uint32_t(1)); }); })}; invoke(t143951, NM(276), SITE(86727), t143952, uint32_t(2)); }); });
(void)({ const Value t143958 = c2_62617; ({ const Value t143959[] = {({ const Value t143960 = P15_62614; ({ const Value t143961[] = {a2_62618}; invoke(t143960, NM(481), SITE(86728), t143961, uint32_t(1)); }); }), ({ const Value t143962 = P15_62614; ({ const Value t143963[] = {Value(({ Value t143964 = add(b_62619, h4_62621); (num(t143964) - (num(w_62620) * 0.2)); }))}; invoke(t143962, NM(485), SITE(86729), t143963, uint32_t(1)); }); }), ({ const Value t143965 = P15_62614; ({ const Value t143966[] = {add(a2_62618, Value((num(w_62620) / 2.0)))}; invoke(t143965, NM(481), SITE(86730), t143966, uint32_t(1)); }); }), ({ const Value t143967 = P15_62614; ({ const Value t143968[] = {add(b_62619, h4_62621)}; invoke(t143967, NM(485), SITE(86731), t143968, uint32_t(1)); }); })}; invoke(t143958, NM(327), SITE(86732), t143959, uint32_t(4)); }); });
(void)({ const Value t143969 = c2_62617; ({ const Value t143970[] = {({ const Value t143971 = P15_62614; ({ const Value t143972[] = {add(a2_62618, w_62620)}; invoke(t143971, NM(481), SITE(86733), t143972, uint32_t(1)); }); }), ({ const Value t143973 = P15_62614; ({ const Value t143974[] = {Value(({ Value t143975 = add(b_62619, h4_62621); (num(t143975) - (num(w_62620) * 0.2)); }))}; invoke(t143973, NM(485), SITE(86734), t143974, uint32_t(1)); }); }), ({ const Value t143976 = P15_62614; ({ const Value t143977[] = {add(a2_62618, w_62620)}; invoke(t143976, NM(481), SITE(86735), t143977, uint32_t(1)); }); }), ({ const Value t143978 = P15_62614; ({ const Value t143979[] = {Value(({ Value t143980 = add(b_62619, h4_62621); (num(t143980) - (num(w_62620) * 0.8)); }))}; invoke(t143978, NM(485), SITE(86736), t143979, uint32_t(1)); }); })}; invoke(t143969, NM(327), SITE(86737), t143970, uint32_t(4)); }); });
(void)({ const Value t143981 = c2_62617; ({ const Value t143982[] = {({ const Value t143983 = P15_62614; ({ const Value t143984[] = {add(a2_62618, w_62620)}; invoke(t143983, NM(481), SITE(86738), t143984, uint32_t(1)); }); }), ({ const Value t143985 = P15_62614; ({ const Value t143986[] = {b_62619}; invoke(t143985, NM(485), SITE(86739), t143986, uint32_t(1)); }); })}; invoke(t143981, NM(276), SITE(86740), t143982, uint32_t(2)); }); });
}
}
(void)({ const Value t143989 = ({ const Value t143987 = P15_62614; ({ const Value t143988[] = {q2_62616}; invoke(t143987, NM(178), SITE(86741), t143988, uint32_t(1)); }); }); set(c2_62617, NM(27), t143989, SITE(86742)); t143989; });
(void)({ const Value t143990 = c2_62617; invoke(t143990, NM(204), SITE(86743), nullptr, uint32_t(0)); });
return undefined;
}
// shine 41304
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63295 = c[0]; Value B14_63296 = c[1]; Value T6_63297 = c[2]; Value x_63298 = c[3]; Value y_63299 = c[4]; Value w_63300 = c[5]; Value h4_63301 = c[6]; 
return ({ const Value t145684 = B14_63296; ({ const Value t145685[] = {x_63298, y_63299, w_63300, h4_63301, ({ const Value t145686 = K2_63295; ({ const Value t145687[] = {({ const Value t145688 = K2_63295; ({ const Value t145689[] = {({ const Value t145690 = T6_63297; ({ const Value t145691[] = {G.CREAM3_1222}; invoke(t145690, NM(887), SITE(87794), t145691, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63295, NM(207), SITE(87795)), NM(65), SITE(87796)))))}; invoke(t145688, NM(480), SITE(87797), t145689, uint32_t(3)); }); })}; invoke(t145686, NM(479), SITE(87798), t145687, uint32_t(1)); }); })}; invoke(t145684, NM(120), SITE(87799), t145685, uint32_t(5)); }); });
}
// has 45305
Value w10011(const Call& c) { (void)c;     Value R6_65404 = c[0]; 
return get(R6_65404, NM(2927), SITE(91839));
}
// function 47117
Value w10153(const Call& c) { (void)c;   const Value h4_66094 = c.fn->held_()[0];  Value s2_66095 = c[0]; 
Value l_66096 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66097 = (0.13 + (0.07 * num(({ const Value t153558[] = {s2_66095, Value(1.0)}; call(h4_66094, undefined, t153558, uint32_t(2)); }))));
{ double i_66098 = 1.0;
for (; (i_66098 < 7.0); (i_66098 = (i_66098 + 1.0))) {
(void)({ const Value t153560 = l_66096; ({ const Value t153561[] = {listed({Value(({ double t153563 = ((-w_66097) * std::sin((M_PI * (0.16 + ((0.84 * i_66098) / 7.0))))); (t153563 * (0.8 + (0.4 * num(({ const Value t153562[] = {s2_66095, Value(i_66098)}; call(h4_66094, undefined, t153562, uint32_t(2)); }))))); })), Value((i_66098 / 7.0))})}; invoke(t153560, NM(2), SITE(92898), t153561, uint32_t(1)); }); });
} }
(void)({ const Value t153564 = l_66096; ({ const Value t153565[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153564, NM(2), SITE(92899), t153565, uint32_t(1)); }); });
{ double i_66099 = 6.0;
for (; (i_66099 > 0.0); (i_66099 = (i_66099 - 1.0))) {
(void)({ const Value t153567 = l_66096; ({ const Value t153568[] = {listed({Value(({ double t153570 = (w_66097 * std::sin((M_PI * (0.16 + ((0.84 * i_66099) / 7.0))))); (t153570 * (0.8 + (0.4 * num(({ const Value t153569[] = {s2_66095, Value(i_66099), Value(2.0)}; call(h4_66094, undefined, t153569, uint32_t(3)); }))))); })), Value((i_66099 / 7.0))})}; invoke(t153567, NM(2), SITE(92900), t153568, uint32_t(1)); }); });
} }
(void)({ const Value t153571 = l_66096; ({ const Value t153572[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153571, NM(2), SITE(92901), t153572, uint32_t(1)); }); });
return l_66096;
}
// species 47428
Value w10165(const Call& c) { (void)c;     Value r4_66131 = c[0]; 
return (less(r4_66131, Value(0.85), 0) ? listed({TX(499), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// function 48932
Value w10243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66402 = c[0]; 
return ({ const Value t154065 = element(q2_66402, 2.0); !truthy(t154065) ? t154065 : ({ const Value t154063 = self; ({ const Value t154064[] = {element(q2_66402, 0.0)}; invoke(t154063, NM(1514), SITE(93258), t154064, uint32_t(1)); }); }); });
}
// function 50578
Value w10389(const Call& c) { (void)c;   const Value x_67134 = c.fn->held_()[0]; const Value y_67135 = c.fn->held_()[1];  Value l_67139 = c[0]; 
return ({ Obj* t155316 = object(5); copyInto(t155316, l_67139); t155316->put(NM(246), f10387(get(l_67139, NM(246), SITE(94080)), x_67134, y_67135)); t155316->put(NM(250), f10387(get(l_67139, NM(250), SITE(94081)), x_67134, y_67135)); t155316->put(NM(262), f10387(get(l_67139, NM(262), SITE(94082)), x_67134, y_67135)); t155316->put(NM(252), f10387(get(l_67139, NM(252), SITE(94083)), x_67134, y_67135)); Value{t155316}; });
}
// fresh 52676
Value w10568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t157120 = 0.0; set(get(self, NM(117), SITE(95864)), NM(82), Value(t157120), SITE(95865)); t157120; });
(void)({ Value t157123 = get(self, NM(3023), SITE(95867)); ({ const double t157122 = ({ const double t157121 = 0.0; put(get(self, NM(3023), SITE(95866)), Value(1.0), Value(t157121)); t157121; }); put(t157123, Value(0.0), Value(t157122)); t157122; }); });
return undefined;
}
// back 54717
Value w10729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68837 = c[0]; Value A3_68838 = c[1]; Value gap3_68839 = c[2]; Value v_68840 = c[3]; 
if (truthy(({ const Value t159953 = ({ const Value t159950 = ({ const Value t159949 = ({ const Value t159948 = ({ const Value t159946 = self; ({ const Value t159947[] = {o_68837}; invoke(t159946, NM(159), SITE(98765), t159947, uint32_t(1)); }); }); truthy(t159948) ? t159948 : Value(less(gap3_68839, Value(1.6), 1)); }); truthy(t159949) ? t159949 : Value(less(gap3_68839, Value((-1.5)), 0)); }); truthy(t159950) ? t159950 : Value(!less(get(A3_68838, NM(158), SITE(98766)), Value(1.5), 1)); }); truthy(t159953) ? t159953 : Value(({ Value t159952 = ({ const Value t159951 = get(o_68837, NM(3083), SITE(98767)); truthy(t159951) ? t159951 : Value(0.0); }); less(t159952, Value(G.BACK_1785), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68837, NM(3083), SITE(98768)), Value(0.0), 1)) {
({ const Value t159954 = get(self, NM(1973), SITE(98769)); const Value t159956 = get(t159954, NM(3067), SITE(98770)); const double t159957 = (num(t159956) + 1.0); set(t159954, NM(3067), Value(t159957), SITE(98771)); t159957; });
}
return Value(({ double t159958 = ((num(v_68840) * 1.15) - 0.3); Jmax(t159958, ((num(gap3_68839) - 1.6) * 2.5)); }));
}
// ground 55497
Value w10804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69171 = c[0]; Value v_69172 = c[1]; 
return Value(Jmin(0.0, ((-({ double t160981 = (num(({ const Value t160978 = self; ({ const Value t160979[] = {s2_69171, v_69172, Value(1.0)}; invoke(t160978, NM(3109), SITE(99954), t160979, uint32_t(3)); }); })) - 0.08); (t160981 - num(({ const Value t160980[] = {self}; call(G.halfOf_1757, undefined, t160980, uint32_t(1)); }))); })) / 2.4)));
}
// bend 57229
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value t_70070 = c[0]; 
return made(SHAPE(1710), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t163237[] = {Value((num(t_70070) * 2.0))}; call(G.sin3_1887, undefined, t163237, uint32_t(1)); })))))});
}
// hug 57330
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value t_70139 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t163355[] = {Value((num(t_70139) * 5.0))}; call(G.sin3_1887, undefined, t163355, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// function 61040
Value w11130(const Call& c) { (void)c;     Value p_70431 = c[0]; 
return element(p_70431, 1.0);
}
// part3 62379
Value f11235(double a2_70800, double b_70801, double y02_70802, double y12_70803, Value c2_70804, Value B14_70772, Value x_70794, double w_70788, Value P15_70774, double t_70789, Value n3_70796) { 
return ({ const Value t164916 = B14_70772; ({ const Value t164917[] = {listed({listed({add(x_70794, Value((w_70788 * a2_70800))), Value((y02_70802 + f11234(a2_70800, t_70789, n3_70796)))}), listed({add(x_70794, Value((w_70788 * b_70801))), Value((y02_70802 + f11234(b_70801, t_70789, n3_70796)))}), listed({add(x_70794, Value((w_70788 * b_70801))), Value((y12_70803 + f11234(b_70801, t_70789, n3_70796)))}), listed({add(x_70794, Value((w_70788 * a2_70800))), Value((y12_70803 + f11234(a2_70800, t_70789, n3_70796)))})}), ({ const Value t164918[] = {c2_70804}; call(P15_70774, undefined, t164918, uint32_t(1)); }), Value(false)}; invoke(t164916, NM(509), SITE(102839), t164917, uint32_t(3)); }); });
}
// shop 63115
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71047 = c[0]; Value i_71048 = c[1]; Value B14_71049 = c[2]; Value T6_71050 = c[3]; 
(void)({ const Value t165675 = B14_71049; ({ const Value t165676[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t165677 = T6_71050; ({ const Value t165678[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t165677, NM(887), SITE(103188), t165678, uint32_t(1)); }); })}; invoke(t165675, NM(120), SITE(103189), t165676, uint32_t(5)); }); });
(void)({ const Value t165679 = B14_71049; ({ const Value t165680[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t165681 = T6_71050; ({ const Value t165682[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t165681, NM(887), SITE(103190), t165682, uint32_t(1)); }); })}; invoke(t165679, NM(509), SITE(103191), t165680, uint32_t(2)); }); });
(void)({ const Value t165683 = B14_71049; ({ const Value t165684[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t165685 = T6_71050; ({ const Value t165686[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t165685, NM(887), SITE(103192), t165686, uint32_t(1)); }); })}; invoke(t165683, NM(120), SITE(103193), t165684, uint32_t(5)); }); });
(void)({ const Value t165687 = B14_71049; ({ const Value t165688[] = {({ const Value t165689 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t165690[] = {Value(function(w11280, "", 1, {}, 2))}; invoke(t165689, NM(16), SITE(103194), t165690, uint32_t(1)); }); })}; invoke(t165687, NM(210), SITE(103195), t165688, uint32_t(1)); }); });
(void)({ const Value t165691 = B14_71049; ({ const Value t165692[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t165693 = T6_71050; ({ const Value t165694[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t165693, NM(887), SITE(103196), t165694, uint32_t(1)); }); })}; invoke(t165691, NM(120), SITE(103197), t165692, uint32_t(5)); }); });
(void)({ const Value t165695 = B14_71049; ({ const Value t165696[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t165697 = T6_71050; ({ const Value t165698[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t165697, NM(887), SITE(103198), t165698, uint32_t(1)); }); })}; invoke(t165695, NM(120), SITE(103199), t165696, uint32_t(5)); }); });
(void)({ const Value t165699 = T6_71050; ({ const Value t165700[] = {B14_71049}; invoke(t165699, NM(647), SITE(103200), t165700, uint32_t(1)); }); });
(void)({ const Value t165701 = B14_71049; ({ const Value t165702[] = {TX(11672), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t165703 = K2_71047; ({ const Value t165704[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165703, NM(479), SITE(103201), t165704, uint32_t(2)); }); })}; invoke(t165701, NM(39), SITE(103202), t165702, uint32_t(5)); }); });
{ double q2_71052 = 0.0;
for (; (q2_71052 < 4.0); (q2_71052 = (q2_71052 + 1.0))) {
(void)({ const Value t165706 = B14_71049; ({ const Value t165707[] = {Value(11.6), Value((q2_71052 * 0.24)), Value(0.8), Value(0.24), ({ const Value t165708 = T6_71050; ({ const Value t165709[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t165708, NM(887), SITE(103203), t165709, uint32_t(1)); }); })}; invoke(t165706, NM(120), SITE(103204), t165707, uint32_t(5)); }); });
} }
(void)({ const Value t165710[] = {B14_71049, T6_71050, listed({listed({TX(11910), Value((-7.4))}), listed({TX(11909), Value(2.3)}), listed({TX(1736), Value(5.0)})})}; call(G.front2_2107, undefined, t165710, uint32_t(3)); });
return undefined;
}
// function 63251
Value w11302(const Call& c) { (void)c;   const Value lane3_71103 = c.fn->held_()[0]; const Value us_71110 = c.fn->held_()[1]; const Value ahead3_71105 = c.fn->held_()[2];  Value q2_71124 = c[0]; 
return (equal(lane3_71103, TX(11873)) ? Value(true) : ({ const bool t165973 = (less(q2_71124, add(us_71110, Value(1.0)), 2) && !(equal(q2_71124, us_71110) && less(us_71110, Value(0.0), 1))); t165973 ? Value(t165973) : ahead3_71105; }));
}
// function 63645
Value w11337(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71271 = c.fn->held_()[0]; const Value u_71272 = c.fn->held_()[1];  Value v_71273 = c[0]; Value q2_71274 = c[1]; 
return add(v_71273, Value(({ double t166519 = (num(element(b_71271, q2_71274)) - num(v_71273)); (t166519 * num(({ const Value t166518[] = {u_71272}; call(G.clamp4_264, undefined, t166518, uint32_t(1)); }))); })));
}
// function 63965
Value w11353(const Call& c) { (void)c;   const Value S44_71337 = c.fn->held_()[0];  Value q2_71343 = c[0]; 
return ((equal(get(get(S44_71337, NM(219), SITE(104266)), NM(104), SITE(104267)), TX(48)) && (std::fabs(num(q2_71343)) < 5.0)) ? Value(({ double t166769 = (less(q2_71343, Value(0.0), 0) ? (-1.0) : 1.0); (t166769 * num(({ const Value t166767 = S44_71337; ({ const Value t166768[] = {Value(5.5), Value(10.0)}; invoke(t166767, NM(126), SITE(104265), t166768, uint32_t(2)); }); }))); })) : q2_71343);
}
// function 66601
Value w11386(const Call& c) { (void)c;   const Value Q6_71428 = c.fn->held_()[0];  Value a2_71436 = c[0]; Value i_71437 = c[1]; 
return ({ const Value t167263 = Value(function(w11387, "", 0, {a2_71436, Q6_71428, i_71437}, 0)); call(t167263, undefined, nullptr, uint32_t(0)); });
}
// function 68081
static Sleeper g11409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71484 = c[0]; 
Value a2_71485 = ({ const Value t167391 = S44_71484; ({ const Value t167392[] = {TX(1134)}; invoke(t167391, NM(1138), SITE(104729), t167392, uint32_t(1)); }); }); Value x_71486 = get(S44_71484, NM(7), SITE(104730));
(void)({ const Value t167393 = TX(635); set(a2_71485, NM(84), t167393, SITE(104731)); t167393; });
(void)({ const Value t167394 = TX(1186); set(a2_71485, NM(698), t167394, SITE(104732)); t167394; });
(void)(co_await Each{({ const Value t167395 = a2_71485; ({ const Value t167396[] = {x_71486, get(S44_71484, NM(522), SITE(104733))}; invoke(t167395, NM(1136), SITE(104734), t167396, uint32_t(2)); }); })});
{ double i_71487 = 0.0;
for (; ({ double t167400 = i_71487; less(Value(t167400), ({ const Value t167398 = S44_71484; ({ const Value t167399[] = {Value(3.0), Value(8.0)}; invoke(t167398, NM(126), SITE(104735), t167399, uint32_t(2)); }); }), 0); }); (i_71487 = (i_71487 + 1.0))) {
{
(void)({ const bool t167401 = true; set(a2_71485, NM(400), Value(t167401), SITE(104736)); t167401; });
(void)(co_await Each{({ const Value t167402 = a2_71485; ({ const Value t167403[] = {add(x_71486, ({ const Value t167404 = S44_71484; ({ const Value t167405[] = {Value((-1.8)), Value(1.8)}; invoke(t167404, NM(126), SITE(104737), t167405, uint32_t(2)); }); })), get(S44_71484, NM(522), SITE(104738)), made(SHAPE(293), {Value(0.7), Value(true)})}; invoke(t167402, NM(1136), SITE(104739), t167403, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167406 = a2_71485; ({ const Value t167407[] = {({ const Value t167408 = S44_71484; ({ const Value t167409[] = {TX(1186), TX(1186), TX(634)}; invoke(t167408, NM(1137), SITE(104740), t167409, uint32_t(3)); }); }), ({ const Value t167410 = S44_71484; ({ const Value t167411[] = {Value(2.0), Value(6.0)}; invoke(t167410, NM(126), SITE(104741), t167411, uint32_t(2)); }); })}; invoke(t167406, NM(1140), SITE(104742), t167407, uint32_t(2)); }); })});
if (truthy(({ const Value t167412 = S44_71484; ({ const Value t167413[] = {Value(0.15)}; invoke(t167412, NM(124), SITE(104743), t167413, uint32_t(1)); }); }))) {
{
(void)({ const Value t167414 = a2_71485; ({ const Value t167415[] = {(truthy(get(a2_71485, NM(582), SITE(104744))) ? TX(1491) : TX(1183)), Value((-20.0))}; invoke(t167414, NM(1182), SITE(104745), t167415, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t167416 = S44_71484; ({ const Value t167417[] = {Value(0.3)}; invoke(t167416, NM(124), SITE(104746), t167417, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167418 = a2_71485; ({ const Value t167419[] = {TX(1382), Value(4.0)}; invoke(t167418, NM(1140), SITE(104747), t167419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167420 = a2_71485; ({ const Value t167421[] = {TX(1385), Value(2.0)}; invoke(t167420, NM(1140), SITE(104748), t167421, uint32_t(2)); }); })});
}
}
(void)({ const Value t167422 = ({ 0.0; undefined; }); set(a2_71485, NM(84), t167422, SITE(104749)); t167422; });
(void)({ const double t167423 = 0.0; set(a2_71485, NM(698), Value(t167423), SITE(104750)); t167423; });
(void)(co_await Each{({ const Value t167424 = a2_71485; invoke(t167424, NM(143), SITE(104751), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68628
static Sleeper g11448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71609 = c[0]; 
Value a2_71610 = ({ const Value t168462 = S44_71609; ({ const Value t168463[] = {TX(1134), TX(13)}; invoke(t168462, NM(1138), SITE(105484), t168463, uint32_t(2)); }); }); Value b_71611 = ({ const Value t168464 = S44_71609; ({ const Value t168465[] = {TX(1134), TX(9)}; invoke(t168464, NM(1138), SITE(105485), t168465, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168466 = S44_71609; ({ const Value t168467[] = {({ const Value t168468 = a2_71610; ({ const Value t168469[] = {Value((num(get(S44_71609, NM(7), SITE(105486))) - 0.5)), get(S44_71609, NM(522), SITE(105487)), made(SHAPE(335), {Value(function(w11449, "stop", 0, {}, 2))})}; invoke(t168468, NM(1136), SITE(105488), t168469, uint32_t(3)); }); }), ({ const Value t168470 = b_71611; ({ const Value t168471[] = {add(get(S44_71609, NM(7), SITE(105489)), Value(0.5)), get(S44_71609, NM(522), SITE(105490))}; invoke(t168470, NM(1136), SITE(105491), t168471, uint32_t(2)); }); })}; invoke(t168466, NM(292), SITE(105492), t168467, uint32_t(2)); }); })});
Value j_71612 = get(get(S44_71609, NM(219), SITE(105493)), NM(104), SITE(105494));
(void)(co_await Each{({ const Value t168472 = S44_71609; ({ const Value t168473[] = {({ const Value t168474 = a2_71610; ({ const Value t168475[] = {(equal(j_71612, TX(527)) ? TX(1483) : ({ const Value t168476 = S44_71609; ({ const Value t168477[] = {TX(1567), TX(1572), TX(1416)}; invoke(t168476, NM(1137), SITE(105495), t168477, uint32_t(3)); }); })), Value(2.0)}; invoke(t168474, NM(1140), SITE(105496), t168475, uint32_t(2)); }); }), ({ const Value t168478 = b_71611; ({ const Value t168479[] = {(equal(j_71612, TX(527)) ? TX(1483) : TX(1567)), Value(2.0)}; invoke(t168478, NM(1140), SITE(105497), t168479, uint32_t(2)); }); })}; invoke(t168472, NM(292), SITE(105498), t168473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168480[] = {S44_71609, a2_71610, b_71611, ({ const Value t168481 = S44_71609; ({ const Value t168482[] = {Value(10.0), Value(26.0)}; invoke(t168481, NM(126), SITE(105499), t168482, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t168480, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168483 = S44_71609; ({ const Value t168484[] = {({ const Value t168485 = a2_71610; ({ const Value t168486[] = {TX(1416), Value(1.4)}; invoke(t168485, NM(1140), SITE(105500), t168486, uint32_t(2)); }); }), ({ const Value t168487 = b_71611; ({ const Value t168488[] = {TX(1416), Value(1.4)}; invoke(t168487, NM(1140), SITE(105501), t168488, uint32_t(2)); }); })}; invoke(t168483, NM(292), SITE(105502), t168484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168489 = S44_71609; ({ const Value t168490[] = {({ const Value t168491 = a2_71610; ({ const Value t168492[] = {Value(1.0)}; invoke(t168491, NM(143), SITE(105503), t168492, uint32_t(1)); }); }), ({ const Value t168493 = b_71611; ({ const Value t168494[] = {Value((-1.0))}; invoke(t168493, NM(143), SITE(105504), t168494, uint32_t(1)); }); })}; invoke(t168489, NM(292), SITE(105505), t168490, uint32_t(2)); }); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68847
static Sleeper g11478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71687 = c[0]; 
Value a2_71688 = ({ const Value t168923 = S44_71687; ({ const Value t168924[] = {TX(1402), TX(13)}; invoke(t168923, NM(1138), SITE(105816), t168924, uint32_t(2)); }); }); Value b_71689 = ({ const Value t168925 = S44_71687; ({ const Value t168926[] = {({ const Value t168927 = S44_71687; ({ const Value t168928[] = {TX(1171), TX(1122), TX(1168)}; invoke(t168927, NM(1137), SITE(105817), t168928, uint32_t(3)); }); }), TX(9)}; invoke(t168925, NM(1138), SITE(105818), t168926, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168929 = S44_71687; ({ const Value t168930[] = {({ const Value t168931 = a2_71688; ({ const Value t168932[] = {Value((num(get(S44_71687, NM(7), SITE(105819))) - 2.0)), get(S44_71687, NM(522), SITE(105820))}; invoke(t168931, NM(1136), SITE(105821), t168932, uint32_t(2)); }); }), ({ const Value t168933 = b_71689; ({ const Value t168934[] = {add(get(S44_71687, NM(7), SITE(105822)), Value(2.0)), get(S44_71687, NM(522), SITE(105823))}; invoke(t168933, NM(1136), SITE(105824), t168934, uint32_t(2)); }); })}; invoke(t168929, NM(292), SITE(105825), t168930, uint32_t(2)); }); })});
{ double i_71690 = 0.0;
for (; (i_71690 < 5.0); (i_71690 = (i_71690 + 1.0))) {
{
const Value t168936 = listOf((truthy(double(i32(i_71690) & i32(1.0))) ? listed({b_71689, a2_71688}) : listed({a2_71688, b_71689}))); Value p_71691 = element(t168936, 0.0); Value q2_71692 = element(t168936, 1.0);
(void)(co_await Each{({ const Value t168937 = p_71691; ({ const Value t168938[] = {TX(1237), Value(1.0), made(SHAPE(273), {Value((equal(p_71691, a2_71688) ? 1.0 : (-1.0)))})}; invoke(t168937, NM(1140), SITE(105826), t168938, uint32_t(3)); }); })});
Value s2_71693 = ({ const Value t168939 = S44_71687; ({ const Value t168940[] = {TX(1403), get(p_71691, NM(7), SITE(105827)), get(S44_71687, NM(522), SITE(105828)), made(SHAPE(359), {Value(true)})}; invoke(t168939, NM(411), SITE(105829), t168940, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168941 = p_71691; ({ const Value t168942[] = {TX(1393), Value(1.0)}; invoke(t168941, NM(1140), SITE(105830), t168942, uint32_t(2)); }); })});
(void)({ const bool t168943 = false; set(s2_71693, NM(1167), Value(t168943), SITE(105831)); t168943; });
double t_71694 = 0.0;
while ((t_71694 < 1.0)) {
{
(void)(t_71694 = ({ double t168944 = t_71694; (t168944 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t168948 = ({ Value t168947 = get(p_71691, NM(7), SITE(105832)); add(t168947, Value(({ double t168946 = ({ Value t168945 = get(q2_71692, NM(7), SITE(105833)); (num(t168945) - num(get(p_71691, NM(7), SITE(105834)))); }); (t168946 * t_71694); }))); }); set(s2_71693, NM(7), t168948, SITE(105835)); t168948; });
(void)({ const double t168951 = ({ double t168950 = (1.2 + ({ double t168949 = (1.4 * t_71694); (t168949 * (1.0 - t_71694)); })); (t168950 - (0.3 * t_71694)); }); set(s2_71693, NM(145), Value(t168951), SITE(105836)); t168951; });
}
}
(void)({ const bool t168952 = true; set(s2_71693, NM(1144), Value(t168952), SITE(105837)); t168952; });
if (truthy(({ const Value t168953 = S44_71687; ({ const Value t168954[] = {Value(0.6)}; invoke(t168953, NM(124), SITE(105838), t168954, uint32_t(1)); }); }))) {
{
(void)({ const Value t168955 = S44_71687; ({ const Value t168956[] = {TX(1415), Value((-18.0)), p_71691}; invoke(t168955, NM(1122), SITE(105839), t168956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168957 = q2_71692; ({ const Value t168958[] = {(truthy(({ const Value t168959 = S44_71687; ({ const Value t168960[] = {Value(0.3)}; invoke(t168959, NM(124), SITE(105840), t168960, uint32_t(1)); }); })) ? TX(1462) : TX(1136)), Value(1.8)}; invoke(t168957, NM(1140), SITE(105841), t168958, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t168961 = S44_71687; ({ const Value t168962[] = {({ const Value t168963 = a2_71688; ({ const Value t168964[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168963, NM(143), SITE(105842), t168964, uint32_t(2)); }); }), ({ const Value t168965 = b_71689; ({ const Value t168966[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168965, NM(143), SITE(105843), t168966, uint32_t(2)); }); })}; invoke(t168961, NM(292), SITE(105844), t168962, uint32_t(2)); }); })});
co_return undefined;
}
Value w11478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68992
Value w11491(const Call& c) { (void)c;     Value a2_71729 = c[0]; 
return Value(({ const double t169246 = 1.0; set(a2_71729, NM(370), Value(t169246), SITE(106037)); t169246; }));
}
// z 70205
double f11558(Value g_71966) { 
return (30.0 - num(get(g_71966, NM(442), SITE(106686))));
}
// function 70740
Value w11648(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72246 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t170997 = listOf(c[0]); Value zb_72266 = element(t170997, 0.0); Value a3_72267 = element(t170997, 1.0); Value b_72268 = element(t170997, 2.0); 
return Value(((less(({ const Value t170998[] = {Value((num(zb_72266) - num(z0_72247->v)))}; call(G.abs8_2212, undefined, t170998, uint32_t(1)); }), Value(1.0), 0) && less(x02_72246->v, a3_72267, 1)) && less(x02_72246->v, b_72268, 0)));
}
// boxstand 72905
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2438;
}
// jack 72928
Value w11852(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2441;
}
// cc 73540
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73658 = c[0]; Value ph_73659 = c[1]; Value r4_73660 = c[2]; 
Value a2_73661 = ({ const Value t173545[] = {Value((-0.6)), Value(0.6)}; call(r4_73660, undefined, t173545, uint32_t(2)); }); double ca_73662 = std::cos(num(a2_73661)); double sa_73663 = std::sin(num(a2_73661)); Value k_73664 = ({ const Value t173546[] = {Value(9.0), Value(12.0)}; call(r4_73660, undefined, t173546, uint32_t(2)); }); Value s0_73665 = ({ const Value t173547[] = {s2_73658, Value(7.0)}; call(G.hash_268, undefined, t173547, uint32_t(2)); }); Value s1_73666 = ({ const Value t173548[] = {s2_73658, Value(8.0)}; call(G.hash_268, undefined, t173548, uint32_t(2)); });
return Value(function(w11926, "", 3, {s0_73665, s1_73666, ph_73659, Value(ca_73662), Value(sa_73663), k_73664}, 2));
}
// winter 75732
Value w12037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175445 = c[0]; if (t175445.undef()) t175445 = get(self, NM(174), SITE(110707)); Value t_74323 = t175445; 
double d_74324 = Jmod(num(({ Value t175446 = get(get(self, NM(515), SITE(110708)), NM(576), SITE(110709)); add(t175446, Value((num(t_74323) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t175451 = ({ const Value t175450 = ({ const Value t175449 = ({ const Value t175448 = get(get(self, NM(104), SITE(110710)), NM(3221), SITE(110711)); !t175448.none() ? t175448 : ({ Value t175447 = G.WINTER_2373; element(t175447, get(get(self, NM(104), SITE(110712)), NM(80), SITE(110713))); }); }); !truthy(t175449) ? t175449 : Value(((d_74324 > 288.0) || (d_74324 < 105.0))); }); truthy(t175450) ? t175450 : Value(equal(get(self, NM(219), SITE(110714)), TX(12049))); }); truthy(t175451) ? t175451 : Value(equal(get(self, NM(219), SITE(110715)), TX(12040))); })) ? 1.0 : 0.0));
}
// foot8 76824
Value w12129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74717 = c.fn->held_()[0]; const double slim4_74732 = num(c.fn->held_()[1]); const Value time_74723 = c.fn->held_()[2]; const Value c2_74718 = c.fn->held_()[3]; const Value K2_74716 = c.fn->held_()[4]; const Value z_74725 = c.fn->held_()[5]; const double m3_74726 = num(c.fn->held_()[6]); const Value soil_74737 = c.fn->held_()[7]; const double dusty2_74743 = num(c.fn->held_()[8]); const Value G23_74727 = c.fn->held_()[9];  Value front7_74775 = c[0]; Value a2_74776 = c[1]; 
double R6_74777 = (num(get(q2_74717, NM(61), SITE(111929))) * slim4_74732);
{ double i_74778 = 0.0;
for (; (i_74778 < 14.0); (i_74778 = (i_74778 + 1.0))) {
{
const Value t177017 = listOf(f380(time_74723, Value(0.45), Value(i_74778), Value(86.0))); Value u_74779 = element(t177017, 0.0); Value r4_74780 = element(t177017, 1.0); double an2_74781 = ({ double t177020 = ({ Value t177019 = ({ const Value t177018[] = {Value(1.0)}; call(r4_74780, undefined, t177018, uint32_t(1)); }); (num(t177019) * G.TAU27_2402); }); (t177020 + (num(time_74723) * 1.7)); }); bool F6_74782 = (std::sin(an2_74781) > 0.0);
if (!equal(Value(F6_74782), front7_74775)) {
continue;
}
double d_74783 = ((R6_74777 * (1.1 + (1.6 * num(u_74779)))) + 6.0);
(void)({ const Value t177021 = get(self, NM(296), SITE(111930)); ({ const Value t177022[] = {c2_74718, add(({ const Value t177023 = K2_74716; ({ const Value t177024[] = {get(q2_74717, NM(481), SITE(111931)), z_74725}; invoke(t177023, NM(523), SITE(111932), t177024, uint32_t(2)); }); }), Value(((std::cos(an2_74781) * d_74783) * m3_74726))), f12123(Value((4.0 + ((34.0 * num(u_74779)) * (1.0 + (R6_74777 / 40.0))))), K2_74716, G23_74727, z_74725), Value(((((R6_74777 * 1.1) + 20.0) * m3_74726) * (0.7 + (0.8 * num(u_74779))))), Value((((15.0 + (R6_74777 * 0.7)) * m3_74726) * num(add(Value(0.6), u_74779)))), soil_74737, Value(((num(a2_74776) * (1.0 - num(u_74779))) * dusty2_74743))}; invoke(t177021, NM(211), SITE(111933), t177022, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 76838
Value w12131(const Call& c) { (void)c;   const Value c2_74718 = c.fn->held_()[0];  Value p_74790 = c[0]; Value i_74791 = c[1]; 
return ({ const Value t177035 = c2_74718; const Value t177036 = element(t177035, (truthy(i_74791) ? TX(257) : TX(258))); ({ const Value t177037[] = {element(p_74790, 0.0), element(p_74790, 1.0)}; call(t177036, t177035, t177037, uint32_t(2)); }); });
}
// high4 77565
double f12185(Value z_75377, Value box11_75361, double E2_75367, Value f3_75362) { 
return ((({ Value t178096 = get(box11_75361, NM(140), SITE(112938)); (num(t178096) * num(add(z_75377, Value(E2_75367)))); }) / num(f3_75362)) + 4.0);
}
// at 77567
Value w12189(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_75362 = c.fn->held_()[0]; const Value dz_75363 = c.fn->held_()[1]; const Value o_75374 = c.fn->held_()[2]; const Value PX_75364 = c.fn->held_()[3]; const Value box11_75361 = c.fn->held_()[4]; const Value PY_75365 = c.fn->held_()[5]; const Value here3_75366 = c.fn->held_()[6]; const Value g_75369 = c.fn->held_()[7]; const Value own9_75368 = c.fn->held_()[8]; const double E2_75367 = num(c.fn->held_()[9]); const Value K2_75360 = c.fn->held_()[10]; const Value c0_75370 = c.fn->held_()[11];  Value z_75383 = c[0]; Value a2_75384 = c[1]; Value id_75385 = c[2]; Value k_75386 = c[3]; Value sx_75387 = c[4]; Value sy_75388 = c[5]; 
double m3_75389 = ({ const double t178102 = (num(f3_75362) / num(add(z_75383, dz_75363))); set(o_75374, NM(302), Value(t178102), SITE(112943)); t178102; }); double W9_75390 = f12184(z_75383, box11_75361, E2_75367, f3_75362); double HH2_75391 = f12185(z_75383, box11_75361, E2_75367, f3_75362); double x02_75392 = f12187(z_75383, K2_75360, box11_75361, c0_75370, dz_75363, f3_75362); double g0_75393 = ((num(add(Value(({ double t178103 = (num(a2_75384) * W9_75390); (t178103 - num(get(self, NM(1308), SITE(112944)))); })), sx_75387)) - x02_75392) / W9_75390); double j_75394 = std::floor(g0_75393); double X_75395 = (x02_75392 + ((g0_75393 - j_75394) * W9_75390)); Value b_75396 = ({ const Value t178104[] = {id_75385, Value(31.0), Value(j_75394)}; call(G.hash_268, undefined, t178104, uint32_t(3)); });
(void)({ const Value t178106 = ({ const Value t178105[] = {Value(X_75395), z_75383}; call(PX_75364, undefined, t178105, uint32_t(2)); }); set(o_75374, NM(7), t178106, SITE(112945)); t178106; });
if (({ Value t178108 = get(o_75374, NM(7), SITE(112946)); less(t178108, add(({ Value t178107 = get(box11_75361, NM(7), SITE(112947)); add(t178107, get(box11_75361, NM(4), SITE(112948))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75397 = ({ const Value t178109[] = {Value(0.0), z_75383}; call(PY_75365, undefined, t178109, uint32_t(2)); }); double Y_75398 = ({ double t178112 = (({ double t178110 = (num(b_75396) * HH2_75391); (t178110 - (num(get(self, NM(1800), SITE(112949))) * num(k_75386))); }) - num(sy_75388)); f12186(t178112, ((({ double t178111 = (num(y02_75397) - num(get(box11_75361, NM(8), SITE(112950)))); (t178111 - num(get(box11_75361, NM(140), SITE(112951)))); }) / m3_75389) - 1.0), HH2_75391); });
if (less(Value(Y_75398), ({ Value t178113 = get(here3_75366, NM(42), SITE(112952)); add(t178113, Value((num(g_75369) * (X_75395 - num(own9_75368))))); }), 0)) {
return null;
}
(void)({ const Value t178115 = ({ const Value t178114[] = {Value(Y_75398), z_75383}; call(PY_75365, undefined, t178114, uint32_t(2)); }); set(o_75374, NM(8), t178115, SITE(112953)); t178115; });
return (({ Value t178116 = get(o_75374, NM(8), SITE(112954)); less(t178116, Value((num(get(box11_75361, NM(8), SITE(112955))) - 20.0)), 0); }) ? null : o_75374);
}
// drops 77579
Value w12190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75399 = c[0]; Value A3_75400 = c[1]; 
const Value t178117 = K2_75399; needObject(t178117); Value c2_75401 = get(t178117, NM(186), SITE(112956)); Value box11_75402 = get(t178117, NM(488), SITE(112957)); Value t178118 = get(t178117, NM(4), SITE(112958)); if (t178118.undef()) t178118 = get(box11_75402, NM(4), SITE(112959)); Value w_75403 = t178118; Value css12_75404 = get(t178117, NM(479), SITE(112960)); Value mixc18_75405 = get(t178117, NM(480), SITE(112961)); Value L5_75406 = get(t178117, NM(207), SITE(112962)); Value here3_75407 = get(t178117, NM(504), SITE(112963)); Value f3_75408 = get(t178117, NM(116), SITE(112964)); Value dz_75409 = get(t178117, NM(517), SITE(112965)); Value vel_75410 = get(t178117, NM(1527), SITE(112966)); Value WHITE36_75411 = get(t178117, NM(1234), SITE(112967)); Value LAMP11_75412 = get(t178117, NM(1451), SITE(112968)); Value PX_75413 = get(t178117, NM(523), SITE(112969)); Value PY_75414 = get(t178117, NM(524), SITE(112970)); Value world_75415 = get(t178117, NM(515), SITE(112971)); Value time_75416 = get(t178117, NM(507), SITE(112972)); Value v_75417 = get(t178117, NM(296), SITE(112973)); Value r4_75418 = get(here3_75407, NM(542), SITE(112974)); Value q2_75419 = get(here3_75407, NM(1111), SITE(112975)); Value W_2_75420 = get(box11_75402, NM(4), SITE(112976)); Value H7_75421 = get(box11_75402, NM(140), SITE(112977)); double big4_75422 = ({ double t178119 = std::sqrt(((num(W_2_75420) * num(H7_75421)) / 100000.0)); (t178119 * num(get(self, NM(819), SITE(112978)))); });
(void)({ w_75403; undefined; });
(void)({ v_75417; undefined; });
Value own9_75423 = ({ const Value t178120 = get(get(K2_75399, NM(268), SITE(112979)), NM(296), SITE(112980)); truthy(t178120) ? t178120 : Value(0.0); }); Value speed_75424 = ({ Value t178123 = ({ const Value t178121 = self; ({ const Value t178122[] = {own9_75423}; invoke(t178121, NM(446), SITE(112981), t178122, uint32_t(1)); }); }); add(t178123, get(here3_75407, NM(505), SITE(112982))); }); double climb_75425 = (num(own9_75423) * num(({ const Value t178124 = get(here3_75407, NM(648), SITE(112983)); truthy(t178124) ? t178124 : Value(0.0); }))); Value sky3_75426 = ({ const Value t178125 = self; ({ const Value t178126[] = {K2_75399}; invoke(t178125, NM(3251), SITE(112984), t178126, uint32_t(1)); }); });
(void)({ vel_75410; undefined; });
(void)({ W_2_75420; undefined; });
if (less(q2_75419, Value(0.97), 0)) {
{
double a2_75430 = (num(r4_75418) * (1.0 - num(q2_75419))); double fall3_75431 = 8.5; Value expo_75432 = ({ const Value t178129 = ({ const Value t178127[] = {Value((1.15 * num(({ const Value t178128 = get(self, NM(1173), SITE(112985)); truthy(t178128) ? t178128 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t178127, uint32_t(3)); }); set(self, NM(3252), t178129, SITE(112986)); t178129; });
for (Walk t178130(listed({listed({Value(((40.0 + (200.0 * a2_75430)) * big4_75422)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75430)) * big4_75422) * num(({ const Value t178132[] = {Value(a2_75430), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t178132, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75430))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75430)) * big4_75422) * num(({ const Value t178133[] = {Value(a2_75430), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t178133, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75430))), Value(1.3)})})); t178130.next();) { const Value t178131 = listOf(t178130.now()); Value n4_75435 = element(t178131, 0.0); Value z0_75436 = element(t178131, 1.0); Value z1_75437 = element(t178131, 2.0); Value al_75438 = element(t178131, 3.0); Value lw_75439 = element(t178131, 4.0);
{
(void)({ const Value t178134 = c2_75401; invoke(t178134, NM(119), SITE(112987), nullptr, uint32_t(0)); });
double N8_75440 = Jround((num(n4_75435) * num(({ const Value t178135 = sky3_75426; ({ const Value t178136[] = {Value((num(add(z0_75436, z1_75437)) / 2.0))}; invoke(t178135, NM(147), SITE(112988), t178136, uint32_t(1)); }); }))));
{ double i_75441 = 0.0;
for (; (i_75441 < N8_75440); (i_75441 = (i_75441 + 1.0))) {
{
double k_75442 = (0.78 + (0.44 * num(({ const Value t178138[] = {Value(14.0), Value(i_75441), z0_75436}; call(G.hash_268, undefined, t178138, uint32_t(3)); })))); Value p_75443 = ({ const Value t178139 = sky3_75426; ({ const Value t178140[] = {add(z0_75436, Value(({ double t178142 = (num(z1_75437) - num(z0_75436)); (t178142 * num(({ const Value t178141[] = {Value(12.0), Value(i_75441), z0_75436}; call(G.hash_268, undefined, t178141, uint32_t(3)); }))); }))), ({ const Value t178143[] = {Value(13.0), Value(i_75441), z0_75436}; call(G.hash_268, undefined, t178143, uint32_t(3)); }), add(Value((i_75441 * 200.0)), z0_75436), Value(k_75442), Value(0.0), Value(0.0)}; invoke(t178139, NM(81), SITE(112989), t178140, uint32_t(6)); }); });
if (!truthy(p_75443)) {
continue;
}
double dx_75444 = ({ double t178144 = (num(speed_75424) * num(expo_75432)); (t178144 * num(get(p_75443, NM(302), SITE(112990)))); }); double dy_75445 = ({ double t178145 = (((fall3_75431 * k_75442) + climb_75425) * num(expo_75432)); (t178145 * num(get(p_75443, NM(302), SITE(112991)))); }); Value q3_75446 = ({ const Value t178146[] = {Value(dx_75444), Value(dy_75445), Value(84.0)}; call(G.cut2_2410, undefined, t178146, uint32_t(3)); });
(void)({ const Value t178147 = c2_75401; ({ const Value t178148[] = {get(p_75443, NM(7), SITE(112992)), get(p_75443, NM(8), SITE(112993))}; invoke(t178147, NM(326), SITE(112994), t178148, uint32_t(2)); }); });
(void)({ const Value t178149 = c2_75401; ({ const Value t178150[] = {({ Value t178151 = get(p_75443, NM(7), SITE(112995)); add(t178151, Value((dx_75444 * num(q3_75446)))); }), Value(({ Value t178152 = get(p_75443, NM(8), SITE(112996)); (num(t178152) - (dy_75445 * num(q3_75446))); }))}; invoke(t178149, NM(276), SITE(112997), t178150, uint32_t(2)); }); });
}
} }
(void)({ const Value t178155 = ({ const Value t178153[] = {({ const Value t178154[] = {get(L5_75406, NM(49), SITE(112998)), WHITE36_75411, Value(0.4)}; call(mixc18_75405, undefined, t178154, uint32_t(3)); }), Value((num(al_75438) * (0.65 + (0.5 * a2_75430))))}; call(css12_75404, undefined, t178153, uint32_t(2)); }); set(c2_75401, NM(289), t178155, SITE(112999)); t178155; });
(void)({ const Value t178156 = lw_75439; set(c2_75401, NM(290), t178156, SITE(113000)); t178156; });
(void)({ const Value t178157 = c2_75401; invoke(t178157, NM(291), SITE(113001), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75400, NM(197), SITE(113002)), Value(0.02), 1) && less(get(L5_75406, NM(65), SITE(113003)), Value(0.02), 1))) {
{
double n4_75447 = Jround((230.0 * a2_75430)); Value X_75448 = ({ Value t178158 = get(K2_75399, NM(1072), SITE(113004)); add(t178158, Value((num(get(A3_75400, NM(85), SITE(113005))) * 0.5))); }); double G23_75449 = 22.0; double U2_75450 = 3.2;
(void)({ const Value t178159 = c2_75401; invoke(t178159, NM(119), SITE(113006), nullptr, uint32_t(0)); });
{ double i_75451 = 0.0;
for (; (i_75451 < n4_75447); (i_75451 = (i_75451 + 1.0))) {
{
const Value t178163 = listOf(({ const Value t178161[] = {({ const Value t178162[] = {Value(15.0), Value(i_75451)}; call(G.hash_268, undefined, t178162, uint32_t(2)); }), Value(G23_75449), add(get(self, NM(1308), SITE(113007)), X_75448)}; call(G.pass_2408, undefined, t178161, uint32_t(3)); })); Value d_75452 = element(t178163, 0.0); Value j_75453 = element(t178163, 1.0); double k_75454 = (0.78 + (0.44 * num(({ const Value t178164[] = {Value(16.0), Value(i_75451)}; call(G.hash_268, undefined, t178164, uint32_t(2)); })))); const Value t178167 = listOf(({ const Value t178165[] = {({ const Value t178166[] = {Value(17.0), Value(i_75451), j_75453}; call(G.hash_268, undefined, t178166, uint32_t(3)); }), Value(U2_75450), Value((num(get(self, NM(1800), SITE(113008))) * k_75454))}; call(G.pass_2408, undefined, t178165, uint32_t(3)); })); Value u_75455 = element(t178167, 0.0);
if (((less(d_75452, Value(0.3), 0) || ({ Value t178170 = ({ const Value t178168[] = {Value(19.0), Value(i_75451)}; call(G.hash_268, undefined, t178168, uint32_t(2)); }); less(t178170, ({ const Value t178169[] = {d_75452, Value(5.0), Value(G23_75449)}; call(G.ease_267, undefined, t178169, uint32_t(3)); }), 0); })) || less(u_75455, Value((0.7 + (0.1 * num(d_75452)))), 1))) {
continue;
}
Value z_75456 = ({ Value t178172 = get(A3_75400, NM(1526), SITE(113009)); add(t178172, Value((3.0 * (num(({ const Value t178171[] = {Value(18.0), Value(i_75451)}; call(G.hash_268, undefined, t178171, uint32_t(2)); })) - 0.5)))); }); double m3_75457 = (num(f3_75408) / num(add(z_75456, dz_75409))); Value x_75458 = ({ const Value t178173[] = {add(X_75448, d_75452), z_75456}; call(PX_75413, undefined, t178173, uint32_t(2)); }); Value y_75459 = ({ const Value t178174[] = {add(({ const Value t178175 = world_75415; ({ const Value t178176[] = {add(X_75448, d_75452)}; invoke(t178175, NM(42), SITE(113010), t178176, uint32_t(1)); }); }), u_75455), z_75456}; call(PY_75414, undefined, t178174, uint32_t(2)); }); double dx_75460 = ((num(speed_75424) * 0.014) * m3_75457); double dy_75461 = (((fall3_75431 * k_75454) * 0.014) * m3_75457); Value q3_75462 = ({ const Value t178177[] = {Value(dx_75460), Value(dy_75461), Value(15.0)}; call(G.cut2_2410, undefined, t178177, uint32_t(3)); });
(void)({ const Value t178178 = c2_75401; ({ const Value t178179[] = {x_75458, y_75459}; invoke(t178178, NM(326), SITE(113011), t178179, uint32_t(2)); }); });
(void)({ const Value t178180 = c2_75401; ({ const Value t178181[] = {add(x_75458, Value((dx_75460 * num(q3_75462)))), Value((num(y_75459) - (dy_75461 * num(q3_75462))))}; invoke(t178180, NM(276), SITE(113012), t178181, uint32_t(2)); }); });
}
} }
(void)({ const Value t178184 = ({ const Value t178182[] = {LAMP11_75412, Value(({ double t178183 = (0.5 * num(get(L5_75406, NM(65), SITE(113013)))); (t178183 * Jmin(1.0, num(get(A3_75400, NM(197), SITE(113014))))); }))}; call(css12_75404, undefined, t178182, uint32_t(2)); }); set(c2_75401, NM(289), t178184, SITE(113015)); t178184; });
(void)({ const double t178185 = 1.0; set(c2_75401, NM(290), Value(t178185), SITE(113016)); t178185; });
(void)({ const Value t178186 = c2_75401; invoke(t178186, NM(291), SITE(113017), nullptr, uint32_t(0)); });
}
}
double P15_75433 = (((num(w_75403) * 62.0) / num(f3_75408)) + 6.0); double n3_75434 = Jround((((74.0 * a2_75430) * big4_75422) * Jmax(1.0, (P15_75433 / ({ Value t178187 = get(K2_75399, NM(614), SITE(113018)); (num(t178187) - num(get(K2_75399, NM(613), SITE(113019)))); })))));
if ((n3_75434 > 2.0)) {
{
(void)({ const Value t178188 = c2_75401; invoke(t178188, NM(119), SITE(113020), nullptr, uint32_t(0)); });
{ double i_75463 = 0.0;
for (; (i_75463 < n3_75434); (i_75463 = (i_75463 + 1.0))) {
{
Value u_75464 = ({ double t178191 = (num(time_75416) * 7.0); add(Value(t178191), ({ const Value t178190[] = {Value(18.0), Value(i_75463)}; call(G.hash_268, undefined, t178190, uint32_t(2)); })); }); double j_75465 = std::floor(num(u_75464)); double e_75466 = (num(u_75464) - j_75465); double z_75467 = (27.0 + (8.4 * num(({ const Value t178192[] = {Value(19.0), Value(i_75463), Value(j_75465)}; call(G.hash_268, undefined, t178192, uint32_t(3)); })))); Value X_75468 = ({ Value t178195 = get(K2_75399, NM(613), SITE(113021)); add(t178195, Value(Jmod((Jmod(({ double t178194 = (num(({ const Value t178193[] = {Value(20.0), Value(i_75463), Value(j_75465)}; call(G.hash_268, undefined, t178193, uint32_t(3)); })) * P15_75433); (t178194 - num(get(K2_75399, NM(613), SITE(113022)))); }), P15_75433) + P15_75433), P15_75433))); }); Value x_75469 = ({ const Value t178196[] = {X_75468, Value(z_75467)}; call(PX_75413, undefined, t178196, uint32_t(2)); }); Value y_75470 = (truthy(get(K2_75399, NM(175), SITE(113026))) ? ({ const Value t178197[] = {element(get(K2_75399, NM(175), SITE(113023)), 1.0), element(get(K2_75399, NM(175), SITE(113024)), 0.0), Value(((z_75467 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t178197, uint32_t(3)); }) : ({ const Value t178198[] = {({ const Value t178199 = world_75415; ({ const Value t178200[] = {X_75468}; invoke(t178199, NM(42), SITE(113025), t178200, uint32_t(1)); }); }), Value(z_75467)}; call(PY_75414, undefined, t178198, uint32_t(2)); }));
(void)({ const Value t178201 = c2_75401; ({ const Value t178202[] = {Value((num(x_75469) - (1.6 * e_75466))), Value((num(y_75470) - (1.8 * e_75466)))}; invoke(t178201, NM(326), SITE(113027), t178202, uint32_t(2)); }); });
(void)({ const Value t178203 = c2_75401; ({ const Value t178204[] = {Value((num(x_75469) - 0.4)), y_75470}; invoke(t178203, NM(276), SITE(113028), t178204, uint32_t(2)); }); });
(void)({ const Value t178205 = c2_75401; ({ const Value t178206[] = {add(x_75469, Value((1.6 * e_75466))), Value((num(y_75470) - (1.8 * e_75466)))}; invoke(t178205, NM(276), SITE(113029), t178206, uint32_t(2)); }); });
}
} }
(void)({ const Value t178209 = ({ const Value t178207[] = {({ const Value t178208[] = {get(L5_75406, NM(49), SITE(113030)), WHITE36_75411, Value(0.5)}; call(mixc18_75405, undefined, t178208, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75430))))}; call(css12_75404, undefined, t178207, uint32_t(2)); }); set(c2_75401, NM(289), t178209, SITE(113031)); t178209; });
(void)({ const double t178210 = 0.7; set(c2_75401, NM(290), Value(t178210), SITE(113032)); t178210; });
(void)({ const Value t178211 = c2_75401; invoke(t178211, NM(291), SITE(113033), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75419, Value(0.03), 1)) {
{
double a2_75471 = (num(r4_75418) * num(q2_75419)); Value st6_75472 = get(here3_75407, NM(1286), SITE(113034)); Value expo_75473 = ({ const Value t178214 = ({ const Value t178212[] = {Value((1.05 * num(({ const Value t178213 = get(self, NM(1173), SITE(113035)); truthy(t178213) ? t178213 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75472)))), Value(0.036)}; call(G.clamp4_264, undefined, t178212, uint32_t(3)); }); set(self, NM(3252), t178214, SITE(113036)); t178214; }); double fall3_75474 = (less(q2_75419, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75419)) * num(st6_75472))) : 8.5);
Value snow2_75475 = ({ const Value t178215[] = {({ const Value t178216[] = {get(L5_75406, NM(506), SITE(113037)), WHITE36_75411, Value(0.5)}; call(mixc18_75405, undefined, t178216, uint32_t(3)); }), WHITE36_75411, Value((0.3 + (0.5 * num(get(L5_75406, NM(502), SITE(113038))))))}; call(mixc18_75405, undefined, t178215, uint32_t(3)); }); double lit8_75476 = (0.55 + (0.45 * Jmax(num(get(L5_75406, NM(502), SITE(113039))), 0.4)));
(void)({ const Value t178217 = TX(225); set(c2_75401, NM(325), t178217, SITE(113040)); t178217; });
for (Walk t178218(listed({listed({Value(((60.0 + (270.0 * a2_75471)) * big4_75422)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75471)) * big4_75422)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75471)) * big4_75422)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t178218.next();) { const Value t178219 = listOf(t178218.now()); Value n3_75477 = element(t178219, 0.0); Value z0_75478 = element(t178219, 1.0); Value z1_75479 = element(t178219, 2.0); Value size2_75480 = element(t178219, 3.0); Value al_75481 = element(t178219, 4.0);
{
double N8_75482 = Jround((num(n3_75477) * num(({ const Value t178220 = sky3_75426; ({ const Value t178221[] = {Value((num(add(z0_75478, z1_75479)) / 2.0))}; invoke(t178220, NM(147), SITE(113041), t178221, uint32_t(1)); }); })))); double len3_75483 = ({ double t178222 = ((Jhypot(num(speed_75424), (fall3_75474 + climb_75425)) * num(expo_75473)) * num(f3_75408)); (t178222 / num(add(Value((num(add(z0_75478, z1_75479)) / 2.0)), dz_75409))); });
{ double e_75484 = 0.0;
for (; (e_75484 < 3.0); (e_75484 = (e_75484 + 1.0))) {
{
double w2_75485 = (num(size2_75480) * num(({ Value t178224 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t178224, e_75484); })));
(void)({ const Value t178225 = c2_75401; invoke(t178225, NM(119), SITE(113042), nullptr, uint32_t(0)); });
{ double i_75486 = e_75484;
for (; (i_75486 < N8_75482); (void)(i_75486 = (i_75486 + 3.0))) {
{
Value k_75487 = ({ Value t178229 = ({ Value t178227 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t178227, e_75484); }); add(t178229, Value((0.2 * (num(({ const Value t178228[] = {Value(35.0), Value(i_75486)}; call(G.hash_268, undefined, t178228, uint32_t(2)); })) - 0.5)))); }); Value p_75488 = ({ const Value t178230 = sky3_75426; ({ const Value t178231[] = {add(z0_75478, Value(({ double t178233 = (num(z1_75479) - num(z0_75478)); (t178233 * num(({ const Value t178232[] = {Value(32.0), Value(i_75486), z0_75478}; call(G.hash_268, undefined, t178232, uint32_t(3)); }))); }))), ({ const Value t178234[] = {Value(33.0), Value(i_75486), z0_75478}; call(G.hash_268, undefined, t178234, uint32_t(3)); }), add(add(Value((i_75486 * 200.0)), z0_75478), Value(7.0)), k_75487, Value((std::sin(({ double t178236 = (num(time_75416) * (0.8 + (0.6 * num(({ const Value t178235[] = {Value(36.0), Value(i_75486)}; call(G.hash_268, undefined, t178235, uint32_t(2)); }))))); (t178236 + i_75486); })) * 0.5)), Value((std::sin(({ double t178238 = (num(time_75416) * (0.7 + (0.5 * num(({ const Value t178237[] = {Value(37.0), Value(i_75486)}; call(G.hash_268, undefined, t178237, uint32_t(2)); }))))); (t178238 + (i_75486 * 1.7)); })) * 0.3))}; invoke(t178230, NM(81), SITE(113043), t178231, uint32_t(6)); }); });
if (!truthy(p_75488)) {
continue;
}
double dx_75489 = ({ double t178239 = (num(speed_75424) * num(expo_75473)); (t178239 * num(get(p_75488, NM(302), SITE(113044)))); }); double dy_75490 = ({ double t178240 = (((fall3_75474 * num(k_75487)) + climb_75425) * num(expo_75473)); (t178240 * num(get(p_75488, NM(302), SITE(113045)))); }); Value l_75491 = ({ const Value t178241[] = {Value(dx_75489), Value(dy_75490), Value(42.0)}; call(G.cut2_2410, undefined, t178241, uint32_t(3)); });
(void)({ const Value t178242 = c2_75401; ({ const Value t178243[] = {Value((num(get(p_75488, NM(7), SITE(113046))) - 0.01)), get(p_75488, NM(8), SITE(113047))}; invoke(t178242, NM(326), SITE(113048), t178243, uint32_t(2)); }); });
(void)({ const Value t178244 = c2_75401; ({ const Value t178245[] = {({ Value t178246 = get(p_75488, NM(7), SITE(113049)); add(t178246, Value((dx_75489 * num(l_75491)))); }), Value(({ Value t178247 = get(p_75488, NM(8), SITE(113050)); (num(t178247) - (dy_75490 * num(l_75491))); }))}; invoke(t178244, NM(276), SITE(113051), t178245, uint32_t(2)); }); });
}
} }
(void)({ const Value t178250 = ({ const Value t178248[] = {snow2_75475, Value(({ double t178249 = (num(al_75481) * lit8_75476); (t178249 * f12191(w2_75485, len3_75483)); }))}; call(css12_75404, undefined, t178248, uint32_t(2)); }); set(c2_75401, NM(289), t178250, SITE(113052)); t178250; });
(void)({ const double t178251 = w2_75485; set(c2_75401, NM(290), Value(t178251), SITE(113053)); t178251; });
(void)({ const Value t178252 = c2_75401; invoke(t178252, NM(291), SITE(113054), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t178253 = TX(241); set(c2_75401, NM(325), t178253, SITE(113055)); t178253; });
if ((less(get(A3_75400, NM(197), SITE(113056)), Value(0.02), 1) && less(get(L5_75406, NM(65), SITE(113057)), Value(0.02), 1))) {
{
double n3_75492 = Jround((260.0 * a2_75471)); Value X0_75493 = ({ Value t178254 = get(K2_75399, NM(1072), SITE(113058)); add(t178254, Value((num(get(A3_75400, NM(85), SITE(113059))) * 0.5))); }); double G23_75494 = 26.0; double U2_75495 = 3.4; double trail2_75496 = ({ double t178255 = (num(speed_75424) * num(expo_75473)); (t178255 * num(get(A3_75400, NM(1072), SITE(113060)))); });
(void)({ const Value t178256 = TX(225); set(c2_75401, NM(325), t178256, SITE(113061)); t178256; });
for (Walk t178257(listed({Value(0.0), Value(1.0)})); t178257.next();) { Value far8_75497 = t178257.now();
{
(void)({ const Value t178258 = c2_75401; invoke(t178258, NM(119), SITE(113062), nullptr, uint32_t(0)); });
{ double i_75499 = 0.0;
for (; (i_75499 < n3_75492); (i_75499 = (i_75499 + 1.0))) {
{
const Value t178264 = listOf(({ const Value t178260[] = {({ const Value t178261[] = {Value(15.0), Value(i_75499)}; call(G.hash_268, undefined, t178261, uint32_t(2)); }), Value(G23_75494), add(Value(({ Value t178263 = get(self, NM(1308), SITE(113063)); (num(t178263) - (std::sin(({ double t178262 = (num(time_75416) * 1.1); (t178262 + i_75499); })) * 0.3)); })), X0_75493)}; call(G.pass_2408, undefined, t178260, uint32_t(3)); })); Value d_75500 = element(t178264, 0.0); Value j_75501 = element(t178264, 1.0);
if ((({ bool t178265 = less(d_75500, Value(11.0), 1); !(t178265 == !!truthy(far8_75497)); }) || less(d_75500, Value(0.3), 0))) {
continue;
}
if (({ Value t178268 = ({ const Value t178266[] = {Value(19.0), Value(i_75499)}; call(G.hash_268, undefined, t178266, uint32_t(2)); }); less(t178268, Value((0.5 * num(({ const Value t178267[] = {d_75500, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t178267, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75502 = (0.8 + (0.4 * num(({ const Value t178269[] = {Value(18.0), Value(i_75499)}; call(G.hash_268, undefined, t178269, uint32_t(2)); })))); const Value t178272 = listOf(({ const Value t178270[] = {({ const Value t178271[] = {Value(17.0), Value(i_75499), j_75501}; call(G.hash_268, undefined, t178271, uint32_t(3)); }), Value(U2_75495), Value((num(get(self, NM(1800), SITE(113064))) * k_75502))}; call(G.pass_2408, undefined, t178270, uint32_t(3)); })); Value u_75503 = element(t178272, 0.0);
if (less(u_75503, Value((0.75 + (0.1 * num(d_75500)))), 1)) {
continue;
}
Value z_75504 = ({ Value t178274 = get(A3_75400, NM(1526), SITE(113065)); add(t178274, Value((3.0 * (num(({ const Value t178273[] = {Value(16.0), Value(i_75499)}; call(G.hash_268, undefined, t178273, uint32_t(2)); })) - 0.5)))); }); double m3_75505 = (num(f3_75408) / num(add(z_75504, dz_75409))); Value x_75506 = ({ const Value t178275[] = {add(X0_75493, d_75500), z_75504}; call(PX_75413, undefined, t178275, uint32_t(2)); }); Value y_75507 = ({ const Value t178276[] = {add(({ const Value t178277 = world_75415; ({ const Value t178278[] = {add(X0_75493, d_75500)}; invoke(t178277, NM(42), SITE(113066), t178278, uint32_t(1)); }); }), u_75503), z_75504}; call(PY_75414, undefined, t178276, uint32_t(2)); });
double dx_75508 = ((num(speed_75424) * num(expo_75473)) * m3_75505); double dy_75509 = (((fall3_75474 * k_75502) * num(expo_75473)) * m3_75505); Value l_75510 = ({ const Value t178279[] = {Value(dx_75508), Value(dy_75509), Value(26.0)}; call(G.cut2_2410, undefined, t178279, uint32_t(3)); });
(void)({ const Value t178280 = c2_75401; ({ const Value t178281[] = {Value((num(x_75506) - 0.01)), y_75507}; invoke(t178280, NM(326), SITE(113067), t178281, uint32_t(2)); }); });
(void)({ const Value t178282 = c2_75401; ({ const Value t178283[] = {add(x_75506, Value((dx_75508 * num(l_75510)))), Value((num(y_75507) - (dy_75509 * num(l_75510))))}; invoke(t178282, NM(276), SITE(113068), t178283, uint32_t(2)); }); });
}
} }
double w2_75498 = (truthy(far8_75497) ? 0.8 : 1.15);
(void)({ const Value t178289 = ({ const Value t178284[] = {({ const Value t178285[] = {LAMP11_75412, WHITE36_75411, Value(0.35)}; call(mixc18_75405, undefined, t178285, uint32_t(3)); }), Value(({ double t178288 = ({ double t178287 = ({ double t178286 = (truthy(far8_75497) ? 0.55 : 0.95); (t178286 * num(get(L5_75406, NM(65), SITE(113069)))); }); (t178287 * Jmin(1.0, num(get(A3_75400, NM(197), SITE(113070))))); }); (t178288 * f12191(w2_75498, trail2_75496)); }))}; call(css12_75404, undefined, t178284, uint32_t(2)); }); set(c2_75401, NM(289), t178289, SITE(113071)); t178289; });
(void)({ const double t178290 = w2_75498; set(c2_75401, NM(290), Value(t178290), SITE(113072)); t178290; });
(void)({ const Value t178291 = c2_75401; invoke(t178291, NM(291), SITE(113073), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178292 = TX(241); set(c2_75401, NM(325), t178292, SITE(113074)); t178292; });
}
}
if (less(st6_75472, Value(0.25), 1)) {
{
Value col_75511 = ({ const Value t178293[] = {get(L5_75406, NM(506), SITE(113075)), WHITE36_75411, Value((0.35 * num(get(L5_75406, NM(502), SITE(113076)))))}; call(mixc18_75405, undefined, t178293, uint32_t(3)); }); double a22_75512 = (a2_75471 * num(({ const Value t178294[] = {st6_75472, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t178294, uint32_t(3)); })));
{ double i_75513 = 0.0;
for (; (i_75513 < 6.0); (i_75513 = (i_75513 + 1.0))) {
{
double G23_75514 = (70.0 + (40.0 * num(({ const Value t178296[] = {Value(43.0), Value(i_75513)}; call(G.hash_268, undefined, t178296, uint32_t(2)); })))); const Value t178300 = listOf(({ const Value t178297[] = {({ const Value t178298[] = {Value(42.0), Value(i_75513)}; call(G.hash_268, undefined, t178298, uint32_t(2)); }), Value(G23_75514), ({ Value t178299 = get(self, NM(103), SITE(113077)); add(t178299, get(self, NM(1308), SITE(113078))); })}; call(G.pass_2408, undefined, t178297, uint32_t(3)); })); Value d_75515 = element(t178300, 0.0); Value j_75516 = element(t178300, 1.0); double X_75517 = (num(d_75515) - (G23_75514 * 0.4)); double z_75518 = (24.0 + (18.0 * num(({ const Value t178301[] = {Value(41.0), Value(i_75513), j_75516}; call(G.hash_268, undefined, t178301, uint32_t(3)); })))); double m3_75519 = (num(f3_75408) / num(add(Value(z_75518), dz_75409))); Value q3_75520 = ({ const Value t178302[] = {Value(44.0), Value(i_75513), j_75516}; call(G.hash_268, undefined, t178302, uint32_t(3)); });
(void)({ Value t178306 = add(get(A3_75400, NM(1292), SITE(113079)), Value((X_75517 * m3_75519))); Value t178307 = ({ const Value t178303[] = {({ Value t178304 = add(get(here3_75407, NM(42), SITE(113080)), Value(0.3)); add(t178304, Value((0.5 * num(q3_75520)))); }), Value(z_75518)}; call(PY_75414, undefined, t178303, uint32_t(2)); }); double t178308 = ((7.0 + (11.0 * num(q3_75520))) * m3_75519); f2046(c2_75401, t178306, t178307, Value(t178308), Value(((0.6 + (0.8 * num(({ const Value t178305[] = {Value(45.0), Value(i_75513), j_75516}; call(G.hash_268, undefined, t178305, uint32_t(3)); })))) * m3_75519)), col_75511, Value((0.5 * a22_75512))); });
}
} }
}
}
}
}
return undefined;
}
// function 78441
Value w12263(const Call& c) { (void)c;   const Value s2_75940 = c.fn->held_()[0];  Value p2_75944 = c[0]; 
Value q2_75945 = ({ const Value t179212 = get(s2_75940, NM(1962), SITE(113650)); !t179212.none() ? t179212 : Value(0.7); }); Value u_75946 = get(s2_75940, NM(174), SITE(113651));
(void)({ const Value t179213 = p2_75944; ({ const Value t179214[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12150), Value(0.0)}; invoke(t179213, NM(61), SITE(113652), t179214, uint32_t(6)); }); });
(void)({ const Value t179215 = p2_75944; ({ const Value t179216[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12151), Value(0.0)}; invoke(t179215, NM(61), SITE(113653), t179216, uint32_t(6)); }); });
(void)({ const Value t179217 = p2_75944; ({ const Value t179218[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12152), Value(0.0)}; invoke(t179217, NM(61), SITE(113654), t179218, uint32_t(6)); }); });
{ double n3_75951 = 0.0;
for (; (n3_75951 < 9.0); (n3_75951 = (n3_75951 + 1.0))) {
{
double X_75952 = ((0.05 + Jmod((Jmod(({ double t179220 = (n3_75951 * 0.06); (t179220 - (num(u_75946) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t179221 = p2_75944; ({ const Value t179222[] = {Value(X_75952), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75951) & i32(1.0))) ? TX(1837) : TX(1834)), Value(0.0)}; invoke(t179221, NM(61), SITE(113655), t179222, uint32_t(6)); }); });
}
} }
(void)({ const Value t179223 = p2_75944; ({ const Value t179224[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12153), Value(0.006)}; invoke(t179223, NM(117), SITE(113656), t179224, uint32_t(3)); }); });
double a2_75947 = (0.16 + (0.03 * std::sin((num(u_75946) * 0.7)))); double b_75948 = (0.15 + (0.04 * std::sin(((num(u_75946) * 0.53) + 1.0))));
(void)({ const Value t179225 = p2_75944; ({ const Value t179226[] = {({ const Value t179227 = get(s2_75940, NM(129), SITE(113657)); !t179227.none() ? t179227 : Value(36.0); }), Value(b_75948), Value(0.2), Value(0.055), made(SHAPE(1873), {({ const Value t179228 = get(s2_75940, NM(3253), SITE(113658)); !t179228.none() ? t179228 : Value(0.0); }), Value(1.0), Value(((-num(u_75946)) * 30.0))})}; invoke(t179225, NM(1146), SITE(113659), t179226, uint32_t(5)); }); });
(void)({ const Value t179229 = p2_75944; ({ const Value t179230[] = {({ const Value t179231 = get(s2_75940, NM(60), SITE(113660)); !t179231.none() ? t179231 : Value(0.0); }), Value(a2_75947), Value(0.125), Value(0.068), made(SHAPE(1873), {({ const Value t179232 = get(s2_75940, NM(3173), SITE(113661)); !t179232.none() ? t179232 : Value(0.0); }), Value(1.0), Value(((-num(u_75946)) * 30.0))})}; invoke(t179229, NM(1146), SITE(113662), t179230, uint32_t(5)); }); });
if (truthy(get(s2_75940, NM(459), SITE(113663)))) {
{
(void)({ const Value t179233 = p2_75944; ({ const Value t179234[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12154), Value(0.0)}; invoke(t179233, NM(61), SITE(113664), t179234, uint32_t(6)); }); });
(void)({ const Value t179235 = p2_75944; ({ const Value t179236[] = {get(s2_75940, NM(459), SITE(113665)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t179235, NM(174), SITE(113666), t179236, uint32_t(5)); }); });
}
}
double bad_75949 = (1.0 - num(q2_75945));
{ double n3_75953 = 0.0;
for (; (n3_75953 < (70.0 * bad_75949)); (n3_75953 = (n3_75953 + 1.0))) {
{
double r4_75954 = Jmod(std::fabs((std::sin(({ double t179238 = (n3_75953 * 91.7); (t179238 + (std::floor((num(u_75946) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75955 = Jmod(std::fabs((std::sin(({ double t179239 = (n3_75953 * 47.3); (t179239 + (std::floor((num(u_75946) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t179240 = p2_75944; ({ const Value t179241[] = {Value((0.05 + (r4_75954 * 0.39))), Value((0.095 + (z_75955 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75953) & i32(1.0))) ? TX(12155) : TX(12156)), Value(0.0)}; invoke(t179240, NM(61), SITE(113667), t179241, uint32_t(6)); }); });
}
} }
double y_75950 = (0.095 + (0.31 - Jmod((num(u_75946) * (0.05 + (0.2 * bad_75949))), 0.31)));
(void)({ const Value t179242 = p2_75944; ({ const Value t179243[] = {Value(0.05), Value(y_75950), Value(0.39), Value((0.02 + (0.03 * bad_75949))), TX(5764), Value(0.0)}; invoke(t179242, NM(61), SITE(113668), t179243, uint32_t(6)); }); });
if (less(get(p2_75944, NM(152), SITE(113669)), Value(55.0), 1)) {
{ double n3_75956 = 0.0;
for (; (n3_75956 < 15.0); (n3_75956 = (n3_75956 + 1.0))) {
(void)({ const Value t179245 = p2_75944; ({ const Value t179246[] = {Value(0.05), Value((0.1 + (n3_75956 * 0.0205))), Value(0.39), Value(0.006), TX(948), Value(0.0)}; invoke(t179245, NM(61), SITE(113670), t179246, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 78881
Value w12331(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76133 = c.fn->held_()[0];  Value p3_76135 = c[0]; 
return ({ const Value t179724[] = {p3_76135, o_76133}; call(G.hung_2503, undefined, t179724, uint32_t(2)); });
}
// function 78912
Value w12340(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_76155 = truthy(c.fn->held_()[0]);  Value p3_76166 = c[0]; 
(void)({ const Value t179788 = p3_76166; ({ const Value t179789[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1842), Value(0.03)}; invoke(t179788, NM(117), SITE(113981), t179789, uint32_t(3)); }); });
(void)({ const Value t179790 = p3_76166; ({ const Value t179791[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1842), Value(0.03)}; invoke(t179790, NM(117), SITE(113982), t179791, uint32_t(3)); }); });
(void)({ const Value t179792 = p3_76166; ({ const Value t179793[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12337(TX(12298), TX(12299), late3_76155), G.INK5_2492, Value(0.01)}; invoke(t179792, NM(61), SITE(113983), t179793, uint32_t(7)); }); });
(void)({ const Value t179794 = p3_76166; ({ const Value t179795[] = {TX(12300), Value(0.0), Value(0.89), Value(0.25), TX(12301)}; invoke(t179794, NM(174), SITE(113984), t179795, uint32_t(5)); }); });
return undefined;
}
// ridge2 78974
Value w12342(const Call& c) { (void)c;     Value p_76174 = c[0]; Value a2_76175 = c[1]; Value b_76176 = c[2]; Value t179802 = c[3]; if (t179802.undef()) t179802 = Value(0.0); Value t_76177 = t179802; 
{ Value x_76178 = a2_76175; double n3_76179 = 0.0;
for (; less(x_76178, b_76176, 0); (void)(x_76178 = add(x_76178, Value(0.3))), (n3_76179 = (n3_76179 + 1.0))) {
{
(void)({ const Value t179804 = p_76174; ({ const Value t179805[] = {glue({TX(89), Value((num(x_76178) - 0.2)), TX(4230), x_76178, TX(67), Value((0.1 + (0.03 * std::sin((n3_76179 * 5.0))))), TX(67), add(x_76178, Value(0.2)), TX(12302)}), (truthy(double(i32(n3_76179) & i32(1.0))) ? TX(12281) : TX(12303)), Value(0.0)}; invoke(t179804, NM(473), SITE(113988), t179805, uint32_t(3)); }); });
if (truthy(Jmod(n3_76179, 3.0))) {
for (Walk t179806(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179806.next();) { Value d_76180 = t179806.now();
(void)({ const Value t179807 = p_76174; ({ const Value t179808[] = {add(x_76178, d_76180), Value((0.06 + (0.02 * std::sin(({ double t179809 = n3_76179; (t179809 + (num(d_76180) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179811 = listed({TX(12239), TX(4661), TX(12284)}); element(t179811, Jmod(({ double t179810 = n3_76179; (t179810 + (less(d_76180, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12304), Value(0.006)}; invoke(t179807, NM(472), SITE(113989), t179808, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179812 = p_76174; ({ const Value t179813[] = {x_76178, Value(0.02), Value(function(w12343, "", 1, {}, 2))}; invoke(t179812, NM(638), SITE(113990), t179813, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 78978
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76181 = c[0]; 
return ({ const Value t179814[] = {p2_76181, Value(0.04)}; call(G.spud_2501, undefined, t179814, uint32_t(2)); });
}
// climber 79177
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76258 = c[0]; Value x02_76259 = c[1]; Value k_76260 = c[2]; 
Value leaf4_76262 = Value(array()); double n3_76263 = (less(k_76260, Value(1.0), 0) ? 11.0 : 15.0); double top3_76264 = (0.93 + (0.06 * num(f12370(199.0, s2_76258))));
{ double i_76266 = 0.0;
for (; (i_76266 < n3_76263); (i_76266 = (i_76266 + 1.0))) {
{
double u_76267 = (({ double t179972 = i_76266; (t179972 + (0.6 * num(f12370(i_76266, s2_76258)))); }) / n3_76263); double y_76268 = (0.03 + ((top3_76264 * 0.97) * u_76267));
if (((u_76267 < 0.5) && less(f12370((20.0 + i_76266), s2_76258), Value(0.3), 0))) {
continue;
}
double w_76269 = ({ Value t179974 = ({ const Value t179973[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_76267 * 1.5)))}; call(G.mix3_265, undefined, t179973, uint32_t(3)); }); (num(t179974) * (0.7 + (0.6 * num(f12370((40.0 + i_76266), s2_76258))))); });
(void)({ const Value t179975 = leaf4_76262; ({ const Value t179976[] = {({ const Value t179977[] = {Value(({ double t179978 = (num(s2_76258) * 23.0); (t179978 + i_76266); })), add(x02_76259, Value((((num(f12370((60.0 + i_76266), s2_76258)) - 0.5) * 0.07) * (0.5 + u_76267)))), Value(y_76268), Value(w_76269), Value(((0.034 + (0.014 * num(f12370((80.0 + i_76266), s2_76258)))) / num(k_76260))), Value((less(k_76260, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2532, undefined, t179977, uint32_t(7)); })}; invoke(t179975, NM(2), SITE(114062), t179976, uint32_t(1)); }); });
if (((u_76267 > 0.45) && ({ Value t179979 = f12370((100.0 + i_76266), s2_76258); less(t179979, Value((0.65 * num(k_76260))), 0); }))) {
{
double d_76270 = (less(f12370((120.0 + i_76266), s2_76258), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t179980 = leaf4_76262; ({ const Value t179981[] = {({ const Value t179982[] = {Value(({ double t179983 = (num(s2_76258) * 41.0); (t179983 + i_76266); })), add(x02_76259, Value((d_76270 * (0.055 + (0.05 * num(f12370((140.0 + i_76266), s2_76258))))))), Value(((y_76268 - 0.03) - (0.02 * num(f12370((160.0 + i_76266), s2_76258))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2532, undefined, t179982, uint32_t(7)); })}; invoke(t179980, NM(2), SITE(114063), t179981, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t179984 = array(2); t179984->push(({ const Value t179985[] = {x02_76259, Value(0.0), x02_76259, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2533, undefined, t179985, uint32_t(6)); })); spread(t179984, leaf4_76262); Value{t179984}; });
}
// hopbine 79218
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76303 = c[0]; 
return made(SHAPE(3), {({ const Value t180031[] = {s2_76303, Value(0.0), Value(1.0)}; call(G.climber_2534, undefined, t180031, uint32_t(3)); })});
}
// one 81736
Value w12505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_77018 = c[0]; Value X_77019 = c[1]; Value z_77020 = c[2]; Value base11_77021 = c[3]; Value k_77022 = c[4]; 
Value sd_77023 = get(get(self, NM(4), SITE(115015)), NM(516), SITE(115016)); Value R6_77024 = element(get(self, NM(619), SITE(115017)), kind3_77018);
if (truthy(get(R6_77024, NM(192), SITE(115018)))) {
return ({ const Value t181446 = R6_77024; ({ const Value t181447[] = {X_77019, z_77020, base11_77021, k_77022, sd_77023, get(self, NM(4), SITE(115019)), self}; invoke(t181446, NM(192), SITE(115020), t181447, uint32_t(7)); }); });
}
const Value t181448 = listOf(get(R6_77024, NM(104), SITE(115021))); Value a2_77025 = element(t181448, 0.0); Value M7_77026 = element(t181448, 1.0); double off3_77027 = Jmax(0.0, (num(z_77020) - 36.0)); double n3_77028 = ({ double t181453 = ({ double t181451 = (num(({ const Value t181449[] = {sd_77023, k_77022, Value((num(X_77019) / ((num(z_77020) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t181449, uint32_t(3)); })) * 0.62); (t181451 + (num(({ const Value t181450[] = {sd_77023, add(k_77022, Value(40.0)), Value((num(X_77019) / ((num(z_77020) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t181450, uint32_t(3)); })) * 0.25)); }); (t181453 + (num(({ const Value t181452[] = {sd_77023, add(k_77022, Value(80.0)), Value((num(X_77019) / ((num(z_77020) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t181452, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_77024, NM(674), SITE(115022)))) {
{
Value side8_77030 = ({ const Value t181454[] = {sd_77023, Value(610.0), Value((num(X_77019) / 2300.0))}; call(G.noise_269, undefined, t181454, uint32_t(3)); }); Value near14_77031 = add(add(base11_77021, Value((Jmin(off3_77027, 700.0) * (less(side8_77030, Value(0.0), 1) ? (0.22 * num(side8_77030)) : (0.75 * num(side8_77030)))))), Value(((off3_77027 * 0.05) * n3_77028))); double r4_77032 = (1.0 - std::fabs(num(({ const Value t181455[] = {sd_77023, k_77022, Value((num(X_77019) / ((num(z_77020) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t181455, uint32_t(3)); })))); double r22_77033 = (1.0 - std::fabs(num(({ const Value t181456[] = {sd_77023, add(k_77022, Value(40.0)), Value((num(X_77019) / ((num(z_77020) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t181456, uint32_t(3)); })))); double r32_77034 = (1.0 - std::fabs(num(({ const Value t181457[] = {sd_77023, add(k_77022, Value(60.0)), Value((num(X_77019) / ((num(z_77020) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t181457, uint32_t(3)); })))); double peaks2_77035 = ((((1380.0 + ((1250.0 * r4_77032) * r4_77032)) + ((520.0 * r22_77033) * r22_77033)) + ((170.0 * r32_77034) * r32_77034)) + (120.0 * n3_77028));
return ({ const Value t181458[] = {near14_77031, Value((Jmax(peaks2_77035, 700.0) + (less(z_77020, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t181459[] = {Value(std::log(num(z_77020))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t181459, uint32_t(3)); })}; call(G.mix3_265, undefined, t181458, uint32_t(3)); });
}
}
double rise_77029 = (num(M7_77026) * (1.0 - std::exp((((-num(a2_77025)) * Jmax(4.0, off3_77027)) / num(M7_77026)))));
if (truthy(get(R6_77024, NM(719), SITE(115023)))) {
{
double q2_77036 = (1.0 - std::fabs(num(({ const Value t181460[] = {sd_77023, k_77022, Value((num(X_77019) / ((num(z_77020) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t181460, uint32_t(3)); }))));
return Value(({ double t181472 = ({ Value t181463 = add(base11_77021, Value(({ double t181462 = (rise_77029 * ((1.5 * num(({ const Value t181461[] = {Value(q2_77036), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t181461, uint32_t(3)); }))) + (0.12 * n3_77028))); (t181462 * (less(z_77020, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t181463) - ((off3_77027 * 0.0016) * (less(z_77020, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t181472 + ((less(z_77020, Value(1500.0), 1) && less(z_77020, Value(20000.0), 0)) ? ({ double t181471 = ({ double t181465 = (90.0 + (190.0 * num(({ const Value t181464[] = {k_77022, Value(3.0)}; call(G.hash_268, undefined, t181464, uint32_t(2)); })))); (t181465 * (less(z_77020, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t181471 * ({ double t181470 = (0.72 * num(({ const Value t181466[] = {({ const Value t181467[] = {sd_77023, add(k_77022, Value(300.0)), Value((num(X_77019) / ((num(z_77020) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181467, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t181466, uint32_t(3)); }))); (t181470 + (0.28 * num(({ const Value t181468[] = {({ const Value t181469[] = {sd_77023, add(k_77022, Value(300.0)), Value((num(X_77019) / ((num(z_77020) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181469, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t181468, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t181473 = add(base11_77021, Value((rise_77029 * ((n3_77028 * 0.85) + 0.28)))); (num(t181473) - (num(z_77020) * 0.0006)); }));
}
// castlehotel 87702
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77771 = c[0]; Value i_77772 = c[1]; Value T6_77773 = c[2]; 
Value P15_77774 = ({ const Value t183227[] = {K2_77771, T6_77773, made(SHAPE(1560), {({ const Value t183228 = K2_77771; ({ const Value t183229[] = {Value(0.6), get(T6_77773, NM(302), SITE(116043))}; invoke(t183228, NM(34), SITE(116044), t183229, uint32_t(2)); }); }), Value((less(({ const Value t183230 = T6_77773; ({ const Value t183231[] = {Value(1.0)}; invoke(t183230, NM(61), SITE(116045), t183231, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2726, undefined, t183227, uint32_t(3)); }); Value q2_77775 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77776 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t183232 = P15_77774; ({ const Value t183233[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77773, NM(1413), SITE(116046))}; invoke(t183232, NM(487), SITE(116047), t183233, uint32_t(2)); }); });
(void)({ const Value t183234 = P15_77774; ({ const Value t183235[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77775}; invoke(t183234, NM(488), SITE(116048), t183235, uint32_t(5)); }); });
(void)({ const Value t183236 = P15_77774; ({ const Value t183237[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77772, NM(516), SITE(116049))}; invoke(t183236, NM(495), SITE(116050), t183237, uint32_t(9)); }); });
(void)({ const Value t183238 = P15_77774; ({ const Value t183239[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t183240 = P15_77774; ({ const Value t183241[] = {s2_77776}; invoke(t183240, NM(491), SITE(116051), t183241, uint32_t(1)); }); })}; invoke(t183238, NM(487), SITE(116052), t183239, uint32_t(2)); }); });
for (Walk t183242(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t183242.next();) { const Value t183243 = listOf(t183242.now()); Value a2_77777 = element(t183243, 0.0); Value w_77778 = element(t183243, 1.0); Value h4_77779 = element(t183243, 2.0);
{
(void)({ const Value t183244 = P15_77774; ({ const Value t183245[] = {a2_77777, Value(6.0), w_77778, h4_77779, q2_77775}; invoke(t183244, NM(488), SITE(116053), t183245, uint32_t(5)); }); });
(void)({ const Value t183246 = P15_77774; ({ const Value t183247[] = {add(a2_77777, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77778) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77772, NM(516), SITE(116054)), a2_77777)}; invoke(t183246, NM(495), SITE(116055), t183247, uint32_t(9)); }); });
(void)({ const Value t183248 = P15_77774; ({ const Value t183249[] = {listed({listed({Value((num(a2_77777) - 0.6)), add(h4_77779, Value(6.0))}), listed({add(a2_77777, Value((num(w_77778) / 2.0))), add(h4_77779, Value(19.0))}), listed({add(add(a2_77777, w_77778), Value(0.6)), add(h4_77779, Value(6.0))})}), ({ const Value t183250 = P15_77774; ({ const Value t183251[] = {s2_77776}; invoke(t183250, NM(491), SITE(116056), t183251, uint32_t(1)); }); })}; invoke(t183248, NM(487), SITE(116057), t183249, uint32_t(2)); }); });
(void)({ const Value t183252 = P15_77774; ({ const Value t183253[] = {listed({listed({listed({add(a2_77777, Value((num(w_77778) / 2.0))), add(h4_77779, Value(19.0))}), listed({add(a2_77777, Value((num(w_77778) / 2.0))), add(h4_77779, Value(23.0))})})}), get(P15_77774, NM(190), SITE(116058)), Value(0.8)}; invoke(t183252, NM(210), SITE(116059), t183253, uint32_t(3)); }); });
}
}
{ double e_77780 = 0.0;
for (; (e_77780 < 8.0); (e_77780 = (e_77780 + 1.0))) {
{
Value a2_77781 = ({ Value t183255 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t183255, e_77780); });
(void)({ const Value t183256 = P15_77774; ({ const Value t183257[] = {a2_77781, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t183258 = T6_77773; ({ const Value t183259[] = {Value(7.0), Value(e_77780)}; invoke(t183258, NM(61), SITE(116060), t183259, uint32_t(2)); }); }))))), TX(499), Value(e_77780)}; invoke(t183256, NM(500), SITE(116061), t183257, uint32_t(5)); }); });
}
} }
(void)({ const Value t183260 = P15_77774; ({ const Value t183261[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t183260, NM(493), SITE(116062), t183261, uint32_t(3)); }); });
return undefined;
}
// ocotillo 90065
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78970 = c[0]; 
Value m3_78971 = Value(array()); double n3_78972 = 7.0;
{ double i_78973 = 0.0;
for (; (i_78973 < n3_78972); (i_78973 = (i_78973 + 1.0))) {
{
double a2_78974 = ({ double t185893 = ((i_78973 - ((n3_78972 - 1.0) / 2.0)) * 0.19); (t185893 + (0.08 * (num(({ const Value t185892[] = {s2_78970, Value(i_78973)}; call(G.hash_268, undefined, t185892, uint32_t(2)); })) - 0.5))); }); double L5_78975 = (0.74 + (0.26 * num(({ const Value t185894[] = {s2_78970, Value(i_78973), Value(2.0)}; call(G.hash_268, undefined, t185894, uint32_t(3)); })))); double x_78976 = (std::sin(a2_78974) * L5_78975); double y_78977 = (std::cos(a2_78974) * L5_78975);
(void)({ const Value t185895 = m3_78971; ({ const Value t185896[] = {({ const Value t185897[] = {Value(0.0), Value(0.0), Value((x_78976 * 0.5)), Value((y_78977 * 0.56)), Value(0.008)}; call(G.stick_2855, undefined, t185897, uint32_t(5)); }), ({ const Value t185898[] = {Value((x_78976 * 0.5)), Value((y_78977 * 0.56)), Value(x_78976), Value(y_78977), Value(0.008), Value(0.011)}; call(G.stick_2855, undefined, t185898, uint32_t(6)); })}; invoke(t185895, NM(2), SITE(117730), t185896, uint32_t(2)); }); });
}
} }
return ({ const Value t185899[] = {m3_78971}; call(G.many_2853, undefined, t185899, uint32_t(1)); });
}
// function 91076
Value w12943(const Call& c) { (void)c;   const Value a2_79383 = c.fn->held_()[0]; const Value k_79384 = c.fn->held_()[1];  Value b_79385 = c[0]; 
return listed({listed({Value((num(a2_79383) - (3.3 * num(k_79384)))), Value((num(b_79385) * num(k_79384)))}), listed({add(a2_79383, Value((3.3 * num(k_79384)))), Value((num(b_79385) * num(k_79384)))})});
}
// burros 91250
Value w12965(const Call& c) { (void)c;     Value K2_79512 = c[0]; Value q2_79513 = c[1]; Value T6_79514 = c[2]; 
(void)({ const Value t187606 = K2_79512; ({ const Value t187607[] = {q2_79513, TX(1221), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187608 = T6_79514; ({ const Value t187609[] = {Value(1.0)}; invoke(t187608, NM(61), SITE(118762), t187609, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79513, NM(522), SITE(118763)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1224), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t187606, NM(1579), SITE(118764), t187607, uint32_t(3)); }); });
return undefined;
}
// locals 91338
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79593 = c[0]; Value q2_79594 = c[1]; Value T6_79595 = c[2]; 
bool talk3_79596 = less(({ const Value t187779 = T6_79595; ({ const Value t187780[] = {Value(1.0)}; invoke(t187779, NM(61), SITE(118893), t187780, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79596) {
{
{ double j_79597 = 0.0;
for (; ({ double t187784 = j_79597; (t187784 < (2.0 + double(i32((num(({ const Value t187782 = T6_79595; ({ const Value t187783[] = {Value(2.0)}; invoke(t187782, NM(61), SITE(118894), t187783, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79597 = (j_79597 + 1.0))) {
(void)({ const Value t187785 = K2_79593; ({ const Value t187786[] = {({ Value t187787 = get(q2_79594, NM(103), SITE(118895)); add(t187787, Value((j_79597 * 1.3))); }), get(q2_79594, NM(522), SITE(118896)), ({ Obj* t187788 = object(6); copyInto(t187788, ({ const Value t187789 = K2_79593; ({ const Value t187790[] = {({ Value t187791 = get(q2_79594, NM(532), SITE(118897)); add(t187791, Value((j_79597 * 5.0))); })}; invoke(t187789, NM(578), SITE(118898), t187790, uint32_t(1)); }); })); t187788->put(NM(297), Value((less(({ const Value t187792 = T6_79595; ({ const Value t187793[] = {Value((10.0 + j_79597))}; invoke(t187792, NM(61), SITE(118899), t187793, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187788->put(NM(597), ({ Value t187795 = G.HATS2_2887; element(t187795, Jmod(num(({ Value t187794 = get(q2_79594, NM(532), SITE(118900)); add(t187794, Value(j_79597)); })), 4.0)); })); t187788->put(NM(361), (((j_79597 == 1.0) && (std::sin((num(get(K2_79593, NM(507), SITE(118901))) * 0.7)) > 0.7)) ? TX(1416) : TX(509))); t187788->put(NM(84), ((j_79597 == 0.0) ? TX(1077) : ({ 0.0; undefined; }))); t187788->put(NM(370), Value((truthy(j_79597) ? (-1.0) : 1.0))); Value{t187788}; })}; invoke(t187785, NM(579), SITE(118902), t187786, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187796 = K2_79593; ({ const Value t187797[] = {q2_79594, Value(26.0), Value(1.1), ({ const Value t187798[] = {K2_79593, Value(Jmod(num(get(q2_79594, NM(532), SITE(118903))), 73.0))}; call(G.cowboy_2888, undefined, t187798, uint32_t(2)); }), (less(({ const Value t187799 = T6_79595; ({ const Value t187800[] = {Value(3.0)}; invoke(t187799, NM(61), SITE(118904), t187800, uint32_t(1)); }); }), Value(0.5), 0) ? TX(969) : null), (less(({ const Value t187804 = T6_79595; ({ const Value t187805[] = {Value(4.0)}; invoke(t187804, NM(61), SITE(118907), t187805, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187801 = object(1); copyInto(t187801, ({ const Value t187802 = K2_79593; ({ const Value t187803[] = {add(get(q2_79594, NM(532), SITE(118905)), Value(3.0))}; invoke(t187802, NM(578), SITE(118906), t187803, uint32_t(1)); }); })); Value{t187801}; }) : null)}; invoke(t187796, NM(1606), SITE(118908), t187797, uint32_t(6)); }); });
}
return undefined;
}
// duel 91510
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79735 = c[0]; Value q2_79736 = c[1]; Value T6_79737 = c[2]; 
double t_79738 = Jmod(num(get(K2_79735, NM(507), SITE(119171))), 24.0); bool down5_79739 = ((t_79738 > 15.0) && (t_79738 < 21.0)); bool shot3_79740 = ((t_79738 > 14.7) && (t_79738 < 15.0));
for (Walk t188208(listed({Value((-1.0)), Value(1.0)})); t188208.next();) { Value d_79741 = t188208.now();
{
Value X_79742 = ({ Value t188209 = get(q2_79736, NM(103), SITE(119172)); add(t188209, Value((num(d_79741) * 6.5))); }); bool fall3_79743 = (less(d_79741, Value(0.0), 1) && down5_79739);
if (!fall3_79743) {
(void)({ const Value t188210 = K2_79735; ({ const Value t188211[] = {X_79742, get(q2_79736, NM(522), SITE(119173)), made(SHAPE(1936), {(less(d_79741, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79741, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79738 > 14.4) && (t_79738 < 21.0)) ? TX(490) : TX(509)), Value((-num(d_79741)))})}; invoke(t188210, NM(579), SITE(119174), t188211, uint32_t(3)); }); });
} else {
{
Value P15_79744 = ({ const Value t188212[] = {K2_79735, ({ const Value t188213 = K2_79735; ({ const Value t188214[] = {X_79742, get(q2_79736, NM(522), SITE(119175))}; invoke(t188213, NM(523), SITE(119176), t188214, uint32_t(2)); }); }), get(T6_79737, NM(8), SITE(119177)), get(T6_79737, NM(302), SITE(119178)), get(T6_79737, NM(190), SITE(119179))}; call(G.pen4_2847, undefined, t188212, uint32_t(5)); });
(void)({ const Value t188215 = P15_79744; ({ const Value t188216[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t188217 = T6_79737; ({ const Value t188218[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t188217, NM(204), SITE(119180), t188218, uint32_t(1)); }); })}; invoke(t188215, NM(487), SITE(119181), t188216, uint32_t(2)); }); });
(void)({ const Value t188219 = P15_79744; ({ const Value t188220[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t188221 = T6_79737; ({ const Value t188222[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t188221, NM(204), SITE(119182), t188222, uint32_t(1)); }); }), Value(true)}; invoke(t188219, NM(349), SITE(119183), t188220, uint32_t(5)); }); });
(void)({ const Value t188223 = P15_79744; ({ const Value t188224[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t188225 = T6_79737; ({ const Value t188226[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t188225, NM(204), SITE(119184), t188226, uint32_t(1)); }); })}; invoke(t188223, NM(487), SITE(119185), t188224, uint32_t(2)); }); });
}
}
if (shot3_79740) {
{
Value P15_79745 = ({ const Value t188227[] = {K2_79735, ({ const Value t188228 = K2_79735; ({ const Value t188229[] = {X_79742, get(q2_79736, NM(522), SITE(119186))}; invoke(t188228, NM(523), SITE(119187), t188229, uint32_t(2)); }); }), get(T6_79737, NM(8), SITE(119188)), get(T6_79737, NM(302), SITE(119189)), get(T6_79737, NM(190), SITE(119190)), Value((-num(d_79741)))}; call(G.pen4_2847, undefined, t188227, uint32_t(6)); });
(void)({ const Value t188230[] = {K2_79735, ({ const Value t188231 = P15_79745; ({ const Value t188232[] = {Value(0.8)}; invoke(t188231, NM(481), SITE(119191), t188232, uint32_t(1)); }); }), ({ const Value t188233 = P15_79745; ({ const Value t188234[] = {Value(1.15)}; invoke(t188233, NM(485), SITE(119192), t188234, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79737, NM(302), SITE(119193))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2848, undefined, t188230, uint32_t(6)); });
}
}
}
}
{ double j_79746 = 0.0;
for (; (j_79746 < 6.0); (j_79746 = (j_79746 + 1.0))) {
(void)({ const Value t188236 = K2_79735; ({ const Value t188237[] = {Value(({ double t188238 = (num(get(q2_79736, NM(103), SITE(119194))) - 5.0); (t188238 + (j_79746 * 1.9)); })), add(get(q2_79736, NM(522), SITE(119195)), Value(2.4)), ({ Obj* t188239 = object(6); copyInto(t188239, ({ const Value t188240 = K2_79735; ({ const Value t188241[] = {({ Value t188242 = get(q2_79736, NM(532), SITE(119196)); add(t188242, Value(j_79746)); })}; invoke(t188240, NM(578), SITE(119197), t188241, uint32_t(1)); }); })); t188239->put(NM(297), Value(double(i32(j_79746) & i32(1.0)))); t188239->put(NM(597), TX(12602)); t188239->put(NM(361), (truthy(({ const bool t188243 = down5_79739; !t188243 ? Value(t188243) : Value(Jmod(j_79746, 2.0)); })) ? TX(1416) : TX(509))); t188239->put(NM(84), ((j_79746 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t188239->put(NM(370), Value(((j_79746 < 3.0) ? 1.0 : (-1.0)))); Value{t188239}; })}; invoke(t188236, NM(579), SITE(119198), t188237, uint32_t(3)); }); });
} }
return undefined;
}
// runs 91911
Value w13058(const Call& c) { (void)c;     Value N8_79955 = c[0]; Value on14_79956 = c[1]; Value f3_79957 = c[2]; 
double a2_79958 = (-1.0);
{ double i_79959 = 0.0;
for (; less(Value(i_79959), N8_79955, 2); (i_79959 = (i_79959 + 1.0))) {
{
Value q2_79960 = ({ const bool t188584 = less(Value(i_79959), N8_79955, 0); !t188584 ? Value(t188584) : ({ const Value t188583[] = {Value(i_79959)}; call(on14_79956, undefined, t188583, uint32_t(1)); }); });
if (truthy(({ const Value t188585 = q2_79960; !truthy(t188585) ? t188585 : Value((a2_79958 < 0.0)); }))) {
(void)(a2_79958 = i_79959);
}
if (truthy(({ const Value t188586 = q2_79960; truthy(t188586) ? t188586 : Value((a2_79958 < 0.0)); }))) {
continue;
}
if ((({ double t188587 = i_79959; (t188587 - a2_79958); }) > 2.0)) {
(void)({ const Value t188588[] = {Value(a2_79958), Value((i_79959 - 1.0))}; call(f3_79957, undefined, t188588, uint32_t(2)); });
}
(void)(a2_79958 = (-1.0));
}
} }
return undefined;
}
// function 92373
Value w13074(const Call& c) { (void)c;   const Value busy3_80035 = c.fn->held_()[0];  Value q2_80046 = c[0]; Value i_80047 = c[1]; Value a2_80048 = c[2]; 
return Value((!truthy(({ const Value t188747 = busy3_80035; ({ const Value t188748[] = {Value(function(w13075, "", 1, {q2_80046}, 2))}; invoke(t188747, NM(73), SITE(119435), t188748, uint32_t(1)); }); })) && (!truthy(i_80047) || (({ Value t188749 = get(q2_80046, NM(103), SITE(119436)); (num(t188749) - num(get(element(a2_80048, (num(i_80047) - 1.0)), NM(103), SITE(119437)))); }) > 200.0))));
}
// hidden 93739
Value w13154(const Call& c) { (void)c;     Value K2_80261 = c[0]; Value X_80262 = c[1]; Value z_80263 = c[2]; Value H7_80264 = c[3]; 
Value eye5_80265 = (truthy(({ Value t189033 = ({ const Value t189029 = K2_80261; ({ const Value t189030[] = {Value(0.0), Value(100.0)}; invoke(t189029, NM(524), SITE(119630), t189030, uint32_t(2)); }); }); (num(t189033) - num(({ const Value t189031 = K2_80261; ({ const Value t189032[] = {Value(1.0), Value(100.0)}; invoke(t189031, NM(524), SITE(119631), t189032, uint32_t(2)); }); }))); })) ? ({ Value t189028 = ({ const Value t189015 = get(K2_80261, NM(515), SITE(119621)); ({ const Value t189016[] = {X_80262}; invoke(t189015, NM(42), SITE(119622), t189016, uint32_t(1)); }); }); add(t189028, Value(({ double t189027 = ({ Value t189021 = get(K2_80261, NM(867), SITE(119623)); (num(t189021) - num(({ const Value t189017 = K2_80261; ({ const Value t189018[] = {({ const Value t189019 = get(K2_80261, NM(515), SITE(119624)); ({ const Value t189020[] = {get(K2_80261, NM(103), SITE(119625))}; invoke(t189019, NM(42), SITE(119626), t189020, uint32_t(1)); }); }), Value(100.0)}; invoke(t189017, NM(524), SITE(119627), t189018, uint32_t(2)); }); }))); }); (t189027 / ({ Value t189026 = ({ const Value t189022 = K2_80261; ({ const Value t189023[] = {Value(1.0), Value(100.0)}; invoke(t189022, NM(524), SITE(119628), t189023, uint32_t(2)); }); }); (num(t189026) - num(({ const Value t189024 = K2_80261; ({ const Value t189025[] = {Value(0.0), Value(100.0)}; invoke(t189024, NM(524), SITE(119629), t189025, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_80266 = 0.0;
{ double e_80267 = 56.0;
for (; ({ double t189035 = e_80267; (t189035 < (num(z_80263) - 20.0)); }); (void)(e_80267 = (e_80267 * 1.12))) {
{
double r4_80268 = ({ Value t189037 = ({ double t189036 = e_80267; add(Value(t189036), get(K2_80261, NM(517), SITE(119632))); }); (num(t189037) / num(add(z_80263, get(K2_80261, NM(517), SITE(119633))))); });
(void)(up6_80266 = ({ double t189040 = up6_80266; Jmax(t189040, (num(add(Value(((num(({ const Value t189038 = get(K2_80261, NM(104), SITE(119634)); ({ const Value t189039[] = {X_80262, Value(e_80267)}; invoke(t189038, NM(81), SITE(119635), t189039, uint32_t(2)); }); })) - num(eye5_80265)) / r4_80268)), eye5_80265)) - num(H7_80264))); }));
}
} }
return Value(up6_80266);
}
// beaverpond 94549
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80786 = c[0]; Value i_80787 = c[1]; Value T6_80788 = c[2]; 
Value P15_80789 = ({ const Value t190478[] = {K2_80786, T6_80788}; call(G.kit3_3000, undefined, t190478, uint32_t(2)); }); Value sky3_80790 = ({ const Value t190479 = K2_80786; ({ const Value t190480[] = {({ const Value t190481 = K2_80786; ({ const Value t190482[] = {get(get(K2_80786, NM(207), SITE(120492)), NM(506), SITE(120493)), get(get(K2_80786, NM(207), SITE(120494)), NM(104), SITE(120495)), Value(0.4)}; invoke(t190481, NM(480), SITE(120496), t190482, uint32_t(3)); }); })}; invoke(t190479, NM(479), SITE(120497), t190480, uint32_t(1)); }); });
(void)({ const Value t190483 = P15_80789; ({ const Value t190484[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80790}; invoke(t190483, NM(487), SITE(120498), t190484, uint32_t(2)); }); });
(void)({ const Value t190485 = P15_80789; ({ const Value t190486[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t190487 = K2_80786; ({ const Value t190488[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t190487, NM(512), SITE(120499), t190488, uint32_t(1)); }); }), Value(1.6)}; invoke(t190485, NM(210), SITE(120500), t190486, uint32_t(3)); }); });
{ double e_80791 = 0.0;
for (; (e_80791 < 26.0); (e_80791 = (e_80791 + 1.0))) {
{
double a2_80792 = ((-33.0) + (e_80791 * 2.5));
(void)({ const Value t190490 = P15_80789; ({ const Value t190491[] = {listed({listed({listed({Value((a2_80792 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t190492[] = {Value(e_80791), Value(3.0)}; call(G.hash_268, undefined, t190492, uint32_t(2)); })))))}), listed({Value((a2_80792 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t190493[] = {Value(e_80791), Value(4.0)}; call(G.hash_268, undefined, t190493, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80791) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80789, NM(302), SITE(120501))))))}; invoke(t190490, NM(210), SITE(120502), t190491, uint32_t(3)); }); });
}
} }
(void)({ const Value t190494 = P15_80789; ({ const Value t190495[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t190494, NM(487), SITE(120503), t190495, uint32_t(2)); }); });
(void)({ const Value t190496 = P15_80789; ({ const Value t190497[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t190496, NM(210), SITE(120504), t190497, uint32_t(3)); }); });
for (Walk t190498(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t190498.next();) { const Value t190499 = listOf(t190498.now()); Value a2_80793 = element(t190499, 0.0); Value h4_80794 = element(t190499, 1.0);
(void)({ const Value t190500 = P15_80789; ({ const Value t190501[] = {listed({listed({listed({a2_80793, Value(0.3)}), listed({add(a2_80793, Value(0.2)), h4_80794})}), listed({listed({add(a2_80793, Value(0.1)), Value((num(h4_80794) * 0.6))}), listed({add(a2_80793, Value(1.0)), Value((num(h4_80794) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t190500, NM(210), SITE(120505), t190501, uint32_t(3)); }); });
}
if ((less(get(get(K2_80786, NM(207), SITE(120506)), NM(577), SITE(120507)), Value((-8.0)), 1) && less(get(K2_80786, NM(559), SITE(120508)), Value(0.4), 0))) {
{
Value q2_80795 = ({ const Value t190502[] = {K2_80786, Value(7.0), Value(0.5), ({ const Value t190503 = T6_80788; ({ const Value t190504[] = {Value(3.0)}; invoke(t190503, NM(61), SITE(120509), t190504, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t190502, uint32_t(4)); }); Value a2_80796 = add(get(q2_80795, NM(7), SITE(120510)), Value(3.0));
(void)({ const Value t190505 = P15_80789; ({ const Value t190506[] = {listed({listed({Value((num(a2_80796) - 0.5)), Value(0.9)}), listed({Value((num(a2_80796) - 0.2)), Value(1.15)}), listed({add(a2_80796, Value(0.4)), Value(1.12)}), listed({add(a2_80796, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t190505, NM(487), SITE(120511), t190506, uint32_t(3)); }); });
(void)({ const Value t190507 = P15_80789; ({ const Value t190508[] = {listed({listed({listed({Value((num(a2_80796) - (0.5 * num(get(q2_80795, NM(370), SITE(120512)))))), Value(0.9)}), listed({Value((num(a2_80796) - (4.0 * num(get(q2_80795, NM(370), SITE(120513)))))), Value(0.8)})})}), ({ const Value t190509 = K2_80786; ({ const Value t190510[] = {({ const Value t190511 = K2_80786; ({ const Value t190512[] = {get(get(K2_80786, NM(207), SITE(120514)), NM(104), SITE(120515)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_80786, NM(207), SITE(120516)), NM(502), SITE(120517)))))}; invoke(t190511, NM(480), SITE(120518), t190512, uint32_t(3)); }); }), Value(0.4)}; invoke(t190509, NM(479), SITE(120519), t190510, uint32_t(2)); }); }), Value(1.0)}; invoke(t190507, NM(210), SITE(120520), t190508, uint32_t(3)); }); });
}
}
return undefined;
}
// stonepier 94696
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80864 = c[0]; Value i_80865 = c[1]; Value T6_80866 = c[2]; 
Value o_80867 = ({ const Value t190729[] = {K2_80864, i_80865, T6_80866, Value(0.0), Value(1.0)}; call(G.afloat2_2722, undefined, t190729, uint32_t(5)); });
if (!truthy(o_80867)) {
return undefined;
}
Value P15_80868 = ({ const Value t190730[] = {K2_80864, get(o_80867, NM(807), SITE(120661))}; call(G.kit3_3000, undefined, t190730, uint32_t(2)); });
(void)({ const Value t190731 = P15_80868; ({ const Value t190732[] = {({ const Value t190733 = global(NM(122), SITE(120662)); ({ const Value t190734[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13247, "", 2, {}, 2))}; invoke(t190733, NM(123), SITE(120663), t190734, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190731, NM(210), SITE(120664), t190732, uint32_t(3)); }); });
(void)({ const Value t190735 = P15_80868; ({ const Value t190736[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190735, NM(488), SITE(120665), t190736, uint32_t(5)); }); });
(void)({ const Value t190737 = P15_80868; ({ const Value t190738[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190737, NM(488), SITE(120666), t190738, uint32_t(5)); }); });
(void)({ const Value t190739 = P15_80868; ({ const Value t190740[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190741 = P15_80868; ({ const Value t190742[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190741, NM(491), SITE(120667), t190742, uint32_t(1)); }); })}; invoke(t190739, NM(487), SITE(120668), t190740, uint32_t(2)); }); });
for (Walk t190743(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190743.next();) { const Value t190744 = listOf(t190743.now()); Value a2_80871 = element(t190744, 0.0); Value q2_80872 = element(t190744, 1.0);
{
double b_80873 = (0.08 * std::sin(num(add(get(K2_80864, NM(507), SITE(120669)), a2_80871))));
(void)({ const Value t190745 = P15_80868; ({ const Value t190746[] = {listed({listed({Value((num(a2_80871) - 2.6)), Value(b_80873)}), listed({Value((num(a2_80871) - 2.8)), Value((0.9 + b_80873))}), listed({add(a2_80871, Value(2.0)), Value((0.9 + b_80873))}), listed({add(a2_80871, Value(3.2)), Value((1.0 + b_80873))}), listed({add(a2_80871, Value(2.4)), Value(b_80873)})}), q2_80872}; invoke(t190745, NM(487), SITE(120670), t190746, uint32_t(2)); }); });
(void)({ const Value t190747 = P15_80868; ({ const Value t190748[] = {listed({listed({Value((num(a2_80871) - 0.2)), Value((0.9 + b_80873))}), listed({a2_80871, Value((1.6 + b_80873))}), listed({add(a2_80871, Value(0.8)), Value((0.9 + b_80873))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190747, NM(487), SITE(120671), t190748, uint32_t(2)); }); });
(void)({ const Value t190749[] = {K2_80864, P15_80868, Value((num(a2_80871) - 2.6)), add(a2_80871, Value(2.6)), Value(0.6)}; call(G.mirror3_1042, undefined, t190749, uint32_t(5)); });
}
}
if (truthy(({ const Value t190750[] = {K2_80864}; call(G.day6_3001, undefined, t190750, uint32_t(1)); }))) {
{
(void)({ const Value t190751 = P15_80868; ({ const Value t190752[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190751, NM(488), SITE(120672), t190752, uint32_t(5)); }); });
(void)({ const Value t190753[] = {K2_80864, get(i_80865, NM(522), SITE(120673)), ({ const Value t190754 = P15_80868; ({ const Value t190755[] = {Value((-7.0))}; invoke(t190754, NM(481), SITE(120674), t190755, uint32_t(1)); }); }), ({ const Value t190756 = P15_80868; ({ const Value t190757[] = {Value(1.4)}; invoke(t190756, NM(485), SITE(120675), t190757, uint32_t(1)); }); }), get(i_80865, NM(516), SITE(120676)), made(SHAPE(124), {TX(1323), Value((-1.0))})}; call(G.manAt_3027, undefined, t190753, uint32_t(6)); });
}
}
(void)({ const double t190758 = 1.0; set(get(K2_80864, NM(186), SITE(120677)), NM(30), Value(t190758), SITE(120678)); t190758; });
return undefined;
}
// javelinas 96432
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81991 = c[0]; Value q2_81992 = c[1]; Value T6_81993 = c[2]; 
(void)({ const Value t193602[] = {K2_81991, q2_81992, TX(81), Value((4.0 + double(i32((num(({ const Value t193603 = T6_81993; ({ const Value t193604[] = {Value(1.0)}; invoke(t193603, NM(61), SITE(122439), t193604, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2013), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3036, undefined, t193602, uint32_t(6)); });
return undefined;
}
// down 96504
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82061 = c[0]; Value P15_82062 = c[1]; Value t_82063 = c[2]; Value a2_82064 = c[3]; Value top3_82065 = c[4]; Value h4_82066 = c[5]; Value col_82067 = c[6]; Value t193691 = c[7]; if (t193691.undef()) t193691 = Value(1.0); Value on14_82068 = t193691; 
{ double e_82069 = 0.0;
for (; ({ double t193693 = e_82069; less(Value(t193693), lengthOf(t_82063, SITE(122504)), 0); }); (e_82069 = (e_82069 + 1.0))) {
(void)({ const Value t193694[] = {K2_82061, P15_82062, element(t_82063, e_82069), a2_82064, Value((num(top3_82065) - (((e_82069 + 1.0) * num(h4_82066)) * 1.02))), h4_82066, col_82067, on14_82068}; call(G.neonText_2850, undefined, t193694, uint32_t(8)); });
} }
return undefined;
}
// function 96766
Value w13479(const Call& c) { (void)c;     Value a2_82210 = c[0]; 
return listed({listed({a2_82210, Value(4.0)}), listed({a2_82210, Value(70.0)})});
}
// h4 97879
Value f13552(double n3_82628, Value s2_82624) { Globals& G = *now_; 
return ({ const Value t195046[] = {s2_82624, Value(n3_82628)}; call(G.hash_268, undefined, t195046, uint32_t(2)); });
}
// termites 98413
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82982 = c[0]; Value q2_82983 = c[1]; Value T6_82984 = c[2]; 
Value P15_82985 = ({ const Value t195507[] = {K2_82982, q2_82983, T6_82984}; call(G.straight3_3119, undefined, t195507, uint32_t(3)); }); Value n3_82986 = ({ const Value t195508[] = {T6_82984, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3120, undefined, t195508, uint32_t(4)); });
{ double j_82987 = 0.0;
for (; less(Value(j_82987), n3_82986, 0); (j_82987 = (j_82987 + 1.0))) {
{
double x_82988 = (j_82987 * 3.4); double h4_82989 = (1.3 + (1.7 * num(({ const Value t195510 = T6_82984; ({ const Value t195511[] = {Value((3.0 + j_82987))}; invoke(t195510, NM(61), SITE(123461), t195511, uint32_t(1)); }); })))); Value l_82990 = Value(array()); Value r4_82991 = Value(array());
{ double e_82992 = 0.0;
for (; (e_82992 <= 6.0); (e_82992 = (e_82992 + 1.0))) {
{
double u_82993 = (e_82992 / 6.0); double w_82994 = (((Jpow((1.0 - u_82993), 0.7) * h4_82989) * 0.36) + 0.05);
(void)({ const Value t195513 = l_82990; ({ const Value t195514[] = {listed({Value(((x_82988 - (w_82994 * (0.85 + (0.3 * num(({ const Value t195515 = T6_82984; ({ const Value t195516[] = {Value(({ double t195517 = (10.0 + (j_82987 * 9.0)); (t195517 + e_82992); }))}; invoke(t195515, NM(61), SITE(123462), t195516, uint32_t(1)); }); })))))) + (u_82993 * 0.14))), Value((u_82993 * h4_82989))})}; invoke(t195513, NM(2), SITE(123463), t195514, uint32_t(1)); }); });
(void)({ const Value t195518 = r4_82991; ({ const Value t195519[] = {listed({Value(((x_82988 + (w_82994 * (0.85 + (0.3 * num(({ const Value t195520 = T6_82984; ({ const Value t195521[] = {Value(({ double t195522 = (40.0 + (j_82987 * 9.0)); (t195522 + e_82992); }))}; invoke(t195520, NM(61), SITE(123464), t195521, uint32_t(1)); }); })))))) + (u_82993 * 0.14))), Value((u_82993 * h4_82989))})}; invoke(t195518, NM(1190), SITE(123465), t195519, uint32_t(1)); }); });
}
} }
(void)({ const Value t195523 = T6_82984; ({ const Value t195524[] = {({ const Value t195525 = P15_82985; ({ const Value t195526[] = {Value(x_82988)}; invoke(t195525, NM(481), SITE(123466), t195526, uint32_t(1)); }); }), ({ const Value t195527 = P15_82985; ({ const Value t195528[] = {Value(0.0)}; invoke(t195527, NM(485), SITE(123467), t195528, uint32_t(1)); }); }), Value(0.9)}; invoke(t195523, NM(239), SITE(123468), t195524, uint32_t(3)); }); });
(void)({ const Value t195529 = P15_82985; ({ const Value t195530[] = {({ Arr* t195531 = array(2); spread(t195531, l_82990); spread(t195531, r4_82991); Value{t195531}; }), ({ const Value t195532 = T6_82984; ({ const Value t195533[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t195532, NM(204), SITE(123469), t195533, uint32_t(1)); }); })}; invoke(t195529, NM(487), SITE(123470), t195530, uint32_t(2)); }); });
(void)({ const Value t195534 = P15_82985; ({ const Value t195535[] = {({ Arr* t195536 = array(3); t195536->push(listed({Value((x_82988 + 0.1)), Value((h4_82989 * 0.98))})); spread(t195536, ({ const Value t195537 = r4_82991; ({ const Value t195538[] = {Value(0.0), Value(7.0)}; invoke(t195537, NM(74), SITE(123471), t195538, uint32_t(2)); }); })); t195536->push(listed({Value((x_82988 + 0.1)), Value(0.0)})); Value{t195536}; }), ({ const Value t195539 = K2_82982; ({ const Value t195540[] = {G.BLACK10_3109, Value(0.15)}; invoke(t195539, NM(479), SITE(123472), t195540, uint32_t(2)); }); }), Value(false)}; invoke(t195534, NM(487), SITE(123473), t195535, uint32_t(3)); }); });
}
} }
return undefined;
}
// lions 98441
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83010 = c[0]; Value q2_83011 = c[1]; Value T6_83012 = c[2]; 
(void)({ double t195549 = (num(get(q2_83011, NM(103), SITE(123475))) - 1.5); Value t195550 = add(get(q2_83011, NM(522), SITE(123476)), Value(1.5)); Value t195551 = get(q2_83011, NM(532), SITE(123477)); f3001(K2_83010, TX(2229), Value(t195549), t195550, Value(5.4), t195551, Value(function(w13652, "", 1, {T6_83012}, 2)), undefined, undefined); });
Value n3_83013 = ({ const Value t195552[] = {T6_83012, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3120, undefined, t195552, uint32_t(4)); });
{ double j_83015 = 0.0;
for (; less(Value(j_83015), n3_83013, 0); (j_83015 = (j_83015 + 1.0))) {
(void)({ const Value t195554 = K2_83010; ({ const Value t195555[] = {TX(13037), Value(({ double t195556 = (num(get(q2_83011, NM(103), SITE(123478))) - 3.0); (t195556 + (j_83015 * 2.4)); })), Value(({ Value t195557 = get(q2_83011, NM(522), SITE(123479)); (num(t195557) - (0.6 * double(i32(j_83015) & i32(1.0)))); })), made(SHAPE(2036), {Value((truthy(double(i32(j_83015) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_83015 == 0.0)), Value(({ double t195558 = (num(get(K2_83010, NM(507), SITE(123480))) * 0.8); (t195558 + (j_83015 * 2.0)); })), Value(((std::sin(({ double t195559 = (num(get(K2_83010, NM(507), SITE(123481))) * 0.3); (t195559 + (j_83015 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t195554, NM(1161), SITE(123482), t195555, uint32_t(4)); }); });
} }
if (less(({ const Value t195560 = T6_83012; ({ const Value t195561[] = {Value(5.0)}; invoke(t195560, NM(61), SITE(123483), t195561, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195562 = K2_83010; ({ const Value t195563[] = {TX(13038), add(get(q2_83011, NM(103), SITE(123484)), Value(4.6)), get(q2_83011, NM(522), SITE(123485)), made(SHAPE(2037), {Value((-1.0)), Value((num(get(K2_83010, NM(507), SITE(123486))) * 0.8))})}; invoke(t195562, NM(1161), SITE(123487), t195563, uint32_t(4)); }); });
}
return undefined;
}
// leopard 98458
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83027 = c[0]; Value q2_83028 = c[1]; Value T6_83029 = c[2]; 
Value P15_83030 = ({ const Value t195579[] = {K2_83027, q2_83028, T6_83029}; call(G.straight3_3119, undefined, t195579, uint32_t(3)); }); Value wood5_83031 = ({ const Value t195580 = T6_83029; ({ const Value t195581[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t195580, NM(204), SITE(123497), t195581, uint32_t(1)); }); });
(void)({ const Value t195582 = P15_83030; ({ const Value t195583[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_83031, Value(Jmax(2.4, (0.3 * num(get(P15_83030, NM(302), SITE(123498))))))}; invoke(t195582, NM(210), SITE(123499), t195583, uint32_t(3)); }); });
(void)({ Value t195584 = get(q2_83028, NM(103), SITE(123500)); Value t195585 = add(get(q2_83028, NM(522), SITE(123501)), Value(0.5)); Value t195586 = get(q2_83028, NM(532), SITE(123502)); f3001(K2_83027, TX(646), t195584, t195585, Value(6.6), t195586, Value(function(w13658, "", 1, {T6_83029}, 2)), undefined, undefined); });
(void)({ const Value t195587 = K2_83027; ({ const Value t195588[] = {TX(13041), Value((num(get(q2_83028, NM(103), SITE(123503))) - 1.2)), get(q2_83028, NM(522), SITE(123504)), made(SHAPE(2039), {Value((-1.0)), ({ const Value t195589 = P15_83030; ({ const Value t195590[] = {Value(2.45)}; invoke(t195589, NM(485), SITE(123505), t195590, uint32_t(1)); }); }), Value((num(get(K2_83027, NM(507), SITE(123506))) * 0.7))})}; invoke(t195587, NM(1161), SITE(123507), t195588, uint32_t(4)); }); });
return undefined;
}
// rise 102012
double f14012(double u_84733, double H7_84710, double side8_84720, Value i_84702) { Globals& G = *now_; 
return ({ double t200306 = (H7_84710 * Jpow(num(({ const Value t200304[] = {Value((1.0 - std::fabs(u_84733))), Value(0.0), Value((((u_84733 * side8_84720) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t200304, uint32_t(3)); })), 1.5)); (t200306 * (1.0 + (0.1 * num(({ const Value t200305[] = {get(i_84702, NM(516), SITE(126424)), Value(3.0), Value((u_84733 * 4.0))}; call(G.noise_269, undefined, t200305, uint32_t(3)); }))))); });
}
// function 102558
Value w14045(const Call& c) { (void)c;     Value a2_85108 = c[0]; 
return listed({listed({a2_85108, Value(14.9)}), listed({a2_85108, Value(15.6)})});
}
// hammocks 102763
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85257 = c[0]; Value q2_85258 = c[1]; Value T6_85259 = c[2]; 
const Value t201965 = T6_85259; needObject(t201965); Value r4_85260 = get(t201965, NM(61), SITE(127489)); Value m3_85261 = get(t201965, NM(302), SITE(127490)); Value P15_85262 = ({ const Value t201966[] = {K2_85257, get(T6_85259, NM(7), SITE(127491)), get(T6_85259, NM(8), SITE(127492)), m3_85261, get(T6_85259, NM(190), SITE(127493))}; call(G.pen5_3196, undefined, t201966, uint32_t(5)); }); Value f3_85263 = get(T6_85259, NM(204), SITE(127494)); const Value t201967 = K2_85257; needObject(t201967); Value c2_85264 = get(t201967, NM(186), SITE(127495)); Value time_85265 = get(t201967, NM(507), SITE(127496));
(void)({ const Value t201968 = T6_85259; ({ const Value t201969[] = {get(T6_85259, NM(7), SITE(127497)), get(T6_85259, NM(8), SITE(127498)), Value(3.0)}; invoke(t201968, NM(239), SITE(127499), t201969, uint32_t(3)); }); });
(void)({ const double t201970 = 0.9; set(c2_85264, NM(290), Value(t201970), SITE(127500)); t201970; });
(void)({ const Value t201971 = P15_85262; ({ const Value t201972[] = {({ const Value t201973 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t201974[] = {Value(function(w14064, "", 1, {}, 2))}; invoke(t201973, NM(16), SITE(127501), t201974, uint32_t(1)); }); }), ({ const Value t201975[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_85263, undefined, t201975, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_85261))))}; invoke(t201971, NM(210), SITE(127502), t201972, uint32_t(3)); }); });
(void)({ const Value t201976 = P15_85262; ({ const Value t201977[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t201978[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_85263, undefined, t201978, uint32_t(1)); })}; invoke(t201976, NM(487), SITE(127503), t201977, uint32_t(2)); }); });
{ double j_85267 = 0.0;
for (; (j_85267 < 2.0); (j_85267 = (j_85267 + 1.0))) {
{
double a2_85268 = ((-3.0) + (j_85267 * 2.2)); double sw_85269 = (0.06 * std::sin(({ double t201980 = (num(time_85265) * 0.9); (t201980 + (j_85267 * 2.0)); }))); bool on14_85270 = less(({ const Value t201981[] = {Value((3.0 + j_85267))}; call(r4_85260, undefined, t201981, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t201982 = P15_85262; ({ const Value t201983[] = {listed({listed({Value(a2_85268), Value(1.6)}), listed({Value(((a2_85268 + 1.1) + sw_85269)), Value((on14_85270 ? 0.3 : 0.62)), Value((a2_85268 + 2.2)), Value(1.6)}), listed({Value(((a2_85268 + 1.1) + sw_85269)), Value((on14_85270 ? 0.06 : 0.4)), Value(a2_85268), Value(1.6)})}), ({ const Value t201984[] = {({ Value t201986 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t201986, Jmod(double(i32(num(({ Value t201985 = get(q2_85258, NM(532), SITE(127504)); add(t201985, Value(j_85267)); }))) & i32(255.0)), 3.0)); })}; call(f3_85263, undefined, t201984, uint32_t(1)); })}; invoke(t201982, NM(722), SITE(127505), t201983, uint32_t(2)); }); });
if (on14_85270) {
{
(void)({ const Value t201987 = P15_85262; ({ const Value t201988[] = {listed({listed({Value((a2_85268 + 0.5)), Value(1.12)}), listed({Value(((a2_85268 + 1.1) + sw_85269)), Value(0.62), Value((a2_85268 + 1.62)), Value(1.0)})}), null, ({ const Value t201989[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_85263, undefined, t201989, uint32_t(1)); })}; invoke(t201987, NM(722), SITE(127506), t201988, uint32_t(3)); }); });
(void)({ const Value t201990 = P15_85262; ({ const Value t201991[] = {Value((a2_85268 + 0.46)), Value(1.17), Value(0.13), ({ const Value t201992[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85263, undefined, t201992, uint32_t(1)); })}; invoke(t201990, NM(349), SITE(127507), t201991, uint32_t(4)); }); });
(void)({ const Value t201993 = P15_85262; ({ const Value t201994[] = {listed({listed({listed({Value((a2_85268 + 1.6)), Value(1.0)}), listed({Value((a2_85268 + 1.95)), Value(1.2)})})}), ({ const Value t201995[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85263, undefined, t201995, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_85261))))}; invoke(t201993, NM(210), SITE(127508), t201994, uint32_t(3)); }); });
if (less(m3_85261, Value(7.0), 1)) {
(void)({ const Value t201996[] = {K2_85257, ({ const Value t201997 = P15_85262; ({ const Value t201998[] = {Value((a2_85268 + 0.46))}; invoke(t201997, NM(481), SITE(127509), t201998, uint32_t(1)); }); }), ({ const Value t201999 = P15_85262; ({ const Value t202000[] = {Value(0.0)}; invoke(t201999, NM(485), SITE(127510), t202000, uint32_t(1)); }); }), m3_85261, Value(1.36), Value(0.2)}; call(G.cone4_3245, undefined, t201996, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t202001 = P15_85262; ({ const Value t202002[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t202003[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_85263, undefined, t202003, uint32_t(1)); })}; invoke(t202001, NM(488), SITE(127511), t202002, uint32_t(5)); }); });
(void)({ const Value t202004 = P15_85262; ({ const Value t202005[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t202006 = K2_85257; ({ const Value t202007[] = {({ const Value t202008 = K2_85257; ({ const Value t202009[] = {({ const Value t202010 = get(K2_85257, NM(207), SITE(127512)); ({ const Value t202011[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t202010, NM(193), SITE(127513), t202011, uint32_t(1)); }); }), G.WARM15_3187, Value((0.6 * num(get(get(K2_85257, NM(207), SITE(127514)), NM(65), SITE(127515)))))}; invoke(t202008, NM(480), SITE(127516), t202009, uint32_t(3)); }); })}; invoke(t202006, NM(479), SITE(127517), t202007, uint32_t(1)); }); })}; invoke(t202004, NM(488), SITE(127518), t202005, uint32_t(5)); }); });
(void)({ const Value t202012[] = {K2_85257, add(get(q2_85258, NM(103), SITE(127519)), Value(5.0)), get(q2_85258, NM(522), SITE(127520)), get(q2_85258, NM(532), SITE(127521))}; call(G.scoot_3263, undefined, t202012, uint32_t(4)); });
return undefined;
}
// basketboats 103140
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85552 = c[0]; Value q2_85553 = c[1]; Value T6_85554 = c[2]; 
Value P15_85555 = ({ const Value t202779[] = {K2_85552, get(T6_85554, NM(7), SITE(128101)), get(T6_85554, NM(8), SITE(128102)), get(T6_85554, NM(302), SITE(128103)), get(T6_85554, NM(190), SITE(128104))}; call(G.pen5_3196, undefined, t202779, uint32_t(5)); }); Value f3_85556 = get(T6_85554, NM(204), SITE(128105)); double n3_85557 = (3.0 + double(i32((num(({ const Value t202780 = T6_85554; ({ const Value t202781[] = {Value(1.0)}; invoke(t202780, NM(61), SITE(128106), t202781, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202782 = 0.9; set(get(K2_85552, NM(186), SITE(128107)), NM(290), Value(t202782), SITE(128108)); t202782; });
{ double j_85558 = 0.0;
for (; (j_85558 < n3_85557); (j_85558 = (j_85558 + 1.0))) {
{
double a2_85559 = ((j_85558 - (n3_85557 / 2.0)) * 2.6);
(void)({ const Value t202784 = P15_85555; ({ const Value t202785[] = {listed({listed({Value((a2_85559 - 1.05)), Value(0.0)}), listed({Value((a2_85559 - 1.0)), Value(0.82), Value(a2_85559), Value(0.85)}), listed({Value((a2_85559 + 1.0)), Value(0.82), Value((a2_85559 + 1.05)), Value(0.0)})}), ({ const Value t202786[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85556, undefined, t202786, uint32_t(1)); })}; invoke(t202784, NM(722), SITE(128109), t202785, uint32_t(2)); }); });
if (less(get(T6_85554, NM(302), SITE(128110)), Value(3.4), 1)) {
for (Walk t202787(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202787.next();) { Value u_85560 = t202787.now();
(void)({ const Value t202788 = P15_85555; ({ const Value t202789[] = {listed({listed({add(Value(a2_85559), u_85560), Value(0.02)}), listed({Value((a2_85559 + (num(u_85560) * 0.7))), Value(0.5), Value((a2_85559 + (num(u_85560) * 0.3))), Value(0.82)})}), null, ({ const Value t202790 = K2_85552; ({ const Value t202791[] = {G.BLACK12_3188, Value(0.2)}; invoke(t202790, NM(479), SITE(128111), t202791, uint32_t(2)); }); })}; invoke(t202788, NM(722), SITE(128112), t202789, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85561 = ({ Value t202792 = add(get(q2_85553, NM(103), SITE(128113)), Value(7.0)); add(t202792, Value((3.0 * std::sin((num(get(K2_85552, NM(507), SITE(128114))) * 0.1))))); }); const Value t202794 = listOf(({ const Value t202793[] = {K2_85552, X_85561, get(q2_85553, NM(522), SITE(128115))}; call(G.foot4_3247, undefined, t202793, uint32_t(3)); })); Value x_85562 = element(t202794, 0.0); Value y_85563 = element(t202794, 1.0); Value m3_85564 = element(t202794, 2.0); Value Q6_85565 = ({ const Value t202795[] = {K2_85552, x_85562, y_85563, m3_85564, get(T6_85554, NM(190), SITE(128116))}; call(G.pen5_3196, undefined, t202795, uint32_t(5)); });
(void)({ const Value t202796 = K2_85552; ({ const Value t202797[] = {X_85561, get(q2_85553, NM(522), SITE(128117)), ({ Obj* t202798 = object(3); copyInto(t202798, ({ const Value t202799 = K2_85552; ({ const Value t202800[] = {get(q2_85553, NM(532), SITE(128118))}; invoke(t202799, NM(578), SITE(128119), t202800, uint32_t(1)); }); })); t202798->put(NM(784), Value((num(get(K2_85552, NM(507), SITE(128120))) * 2.4))); t202798->put(NM(370), Value(((std::cos((num(get(K2_85552, NM(507), SITE(128121))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202798}; })}; invoke(t202796, NM(579), SITE(128122), t202797, uint32_t(3)); }); });
(void)({ const Value t202801 = Q6_85565; ({ const Value t202802[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202803[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85556, undefined, t202803, uint32_t(1)); })}; invoke(t202801, NM(722), SITE(128123), t202802, uint32_t(2)); }); });
}
return undefined;
}
// H7 104524
Value f14159(Value X_85972, Value K2_85965, Value i_85966) { 
return ({ const Value t203993 = get(K2_85965, NM(104), SITE(128844)); ({ const Value t203994[] = {X_85972, get(i_85966, NM(522), SITE(128845))}; invoke(t203993, NM(81), SITE(128846), t203994, uint32_t(2)); }); });
}
Value w14159(const Call& c) { (void)c; const Value K2_85965 = c.fn->held_()[0]; const Value i_85966 = c.fn->held_()[1]; return Value(f14159(c[0], K2_85965, i_85966)); }
// splitgate 104533
Value w14160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85975 = c[0]; Value i_85976 = c[1]; Value T6_85977 = c[2]; 
Value P15_85978 = ({ const Value t203995[] = {K2_85975, T6_85977, Value(1.0), Value(1.0)}; call(G.P0_3276, undefined, t203995, uint32_t(4)); }); const Value t203996 = T6_85977; needObject(t203996); Value r4_85979 = get(t203996, NM(61), SITE(128847)); Value st6_85980 = ({ const Value t203997 = T6_85977; ({ const Value t203998[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t203997, NM(484), SITE(128848), t203998, uint32_t(1)); }); }); Value rim4_85981 = ({ const Value t203999 = T6_85977; ({ const Value t204000[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t203999, NM(484), SITE(128849), t204000, uint32_t(1)); }); }); Value black2_85982 = ({ const Value t204001 = T6_85977; ({ const Value t204002[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t204001, NM(484), SITE(128850), t204002, uint32_t(1)); }); }); double n3_85983 = (3.0 + (2.0 * double(i32((num(({ const Value t204003[] = {Value(1.0)}; call(r4_85979, undefined, t204003, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t204004 = P15_85978; ({ const Value t204005[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_85980}; invoke(t204004, NM(488), SITE(128851), t204005, uint32_t(5)); }); });
(void)({ const Value t204006 = P15_85978; ({ const Value t204007[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_85981}; invoke(t204006, NM(488), SITE(128852), t204007, uint32_t(5)); }); });
{ double e_85984 = 0.0;
for (; (e_85984 < 8.0); (e_85984 = (e_85984 + 1.0))) {
(void)({ const Value t204009 = P15_85978; ({ const Value t204010[] = {Value(((-23.0) + (e_85984 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_85980}; invoke(t204009, NM(488), SITE(128853), t204010, uint32_t(5)); }); });
} }
for (Walk t204011(listed({listed({Value((-13.0)), Value(n3_85983), Value(0.9)}), listed({Value(13.4), Value((n3_85983 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t204011.next();) { const Value t204012 = listOf(t204011.now()); Value a2_85985 = element(t204012, 0.0); Value k_85986 = element(t204012, 1.0); Value h4_85987 = element(t204012, 2.0);
{
(void)({ const Value t204013 = P15_85978; ({ const Value t204014[] = {Value((num(a2_85985) - (1.8 * num(h4_85987)))), Value(2.3), Value((3.6 * num(h4_85987))), Value((2.4 * num(h4_85987))), ({ const Value t204015 = T6_85977; ({ const Value t204016[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204015, NM(484), SITE(128854), t204016, uint32_t(1)); }); })}; invoke(t204013, NM(488), SITE(128855), t204014, uint32_t(5)); }); });
double y_85988 = (2.3 + (2.4 * num(h4_85987))); double w_85989 = (3.6 * num(h4_85987));
{ double e_85990 = 0.0;
for (; less(Value(e_85990), k_85986, 0); (e_85990 = (e_85990 + 1.0))) {
{
(void)({ const Value t204018 = P15_85978; ({ const Value t204019[] = {listed({listed({Value((num(a2_85985) - w_85989)), Value(y_85988)}), listed({Value((num(a2_85985) - (w_85989 * 0.7))), Value((y_85988 + 0.5)), Value((num(a2_85985) - (w_85989 * 0.4))), Value(({ double t204020 = y_85988; (t204020 + (1.15 * num(h4_85987))); }))}), listed({add(a2_85985, Value((w_85989 * 0.4))), Value(({ double t204021 = y_85988; (t204021 + (1.15 * num(h4_85987))); }))}), listed({add(a2_85985, Value((w_85989 * 0.7))), Value((y_85988 + 0.5)), add(a2_85985, Value(w_85989)), Value(y_85988)})}), black2_85982}; invoke(t204018, NM(722), SITE(128856), t204019, uint32_t(2)); }); });
(void)(y_85988 = ({ double t204022 = y_85988; (t204022 + (1.7 * num(h4_85987))); }));
(void)(w_85989 = (w_85989 * 0.84));
(void)({ const Value t204023 = P15_85978; ({ const Value t204024[] = {Value((num(a2_85985) - (w_85989 * 0.3))), Value(({ double t204025 = y_85988; (t204025 - (0.6 * num(h4_85987))); })), Value((w_85989 * 0.6)), Value((0.65 * num(h4_85987))), ({ const Value t204026 = T6_85977; ({ const Value t204027[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204026, NM(484), SITE(128857), t204027, uint32_t(1)); }); }), Value(false)}; invoke(t204023, NM(488), SITE(128858), t204024, uint32_t(6)); }); });
}
} }
(void)({ const Value t204028 = P15_85978; ({ const Value t204029[] = {listed({listed({listed({a2_85985, Value((y_85988 - 0.4))}), listed({a2_85985, Value((y_85988 + 0.8))})})}), ({ const Value t204030 = T6_85977; ({ const Value t204031[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t204030, NM(484), SITE(128859), t204031, uint32_t(1)); }); }), Value(1.4)}; invoke(t204028, NM(210), SITE(128860), t204029, uint32_t(3)); }); });
}
}
for (Walk t204032(listed({Value((-1.0)), Value(1.0)})); t204032.next();) { Value d_85991 = t204032.now();
{
Value g_85992 = ({ const Value t204033 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t204034[] = {Value(function(w14161, "", 1, {d_85991}, 2))}; invoke(t204033, NM(16), SITE(128861), t204034, uint32_t(1)); }); });
(void)({ const Value t204035 = P15_85978; ({ const Value t204036[] = {g_85992, st6_85980}; invoke(t204035, NM(487), SITE(128862), t204036, uint32_t(2)); }); });
(void)({ const Value t204037 = P15_85978; ({ const Value t204038[] = {listed({listed({listed({Value((num(d_85991) * 1.1)), Value(7.9)}), listed({Value((num(d_85991) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_85991) * 1.1)), Value(6.4)}), listed({Value((num(d_85991) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_85991) * 1.1)), Value(4.7)}), listed({Value((num(d_85991) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_85991) * 1.1)), Value(2.8)}), listed({Value((num(d_85991) * 4.7)), Value(2.8)})})}), rim4_85981, Value(Jmax(1.0, (0.16 * num(get(T6_85977, NM(302), SITE(128863))))))}; invoke(t204037, NM(210), SITE(128864), t204038, uint32_t(3)); }); });
(void)({ const Value t204039 = P15_85978; ({ const Value t204040[] = {listed({listed({listed({Value((num(d_85991) * 7.6)), Value(0.0)}), listed({Value((num(d_85991) * 7.6)), Value(5.0)})})}), ({ const Value t204041 = T6_85977; ({ const Value t204042[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t204041, NM(484), SITE(128865), t204042, uint32_t(1)); }); }), Value(1.1)}; invoke(t204039, NM(210), SITE(128866), t204040, uint32_t(3)); }); });
(void)({ const Value t204043 = P15_85978; ({ const Value t204044[] = {listed({listed({Value(((num(d_85991) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_85991) * 7.6)), Value(5.7)}), listed({Value(((num(d_85991) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t204045 = T6_85977; ({ const Value t204046[] = {(less(d_85991, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t204045, NM(484), SITE(128867), t204046, uint32_t(1)); }); })}; invoke(t204043, NM(487), SITE(128868), t204044, uint32_t(2)); }); });
}
}
(void)({ const Value t204047 = P15_85978; ({ const Value t204048[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t204049 = T6_85977; ({ const Value t204050[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204049, NM(484), SITE(128869), t204050, uint32_t(1)); }); })}; invoke(t204047, NM(487), SITE(128870), t204048, uint32_t(2)); }); });
if (less(get(T6_85977, NM(302), SITE(128871)), Value(3.0), 1)) {
{
(void)({ const Value t204051 = K2_85975; ({ const Value t204052[] = {Value((num(get(i_85976, NM(103), SITE(128872))) - 1.0)), Value((num(get(i_85976, NM(522), SITE(128873))) - 1.5)), ({ Obj* t204053 = object(4); copyInto(t204053, ({ const Value t204054 = K2_85975; ({ const Value t204055[] = {get(i_85976, NM(516), SITE(128874))}; invoke(t204054, NM(578), SITE(128875), t204055, uint32_t(1)); }); })); t204053->put(NM(588), TX(13176)); t204053->put(NM(258), TX(13177)); t204053->put(NM(370), Value(1.0)); Value{t204053}; })}; invoke(t204051, NM(579), SITE(128876), t204052, uint32_t(3)); }); });
(void)({ const Value t204056 = K2_85975; ({ const Value t204057[] = {add(get(i_85976, NM(103), SITE(128877)), Value(7.0)), Value((num(get(i_85976, NM(522), SITE(128878))) - 1.5)), ({ Obj* t204058 = object(3); copyInto(t204058, ({ const Value t204059 = K2_85975; ({ const Value t204060[] = {add(get(i_85976, NM(516), SITE(128879)), Value(1.0))}; invoke(t204059, NM(578), SITE(128880), t204060, uint32_t(1)); }); })); t204058->put(NM(370), Value((-1.0))); t204058->put(NM(84), TX(1078)); Value{t204058}; })}; invoke(t204056, NM(579), SITE(128881), t204057, uint32_t(3)); }); });
}
}
if (less(get(get(K2_85975, NM(207), SITE(128882)), NM(65), SITE(128883)), Value(0.01), 1)) {
(void)({ const Value t204061[] = {K2_85975, P15_85978, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3273, Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t204061, uint32_t(6)); });
}
return undefined;
}
// q2 104584
Value f14164(double e_86026, Value i_86011, Box* y_86019, Box* a2_86021) { Globals& G = *now_; 
return ({ const Value t204154[] = {get(i_86011, NM(516), SITE(128921)), Value(((num(y_86019->v) * 40.0) + e_86026)), Value(Jround((num(a2_86021->v) * 3.0)))}; call(G.hash_268, undefined, t204154, uint32_t(3)); });
}
// ring7 104820
Value f14190(double k_86223, Value c2_86198, Value sd_86207, Value i_86196, double zn_86205, double zf_86204, Value K2_86195, Value X_86203, Value H7_86206) { Globals& G = *now_; 
(void)({ const Value t204751 = c2_86198; invoke(t204751, NM(119), SITE(129288), nullptr, uint32_t(0)); });
{ double e_86224 = 0.0;
for (; (e_86224 <= 48.0); (e_86224 = (e_86224 + 1.0))) {
{
double g2_86225 = ({ double t204753 = (e_86224 / 48.0); (t204753 * G.TAU42_3271); }); double q2_86226 = (k_86223 * (1.0 + (0.1 * num(({ const Value t204754[] = {sd_86207, Value(double(i32(num(get(i_86196, NM(103), SITE(129289)))) | i32(0.0))), Value((((std::cos(g2_86225) * 1.7) + 9.0) + std::sin(g2_86225)))}; call(G.noise_269, undefined, t204754, uint32_t(3)); }))))); const Value t204757 = listOf(f14189(((std::cos(g2_86225) * 58.0) * q2_86226), ({ const Value t204755[] = {Value(zn_86205), Value(zf_86204), ({ const Value t204756[] = {Value((0.5 + ((0.5 * std::sin(g2_86225)) * q2_86226))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204756, uint32_t(3)); })}; call(G.mix3_265, undefined, t204755, uint32_t(3)); }), K2_86195, X_86203, H7_86206)); Value x_86227 = element(t204757, 0.0); Value y_86228 = element(t204757, 1.0);
(void)({ const Value t204758 = c2_86198; const Value t204759 = element(t204758, (truthy(e_86224) ? TX(257) : TX(258))); ({ const Value t204760[] = {x_86227, y_86228}; call(t204759, t204758, t204760, uint32_t(2)); }); });
}
} }
(void)({ const Value t204761 = c2_86198; invoke(t204761, NM(277), SITE(129290), nullptr, uint32_t(0)); });
return undefined;
}
// function 108698
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value e_87926 = c[0]; 
return ({ const Value t209161 = ({ const Value t209160[] = {e_87926}; call(G.early_3408, undefined, t209160, uint32_t(1)); }); !truthy(t209161) ? t209161 : Value(less(get(get(e_87926, NM(504), SITE(131832)), NM(542), SITE(131833)), Value(0.3), 0)); });
}
// species 109241
Value w14537(const Call& c) { (void)c;     Value r4_87948 = c[0]; 
return (less(r4_87948, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_87948, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_87948, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1493), Value(2.4), Value(4.0)}))));
}
// soft4 109679
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88098 = c[0]; 
return ({ const Value t209415 = global(NM(50), SITE(131997)); ({ const Value t209416[] = {({ const Value t209417[] = {Value(5.0), f3_88098}; call(G.set7_3203, undefined, t209417, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t209415, NM(55), SITE(131998), t209416, uint32_t(2)); }); });
}
// ranch 110700
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88586 = c[0]; Value i_88587 = c[1]; Value T6_88588 = c[2]; 
const Value t211062 = T6_88588; needObject(t211062); Value r4_88589 = get(t211062, NM(61), SITE(132970)); Value P15_88590 = ({ const Value t211063[] = {K2_88586, i_88587, T6_88588}; call(G.begin_3443, undefined, t211063, uint32_t(3)); }); Value q2_88591 = ({ const Value t211064 = T6_88588; ({ const Value t211065[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211064, NM(484), SITE(132971), t211065, uint32_t(1)); }); });
(void)({ const Value t211066 = P15_88590; ({ const Value t211067[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t211068 = T6_88588; ({ const Value t211069[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t211068, NM(484), SITE(132972), t211069, uint32_t(1)); }); })}; invoke(t211066, NM(488), SITE(132973), t211067, uint32_t(5)); }); });
(void)({ const Value t211070 = P15_88590; ({ const Value t211071[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t211072 = T6_88588; ({ const Value t211073[] = {element(G.TIN4_3441, 1.0)}; invoke(t211072, NM(484), SITE(132974), t211073, uint32_t(1)); }); })}; invoke(t211070, NM(487), SITE(132975), t211071, uint32_t(2)); }); });
(void)({ const Value t211074 = P15_88590; ({ const Value t211075[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t211076 = T6_88588; ({ const Value t211077[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t211076, NM(484), SITE(132976), t211077, uint32_t(1)); }); })}; invoke(t211074, NM(488), SITE(132977), t211075, uint32_t(5)); }); });
(void)({ const Value t211078 = P15_88590; ({ const Value t211079[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88591, Value(1.0)}; invoke(t211078, NM(210), SITE(132978), t211079, uint32_t(3)); }); });
(void)({ const Value t211080 = P15_88590; ({ const Value t211081[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88591}; invoke(t211080, NM(488), SITE(132979), t211081, uint32_t(5)); }); });
(void)({ const Value t211082 = P15_88590; ({ const Value t211083[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t211084 = T6_88588; ({ const Value t211085[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t211084, NM(484), SITE(132980), t211085, uint32_t(1)); }); })}; invoke(t211082, NM(487), SITE(132981), t211083, uint32_t(2)); }); });
(void)({ const Value t211086 = P15_88590; ({ const Value t211087[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211088[] = {K2_88586, ({ const Value t211089[] = {Value(1.0)}; call(r4_88589, undefined, t211089, uint32_t(1)); })}; call(G.pane7_3195, undefined, t211088, uint32_t(2)); })}; invoke(t211086, NM(488), SITE(132982), t211087, uint32_t(5)); }); });
(void)({ const Value t211090 = P15_88590; ({ const Value t211091[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211092[] = {K2_88586, ({ const Value t211093[] = {Value(2.0)}; call(r4_88589, undefined, t211093, uint32_t(1)); })}; call(G.pane7_3195, undefined, t211092, uint32_t(2)); })}; invoke(t211090, NM(488), SITE(132983), t211091, uint32_t(5)); }); });
(void)({ const Value t211094 = P15_88590; ({ const Value t211095[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t211096 = T6_88588; ({ const Value t211097[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t211096, NM(484), SITE(132984), t211097, uint32_t(1)); }); })}; invoke(t211094, NM(488), SITE(132985), t211095, uint32_t(5)); }); });
Value l_88592 = Value(array());
{ double x_88593 = (-34.0);
for (; (x_88593 <= 34.0); (void)(x_88593 = (x_88593 + 3.4))) {
(void)({ const Value t211099 = l_88592; ({ const Value t211100[] = {listed({listed({Value(x_88593), Value((-1.4))}), listed({Value(x_88593), Value(0.1)})})}; invoke(t211099, NM(2), SITE(132986), t211100, uint32_t(1)); }); });
} }
for (Walk t211101(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t211101.next();) { Value y_88594 = t211101.now();
(void)({ const Value t211102 = l_88592; ({ const Value t211103[] = {listed({listed({Value((-34.0)), y_88594}), listed({Value(34.0), y_88594})})}; invoke(t211102, NM(2), SITE(132987), t211103, uint32_t(1)); }); });
}
(void)({ const Value t211104 = P15_88590; ({ const Value t211105[] = {l_88592, q2_88591, Value(1.2)}; invoke(t211104, NM(210), SITE(132988), t211105, uint32_t(3)); }); });
if (less(get(get(K2_88586, NM(207), SITE(132989)), NM(65), SITE(132990)), Value(0.7), 0)) {
{ double e_88595 = 0.0;
for (; (e_88595 < 4.0); (e_88595 = (e_88595 + 1.0))) {
(void)({ const Value t211107 = K2_88586; ({ const Value t211108[] = {TX(1434), Value(({ double t211111 = ({ double t211109 = (num(get(i_88587, NM(103), SITE(132991))) - 26.0); (t211109 + (e_88595 * 14.0)); }); (t211111 + (2.0 * std::sin(({ double t211110 = (num(get(K2_88586, NM(507), SITE(132992))) * 0.05); (t211110 + e_88595); })))); })), Value((num(get(i_88587, NM(522), SITE(132993))) - 3.0)), made(SHAPE(1929), {Value((less(({ const Value t211112[] = {Value((10.0 + e_88595))}; call(r4_88589, undefined, t211112, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211113 = (num(get(K2_88586, NM(507), SITE(132994))) * 0.2); (t211113 + (e_88595 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211114 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t211114, e_88595); }), TX(1025), Value(({ double t211115 = (num(get(K2_88586, NM(507), SITE(132995))) * 1.3); (t211115 + e_88595); }))})}; invoke(t211107, NM(1161), SITE(132996), t211108, uint32_t(4)); }); });
} }
}
(void)({ Value t211118 = get(i_88587, NM(516), SITE(132997)); f3305(K2_88586, P15_88590, Value(25.0), Value(12.0), t211118, ({ const Value t211116 = T6_88588; ({ const Value t211117[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t211116, NM(484), SITE(132998), t211117, uint32_t(1)); }); }), TX(2242)); });
return undefined;
}
// ends2 111948
Value w14756(const Call& c) { Globals& G = *now_; (void)c;     Value land2_89335 = c[0]; Value X_89336 = c[1]; Value end2_89337 = c[2]; Value more8_89338 = c[3]; 
for (Walk t213215(get(land2_89335, NM(478), SITE(134378))); t213215.next();) { Value i_89339 = t213215.now();
{
double d_89340 = std::fabs((num(X_89336) - num(get(i_89339, NM(103), SITE(134379)))));
if ((less(get(i_89339, NM(522), SITE(134380)), Value(95.0), 0) && (d_89340 < 110.0))) {
(void)(end2_89337 = ({ const Value t213216[] = {end2_89337, (truthy(({ Value t213220 = G.DOCKS_3518; element(t213220, get(i_89339, NM(603), SITE(134383))); })) ? Value(({ Value t213218 = end2_89337; Jmin(num(t213218), num(({ Value t213217 = G.DOCKS_3518; element(t213217, get(i_89339, NM(603), SITE(134381))); }))); })) : (truthy(more8_89338) ? Value(({ Value t213219 = end2_89337; Jmax(num(t213219), num(add(get(i_89339, NM(522), SITE(134382)), more8_89338))); })) : end2_89337)), Value((1.0 - num(({ const Value t213221[] = {Value(d_89340), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t213221, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t213216, uint32_t(3)); }));
}
}
}
return end2_89337;
}
// function 113604
Value w14878(const Call& c) { (void)c;     Value x_90189 = c[0]; 
return f14876(listed({listed({x_90189, Value(0.4)}), listed({x_90189, Value(13.0)})}));
}
// warm11 114406
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value e_90629 = c[0]; 
return ({ const Value t217127 = ({ const Value t217126[] = {e_90629}; call(G.fair3_3583, undefined, t217126, uint32_t(1)); }); !truthy(t217127) ? t217127 : Value(less(get(get(e_90629, NM(504), SITE(136473)), NM(608), SITE(136474)), Value(19.0), 1)); });
}
// r4 115987
Value f15092(double i_91028, Value sd_91023) { Globals& G = *now_; 
return ({ const Value t217702[] = {sd_91023, Value(2.0), Value(i_91028)}; call(G.hash_268, undefined, t217702, uint32_t(3)); });
}
// slide 116533
Value w15155(const Call& c) { (void)c;     Value B14_91415 = c[0]; 
(void)({ const Value t218496 = B14_91415; ({ const Value t218497[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218496, NM(49), SITE(137198), t218497, uint32_t(3)); }); });
(void)({ const Value t218498 = B14_91415; ({ const Value t218499[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218498, NM(49), SITE(137199), t218499, uint32_t(3)); }); });
{ double y_91416 = 0.4;
for (; (y_91416 < 3.4); (void)(y_91416 = (y_91416 + 0.36))) {
(void)({ const Value t218501 = B14_91415; ({ const Value t218502[] = {listed({listed({Value((-2.0)), Value(y_91416)}), listed({Value((-1.2)), Value(y_91416)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t218501, NM(49), SITE(137200), t218502, uint32_t(3)); }); });
} }
(void)({ const Value t218503 = B14_91415; ({ const Value t218504[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t218503, NM(488), SITE(137201), t218504, uint32_t(5)); }); });
(void)({ const Value t218505 = B14_91415; ({ const Value t218506[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t218505, NM(487), SITE(137202), t218506, uint32_t(2)); }); });
(void)({ const Value t218507 = B14_91415; ({ const Value t218508[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t218507, NM(49), SITE(137203), t218508, uint32_t(3)); }); });
(void)({ const Value t218509 = B14_91415; ({ const Value t218510[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t218509, NM(49), SITE(137204), t218510, uint32_t(3)); }); });
return undefined;
}
// football 116810
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91563 = c[0]; 
(void)({ const Value t218914 = E2_91563; ({ const Value t218915[] = {TX(13607), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218914, NM(691), SITE(137462), t218915, uint32_t(5)); }); });
(void)({ Value t218919 = get(get(E2_91563, NM(1204), SITE(137464)), NM(186), SITE(137465)); ({ const Value t218918 = ({ const Value t218916 = E2_91563; ({ const Value t218917[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218916, NM(178), SITE(137463), t218917, uint32_t(1)); }); }); set(t218919, NM(289), t218918, SITE(137466)); t218918; }); });
if (less(get(E2_91563, NM(1141), SITE(137467)), Value(0.25), 0)) {
return undefined;
}
double t_91564 = (num(get(E2_91563, NM(174), SITE(137468))) * 0.5); double bx4_91565 = ((6.0 * std::sin((t_91564 * 0.9))) + (1.5 * std::sin((t_91564 * 2.3)))); Value b_91566 = ({ const Value t218920[] = {get(E2_91563, NM(174), SITE(137469)), Value(1.7)}; call(G.flight2_3688, undefined, t218920, uint32_t(2)); });
{ double k_91567 = 0.0;
for (; (k_91567 < 7.0); (k_91567 = (k_91567 + 1.0))) {
{
double T6_91568 = ((t_91564 - 0.25) - (0.13 * k_91567)); Value x_91569 = ((k_91567 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91564)))) : ({ const Value t218922[] = {Value(({ double t218923 = (((6.0 * std::sin((T6_91568 * 0.9))) + (1.5 * std::sin((T6_91568 * 2.3)))) * (0.6 + (0.1 * k_91567))); (t218923 + ((k_91567 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218922, uint32_t(3)); })); double v_91570 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91568 * 0.9))) + (1.7 * std::cos((T6_91568 * 2.3)))); bool go4_91571 = ((std::fabs(v_91570) > 0.5) && (k_91567 < 6.0));
(void)({ const Value t218924 = E2_91563; ({ const Value t218925[] = {Value((1.0 + k_91567)), x_91569, made(SHAPE(2162), {Value(go4_91571), (go4_91571 ? Value(({ double t218926 = (num(get(E2_91563, NM(174), SITE(137470))) * 5.0); (t218926 + k_91567); })) : ({ 0.0; undefined; })), (go4_91571 ? ({ 0.0; undefined; }) : TX(636)), Value(((k_91567 == 6.0) ? (-1.0) : ((v_91570 > 0.0) ? 1.0 : (-1.0)))), ((k_91567 == 6.0) ? TX(13608) : (truthy(double(i32(k_91567) & i32(1.0))) ? TX(11695) : TX(2320))), (truthy(double(i32(k_91567) & i32(1.0))) ? TX(2319) : TX(12930)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91567, 3.0) - 1.0) * 1.0))}; invoke(t218924, NM(425), SITE(137471), t218925, uint32_t(5)); }); });
}
} }
(void)({ const Value t218927[] = {E2_91563, Value(bx4_91565), Value((0.12 + (num(get(b_91566, NM(140), SITE(137472))) * 0.5))), G.WHITE19_3666, Value(0.12)}; call(G.ball3_3691, undefined, t218927, uint32_t(5)); });
return undefined;
}
// function 116957
Value w15210(const Call& c) { (void)c;   const Value e_91627 = c.fn->held_()[0];  Value q2_91629 = c[0]; 
return Value(equal(element(q2_91629, 0.0), e_91627));
}
// dot2 119017
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91846 = c[0]; Value x_91847 = c[1]; Value y_91848 = c[2]; Value r4_91849 = c[3]; Value col_91850 = c[4]; Value a2_91851 = c[5]; 
(void)({ const Value t219422 = ({ const Value t219421[] = {col_91850, a2_91851}; call(G.css2_2576, undefined, t219421, uint32_t(2)); }); set(c2_91846, NM(27), t219422, SITE(137848)); t219422; });
(void)({ const Value t219423 = c2_91846; invoke(t219423, NM(119), SITE(137849), nullptr, uint32_t(0)); });
(void)({ const Value t219424 = c2_91846; ({ const Value t219425[] = {x_91847, y_91848, r4_91849, Value(0.0), Value(G.TAU50_3748)}; invoke(t219424, NM(275), SITE(137850), t219425, uint32_t(5)); }); });
(void)({ const Value t219426 = c2_91846; invoke(t219426, NM(204), SITE(137851), nullptr, uint32_t(0)); });
return undefined;
}
// stage 119268
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91891 = c[0]; Value w_91892 = c[1]; Value h4_91893 = c[2]; Value sd_91894 = c[3]; 
(void)({ const Value t219509[] = {B14_91891, G.HULL2_3786, G.DADO_3787}; call(G.base5_3785, undefined, t219509, uint32_t(3)); });
(void)({ const Value t219510[] = {B14_91891, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3789, undefined, t219510, uint32_t(5)); });
(void)({ const Value t219511 = B14_91891; ({ const Value t219512[] = {add(TX(13622), Value((Jmod(num(sd_91894), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t219511, NM(39), SITE(137895), t219512, uint32_t(7)); }); });
(void)({ const Value t219513 = B14_91891; ({ const Value t219514[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t219513, NM(488), SITE(137896), t219514, uint32_t(6)); }); });
(void)({ const Value t219515[] = {B14_91891, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3784, undefined, t219515, uint32_t(2)); });
(void)({ const Value t219516[] = {B14_91891, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3788, undefined, t219516, uint32_t(4)); });
return undefined;
}
// function 121372
Value w15446(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92670 = num(c.fn->held_()[0]); const double cx_92667 = num(c.fn->held_()[1]); const double cy_92668 = num(c.fn->held_()[2]); const double R6_92669 = num(c.fn->held_()[3]);  Value __92672 = c[0]; Value e_92673 = c[1]; 
double a2_92674 = (a0_92670 + ((num(e_92673) * G.TAU53_3848) / 6.0));
return listed({listed({Value(cx_92667), Value(cy_92668)}), listed({Value((cx_92667 + (std::cos(a2_92674) * R6_92669))), Value((cy_92668 + (std::sin(a2_92674) * R6_92669)))})});
}
// wood 122111
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value d_93016 = c[0]; 
return ({ const Value t222482[] = {d_93016, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3918, undefined, t222482, uint32_t(5)); });
}
// function 122169
Value w15533(const Call& c) { (void)c;     Value v_93067 = c[0]; 
return Value(double(i32(num(v_93067)) >> (u32(3.0) & 31)));
}
// function 122316
Value w15549(const Call& c) { (void)c;   const Value x_93208 = c.fn->held_()[0]; const Value w_93210 = c.fn->held_()[1]; const Value y_93209 = c.fn->held_()[2]; const Value h4_93211 = c.fn->held_()[3];  Value u_93218 = c[0]; 
return listed({listed({Value((num(x_93208) - ({ double t222869 = (num(w_93210) * 0.5); (t222869 * std::sqrt((1.0 - (((4.0 * num(u_93218)) * num(u_93218)) * 0.9)))); }))), add(y_93209, Value((num(u_93218) * num(h4_93211))))}), listed({add(x_93208, Value(({ double t222870 = (num(w_93210) * 0.5); (t222870 * std::sqrt((1.0 - (((4.0 * num(u_93218)) * num(u_93218)) * 0.9)))); }))), add(y_93209, Value((num(u_93218) * num(h4_93211))))})});
}
// turnOf2 122991
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value l_93465 = c[0]; Value s2_93466 = c[1]; 
return element(l_93465, ({ const Value t223307[] = {Value((std::floor(num(s2_93466)) + std::floor((num(s2_93466) / 4.0)))), lengthOf(l_93465, SITE(139969))}; call(G.mod2_3980, undefined, t223307, uint32_t(2)); }));
}
// function 123010
Value w15597(const Call& c) { (void)c;   const Value f3_93476 = c.fn->held_()[0]; const Value a2_93479 = c.fn->held_()[1]; const Value w_93480 = c.fn->held_()[2]; const Value s2_93481 = c.fn->held_()[3]; const Value X_93482 = c.fn->held_()[4]; const Value o_93483 = c.fn->held_()[5];  Value K3_93484 = c[0]; Value P16_93485 = c[1]; 
(void)({ const double t223316 = 0.8; set(get(K3_93484, NM(186), SITE(139976)), NM(290), Value(t223316), SITE(139977)); t223316; });
(void)({ Arr* t223317 = array(7); t223317->push(K3_93484); t223317->push(P16_93485); t223317->push(a2_93479); t223317->push(w_93480); t223317->push(s2_93481); t223317->push(X_93482); spread(t223317, o_93483); const Value t223317r = call(f3_93476, undefined, t223317->a, uint32_t(t223317->n)); keep(t223317); t223317r; });
return undefined;
}
// setHall 124172
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93683 = c[0]; 
(void)(G.hall2_4020 = f3_93683);
return undefined;
}
// shoji 124205
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93684 = c[0]; Value P15_93685 = c[1]; Value a2_93686 = c[2]; Value b_93687 = c[3]; Value w_93688 = c[4]; Value h4_93689 = c[5]; Value n3_93690 = c[6]; Value s2_93691 = c[7]; Value wood5_93692 = c[8]; 
Value on14_93693 = ({ const Value t223564[] = {K2_93684, ({ const Value t223565[] = {s2_93691, Value(3.0)}; call(G.hash_268, undefined, t223565, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3927, undefined, t223564, uint32_t(3)); });
(void)({ const Value t223566 = P15_93685; ({ const Value t223567[] = {a2_93686, b_93687, w_93688, h4_93689, ({ const Value t223568 = K2_93684; ({ const Value t223569[] = {({ const Value t223570 = K2_93684; ({ const Value t223571[] = {({ const Value t223572 = get(K2_93684, NM(207), SITE(140100)); ({ const Value t223573[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t223572, NM(193), SITE(140101), t223573, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93693)))}; invoke(t223570, NM(480), SITE(140102), t223571, uint32_t(3)); }); })}; invoke(t223568, NM(479), SITE(140103), t223569, uint32_t(1)); }); })}; invoke(t223566, NM(488), SITE(140104), t223567, uint32_t(5)); }); });
if (less(get(P15_93685, NM(302), SITE(140105)), Value(2.4), 0)) {
return undefined;
}
Value l_93694 = Value(array());
{ double e_93695 = 0.0;
for (; less(Value(e_93695), n3_93690, 2); (e_93695 = (e_93695 + 1.0))) {
(void)({ const Value t223575 = l_93694; ({ const Value t223576[] = {listed({listed({add(a2_93686, Value(((num(w_93688) * e_93695) / num(n3_93690)))), b_93687}), listed({add(a2_93686, Value(((num(w_93688) * e_93695) / num(n3_93690)))), add(b_93687, h4_93689)})})}; invoke(t223575, NM(2), SITE(140106), t223576, uint32_t(1)); }); });
} }
{ double e_93696 = 1.0;
for (; (e_93696 < 3.0); (e_93696 = (e_93696 + 1.0))) {
(void)({ const Value t223578 = l_93694; ({ const Value t223579[] = {listed({listed({a2_93686, add(b_93687, Value(((num(h4_93689) * e_93696) / 3.0)))}), listed({add(a2_93686, w_93688), add(b_93687, Value(((num(h4_93689) * e_93696) / 3.0)))})})}; invoke(t223578, NM(2), SITE(140107), t223579, uint32_t(1)); }); });
} }
(void)({ const Value t223580 = P15_93685; ({ const Value t223581[] = {l_93694, wood5_93692, Value(Jmax(0.7, (0.06 * num(get(P15_93685, NM(302), SITE(140108))))))}; invoke(t223580, NM(210), SITE(140109), t223581, uint32_t(3)); }); });
if (less(on14_93693, Value(0.1), 1)) {
(void)({ const Value t223582[] = {K2_93684, P15_93685, a2_93686, b_93687, w_93688, h4_93689, G.WARM25_3907, Value((0.22 * num(on14_93693)))}; call(G.halo4_3931, undefined, t223582, uint32_t(8)); });
}
return undefined;
}
// goes 124525
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93800 = c[0]; Value X_93801 = c[1]; Value z_93802 = c[2]; Value seed2_93803 = c[3]; Value len3_93804 = c[4]; Value v_93805 = c[5]; Value t223776 = c[6]; if (t223776.undef()) t223776 = Value(object()); Value o_93806 = t223776; Value f3_93807 = c[7]; 
double dir_93808 = (less(({ const Value t223777[] = {seed2_93803, Value(31.0)}; call(G.hash_268, undefined, t223777, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223780 = listOf(({ const Value t223778[] = {get(K2_93800, NM(507), SITE(140201)), v_93805, len3_93804, Value((num(({ const Value t223779[] = {seed2_93803, Value(32.0)}; call(G.hash_268, undefined, t223779, uint32_t(2)); })) * num(len3_93804))), Value(4.0)}; call(G.way_3977, undefined, t223778, uint32_t(5)); })); Value u_93809 = element(t223780, 0.0); Value a2_93810 = element(t223780, 1.0); Value k_93811 = ({ const Value t223781 = K2_93800; ({ const Value t223782[] = {seed2_93803}; invoke(t223781, NM(578), SITE(140202), t223782, uint32_t(1)); }); });
if (less(a2_93810, Value(0.02), 0)) {
return undefined;
}
Value c2_93812 = get(K2_93800, NM(186), SITE(140203)); Value g_93813 = get(c2_93812, NM(30), SITE(140204));
(void)({ const double t223783 = (num(g_93813) * num(a2_93810)); set(c2_93812, NM(30), Value(t223783), SITE(140205)); t223783; });
if (truthy(f3_93807)) {
(void)({ const Value t223784[] = {add(X_93801, Value((dir_93808 * num(u_93809)))), Value(dir_93808), u_93809}; call(f3_93807, undefined, t223784, uint32_t(3)); });
} else {
(void)({ const Value t223785 = K2_93800; ({ const Value t223786[] = {add(X_93801, Value((dir_93808 * num(u_93809)))), z_93802, ({ Obj* t223787 = object(4); copyInto(t223787, k_93811); t223787->put(NM(370), Value(dir_93808)); t223787->put(NM(784), Value(((num(u_93809) / 0.72) * M_PI))); copyInto(t223787, o_93806); Value{t223787}; })}; invoke(t223785, NM(579), SITE(140206), t223786, uint32_t(3)); }); });
}
(void)({ const Value t223788 = g_93813; set(c2_93812, NM(30), t223788, SITE(140207)); t223788; });
return undefined;
}
// family 131213
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96538 = c[0]; Value sc_96539 = c[1]; Value L5_96540 = c[2]; Value i_96541 = c[3]; 
const Value t230253 = T6_96538; needObject(t230253); Value a2_96542 = get(t230253, NM(60), SITE(143873)); Value box11_96543 = get(t230253, NM(488), SITE(143874)); Value m3_96544 = get(i_96541, NM(103), SITE(143875)); Value W9_96545 = G.FAMILY_1229; Value c2_96546 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96547 = add(m3_96544, get(W9_96545, NM(60), SITE(143876))); Value q2_96548 = add(m3_96544, get(W9_96545, NM(129), SITE(143877))); Value acc_96549 = ({ const Value t230254[] = {get(sc_96539, NM(4), SITE(143878)), i_96541}; call(G.capColour_1253, undefined, t230254, uint32_t(2)); }); Value y02_96550 = ({ const Value t230255 = W9_96545; ({ const Value t230256[] = {get(W9_96545, NM(1095), SITE(143879))}; invoke(t230255, NM(140), SITE(143880), t230256, uint32_t(1)); }); }); Value y12_96551 = ({ const Value t230257 = W9_96545; ({ const Value t230258[] = {get(W9_96545, NM(1096), SITE(143881))}; invoke(t230257, NM(140), SITE(143882), t230258, uint32_t(1)); }); }); Value t_96552 = get(W9_96545, NM(174), SITE(143883));
(void)({ const Value t230259 = L5_96540; ({ const Value t230260[] = {({ const Value t230261[] = {p_96547, get(W9_96545, NM(1095), SITE(143884)), add(y02_96550, t_96552)}; call(a2_96542, undefined, t230261, uint32_t(3)); }), ({ const Value t230262[] = {p_96547, get(W9_96545, NM(1096), SITE(143885)), add(y12_96551, t_96552)}; call(a2_96542, undefined, t230262, uint32_t(3)); }), ({ const Value t230263[] = {q2_96548, get(W9_96545, NM(1096), SITE(143886)), add(y12_96551, t_96552)}; call(a2_96542, undefined, t230263, uint32_t(3)); }), ({ const Value t230264[] = {q2_96548, get(W9_96545, NM(1095), SITE(143887)), add(y02_96550, t_96552)}; call(a2_96542, undefined, t230264, uint32_t(3)); }), ({ const Value t230265 = sc_96539; ({ const Value t230266[] = {c2_96546}; invoke(t230265, NM(512), SITE(143888), t230266, uint32_t(1)); }); }), Value(3.0)}; invoke(t230259, NM(767), SITE(143889), t230260, uint32_t(6)); }); });
(void)({ const Value t230267[] = {T6_96538, L5_96540, m3_96544, listed({listed({get(W9_96545, NM(129), SITE(143890)), get(W9_96545, NM(1095), SITE(143891))}), listed({get(W9_96545, NM(129), SITE(143892)), get(W9_96545, NM(1096), SITE(143893))}), listed({get(W9_96545, NM(60), SITE(143894)), get(W9_96545, NM(1096), SITE(143895))}), listed({get(W9_96545, NM(60), SITE(143896)), get(W9_96545, NM(1095), SITE(143897))})}), Value(function(w16150, "", 2, {W9_96545}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96545, NM(60), SITE(143898)), get(W9_96545, NM(129), SITE(143899)), get(W9_96545, NM(1095), SITE(143900)), get(W9_96545, NM(1096), SITE(143901))}), Value(2.0)}; call(G.soffit_4298, undefined, t230267, uint32_t(8)); });
(void)({ const Value t230268 = L5_96540; ({ const Value t230269[] = {({ const Value t230270[] = {p_96547, get(W9_96545, NM(1095), SITE(143902)), y02_96550}; call(a2_96542, undefined, t230270, uint32_t(3)); }), ({ const Value t230271[] = {p_96547, get(W9_96545, NM(1096), SITE(143903)), y12_96551}; call(a2_96542, undefined, t230271, uint32_t(3)); }), ({ const Value t230272[] = {p_96547, get(W9_96545, NM(1096), SITE(143904)), add(y12_96551, t_96552)}; call(a2_96542, undefined, t230272, uint32_t(3)); }), ({ const Value t230273[] = {p_96547, get(W9_96545, NM(1095), SITE(143905)), add(y02_96550, t_96552)}; call(a2_96542, undefined, t230273, uint32_t(3)); }), acc_96549, Value(3.0)}; invoke(t230268, NM(767), SITE(143906), t230269, uint32_t(6)); }); });
(void)({ const Value t230274 = L5_96540; ({ const Value t230275[] = {({ const Value t230276[] = {q2_96548, get(W9_96545, NM(1096), SITE(143907)), y12_96551}; call(a2_96542, undefined, t230276, uint32_t(3)); }), ({ const Value t230277[] = {q2_96548, get(W9_96545, NM(1095), SITE(143908)), y02_96550}; call(a2_96542, undefined, t230277, uint32_t(3)); }), ({ const Value t230278[] = {q2_96548, get(W9_96545, NM(1095), SITE(143909)), add(y02_96550, t_96552)}; call(a2_96542, undefined, t230278, uint32_t(3)); }), ({ const Value t230279[] = {q2_96548, get(W9_96545, NM(1096), SITE(143910)), add(y12_96551, t_96552)}; call(a2_96542, undefined, t230279, uint32_t(3)); }), acc_96549, Value(3.0)}; invoke(t230274, NM(767), SITE(143911), t230275, uint32_t(6)); }); });
(void)({ const Value t230280 = L5_96540; ({ const Value t230281[] = {({ const Value t230282[] = {q2_96548, get(W9_96545, NM(1095), SITE(143912)), y02_96550}; call(a2_96542, undefined, t230282, uint32_t(3)); }), ({ const Value t230283[] = {p_96547, get(W9_96545, NM(1095), SITE(143913)), y02_96550}; call(a2_96542, undefined, t230283, uint32_t(3)); }), ({ const Value t230284[] = {p_96547, get(W9_96545, NM(1095), SITE(143914)), add(y02_96550, t_96552)}; call(a2_96542, undefined, t230284, uint32_t(3)); }), ({ const Value t230285[] = {q2_96548, get(W9_96545, NM(1095), SITE(143915)), add(y02_96550, t_96552)}; call(a2_96542, undefined, t230285, uint32_t(3)); }), acc_96549, Value(3.0)}; invoke(t230280, NM(767), SITE(143916), t230281, uint32_t(6)); }); });
for (Walk t230286(listed({Value((-5.6)), Value((-0.8))})); t230286.next();) { Value s2_96555 = t230286.now();
(void)({ const Value t230287[] = {Value((num(add(m3_96544, s2_96555)) - 0.08)), add(add(m3_96544, s2_96555), Value(0.08)), Value((G.P13_4292 - 0.08)), Value((G.P13_4292 + 0.08)), Value(0.15), ({ const Value t230288 = W9_96545; ({ const Value t230289[] = {Value(G.P13_4292)}; invoke(t230288, NM(140), SITE(143917), t230289, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96543, undefined, t230287, uint32_t(7)); });
}
return null;
}
// function 131762
Value w16198(const Call& c) { (void)c;   const double a2_96823 = num(c.fn->held_()[0]);  Value t_96827 = c[0]; 
return Value(less(get(t_96827, NM(101), SITE(144151)), Value(a2_96823), 1));
}
// perch 133532
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97665 = c[0]; Value w_97666 = c[1]; Value d_97667 = c[2]; Value rows6_97668 = c[3]; 
(void)({ const Value t232098 = self; ({ const Value t232099[] = {add(X_97665, Value((num(w_97666) / 2.0))), d_97667}; invoke(t232098, NM(81), SITE(144901), t232099, uint32_t(2)); }); });
Value bam_97669 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97670 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97673 = 0.0;
for (; less(Value(r4_97673), rows6_97668, 0); (r4_97673 = (r4_97673 + 1.0))) {
{
double y2_97674 = (0.5 + (r4_97673 * 0.44)); Value e2_97675 = add(d_97667, Value((r4_97673 * 0.85)));
double n3_97676 = std::ceil((num(w_97666) / 2.4));
{ double i_97677 = 0.0;
for (; (i_97677 <= n3_97676); (i_97677 = (i_97677 + 1.0))) {
{
Value q2_97678 = add(X_97665, Value(((i_97677 * num(w_97666)) / n3_97676)));
if ((r4_97673 < 2.0)) {
{ double j_97679 = 0.0;
for (; (j_97679 < Jround((y2_97674 / 0.11))); (j_97679 = (j_97679 + 1.0))) {
(void)({ const Value t232103 = self; ({ const Value t232104[] = {Value(({ double t232105 = (num(q2_97678) - 0.14); (t232105 + (0.02 * double(i32(j_97679) & i32(1.0)))); })), ({ Value t232106 = add(q2_97678, Value(0.14)); add(t232106, Value((0.02 * double(i32(j_97679) & i32(1.0))))); }), Value((j_97679 * 0.11)), Value(((j_97679 * 0.11) + 0.1)), add(e2_97675, Value(0.02)), ({ const Value t232107[] = {brick2_97670, Value((0.84 + (0.3 * num(({ const Value t232108 = self; invoke(t232108, NM(61), SITE(144902), nullptr, uint32_t(0)); })))))}; call(G.dim10_4389, undefined, t232107, uint32_t(2)); })}; invoke(t232103, NM(568), SITE(144903), t232104, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t232109 = self; ({ const Value t232110[] = {q2_97678, add(e2_97675, Value(0.1)), Value(0.0), Value((y2_97674 + 0.5)), Value(0.09), ({ const Value t232111[] = {bam_97669, Value((0.9 + (0.2 * num(({ const Value t232112 = self; invoke(t232112, NM(61), SITE(144904), nullptr, uint32_t(0)); })))))}; call(G.dim10_4389, undefined, t232111, uint32_t(2)); })}; invoke(t232109, NM(700), SITE(144905), t232110, uint32_t(6)); }); });
}
}
} }
{ double i_97680 = 0.0;
for (; (i_97680 < 3.0); (i_97680 = (i_97680 + 1.0))) {
{
Value a2_97681 = add(X_97665, Value(((num(w_97666) * i_97680) / 3.0))); Value b_97682 = ({ Value t232115 = add(X_97665, Value(((num(w_97666) * (i_97680 + 1.0)) / 3.0))); add(t232115, Value((0.25 * num(({ const Value t232114 = self; invoke(t232114, NM(61), SITE(144906), nullptr, uint32_t(0)); }))))); }); double g_97683 = (0.03 * (num(({ const Value t232116 = self; invoke(t232116, NM(61), SITE(144907), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t232117 = self; ({ const Value t232118[] = {listed({listed({a2_97681, Value((y2_97674 - 0.07)), e2_97675}), listed({b_97682, Value(((y2_97674 - 0.07) + g_97683)), e2_97675}), listed({b_97682, Value((y2_97674 + g_97683)), e2_97675}), listed({a2_97681, Value(y2_97674), e2_97675})}), ({ const Value t232119[] = {get(G.C2_4390, NM(53), SITE(144908)), Value((0.86 + (0.4 * num(({ const Value t232120 = self; invoke(t232120, NM(61), SITE(144909), nullptr, uint32_t(0)); })))))}; call(G.dim10_4389, undefined, t232119, uint32_t(2)); })}; invoke(t232117, NM(169), SITE(144910), t232118, uint32_t(2)); }); });
(void)({ const Value t232121 = self; ({ const Value t232122[] = {a2_97681, b_97682, e2_97675, add(e2_97675, Value(0.36)), Value(y2_97674), Value(y2_97674), ({ const Value t232123[] = {get(G.C2_4390, NM(53), SITE(144911)), Value((1.0 + (0.3 * num(({ const Value t232124 = self; invoke(t232124, NM(61), SITE(144912), nullptr, uint32_t(0)); })))))}; call(G.dim10_4389, undefined, t232123, uint32_t(2)); })}; invoke(t232121, NM(675), SITE(144913), t232122, uint32_t(7)); }); });
}
} }
(void)({ const Value t232125 = self; ({ const Value t232126[] = {add(X_97665, Value(0.2)), Value((num(add(X_97665, w_97666)) - 0.2)), add(e2_97675, Value(0.16)), Value(y2_97674)}; invoke(t232125, NM(3410), SITE(144914), t232126, uint32_t(4)); }); });
}
} }
double y_97671 = (0.5 + (num(rows6_97668) * 0.44)); Value e_97672 = add(d_97667, Value((num(rows6_97668) * 0.85)));
if (less(rows6_97668, Value(2.0), 1)) {
{
{ double i_97684 = 0.0;
for (; (i_97684 <= 3.0); (i_97684 = (i_97684 + 1.0))) {
(void)({ const Value t232128 = self; ({ const Value t232129[] = {add(X_97665, Value(((num(w_97666) * i_97684) / 3.0))), e_97672, Value(0.0), Value((y_97671 + 1.1)), Value(0.09), bam_97669}; invoke(t232128, NM(700), SITE(144915), t232129, uint32_t(6)); }); });
} }
(void)({ const Value t232130 = self; ({ const Value t232131[] = {X_97665, Value((y_97671 + 0.5)), e_97672, add(X_97665, w_97666), Value((y_97671 + 0.62)), e_97672, Value(0.07), bam_97669}; invoke(t232130, NM(146), SITE(144916), t232131, uint32_t(8)); }); });
(void)({ const Value t232132 = self; ({ const Value t232133[] = {X_97665, Value(0.4), e_97672, add(X_97665, Value((num(w_97666) * 0.33))), Value(y_97671), e_97672, Value(0.07), bam_97669}; invoke(t232132, NM(146), SITE(144917), t232133, uint32_t(8)); }); });
(void)({ const Value t232134 = self; ({ const Value t232135[] = {add(X_97665, Value((num(w_97666) * 0.66))), Value(y_97671), e_97672, add(X_97665, w_97666), Value(0.4), e_97672, Value(0.07), bam_97669}; invoke(t232134, NM(146), SITE(144918), t232135, uint32_t(8)); }); });
}
}
return undefined;
}
// cones 133698
Value w16340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97796 = c[0]; Value a2_97797 = c[1]; Value b_97798 = c[2]; 
{ double X_97799 = (std::ceil((num(a2_97797) / 8.0)) * 8.0);
for (; less(Value(X_97799), b_97798, 0); (void)(X_97799 = (X_97799 + 8.0))) {
{
(void)({ const Value t232356 = K2_97796; ({ const Value t232357[] = {Value((X_97799 - 0.2)), Value((X_97799 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t232356, NM(568), SITE(145018), t232357, uint32_t(6)); }); });
(void)({ const Value t232358 = K2_97796; ({ const Value t232359[] = {listed({listed({Value((X_97799 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97799 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97799 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97799 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232358, NM(169), SITE(145019), t232359, uint32_t(2)); }); });
(void)({ const Value t232360 = K2_97796; ({ const Value t232361[] = {Value((X_97799 - 0.09)), Value((X_97799 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4390, NM(559), SITE(145020))}; invoke(t232360, NM(568), SITE(145021), t232361, uint32_t(6)); }); });
(void)({ const Value t232362 = K2_97796; ({ const Value t232363[] = {listed({listed({Value((X_97799 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97799 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97799 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97799 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232362, NM(169), SITE(145022), t232363, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 135108
Value w16427(const Call& c) { (void)c;     Value q2_98274 = c[0]; 
return get(q2_98274, NM(725), SITE(145802));
}
// function 135273
Value w16429(const Call& c) { (void)c;   const Value s2_98278 = c.fn->held_()[0];  Value a2_98290 = c[0]; Value b_98291 = c[1]; 
return Value(({ double t233978 = std::fabs((num(get(a2_98290, NM(481), SITE(145864))) - num(s2_98278))); (t233978 - std::fabs((num(get(b_98291, NM(481), SITE(145865))) - num(s2_98278)))); }));
}
// function 136378
Value w16549(const Call& c) { (void)c;     Value f3_98853 = c[0]; 
return Value(((-num(get(f3_98853, NM(768), SITE(146547)))) - 0.5));
}
// V5 136494
Value f16581(Value o_99016, Value y03_99017, double T6_99018, double u_99019, Value h4_98921, double into2_99013, Value F6_98926, Value s2_98991, Value pt_98927) { Globals& G = *now_; 
Value y_99020 = ({ const Value t235234[] = {y03_99017, Value(T6_99018), Value(u_99019)}; call(G.mix3_265, undefined, t235234, uint32_t(3)); }); double e_99021 = (({ double t235238 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t235235[] = {get(h4_98921, NM(516), SITE(146657)), Value(76.0), Value(((num(o_99016) / 11.0) + 50.0)), Value(((num(y_99020) / 9.0) + ((into2_99013 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t235235, uint32_t(4)); }))))) * 5.0); (t235238 * num(({ const Value t235236[] = {Value(({ Value t235237 = add(o_99016, Value(2.3)); Jhypot(num(t235237), (num(y_99020) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t235236, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_99019) * 5.0))); Value g2_99022 = ({ const Value t235239[] = {add(s2_98991, Value((into2_99013 * e_99021)))}; call(F6_98926, undefined, t235239, uint32_t(1)); });
return listed({({ const Value t235240[] = {g2_99022, o_99016, y_99020}; call(pt_98927, undefined, t235240, uint32_t(3)); }), listed({add(o_99016, Value(e_99021)), y_99020}), Value(e_99021)});
}
// function 136652
Value w16613(const Call& c) { (void)c;     Value z_99233 = c[0]; Value i_99234 = c[1]; 
return listed({add(z_99233, Value(24.0)), ((Jmod(num(i_99234), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_99234), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 136841
Value w16682(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0]; const Value e_99520 = c.fn->held_()[1];  Value f3_99523 = c[0]; 
return add(({ const Value t235850[] = {f3_99523}; call(o_99512, undefined, t235850, uint32_t(1)); }), e_99520);
}
// function 136871
Value w16693(const Call& c) { (void)c;   const Value o_99563 = c.fn->held_()[0];  Value f3_99567 = c[0]; 
return Value((num(({ const Value t235880[] = {f3_99567}; call(o_99563, undefined, t235880, uint32_t(1)); })) - 1.15));
}
// isle 136944
Value w16714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99693 = c[0]; Value h4_99694 = c[1]; Value Q6_99695 = c[2]; Value l_99696 = c[3]; const Value t236017 = c[4]; needObject(t236017); Value X_99697 = get(t236017, NM(481), SITE(147141)); Value z_99698 = get(t236017, NM(522), SITE(147142)); Value wd_99699 = get(t236017, NM(4), SITE(147143)); Value a2_99700 = c[5]; Value b_99701 = c[6]; 
Value s2_99702 = ({ const Value t236018 = Q6_99695; ({ const Value t236019[] = {X_99697}; invoke(t236018, NM(103), SITE(147144), t236019, uint32_t(1)); }); }); const Value t236020 = k_99693; needObject(t236020); Value L5_99703 = get(t236020, NM(207), SITE(147145)); Value F6_99704 = get(t236020, NM(514), SITE(147146)); Value pt_99705 = get(t236020, NM(3443), SITE(147147));
if ((less(s2_99702, a2_99700, 0) || less(s2_99702, b_99701, 3))) {
return undefined;
}
Value f3_99706 = ({ const Value t236021[] = {s2_99702}; call(F6_99704, undefined, t236021, uint32_t(1)); }); Value o_99707 = ({ const Value t236022 = self; ({ const Value t236023[] = {get(Q6_99695, NM(271), SITE(147148)), f3_99706, z_99698}; invoke(t236022, NM(651), SITE(147149), t236023, uint32_t(3)); }); }); double g_99709 = ({ Value t236026 = ({ const Value t236024 = Q6_99695; ({ const Value t236025[] = {X_99697}; invoke(t236024, NM(611), SITE(147150), t236025, uint32_t(1)); }); }); (num(t236026) - num(get(f3_99706, NM(552), SITE(147151)))); });
{ double e_99715 = 0.0;
for (; (e_99715 < 20.0); (e_99715 = (e_99715 + 1.0))) {
{
double p_99716 = ((e_99715 / 20.0) * 6.2832); double q2_99717 = (((e_99715 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t236028 = L5_99703; ({ const Value t236029[] = {f16715(p_99716, 1.0, (g_99709 - 2.8), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(q2_99717, 1.0, (g_99709 - 2.8), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(q2_99717, 0.93, (g_99709 + 0.2), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(p_99716, 0.93, (g_99709 + 0.2), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3448), SITE(147152))}; invoke(t236028, NM(767), SITE(147153), t236029, uint32_t(6)); }); });
(void)({ const Value t236030 = L5_99703; ({ const Value t236031[] = {f16715(p_99716, 0.93, (g_99709 + 0.2), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(q2_99717, 0.93, (g_99709 + 0.2), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(q2_99717, 0.86, (g_99709 + 0.4), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(p_99716, 0.86, (g_99709 + 0.4), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3448), SITE(147154))}; invoke(t236030, NM(767), SITE(147155), t236031, uint32_t(6)); }); });
(void)({ const Value t236032 = L5_99703; ({ const Value t236033[] = {f16715(p_99716, 0.86, (g_99709 + 0.4), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(q2_99717, 0.86, (g_99709 + 0.4), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(0.0, 0.0, (g_99709 + 0.4), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), f16715(0.0, 0.0, (g_99709 + 0.4), pt_99705, f3_99706, o_99707, Q6_99695, wd_99699), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t236032, NM(767), SITE(147156), t236033, uint32_t(6)); }); });
}
} }
return undefined;
}
// F6 137266
Value w16752(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99870 = c.fn->held_()[0]; const Value V5_99857 = c.fn->held_()[1]; const Value x_99875 = c.fn->held_()[2]; const Value f3_99871 = c.fn->held_()[3]; const double y_99877 = num(c.fn->held_()[4]); const Value z_99876 = c.fn->held_()[5]; const Value b0_99881 = c.fn->held_()[6]; const Value t_99883 = c.fn->held_()[7]; const Value d_99868 = c.fn->held_()[8]; const Value e_99867 = c.fn->held_()[9]; const Value N8_99858 = c.fn->held_()[10]; const Value NH2_99859 = c.fn->held_()[11];  Value m3_99893 = c[0]; Value dp_99894 = c[1]; Value h4_99895 = c[2]; Value tex2_99896 = c[3]; Value sh4_99897 = c[4]; 
Value w_99898 = (less(side8_99870, Value(0.0), 0) ? m3_99893 : Value((-num(m3_99893))));
(void)({ const Value t236417 = V5_99857; ({ const Value t236418[] = {({ Value t236419 = add(x_99875, Value((num(get(f3_99871, NM(126), SITE(147584))) * num(w_99898)))); add(t236419, Value(((num(get(f3_99871, NM(186), SITE(147585))) * num(side8_99870)) * num(dp_99894)))); }), add(Value(y_99877), h4_99895), Value(({ double t236420 = (num(z_99876) - (num(get(f3_99871, NM(186), SITE(147586))) * num(w_99898))); (t236420 + ((num(get(f3_99871, NM(126), SITE(147587))) * num(side8_99870)) * num(dp_99894))); })), Value(f16750(tex2_99896, d_99868, e_99867, N8_99858)), Value(f16751(({ const Value t236421[] = {h4_99895, b0_99881, t_99883}; call(G.clamp4_264, undefined, t236421, uint32_t(3)); }), d_99868, NH2_99859)), Value(0.0), sh4_99897}; invoke(t236417, NM(2), SITE(147588), t236418, uint32_t(7)); }); });
return undefined;
}
// where 139642
Value w16883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100371 = c[0]; 
Value f3_100372 = get(get(self, NM(2205), SITE(148227)), NM(123), SITE(148228)); double a2_100373 = (less(f3_100372, Value(0.0), 1) ? ({ double t237348 = G.ER_4598; (t237348 + G.OUT4_4600); }) : ({ double t237349 = G.EL_4597; (t237349 - G.OUT4_4600); }));
return Value((a2_100373 - (num(f3_100372) * num(({ const Value t237350 = self; ({ const Value t237351[] = {q2_100371}; invoke(t237350, NM(159), SITE(148229), t237351, uint32_t(1)); }); })))));
}
// function 140088
Value w16892(const Call& c) { (void)c;   const Value m3_100396 = c.fn->held_()[0]; const Value a2_100397 = c.fn->held_()[1]; const Value b_100398 = c.fn->held_()[2];  Value q2_100402 = c[0]; 
return Value((less(({ Value t237428 = get(m3_100396, NM(103), SITE(148293)); add(t237428, element(q2_100402, 0.0)); }), a2_100397, 3) && less(({ Value t237429 = get(m3_100396, NM(103), SITE(148294)); add(t237429, element(q2_100402, 0.0)); }), b_100398, 0)));
}
// hang2 140616
Value w16897(const Call& c) { (void)c;     Value sc_100416 = c[0]; Value out10_100417 = c[1]; Value V5_100418 = c[2]; 
if (truthy(lengthOf(V5_100418, SITE(148332)))) {
(void)({ const Value t237473 = get(out10_100417, NM(637), SITE(148333)); ({ const Value t237474[] = {made(SHAPE(2310), {TX(968), get(out10_100417, NM(103), SITE(148334)), Value(true), Value(true), ({ const Value t237475 = get(sc_100416, NM(537), SITE(148335)); ({ const Value t237476[] = {TX(2618), ({ const Value t237477[] = {V5_100418}; construct(global(NM(205), SITE(148336)), t237477, uint32_t(1)); })}; invoke(t237475, NM(1890), SITE(148337), t237476, uint32_t(2)); }); }), made(SHAPE(2292), {f4930(sc_100416), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16898, "free", 0, {}, 0))})})}; invoke(t237473, NM(2), SITE(148338), t237474, uint32_t(1)); }); });
}
return undefined;
}
// function 141127
Value w16938(const Call& c) { (void)c;   const Value stamps_100523 = c.fn->held_()[0];  Value K2_100525 = c[0]; 
(void)({ const Value t237704 = get(K2_100525, NM(104), SITE(148525)); set(stamps_100523, NM(104), t237704, SITE(148526)); t237704; });
(void)({ const Value t237705 = get(K2_100525, NM(508), SITE(148527)); set(stamps_100523, NM(3398), t237705, SITE(148528)); t237705; });
return Value(1.0);
}
// function 141795
Value w17023(const Call& c) { (void)c;     Value i_101103 = c[0]; 
return Value((equal(get(i_101103, NM(83), SITE(149748)), TX(486)) && !truthy(get(i_101103, NM(459), SITE(149749)))));
}
// freeOf 141813
double f17037(Value X2_101126, Value z_101127, Value seen4_101093) { Globals& G = *now_; 
double k2_101128 = 1.0;
for (Walk t239231(seen4_101093); t239231.next();) { Value g_101129 = t239231.now();
(void)(k2_101128 = ({ double t239237 = k2_101128; Jmin(t239237, ({ Value t239235 = ({ const Value t239232[] = {Value((num(get(g_101129, NM(103), SITE(149779))) - num(X2_101126))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t239232, uint32_t(3)); }); Value t239236 = ({ const Value t239233[] = {Value((num(X2_101126) - num(get(g_101129, NM(103), SITE(149780))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t239233, uint32_t(3)); }); Jmax(Jmax(num(t239235), num(t239236)), num(({ const Value t239234[] = {z_101127, add(get(g_101129, NM(522), SITE(149781)), Value(36.0)), add(get(g_101129, NM(522), SITE(149782)), Value(70.0))}; call(G.ease_267, undefined, t239234, uint32_t(3)); }))); })); }));
}
return k2_101128;
}
// o 142448
Value w17155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101662 = c.fn->held_()[0]; const Value side8_101645 = c.fn->held_()[1];  Value p_101673 = c[0]; 
double u_101674 = 0.0;
for (Walk t240132(to2_101662); t240132.next();) { Value i_101675 = t240132.now();
(void)(u_101674 = ({ double t240138 = u_101674; Jmax(t240138, (1.0 - num(({ const Value t240133[] = {Value((({ Value t240137 = get(p_101673, NM(103), SITE(150571)); less(t240137, get(i_101675, NM(103), SITE(150572)), 0); }) ? ({ Value t240134 = get(i_101675, NM(103), SITE(150565)); (num(t240134) - num(get(p_101673, NM(103), SITE(150566)))); }) : (({ Value t240136 = get(p_101673, NM(103), SITE(150569)); less(t240136, get(i_101675, NM(101), SITE(150570)), 1); }) ? ({ Value t240135 = get(p_101673, NM(103), SITE(150567)); (num(t240135) - num(get(i_101675, NM(101), SITE(150568)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t240133, uint32_t(3)); })))); }));
}
return Value((num(side8_101645) * num(({ Value t240145 = (less(side8_101645, Value(0.0), 0) ? get(p_101673, NM(768), SITE(150573)) : get(p_101673, NM(770), SITE(150574))); add(t240145, ({ const Value t240139[] = {({ const Value t240140[] = {({ const Value t240142 = p_101673; Value t240141 = get(t240142, NM(780), SITE(150575)); if (!truthy(t240141)) { t240141 = ({ const Value t240143 = get(self, NM(4), SITE(150577)); ({ const Value t240144[] = {get(p_101673, NM(103), SITE(150578))}; invoke(t240143, NM(661), SITE(150579), t240144, uint32_t(1)); }); }); set(t240142, NM(780), t240141, SITE(150576)); } t240141; }), side8_101645}; call(G.railOff_1512, undefined, t240140, uint32_t(2)); }), Value(0.24), Value(u_101674)}; call(G.mix3_265, undefined, t240139, uint32_t(3)); })); }))));
}
// hang 142623
Value w17183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101876 = c[0]; Value S03_101877 = c[1]; Value S110_101878 = c[2]; Value tun_101879 = c[3]; Value all6_101880 = c[4]; 
Value w_101881 = get(self, NM(4), SITE(150821)); Value st6_101882 = get(self, NM(268), SITE(150822)); Value sd_101883 = get(w_101881, NM(516), SITE(150823)); bool jp_101884 = equal(get(get(w_101881, NM(104), SITE(150824)), NM(80), SITE(150825)), TX(531));
for (Walk t240404(listed({Value((-1.0)), Value(1.0)})); t240404.next();) { Value side8_101885 = t240404.now();
(void)({ const Value t240405 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t240406[] = {Value(function(w17184, "", 2, {S03_101877, S110_101878, side8_101885, sd_101883, tun_101879, out10_101876, Value(jp_101884), w_101881, st6_101882, all6_101880, self}, 2))}; invoke(t240405, NM(21), SITE(150826), t240406, uint32_t(1)); }); });
}
return undefined;
}
// beside 143113
Value w17238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102225 = c[0]; Value out10_102226 = c[1]; Value ground8_102227 = c[2]; 
Value c2_102228 = get(i_102225, NM(778), SITE(151941)); Value q2_102229 = get(i_102225, NM(780), SITE(151942)); Value n3_102230 = ({ const Value t241331[] = {Value(std::ceil((({ Value t241332 = get(c2_102228, NM(322), SITE(151943)); (num(t241332) - num(get(c2_102228, NM(321), SITE(151944)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t241331, uint32_t(3)); }); Value V5_102231 = Value(array()); Value at19_102232 = Value(function(w17239, "at19", 1, {n3_102230, c2_102228, i_102225, out10_102226, q2_102229, ground8_102227, self}, 2));
Value a2_102233 = ({ const Value t241333[] = {Value(0.0)}; call(at19_102232, undefined, t241333, uint32_t(1)); });
{ double e_102242 = 1.0;
for (; less(Value(e_102242), n3_102230, 2); (e_102242 = (e_102242 + 1.0))) {
{
Value b_102243 = ({ const Value t241335[] = {Value(e_102242)}; call(at19_102232, undefined, t241335, uint32_t(1)); });
(void)({ const Value t241336 = V5_102231; ({ const Value t241337[] = {element(a2_102233, 0.0), ({ Value t241338 = element(a2_102233, 1.0); add(t241338, get(c2_102228, NM(368), SITE(151945))); }), element(a2_102233, 2.0), element(a2_102233, 3.0), Value(1.0), element(b_102243, 0.0), ({ Value t241339 = element(b_102243, 1.0); add(t241339, get(c2_102228, NM(368), SITE(151946))); }), element(b_102243, 2.0), element(b_102243, 3.0), Value(1.0), element(b_102243, 0.0), ({ Value t241340 = element(b_102243, 1.0); add(t241340, get(c2_102228, NM(369), SITE(151947))); }), element(b_102243, 2.0), element(b_102243, 3.0), Value(0.0), element(a2_102233, 0.0), ({ Value t241341 = element(a2_102233, 1.0); add(t241341, get(c2_102228, NM(368), SITE(151948))); }), element(a2_102233, 2.0), element(a2_102233, 3.0), Value(1.0), element(b_102243, 0.0), ({ Value t241342 = element(b_102243, 1.0); add(t241342, get(c2_102228, NM(369), SITE(151949))); }), element(b_102243, 2.0), element(b_102243, 3.0), Value(0.0), element(a2_102233, 0.0), ({ Value t241343 = element(a2_102233, 1.0); add(t241343, get(c2_102228, NM(369), SITE(151950))); }), element(a2_102233, 2.0), element(a2_102233, 3.0), Value(0.0)}; invoke(t241336, NM(2), SITE(151951), t241337, uint32_t(30)); }); });
(void)(a2_102233 = b_102243);
}
} }
(void)({ const Value t241347 = ({ const Value t241344 = get(self, NM(537), SITE(151952)); ({ const Value t241345[] = {TX(2618), ({ const Value t241346[] = {V5_102231}; construct(global(NM(205), SITE(151953)), t241346, uint32_t(1)); })}; invoke(t241344, NM(1890), SITE(151954), t241345, uint32_t(2)); }); }); set(i_102225, NM(302), t241347, SITE(151955)); t241347; });
return undefined;
}
// f 143941
Value w17328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102834 = c[0]; Value t242717 = c[1]; if (t242717.undef()) t242717 = TX(120); Value col_102835 = t242717; Value t242718 = c[2]; if (t242718.undef()) t242718 = Value(1.0); Value a2_102836 = t242718; 
if (truthy(({ const Value t242719 = get(self, NM(775), SITE(153359)); !truthy(t242719) ? t242719 : Value(equal(col_102835, TX(120))); }))) {
(void)({ const Value t242721 = element(({ const Value t242720[] = {d_102834}; call(G.path3_4748, undefined, t242720, uint32_t(1)); }), 0.0); set(self, NM(284), t242721, SITE(153360)); t242721; });
}
(void)({ const Value t242722 = self; ({ const Value t242723[] = {element(({ const Value t242724[] = {d_102834}; call(G.path3_4748, undefined, t242724, uint32_t(1)); }), 0.0), col_102835, a2_102836}; invoke(t242722, NM(3563), SITE(153361), t242723, uint32_t(3)); }); });
return undefined;
}
// gx 143989
Value w17338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102876 = c[0]; Value x02_102877 = c[1]; Value x12_102878 = c[2]; Value stops2_102879 = c[3]; 
(void)({ const Value t242799 = self; ({ const Value t242800[] = {element(({ const Value t242801[] = {d_102876}; call(G.path3_4748, undefined, t242801, uint32_t(1)); }), 0.0), ({ const Value t242802 = get(self, NM(186), SITE(153414)); ({ const Value t242803[] = {x02_102877, Value(0.0), x12_102878, Value(0.0)}; invoke(t242802, NM(301), SITE(153415), t242803, uint32_t(4)); }); }), stops2_102879}; invoke(t242799, NM(3564), SITE(153416), t242800, uint32_t(3)); }); });
return undefined;
}
// sub2 145355
Value w17373(const Call& c) { (void)c;     Value a2_103010 = c[0]; Value b_103011 = c[1]; 
return ({ const Value t243011 = a2_103010; ({ const Value t243012[] = {Value(function(w17374, "", 2, {b_103011}, 2))}; invoke(t243011, NM(16), SITE(153553), t243012, uint32_t(1)); }); });
}
// function 145434
Value w17400(const Call& c) { Globals& G = *now_; (void)c;   Box* u_103099 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_103103 = c.fn->held_()[1];  Value v_103106 = c[0]; 
return Value((num(v_103106) * num(({ const Value t243197[] = {u_103099->v, d_103103}; call(G.dot3_4770, undefined, t243197, uint32_t(2)); }))));
}
// function 145438
Value w17402(const Call& c) { (void)c;   const double a2_103109 = num(c.fn->held_()[0]);  Value v_103110 = c[0]; 
return Value((num(v_103110) * std::cos(a2_103109)));
}
// all6 149543
Value f17773(Value edge8_105032, Value gl_105026, Value O2_105023, Value lit8_105022) { 
for (Walk t248446(edge8_105032); t248446.next();) { Value q2_105044 = t248446.now();
{
(void)({ const Value t248447 = gl_105026; ({ const Value t248448[] = {TX(624), ({ const Value t248449[] = {q2_105044}; call(O2_105023, undefined, t248449, uint32_t(1)); })}; invoke(t248447, NM(76), SITE(158285), t248448, uint32_t(2)); }); });
for (Walk t248450(get(q2_105044, NM(637), SITE(158286))); t248450.next();) { Value i_105045 = t248450.now();
if (truthy(({ Value t248452; t248452 = ({ const Value t248453 = i_105045; if (t248453.none()) goto L248451; get(t248453, NM(688), SITE(158287)); }); L248451: t248452; }))) {
(void)f17769(i_105045, gl_105026, lit8_105022);
}
}
}
}
return undefined;
}
// function 149901
Value w17803(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_105303 = c.fn->held_()[0]; const double go4_105318 = num(c.fn->held_()[1]);  const Value t249161 = listOf(c[0]); Value q2_105331 = element(t249161, 1.0); Value lit8_105332 = element(t249161, 2.0); Value i_105333 = c[1]; 
(void)({ Value t249171 = get(q2_105331, NM(171), SITE(158958)); ({ const Value t249170 = ({ Value t249169 = ({ const Value t249162 = get(get(q2_105331, NM(171), SITE(158950)), NM(3625), SITE(158951)); !t249162.none() ? t249162 : (truthy(get(st6_105303, NM(757), SITE(158952))) ? lit8_105332 : Value(0.0)); }); add(t249169, Value(({ double t249168 = ({ double t249167 = (less(i_105333, Value(3.0), 0) ? ({ double t249165 = (num(lit8_105332) * (1.0 - num(({ const Value t249163[] = {get(q2_105331, NM(473), SITE(158953)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t249163, uint32_t(3)); })))); (t249165 * (1.0 - num(({ const Value t249164[] = {Value((-num(get(q2_105331, NM(473), SITE(158954))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t249164, uint32_t(3)); })))); }) : 0.0); (t249167 - num(({ const Value t249166 = get(get(q2_105331, NM(171), SITE(158955)), NM(3625), SITE(158956)); !t249166.none() ? t249166 : Value(0.0); }))); }); (t249168 * (truthy(get(st6_105303, NM(757), SITE(158957))) ? 1.0 : go4_105318)); }))); }); set(t249171, NM(3625), t249170, SITE(158959)); t249170; }); });
return undefined;
}
// set 150558
Value w17875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105724 = c[0]; 
if (({ Value t250131 = get(self, NM(1146), SITE(159877)); !equal(t250131, get(q2_105724, NM(1146), SITE(159878))); })) {
{
(void)({ const Value t250132 = get(q2_105724, NM(1146), SITE(159879)); set(self, NM(1146), t250132, SITE(159880)); t250132; });
(void)({ const Value t250134 = ({ const Value t250133[] = {get(q2_105724, NM(1146), SITE(159881))}; call(G.paneOf_983, undefined, t250133, uint32_t(1)); }); set(self, NM(124), t250134, SITE(159882)); t250134; });
(void)({ const Value t250135 = self; invoke(t250135, NM(478), SITE(159883), nullptr, uint32_t(0)); });
(void)({ const Value t250139 = ({ const Value t250138 = ({ const Value t250137 = ({ const Value t250136 = null; set(self, NM(193), t250136, SITE(159884)); t250136; }); set(self, NM(3188), t250137, SITE(159885)); t250137; }); set(self, NM(54), t250138, SITE(159886)); t250138; }); set(self, NM(49), t250139, SITE(159887)); t250139; });
(void)({ const double t250141 = ({ const double t250140 = 0.0; set(self, NM(1313), Value(t250140), SITE(159888)); t250140; }); set(self, NM(81), Value(t250141), SITE(159889)); t250141; });
}
}
(void)({ const Value t250142 = q2_105724; set(self, NM(780), t250142, SITE(159890)); t250142; });
(void)({ const bool t250143 = false; set(self, NM(3736), Value(t250143), SITE(159891)); t250143; });
return undefined;
}
// cell 150595
Value w17878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105739 = c[0]; Value w_105740 = c[1]; 
return Value(({ double t250185 = ({ double t250182 = std::floor(num(({ const Value t250181[] = {Value((num(w_105740) / G.CELL17_5001)), Value(0.0), Value((G.GW2_5003 - 1.0))}; call(G.clamp17_4996, undefined, t250181, uint32_t(3)); }))); (t250182 * G.GX_5002); }); (t250185 + std::floor(num(({ const Value t250183[] = {Value(({ Value t250184 = add(u_105739, Value((num(get(get(self, NM(124), SITE(159914)), NM(365), SITE(159915))) / 2.0))); (num(t250184) / G.CELL17_5001); })), Value(0.0), Value((G.GX_5002 - 1.0))}; call(G.clamp17_4996, undefined, t250183, uint32_t(3)); })))); }));
}
// ease9 151332
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value x_106111 = c[0]; Value a2_106112 = c[1]; Value b_106113 = c[2]; 
(void)(x_106111 = ({ const Value t250883[] = {Value(({ double t250884 = (num(x_106111) - num(a2_106112)); (t250884 / (num(b_106113) - num(a2_106112))); }))}; call(G.clamp19_5013, undefined, t250883, uint32_t(1)); }));
return Value(({ double t250886 = ({ Value t250885 = x_106111; (num(t250885) * num(x_106111)); }); (t250886 * (3.0 - (2.0 * num(x_106111)))); }));
}
// spray 151771
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value o_106329 = c[0]; Value u_106330 = c[1]; 
(void)({ const Value t251263[] = {o_106329, Value((G.STAND2_5046 - 0.1)), Value(9.0), Value(8.0), TX(1378), TX(1130)}; call(G.pose3_5062, undefined, t251263, uint32_t(6)); });
(void)({ const double t251264 = 0.24; put(o_106329, Value(3.0), Value(t251264)); t251264; });
(void)({ const double t251265 = (-0.26); put(o_106329, Value(6.0), Value(t251265)); t251265; });
(void)({ const double t251266 = ((-18.0) * G.D6_5023); put(o_106329, Value(8.0), Value(t251266)); t251266; });
(void)({ const double t251267 = (G.AN_5042 + 0.05); put(o_106329, Value(7.0), Value(t251267)); t251267; });
(void)({ const Value t251268 = o_106329; const Value t251269 = Value(11.0); const Value t251270 = element(t251268, t251269); const Value t251271 = add(t251270, Value((0.05 * std::sin((num(u_106330) * 2.7))))); put(t251268, t251269, t251271); t251271; });
(void)({ const Value t251272 = o_106329; const Value t251273 = Value(12.0); const Value t251274 = element(t251272, t251273); const Value t251275 = add(t251274, Value((0.06 * std::sin((num(u_106330) * 3.9))))); put(t251272, t251273, t251275); t251275; });
return undefined;
}
// on 154167
Value w18113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(163436)), Value(0.0), 3));
}
// function 155371
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108090 = c[0]; Value i_108091 = c[1]; Value L5_108092 = c[2]; 
return Value(!truthy(({ const Value t256825 = get(G.HUD_71, NM(2251), SITE(165690)); ({ const Value t256826[] = {(equal(element(q2_108090, 0.0), TX(5198)) ? TX(5408) : element(listed({TX(5433), TX(3025), TX(2864), TX(199)}), i_108091))}; invoke(t256825, NM(443), SITE(165691), t256826, uint32_t(1)); }); })));
}
// function 156073
Value w18286(const Call& c) { Globals& G = *now_; (void)c;     Value k_108335 = c[0]; 
return listed({({ const Value t257527 = k_108335; ({ const Value t257528[] = {lengthOf(({ const Value t257529[] = {get(G.D8_5157, NM(219), SITE(166350))}; call(G.pre_5153, undefined, t257529, uint32_t(1)); }), SITE(166351))}; invoke(t257527, NM(74), SITE(166352), t257528, uint32_t(1)); }); }), ({ const Value t257530 = global(NM(3882), SITE(166353)); ({ const Value t257531[] = {k_108335}; invoke(t257530, NM(3883), SITE(166354), t257531, uint32_t(1)); }); })});
}
// constructor 157567
Value w18418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258767 = c[0]; if (t258767.undef()) t258767 = Value(object()); Value o_108740 = t258767; 
(void)({ const Value t258768 = self; ({ const Value t258769[] = {o_108740}; invoke(t258768, NM(1961), SITE(167564), t258769, uint32_t(1)); }); });
(void)({ const Value t258770 = self; invoke(t258770, NM(1398), SITE(167565), nullptr, uint32_t(0)); });
return self;
}
// scene 159095
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260607 = c[0]; if (t260607.undef()) t260607 = Value(object()); const Value t260608 = t260607; needObject(t260608); Value mode_109380 = get(t260608, NM(1230), SITE(169507)); Value seats3_109381 = get(t260608, NM(3998), SITE(169508)); Value car3_109382 = get(t260608, NM(1146), SITE(169509)); Value finish2_109383 = get(t260608, NM(1853), SITE(169510)); Value barrier2_109384 = get(t260608, NM(2561), SITE(169511)); 
if ((!looseEqual(car3_109382, null) && !equal(car3_109382, get(self, NM(1146), SITE(169512))))) {
{
(void)({ const Value t260609 = car3_109382; set(self, NM(1146), t260609, SITE(169513)); t260609; });
(void)({ const bool t260610 = true; set(self, NM(4012), Value(t260610), SITE(169514)); t260610; });
}
}
if (truthy(finish2_109383)) {
(void)({ const Value t260611 = finish2_109383; set(self, NM(1853), t260611, SITE(169515)); t260611; });
}
if (truthy(barrier2_109384)) {
(void)({ const Value t260612 = barrier2_109384; set(self, NM(2561), t260612, SITE(169516)); t260612; });
}
if (!looseEqual(seats3_109381, null)) {
(void)({ const Value t260613 = seats3_109381; set(self, NM(2537), t260613, SITE(169517)); t260613; });
}
Value w_109385 = ({ const Value t260614 = get(self, NM(2537), SITE(169518)); !t260614.none() ? t260614 : TX(307); }); Value love_109386 = get(self, NM(4013), SITE(169519));
(void)({ const Value t260617 = (equal(w_109385, TX(307)) ? Value((less(love_109386, Value(0.9), 3) ? 3.0 : (less(love_109386, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_109385)), TX(495)) ? ({ const Value t260615 = element(G.SEATS_5334, w_109385); !t260615.none() ? t260615 : Value(2.0); }) : ({ const Value t260616[] = {Value(Jround(num(w_109385))), Value(0.0), Value(3.0)}; call(G.lim2_5345, undefined, t260616, uint32_t(3)); }))); set(self, NM(3998), t260617, SITE(169520)); t260617; });
if ((!looseEqual(mode_109380, null) && !equal(mode_109380, get(self, NM(1230), SITE(169521))))) {
{
(void)({ const Value t260618 = self; invoke(t260618, NM(2595), SITE(169522), nullptr, uint32_t(0)); });
(void)({ const Value t260619 = mode_109380; set(self, NM(1230), t260619, SITE(169523)); t260619; });
(void)({ const Value t260620 = self; invoke(t260620, NM(1398), SITE(169524), nullptr, uint32_t(0)); });
(void)({ const Value t260621 = add(get(self, NM(174), SITE(169525)), Value(5.0)); set(self, NM(4008), t260621, SITE(169526)); t260621; });
(void)({ const bool t260622 = equal(mode_109380, TX(52)); set(self, NM(4012), Value(t260622), SITE(169527)); t260622; });
}
}
return undefined;
}
// tick 159505
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109443 = c[0]; Value dt_109444 = c[1]; Value t261088 = c[2]; if (t261088.undef()) t261088 = null; Value gap3_109445 = t261088; 
Value wall6_109446 = (truthy(get(self, NM(568), SITE(169947))) ? ({ const Value t261089 = self; invoke(t261089, NM(568), SITE(169944), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t261090 = global(NM(218), SITE(169945)); invoke(t261090, NM(219), SITE(169946), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t261092 = ({ const Value t261091 = get(self, NM(446), SITE(169948)); !truthy(t261091) ? t261091 : Value(((num(wall6_109446) - num(get(self, NM(446), SITE(169949)))) > 1500.0)); }); !truthy(t261092) ? t261092 : Value(!truthy(get(self, NM(2104), SITE(169950)))); }))) {
(void)({ const Value t261093 = self; invoke(t261093, NM(2595), SITE(169951), nullptr, uint32_t(0)); });
}
(void)({ const Value t261094 = wall6_109446; set(self, NM(446), t261094, SITE(169952)); t261094; });
(void)({ const Value t261095 = self; const Value t261097 = get(t261095, NM(174), SITE(169953)); const Value t261098 = add(t261097, dt_109444); set(t261095, NM(174), t261098, SITE(169954)); t261098; });
if (!truthy(({ const Value t261099 = self; invoke(t261099, NM(4011), SITE(169955), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109447 = get(self, NM(219), SITE(169956)); Value here3_109448 = ({ const Value t261100 = self; invoke(t261100, NM(504), SITE(169957), nullptr, uint32_t(0)); }); double ph_109449 = Jround(num(({ const Value t261101 = get(t_109443, NM(1913), SITE(169958)); truthy(t261101) ? t261101 : Value(0.0); })));
{ Value i_109450 = lengthOf(get(self, NM(1482), SITE(169959)), SITE(169960));
for (; truthy(({ const double t261103 = num(i_109450); i_109450 = Value((t261103 - 1.0)); t261103; })); ) {
if (({ Value t261105 = get(({ Value t261104 = get(self, NM(1482), SITE(169961)); element(t261104, i_109450); }), NM(428), SITE(169962)); less(t261105, get(self, NM(174), SITE(169963)), 2); })) {
(void)({ const Value t261106 = get(self, NM(1482), SITE(169964)); ({ const Value t261107[] = {i_109450, Value(1.0)}; invoke(t261106, NM(540), SITE(169965), t261107, uint32_t(2)); }); });
}
} }
if (truthy(here3_109448)) {
(void)({ const Value t261108 = self; ({ const Value t261109[] = {t_109443, dt_109444, gap3_109445, Value(ph_109449), n3_109447}; invoke(t261108, NM(3797), SITE(169966), t261109, uint32_t(5)); }); });
}
(void)({ const double t261110 = ph_109449; set(self, NM(2875), Value(t261110), SITE(169967)); t261110; });
(void)({ const Value t261111 = self; ({ const Value t261112[] = {t_109443, dt_109444, Value(ph_109449)}; invoke(t261111, NM(4034), SITE(169968), t261112, uint32_t(3)); }); });
{ Value i_109451 = lengthOf(get(self, NM(142), SITE(169969)), SITE(169970));
for (; truthy(({ const double t261114 = num(i_109451); i_109451 = Value((t261114 - 1.0)); t261114; })); ) {
if (({ Value t261116 = get(({ Value t261115 = get(self, NM(142), SITE(169971)); element(t261115, i_109451); }), NM(81), SITE(169972)); less(t261116, get(self, NM(174), SITE(169973)), 2); })) {
(void)({ const Value t261117 = self; ({ const Value t261118[] = {element(({ const Value t261119 = get(self, NM(142), SITE(169974)); ({ const Value t261120[] = {i_109451, Value(1.0)}; invoke(t261119, NM(540), SITE(169975), t261120, uint32_t(2)); }); }), 0.0)}; invoke(t261117, NM(1148), SITE(169976), t261118, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(169977)))) {
(void)({ const Value t261121 = self; ({ const Value t261122[] = {t_109443, dt_109444}; invoke(t261121, NM(845), SITE(169978), t261122, uint32_t(2)); }); });
}
(void)({ const Value t261123 = self; ({ const Value t261124[] = {dt_109444}; invoke(t261123, NM(4035), SITE(169979), t261124, uint32_t(1)); }); });
return undefined;
}
// moods 159626
Value w18589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109475 = c[0]; Value dt_109476 = c[1]; Value ph_109477 = c[2]; 

(void)({ const Value t261283 = ({ Value t261281 = get(self, NM(4001), SITE(170134)); double t261282 = (0.15 + (0.15 * num(get(self, NM(4013), SITE(170135))))); f18590(t261281, t261282, (equal(ph_109477, Value(G.RUN5_5331)) ? 14.0 : 7.0), dt_109476); }); set(self, NM(4001), t261283, SITE(170136)); t261283; });
if (truthy(({ const Value t261285 = ({ const Value t261284 = get(self, NM(4002), SITE(170137)); !truthy(t261284) ? t261284 : Value(!equal(ph_109477, Value(G.TREE3_5330))); }); !truthy(t261285) ? t261285 : Value(!equal(ph_109477, Value(G.READY2_5329))); }))) {
(void)({ const double t261286 = 0.0; set(self, NM(4002), Value(t261286), SITE(170138)); t261286; });
}
if (truthy(({ const Value t261290 = ({ const Value t261287 = get(self, NM(4002), SITE(170139)); !truthy(t261287) ? t261287 : Value(equal(ph_109477, Value(G.READY2_5329))); }); !truthy(t261290) ? t261290 : Value((({ Value t261289 = get(self, NM(174), SITE(170140)); (num(t261289) - num(({ const Value t261288 = get(self, NM(4014), SITE(170141)); truthy(t261288) ? t261288 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t261291 = 0.0; set(self, NM(4002), Value(t261291), SITE(170142)); t261291; });
}
if (truthy(get(self, NM(2379), SITE(170143)))) {
{
(void)({ const Value t261293 = add(({ const Value t261292 = get(self, NM(4003), SITE(170144)); truthy(t261292) ? t261292 : Value(0.0); }), dt_109476); set(self, NM(4003), t261293, SITE(170145)); t261293; });
(void)({ const Value t261294 = self; const Value t261296 = get(t261294, NM(1576), SITE(170146)); const double t261297 = (num(t261296) - num(dt_109476)); set(t261294, NM(1576), Value(t261297), SITE(170147)); t261297; });
if (less(get(self, NM(1576), SITE(170148)), Value(0.0), 2)) {
(void)({ const double t261299 = Jmax(0.0, ({ Value t261298 = get(self, NM(2379), SITE(170149)); (num(t261298) - (num(dt_109476) / 5.0)); })); set(self, NM(2379), Value(t261299), SITE(170150)); t261299; });
}
}
}
return undefined;
}
// up3 160065
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value x_109692 = c[0]; Value a2_109693 = c[1]; Value b_109694 = c[2]; 
Value t_109695 = ({ const Value t262057[] = {Value(({ double t262058 = (num(x_109692) - num(a2_109693)); (t262058 / (num(b_109694) - num(a2_109693))); }))}; call(G.lim3_5350, undefined, t262057, uint32_t(1)); });
return Value(({ double t262059 = (num(t_109695) * num(t_109695)); (t262059 * (3.0 - (2.0 * num(t_109695)))); }));
}
// function 160120
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value e_109748 = c[0]; 
return Value(({ double t262428 = ({ double t262426 = ({ Value t262423 = ({ Value t262421 = ({ const Value t262417[] = {e_109748, TX(11889)}; call(G.at16_5353, undefined, t262417, uint32_t(2)); }); add(t262421, Value(({ double t262420 = (truthy(get(e_109748, NM(1449), SITE(171078))) ? 1.0 : 0.0); (t262420 * num(({ const Value t262418 = e_109748; ({ const Value t262419[] = {TX(14440), TX(608), TX(1968)}; invoke(t262418, NM(81), SITE(171079), t262419, uint32_t(3)); }); }))); }))); }); (num(t262423) * num(({ Value t262422 = get(e_109748, NM(549), SITE(171080)); add(t262422, Value((0.6 * num(get(e_109748, NM(426), SITE(171081)))))); }))); }); (t262426 * num(({ const Value t262424 = e_109748; ({ const Value t262425[] = {Value(90.0), Value(262.0)}; invoke(t262424, NM(652), SITE(171082), t262425, uint32_t(2)); }); }))); }); (t262428 * num(({ const Value t262427[] = {get(e_109748, NM(608), SITE(171083)), Value(13.0), Value(18.0)}; call(G.up3_5351, undefined, t262427, uint32_t(3)); }))); }));
}
// function 160158
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_109783 = c[0]; 
return Value(({ double t262664 = ({ Value t262663 = ({ const Value t262662[] = {e_109783, TX(14451), TX(2102), TX(14454), TX(14452)}; call(G.at16_5353, undefined, t262662, uint32_t(5)); }); (num(t262663) * num(get(e_109783, NM(549), SITE(171196)))); }); (t262664 * (equal(get(e_109783, NM(623), SITE(171197)), TX(14454)) ? 0.6 : 1.0)); }));
}
// function 160272
Value w18844(const Call& c) { Globals& G = *now_; (void)c;     Value e_109890 = c[0]; 
return Value(({ double t263441 = ({ double t263438 = ({ double t263437 = ({ double t263434 = ({ Value t263432 = ({ const Value t263428 = e_109890; ({ const Value t263429[] = {Value(195.0), Value(272.0)}; invoke(t263428, NM(652), SITE(171550), t263429, uint32_t(2)); }); }); (num(t263432) * num(({ const Value t263430 = e_109890; ({ const Value t263431[] = {Value(16.0), Value(30.0)}; invoke(t263430, NM(624), SITE(171551), t263431, uint32_t(2)); }); }))); }); (t263434 * num(({ const Value t263433[] = {get(e_109890, NM(608), SITE(171552)), Value(14.0), Value(19.0)}; call(G.up3_5351, undefined, t263433, uint32_t(3)); }))); }); (t263437 * num(({ const Value t263435 = e_109890; ({ const Value t263436[] = {TX(179), TX(14439)}; invoke(t263435, NM(81), SITE(171553), t263436, uint32_t(2)); }); }))); }); (t263438 * double(less(get(e_109890, NM(140), SITE(171554)), Value(2200.0), 0))); }); (t263441 * (0.4 + (0.6 * num(({ const Value t263439 = e_109890; ({ const Value t263440[] = {Value(37.0)}; invoke(t263439, NM(96), SITE(171555), t263440, uint32_t(1)); }); }))))); }));
}
// function 160381
Value w18894(const Call& c) { (void)c;     Value e_109948 = c[0]; 
return Value((({ double t263628 = ({ Value t263625 = ({ const Value t263621 = e_109948; ({ const Value t263622[] = {TX(486), TX(14434)}; invoke(t263621, NM(81), SITE(171636), t263622, uint32_t(2)); }); }); (num(t263625) * num(({ const Value t263623 = e_109948; ({ const Value t263624[] = {Value(0.0), Value(5.0)}; invoke(t263623, NM(624), SITE(171637), t263624, uint32_t(2)); }); }))); }); (t263628 * num(({ const Value t263626 = e_109948; ({ const Value t263627[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t263626, NM(652), SITE(171638), t263627, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160420
Value w18932(const Call& c) { (void)c;     Value e_109986 = c[0]; 
return Value(({ Value t263912 = ({ Value t263909 = ({ Value t263908 = get(e_109986, NM(549), SITE(171789)); add(t263908, Value((0.7 * num(get(e_109986, NM(426), SITE(171790)))))); }); add(t263909, Value((0.5 * num(get(e_109986, NM(4081), SITE(171791)))))); }); (num(t263912) * (truthy(({ const Value t263910 = e_109986; ({ const Value t263911[] = {TX(486)}; invoke(t263910, NM(81), SITE(171792), t263911, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 160439
Value w18949(const Call& c) { (void)c;     Value e_110003 = c[0]; 
return Value((({ Value t264018 = get(e_110003, NM(549), SITE(171846)); (num(t264018) * num(({ Value t264017 = ({ const Value t264013 = e_110003; ({ const Value t264014[] = {TX(24), TX(2102)}; invoke(t264013, NM(81), SITE(171847), t264014, uint32_t(2)); }); }); add(t264017, Value((0.4 * num(({ const Value t264015 = e_110003; ({ const Value t264016[] = {TX(1954)}; invoke(t264015, NM(81), SITE(171848), t264016, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// clear 160519
Value w19030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264564 = 0.0; set(self, NM(174), Value(t264564), SITE(172166)); t264564; });
(void)({ const Value t264565 = Value(array()); set(self, NM(779), t264565, SITE(172167)); t264565; });
(void)({ const Value t264566 = Value(array()); set(self, NM(2177), t264566, SITE(172168)); t264566; });
(void)({ const Value t264567 = construct(global(NM(653), SITE(172169)), nullptr, uint32_t(0)); set(self, NM(3183), t264567, SITE(172170)); t264567; });
(void)({ const Value t264568 = construct(global(NM(653), SITE(172171)), nullptr, uint32_t(0)); set(self, NM(12), t264568, SITE(172172)); t264568; });
(void)({ const Value t264569 = construct(global(NM(653), SITE(172173)), nullptr, uint32_t(0)); set(self, NM(4084), t264569, SITE(172174)); t264569; });
(void)({ const Value t264570 = Value(array()); set(self, NM(4085), t264570, SITE(172175)); t264570; });
(void)({ const double t264571 = 0.0; set(self, NM(3674), Value(t264571), SITE(172176)); t264571; });
(void)({ const double t264572 = 0.0; set(self, NM(113), Value(t264572), SITE(172177)); t264572; });
(void)({ const double t264574 = (8.0 + (20.0 * num(({ const Value t264573 = self; invoke(t264573, NM(1391), SITE(172178), nullptr, uint32_t(0)); })))); set(self, NM(698), Value(t264574), SITE(172179)); t264574; });
(void)({ const double t264575 = 0.0; set(self, NM(757), Value(t264575), SITE(172180)); t264575; });
(void)({ const double t264576 = (-9.0); set(self, NM(256), Value(t264576), SITE(172181)); t264576; });
(void)({ const double t264577 = (-1000000000.0); set(self, NM(3493), Value(t264577), SITE(172182)); t264577; });
(void)({ const bool t264578 = false; set(self, NM(4086), Value(t264578), SITE(172183)); t264578; });
(void)({ const Value t264579 = null; set(self, NM(1773), t264579, SITE(172184)); t264579; });
(void)({ const double t264580 = (-1000000000.0); set(self, NM(1459), Value(t264580), SITE(172185)); t264580; });
(void)({ const double t264581 = (-1000000000.0); set(self, NM(3137), Value(t264581), SITE(172186)); t264581; });
(void)({ const Value t264582 = Value(array()); set(self, NM(454), t264582, SITE(172187)); t264582; });
(void)({ const Value t264583 = null; set(self, NM(472), t264583, SITE(172188)); t264583; });
(void)({ const double t264584 = 0.0; set(self, NM(144), Value(t264584), SITE(172189)); t264584; });
(void)({ const double t264585 = 0.0; set(self, NM(4078), Value(t264585), SITE(172190)); t264585; });
(void)({ const Value t264586 = Value(object()); set(self, NM(2205), t264586, SITE(172191)); t264586; });
(void)({ const Value t264587 = Value(object()); set(self, NM(4087), t264587, SITE(172192)); t264587; });
(void)({ const double t264588 = 0.0; set(self, NM(4088), Value(t264588), SITE(172193)); t264588; });
(void)({ const Value t264589 = null; set(self, NM(4089), t264589, SITE(172194)); t264589; });
(void)({ const Value t264590 = null; set(self, NM(626), t264590, SITE(172195)); t264590; });
(void)({ const double t264592 = (70.0 + (90.0 * num(({ const Value t264591 = self; invoke(t264591, NM(1391), SITE(172196), nullptr, uint32_t(0)); })))); set(self, NM(634), Value(t264592), SITE(172197)); t264592; });
(void)({ const Value t264593 = Value(array()); set(self, NM(51), t264593, SITE(172198)); t264593; });
(void)({ const double t264594 = 3.0; set(self, NM(211), Value(t264594), SITE(172199)); t264594; });
(void)({ const Value t264596 = ({ const Value t264595 = get(self, NM(1912), SITE(172200)); !t264595.none() ? t264595 : Value(0.0); }); set(self, NM(1912), t264596, SITE(172201)); t264596; });
return undefined;
}
// function 161097
Value w19101(const Call& c) { (void)c;     Value q2_110374 = c[0]; 
return Value(less(element(q2_110374, 2.0), Value(0.03), 1));
}
// play 161236
Value w19115(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110416 = c[0]; 
return ({ const Value t265819 = self; ({ const Value t265820[] = {q2_110416}; invoke(t265819, NM(467), SITE(173358), t265820, uint32_t(1)); }); });
}
// function 161756
Value w19179(const Call& c) { (void)c;   const Value c2_110638 = c.fn->held_()[0]; const Value b_110639 = c.fn->held_()[1];  Value ok2_110640 = c[0]; Value no_110641 = c[1]; 
Value p_110642 = ({ const Value t266684 = c2_110638; ({ const Value t266685[] = {({ const Value t266686 = b_110639; ({ const Value t266687[] = {Value(0.0)}; invoke(t266686, NM(74), SITE(174162), t266687, uint32_t(1)); }); }), ok2_110640, no_110641}; invoke(t266684, NM(4064), SITE(174163), t266685, uint32_t(3)); }); });
(void)({ Value t266689; t266689 = ({ const Value t266690 = p_110642; if (t266690.none()) goto L266688; const Value t266691 = get(t266690, NM(1340), SITE(174164)); if (t266691.none()) goto L266688; ({ const Value t266692[] = {ok2_110640, no_110641}; call(t266691, t266690, t266692, uint32_t(2)); }); }); L266688: t266689; });
return undefined;
}
// db3 162297
Value w19222(const Call& c) { (void)c;     Value v_110895 = c[0]; 
return Value(Jpow(10.0, (num(v_110895) / 20.0)));
}
// turn 162358
Value w19229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267552 = c[0]; if (t267552.undef()) t267552 = Value(0.25); Value s2_110908 = t267552; 
if (truthy(({ const Value t267554 = get(self, NM(143), SITE(175007)); !truthy(t267554) ? t267554 : Value(({ Value t267553 = get(self, NM(2220), SITE(175008)); equal(t267553, get(get(self, NM(140), SITE(175009)), NM(2220), SITE(175010))); })); }))) {
{ try {
(void)({ const Value t267556 = get(get(self, NM(143), SITE(175011)), NM(881), SITE(175012)); ({ const Value t267557[] = {({ const Value t267558 = self; invoke(t267558, NM(881), SITE(175013), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(175014)), NM(4043), SITE(175015)), s2_110908}; invoke(t267556, NM(4045), SITE(175016), t267557, uint32_t(3)); }); });
(void)({ const Value t267559 = get(get(self, NM(568), SITE(175017)), NM(4063), SITE(175018)); ({ const Value t267560[] = {element(({ Value t267561 = G.PLACE3_5404; element(t267561, get(self, NM(967), SITE(175019))); }), 1.0), get(get(self, NM(2220), SITE(175020)), NM(4043), SITE(175021)), Value((num(s2_110908) / 3.0))}; invoke(t267559, NM(4045), SITE(175022), t267560, uint32_t(3)); }); });
}
 catch (Thrown& t267555) { (void)t267555; 
} }
}
return undefined;
}
// function 162371
Value w19234(const Call& c) { (void)c;   const Value r4_110910 = c.fn->held_()[0];  Value k_110917 = c[0]; 
return element(r4_110910, k_110917);
}
// plan 163246
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111381 = c[0]; Value h4_111382 = c[1]; 
Value A3_111383 = ({ Value t268939 = G.ART2_708; element(t268939, get(self, NM(532), SITE(176266))); }); Value v_111384 = get(self, NM(296), SITE(176267)); Value len3_111385 = lengthOf(A3_111383, SITE(176268)); double k_111386 = ({ double t268942 = (num(w_111381) / num(({ Value t268940 = add(len3_111385, Value(G.LEFT2_5432)); add(t268940, Value(G.RIGHT2_5433)); }))); double t268943 = ({ double t268941 = (num(h4_111382) * 0.43); (t268941 / num(get(A3_111383, NM(42), SITE(176269)))); }); Jmin(Jmin(t268942, t268943), (num(h4_111382) * 0.3)); }); double g_111387 = Jround((num(h4_111382) - num(({ const Value t268944[] = {Value((0.96 * k_111386)), Value((num(h4_111382) * 0.15)), Value((num(h4_111382) * 0.27))}; call(G.clamp28_5428, undefined, t268944, uint32_t(3)); })))); double rest5_111388 = (num(w_111381) - (k_111386 * num(({ Value t268945 = add(len3_111385, Value(G.LEFT2_5432)); add(t268945, Value(G.RIGHT2_5433)); }))));
(void)({ const double t268946 = k_111386; set(v_111384, NM(152), Value(t268946), SITE(176270)); t268946; });
(void)({ const double t268947 = g_111387; set(v_111384, NM(8), Value(t268947), SITE(176271)); t268947; });
(void)({ const Value t268948 = w_111381; set(v_111384, NM(4), t268948, SITE(176272)); t268948; });
(void)({ const Value t268949 = h4_111382; set(v_111384, NM(140), t268949, SITE(176273)); t268949; });
(void)({ const double t268951 = ({ double t268950 = ((G.LEFT2_5432 * k_111386) + (rest5_111388 * 0.47)); (t268950 - (num(get(A3_111383, NM(394), SITE(176274))) * k_111386)); }); set(self, NM(331), Value(t268951), SITE(176275)); t268951; });
(void)({ const double t268952 = (rest5_111388 / k_111386); set(self, NM(2257), Value(t268952), SITE(176276)); t268952; });
(void)({ const double t268953 = (g_111387 - (0.3 * k_111386)); set(self, NM(158), Value(t268953), SITE(176277)); t268953; });
(void)({ const double t268954 = (g_111387 - (0.2 * k_111386)); set(self, NM(456), Value(t268954), SITE(176278)); t268954; });
Value sw_111389 = ({ const Value t268955[] = {Value((num(w_111381) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp28_5428, undefined, t268955, uint32_t(3)); });
double y02_111390 = Jmax(15.0, (num(h4_111382) * 0.1)); Value sh4_111391 = ({ const Value t268956[] = {Value((((g_111387 - (num(get(A3_111383, NM(42), SITE(176279))) * k_111386)) - 7.0) - y02_111390)), Value(38.0), Value((num(sw_111389) * 0.46))}; call(G.clamp28_5428, undefined, t268956, uint32_t(3)); });
Value E2_111392 = ({ Value t268958; t268958 = ({ const Value t268959 = get(A3_111383, NM(313), SITE(176280)); if (t268959.none()) goto L268957; element(t268959, 0.0); }); L268957: t268958; }); double hose2_111393 = (truthy(({ const Value t268968 = ({ const Value t268966 = ({ const Value t268965 = ({ const Value t268964 = E2_111392; !truthy(t268964) ? t268964 : Value(!truthy(({ const Value t268963[] = {get(self, NM(532), SITE(176285))}; call(G.stubs_2521, undefined, t268963, uint32_t(1)); }))); }); !truthy(t268965) ? t268965 : Value(!equal(get(get(self, NM(2217), SITE(176286)), NM(83), SITE(176287)), TX(529))); }); !truthy(t268966) ? t268966 : Value(less(get(E2_111392, NM(8), SITE(176288)), Value(1.6), 2)); }); !truthy(t268968) ? t268968 : Value(({ Value t268967 = get(E2_111392, NM(7), SITE(176289)); less(t268967, add(get(A3_111383, NM(394), SITE(176290)), Value(0.5)), 2); })); })) ? (num(({ const Value t268960 = get(self, NM(296), SITE(176281)); ({ const Value t268961[] = {Value(({ Value t268962 = get(E2_111392, NM(7), SITE(176282)); Jmin(num(t268962), num(get(A3_111383, NM(394), SITE(176283)))); }))}; invoke(t268960, NM(481), SITE(176284), t268961, uint32_t(1)); }); })) - (0.7 * k_111386)) : 0.0);
if (truthy(hose2_111393)) {
(void)(sw_111389 = ({ const Value t268969[] = {Value((num(add(({ const Value t268970 = get(self, NM(296), SITE(176291)); ({ const Value t268971[] = {get(A3_111383, NM(166), SITE(176292))}; invoke(t268970, NM(481), SITE(176293), t268971, uint32_t(1)); }); }), Value((1.95 * k_111386)))) - hose2_111393)), Value(Jmin(130.0, num(sw_111389))), sw_111389}; call(G.clamp28_5428, undefined, t268969, uint32_t(3)); }));
}
(void)({ const Value t268977 = listed({({ const Value t268972[] = {Value(Jmax(({ Value t268976 = ({ const Value t268973 = get(self, NM(296), SITE(176294)); ({ const Value t268974[] = {Value((num(({ Value t268975 = get(A3_111383, NM(394), SITE(176295)); add(t268975, get(A3_111383, NM(166), SITE(176296))); })) / 2.0))}; invoke(t268973, NM(481), SITE(176297), t268974, uint32_t(1)); }); }); (num(t268976) - (num(sw_111389) / 2.0)); }), hose2_111393)), Value(8.0), Value(((num(w_111381) - num(sw_111389)) - 8.0))}; call(G.clamp28_5428, undefined, t268972, uint32_t(3)); }), Value(y02_111390), sw_111389, sh4_111391}); set(self, NM(568), t268977, SITE(176298)); t268977; });
if (truthy(({ const Value t268979 = get(self, NM(103), SITE(176299)); !truthy(t268979) ? t268979 : ({ const Value t268978[] = {get(self, NM(532), SITE(176300))}; call(G.stubs_2521, undefined, t268978, uint32_t(1)); }); }))) {
{
double a2_111394 = (num(({ const Value t268980 = get(self, NM(296), SITE(176301)); ({ const Value t268981[] = {get(element(({ const Value t268982[] = {get(self, NM(532), SITE(176302))}; call(G.pipesOf2_2520, undefined, t268982, uint32_t(1)); }), 0.0), NM(7), SITE(176303))}; invoke(t268980, NM(481), SITE(176304), t268981, uint32_t(1)); }); })) - 8.0);
if (((a2_111394 - num(sw_111389)) < 8.0)) {
(void)(sw_111389 = Value(Jmax(100.0, (a2_111394 - 8.0))));
}
(void)({ const Value t268984 = listed({Value(Jmax(8.0, ({ Value t268983 = element(get(self, NM(568), SITE(176305)), 0.0); Jmin(num(t268983), (a2_111394 - num(sw_111389))); }))), Value(y02_111390), sw_111389, sh4_111391}); set(self, NM(568), t268984, SITE(176306)); t268984; });
}
}
return undefined;
}
// back 164353
Value w19470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111836 = c[0]; Value b_111837 = c[1]; const Value t270471 = c[2]; needObject(t270471); Value ground8_111838 = get(t270471, NM(611), SITE(177445)); Box* yh_111839 = box(get(t270471, NM(867), SITE(177446))); Value k_111840 = get(t270471, NM(152), SITE(177447)); Value eye5_111841 = get(t270471, NM(287), SITE(177448)); Value t270472 = get(t270471, NM(81), SITE(177449)); if (t270472.undef()) t270472 = Value(0.36); Value at19_111842 = t270472; Value t270473 = get(t270471, NM(456), SITE(177450)); if (t270473.undef()) t270473 = k_111840; Value base11_111843 = t270473; 
Value h4_111844 = get(self, NM(504), SITE(177451)); Value w_111845 = get(self, NM(446), SITE(177452));
if (!truthy(h4_111844)) {
return Value(false);
}
Value S44_111846 = ({ const Value t270474[] = {w_111845}; call(G.siteOf_4413, undefined, t270474, uint32_t(1)); }); bool strip6_111847 = !equal(get(self, NM(1274), SITE(177453)), Value(false)); Value foot8_111848 = ({ Value t270475 = yh_111839->v; add(t270475, Value((0.25 * num(k_111840)))); });
if (strip6_111847) {
(void)(yh_111839->v = Value(({ Value t270477 = ({ Value t270476 = get(b_111837, NM(8), SITE(177454)); add(t270476, Value(((num(foot8_111848) - num(get(b_111837, NM(8), SITE(177455)))) * 0.55))); }); Jmax(num(t270477), (num(foot8_111848) - ((equal(S44_111846, get(G.SITES_4404, NM(690), SITE(177456))) ? 0.9 : 1.2) * num(k_111840)))); })));
}
Value t_111849 = get(get(self, NM(3865), SITE(177457)), NM(633), SITE(177458)); Value sky3_111850 = ({ const Value t270478 = w_111845; ({ const Value t270479[] = {t_111849}; invoke(t270478, NM(544), SITE(177459), t270479, uint32_t(1)); }); }); double f3_111851 = (num(base11_111843) * G.D9_5446); double dz_111852 = Jmax((-8.0), ({ double t270480 = (f3_111851 / num(k_111840)); (t270480 - G.D9_5446); })); Value right2_111853 = ({ Value t270481 = get(b_111837, NM(7), SITE(177460)); add(t270481, get(b_111837, NM(4), SITE(177461))); }); Value own9_111854 = add(eye5_111841, Value(((num(get(b_111837, NM(4), SITE(177462))) * num(at19_111842)) / num(k_111840)))); double up6_111855 = ((num(ground8_111838) - num(yh_111839->v)) / num(k_111840)); double wide4_111856 = ((num(get(b_111837, NM(4), SITE(177463))) / 2.0) / f3_111851); double lift6_111857 = (({ Value t270482 = yh_111839->v; (num(t270482) - num(get(b_111837, NM(8), SITE(177464)))); }) / f3_111851); double az_111858 = ({ Value t270485 = get(get(sky3_111850, NM(501), SITE(177465)), NM(550), SITE(177466)); (num(t270485) - (num(({ const Value t270483 = w_111845; ({ const Value t270484[] = {get(self, NM(103), SITE(177467))}; invoke(t270483, NM(669), SITE(177468), t270484, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111859 = ({ const Value t270486 = get(self, NM(133), SITE(177469)); ({ const Value t270487[] = {made(SHAPE(2685), {Value(({ Value t270488 = get(get(sky3_111850, NM(501), SITE(177470)), NM(547), SITE(177471)); (num(t270488) / G.RAD10_5441); })), Value((az_111858 - ({ double t270489 = G.TAU67_5442; (t270489 * Jround((az_111858 / G.TAU67_5442))); }))), Value((-std::sin(num(get(get(sky3_111850, NM(501), SITE(177472)), NM(550), SITE(177473)))))), Value((less(get(get(sky3_111850, NM(548), SITE(177478)), NM(547), SITE(177479)), Value(0.0), 1) ? ({ Value t270491 = get(get(sky3_111850, NM(548), SITE(177474)), NM(66), SITE(177475)); (num(t270491) * num(({ const Value t270490[] = {get(get(sky3_111850, NM(548), SITE(177476)), NM(547), SITE(177477)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t270490, uint32_t(3)); }))); }) : 0.0)), t_111849, get(w_111845, NM(516), SITE(177480)), get(h4_111844, NM(551), SITE(177481)), get(h4_111844, NM(612), SITE(177482)), get(h4_111844, NM(542), SITE(177483)), get(h4_111844, NM(564), SITE(177484)), get(h4_111844, NM(729), SITE(177485)), get(h4_111844, NM(730), SITE(177486)), get(h4_111844, NM(795), SITE(177487)), get(h4_111844, NM(359), SITE(177488)), ({ const Value t270492[] = {h4_111844}; call(G.heavyOf_2417, undefined, t270492, uint32_t(1)); }), get(h4_111844, NM(1111), SITE(177489)), ({ const Value t270493 = get(h4_111844, NM(1073), SITE(177490)); truthy(t270493) ? t270493 : Value(0.0); }), Value(wide4_111856), Value(lift6_111857), get(get(w_111845, NM(104), SITE(177491)), NM(189), SITE(177492))})}; invoke(t270486, NM(75), SITE(177493), t270487, uint32_t(1)); }); });
(void)({ const Value t270496 = ({ const Value t270495 = self; Value t270494 = get(t270495, NM(1144), SITE(177494)); if (!truthy(t270494)) { t270494 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270495, NM(1144), t270494, SITE(177495)); } t270494; }); ({ const Value t270497[] = {get(self, NM(507), SITE(177496))}; invoke(t270496, NM(428), SITE(177497), t270497, uint32_t(1)); }); });
Value V5_111860 = get(self, NM(545), SITE(177498));
(void)({ const Value t270498 = V5_111860; ({ const Value t270499[] = {h4_111844, L5_111859, get(self, NM(507), SITE(177499)), own9_111854}; invoke(t270498, NM(1293), SITE(177500), t270499, uint32_t(4)); }); });
Value PX_111861 = Value(function(w19471, "PX", 2, {b_111837, at19_111842, own9_111854, Value(f3_111851), Value(dz_111852)}, 2)); Value PY_111862 = Value(function(w19472, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111839), 0), Value(up6_111855), Value(f3_111851), Value(dz_111852)}, 2)); Value cover3_111863 = ({ const Value t270500[] = {({ const Value t270501 = get(h4_111844, NM(1073), SITE(177501)); truthy(t270501) ? t270501 : Value(0.0); })}; call(G.clamp4_264, undefined, t270500, uint32_t(1)); }); Value snow2_111864 = ({ const Value t270502[] = {get(L5_111859, NM(104), SITE(177502)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t270503 = (0.22 + (0.16 * num(get(L5_111859, NM(548), SITE(177503))))); (t270503 + (0.62 * num(get(L5_111859, NM(502), SITE(177504))))); }))}; call(G.mixc3_2577, undefined, t270502, uint32_t(3)); }); Value day17_111866 = get(L5_111859, NM(502), SITE(177505)); double lit8_111867 = ({ Value t270508 = ({ const Value t270504[] = {get(L5_111859, NM(577), SITE(177506)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2612, undefined, t270504, uint32_t(5)); }); Jmax(num(t270508), (truthy(({ const bool t270507 = strip6_111847; !t270507 ? Value(t270507) : get(S44_111846, NM(549), SITE(177509)); })) ? ({ Value t270506 = ({ const Value t270505[] = {Value((9.0 - num(get(L5_111859, NM(577), SITE(177507))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t270505, uint32_t(3)); }); (num(t270506) * (1.0 - (0.5 * num(get(L5_111859, NM(502), SITE(177508)))))); }) : 0.0)); }); double need3_111868 = ({ double t270511 = (num(({ const Value t270509[] = {get(h4_111844, NM(542), SITE(177510)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t270509, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111867, t270511), (num(({ const Value t270510[] = {get(h4_111844, NM(1255), SITE(177511)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t270510, uint32_t(3)); })) * 0.6)); });
Value R6_111869 = ({ const Value t270515 = ({ Value t270513; t270513 = ({ const Value t270514 = get(get(w_111845, NM(104), SITE(177512)), NM(649), SITE(177513)); if (t270514.none()) goto L270512; element(t270514, get(h4_111844, NM(623), SITE(177514))); }); L270512: t270513; }); truthy(t270515) ? t270515 : Value(object()); }); Value g0_111870 = (equal(Value(kindOf(get(R6_111869, NM(611), SITE(177518)))), TX(505)) ? ({ const Value t270516 = R6_111869; ({ const Value t270517[] = {Value(Jmod(num(({ Value t270518 = get(w_111845, NM(576), SITE(177515)); add(t270518, Value((num(t_111849) / 24.0))); })), 365.0))}; invoke(t270516, NM(611), SITE(177516), t270517, uint32_t(1)); }); }) : get(R6_111869, NM(611), SITE(177517))); Value soil_111871 = f19473(({ const Value t270519 = L5_111859; ({ const Value t270520[] = {(truthy(({ const Value t270521 = global(NM(122), SITE(177519)); ({ const Value t270522[] = {g0_111870}; invoke(t270521, NM(773), SITE(177520), t270522, uint32_t(1)); }); })) ? g0_111870 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t270519, NM(193), SITE(177521), t270520, uint32_t(1)); }); }), cover3_111863, snow2_111864); Value pale2_111872 = ({ const Value t270523[] = {get(L5_111859, NM(49), SITE(177522)), G.WHITE34_5443, Value((0.12 * num(day17_111866)))}; call(G.mixc3_2577, undefined, t270523, uint32_t(3)); }); Value line10_111873 = ({ const Value t270524[] = {({ const Value t270525[] = {soil_111871, ({ const Value t270526 = L5_111859; ({ const Value t270527[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t270526, NM(193), SITE(177523), t270527, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2577, undefined, t270525, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2577, undefined, t270524, uint32_t(3)); }); Value K2_111874 = ({ const Value t270534 = made(SHAPE(2686), {c2_111836, b_111837, right2_111853, ({ Value t270528 = get(b_111837, NM(8), SITE(177524)); add(t270528, get(b_111837, NM(140), SITE(177525))); }), get(self, NM(212), SITE(177526)), get(w_111845, NM(104), SITE(177527)), made(SHAPE(2687), {({ const Value t270529 = get(self, NM(296), SITE(177528)); truthy(t270529) ? t270529 : Value(0.0); }), t_111849, own9_111854}), own9_111854, Value(std::fabs(num(({ const Value t270530 = get(self, NM(296), SITE(177529)); truthy(t270530) ? t270530 : Value(0.0); })))), ({ const Value t270531 = get(self, NM(296), SITE(177530)); truthy(t270531) ? t270531 : Value(0.0); }), Value(f3_111851), k_111840, Value(dz_111852), PX_111861, PY_111862, Value(up6_111855), yh_111839->v, Value((num(own9_111854) - ((num(get(b_111837, NM(4), SITE(177531))) * num(at19_111842)) / num(k_111840)))), add(own9_111854, Value((({ Value t270532 = get(b_111837, NM(4), SITE(177532)); (num(t270532) * (1.0 - num(at19_111842))); }) / num(k_111840)))), L5_111859, line10_111873, pale2_111872, cover3_111863, h4_111844, get(self, NM(507), SITE(177533)), G.css2_2576, G.mixc3_2577, G.WHITE34_5443, G.LAMP9_5444, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t270533 = get(self, NM(296), SITE(177534)); truthy(t270533) ? t270533 : Value(0.0); }))) * 0.03)), own9_111854, get(get(w_111845, NM(104), SITE(177535)), NM(649), SITE(177536)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111844, NM(730), SITE(177537))))) * 55.0)))), Value(need3_111868), Value(need3_111868)}); set(self, NM(1204), t270534, SITE(177538)); t270534; });
(void)({ const Value t270535 = global(NM(50), SITE(177539)); ({ const Value t270536[] = {K2_111874, made(SHAPE(2688), {at19_111842, foot8_111848, S44_111846, snow2_111864, k_111840})}; invoke(t270535, NM(55), SITE(177540), t270536, uint32_t(2)); }); });
if (truthy(({ const bool t270537 = strip6_111847; !t270537 ? Value(t270537) : get(S44_111846, NM(491), SITE(177541)); }))) {
{
(void)({ const Value t270539 = ({ const Value t270538[] = {get(L5_111859, NM(13), SITE(177542))}; call(G.css2_2576, undefined, t270538, uint32_t(1)); }); set(c2_111836, NM(27), t270539, SITE(177543)); t270539; });
(void)({ const Value t270540 = c2_111836; ({ const Value t270541[] = {get(b_111837, NM(7), SITE(177544)), get(b_111837, NM(8), SITE(177545)), get(b_111837, NM(4), SITE(177546)), get(b_111837, NM(140), SITE(177547))}; invoke(t270540, NM(46), SITE(177548), t270541, uint32_t(4)); }); });
(void)({ const Value t270542 = self; ({ const Value t270543[] = {K2_111874, ({ const Value t270544 = L5_111859; ({ const Value t270545[] = {get(S44_111846, NM(1565), SITE(177549))}; invoke(t270544, NM(193), SITE(177550), t270545, uint32_t(1)); }); }), Value(need3_111868), snow2_111864, soil_111871}; invoke(t270542, NM(1512), SITE(177551), t270543, uint32_t(5)); }); });
return K2_111874;
}
}
if (strip6_111847) {
{
Value e_111882 = ({ const Value t270549 = ({ Value t270547; t270547 = ({ const Value t270548 = get(get(w_111845, NM(104), SITE(177552)), NM(1464), SITE(177553)); if (t270548.none()) goto L270546; get(t270548, NM(287), SITE(177554)); }); L270546: t270547; }); truthy(t270549) ? t270549 : Value(1.9); });
(void)({ Value t270551 = get(self, NM(212), SITE(177556)); ({ const Value t270550 = get(self, NM(507), SITE(177555)); set(t270551, NM(507), t270550, SITE(177557)); t270550; }); });
Value B14_111883 = ({ Obj* t270552 = object(2); copyInto(t270552, b_111837); t270552->put(NM(140), Value(((num(foot8_111848) - num(get(b_111837, NM(8), SITE(177558)))) + 3.0))); Value{t270552}; });
(void)({ Value t270557 = get(self, NM(212), SITE(177559)); f2279(c2_111836, B14_111883, t270557, made(SHAPE(2689), {add(get(self, NM(103), SITE(177560)), own9_111854), ({ const Value t270553 = get(self, NM(296), SITE(177561)); truthy(t270553) ? t270553 : Value(0.0); }), t_111849, get(self, NM(507), SITE(177562)), at19_111842, base11_111843, Value((-dz_111852)), Value(({ double t270556 = ({ Value t270555 = ({ Value t270554 = yh_111839->v; add(t270554, Value((num(base11_111843) * num(e_111882)))); }); (num(t270555) - num(get(b_111837, NM(8), SITE(177563)))); }); (t270556 / num(get(B14_111883, NM(140), SITE(177564)))); })), TX(1970), Value(0.0), Value((truthy(get(S44_111846, NM(1520), SITE(177565))) ? 200.0 : 0.0))})); });
(void)({ const Value t270558 = V5_111860; ({ const Value t270559[] = {K2_111874}; invoke(t270558, NM(544), SITE(177566), t270559, uint32_t(1)); }); });
Value as_111884 = ({ const Value t270560 = L5_111859; ({ const Value t270561[] = {({ const Value t270562 = get(S44_111846, NM(1565), SITE(177567)); truthy(t270562) ? t270562 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270560, NM(193), SITE(177568), t270561, uint32_t(1)); }); });
(void)({ const Value t270563 = self; ({ const Value t270564[] = {K2_111874, as_111884, Value(need3_111868), snow2_111864, soil_111871}; invoke(t270563, NM(1512), SITE(177569), t270564, uint32_t(5)); }); });
return K2_111874;
}
}
(void)({ const Value t270566 = ({ const Value t270565[] = {get(L5_111859, NM(506), SITE(177570))}; call(G.css2_2576, undefined, t270565, uint32_t(1)); }); set(c2_111836, NM(27), t270566, SITE(177571)); t270566; });
(void)({ const Value t270567 = c2_111836; ({ const Value t270568[] = {get(b_111837, NM(7), SITE(177572)), Value((num(yh_111839->v) - 1.0)), get(b_111837, NM(4), SITE(177573)), Value((({ Value t270570 = ({ Value t270569 = get(b_111837, NM(8), SITE(177574)); add(t270569, get(b_111837, NM(140), SITE(177575))); }); (num(t270570) - num(yh_111839->v)); }) + 1.0))}; invoke(t270567, NM(46), SITE(177576), t270568, uint32_t(4)); }); });
(void)({ Value t270572 = get(b_111837, NM(7), SITE(177577)); Value t270573 = get(b_111837, NM(8), SITE(177578)); Value t270574 = get(b_111837, NM(4), SITE(177579)); f2264(c2_111836, L5_111859, t270572, t270573, t270574, (({ Value t270571 = yh_111839->v; (num(t270571) - num(get(b_111837, NM(8), SITE(177580)))); }) + 1.0), undefined); });
(void)({ const Value t270575 = self; ({ const Value t270576[] = {K2_111874}; invoke(t270575, NM(3180), SITE(177581), t270576, uint32_t(1)); }); });
(void)({ const Value t270577 = V5_111860; ({ const Value t270578[] = {K2_111874}; invoke(t270577, NM(544), SITE(177582), t270578, uint32_t(1)); }); });
Value tall2_111875 = ({ const Value t270580 = ({ Value t270579 = made(SHAPE(2690), {Value(3.4), Value(1.6)}); element(t270579, get(get(w_111845, NM(104), SITE(177583)), NM(80), SITE(177584))); }); truthy(t270580) ? t270580 : Value(1.0); }); double H7_111876 = ({ Value t270581 = yh_111839->v; (num(t270581) - num(get(b_111837, NM(8), SITE(177585)))); });
for (Walk t270582(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t270582.next();) { const Value t270583 = listOf(t270582.now()); Value e_111885 = element(t270583, 0.0); Value a2_111886 = element(t270583, 1.0); Value sp_111887 = element(t270583, 2.0); Value far8_111888 = element(t270583, 3.0);
{
double veil4_111889 = (1.0 - std::exp(({ double t270584 = ((-3.912) * (truthy(e_111885) ? 1500.0 : 9000.0)); (t270584 / num(get(h4_111844, NM(730), SITE(177586)))); }))); Value col_111890 = ({ const Value t270585[] = {soil_111871, get(L5_111859, NM(506), SITE(177587)), Value(Jmax(num(far8_111888), veil4_111889))}; call(G.mixc3_2577, undefined, t270585, uint32_t(3)); }); double seen4_111891 = (1.0 - num(({ const Value t270586[] = {Value(veil4_111889), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270586, uint32_t(3)); })));
if ((seen4_111891 < 0.02)) {
continue;
}
(void)({ const Value t270588 = ({ const Value t270587[] = {col_111890, Value(seen4_111891)}; call(G.css2_2576, undefined, t270587, uint32_t(2)); }); set(c2_111836, NM(27), t270588, SITE(177588)); t270588; });
(void)({ const Value t270589 = c2_111836; invoke(t270589, NM(119), SITE(177589), nullptr, uint32_t(0)); });
(void)({ const Value t270590 = c2_111836; ({ const Value t270591[] = {get(b_111837, NM(7), SITE(177590)), add(yh_111839->v, Value(1.0))}; invoke(t270590, NM(326), SITE(177591), t270591, uint32_t(2)); }); });
double sc_111892 = (60.0 * (truthy(e_111885) ? 0.8 : 1.0)); double off3_111893 = ((num(own9_111854) * num(sp_111887)) * sc_111892);
{ double x_111894 = ({ double t270593 = (num(get(b_111837, NM(7), SITE(177592))) - 8.0); (t270593 - Jmod((Jmod(num(add(get(b_111837, NM(7), SITE(177593)), Value(off3_111893))), 8.0) + 8.0), 8.0)); });
for (; ({ double t270594 = x_111894; less(Value(t270594), add(right2_111853, Value(8.0)), 2); }); (void)(x_111894 = (x_111894 + 8.0))) {
{
double u_111895 = ((x_111894 + off3_111893) / sc_111892);
(void)({ const Value t270595 = c2_111836; ({ const Value t270596[] = {Value(x_111894), Value(({ Value t270602 = yh_111839->v; (num(t270602) - Jmin((H7_111876 * 0.7), ({ double t270601 = ({ double t270597 = (H7_111876 * num(a2_111886)); (t270597 * num((truthy(e_111885) ? Value(1.0) : tall2_111875))); }); (t270601 * ({ double t270600 = (0.75 + (0.5 * num(({ const Value t270598[] = {get(w_111845, NM(516), SITE(177594)), add(Value(1501.0), e_111885), Value((u_111895 * 0.5))}; call(G.noise_269, undefined, t270598, uint32_t(3)); })))); (t270600 + (0.25 * num(({ const Value t270599[] = {get(w_111845, NM(516), SITE(177595)), add(Value(1503.0), e_111885), Value((u_111895 * 1.7))}; call(G.noise_269, undefined, t270599, uint32_t(3)); })))); })); }))); }))}; invoke(t270595, NM(276), SITE(177596), t270596, uint32_t(2)); }); });
}
} }
(void)({ const Value t270603 = c2_111836; ({ const Value t270604[] = {right2_111853, add(yh_111839->v, Value(1.0))}; invoke(t270603, NM(276), SITE(177597), t270604, uint32_t(2)); }); });
(void)({ const Value t270605 = c2_111836; invoke(t270605, NM(204), SITE(177598), nullptr, uint32_t(0)); });
}
}
{
Value q2_111896 = ({ const Value t270606 = c2_111836; ({ const Value t270607[] = {Value(0.0), yh_111839->v, Value(0.0), ground8_111838}; invoke(t270606, NM(301), SITE(177599), t270607, uint32_t(4)); }); });
(void)({ const Value t270608 = q2_111896; ({ const Value t270609[] = {Value(0.0), ({ const Value t270610[] = {({ const Value t270611[] = {soil_111871, get(L5_111859, NM(506), SITE(177600)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111844, NM(730), SITE(177601)))))))))}; call(G.mixc3_2577, undefined, t270611, uint32_t(3)); })}; call(G.css2_2576, undefined, t270610, uint32_t(1)); })}; invoke(t270608, NM(45), SITE(177602), t270609, uint32_t(2)); }); });
(void)({ const Value t270612 = q2_111896; ({ const Value t270613[] = {Value(1.0), ({ const Value t270614[] = {soil_111871}; call(G.css2_2576, undefined, t270614, uint32_t(1)); })}; invoke(t270612, NM(45), SITE(177603), t270613, uint32_t(2)); }); });
(void)({ const Value t270615 = q2_111896; set(c2_111836, NM(27), t270615, SITE(177604)); t270615; });
(void)({ const Value t270616 = c2_111836; ({ const Value t270617[] = {get(b_111837, NM(7), SITE(177605)), yh_111839->v, get(b_111837, NM(4), SITE(177606)), Value(({ Value t270619 = ({ Value t270618 = get(b_111837, NM(8), SITE(177607)); add(t270618, get(b_111837, NM(140), SITE(177608))); }); (num(t270619) - num(yh_111839->v)); }))}; invoke(t270616, NM(46), SITE(177609), t270617, uint32_t(4)); }); });
}
(void)({ const Value t270620 = self; ({ const Value t270621[] = {K2_111874, ({ const Value t270622 = L5_111859; ({ const Value t270623[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t270622, NM(193), SITE(177610), t270623, uint32_t(1)); }); }), Value(need3_111868), snow2_111864, soil_111871}; invoke(t270620, NM(1512), SITE(177611), t270621, uint32_t(5)); }); });
return K2_111874;
}
// function 164726
Value w19518(const Call& c) { (void)c;     Value v_112201 = c[0]; 
return Value((num(v_112201) * 255.0));
}
// function 164819
Value w19531(const Call& c) { (void)c;     Value p_112285 = c[0]; Value q2_112286 = c[1]; 
return Value(({ Value t271447 = get(p_112285, NM(522), SITE(178279)); (num(t271447) - num(get(q2_112286, NM(522), SITE(178280)))); }));
}
// lies 164852
Value w19534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112311 = c[0]; Value S44_112312 = c[1]; 
Value M7_112313 = get(self, NM(4193), SITE(178283));
if (((!truthy(M7_112313) || !equal(get(M7_112313, NM(1903), SITE(178284)), S44_112312)) || ({ Value t271452 = get(M7_112313, NM(1758), SITE(178285)); !equal(t271452, get(self, NM(1758), SITE(178286))); }))) {
{
(void)(M7_112313 = ({ const Value t271453 = construct(global(NM(653), SITE(178287)), nullptr, uint32_t(0)); set(self, NM(4193), t271453, SITE(178288)); t271453; }));
(void)({ const Value t271454 = S44_112312; set(M7_112313, NM(1903), t271454, SITE(178289)); t271454; });
(void)({ Value t271456 = M7_112313; ({ const Value t271455 = get(self, NM(1758), SITE(178290)); set(t271456, NM(1758), t271455, SITE(178291)); t271455; }); });
}
}
Value l_112314 = ({ const Value t271457 = M7_112313; ({ const Value t271458[] = {n3_112311}; invoke(t271457, NM(75), SITE(178292), t271458, uint32_t(1)); }); });
if (!truthy(l_112314)) {
{
if (less(get(M7_112313, NM(111), SITE(178293)), Value(40.0), 1)) {
(void)({ const Value t271459 = M7_112313; invoke(t271459, NM(478), SITE(178294), nullptr, uint32_t(0)); });
}
(void)({ const Value t271460 = M7_112313; ({ const Value t271461[] = {n3_112311, (l_112314 = ({ const Value t271464 = ({ double t271462 = (num(n3_112311) * 50.0); double t271463 = ((num(n3_112311) * 50.0) + 50.0); f4452(S44_112312, Value(t271462), Value(t271463), get(self, NM(1758), SITE(178295))); }); ({ const Value t271465[] = {Value(function(w19535, "", 1, {n3_112311}, 2))}; invoke(t271464, NM(70), SITE(178296), t271465, uint32_t(1)); }); }))}; invoke(t271460, NM(76), SITE(178297), t271461, uint32_t(2)); }); });
}
}
return l_112314;
}
// function 165123
Value w19575(const Call& c) { (void)c;   const Value to2_112467 = c.fn->held_()[0]; const Value x_112441 = c.fn->held_()[1];  Value q2_112482 = c[0]; Value i_112483 = c[1]; 
const Value t271732 = listOf(({ const Value t271731[] = {q2_112482}; call(to2_112467, undefined, t271731, uint32_t(1)); })); Value u_112484 = element(t271732, 0.0); Value v_112485 = element(t271732, 1.0);
if (truthy(i_112483)) {
(void)({ const Value t271733 = x_112441; ({ const Value t271734[] = {u_112484, v_112485}; invoke(t271733, NM(276), SITE(178485), t271734, uint32_t(2)); }); });
} else {
(void)({ const Value t271735 = x_112441; ({ const Value t271736[] = {u_112484, v_112485}; invoke(t271735, NM(326), SITE(178486), t271736, uint32_t(2)); }); });
}
return undefined;
}
// turnOf 166594
Value w19677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112974 = c[0]; Value v_112975 = c[1]; 
Value W9_112976 = get(self, NM(2537), SITE(180042));
Value a2_112977 = Value(0.0); Value d_112978 = Value(0.0);
for (Keys t273262(W9_112976); t273262.next();) { Value k_112980 = t273262.now();
if ((equal(k_112980, TX(5353)) || equal(k_112980, TX(31)))) {
(void)(a2_112977 = ({ Value t273263 = a2_112977; add(t273263, element(W9_112976, k_112980)); }));
} else {
(void)(d_112978 = ({ Value t273264 = d_112978; add(t273264, element(W9_112976, k_112980)); }));
}
}
Value x_112979 = ({ const Value t273265[] = {({ Value t273269 = a2_112977; add(t273269, ({ const Value t273266 = get(self, NM(112), SITE(180043)); ({ const Value t273267[] = {({ const Value t273268[] = {d_112978, Value((-1.0)), Value(1.0)}; call(G.clamp33_5535, undefined, t273268, uint32_t(3)); }), q2_112974, v_112975}; invoke(t273266, NM(655), SITE(180044), t273267, uint32_t(3)); }); })); }), Value((-1.0)), Value(1.0)}; call(G.clamp33_5535, undefined, t273265, uint32_t(3)); });
return ({ const Value t273270 = (truthy(get(get(self, NM(3865), SITE(180045)), NM(2640), SITE(180046))) ? x_112979 : Value((-num(x_112979)))); truthy(t273270) ? t273270 : Value(0.0); });
}
// lefty 167823
Value w19779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1850), SITE(181810))) && !!truthy(get(self, NM(515), SITE(181811)))) && equal(get(get(get(self, NM(515), SITE(181812)), NM(104), SITE(181813)), NM(271), SITE(181814)), TX(13))) && !truthy(get(get(self, NM(515), SITE(181815)), NM(457), SITE(181816)))));
}
// way 168167
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113530 = c[0]; Value v_113531 = c[1]; Value was_113532 = c[2]; 
Value D11_113533 = get(self, NM(1107), SITE(182526)); Value f3_113534 = get(self, NM(685), SITE(182527)); Value note2_113535 = Value(function(w19804, "note2", 2, {self}, 2));
if (truthy(({ const Value t275597 = get(was_113532, NM(433), SITE(182528)); !truthy(t275597) ? t275597 : get(D11_113533, NM(610), SITE(182529)); }))) {
(void)({ const Value t275598[] = {TX(117), Value(5.0)}; call(note2_113535, undefined, t275598, uint32_t(2)); });
} else {
if (truthy(({ const Value t275599 = get(D11_113533, NM(3177), SITE(182530)); !truthy(t275599) ? t275599 : Value(!truthy(get(was_113532, NM(2062), SITE(182531)))); }))) {
{
(void)({ const Value t275600[] = {TX(14686), Value(4.5)}; call(note2_113535, undefined, t275600, uint32_t(2)); });
(void)({ Value t275606 = get(self, NM(781), SITE(182534)); ({ const Value t275605 = ({ const Value t275604 = ({ Value t275602; t275602 = ({ const Value t275603 = get(f3_113534, NM(756), SITE(182532)); if (t275603.none()) goto L275601; get(t275603, NM(83), SITE(182533)); }); L275601: t275602; }); truthy(t275604) ? t275604 : TX(54); }); set(t275606, NM(83), t275605, SITE(182535)); t275605; }); });
(void)({ Value t275612 = get(self, NM(781), SITE(182539)); ({ const Value t275611 = ({ const Value t275610 = ({ Value t275608; t275608 = ({ const Value t275609 = get(f3_113534, NM(756), SITE(182536)); if (t275609.none()) goto L275607; get(t275609, NM(103), SITE(182537)); }); L275607: t275608; }); !t275610.none() ? t275610 : get(self, NM(1912), SITE(182538)); }); set(t275612, NM(123), t275611, SITE(182540)); t275611; }); });
}
} else {
if (truthy(({ const Value t275614 = ({ const Value t275613 = get(was_113532, NM(3045), SITE(182541)); !truthy(t275613) ? t275613 : Value(!truthy(get(was_113532, NM(1197), SITE(182542)))); }); !truthy(t275614) ? t275614 : Value(!truthy(get(self, NM(143), SITE(182543)))); }))) {
{
if (!truthy(get(f3_113534, NM(756), SITE(182544)))) {
(void)({ const Value t275615[] = {TX(305), Value(3.5)}; call(note2_113535, undefined, t275615, uint32_t(2)); });
} else {
if (({ Value t275616 = get(D11_113533, NM(610), SITE(182545)); !equal(t275616, get(was_113532, NM(4244), SITE(182546))); })) {
(void)({ const Value t275617[] = {(truthy(get(D11_113533, NM(610), SITE(182547))) ? TX(2613) : TX(3561)), Value((truthy(get(D11_113533, NM(610), SITE(182548))) ? 2.3 : 2.0))}; call(note2_113535, undefined, t275617, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t275619 = ({ const Value t275618 = get(D11_113533, NM(638), SITE(182549)); !truthy(t275618) ? t275618 : Value(!truthy(get(was_113532, NM(1197), SITE(182550)))); }); !truthy(t275619) ? t275619 : Value(less(v_113531, Value(0.0), 1)); }))) {
(void)({ const Value t275620[] = {TX(1296), Value(3.0)}; call(note2_113535, undefined, t275620, uint32_t(2)); });
}
return undefined;
}
// car 168494
Value w19836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113700 = c.fn->held_()[0]; const Value w_113698 = c.fn->held_()[1]; const Value H7_113710 = c.fn->held_()[2];  Value c2_113783 = c[0]; Value px3_113784 = c[1]; Value py2_113785 = c[2]; Value k_113786 = c[3]; Value pitch_113787 = c[4]; Value now4_113788 = c[5]; 
double half6_113789 = (({ Value t276771 = get(element(G.ART2_708, i_113700), NM(166), SITE(184078)); (num(t276771) - num(get(element(G.ART2_708, i_113700), NM(394), SITE(184079)))); }) / 2.0); Value sc_113790 = get(self, NM(2217), SITE(184080));
(void)({ const Value t276772 = c2_113783; invoke(t276772, NM(35), SITE(184081), nullptr, uint32_t(0)); });
(void)({ const Value t276773 = c2_113783; ({ const Value t276774[] = {px3_113784, py2_113785}; invoke(t276773, NM(187), SITE(184082), t276774, uint32_t(2)); }); });
(void)({ const Value t276775 = c2_113783; ({ const Value t276776[] = {Value((-num(pitch_113787)))}; invoke(t276775, NM(279), SITE(184083), t276776, uint32_t(1)); }); });
(void)({ const Value t276777 = c2_113783; ({ const Value t276778[] = {Value((-num(px3_113784))), Value((-num(py2_113785)))}; invoke(t276777, NM(187), SITE(184084), t276778, uint32_t(2)); }); });
Value o2_113791 = made(SHAPE(2499), {Value(function(w19837, "X", 1, {px3_113784, Value(half6_113789), k_113786, self}, 2)), py2_113785, k_113786, w_113698, H7_113710});
Value mo_113792 = get(self, NM(1460), SITE(184085)); Value A3_113793 = element(G.ART2_708, i_113700);
if (truthy(get(mo_113792, NM(220), SITE(184086)))) {
(void)({ const Value t276779 = mo_113792; ({ const Value t276780[] = {c2_113783, px3_113784, py2_113785, k_113786, lengthOf(A3_113793, SITE(184087)), ({ const Value t276781 = self; invoke(t276781, NM(498), SITE(184088), nullptr, uint32_t(0)); })}; invoke(t276779, NM(394), SITE(184089), t276780, uint32_t(6)); }); });
}
(void)({ Value t276783 = get(sc_113790, NM(2040), SITE(184091)); ({ const bool t276782 = !truthy(get(self, NM(4267), SITE(184090))); set(t276783, NM(362), Value(t276782), SITE(184092)); t276782; }); });
(void)({ const Value t276784 = sc_113790; ({ const Value t276785[] = {c2_113783, o2_113791}; invoke(t276784, NM(1507), SITE(184093), t276785, uint32_t(2)); }); });
(void)({ const Value t276786 = sc_113790; ({ const Value t276787[] = {c2_113783, o2_113791, made(SHAPE(2772), {({ const Value t276788 = self; invoke(t276788, NM(498), SITE(184094), nullptr, uint32_t(0)); }), Value(less(({ Value t276790; t276790 = ({ const Value t276791 = get(self, NM(197), SITE(184095)); if (t276791.none()) goto L276789; get(t276791, NM(392), SITE(184096)); }); L276789: t276790; }), Value(0.05), 1)), ({ const Value t276792 = get(now4_113788, NM(190), SITE(184097)); truthy(t276792) ? t276792 : get(G.C_30, NM(39), SITE(184098)); }), get(now4_113788, NM(372), SITE(184099)), get(now4_113788, NM(66), SITE(184100)), get(mo_113792, NM(448), SITE(184101)), get(mo_113792, NM(698), SITE(184102))})}; invoke(t276786, NM(1146), SITE(184103), t276787, uint32_t(3)); }); });
if (truthy(({ const Value t276793 = get(mo_113792, NM(220), SITE(184104)); !truthy(t276793) ? t276793 : get(self, NM(695), SITE(184105)); }))) {
(void)({ const Value t276794 = mo_113792; ({ const Value t276795[] = {c2_113783, px3_113784, py2_113785, k_113786, lengthOf(A3_113793, SITE(184106)), get(A3_113793, NM(42), SITE(184107)), get(self, NM(1912), SITE(184108))}; invoke(t276794, NM(4271), SITE(184109), t276795, uint32_t(7)); }); });
}
(void)({ const Value t276796 = sc_113790; ({ const Value t276797[] = {c2_113783, o2_113791}; invoke(t276796, NM(149), SITE(184110), t276797, uint32_t(2)); }); });
(void)({ const Value t276798 = c2_113783; invoke(t276798, NM(40), SITE(184111), nullptr, uint32_t(0)); });
return undefined;
}
// band7 169611
Value f19964(double a2_114283, double b_114284, Value col_114285, Value x_114245, Value ZS_114267, double vx_114252, double eye5_114264, double bend4_114260, double K2_114262, double hy2_114253, double high4_114258) { 
(void)({ const Value t277844 = col_114285; set(x_114245, NM(27), t277844, SITE(185025)); t277844; });
(void)({ const Value t277845 = x_114245; invoke(t277845, NM(119), SITE(185026), nullptr, uint32_t(0)); });
{ double i_114286 = 0.0;
for (; ({ double t277847 = i_114286; less(Value(t277847), lengthOf(ZS_114267, SITE(185027)), 0); }); (i_114286 = (i_114286 + 1.0))) {
if (truthy(i_114286)) { (void)({ const Value t277848 = x_114245; ({ const Value t277849[] = {Value(f19962(a2_114283, element(ZS_114267, i_114286), vx_114252, eye5_114264, bend4_114260, K2_114262)), Value(f19963(element(ZS_114267, i_114286), hy2_114253, high4_114258, K2_114262))}; invoke(t277848, NM(276), SITE(185028), t277849, uint32_t(2)); }); });
 } else { (void)({ const Value t277850 = x_114245; ({ const Value t277851[] = {Value(f19962(a2_114283, element(ZS_114267, i_114286), vx_114252, eye5_114264, bend4_114260, K2_114262)), Value(f19963(element(ZS_114267, i_114286), hy2_114253, high4_114258, K2_114262))}; invoke(t277850, NM(326), SITE(185029), t277851, uint32_t(2)); }); });
 }
} }
{ double i_114287 = (num(lengthOf(ZS_114267, SITE(185030))) - 1.0);
for (; (i_114287 >= 0.0); (i_114287 = (i_114287 - 1.0))) {
(void)({ const Value t277853 = x_114245; ({ const Value t277854[] = {Value(f19962(b_114284, element(ZS_114267, i_114287), vx_114252, eye5_114264, bend4_114260, K2_114262)), Value(f19963(element(ZS_114267, i_114287), hy2_114253, high4_114258, K2_114262))}; invoke(t277853, NM(276), SITE(185031), t277854, uint32_t(2)); }); });
} }
(void)({ const Value t277855 = x_114245; invoke(t277855, NM(204), SITE(185032), nullptr, uint32_t(0)); });
return undefined;
}
// function 169829
Value w19976(const Call& c) { (void)c;   const Value ok2_114380 = c.fn->held_()[0]; const Value m3_114379 = c.fn->held_()[1];  Value n4_114384 = c[0]; 
return f19974(glue({TX(74), n4_114384, TX(978)}), m3_114379);
}
// axis 169906
Value w19992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114414 = c[0]; Value name_114415 = c[1]; Value dt_114416 = c[2]; 
Value v_114417 = ({ const Value t278110 = self; ({ const Value t278111[] = {p_114414, element(get(self, NM(16), SITE(185198)), name_114415)}; invoke(t278110, NM(1757), SITE(185199), t278111, uint32_t(2)); }); });
if ((less(v_114417, Value(0.02), 1) && less(v_114417, Value(0.98), 0))) {
(void)({ const bool t278112 = false; put(get(self, NM(4291), SITE(185200)), name_114415, Value(t278112)); t278112; });
}
(void)(v_114417 = ({ const Value t278113[] = {Value(({ double t278115 = ({ Value t278114 = v_114417; (num(t278114) - num(get(self, NM(2373), SITE(185201)))); }); (t278115 / (1.0 - (num(get(self, NM(2373), SITE(185202))) * 1.6))); }))}; call(G.clamp39_5627, undefined, t278113, uint32_t(1)); }));
if (truthy(element(get(self, NM(4291), SITE(185203)), name_114415))) {
{
Value old3_114418 = ({ const Value t278116 = element(get(self, NM(296), SITE(185204)), name_114415); truthy(t278116) ? t278116 : Value(0.0); }); double on14_114419 = (less(v_114417, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_114417 = Value((less(Value(on14_114419), old3_114418, 1) ? Jmin(1.0, num(add(old3_114418, Value((num(dt_114416) / 0.16))))) : Jmax(on14_114419, (num(old3_114418) - (num(dt_114416) / 0.09))))));
return v_114417;
}
}
return ({ const Value t278119 = ({ Value t278118 = listed({Value(std::sqrt(num(v_114417))), v_114417, Value(({ Value t278117 = v_114417; (num(t278117) * num(v_114417)); }))}); element(t278118, get(self, NM(722), SITE(185205))); }); !t278119.none() ? t278119 : v_114417; });
}
// still 170148
Value w20021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278425 = Value(array()); set(self, NM(1985), t278425, SITE(185501)); t278425; });
if (truthy(({ const Value t278426 = element(get(self, NM(2334), SITE(185502)), 0.0); truthy(t278426) ? t278426 : element(get(self, NM(2334), SITE(185503)), 1.0); }))) {
{
(void)({ const double t278427 = 0.0; set(self, NM(152), Value(t278427), SITE(185504)); t278427; });
(void)({ const Value t278428 = self; ({ const Value t278429[] = {Value(0.0), Value(0.0)}; invoke(t278428, NM(2539), SITE(185505), t278429, uint32_t(2)); }); });
}
}
return undefined;
}
// again 171009
Value w20079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114791 = get(self, NM(219), SITE(186544));
if ((!equal(get(W9_114791, NM(1913), SITE(186545)), TX(2397)) && !equal(get(W9_114791, NM(1913), SITE(186546)), TX(616)))) {
return undefined;
}
if (truthy(get(self, NM(2608), SITE(186547)))) {
return ({ const Value t279427 = get(self, NM(2608), SITE(186548)); invoke(t279427, NM(4321), SITE(186549), nullptr, uint32_t(0)); });
}
(void)({ const Value t279428 = TX(2397); set(W9_114791, NM(1913), t279428, SITE(186550)); t279428; });
(void)({ const double t279429 = 0.0; set(W9_114791, NM(197), Value(t279429), SITE(186551)); t279429; });
(void)({ const bool t279430 = false; set(W9_114791, NM(2268), Value(t279430), SITE(186552)); t279430; });
(void)({ const double t279432 = ({ const double t279431 = 0.0; set(self, NM(2227), Value(t279431), SITE(186553)); t279431; }); set(self, NM(757), Value(t279432), SITE(186554)); t279432; });
return undefined;
}
// ask 172042
Value w20140(const Call& c) { (void)c;      
return listed({TX(15020), listed({listed({TX(629), TX(15021), TX(15022)}), listed({TX(3059), TX(15023), TX(15024)})})});
}
// log 172273
Value w20210(const Call& c) { Globals& G = *now_; (void)c;     Value x_115028 = c[0]; 
return glue({TX(15333), (truthy(get(get(x_115028, NM(116), SITE(187246)), NM(4327), SITE(187247))) ? TX(15334) : glue({TX(15335), G.FOOT4_5692, TX(15336)})), TX(15337)});
}
// act 172468
Value w20278(const Call& c) { (void)c;     Value x_115082 = c[0]; Value k_115083 = c[1]; 
(void)({ const double t279994 = 1.0; set(get(x_115082, NM(116), SITE(187289)), NM(2229), Value(t279994), SITE(187290)); t279994; });
(void)({ const Value t279995 = k_115083; set(get(x_115082, NM(116), SITE(187291)), NM(142), t279995, SITE(187292)); t279995; });
return undefined;
}
// lineId 173056
Value w20396(const Call& c) { (void)c;     Value scene3_115204 = c[0]; Value who3_115205 = c[1]; Value text2_115206 = c[2]; 
double h4_115207 = 7.0;
for (Walk t280106(add(who3_115205, text2_115206)); t280106.next();) { Value c2_115208 = t280106.now();
(void)(h4_115207 = double(u32(num(({ double t280109 = (h4_115207 * 31.0); add(Value(t280109), ({ const Value t280107 = c2_115208; ({ const Value t280108[] = {Value(0.0)}; invoke(t280107, NM(738), SITE(187532), t280108, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_115204, TX(2884), who3_115205, TX(2884), ({ const Value t280110 = Value(h4_115207); ({ const Value t280111[] = {Value(36.0)}; invoke(t280110, NM(1202), SITE(187533), t280111, uint32_t(1)); }); })});
}
// hornAt 173820
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115448 = c[0]; 
return ({ const Value t280474 = ({ const Value t280472 = G.HORNS2_5862; ({ const Value t280473[] = {Value(function(w20520, "", 1, {n3_115448}, 2))}; invoke(t280472, NM(208), SITE(187770), t280473, uint32_t(1)); }); }); truthy(t280474) ? t280474 : null; });
}
// spare3 173837
Value w20529(const Call& c) { (void)c;     Value car3_115459 = c[0]; 
return Value((less(({ const Value t280510 = get(car3_115459, NM(2201), SITE(187794)); truthy(t280510) ? t280510 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t280509 = get(car3_115459, NM(2201), SITE(187793)); truthy(t280509) ? t280509 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// text 174280
Value w20638(const Call& c) { (void)c;      
return TX(15990);
}
// title 174284
Value w20657(const Call& c) { (void)c;      
return TX(16001);
}
// foeOf 175308
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value x_115945 = c[0]; 
Value l_115946 = ({ const Value t282073 = G.GROUPC_5953; ({ const Value t282074[] = {Value(function(w20798, "", 1, {}, 2))}; invoke(t282073, NM(70), SITE(189002), t282074, uint32_t(1)); }); }); Value n3_115947 = ({ const Value t282075 = l_115946; ({ const Value t282076[] = {x_115945}; invoke(t282075, NM(229), SITE(189003), t282076, uint32_t(1)); }); });
return ((less(n3_115947, Value(0.0), 3) && less(lengthOf(l_115946, SITE(189005)), Value(1.0), 1)) ? element(l_115946, ({ Value t282077 = add(n3_115947, Value(1.0)); Jmod(num(t282077), num(lengthOf(l_115946, SITE(189004)))); })) : element(G.SHOWPAIR_5952, x_115945));
}
// place6 176270
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116014 = c[0]; 
for (Walk t282214(listed({TX(3894), TX(3655), TX(15955)})); t282214.next();) { Value c2_116015 = t282214.now();
{
Value l_116016 = f5790(s2_116014, c2_116015); Value k_116017 = ({ const Value t282215 = l_116016; ({ const Value t282216[] = {Value(function(w20828, "", 1, {}, 2))}; invoke(t282215, NM(686), SITE(189114), t282216, uint32_t(1)); }); });
if (less(k_116017, Value(0.0), 3)) {
return glue({({ const Value t282217[] = {add(k_116017, Value(1.0))}; call(G.nth_5970, undefined, t282217, uint32_t(1)); }), TX(3788), get(element(G.CLASSES_5785, c2_116015), NM(91), SITE(189115))});
}
}
}
return TX(2);
}
// function 176490
Value w20928(const Call& c) { (void)c;     Value x_116224 = c[0]; 
return get(get(x_116224, NM(780), SITE(190232)), NM(758), SITE(190233));
}
// function 176547
Value w20970(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116287 = c.fn->held_()[0];  Value h4_116298 = c[0]; Value k2_116299 = c[1]; 
return listed({({ const Value t283535[] = {({ const Value t283536[] = {get(h4_116298, NM(532), SITE(190505))}; call(G.carName_5755, undefined, t283536, uint32_t(1)); }), listed({TX(3615), k2_116299, Value(0.0)}), made(SHAPE(855), {get(h4_116298, NM(502), SITE(190506)), glue({TX(3953), ({ const Value t283537[] = {Value((num(element(get(({ Value t283538 = G.T5_5754; element(t283538, get(h4_116298, NM(532), SITE(190507))); }), NM(2022), SITE(190508)), 2.0)) * 1.012))}; call(G.sec5_5740, undefined, t283537, uint32_t(1)); }), TX(16654), ({ const Value t283539[] = {get(h4_116298, NM(2286), SITE(190509))}; call(G.money_5738, undefined, t283539, uint32_t(1)); }), TX(2884), (less(get(({ Value t283540 = G.CARS6_5749; element(t283540, get(h4_116298, NM(532), SITE(190510))); }), NM(2261), SITE(190511)), Value(60000.0), 1) ? TX(16655) : TX(2))}), ((({ Value t283544 = get(get(s2_116287, NM(2158), SITE(190516)), NM(4354), SITE(190517)); less(t283544, ({ const Value t283543[] = {s2_116287}; call(G.stamp2_5852, undefined, t283543, uint32_t(1)); }), 1); }) && less(get(({ Value t283545 = G.CARS6_5749; element(t283545, get(h4_116298, NM(532), SITE(190518))); }), NM(2261), SITE(190519)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t283541 = G.CARS6_5749; element(t283541, get(h4_116298, NM(532), SITE(190512))); }), NM(2261), SITE(190513)), Value(60000.0), 1) && ({ Value t283542 = get(s2_116287, NM(2121), SITE(190514)); less(t283542, add(get(h4_116298, NM(502), SITE(190515)), Value(2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5995, undefined, t283535, uint32_t(3)); }), ({ const Value t283546[] = {glue({({ const Value t283547[] = {get(h4_116298, NM(532), SITE(190520))}; call(G.carName_5755, undefined, t283547, uint32_t(1)); }), TX(16657)}), listed({TX(3615), k2_116299, Value(1.0)}), made(SHAPE(855), {({ Value t283549 = get(h4_116298, NM(502), SITE(190521)); add(t283549, ({ const Value t283548[] = {Value((num(get(h4_116298, NM(502), SITE(190522))) * 0.45))}; call(G.round52_5739, undefined, t283548, uint32_t(1)); })); }), glue({TX(16658), ({ const Value t283550[] = {({ const Value t283551[] = {Value((num(get(h4_116298, NM(2286), SITE(190523))) * 0.3))}; call(G.round52_5739, undefined, t283551, uint32_t(1)); })}; call(G.money_5738, undefined, t283550, uint32_t(1)); }), TX(2884)}), ((({ Value t283555 = get(get(s2_116287, NM(2158), SITE(190528)), NM(4354), SITE(190529)); less(t283555, ({ const Value t283554[] = {s2_116287}; call(G.stamp2_5852, undefined, t283554, uint32_t(1)); }), 1); }) && less(get(({ Value t283556 = G.CARS6_5749; element(t283556, get(h4_116298, NM(532), SITE(190530))); }), NM(2261), SITE(190531)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t283552 = G.CARS6_5749; element(t283552, get(h4_116298, NM(532), SITE(190524))); }), NM(2261), SITE(190525)), Value(60000.0), 1) && ({ Value t283553 = get(s2_116287, NM(2121), SITE(190526)); less(t283553, Value(((num(get(h4_116298, NM(502), SITE(190527))) * 1.45) + 2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5995, undefined, t283546, uint32_t(3)); })});
}
// hit3 176843
Value w21052(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_116463 = c.fn->held_()[0];  Value k_116478 = c[0]; 
if (truthy(({ const Value t284110 = get(r4_116463, NM(2138), SITE(191185)); ({ const Value t284111[] = {k_116478}; invoke(t284110, NM(84), SITE(191186), t284111, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t284112 = get(r4_116463, NM(2138), SITE(191187)); ({ const Value t284113[] = {k_116478}; invoke(t284112, NM(307), SITE(191188), t284113, uint32_t(1)); }); });
Value x_116479 = ({ Value t284115; t284115 = ({ const Value t284116 = get(get(r4_116463, NM(147), SITE(191189)), NM(2171), SITE(191190)); if (t284116.none()) goto L284114; ({ const Value t284117[] = {Value(function(w21053, "", 1, {k_116478}, 2))}; invoke(t284116, NM(208), SITE(191191), t284117, uint32_t(1)); }); }); L284114: t284115; });
if (truthy(x_116479)) {
{
(void)({ const bool t284118 = true; set(x_116479, NM(2251), Value(t284118), SITE(191192)); t284118; });
(void)({ const Value t284119 = get(self, NM(3871), SITE(191193)); ({ const Value t284120[] = {get(x_116479, NM(174), SITE(191194)), TX(5299), Value(6000.0)}; invoke(t284119, NM(1182), SITE(191195), t284120, uint32_t(3)); }); });
}
}
return undefined;
}
// word 176959
Value w21068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116529 = c[0]; 
Value run9_116530 = get(self, NM(563), SITE(191369));
if ((!truthy(run9_116530) || !equal(get(t_116529, NM(1913), SITE(191370)), Value(1.0)))) {
return null;
}
Value d_116531 = (truthy(get(run9_116530, NM(2211), SITE(191372))) ? ({ const Value t284225 = self; ({ const Value t284226[] = {run9_116530}; invoke(t284225, NM(1079), SITE(191371), t284226, uint32_t(1)); }); }) : Value(0.0)); bool on14_116532 = ({ Value t284227 = get(t_116529, NM(97), SITE(191373)); less(t284227, Value((-(equal(get(run9_116530, NM(500), SITE(191374)), TX(3655)) ? 0.4 : 0.5))), 3); });
return (on14_116532 ? TX(3093) : (((less(d_116531, Value((-0.6)), 0) && less(get(t_116529, NM(97), SITE(191378)), Value(0.0), 0)) && less(get(t_116529, NM(97), SITE(191379)), d_116531, 3)) ? glue({get(get(run9_116530, NM(2211), SITE(191375)), NM(91), SITE(191376)), TX(16743)}) : (equal(get(run9_116530, NM(500), SITE(191377)), TX(3655)) ? TX(5311) : TX(5312))));
}
// LIVE 177036
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6036;
}
// function 177622
Value w21124(const Call& c) { (void)c;     Value c2_116626 = c[0]; 
(void)({ const Value t284478 = c2_116626; ({ const Value t284479[] = {TX(4107), Value(function(w21125, "", 1, {c2_116626}, 2))}; invoke(t284478, NM(2445), SITE(191665), t284479, uint32_t(2)); }); });
return undefined;
}
// still 177677
Value w21142(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8362;
}
// drawing 178147
Value w21192(const Call& c) { (void)c;     Value p_116840 = c[0]; Value t285041 = c[1]; if (t285041.undef()) t285041 = Value(0.0); Value askew_116841 = t285041; 
return ({ const Value t285042 = p_116840; ({ const Value t285043[] = {Value(0.21), Value(0.3), Value(function(w21193, "", 1, {}, 2)), askew_116841}; invoke(t285042, NM(638), SITE(192249), t285043, uint32_t(4)); }); });
}
// LOW 178255
Value w21220(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6091);
}
// function 179022
Value w21305(const Call& c) { (void)c;     Value c2_117074 = c[0]; 
return ({ const Value t285630 = c2_117074; ({ const Value t285631[] = {TX(4253), Value(function(w21306, "", 1, {c2_117074}, 2))}; invoke(t285630, NM(2445), SITE(192601), t285631, uint32_t(2)); }); });
}
// mine4 179230
Value w21347(const Call& c) { (void)c;     Value a2_117198 = c[0]; Value more8_117199 = c[1]; 
return ({ Obj* t285904 = object(3); copyInto(t285904, a2_117198); t285904->put(NM(210), ({ const Value t285905 = get(a2_117198, NM(210), SITE(192857)); ({ const Value t285906[] = {Value(function(w21348, "", 1, {}, 2))}; invoke(t285905, NM(16), SITE(192858), t285906, uint32_t(1)); }); })); t285904->put(NM(81), Value(function(w21349, "at", 1, {a2_117198, more8_117199}, 2))); Value{t285904}; });
}
// mixc17 179521
Value w21455(const Call& c) { (void)c;     Value a2_117335 = c[0]; Value b_117336 = c[1]; Value u_117337 = c[2]; 
return ({ const Value t286283 = a2_117335; ({ const Value t286284[] = {Value(function(w21456, "", 2, {b_117336, u_117337}, 2))}; invoke(t286283, NM(16), SITE(193115), t286284, uint32_t(1)); }); });
}
// hex13 179523
Value w21458(const Call& c) { (void)c;     Value h4_117342 = c[0]; 
return ({ const Value t286287 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t286288[] = {Value(function(w21459, "", 1, {h4_117342}, 2))}; invoke(t286287, NM(16), SITE(193116), t286288, uint32_t(1)); }); });
}
// function 179967
Value w21481(const Call& c) { (void)c;     Value c2_117411 = c[0]; 
if (!equal(get(get(c2_117411, NM(887), SITE(193295)), NM(1145), SITE(193296)), TX(179))) {
return undefined;
}
for (Walk t286462(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t286462.next();) { const Value t286463 = listOf(t286462.now()); Value n3_117412 = element(t286463, 0.0); Value z_117413 = element(t286463, 1.0);
{
double u_117414 = ({ double t286464 = (num(get(c2_117411, NM(174), SITE(193297))) * 0.11); (t286464 + (num(n3_117412) * 2.1)); }); Value a2_117415 = add(get(get(c2_117411, NM(887), SITE(193298)), NM(186), SITE(193299)), Value((std::sin(u_117414) * 2.4))); double pk_117416 = ((Jmod(num(({ Value t286465 = get(c2_117411, NM(174), SITE(193301)); add(t286465, Value((num(n3_117412) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_117411, NM(174), SITE(193300))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t286466 = get(c2_117411, NM(124), SITE(193302)); ({ const Value t286467[] = {({ const Value t286468 = c2_117411; ({ const Value t286469[] = {a2_117415}; invoke(t286468, NM(481), SITE(193303), t286469, uint32_t(1)); }); }), Value(({ Value t286470 = get(get(c2_117411, NM(806), SITE(193304)), NM(8), SITE(193305)); (num(t286470) - (0.3 * num(get(get(c2_117411, NM(806), SITE(193306)), NM(152), SITE(193307))))); })), Value(function(w21482, "", 1, {n3_117412, Value(pk_117416), Value(u_117414), z_117413}, 2))}; invoke(t286466, NM(81), SITE(193308), t286467, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180045
Value w21502(const Call& c) { (void)c;     Value c2_117461 = c[0]; 
return Value(!truthy(get(c2_117461, NM(2182), SITE(193401))));
}
// function 180673
Value w21555(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117603 = c.fn->held_()[0];  Value p_117604 = c[0]; 
return ({ const Value t287058[] = {p_117604, get(c2_117603, NM(174), SITE(193675)), made(SHAPE(1165), {get(get(c2_117603, NM(103), SITE(193676)), NM(4404), SITE(193677))})}; call(G.cold2_6191, undefined, t287058, uint32_t(3)); });
}
// function 180988
Value w21624(const Call& c) { (void)c;     Value c2_117774 = c[0]; 
return Value((less(get(c2_117774, NM(633), SITE(194079)), Value(1.0), 3) && less(get(c2_117774, NM(633), SITE(194080)), Value(4.0), 0)));
}
// cheese 181110
Value w21643(const Call& c) { (void)c;     Value p_117787 = c[0]; Value t287591 = c[1]; if (t287591.undef()) t287591 = Value(0.3); Value r4_117788 = t287591; Value cut3_117789 = c[2]; 
(void)({ const Value t287592 = p_117787; ({ const Value t287593[] = {Value(0.0), Value(0.0), r4_117788, TX(17103)}; invoke(t287592, NM(171), SITE(194087), t287593, uint32_t(4)); }); });
(void)({ const Value t287594 = p_117787; ({ const Value t287595[] = {Value(0.0), Value(0.0), Value((num(r4_117788) * 0.9)), TX(4761), Value(0.0)}; invoke(t287594, NM(171), SITE(194088), t287595, uint32_t(5)); }); });
(void)({ const Value t287596 = p_117787; ({ const Value t287597[] = {TX(17104), Value(0.0), Value(((-num(r4_117788)) * 0.16)), Value((num(r4_117788) * 0.34)), TX(17105), TX(11), Value(600.0)}; invoke(t287596, NM(174), SITE(194089), t287597, uint32_t(7)); }); });
(void)({ const Value t287598 = p_117787; ({ const Value t287599[] = {Value(0.0), Value(0.0), Value((num(r4_117788) * 0.72)), Value(0.2), Value(5.9), TX(17106), Value(0.008)}; invoke(t287598, NM(275), SITE(194090), t287599, uint32_t(7)); }); });
if (truthy(cut3_117789)) {
(void)({ const Value t287600 = p_117787; ({ const Value t287601[] = {Value((-num(r4_117788))), Value((-num(r4_117788))), Value((num(r4_117788) * 2.0)), r4_117788, TX(15), Value(0.0)}; invoke(t287600, NM(61), SITE(194091), t287601, uint32_t(6)); }); });
}
return undefined;
}
// function 181519
Value w21702(const Call& c) { (void)c;     Value q2_118008 = c[0]; 
return ({ const Value t288266 = ({ const Value t288264 = ({ Arr* t288261 = array(1); spread(t288261, ({ const Value t288262 = Value(toStr(q2_118008)); ({ const Value t288263[] = {regex(TX(4861), "g")}; invoke(t288262, NM(2501), SITE(194469), t288263, uint32_t(1)); }); })); Value{t288261}; }); ({ const Value t288265[] = {Value(function(w21703, "", 1, {}, 2))}; invoke(t288264, NM(16), SITE(194470), t288265, uint32_t(1)); }); }); ({ const Value t288267[] = {Value(function(w21704, "", 1, {}, 2))}; invoke(t288266, NM(70), SITE(194471), t288267, uint32_t(1)); }); });
}
// at 183109
Value w21827(const Call& c) { (void)c;   const Value w_118308 = c.fn->held_()[0];  Value t_118309 = c[0]; 
return made(SHAPE(2944), {({ const Value t288760 = w_118308; ({ const Value t288761[] = {t_118309}; invoke(t288760, NM(81), SITE(194798), t288761, uint32_t(1)); }); })});
}
// function 183171
Value w21847(const Call& c) { (void)c;     Value c2_118367 = c[0]; 
return get(get(c2_118367, NM(678), SITE(194926)), NM(1146), SITE(194927));
}
// function 183395
Value w21917(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184561
Value w22075(const Call& c) { (void)c;   const Value G23_118961 = c.fn->held_()[0]; const double up6_118969 = num(c.fn->held_()[1]);  Value p2_119003 = c[0]; 
return f6094(p2_119003, G23_118961, Value(up6_118969), Value(false));
}
// tick 184794
Value w22122(const Call& c) { (void)c;   const Value snd_119138 = c.fn->held_()[0];  Value l_119143 = c[0]; 
return ({ const Value t291464 = snd_119138; ({ const Value t291465[] = {l_119143}; invoke(t291464, NM(1315), SITE(197332), t291465, uint32_t(1)); }); });
}
// has10 184974
Value f22161(Value f3_119233, Value car3_119230) { 
return ({ const Value t291773 = get(car3_119230, NM(2147), SITE(197644)); ({ const Value t291774[] = {Value(function(w22162, "", 1, {f3_119233}, 2))}; invoke(t291773, NM(73), SITE(197645), t291774, uint32_t(1)); }); });
}
// end 186102
Value w22330(const Call& c) { (void)c;     Value l_119790 = c[0]; 
return ({ Value t292967 = get(({ const Value t292963 = l_119790; ({ const Value t292964[] = {Value((-1.0))}; invoke(t292963, NM(81), SITE(198409), t292964, uint32_t(1)); }); }), NM(302), SITE(198410)); add(t292967, Value((num(lengthOf(get(({ const Value t292965 = l_119790; ({ const Value t292966[] = {Value((-1.0))}; invoke(t292965, NM(81), SITE(198411), t292966, uint32_t(1)); }); }), NM(1510), SITE(198412)), SITE(198413))) / 2.0))); });
}
// place 186797
Value w22420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120097 = c[0]; 
const Value t293981 = self; needObject(t293981); Value L5_120098 = get(t293981, NM(207), SITE(199231)); Value pd_120099 = get(t293981, NM(4202), SITE(199232)); Value q2_120100 = element(G.PLACES8_6471, id_120097); Value b_120101 = ({ const Value t293982 = q2_120100; ({ const Value t293983[] = {get(L5_120098, NM(296), SITE(199233)), get(self, NM(473), SITE(199234))}; invoke(t293982, NM(488), SITE(199235), t293983, uint32_t(2)); }); }); double z_120102 = (equal(id_120097, TX(3344)) ? 0.6 : 1.0); double k_120103 = (num(get(L5_120098, NM(4459), SITE(199236))) * num(pd_120099)); double hi_120104 = ({ double t293987 = G.HIGH11_6427; Jmin(t293987, ((({ double t293986 = ({ double t293985 = ({ Value t293984 = get(get(L5_120098, NM(2961), SITE(199237)), NM(140), SITE(199238)); (num(t293984) / num(get(L5_120098, NM(57), SITE(199239)))); }); Jmax(t293985, num((truthy(get(self, NM(433), SITE(199241))) ? Value(0.0) : get(L5_120098, NM(807), SITE(199240))))); }); (t293986 / num(get(L5_120098, NM(4459), SITE(199242)))); }) / z_120102) + 0.3)); }); double lo_120105 = ({ double t293988 = G.DEEP6_6428; Jmax(t293988, (((-num(get(L5_120098, NM(1795), SITE(199243)))) / z_120102) - 0.3)); }); Value c2_120106 = ({ const Value t293989 = self; ({ const Value t293990[] = {Value((({ Value t293991 = element(b_120101, 1.0); (num(t293991) - num(element(b_120101, 0.0))); }) * k_120103)), Value(((hi_120104 - lo_120105) * k_120103))}; invoke(t293989, NM(1626), SITE(199244), t293990, uint32_t(2)); }); }); Value x_120107 = ({ const Value t293992 = c2_120106; ({ const Value t293993[] = {TX(20)}; invoke(t293992, NM(43), SITE(199245), t293993, uint32_t(1)); }); }); Value p_120108 = ({ const Value t293994[] = {x_120107, Value(k_120103)}; construct(G.Pen5_6474, t293994, uint32_t(2)); });
(void)({ const Value t293995 = p_120108; ({ const Value t293996[] = {Value(((-num(element(b_120101, 0.0))) * k_120103)), Value((hi_120104 * k_120103)), Value(function(w22421, "", 1, {q2_120100, b_120101, self}, 2))}; invoke(t293995, NM(81), SITE(199246), t293996, uint32_t(3)); }); });
return made(SHAPE(3074), {c2_120106, b_120101, Value(hi_120104), Value(lo_120105)});
}
// function 187216
Value w22455(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120377 = c.fn->held_()[0];  Value p2_120379 = c[0]; 
return ({ const Value t294699[] = {p2_120379, made(SHAPE(3076), {Value(less(e_120377, Value(0.008), 0)), (less(e_120377, Value(0.008), 0) ? TX(17676) : TX(17415))})}; call(G.tractor_6440, undefined, t294699, uint32_t(2)); });
}
// count 187498
Value w22511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 188178
Value w22598(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120917 = c.fn->held_()[0];  const Value t296018 = listOf(c[0]); Value a2_120918 = element(t296018, 0.0); 
return Value((less(u_120917, a2_120918, 1) ? ({ Value t296021 = ({ const Value t296019[] = {Value((num(u_120917) - num(a2_120918))), Value(0.0), Value(0.14)}; call(G.st5_6506, undefined, t296019, uint32_t(3)); }); (num(t296021) * (1.0 - num(({ const Value t296020[] = {Value((num(u_120917) - num(a2_120918))), Value(0.3), Value(1.8)}; call(G.st5_6506, undefined, t296020, uint32_t(3)); })))); }) : 0.0));
}
// rain 188239
Value w22607(const Call& c) { Globals& G = *now_; (void)c;     Value p_120952 = c[0]; Value t_120953 = c[1]; Value w_120954 = c[2]; Value h4_120955 = c[3]; Value n3_120956 = c[4]; Value t296068 = c[5]; if (t296068.undef()) t296068 = Value(0.0); Value seed2_120957 = t296068; 
Value x_120958 = get(p_120952, NM(7), SITE(200805));
(void)({ const Value t296069 = TX(17813); set(x_120958, NM(289), t296069, SITE(200806)); t296069; });
(void)({ const Value t296072 = ({ const Value t296070 = p_120952; ({ const Value t296071[] = {Value(0.011)}; invoke(t296070, NM(4), SITE(200807), t296071, uint32_t(1)); }); }); set(x_120958, NM(290), t296072, SITE(200808)); t296072; });
(void)({ const Value t296073 = x_120958; invoke(t296073, NM(119), SITE(200809), nullptr, uint32_t(0)); });
{ double i_120959 = 0.0;
for (; less(Value(i_120959), n3_120956, 0); (i_120959 = (i_120959 + 1.0))) {
{
const Value t296075 = listOf(f380(t_120953, Value(1.5), Value(i_120959), seed2_120957)); Value u_120960 = element(t296075, 0.0); Value r4_120961 = element(t296075, 1.0); double a2_120962 = ({ Value t296077 = ({ const Value t296076[] = {Value(1.0)}; call(r4_120961, undefined, t296076, uint32_t(1)); }); (num(t296077) * num(add(w_120954, Value(0.5)))); }); Value y_120963 = ({ const Value t296078[] = {add(h4_120955, Value(0.2)), Value(((-0.3) * num(({ const Value t296079[] = {Value(2.0)}; call(r4_120961, undefined, t296079, uint32_t(1)); })))), u_120960}; call(G.mix37_6551, undefined, t296078, uint32_t(3)); });
(void)({ const Value t296080 = x_120958; ({ const Value t296081[] = {Value(a2_120962), y_120963}; invoke(t296080, NM(326), SITE(200810), t296081, uint32_t(2)); }); });
(void)({ const Value t296082 = x_120958; ({ const Value t296083[] = {Value((a2_120962 - 0.035)), ({ Value t296085 = add(y_120963, Value(0.17)); add(t296085, Value((0.08 * num(({ const Value t296084[] = {Value(3.0)}; call(r4_120961, undefined, t296084, uint32_t(1)); }))))); })}; invoke(t296082, NM(276), SITE(200811), t296083, uint32_t(2)); }); });
}
} }
(void)({ const Value t296086 = x_120958; invoke(t296086, NM(291), SITE(200812), nullptr, uint32_t(0)); });
return undefined;
}
// live 189097
Value w22739(const Call& c) { Globals& G = *now_; (void)c;     Value p_121387 = c[0]; Value t_121388 = c[1]; 
(void)({ const Value t297157 = p_121387; ({ const Value t297158[] = {Value(0.55), Value(0.02), Value(function(w22740, "", 1, {}, 2))}; invoke(t297157, NM(638), SITE(201239), t297158, uint32_t(3)); }); });
Value u_121389 = ({ const Value t297159[] = {t_121388, Value(3.9), Value(4.9)}; call(G.st5_6506, undefined, t297159, uint32_t(3)); }); double x_121390 = 3.35;
(void)({ const Value t297160 = p_121387; ({ const Value t297161[] = {Value(x_121390), Value(0.02), Value(function(w22741, "", 1, {u_121389}, 2))}; invoke(t297160, NM(638), SITE(201240), t297161, uint32_t(3)); }); });
(void)({ const Value t297162[] = {p_121387, t_121388, TX(17973), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_121388, Value(1.5), 0) ? made(SHAPE(1574), {Value((-1.0)), TX(1399)}) : made(SHAPE(3113), {Value((-1.0)), made(SHAPE(1716), {listed({({ const Value t297163[] = {Value(0.3), Value(0.2), u_121389}; call(G.mix37_6551, undefined, t297163, uint32_t(3)); }), ({ Value t297165 = ({ const Value t297164[] = {Value((-0.5)), Value((-0.56)), u_121389}; call(G.mix37_6551, undefined, t297164, uint32_t(3)); }); add(t297165, Value((less(t_121388, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t297166[] = {Value(0.3), Value((-0.02)), u_121389}; call(G.mix37_6551, undefined, t297166, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6560, undefined, t297162, uint32_t(5)); });
return undefined;
}
// function 189550
Value w22819(const Call& c) { (void)c;     Value q2_121583 = c[0]; 
return element(q2_121583, 1.0);
}
// function 189602
Value w22831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121623 = c[0]; 
Value a2_121624 = ({ const Value t297881 = self; invoke(t297881, NM(270), SITE(201594), nullptr, uint32_t(0)); });
if (truthy(a2_121624)) {
(void)({ const Value t297882 = self; ({ const Value t297883[] = {p2_121623, a2_121624}; invoke(t297882, NM(214), SITE(201595), t297883, uint32_t(2)); }); });
}
return undefined;
}
// FLAT3 190297
Value w22908(const Call& c) { (void)c;     Value w_121932 = c[0]; Value low9_121933 = c[1]; Value back6_121934 = c[2]; Value t298540 = c[3]; if (t298540.undef()) t298540 = Value(object()); Value o_121935 = t298540; 
return made(SHAPE(3135), {w_121932, low9_121933, Value(1.0), ({ const Value t298541 = get(o_121935, NM(1252), SITE(201916)); truthy(t298541) ? t298541 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_121935, NM(197), SITE(201917)), get(o_121935, NM(2358), SITE(201918)), back6_121934, ({ const Value t298542 = get(o_121935, NM(779), SITE(201919)); truthy(t298542) ? t298542 : Value(function(w22909, "", 0, {}, 2)); }), get(o_121935, NM(159), SITE(201920))});
}
// kiosk 190431
Value w22937(const Call& c) { (void)c;     Value q2_121999 = c[0]; 
return made(SHAPE(3132), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4898), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4709), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5031), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22938, "back", 3, {}, 2)), Value(function(w22940, "live", 3, {}, 2))});
}
// live 190471
Value w22940(const Call& c) { Globals& G = *now_; (void)c;     Value p_122008 = c[0]; Value t_122009 = c[1]; Value q3_122010 = c[2]; 
(void)({ const Value t298811 = p_122008; ({ const Value t298812[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22941, "", 1, {q3_122010, t_122009}, 2))}; invoke(t298811, NM(121), SITE(202031), t298812, uint32_t(5)); }); });
(void)({ const Value t298813 = p_122008; ({ const Value t298814[] = {Value(1.85), Value(0.0), Value(function(w22942, "", 1, {q3_122010}, 2)), Value(0.022)}; invoke(t298813, NM(638), SITE(202032), t298814, uint32_t(4)); }); });
(void)({ const Value t298815 = q3_122010; ({ const Value t298816[] = {p_122008, t_122009, TX(14952), Value(4.75), made(SHAPE(1574), {Value((-1.0)), TX(1399)})}; invoke(t298815, NM(2205), SITE(202033), t298816, uint32_t(5)); }); });
(void)({ const Value t298817 = q3_122010; ({ const Value t298818[] = {p_122008, t_122009, TX(3161), Value(1.1), made(SHAPE(1928), {TX(1384), TX(1142)})}; invoke(t298817, NM(2205), SITE(202034), t298818, uint32_t(5)); }); });
(void)({ const Value t298819[] = {p_122008, t_122009, Value(3.7), Value(1.2)}; call(G.steam3_6567, undefined, t298819, uint32_t(4)); });
return undefined;
}
// hall 190583
Value w22965(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298957[] = {Value(0.0)}; call(G.HALL4_6639, undefined, t298957, uint32_t(1)); });
}
// live 191277
Value w23077(const Call& c) { Globals& G = *now_; (void)c;     Value p_122359 = c[0]; Value t_122360 = c[1]; Value q3_122361 = c[2]; 
double y_122362 = (num(get(q3_122361, NM(552), SITE(202477))) * 0.36); double g_122363 = (equal(get(q3_122361, NM(1137), SITE(202478)), TX(13892)) ? (num(({ const Value t299840[] = {q3_122361, t_122360}; call(G.now3_6654, undefined, t299840, uint32_t(2)); })) - 1.0) : (Jmod(num(t_122360), 11.0) - 4.0)); bool turn8_122364 = (equal(get(q3_122361, NM(1137), SITE(202479)), TX(14994)) && less(({ const Value t299841[] = {q3_122361, t_122360}; call(G.now3_6654, undefined, t299841, uint32_t(2)); }), Value(0.5), 1));
if (((g_122363 > 0.0) && (g_122363 < 1.2))) {
(void)({ const Value t299842 = p_122359; ({ const Value t299843[] = {({ const Value t299844[] = {Value((-1.0)), Value(3.2), Value((g_122363 / 1.2))}; call(G.mix38_6606, undefined, t299844, uint32_t(3)); }), Value((y_122362 - 0.2)), Value(function(w23078, "", 1, {t_122360}, 2)), Value(0.0), Value(1.0)}; invoke(t299842, NM(638), SITE(202480), t299843, uint32_t(5)); }); });
}
(void)({ Value t299848 = ({ const Value t299845[] = {q3_122361, Value(1.25)}; call(G.pit2_6652, undefined, t299845, uint32_t(2)); }); f6778(p_122359, TX(2652), (turn8_122364 ? 0.8 : 0.62), t299848, 1.25, made(SHAPE(3185), {t_122360, TX(4998), Value((turn8_122364 ? (-1.0) : 1.0)), (turn8_122364 ? TX(4836) : TX(2)), Value((turn8_122364 ? 1.2 : 0.0)), ({ const Value t299846 = q3_122361; ({ const Value t299847[] = {TX(2652), t_122360}; invoke(t299846, NM(2515), SITE(202481), t299847, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t299849 = p_122359; ({ const Value t299850[] = {Value(0.0), Value(0.0), Value(function(w23079, "", 1, {}, 2))}; invoke(t299849, NM(638), SITE(202482), t299850, uint32_t(3)); }); });
return undefined;
}
// live 191850
Value w23199(const Call& c) { Globals& G = *now_; (void)c;     Value p_122744 = c[0]; Value t_122745 = c[1]; Value q3_122746 = c[2]; 
double y_122747 = ((num(get(q3_122746, NM(552), SITE(202929))) / 2.0) - 0.15); Value u_122748 = ({ const Value t300801[] = {q3_122746, t_122745, Value(0.6), Value(0.5)}; call(G.since_6653, undefined, t300801, uint32_t(4)); }); Value v_122749 = ({ const Value t300802[] = {q3_122746, t_122745, Value(1.4), Value(1.2)}; call(G.since_6653, undefined, t300802, uint32_t(4)); });
(void)({ const Value t300803 = p_122744; ({ const Value t300804[] = {Value(0.13), Value(y_122747), Value(function(w23200, "", 1, {u_122748, v_122749}, 2)), Value(0.03)}; invoke(t300803, NM(638), SITE(202930), t300804, uint32_t(4)); }); });
(void)f6786(p_122744, TX(5017), Value(0.02), Value((y_122747 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6657, NM(85), SITE(202931)));
(void)({ double t300807 = ((y_122747 + 0.16) + (0.004 * num(({ const Value t300805[] = {t_122745}; call(G.sin12_6607, undefined, t300805, uint32_t(1)); })))); f6786(p_122744, TX(5017), Value(0.53), Value(t300807), Value(0.1), 0.75, ({ Obj* t300806 = object(2); copyInto(t300806, get(G.CUFF_6657, NM(3743), SITE(202932))); t300806->put(NM(370), Value((-1.0))); Value{t300806}; })); });
return undefined;
}
// function 191854
Value w23201(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122751 = c[0]; 
(void)({ const Value t300816[] = {p3_122751, TX(18572), Value(0.03), Value(0.055), Value(0.019), TX(17828)}; call(G.hand5_6648, undefined, t300816, uint32_t(6)); });
(void)({ const Value t300817[] = {p3_122751, TX(18573), Value(0.03), Value(0.026), Value(0.021), TX(17828)}; call(G.hand5_6648, undefined, t300817, uint32_t(6)); });
return undefined;
}
// constructor 192242
Value w23269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122959 = c[0]; Value app_122960 = c[1]; 
(void)({ const Value t301345 = el2_122959; set(self, NM(547), t301345, SITE(203319)); t301345; });
(void)({ const Value t301346 = app_122960; set(self, NM(3871), t301346, SITE(203320)); t301346; });
Value h4_122961 = get(app_122960, NM(477), SITE(203321)); Value b_122962 = ({ const Value t301349 = ({ const Value t301347 = global(NM(5), SITE(203322)); ({ const Value t301348[] = {TX(17402)}; invoke(t301347, NM(41), SITE(203323), t301348, uint32_t(1)); }); }); set(self, NM(488), t301349, SITE(203324)); t301349; });
(void)({ const Value t301350 = h4_122961; set(self, NM(140), t301350, SITE(203325)); t301350; });
(void)({ const Value t301351 = TX(18617); set(b_122962, NM(2566), t301351, SITE(203326)); t301351; });
(void)({ const Value t301352 = TX(18618); set(b_122962, NM(108), t301352, SITE(203327)); t301352; });
(void)({ const Value t301354 = ({ const Value t301353[] = {app_122960, TX(18619), Value(0.62)}; construct(G.StoryArt_6670, t301353, uint32_t(3)); }); set(self, NM(1518), t301354, SITE(203328)); t301354; });
(void)({ const double t301355 = (-1.0); set(get(get(self, NM(1518), SITE(203329)), NM(488), SITE(203330)), NM(4474), Value(t301355), SITE(203331)); t301355; });
(void)({ const Value t301356 = b_122962; ({ const Value t301357[] = {get(get(self, NM(1518), SITE(203332)), NM(488), SITE(203333))}; invoke(t301356, NM(2565), SITE(203334), t301357, uint32_t(1)); }); });
(void)({ const Value t301359 = ({ const Value t301358[] = {app_122960, TX(18620), Value(0.4)}; construct(G.StoryArt_6670, t301358, uint32_t(3)); }); set(self, NM(4259), t301359, SITE(203335)); t301359; });
(void)({ const bool t301360 = true; set(get(self, NM(4259), SITE(203336)), NM(778), Value(t301360), SITE(203337)); t301360; });
(void)({ const Value t301363 = ({ const Value t301361 = b_122962; ({ const Value t301362[] = {TX(13986)}; invoke(t301361, NM(2586), SITE(203338), t301362, uint32_t(1)); }); }); set(self, NM(107), t301363, SITE(203339)); t301363; });
(void)({ const Value t301366 = ({ const Value t301364 = b_122962; ({ const Value t301365[] = {TX(18621)}; invoke(t301364, NM(2586), SITE(203340), t301365, uint32_t(1)); }); }); set(self, NM(2338), t301366, SITE(203341)); t301366; });
(void)({ const Value t301369 = ({ const Value t301367 = b_122962; ({ const Value t301368[] = {TX(18622)}; invoke(t301367, NM(2586), SITE(203342), t301368, uint32_t(1)); }); }); set(self, NM(191), t301369, SITE(203343)); t301369; });
(void)({ const Value t301372 = ({ const Value t301370 = b_122962; ({ const Value t301371[] = {TX(18623)}; invoke(t301370, NM(2586), SITE(203344), t301371, uint32_t(1)); }); }); set(self, NM(7), t301372, SITE(203345)); t301372; });
(void)({ const Value t301373 = b_122962; ({ const Value t301374[] = {TX(4714), Value(function(w23270, "", 1, {self}, 2))}; invoke(t301373, NM(2572), SITE(203346), t301374, uint32_t(2)); }); });
return self;
}
// function 192537
Value w23328(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123101 = c.fn->held_()[0];  Value w_123110 = c[0]; 
return glue({TX(14161), ({ const Value t301880[] = {element(w_123110, 0.0)}; call(G.clock6_6680, undefined, t301880, uint32_t(1)); }), TX(18684), ({ const Value t301881[] = {({ const Value t301882[] = {element(w_123110, 1.0)}; call(G.ours2_5758, undefined, t301882, uint32_t(1)); })}; call(h4_123101, undefined, t301881, uint32_t(1)); })});
}
// grid 192544
Value w23331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123115 = c[0]; 
Value V5_123116 = get(self, NM(296), SITE(203895)); Value h4_123117 = get(self, NM(140), SITE(203896)); Value f3_123118 = ({ const Value t301894 = self; ({ const Value t301895[] = {get(V5_123116, NM(103), SITE(203897))}; invoke(t301894, NM(1567), SITE(203898), t301895, uint32_t(1)); }); }); Value home2_123119 = element(get(element(get(v_123115, NM(2186), SITE(203899)), 0.0), NM(2183), SITE(203900)), 0.0);
return made(SHAPE(3230), {get(v_123115, NM(107), SITE(203901)), get(v_123115, NM(1643), SITE(203902)), ({ const Value t301914 = listed({({ const Value t301896 = self; ({ const Value t301897[] = {v_123115, TX(2397), made(SHAPE(3231), {({ const Value t301898 = get(f3_123118, NM(2600), SITE(203903)); ({ const Value t301899[] = {Value(function(w23332, "", 2, {f3_123118}, 2))}; invoke(t301898, NM(16), SITE(203904), t301899, uint32_t(1)); }); })})}; invoke(t301896, NM(1962), SITE(203905), t301897, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t301900[] = {get(v_123115, NM(39), SITE(203906))}; call(h4_123117, undefined, t301900, uint32_t(1)); }), TX(2804)}), ({ const Value t301901 = self; ({ const Value t301902[] = {get(v_123115, NM(2217), SITE(203907))}; invoke(t301901, NM(2251), SITE(203908), t301902, uint32_t(1)); }); }), glue({TX(18668), ({ const Value t301905 = ({ const Value t301903 = get(f3_123118, NM(2600), SITE(203909)); ({ const Value t301904[] = {Value(function(w23333, "", 2, {self}, 2))}; invoke(t301903, NM(16), SITE(203910), t301904, uint32_t(1)); }); }); ({ const Value t301906[] = {TX(2)}; invoke(t301905, NM(17), SITE(203911), t301906, uint32_t(1)); }); }), TX(2849)}), glue({TX(18668), ({ const Value t301907 = self; ({ const Value t301908[] = {v_123115, get(f3_123118, NM(507), SITE(203912))}; invoke(t301907, NM(16), SITE(203913), t301908, uint32_t(2)); }); }), ({ const Value t301909 = self; ({ const Value t301910[] = {get(v_123115, NM(2248), SITE(203914)), Value(less(lengthOf(get(v_123115, NM(2248), SITE(203915)), SITE(203916)), Value(3.0), 0))}; invoke(t301909, NM(2273), SITE(203917), t301910, uint32_t(2)); }); }), TX(2849)}), ({ const Value t301911 = self; invoke(t301911, NM(2607), SITE(203918), nullptr, uint32_t(0)); }), glue({TX(18668), ({ const Value t301912 = V5_123116; ({ const Value t301913[] = {home2_123119}; invoke(t301912, NM(1502), SITE(203919), t301913, uint32_t(1)); }); }), TX(2849)})}); ({ const Value t301915[] = {TX(2)}; invoke(t301914, NM(17), SITE(203920), t301915, uint32_t(1)); }); }), TX(18700)});
}
// function 193863
Value w23589(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123811 = c.fn->held_()[0];   
return ({ const Value t304012 = ({ const Value t304010 = get(g_123811, NM(2183), SITE(205641)); ({ const Value t304011[] = {Value(function(w23590, "", 1, {self}, 2))}; invoke(t304010, NM(16), SITE(205642), t304011, uint32_t(1)); }); }); ({ const Value t304013[] = {TX(2)}; invoke(t304012, NM(17), SITE(205643), t304013, uint32_t(1)); }); });
}
// function 193886
Value w23601(const Call& c) { (void)c;     Value c2_123838 = c[0]; 
return get(c2_123838, NM(2191), SITE(205692));
}
// function 193942
Value w23626(const Call& c) { (void)c;   const Value b_123889 = c.fn->held_()[0];  const Value t304252 = listOf(c[0]); Value v_123890 = element(t304252, 0.0); Value n3_123891 = element(t304252, 1.0); 
return glue({TX(18705), v_123890, TX(5155), (equal(v_123890, b_123889) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_123890, b_123889)), TX(5098), n3_123891, TX(5149)});
}
// crowd5 194824
Value w23759(const Call& c) { Globals& G = *now_; (void)c;     Value k_124135 = c[0]; Value v_124136 = c[1]; 
return ({ const Value t305210 = ({ const Value t305206 = ({ const bool t305205 = equal(get(G.S43_6792, NM(1230), SITE(206774)), TX(52)); !t305205 ? Value(t305205) : get(get(G.S43_6792, NM(2515), SITE(206775)), NM(1838), SITE(206776)); }); !truthy(t305206) ? t305206 : Value(!truthy(get(G.stand8_6775, NM(2113), SITE(206777)))); }); !truthy(t305210) ? t305210 : ({ const Value t305207 = G.host4_6773; ({ const Value t305208[] = {TX(3010), made(SHAPE(1211), {k_124135, Value((num(v_124136) * num(({ Value t305209 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t305209, get(get(G.S43_6792, NM(2515), SITE(206778)), NM(1838), SITE(206779))); }))))})}; invoke(t305207, NM(2539), SITE(206780), t305208, uint32_t(2)); }); }); });
}
// can5 195063
Value w23778(const Call& c) { (void)c;   const Value out10_124165 = c.fn->held_()[0];   
return Value(!!truthy(out10_124165));
}
// function 195212
Value w23793(const Call& c) { Globals& G = *now_; (void)c;     Value e_124196 = c[0]; 
if (truthy(({ const Value t305515 = ({ const Value t305511 = get(e_124196, NM(3890), SITE(207080)); ({ const Value t305512[] = {TX(19234)}; invoke(t305511, NM(2614), SITE(207081), t305512, uint32_t(1)); }); }); truthy(t305515) ? t305515 : Value((({ Value t305514 = ({ const Value t305513 = global(NM(218), SITE(207082)); invoke(t305513, NM(219), SITE(207083), nullptr, uint32_t(0)); }); (num(t305514) - num(G.tapped_6841)); }) < 50.0)); }))) {
return undefined;
}
Value to2_124197 = null; double d_124198 = 26.0;
for (Walk t305516(({ const Value t305517 = global(NM(5), SITE(207084)); ({ const Value t305518[] = {TX(19235)}; invoke(t305517, NM(2590), SITE(207085), t305518, uint32_t(1)); }); })); t305516.next();) { Value c2_124199 = t305516.now();
{
if (truthy(({ const Value t305519 = get(c2_124199, NM(1167), SITE(207086)); truthy(t305519) ? t305519 : get(c2_124199, NM(2612), SITE(207087)); }))) {
continue;
}
Value r4_124200 = ({ const Value t305520 = c2_124199; invoke(t305520, NM(11), SITE(207088), nullptr, uint32_t(0)); }); double q2_124201 = ({ double t305527 = ({ double t305523 = ({ Value t305521 = get(r4_124200, NM(12), SITE(207089)); (num(t305521) - num(get(e_124196, NM(2570), SITE(207090)))); }); Jmax(Jmax(t305523, 0.0), ({ Value t305522 = get(e_124196, NM(2570), SITE(207091)); (num(t305522) - num(get(r4_124200, NM(526), SITE(207092)))); })); }); Jhypot(t305527, ({ double t305526 = ({ Value t305524 = get(r4_124200, NM(13), SITE(207093)); (num(t305524) - num(get(e_124196, NM(2571), SITE(207094)))); }); Jmax(Jmax(t305526, 0.0), ({ Value t305525 = get(e_124196, NM(2571), SITE(207095)); (num(t305525) - num(get(r4_124200, NM(2096), SITE(207096)))); })); })); });
if ((q2_124201 < d_124198)) {
{
(void)(d_124198 = q2_124201);
(void)(to2_124197 = c2_124199);
}
}
}
}
if (truthy(to2_124197)) {
{
(void)({ const Value t305528 = e_124196; invoke(t305528, NM(2574), SITE(207097), nullptr, uint32_t(0)); });
(void)({ const Value t305529 = to2_124197; ({ const Value t305530[] = {({ const Value t305531[] = {TX(5109), made(SHAPE(3282), {get(e_124196, NM(2575), SITE(207098)), get(e_124196, NM(2570), SITE(207099)), get(e_124196, NM(2571), SITE(207100)), get(e_124196, NM(2692), SITE(207101)), Value(true)})}; construct(global(NM(2696), SITE(207102)), t305531, uint32_t(2)); })}; invoke(t305529, NM(2619), SITE(207103), t305530, uint32_t(1)); }); });
}
}
return undefined;
}
// function 195711
Value w23889(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305927[] = {Value(1.0)}; call(G.next2_6972, undefined, t305927, uint32_t(1)); });
}
// half5 196112
Value w23932(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7032, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(207737))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(207738))) - 86.0))));
}
// function 196137
Value w23949(const Call& c) { (void)c;   const Value on14_124357 = c.fn->held_()[0];  Value q2_124358 = c[0]; 
return ({ const Value t306245 = ({ const Value t306241 = global(NM(122), SITE(207756)); ({ const Value t306242[] = {q2_124358}; invoke(t306241, NM(773), SITE(207757), t306242, uint32_t(1)); }); }); !truthy(t306245) ? t306245 : ({ const Value t306243 = element(q2_124358, 1.0); ({ const Value t306244[] = {Value(function(w23950, "", 1, {on14_124357}, 2))}; invoke(t306243, NM(73), SITE(207758), t306244, uint32_t(1)); }); }); });
}
// at19 196141
Value f23952(Value v_124368, Value q2_124361) { 
return ({ const Value t306256 = get(q2_124361, NM(117), SITE(207767)); ({ const Value t306257[] = {Value(function(w23953, "", 1, {v_124368}, 2))}; invoke(t306256, NM(208), SITE(207768), t306257, uint32_t(1)); }); });
}
// function 196195
Value w23979(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124409 = c.fn->held_()[0]; const Value m3_124408 = c.fn->held_()[1];  const Value t306442 = listOf(c[0]); Value g_124411 = element(t306442, 0.0); Value ks_124412 = element(t306442, 1.0); 
Value q2_124413 = ({ const Value t306447 = ({ const Value t306445 = ({ const Value t306443 = ks_124412; ({ const Value t306444[] = {Value(function(w23980, "", 1, {}, 2))}; invoke(t306443, NM(70), SITE(207950), t306444, uint32_t(1)); }); }); ({ const Value t306446[] = {Value(function(w23981, "", 1, {fr_124409, m3_124408}, 2))}; invoke(t306445, NM(16), SITE(207951), t306446, uint32_t(1)); }); }); ({ const Value t306448[] = {TX(2)}; invoke(t306447, NM(17), SITE(207952), t306448, uint32_t(1)); }); });
return ({ const Value t306449[] = {(equal(g_124411, TX(19413)) ? TX(2832) : g_124411), q2_124413}; call(G.group7_7042, undefined, t306449, uint32_t(2)); });
}
// padPut 196317
Value w24034(const Call& c) { Globals& G = *now_; (void)c;     Value o_124495 = c[0]; 
Value c2_124496 = ({ Obj* t306806 = object(3); copyInto(t306806, ({ const Value t306807 = G.store4_5158; ({ const Value t306808[] = {TX(31), Value(object())}; invoke(t306807, NM(75), SITE(208262), t306808, uint32_t(2)); }); })); copyInto(t306806, o_124495); t306806->put(NM(296), Value(4.0)); Value{t306806}; }); Value base11_124497 = ({ const Value t306809[] = {get(c2_124496, NM(2624), SITE(208263)), ({ const Value t306810[] = {c2_124496}; call(G.feet3_7080, undefined, t306810, uint32_t(1)); })}; call(G.layout3_5624, undefined, t306809, uint32_t(2)); });
if (truthy(get(c2_124496, NM(16), SITE(208264)))) {
(void)({ const Value t306817 = ({ const Value t306811 = global(NM(50), SITE(208265)); ({ const Value t306812[] = {({ const Value t306815 = ({ const Value t306813 = global(NM(50), SITE(208266)); ({ const Value t306814[] = {get(c2_124496, NM(16), SITE(208267))}; invoke(t306813, NM(71), SITE(208268), t306814, uint32_t(1)); }); }); ({ const Value t306816[] = {Value(function(w24035, "", 1, {base11_124497}, 2))}; invoke(t306815, NM(70), SITE(208269), t306816, uint32_t(1)); }); })}; invoke(t306811, NM(1388), SITE(208270), t306812, uint32_t(1)); }); }); set(c2_124496, NM(16), t306817, SITE(208271)); t306817; });
}
(void)({ const Value t306818 = G.store4_5158; ({ const Value t306819[] = {TX(31), c2_124496}; invoke(t306818, NM(76), SITE(208272), t306819, uint32_t(2)); }); });
(void)f6903();
return undefined;
}
// main 196350
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306840 = 0.0; set(G.S43_6792, NM(677), Value(t306840), SITE(208284)); t306840; });
(void)({ const Value t306841 = G.RESET_7090; invoke(t306841, NM(2548), SITE(208285), nullptr, uint32_t(0)); });
(void)({ const double t306842 = 2.0; set(G.S43_6792, NM(57), Value(t306842), SITE(208286)); t306842; });
(void)({ const Value t306843[] = {made(SHAPE(3291), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7083, undefined, t306843, uint32_t(1)); });
(void)({ const Value t306844[] = {made(SHAPE(3292), {({ Obj* t306845 = object(4); copyInto(t306845, get(G.S43_6792, NM(233), SITE(208287))); t306845->put(NM(1087), Value(0.0)); t306845->put(NM(4519), Value(0.0)); t306845->put(NM(4518), Value(0.0)); Value{t306845}; }), ({ Obj* t306846 = object(2); copyInto(t306846, get(G.S43_6792, NM(2577), SITE(208288))); copyInto(t306846, ({ const Value t306847[] = {G.CONTROLS_6790, G.ELSE2_7088}; call(G.only_7089, undefined, t306847, uint32_t(2)); })); Value{t306846}; })})}; call(G.put6_7083, undefined, t306844, uint32_t(1)); });
for (Walk t306848(listed({TX(14675), TX(14309), TX(1970), TX(14680)})); t306848.next();) { Value k_124507 = t306848.now();
(void)({ const Value t306849 = G.tour_7109; ({ const Value t306850[] = {k_124507, element(G.TOUR_5573, k_124507)}; invoke(t306849, NM(691), SITE(208289), t306850, uint32_t(2)); }); });
}
(void)({ const Value t306851 = G.tour_7109; invoke(t306851, NM(137), SITE(208290), nullptr, uint32_t(0)); });
(void)f6831();
(void)f6823(undefined);
(void)f6868();
return undefined;
}
// function 197287
Value w24190(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7000, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6976, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197355
Value w24194(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307684 = G.held5_7147; invoke(t307684, NM(478), SITE(209030), nullptr, uint32_t(0)); });
(void)({ Value t307686; t307686 = ({ const Value t307687 = get(G.tour_7109, NM(2653), SITE(209031)); if (t307687.none()) goto L307685; invoke(t307687, NM(4210), SITE(209032), nullptr, uint32_t(0)); }); L307685: t307686; });
(void)({ const Value t307688[] = {Value(0.0)}; call(G.setGas_6860, undefined, t307688, uint32_t(1)); });
(void)({ const Value t307689[] = {Value(0.0)}; call(G.setBrake_6861, undefined, t307689, uint32_t(1)); });
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6970, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6859 = false);
(void)f6858(Value(false));
(void)({ const Value t307690[] = {Value(false)}; call(G.horn2_6918, undefined, t307690, uint32_t(1)); });
(void)call(G.lampUp_6933, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197476
Value w24221(const Call& c) { (void)c;   const Value d_124699 = c.fn->held_()[0];  Value e_124703 = c[0]; 
return ({ const Value t307900 = ({ const Value t307893 = d_124699; !truthy(t307893) ? t307893 : lengthOf(({ const Value t307891 = global(NM(50), SITE(209152)); ({ const Value t307892[] = {d_124699}; invoke(t307891, NM(112), SITE(209153), t307892, uint32_t(1)); }); }), SITE(209154)); }); !truthy(t307900) ? t307900 : Value(({ Value t307899 = ({ const Value t307894 = global(NM(2615), SITE(209155)); ({ const Value t307895[] = {({ Obj* t307896 = object(1); copyInto(t307896, get(e_124703, NM(105), SITE(209156))); Value{t307896}; })}; invoke(t307894, NM(2616), SITE(209157), t307895, uint32_t(1)); }); }); equal(t307899, ({ const Value t307897 = global(NM(2615), SITE(209158)); ({ const Value t307898[] = {d_124699}; invoke(t307897, NM(2616), SITE(209159), t307898, uint32_t(1)); }); })); })); });
}
// again3 197492
Value w24227(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7109, NM(2540), SITE(209170)))) {
return undefined;
}
if (truthy(({ const Value t307913 = get(G.body2_6766, NM(18), SITE(209171)); ({ const Value t307914[] = {TX(5261)}; invoke(t307913, NM(2097), SITE(209172), t307914, uint32_t(1)); }); }))) {
(void)({ const Value t307916 = ({ const Value t307915[] = {TX(5234)}; call(G.__6765, undefined, t307915, uint32_t(1)); }); invoke(t307916, NM(4484), SITE(209173), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6792, NM(1230), SITE(209174)), TX(52))) {
(void)f6850();
}
}
return undefined;
}
// beside7 197816
Value w24284(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124746 = c[0]; 
(void)({ Value t308141 = get(G.HUD_71, NM(563), SITE(209301)); ({ const Value t308140 = (!truthy(r4_124746) ? TX(2) : (equal(get(r4_124746, NM(91), SITE(209300)), TX(5056)) ? get(r4_124746, NM(91), SITE(209294)) : (truthy(get(r4_124746, NM(779), SITE(209299))) ? get(r4_124746, NM(91), SITE(209295)) : ({ const Value t308139 = ({ Value t308136; t308136 = ({ const Value t308138 = ({ Value t308137 = G.cars5_6770; element(t308137, get(r4_124746, NM(83), SITE(209296))); }); if (t308138.none()) goto L308135; get(t308138, NM(91), SITE(209297)); }); L308135: t308136; }); truthy(t308139) ? t308139 : get(r4_124746, NM(91), SITE(209298)); })))); set(t308141, NM(432), t308140, SITE(209302)); t308140; }); });
return undefined;
}
// now 198671
Value w24317(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6773, NM(219), SITE(209586));
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)f41, "leafwork.js:90 edge8"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)w426, "germanykit.js:11 box"},
{(const void*)w433, "germanykit.js:18 dimBox"},
{(const void*)w456, "germanykit.js:64 function"},
{(const void*)f484, "germanyview.js:10 timber"}, {(const void*)w484, "germanyview.js:10 timber"},
{(const void*)f554, "alpsview.js:121 form2"},
{(const void*)f598, "germanyland.js:142 heart"}, {(const void*)w598, "germanyland.js:142 heart"},
{(const void*)f740, "road.js:183 classOf2"},
{(const void*)f787, "roadkit.js:45 bendOf"},
{(const void*)w934, "massif.js:34 function"},
{(const void*)w977, "figure.js:175 function"},
{(const void*)w1016, "figure.js:210 rag"},
{(const void*)w1104, "fauna.js:193 function"},
{(const void*)w1122, "fauna.js:275 function"},
{(const void*)w1138, "wildkin.js:18 draw"},
{(const void*)f1182, "roadyard.js:42 drive2"},
{(const void*)w1201, "stationroom.js:79 function"},
{(const void*)f1240, "roadstop.js:14 shopBack"}, {(const void*)w1240, "roadstop.js:14 shopBack"},
{(const void*)g1478, "stationlocal.js:128 function"}, {(const void*)w1478, "stationlocal.js:128 function"},
{(const void*)w1528, "stationlocal.js:163 function"},
{(const void*)g1590, "stationwild.js:32 function"}, {(const void*)w1590, "stationwild.js:32 function"},
{(const void*)g1622, "stationwild.js:48 function"}, {(const void*)w1622, "stationwild.js:48 function"},
{(const void*)g1778, "stationmoonrest.js:22 function"}, {(const void*)w1778, "stationmoonrest.js:22 function"},
{(const void*)g1815, "stationmoonrest.js:44 function"}, {(const void*)w1815, "stationmoonrest.js:44 function"},
{(const void*)g1823, "stationplays.js:27 smoker"}, {(const void*)w1823, "stationplays.js:27 smoker"},
{(const void*)g1831, "stationplays.js:45 oil"}, {(const void*)w1831, "stationplays.js:45 oil"},
{(const void*)f1915, "stationway.js:28 T6"},
{(const void*)f1989, "leaf.js:6 retire"},
{(const void*)w2042, "weather.js:263 function"},
{(const void*)f2053, "shopthings.js:70 engine"}, {(const void*)w2053, "shopthings.js:70 engine"},
{(const void*)w2155, "roadpaint.js:43 function"},
{(const void*)f2170, "roadpaint.js:62 strong"},
{(const void*)f2179, "roadpaint.js:68 rim0"}, {(const void*)w2179, "roadpaint.js:68 rim0"},
{(const void*)w2183, "roadpaint.js:69 function"},
{(const void*)f2265, "lightview.js:8 mistOf"},
{(const void*)w2385, "roadview.js:505 function"},
{(const void*)w2711, "roadview.js:909 function"},
{(const void*)f2801, "nevadaview.js:116 faint"},
{(const void*)w2852, "nevadaland.js:46 function"},
{(const void*)f2871, "nevadaland.js:70 r4"},
{(const void*)f2876, "nevadaland.js:89 roof6"},
{(const void*)w2913, "nevadaland.js:163 function"},
{(const void*)f2921, "nevadaland.js:172 suburbFronts"},
{(const void*)f2972, "nevadacity.js:155 foot8"},
{(const void*)f3053, "africaview.js:143 y"},
{(const void*)w3221, "asiaplaces.js:131 function"},
{(const void*)w3296, "floridaview.js:91 function"},
{(const void*)f3339, "floridaplaces.js:48 sloughs"},
{(const void*)f3341, "floridaplaces.js:54 blackwater"},
{(const void*)f3455, "mooncity.js:52 tube7"},
{(const void*)w3507, "mooncity.js:111 look"},
{(const void*)w3512, "mooncity.js:115 function"},
{(const void*)w3513, "mooncity.js:115 function"},
{(const void*)f3595, "mooncity.js:212 X"},
{(const void*)f3646, "moonsky.js:54 nebula"},
{(const void*)w3712, "moonrest.js:40 function"},
{(const void*)w3793, "japankit.js:170 function"},
{(const void*)w3797, "japankit.js:170 function"},
{(const void*)w3891, "japantokyo.js:175 function"},
{(const void*)f3953, "japantowns.js:34 ryokan"},
{(const void*)f3995, "japansights.js:85 bigferry"}, {(const void*)w3995, "japansights.js:85 bigferry"},
{(const void*)f4029, "japanroad.js:34 run9"},
{(const void*)f4114, "bridges.js:48 ground8"},
{(const void*)w4152, "earth.js:72 function"},
{(const void*)w4223, "gorge.js:13 function"},
{(const void*)w4278, "stand.js:32 function"},
{(const void*)w4308, "sown.js:48 function"},
{(const void*)f4480, "sites.js:335 oo"},
{(const void*)w4509, "mend.js:19 function"},
{(const void*)w4537, "canyon.js:42 function"},
{(const void*)f4565, "stop.js:74 h4"},
{(const void*)w4843, "meet.js:43 function"},
{(const void*)f4893, "meet.js:127 V5"},
{(const void*)w4897, "meet.js:129 function"},
{(const void*)w5019, "skin.js:15 function"},
{(const void*)f5031, "skin.js:22 smooth3"},
{(const void*)f5138, "solid.js:71 hub2"},
{(const void*)f5191, "solid.js:92 U2"},
{(const void*)w5253, "solid.js:151 function"},
{(const void*)f5361, "scene.js:194 bone"}, {(const void*)w5361, "scene.js:194 bone"},
{(const void*)f5370, "scene.js:237 prop"},
{(const void*)f5462, "radio.js:22 order3"},
{(const void*)f5476, "board.js:17 bend3"},
{(const void*)w5486, "board.js:47 big3"},
{(const void*)w5701, "story.js:537 function"},
{(const void*)w5735, "careerroad.js:32 function"},
{(const void*)f5911, "career.js:755 callBefore"},
{(const void*)f5922, "career.js:800 crash"},
{(const void*)f5929, "career.js:830 close"},
{(const void*)w5977, "career.js:929 function"},
{(const void*)w5988, "career.js:931 function"},
{(const void*)w6040, "shoprudy.js:25 function"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)w6398, "shopshed.js:166 function"},
{(const void*)w6595, "shopacts.js:65 at"},
{(const void*)w6613, "shopacts.js:91 function"},
{(const void*)w6666, "shopvoice.js:22 function"},
{(const void*)w6683, "shopdeal.js:27 function"},
{(const void*)w6767, "shopfilm.js:51 function"},
{(const void*)w6892, "main.js:568 function"},
{(const void*)f6894, "main.js:577 heatStep"},
{(const void*)f6895, "main.js:584 keepHeat"},
{(const void*)w6957, "units.js:20 name"},
{(const void*)w7029, "draw.js:188 band"},
{(const void*)f7098, "draw.js:269 pour"},
{(const void*)f7155, "draw.js:380 kmh"},
{(const void*)w7199, "dials2.js:79 live"},
{(const void*)w7285, "dials2.js:321 back"},
{(const void*)w7306, "dials2.js:365 function"},
{(const void*)w7590, "dials.js:427 pos"},
{(const void*)w7620, "dials.js:463 arc"},
{(const void*)w7693, "clocks.js:40 TEMPS"},
{(const void*)w7773, "clocks.js:273 tints"},
{(const void*)w8032, "threewheel.js:7 ov2"},
{(const void*)w8044, "threewheel.js:21 function"},
{(const void*)w8064, "threewheel.js:51 function"},
{(const void*)w8122, "traffic.js:105 function"},
{(const void*)w8129, "traffic.js:126 nose"},
{(const void*)w8162, "traffic.js:190 lid"},
{(const void*)w8185, "traffic.js:237 nose"},
{(const void*)w8195, "traffic.js:258 face"},
{(const void*)w8472, "eight.js:34 rear"},
{(const void*)w8492, "eight.js:277 function"},
{(const void*)w8516, "eight.js:561 bonnet"},
{(const void*)w8521, "eight.js:586 rear"},
{(const void*)w8660, "carart.js:1473 function"},
{(const void*)w8672, "carart.js:1486 function"},
{(const void*)w8683, "carart.js:1497 function"},
{(const void*)w8696, "carart.js:1505 fingers"},
{(const void*)f8721, "young.js:17 h4"},
{(const void*)w8744, "young.js:190 draw"},
{(const void*)w8749, "young.js:243 front"},
{(const void*)w8781, "young.js:549 rear"},
{(const void*)w8873, "street.js:145 bonnet"},
{(const void*)w8875, "street.js:157 draw"},
{(const void*)w9058, "cars3.js:440 bonnet"},
{(const void*)w9124, "groupc.js:98 front"},
{(const void*)w9131, "groupc.js:191 dash"},
{(const void*)w9162, "hoods.js:47 draw"},
{(const void*)w9295, "street.js:61 door"},
{(const void*)w9349, "cars2.js:40 function"},
{(const void*)w9351, "cars2.js:52 door"},
{(const void*)w9363, "blades.js:31 function"},
{(const void*)w9408, "germanykit.js:43 doyOf"},
{(const void*)w9452, "water.js:57 function"},
{(const void*)w9534, "germanchurches.js:12 gothic"},
{(const void*)w9702, "germanystation.js:17 shine"},
{(const void*)w10011, "germanyland.js:65 has"},
{(const void*)w10153, "europe.js:23 function"},
{(const void*)w10165, "europe.js:68 species"},
{(const void*)w10243, "roadside.js:85 function"},
{(const void*)w10389, "roadfine.js:40 function"},
{(const void*)w10568, "roadknown.js:7 fresh"},
{(const void*)w10729, "roadpast.js:83 back"},
{(const void*)w10804, "traffic.js:160 ground"},
{(const void*)w10975, "figure.js:34 bend"},
{(const void*)w11036, "figure.js:96 hug"},
{(const void*)w11130, "roadbeasts.js:31 function"},
{(const void*)f11235, "stationkinds.js:57 part3"},
{(const void*)w11279, "roadstop.js:98 shop"},
{(const void*)w11302, "roadstop.js:134 function"},
{(const void*)w11337, "restplace.js:33 function"},
{(const void*)w11353, "stationlocal.js:17 function"},
{(const void*)w11386, "stationrest.js:30 function"},
{(const void*)g11409, "stationplays.js:77 function"}, {(const void*)w11409, "stationplays.js:77 function"},
{(const void*)g11448, "stationplays.js:104 function"}, {(const void*)w11448, "stationplays.js:104 function"},
{(const void*)g11478, "stationplays.js:118 function"}, {(const void*)w11478, "stationplays.js:118 function"},
{(const void*)w11491, "stationplays.js:127 function"},
{(const void*)f11558, "stationlife.js:106 z"},
{(const void*)w11648, "stationlife.js:210 function"},
{(const void*)w11829, "shopthings.js:1 boxstand"},
{(const void*)w11852, "shopthings.js:1 jack"},
{(const void*)w11925, "cloudpaint.js:182 cc"},
{(const void*)w12037, "weather.js:219 winter"},
{(const void*)w12129, "wild.js:150 foot8"},
{(const void*)w12131, "wild.js:152 function"},
{(const void*)f12185, "weatherview.js:152 high4"},
{(const void*)w12189, "weatherview.js:153 at"},
{(const void*)w12190, "weatherview.js:159 drops"},
{(const void*)w12263, "shopthings.js:110 function"},
{(const void*)w12331, "shopwrecks.js:78 function"},
{(const void*)w12340, "shopwrecks.js:88 function"},
{(const void*)w12342, "shopwrecks.js:101 ridge2"},
{(const void*)w12343, "shopwrecks.js:101 function"},
{(const void*)w12369, "cropforms.js:6 climber"},
{(const void*)w12379, "cropforms.js:13 hopbine"},
{(const void*)w12505, "roadview.js:85 one"},
{(const void*)w12609, "alpssights.js:77 castlehotel"},
{(const void*)w12876, "nevadaview.js:32 ocotillo"},
{(const void*)w12943, "nevadaview.js:235 function"},
{(const void*)w12965, "nevadaview.js:269 burros"},
{(const void*)w12984, "nevadaview.js:283 locals"},
{(const void*)w13004, "nevadaview.js:304 duel"},
{(const void*)w13058, "nevadaland.js:37 runs"},
{(const void*)w13074, "nevadaland.js:124 function"},
{(const void*)w13154, "nevadasights.js:10 hidden"},
{(const void*)w13234, "nevadasights.js:98 beaverpond"},
{(const void*)w13246, "nevadasights.js:114 stonepier"},
{(const void*)w13445, "nevadalittles.js:187 javelinas"},
{(const void*)w13460, "nevadacity.js:13 down"},
{(const void*)w13479, "nevadacity.js:58 function"},
{(const void*)f13552, "africaplants.js:19 h4"},
{(const void*)w13644, "africalittles.js:42 termites"},
{(const void*)w13651, "africalittles.js:46 lions"},
{(const void*)w13657, "africalittles.js:48 leopard"},
{(const void*)f14012, "asiaview.js:242 rise"},
{(const void*)w14045, "asiaview.js:328 function"},
{(const void*)w14063, "asiaview.js:352 hammocks"},
{(const void*)w14093, "asiaview.js:401 basketboats"},
{(const void*)f14159, "asiaplaces.js:172 H7"}, {(const void*)w14159, "asiaplaces.js:172 H7"},
{(const void*)w14160, "asiaplaces.js:174 splitgate"},
{(const void*)f14164, "asiaplaces.js:179 q2"},
{(const void*)f14190, "asiaplaces.js:201 ring7"},
{(const void*)w14512, "asia.js:24 function"},
{(const void*)w14537, "asia.js:94 species"},
{(const void*)w14569, "floridaview.js:29 soft4"},
{(const void*)w14644, "floridaview.js:199 ranch"},
{(const void*)w14756, "floridaplaces.js:23 ends2"},
{(const void*)w14878, "floridaplaces.js:240 function"},
{(const void*)w14962, "florida.js:5 warm11"},
{(const void*)f15092, "moonstamp.js:56 r4"},
{(const void*)w15155, "moontown.js:57 slide"},
{(const void*)w15195, "moontown.js:104 football"},
{(const void*)w15210, "moontown.js:134 function"},
{(const void*)w15295, "moonsky.js:62 dot2"},
{(const void*)w15309, "moonlockview.js:21 stage"},
{(const void*)w15446, "dreamview.js:118 function"},
{(const void*)w15514, "japankit.js:16 wood"},
{(const void*)w15533, "japankit.js:47 function"},
{(const void*)w15549, "japankit.js:82 function"},
{(const void*)w15591, "japantokyo.js:5 turnOf2"},
{(const void*)w15597, "japantokyo.js:18 function"},
{(const void*)w15645, "japantokyo.js:235 setHall"},
{(const void*)w15646, "japantowns.js:6 shoji"},
{(const void*)w15663, "japansights.js:11 goes"},
{(const void*)w16149, "roofs.js:58 family"},
{(const void*)w16198, "rails.js:19 function"},
{(const void*)w16323, "sites.js:111 perch"},
{(const void*)w16340, "sites.js:135 cones"},
{(const void*)w16427, "mend.js:9 function"},
{(const void*)w16429, "alive.js:11 function"},
{(const void*)w16549, "moon.js:74 function"},
{(const void*)f16581, "moon.js:97 V5"},
{(const void*)w16613, "moon.js:127 function"},
{(const void*)w16682, "moon.js:158 function"},
{(const void*)w16693, "moon.js:161 function"},
{(const void*)w16714, "moon.js:170 isle"},
{(const void*)w16752, "moon.js:224 F6"},
{(const void*)w16883, "cast.js:31 where"},
{(const void*)w16892, "meet.js:76 function"},
{(const void*)w16897, "lines.js:14 hang2"},
{(const void*)w16938, "scene.js:45 function"},
{(const void*)w17023, "scene.js:190 function"},
{(const void*)f17037, "scene.js:196 freeOf"},
{(const void*)w17155, "scene.js:296 o"},
{(const void*)w17183, "scene.js:334 hang"},
{(const void*)w17238, "scene.js:406 beside"},
{(const void*)w17328, "pen.js:25 f"},
{(const void*)w17338, "pen.js:32 gx"},
{(const void*)w17373, "out.js:6 sub2"},
{(const void*)w17400, "out.js:29 function"},
{(const void*)w17402, "out.js:29 function"},
{(const void*)f17773, "view.js:99 all6"},
{(const void*)w17803, "view.js:176 function"},
{(const void*)w17875, "glass.js:14 set"},
{(const void*)w17878, "glass.js:17 cell"},
{(const void*)w17916, "heat.js:3 ease9"},
{(const void*)w17966, "scene.js:149 spray"},
{(const void*)w18113, "crash.js:15 on"},
{(const void*)w18220, "strip.js:43 function"},
{(const void*)w18286, "profile.js:18 function"},
{(const void*)w18418, "wheel.js:26 constructor"},
{(const void*)w18556, "crowd.js:50 scene"},
{(const void*)w18584, "crowd.js:164 tick"},
{(const void*)w18589, "crowd.js:202 moods"},
{(const void*)w18655, "surroundlife.js:6 up3"},
{(const void*)w18702, "surroundlife.js:53 function"},
{(const void*)w18737, "surroundlife.js:90 function"},
{(const void*)w18844, "surroundlife.js:200 function"},
{(const void*)w18894, "surround.js:45 function"},
{(const void*)w18932, "surround.js:84 function"},
{(const void*)w18949, "surround.js:102 function"},
{(const void*)w19030, "surround.js:177 clear"},
{(const void*)w19101, "surround.js:288 function"},
{(const void*)w19115, "station.js:37 play"},
{(const void*)w19179, "station.js:155 function"},
{(const void*)w19222, "radio.js:18 db3"},
{(const void*)w19229, "radio.js:31 turn"},
{(const void*)w19234, "radio.js:35 function"},
{(const void*)w19389, "stage.js:76 plan"},
{(const void*)w19470, "venue.js:73 back"},
{(const void*)w19518, "venue.js:140 function"},
{(const void*)w19531, "venue.js:158 function"},
{(const void*)w19534, "venue.js:161 lies"},
{(const void*)w19575, "board.js:40 function"},
{(const void*)w19677, "reins.js:17 turnOf"},
{(const void*)w19779, "tour.js:80 lefty"},
{(const void*)w19803, "tour.js:145 way"},
{(const void*)w19836, "tour.js:241 car"},
{(const void*)f19964, "hello.js:77 band7"},
{(const void*)w19976, "pad.js:16 function"},
{(const void*)w19992, "pad.js:40 axis"},
{(const void*)w20021, "rumble.js:12 still"},
{(const void*)w20079, "heat.js:45 again"},
{(const void*)w20140, "story.js:79 ask"},
{(const void*)w20210, "story.js:211 log"},
{(const void*)w20278, "story.js:320 act"},
{(const void*)w20396, "story.js:592 lineId"},
{(const void*)w20519, "career.js:301 hornAt"},
{(const void*)w20529, "career.js:315 spare3"},
{(const void*)w20638, "career.js:500 text"},
{(const void*)w20657, "career.js:504 title"},
{(const void*)w20797, "career.js:692 foeOf"},
{(const void*)w20827, "career.js:913 place6"},
{(const void*)w20928, "career.js:1024 function"},
{(const void*)w20970, "career.js:1051 function"},
{(const void*)w21052, "careerrun.js:76 hit3"},
{(const void*)w21068, "careerrun.js:111 word"},
{(const void*)w21083, "shoprudy.js:1 LIVE"},
{(const void*)w21124, "shoprudy.js:71 function"},
{(const void*)w21142, "shopmarta.js:1 still"},
{(const void*)w21192, "shopmarta.js:50 drawing"},
{(const void*)w21220, "shopollie.js:1 LOW"},
{(const void*)w21305, "shopollie.js:102 function"},
{(const void*)w21347, "shopollie.js:137 mine4"},
{(const void*)w21455, "shopdrive.js:6 mixc17"},
{(const void*)w21458, "shopdrive.js:7 hex13"},
{(const void*)w21481, "shopdrive.js:65 function"},
{(const void*)w21502, "shophome.js:8 function"},
{(const void*)w21555, "shophome.js:93 function"},
{(const void*)w21624, "shophome.js:146 function"},
{(const void*)w21643, "shopshed.js:34 cheese"},
{(const void*)w21702, "shopshed.js:101 function"},
{(const void*)w21827, "shoplife.js:24 at"},
{(const void*)w21847, "shoplife.js:30 function"},
{(const void*)w21917, "shoplife.js:55 function"},
{(const void*)w22075, "shop.js:90 function"},
{(const void*)w22122, "shopview.js:18 tick"},
{(const void*)f22161, "shopdeal.js:16 has10"},
{(const void*)w22330, "firstplaces.js:103 end"},
{(const void*)w22420, "firstevening.js:96 place"},
{(const void*)w22455, "firstevening.js:168 function"},
{(const void*)w22511, "tin.js:46 count"},
{(const void*)w22598, "lastweek.js:91 function"},
{(const void*)w22607, "weekcard.js:28 rain"},
{(const void*)w22739, "weekcard.js:147 live"},
{(const void*)w22819, "weekcard.js:200 function"},
{(const void*)w22831, "weekcard.js:214 function"},
{(const void*)w22908, "storyart.js:84 FLAT3"},
{(const void*)w22937, "storyart.js:97 kiosk"},
{(const void*)w22940, "storyart.js:100 live"},
{(const void*)w22965, "storyart.js:112 hall"},
{(const void*)w23077, "storyart.js:174 live"},
{(const void*)w23199, "storyart.js:217 live"},
{(const void*)w23201, "storyart.js:217 function"},
{(const void*)w23269, "storyview.js:26 constructor"},
{(const void*)w23328, "roadpages.js:42 function"},
{(const void*)w23331, "roadpages.js:46 grid"},
{(const void*)w23589, "careerview.js:193 function"},
{(const void*)w23601, "careerview.js:206 function"},
{(const void*)w23626, "careerview.js:226 function"},
{(const void*)w23759, "main.js:169 crowd5"},
{(const void*)w23778, "main.js:233 can5"},
{(const void*)w23793, "main.js:254 function"},
{(const void*)w23889, "main.js:316 function"},
{(const void*)w23932, "main.js:383 half5"},
{(const void*)w23949, "main.js:397 function"},
{(const void*)f23952, "main.js:398 at19"},
{(const void*)w23979, "main.js:422 function"},
{(const void*)w24034, "main.js:460 padPut"},
{(const void*)w24043, "main.js:469 main"},
{(const void*)w24190, "main.js:590 function"},
{(const void*)w24194, "main.js:600 function"},
{(const void*)w24221, "main.js:625 function"},
{(const void*)w24227, "main.js:630 again3"},
{(const void*)w24284, "main.js:665 beside7"},
{(const void*)w24317, "main.js:830 now"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
