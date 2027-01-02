#include "game.hpp"
// function 14272
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9534 = c.fn->held_()[0]; const double w_9537 = num(c.fn->held_()[1]); const double y02_9535 = num(c.fn->held_()[2]); const double y12_9536 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9534; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9537)), Value(y02_9535), Value(w_9537), Value(y12_9536)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9538 = 0.0;
for (; (x_9538 < (w_9537 + 30.0)); (void)(x_9538 = (x_9538 + 28.0))) {
(void)({ const Value t1656 = P15_9534; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9538), Value(y02_9535)}), listed({Value((x_9538 + 14.0)), Value(y02_9535)}), listed({Value((x_9538 + 28.0)), Value(y12_9536)}), listed({Value((x_9538 + 14.0)), Value(y12_9536)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// lug 14885
Value f138(Value P15_9565, double x_9566, double r4_9567, double w_9568, Value small11_9569) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9565; ({ const Value t1810[] = {Value(x_9566), Value(r4_9567), Value(w_9568)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9570 = ({ const Value t1811[] = {Value((x_9566 - (w_9568 / 2.0))), Value(0.0), Value((x_9566 + (w_9568 / 2.0))), Value((2.0 * r4_9567)), Value((w_9568 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9565; ({ const Value t1813[] = {d_9570, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9571 = (truthy(small11_9569) ? 9.0 : 11.0);
{ double i_9572 = 0.0;
for (; (i_9572 < n3_9571); (i_9572 = (i_9572 + 1.0))) {
{
Value y_9573 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9567) - 8.0)), Value((i_9572 / (n3_9571 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9574 = (std::cos((((num(y_9573) / r4_9567) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9565; ({ const Value t1817[] = {glue({TX(89), Value(((x_9566 - (w_9568 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9573) - (k_9574 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9566 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9573, Value(k_9574))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9565; ({ const Value t1821[] = {glue({TX(89), Value(((x_9566 + (w_9568 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9573) - (k_9574 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9566 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9573, Value(k_9574)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9565; ({ const Value t1825[] = {d_9570, Value(0.0), Value((2.0 * r4_9567)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// PARTS 16216
Value f148(Value k_9622, Value rear2_9623, Value land3_9624) { Globals& G = *now_; 
if (equal(k_9622, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9623; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9622, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9623)) ? rear2_9623 : TX(178))});
}
if (equal(k_9622, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9622, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9622, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9623; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9623; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9622, TX(190)) && equal(land3_9624, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9622, ({ const Value t2013 = element(G.TOWS_571, k_9622); truthy(t2013) ? t2013 : null; })});
}
// function 20237
Value w229(const Call& c) { (void)c;     Value a2_10311 = c[0]; Value b_10312 = c[1]; 
return add(a2_10311, b_10312);
}
// f3 23636
Value w270(const Call& c) { (void)c;   const Value g_10613 = c.fn->held_()[0]; const double c2_10615 = num(c.fn->held_()[1]); const double d_10616 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10618 = element(t3700, 0.0); Value y_10619 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10613) * num(x_10618)) * c2_10615); (t3701 - (num(y_10619) * d_10616)); })), Value(({ double t3702 = ((num(g_10613) * num(x_10618)) * d_10616); (t3702 + (num(y_10619) * c2_10615)); }))});
}
// function 23810
Value w276(const Call& c) { (void)c;     Value t_10685 = c[0]; 
return ({ const Value t3837 = t_10685; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// function 23923
Value w294(const Call& c) { (void)c;     Value p_10761 = c[0]; 
return element(p_10761, 1.0);
}
// timber 39323
Value f484(Value K2_12134, Value x_12135, Value y_12136, Value m3_12137, Value o_12138) { Globals& G = *now_; 
const Value t7202 = K2_12134; needObject(t7202); Value c2_12139 = get(t7202, NM(186), SITE(4409)); Value mat5_12141 = ({ const Value t7204 = get(o_12138, NM(484), SITE(4410)); truthy(t7204) ? t7204 : ({ const Value t7203[] = {K2_12134}; call(G.near_1101, undefined, t7203, uint32_t(1)); }); }); Value w_12142 = ({ const Value t7205 = get(o_12138, NM(4), SITE(4411)); truthy(t7205) ? t7205 : Value(9.0); }); Value fl_12143 = ({ const Value t7206 = get(o_12138, NM(503), SITE(4412)); truthy(t7206) ? t7206 : Value(2.0); }); double H1_12144 = 2.9; double H7_12145 = (H1_12144 + ((num(fl_12143) - 1.0) * 2.7)); double rise_12146 = (num(w_12142) * (0.5 + (0.1 * num(f485(1.0, o_12138))))); bool all6_12147 = less(m3_12137, Value(3.0), 1); Value P15_12148 = ({ const Value t7207[] = {K2_12134, x_12135, y_12136, m3_12137, ({ const Value t7208 = get(o_12138, NM(190), SITE(4413)); truthy(t7208) ? t7208 : get(K2_12134, NM(190), SITE(4414)); })}; call(G.pen_1102, undefined, t7207, uint32_t(5)); }); Value wall6_12149 = ({ const Value t7209[] = {({ Value t7211 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t7211, (({ Value t7210 = get(o_12138, NM(372), SITE(4416)); !equal(t7210, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12138, NM(372), SITE(4415))), 4.0) + 4.0), 4.0) : double(i32((num(f485(2.0, o_12138)) * 4.0)) | i32(0.0)))); })}; call(mat5_12141, undefined, t7209, uint32_t(1)); }); Value wood5_12150 = ({ const Value t7212[] = {({ Value t7214 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t7214, (({ Value t7213 = get(o_12138, NM(372), SITE(4418)); !equal(t7213, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_12138, NM(372), SITE(4417))), 3.0) + 3.0), 3.0) : double(i32((num(f485(3.0, o_12138)) * 3.0)) | i32(0.0)))); })}; call(mat5_12141, undefined, t7212, uint32_t(1)); }); Value ground9_12151 = ({ const Value t7215[] = {({ Value t7216 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t7216, double(i32((num(f485(4.0, o_12138)) * 3.0)) | i32(0.0))); })}; call(mat5_12141, undefined, t7215, uint32_t(1)); });
(void)({ const double t7217 = (all6_12147 ? 1.0 : 0.7); set(c2_12139, NM(290), Value(t7217), SITE(4419)); t7217; });
(void)({ const Value t7218 = P15_12148; ({ const Value t7219[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12144)}), listed({w_12142, Value(H1_12144)}), listed({w_12142, Value((-0.3))})}), ground9_12151}; invoke(t7218, NM(487), SITE(4420), t7219, uint32_t(2)); }); });
(void)({ const Value t7220 = P15_12148; ({ const Value t7221[] = {listed({listed({Value(0.0), Value(H1_12144)}), listed({Value(0.0), Value(H7_12145)}), listed({Value((num(w_12142) / 2.0)), Value((H7_12145 + rise_12146))}), listed({w_12142, Value(H7_12145)}), listed({w_12142, Value(H1_12144)})}), wall6_12149}; invoke(t7220, NM(487), SITE(4421), t7221, uint32_t(2)); }); });
double n3_12152 = Jmax(3.0, Jround((num(w_12142) / 1.9))); double g_12153 = (num(w_12142) / n3_12152); Value l_12154 = Value(array());
{ double b_12161 = H1_12144;
for (; (b_12161 < (H7_12145 + (rise_12146 * 0.8))); (void)(b_12161 = ({ double t7222 = b_12161; (t7222 + ((b_12161 < H7_12145) ? 2.7 : (rise_12146 * 0.42))); }))) {
(void)({ const Value t7224 = l_12154; ({ const Value t7225[] = {listed({listed({Value(f486(b_12161, H7_12145, rise_12146, w_12142)), Value(b_12161)}), listed({Value((num(w_12142) - f486(b_12161, H7_12145, rise_12146, w_12142))), Value(b_12161)})})}; invoke(t7224, NM(2), SITE(4422), t7225, uint32_t(1)); }); });
} }
if (less(m3_12137, Value(0.9), 1)) {
{
{ double e_12162 = 0.0;
for (; (e_12162 <= n3_12152); (e_12162 = (e_12162 + 1.0))) {
{
double a2_12163 = (e_12162 * g_12153); double top3_12164 = Jmin((H7_12145 + (rise_12146 * 0.92)), (H7_12145 + (rise_12146 * (1.0 - ({ double t7227 = std::fabs((a2_12163 - (num(w_12142) / 2.0))); (t7227 / (num(w_12142) / 2.0)); })))));
(void)({ const Value t7228 = l_12154; ({ const Value t7229[] = {listed({listed({Value(a2_12163), Value(H1_12144)}), listed({Value(a2_12163), Value(Jmax(H7_12145, top3_12164))})})}; invoke(t7228, NM(2), SITE(4423), t7229, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_12137, Value(1.7), 1)) {
{ double f3_12165 = 1.0;
for (; less(Value(f3_12165), fl_12143, 0); (f3_12165 = (f3_12165 + 1.0))) {
{
double b_12166 = (H1_12144 + ((f3_12165 - 1.0) * 2.7));
(void)({ const Value t7231 = l_12154; ({ const Value t7232[] = {listed({listed({Value(0.0), Value((b_12166 + 1.9))}), listed({Value(g_12153), Value(b_12166)})}), listed({listed({w_12142, Value((b_12166 + 1.9))}), listed({Value((num(w_12142) - g_12153)), Value(b_12166)})})}; invoke(t7231, NM(2), SITE(4424), t7232, uint32_t(2)); }); });
if ((n3_12152 > 4.0)) {
{
double a2_12167 = ((1.0 + double(i32((num(f485((5.0 + f3_12165), o_12138)) * (n3_12152 - 3.0))) | i32(0.0))) * g_12153);
(void)({ const Value t7233 = l_12154; ({ const Value t7234[] = {listed({listed({Value(a2_12167), Value(b_12166)}), listed({Value((a2_12167 + g_12153)), Value((b_12166 + 1.1))})}), listed({listed({Value((a2_12167 + g_12153)), Value(b_12166)}), listed({Value(a2_12167), Value((b_12166 + 1.1))})})}; invoke(t7233, NM(2), SITE(4425), t7234, uint32_t(2)); }); });
}
}
(void)({ const Value t7235 = l_12154; ({ const Value t7236[] = {listed({listed({Value(0.0), Value((b_12166 + 1.1))}), listed({w_12142, Value((b_12166 + 1.1))})})}; invoke(t7235, NM(2), SITE(4426), t7236, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t7237 = P15_12148; ({ const Value t7238[] = {l_12154, wood5_12150, Value((all6_12147 ? (0.2 * num(m3_12137)) : 0.8))}; invoke(t7237, NM(210), SITE(4427), t7238, uint32_t(3)); }); });
(void)({ const Value t7240 = ({ const Value t7239 = get(o_12138, NM(190), SITE(4428)); truthy(t7239) ? t7239 : get(K2_12134, NM(190), SITE(4429)); }); set(c2_12139, NM(289), t7240, SITE(4430)); t7240; });
(void)({ const double t7241 = 0.7; set(c2_12139, NM(290), Value(t7241), SITE(4431)); t7241; });
if (less(m3_12137, Value(1.0), 1)) {
{
{ double f3_12168 = 1.0;
for (; less(Value(f3_12168), fl_12143, 0); (f3_12168 = (f3_12168 + 1.0))) {
{ double e_12169 = 0.0;
for (; (e_12169 < n3_12152); (e_12169 = (e_12169 + 1.0))) {
if (truthy(({ const double t7245 = double(i32(({ double t7244 = e_12169; (t7244 + f3_12168); })) & i32(1.0)); truthy(t7245) ? Value(t7245) : Value((n3_12152 < 4.0)); }))) {
(void)({ const Value t7246 = P15_12148; ({ const Value t7247[] = {Value(((e_12169 * g_12153) + (g_12153 * 0.22))), Value(((H1_12144 + ((f3_12168 - 1.0) * 2.7)) + 1.2)), Value((g_12153 * 0.56)), Value(1.1), ({ const Value t7248[] = {K2_12134, ({ const Value t7249[] = {get(o_12138, NM(516), SITE(4432)), Value((20.0 + f3_12168)), Value(e_12169)}; call(G.hash_268, undefined, t7249, uint32_t(3)); })}; call(G.pane5_1103, undefined, t7248, uint32_t(2)); }), Value(all6_12147)}; invoke(t7246, NM(488), SITE(4433), t7247, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t7250 = P15_12148; ({ const Value t7251[] = {Value(((num(w_12142) / 2.0) - 0.45)), Value((H7_12145 + (rise_12146 * 0.12))), Value(0.9), Value(1.0), ({ const Value t7252[] = {K2_12134, f485(30.0, o_12138)}; call(G.pane5_1103, undefined, t7252, uint32_t(2)); }), Value(all6_12147)}; invoke(t7250, NM(488), SITE(4434), t7251, uint32_t(6)); }); });
if (all6_12147) {
{
(void)({ const Value t7253 = P15_12148; ({ const Value t7254[] = {Value((num(w_12142) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t7255[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_12141, undefined, t7255, uint32_t(1)); })}; invoke(t7253, NM(488), SITE(4435), t7254, uint32_t(5)); }); });
(void)({ const Value t7256 = P15_12148; ({ const Value t7257[] = {Value((num(w_12142) * 0.42)), Value(1.0), Value((num(w_12142) * 0.4)), Value(1.2), ({ const Value t7258[] = {K2_12134, f485(31.0, o_12138)}; call(G.pane5_1103, undefined, t7258, uint32_t(2)); })}; invoke(t7256, NM(488), SITE(4436), t7257, uint32_t(5)); }); });
{ double f3_12170 = 1.0;
for (; less(Value(f3_12170), fl_12143, 0); (f3_12170 = (f3_12170 + 1.0))) {
if (((less(get(K2_12134, NM(559), SITE(4437)), Value(0.3), 0) && less(get(get(K2_12134, NM(207), SITE(4438)), NM(502), SITE(4439)), Value(0.1), 1)) && less(f485(33.0, o_12138), Value(0.6), 0))) {
{
{ double e_12171 = 0.0;
for (; (e_12171 < n3_12152); (e_12171 = (e_12171 + 1.0))) {
if (truthy(double(i32(({ double t7261 = e_12171; (t7261 + f3_12170); })) & i32(1.0)))) {
(void)({ const Value t7262 = P15_12148; ({ const Value t7263[] = {Value(((e_12171 * g_12153) + (g_12153 * 0.16))), Value(((H1_12144 + ((f3_12170 - 1.0) * 2.7)) + 0.98)), Value((g_12153 * 0.68)), Value(0.24), ({ const Value t7264[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_12141, undefined, t7264, uint32_t(1)); }), Value(false)}; invoke(t7262, NM(488), SITE(4440), t7263, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_12156 = 0.42; double k_12157 = (rise_12146 / (num(w_12142) / 2.0)); Value roof6_12158 = (less(get(K2_12134, NM(559), SITE(4443)), Value(0.4), 1) ? ({ const Value t7265[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_12141, undefined, t7265, uint32_t(1)); }) : ({ const Value t7267 = ({ const Value t7266 = get(mat5_12141, NM(501), SITE(4441)); truthy(t7266) ? t7266 : mat5_12141; }); ({ const Value t7268[] = {(truthy(get(o_12138, NM(574), SITE(4442))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t7269 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t7269, double(i32((num(f485(6.0, o_12138)) * 3.0)) | i32(0.0))); }))}; call(t7267, undefined, t7268, uint32_t(1)); }); }));
(void)({ const double t7270 = (all6_12147 ? 1.0 : 0.7); set(c2_12139, NM(290), Value(t7270), SITE(4444)); t7270; });
(void)({ const Value t7271 = P15_12148; ({ const Value t7272[] = {listed({listed({Value((-0.55)), Value((H7_12145 - (0.55 * k_12157)))}), listed({Value((num(w_12142) / 2.0)), Value((H7_12145 + rise_12146))}), listed({add(w_12142, Value(0.55)), Value((H7_12145 - (0.55 * k_12157)))}), listed({add(w_12142, Value(0.55)), Value(((H7_12145 - (0.55 * k_12157)) + th2_12156))}), listed({Value((num(w_12142) / 2.0)), Value(((H7_12145 + rise_12146) + (th2_12156 * 1.5)))}), listed({Value((-0.55)), Value(((H7_12145 - (0.55 * k_12157)) + th2_12156))})}), roof6_12158}; invoke(t7271, NM(487), SITE(4445), t7272, uint32_t(2)); }); });
if (less(m3_12137, Value(1.2), 1)) {
{
double a2_12172 = (num(w_12142) * 0.7); double b_12173 = (H7_12145 + (rise_12146 * 0.6));
(void)({ const Value t7273 = P15_12148; ({ const Value t7274[] = {Value(a2_12172), Value(b_12173), Value(0.7), Value(1.7), ({ const Value t7275[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_12141, undefined, t7275, uint32_t(1)); })}; invoke(t7273, NM(488), SITE(4446), t7274, uint32_t(5)); }); });
}
}
return undefined;
}
Value w484(const Call& c) { (void)c;  return Value(f484(c[0], c[1], c[2], c[3], c[4])); }
// dyke 39737
Value f487(Value K2_12174, Value i0_12175, Value N8_12176, Value x02_12177, Value dx_12178, Value SP_12179, Value Y_12180) { Globals& G = *now_; 
const Value t7277 = K2_12174; needObject(t7277); Value c2_12181 = get(t7277, NM(186), SITE(4448)); Value L5_12182 = get(t7277, NM(207), SITE(4449)); Value world_12183 = get(t7277, NM(515), SITE(4450)); Value land3_12184 = get(t7277, NM(104), SITE(4451)); Value PX_12185 = get(t7277, NM(523), SITE(4452)); Value PY_12186 = get(t7277, NM(524), SITE(4453)); Value css12_12187 = get(t7277, NM(479), SITE(4454)); Value mixc18_12188 = get(t7277, NM(480), SITE(4455)); Value tone3_12189 = get(t7277, NM(372), SITE(4456)); Value on14_12191 = Value(array());
{ double i_12196 = double(i32(num(i0_12175)) & i32(1.0));
for (; less(Value(i_12196), N8_12176, 0); (void)(i_12196 = (i_12196 + 2.0))) {
{
double X_12197 = (num(add(i0_12175, Value(i_12196))) * num(dx_12178));
(void)({ const Value t7279 = on14_12191; ({ const Value t7280[] = {listed({add(x02_12177, Value((i_12196 * num(SP_12179)))), element(Y_12180, i_12196), Value(({ Value t7285 = ({ const Value t7281 = land3_12184; ({ const Value t7282[] = {Value(X_12197)}; invoke(t7281, NM(90), SITE(4457), t7282, uint32_t(1)); }); }); (num(t7285) * num(({ const Value t7283 = world_12183; ({ const Value t7284[] = {Value(X_12197), Value(function(w489, "", 1, {}, 2))}; invoke(t7283, NM(267), SITE(4458), t7284, uint32_t(2)); }); }))); })), ({ const Value t7286[] = {Value(X_12197), Value(112.0)}; call(PX_12185, undefined, t7286, uint32_t(2)); }), f488(X_12197, PY_12186, land3_12184)})}; invoke(t7279, NM(2), SITE(4459), t7280, uint32_t(1)); }); });
}
} }
double a2_12192 = (-1.0);
{ double i_12199 = 0.0;
for (; ({ double t7288 = i_12199; less(Value(t7288), lengthOf(on14_12191, SITE(4460)), 2); }); (i_12199 = (i_12199 + 1.0))) {
{
Value q2_12200 = ({ const Value t7289 = element(on14_12191, i_12199); !truthy(t7289) ? t7289 : Value(less(element(element(on14_12191, i_12199), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7290 = q2_12200; !truthy(t7290) ? t7290 : Value((a2_12192 < 0.0)); }))) {
(void)(a2_12192 = i_12199);
}
if (truthy(({ const Value t7291 = q2_12200; truthy(t7291) ? t7291 : Value((a2_12192 < 0.0)); }))) {
continue;
}
Value l_12201 = ({ const Value t7292 = on14_12191; ({ const Value t7293[] = {Value(a2_12192), Value(i_12199)}; invoke(t7292, NM(74), SITE(4461), t7293, uint32_t(2)); }); });
(void)(a2_12192 = (-1.0));
if (less(lengthOf(l_12201, SITE(4462)), Value(3.0), 0)) {
continue;
}
Value col_12202 = ({ const Value t7294[] = {Value(150.0), ({ const Value t7295 = K2_12174; ({ const Value t7296[] = {({ const Value t7297 = L5_12182; ({ const Value t7298[] = {({ const Value t7299 = K2_12174; ({ const Value t7300[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7299, NM(575), SITE(4463), t7300, uint32_t(1)); }); })}; invoke(t7297, NM(193), SITE(4464), t7298, uint32_t(1)); }); })}; invoke(t7295, NM(512), SITE(4465), t7296, uint32_t(1)); }); })}; call(tone3_12189, undefined, t7294, uint32_t(2)); });
(void)({ const Value t7301 = c2_12181; invoke(t7301, NM(119), SITE(4466), nullptr, uint32_t(0)); });
(void)({ const Value t7302 = l_12201; ({ const Value t7303[] = {Value(function(w490, "", 2, {c2_12181}, 2))}; invoke(t7302, NM(21), SITE(4467), t7303, uint32_t(1)); }); });
for (Walk t7304(({ const Value t7306 = ({ const Value t7305 = l_12201; invoke(t7305, NM(74), SITE(4468), nullptr, uint32_t(0)); }); invoke(t7306, NM(59), SITE(4469), nullptr, uint32_t(0)); })); t7304.next();) { Value p_12209 = t7304.now();
(void)({ const Value t7307 = c2_12181; ({ const Value t7308[] = {element(p_12209, 3.0), element(p_12209, 4.0)}; invoke(t7307, NM(276), SITE(4470), t7308, uint32_t(2)); }); });
}
(void)({ const Value t7309 = c2_12181; invoke(t7309, NM(277), SITE(4471), nullptr, uint32_t(0)); });
double y02_12203 = num(({ const Value t7310 = global(NM(14), SITE(4472)); ({ Arr* t7311 = array(1); spread(t7311, ({ const Value t7312 = l_12201; ({ const Value t7313[] = {Value(function(w491, "", 1, {}, 2))}; invoke(t7312, NM(16), SITE(4473), t7313, uint32_t(1)); }); })); const Value t7311r = invoke(t7310, NM(134), SITE(4474), t7311->a, uint32_t(t7311->n)); keep(t7311); t7311r; }); })); double y12_12204 = num(({ const Value t7314 = global(NM(14), SITE(4475)); ({ Arr* t7315 = array(1); spread(t7315, ({ const Value t7316 = l_12201; ({ const Value t7317[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t7316, NM(16), SITE(4476), t7317, uint32_t(1)); }); })); const Value t7315r = invoke(t7314, NM(130), SITE(4477), t7315->a, uint32_t(t7315->n)); keep(t7315); t7315r; }); })); Value g_12205 = ({ const Value t7318 = c2_12181; ({ const Value t7319[] = {Value(0.0), Value(y02_12203), Value(0.0), Value(y12_12204)}; invoke(t7318, NM(301), SITE(4478), t7319, uint32_t(4)); }); });
(void)({ const Value t7320 = g_12205; ({ const Value t7321[] = {Value(0.0), ({ const Value t7322[] = {({ const Value t7323[] = {col_12202, get(L5_12182, NM(49), SITE(4479)), Value(0.1)}; call(mixc18_12188, undefined, t7323, uint32_t(3)); })}; call(css12_12187, undefined, t7322, uint32_t(1)); })}; invoke(t7320, NM(45), SITE(4480), t7321, uint32_t(2)); }); });
(void)({ const Value t7324 = g_12205; ({ const Value t7325[] = {Value(1.0), ({ const Value t7326[] = {({ const Value t7327[] = {col_12202, get(L5_12182, NM(104), SITE(4481)), Value(0.22)}; call(mixc18_12188, undefined, t7327, uint32_t(3)); })}; call(css12_12187, undefined, t7326, uint32_t(1)); })}; invoke(t7324, NM(45), SITE(4482), t7325, uint32_t(2)); }); });
(void)({ const Value t7328 = g_12205; set(c2_12181, NM(27), t7328, SITE(4483)); t7328; });
(void)({ const Value t7329 = c2_12181; invoke(t7329, NM(204), SITE(4484), nullptr, uint32_t(0)); });
(void)({ const Value t7330 = c2_12181; invoke(t7330, NM(119), SITE(4485), nullptr, uint32_t(0)); });
(void)({ const Value t7331 = l_12201; ({ const Value t7332[] = {Value(function(w493, "", 2, {c2_12181}, 2))}; invoke(t7331, NM(21), SITE(4486), t7332, uint32_t(1)); }); });
(void)({ const Value t7337 = ({ const Value t7333[] = {({ const Value t7334[] = {get(K2_12174, NM(49), SITE(4487)), ({ const Value t7335 = L5_12182; ({ const Value t7336[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7335, NM(193), SITE(4488), t7336, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12188, undefined, t7334, uint32_t(3)); }), Value(0.9)}; call(css12_12187, undefined, t7333, uint32_t(2)); }); set(c2_12181, NM(289), t7337, SITE(4489)); t7337; });
(void)({ const double t7338 = 1.2; set(c2_12181, NM(290), Value(t7338), SITE(4490)); t7338; });
(void)({ const Value t7339 = c2_12181; invoke(t7339, NM(291), SITE(4491), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = c2_12181; invoke(t7340, NM(119), SITE(4492), nullptr, uint32_t(0)); });
(void)({ const Value t7341 = l_12201; ({ const Value t7342[] = {Value(function(w494, "", 2, {c2_12181}, 2))}; invoke(t7341, NM(21), SITE(4493), t7342, uint32_t(1)); }); });
(void)({ const Value t7345 = ({ const Value t7343[] = {({ const Value t7344[] = {col_12202, get(L5_12182, NM(104), SITE(4494)), Value(0.5)}; call(mixc18_12188, undefined, t7344, uint32_t(3)); }), Value(0.45)}; call(css12_12187, undefined, t7343, uint32_t(2)); }); set(c2_12181, NM(289), t7345, SITE(4495)); t7345; });
(void)({ const double t7346 = 0.7; set(c2_12181, NM(290), Value(t7346), SITE(4496)); t7346; });
(void)({ const Value t7347 = c2_12181; invoke(t7347, NM(291), SITE(4497), nullptr, uint32_t(0)); });
}
} }
double G23_12193 = 640.0; Value s2_12194 = get(K2_12174, NM(103), SITE(4498));
{ double i_12217 = std::floor(((num(s2_12194) - 160.0) / G23_12193));
for (; ({ double t7349 = i_12217; (t7349 <= std::ceil((num(add(s2_12194, Value(420.0))) / G23_12193))); }); (i_12217 = (i_12217 + 1.0))) {
{
double X_12218 = (({ double t7351 = i_12217; (t7351 + (0.7 * num(({ const Value t7350[] = {get(world_12183, NM(516), SITE(4499)), Value(1500.0), Value(i_12217)}; call(G.hash_268, undefined, t7350, uint32_t(3)); })))); }) * G23_12193);
if ((less(({ const Value t7352 = land3_12184; ({ const Value t7353[] = {Value(X_12218)}; invoke(t7352, NM(90), SITE(4500), t7353, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7354 = world_12183; ({ const Value t7355[] = {Value(X_12218), Value(function(w495, "", 1, {}, 2))}; invoke(t7354, NM(267), SITE(4501), t7355, uint32_t(2)); }); })))) {
continue;
}
Value xa_12219 = ({ const Value t7356[] = {Value(X_12218), Value(149.0)}; call(PX_12185, undefined, t7356, uint32_t(2)); }); Value xb_12220 = ({ const Value t7357[] = {Value(X_12218), Value(112.0)}; call(PX_12185, undefined, t7357, uint32_t(2)); }); Value ya_12221 = ({ const Value t7358[] = {({ const Value t7359 = land3_12184; ({ const Value t7360[] = {Value(X_12218), Value(149.0)}; invoke(t7359, NM(81), SITE(4502), t7360, uint32_t(2)); }); }), Value(149.0)}; call(PY_12186, undefined, t7358, uint32_t(2)); }); Value yb_12222 = f488(X_12218, PY_12186, land3_12184);
(void)({ const Value t7361 = c2_12181; invoke(t7361, NM(119), SITE(4503), nullptr, uint32_t(0)); });
for (Walk t7362(listed({Value((-1.0)), Value(1.0)})); t7362.next();) { Value d_12224 = t7362.now();
{
(void)({ const Value t7363 = c2_12181; ({ const Value t7364[] = {add(xa_12219, Value((num(d_12224) * 2.0))), ya_12221}; invoke(t7363, NM(326), SITE(4504), t7364, uint32_t(2)); }); });
(void)({ const Value t7365 = c2_12181; ({ const Value t7366[] = {add(xb_12220, Value((num(d_12224) * 2.8))), yb_12222}; invoke(t7365, NM(276), SITE(4505), t7366, uint32_t(2)); }); });
}
}
{ double e_12225 = 1.0;
for (; (e_12225 < 9.0); (e_12225 = (e_12225 + 1.0))) {
{
double u_12226 = (e_12225 / 9.0); Value w_12227 = ({ const Value t7368[] = {Value(2.0), Value(2.8), Value(u_12226)}; call(G.mix3_265, undefined, t7368, uint32_t(3)); });
(void)({ const Value t7369 = c2_12181; ({ const Value t7370[] = {Value((num(({ const Value t7371[] = {xa_12219, xb_12220, Value(u_12226)}; call(G.mix3_265, undefined, t7371, uint32_t(3)); })) - num(w_12227))), ({ const Value t7372[] = {ya_12221, yb_12222, Value(u_12226)}; call(G.mix3_265, undefined, t7372, uint32_t(3)); })}; invoke(t7369, NM(326), SITE(4506), t7370, uint32_t(2)); }); });
(void)({ const Value t7373 = c2_12181; ({ const Value t7374[] = {add(({ const Value t7375[] = {xa_12219, xb_12220, Value(u_12226)}; call(G.mix3_265, undefined, t7375, uint32_t(3)); }), w_12227), ({ const Value t7376[] = {ya_12221, yb_12222, Value(u_12226)}; call(G.mix3_265, undefined, t7376, uint32_t(3)); })}; invoke(t7373, NM(276), SITE(4507), t7374, uint32_t(2)); }); });
}
} }
(void)({ const Value t7380 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12182, NM(49), SITE(4508)), ({ const Value t7379[] = {Value(150.0)}; call(tone3_12189, undefined, t7379, uint32_t(1)); }), Value(0.3)}; call(mixc18_12188, undefined, t7378, uint32_t(3)); }), Value(0.75)}; call(css12_12187, undefined, t7377, uint32_t(2)); }); set(c2_12181, NM(289), t7380, SITE(4509)); t7380; });
(void)({ const double t7381 = 0.8; set(c2_12181, NM(290), Value(t7381), SITE(4510)); t7381; });
(void)({ const Value t7382 = c2_12181; invoke(t7382, NM(291), SITE(4511), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 43432
Value f556(double n3_12701, Value world_12681, Box* i_12691) { Globals& G = *now_; 
return ({ const Value t8566[] = {get(world_12681, NM(516), SITE(5269)), Value((940.0 + n3_12701)), i_12691->v}; call(G.hash_268, undefined, t8566, uint32_t(3)); });
}
// r4 43549
Value f562(double n3_12791, double k_12792, Value seed2_12776) { Globals& G = *now_; if (missing(k_12792)) k_12792 = 0.0; 
return ({ const Value t8798[] = {seed2_12776, Value(n3_12791), Value(k_12792)}; call(G.hash_268, undefined, t8798, uint32_t(3)); });
}
// function 47966
Value w672(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13224 = c.fn->held_()[0]; const Value R6_13223 = c.fn->held_()[1];  Value q2_13492 = c[0]; Value i_13493 = c[1]; 
if (truthy(({ const Value t10182 = i_13493; !truthy(t10182) ? t10182 : ({ const Value t10180 = r4_13224; ({ const Value t10181[] = {Value((num(get(R6_13223, NM(706), SITE(6215))) * 0.5))}; invoke(t10180, NM(642), SITE(6216), t10181, uint32_t(1)); }); }); }))) {
(void)({ const Value t10183 = global(NM(50), SITE(6217)); ({ const Value t10184[] = {q2_13492, G.GRAVEL_1418}; invoke(t10183, NM(55), SITE(6218), t10184, uint32_t(2)); }); });
}
return undefined;
}
// function 48144
Value w754(const Call& c) { (void)c;     Value R6_13751 = c[0]; 
return ({ const Value t10543 = get(R6_13751, NM(741), SITE(6537)); truthy(t10543) ? t10543 : Value(0.0); });
}
// hull4 50170
Value f862(Value p_14449) { 
(void)({ const Value t11449 = p_14449; ({ const Value t11450[] = {Value(function(w863, "", 2, {}, 2))}; invoke(t11449, NM(78), SITE(7239), t11450, uint32_t(1)); }); });

return ({ Arr* t11451 = array(2); spread(t11451, f865(p_14449)); spread(t11451, f865(({ const Value t11453 = ({ Arr* t11452 = array(1); spread(t11452, p_14449); Value{t11452}; }); invoke(t11453, NM(59), SITE(7240), nullptr, uint32_t(0)); }))); Value{t11451}; });
}
// mirror5 50573
Value f877(Value c2_14618, Value k_14619, Value T6_14620, Value body3_14621, double w_14622, bool cab3_14623) { Globals& G = *now_; 
Value q2_14624 = (cab3_14623 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1645, k_14619));
if (!truthy(q2_14624)) {
return undefined;
}
const Value t11821 = listOf(q2_14624); Value x_14625 = element(t11821, 0.0); Value y_14626 = element(t11821, 1.0); Value t11822 = element(t11821, 2.0); if (t11822.undef()) t11822 = Value(0.0); Value big4_14627 = t11822;
(void)({ const Value t11824 = (truthy(big4_14627) ? ({ const Value t11823[] = {TX(681)}; call(T6_14620, undefined, t11823, uint32_t(1)); }) : body3_14621); set(c2_14618, NM(27), t11824, SITE(7503)); t11824; });
(void)({ const Value t11826 = ({ const Value t11825[] = {TX(446)}; call(T6_14620, undefined, t11825, uint32_t(1)); }); set(c2_14618, NM(289), t11826, SITE(7504)); t11826; });
(void)({ const double t11827 = (w_14622 * 0.8); set(c2_14618, NM(290), Value(t11827), SITE(7505)); t11827; });
(void)({ const Value t11828 = c2_14618; invoke(t11828, NM(119), SITE(7506), nullptr, uint32_t(0)); });
if (less(big4_14627, Value(1.0), 1)) {
{
(void)({ const Value t11829 = c2_14618; ({ const Value t11830[] = {Value((num(x_14625) - 0.04)), y_14626, Value(0.16), Value(0.5)}; invoke(t11829, NM(120), SITE(7507), t11830, uint32_t(4)); }); });
(void)({ const Value t11831 = c2_14618; ({ const Value t11832[] = {x_14625, add(y_14626, Value(0.56))}; invoke(t11831, NM(326), SITE(7508), t11832, uint32_t(2)); }); });
(void)({ const Value t11833 = c2_14618; ({ const Value t11834[] = {Value((num(x_14625) - 0.22)), add(y_14626, Value(0.6))}; invoke(t11833, NM(276), SITE(7509), t11834, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14627)) {
(void)({ const Value t11835 = c2_14618; ({ const Value t11836[] = {Value((num(x_14625) - 0.1)), y_14626, Value(0.17), Value(0.3)}; invoke(t11835, NM(120), SITE(7510), t11836, uint32_t(4)); }); });
} else {
(void)({ const Value t11837 = c2_14618; ({ const Value t11838[] = {Value((num(x_14625) - 0.02)), add(y_14626, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1624)}; invoke(t11837, NM(324), SITE(7511), t11838, uint32_t(7)); }); });
}
}
(void)({ const Value t11839 = c2_14618; invoke(t11839, NM(204), SITE(7512), nullptr, uint32_t(0)); });
(void)({ const Value t11840 = c2_14618; invoke(t11840, NM(291), SITE(7513), nullptr, uint32_t(0)); });
return undefined;
}
// crowd2 55046
Value f930(Value l_15096, Value id_15097, Value now5_15098, Value road7_15099) { Globals& G = *now_; 
if (equal(id_15097, TX(191))) {
return ({ const Value t13019[] = {Value(1.0), Value(0.75), ({ const Value t13020 = get(now5_15098, NM(65), SITE(8467)); truthy(t13020) ? t13020 : Value(0.0); })}; call(G.mix3_265, undefined, t13019, uint32_t(3)); });
}
double a2_15100 = 0.0; Value b_15101 = Value(0.0);
for (Walk t13021(l_15096); t13021.next();) { Value e_15102 = t13021.now();
{
if (truthy(({ const Value t13025 = element(e_15102, 4.0); !truthy(t13025) ? t13025 : Value(!truthy(({ const Value t13022 = e_15102; const Value t13023 = element(t13022, Value(4.0)); ({ const Value t13024[] = {now5_15098}; call(t13023, t13022, t13024, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_15100 = ({ double t13027 = a2_15100; (t13027 + ({ Value t13026 = element(e_15102, 1.0); (num(t13026) * num(f929(element(e_15102, 0.0), id_15097, now5_15098, road7_15099))); })); }));
(void)(b_15101 = ({ Value t13028 = b_15101; add(t13028, element(e_15102, 1.0)); }));
}
}
return Value(({ double t13030 = (less(b_15101, Value(0.0), 1) ? ({ double t13029 = a2_15100; (t13029 / num(b_15101)); }) : 1.0); Jmin(t13030, ((equal(road7_15099, TX(41)) || equal(road7_15099, TX(594))) ? 1.25 : 1.0)); }));
}
// pretzel 58251
Value w1006(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15586 = c.fn->held_()[0]; const Value c2_15583 = c.fn->held_()[1]; const Value x_15594 = c.fn->held_()[2]; const Value y_15595 = c.fn->held_()[3];   
(void)({ const Value t14322 = ({ const Value t14321[] = {TX(815)}; call(tint4_15586, undefined, t14321, uint32_t(1)); }); set(c2_15583, NM(289), t14322, SITE(9358)); t14322; });
(void)({ const double t14323 = 0.035; set(c2_15583, NM(290), Value(t14323), SITE(9359)); t14323; });
(void)({ const Value t14324 = c2_15583; invoke(t14324, NM(119), SITE(9360), nullptr, uint32_t(0)); });
(void)({ const Value t14325 = c2_15583; ({ const Value t14326[] = {add(x_15594, Value(0.03)), add(y_15595, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1931)}; invoke(t14325, NM(275), SITE(9361), t14326, uint32_t(5)); }); });
(void)({ const Value t14327 = c2_15583; ({ const Value t14328[] = {Value((num(x_15594) - 0.02)), add(y_15595, Value(0.03))}; invoke(t14327, NM(326), SITE(9362), t14328, uint32_t(2)); }); });
(void)({ const Value t14329 = c2_15583; ({ const Value t14330[] = {add(x_15594, Value(0.08)), add(y_15595, Value(0.1))}; invoke(t14329, NM(276), SITE(9363), t14330, uint32_t(2)); }); });
(void)({ const Value t14331 = c2_15583; invoke(t14331, NM(291), SITE(9364), nullptr, uint32_t(0)); });
return undefined;
}
// ear 58954
Value f1096(Value e_15816, bool far8_15817, Value sg_15818, Value base12_15819, Value hcol_15701, double flick22_15711, double flick3_15710, Value face7_15749, Value ha_15743, bool step5_15689, double ph_15715, Value eat_15714, Box* c2_15675, bool near14_15691, Value al_15713, Value line10_15694, double lw_15693, double hs_15740) { Globals& G = *now_; if (missing(sg_15818)) sg_15818 = Value(1.0); if (missing(base12_15819)) base12_15819 = hcol_15701; 
const Value t15195 = listOf(e_15816); Value X_15820 = element(t15195, 0.0); Value Y_15821 = element(t15195, 1.0); Value l_15822 = element(t15195, 2.0); Value w_15823 = element(t15195, 3.0); Value a2_15824 = element(t15195, 4.0); Value t_15825 = element(t15195, 5.0);
(void)(a2_15824 = ({ Value t15200 = a2_15824; add(t15200, Value(({ double t15199 = ({ double t15198 = (((far8_15817 ? (-0.22) : 0.0) + ((far8_15817 ? flick22_15711 : flick3_15710) * 0.5)) - (((!equal(t_15825, TX(927)) && !equal(t_15825, TX(928))) && !truthy(face7_15749)) ? (num(ha_15743) * 0.8) : 0.0)); (t15198 + ((equal(t_15825, TX(927)) && !truthy(face7_15749)) ? ({ double t15197 = (-num(ha_15743)); (t15197 + (step5_15689 ? (0.22 * num(({ const Value t15196[] = {Value(((ph_15715 * G.TAU17_1953) * 2.0))}; call(G.sin5_1954, undefined, t15196, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t15199 + (truthy(eat_15714) ? 0.0 : 0.0)); }))); }));
double dx_15826 = (num(({ const Value t15201[] = {a2_15824}; call(G.cos4_1955, undefined, t15201, uint32_t(1)); })) * num(sg_15818)); Value dy_15827 = ({ const Value t15202[] = {a2_15824}; call(G.sin5_1954, undefined, t15202, uint32_t(1)); }); double nx_15828 = ((-num(dy_15827)) * num(w_15823)); double ny_15829 = (dx_15826 * num(w_15823));
(void)(X_15820 = ({ Value t15203 = X_15820; add(t15203, Value(((far8_15817 && !truthy(face7_15749)) ? 0.035 : 0.0))); }));
(void)({ const Value t15204 = c2_15675->v; invoke(t15204, NM(119), SITE(9678), nullptr, uint32_t(0)); });
if (equal(t_15825, TX(928))) {
{
(void)({ const Value t15205 = c2_15675->v; ({ const Value t15206[] = {({ Value t15207 = X_15820; add(t15207, Value(((dx_15826 * num(l_15822)) * 0.5))); }), add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.5))), w_15823, Value((num(l_15822) * 0.62)), Value((std::atan2(num(dy_15827), dx_15826) - (num(G.PI4_1963) / 2.0))), Value(0.0), Value(G.TAU17_1953)}; invoke(t15205, NM(324), SITE(9679), t15206, uint32_t(7)); }); });
}
} else {
if (equal(t_15825, TX(225))) {
(void)({ const Value t15208 = c2_15675->v; ({ const Value t15209[] = {({ Value t15210 = X_15820; add(t15210, Value(((dx_15826 * num(l_15822)) * 0.35))); }), add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.35))), Value((num(l_15822) * 0.62)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15208, NM(275), SITE(9680), t15209, uint32_t(5)); }); });
} else {
{
(void)({ const Value t15211 = c2_15675->v; ({ const Value t15212[] = {Value((num(X_15820) - (nx_15828 * 0.7))), Value((num(Y_15821) - (ny_15829 * 0.7)))}; invoke(t15211, NM(326), SITE(9681), t15212, uint32_t(2)); }); });
(void)({ const Value t15213 = c2_15675->v; ({ const Value t15214[] = {Value(({ Value t15216 = ({ Value t15215 = X_15820; add(t15215, Value(((dx_15826 * num(l_15822)) * 0.5))); }); (num(t15216) - (nx_15828 * (equal(t_15825, TX(929)) ? 0.9 : 1.25))); })), Value(({ Value t15217 = add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.5))); (num(t15217) - (ny_15829 * (equal(t_15825, TX(929)) ? 0.9 : 1.25))); })), ({ Value t15218 = X_15820; add(t15218, Value((dx_15826 * num(l_15822)))); }), add(Y_15821, Value((num(dy_15827) * num(l_15822))))}; invoke(t15213, NM(327), SITE(9682), t15214, uint32_t(4)); }); });
(void)({ const Value t15219 = c2_15675->v; ({ const Value t15220[] = {({ Value t15222 = ({ Value t15221 = X_15820; add(t15221, Value(((dx_15826 * num(l_15822)) * 0.5))); }); add(t15222, Value((nx_15828 * (equal(t_15825, TX(929)) ? 0.9 : 1.25)))); }), ({ Value t15223 = add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.5))); add(t15223, Value((ny_15829 * (equal(t_15825, TX(929)) ? 0.9 : 1.25)))); }), add(X_15820, Value((nx_15828 * 0.7))), add(Y_15821, Value((ny_15829 * 0.7)))}; invoke(t15219, NM(327), SITE(9683), t15220, uint32_t(4)); }); });
(void)({ const Value t15224 = c2_15675->v; invoke(t15224, NM(277), SITE(9684), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t15227 = c2_15675->v; ({ const Value t15226 = (far8_15817 ? ({ const Value t15225[] = {base12_15819, TX(930), Value(0.28)}; call(G.blend3_1968, undefined, t15225, uint32_t(3)); }) : base12_15819); set(t15227, NM(27), t15226, SITE(9685)); t15226; }); });
(void)({ const Value t15228 = c2_15675->v; invoke(t15228, NM(204), SITE(9686), nullptr, uint32_t(0)); });
if (near14_15691) {
{
(void)({ Value t15230 = c2_15675->v; ({ const double t15229 = (num(al_15713) * 0.5); set(t15230, NM(30), Value(t15229), SITE(9687)); t15229; }); });
(void)({ const Value t15231 = line10_15694; set(c2_15675->v, NM(289), t15231, SITE(9688)); t15231; });
(void)({ const double t15232 = (lw_15693 / hs_15740); set(c2_15675->v, NM(290), Value(t15232), SITE(9689)); t15232; });
(void)({ const Value t15233 = c2_15675->v; invoke(t15233, NM(291), SITE(9690), nullptr, uint32_t(0)); });
(void)({ const Value t15234 = al_15713; set(c2_15675->v, NM(30), t15234, SITE(9691)); t15234; });
}
}
if (((near14_15691 && !far8_15817) && (equal(t_15825, TX(28)) || equal(t_15825, TX(929))))) {
{
(void)({ const Value t15235 = c2_15675->v; invoke(t15235, NM(119), SITE(9692), nullptr, uint32_t(0)); });
(void)({ const Value t15236 = c2_15675->v; ({ const Value t15237[] = {({ Value t15238 = X_15820; add(t15238, Value(((dx_15826 * num(l_15822)) * 0.18))); }), add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.18)))}; invoke(t15236, NM(326), SITE(9693), t15237, uint32_t(2)); }); });
(void)({ const Value t15239 = c2_15675->v; ({ const Value t15240[] = {add(({ Value t15241 = X_15820; add(t15241, Value(((dx_15826 * num(l_15822)) * 0.5))); }), Value((nx_15828 * 0.55))), add(add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.5))), Value((ny_15829 * 0.55))), ({ Value t15242 = X_15820; add(t15242, Value(((dx_15826 * num(l_15822)) * 0.84))); }), add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.84)))}; invoke(t15239, NM(327), SITE(9694), t15240, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15675->v; ({ const Value t15244[] = {Value((num(({ Value t15245 = X_15820; add(t15245, Value(((dx_15826 * num(l_15822)) * 0.5))); })) - (nx_15828 * 0.4))), Value((num(add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.5)))) - (ny_15829 * 0.4))), ({ Value t15246 = X_15820; add(t15246, Value(((dx_15826 * num(l_15822)) * 0.18))); }), add(Y_15821, Value(((num(dy_15827) * num(l_15822)) * 0.18)))}; invoke(t15243, NM(327), SITE(9695), t15244, uint32_t(4)); }); });
(void)({ Value t15249 = c2_15675->v; ({ const Value t15248 = ({ const Value t15247[] = {base12_15819, TX(931), Value(0.45)}; call(G.blend3_1968, undefined, t15247, uint32_t(3)); }); set(t15249, NM(27), t15248, SITE(9696)); t15248; }); });
(void)({ const Value t15250 = c2_15675->v; invoke(t15250, NM(204), SITE(9697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 60532
Value w1145(const Call& c) { (void)c;   Box* c2_16214 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_16233 = c[0]; 
(void)({ const Value t17049 = col_16233; set(c2_16214->v, NM(27), t17049, SITE(10846)); t17049; });
(void)({ const Value t17050 = c2_16214->v; invoke(t17050, NM(204), SITE(10847), nullptr, uint32_t(0)); });
return undefined;
}
// r4 61989
Value w1195(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16665 = c.fn->held_()[0];  Value l_16690 = restArgs(c, 0); 
return ({ Arr* t18832 = array(2); t18832->push(seed2_16665); spread(t18832, l_16690); const Value t18832r = call(G.hash2_2081, undefined, t18832->a, uint32_t(t18832->n)); keep(t18832); t18832r; });
}
// function 63895
Value w1335(const Call& c) { (void)c;     Value v_17444 = c[0]; 
return Value((num(v_17444) * 0.8));
}
// function 64574
static Sleeper g1417(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17646 = c[0]; 
Value a2_17647 = ({ const Value t21387 = S44_17646; ({ const Value t21388[] = {({ Obj* t21389 = object(12); copyInto(t21389, ({ const Value t21390 = S44_17646; ({ const Value t21391[] = {TX(1123)}; invoke(t21390, NM(425), SITE(13513), t21391, uint32_t(1)); }); })); t21389->put(NM(588), TX(1451)); t21389->put(NM(258), TX(1451)); t21389->put(NM(138), TX(782)); t21389->put(NM(900), TX(1451)); t21389->put(NM(286), Value(1.0)); t21389->put(NM(283), TX(943)); t21389->put(NM(297), Value(0.0)); t21389->put(NM(916), Value(0.0)); t21389->put(NM(786), Value(0.0)); t21389->put(NM(594), Value(0.0)); t21389->put(NM(590), Value(0.0)); Value{t21389}; }), TX(78)}; invoke(t21387, NM(1138), SITE(13514), t21388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21392 = a2_17647; ({ const Value t21393[] = {get(S44_17646, NM(7), SITE(13515)), get(S44_17646, NM(522), SITE(13516))}; invoke(t21392, NM(1136), SITE(13517), t21393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21394 = a2_17647; ({ const Value t21395[] = {TX(1433), Value(4.0)}; invoke(t21394, NM(1140), SITE(13518), t21395, uint32_t(2)); }); })});
(void)({ const Value t21396 = S44_17646; ({ const Value t21397[] = {TX(1189), Value((-14.0)), a2_17647}; invoke(t21396, NM(1122), SITE(13519), t21397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21398 = a2_17647; ({ const Value t21399[] = {TX(929), Value(1.6)}; invoke(t21398, NM(1140), SITE(13520), t21399, uint32_t(2)); }); })});
Value l_17648 = ({ const Value t21400[] = {S44_17646, listed({TX(1346), TX(1122), TX(1169)}), Value(2.0), TX(9)}; call(G.group2_2157, undefined, t21400, uint32_t(4)); });
(void)(co_await Each{({ const Value t21401 = S44_17646; ({ Arr* t21402 = array(1); spread(t21402, ({ const Value t21403 = l_17648; ({ const Value t21404[] = {Value(function(w1418, "", 2, {S44_17646}, 2))}; invoke(t21403, NM(16), SITE(13521), t21404, uint32_t(1)); }); })); const Value t21402r = invoke(t21401, NM(292), SITE(13522), t21402->a, uint32_t(t21402->n)); keep(t21402); t21402r; }); })});
(void)({ const Value t21405 = l_17648; ({ const Value t21406[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21405, NM(21), SITE(13523), t21406, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21407 = S44_17646; ({ Arr* t21408 = array(2); t21408->push(({ const Value t21409 = a2_17647; ({ const Value t21410[] = {TX(1188), Value(7.0), made(SHAPE(182), {TX(1452)})}; invoke(t21409, NM(1140), SITE(13524), t21410, uint32_t(3)); }); })); spread(t21408, ({ const Value t21411 = l_17648; ({ const Value t21412[] = {Value(function(w1420, "", 1, {S44_17646}, 2))}; invoke(t21411, NM(16), SITE(13525), t21412, uint32_t(1)); }); })); const Value t21408r = invoke(t21407, NM(292), SITE(13526), t21408->a, uint32_t(t21408->n)); keep(t21408); t21408r; }); })});
(void)({ const Value t21413 = S44_17646; ({ const Value t21414[] = {TX(1240), Value((-14.0)), element(l_17648, 0.0)}; invoke(t21413, NM(1122), SITE(13527), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = a2_17647; ({ const Value t21416[] = {TX(1368), Value(2.0)}; invoke(t21415, NM(1140), SITE(13528), t21416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21417 = S44_17646; ({ Arr* t21418 = array(2); t21418->push(({ const Value t21419 = a2_17647; ({ const Value t21420[] = {Value((-1.0))}; invoke(t21419, NM(143), SITE(13529), t21420, uint32_t(1)); }); })); spread(t21418, ({ const Value t21421 = l_17648; ({ const Value t21422[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13530), t21422, uint32_t(1)); }); })); const Value t21418r = invoke(t21417, NM(292), SITE(13531), t21418->a, uint32_t(t21418->n)); keep(t21418); t21418r; }); })});
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64931
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17769 = c.fn->held_()[0]; const Value s2_17760 = c.fn->held_()[1]; const Value S44_17759 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22143 = c2_17769; ({ const Value t22144[] = {(less(s2_17760, Value(0.0), 1) ? add(element(get(S44_17759, NM(545), SITE(14054)), 1.0), Value(2.0)) : Value((num(element(get(S44_17759, NM(545), SITE(14055)), 0.0)) - 2.0))), get(c2_17769, NM(522), SITE(14056)), made(SHAPE(271), {Value((less(get(get(S44_17759, NM(219), SITE(14057)), NM(1162), SITE(14058)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t22143, NM(1136), SITE(14059), t22144, uint32_t(3)); }); })});
(void)({ const bool t22145 = true; set(c2_17769, NM(1144), Value(t22145), SITE(14060)); t22145; });
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65368
static Sleeper g1547(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17918 = c[0]; 
Value v_17919 = (co_await Each{({ const Value t23101 = S44_17918; ({ const Value t23102[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23101, NM(1146), SITE(14670), t23102, uint32_t(1)); }); })});
if (!truthy(v_17919)) {
co_return undefined;
}
Value s2_17920 = ({ const Value t23103 = S44_17918; ({ const Value t23104[] = {TX(1214), Value((num(get(v_17919, NM(149), SITE(14671))) - 0.8)), Value((num(get(v_17919, NM(522), SITE(14672))) - 0.1)), made(SHAPE(320), {Value(0.9), Value(0.5)})}; invoke(t23103, NM(411), SITE(14673), t23104, uint32_t(4)); }); }); Value a2_17921 = ({ const Value t23105 = v_17919; ({ const Value t23106[] = {TX(1135)}; invoke(t23105, NM(143), SITE(14674), t23106, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23107 = a2_17921; ({ const Value t23108[] = {Value((num(get(v_17919, NM(149), SITE(14675))) - 0.7)), get(v_17919, NM(271), SITE(14676)), made(SHAPE(282), {Value(true)})}; invoke(t23107, NM(1136), SITE(14677), t23108, uint32_t(3)); }); })});
(void)({ const Value t23109 = S44_17918; ({ const Value t23110[] = {TX(1566), Value((-14.0)), a2_17921}; invoke(t23109, NM(1122), SITE(14678), t23110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23111 = a2_17921; ({ const Value t23112[] = {TX(1386), Value(2.4)}; invoke(t23111, NM(1140), SITE(14679), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = a2_17921; ({ const Value t23114[] = {TX(1246), Value(4.0), made(SHAPE(182), {TX(88)})}; invoke(t23113, NM(1140), SITE(14680), t23114, uint32_t(3)); }); })});
Value b_17922 = ({ const Value t23115 = S44_17918; ({ const Value t23116[] = {TX(1445), TX(78)}; invoke(t23115, NM(1138), SITE(14681), t23116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23117 = b_17922; ({ const Value t23118[] = {add(get(v_17919, NM(149), SITE(14682)), Value(0.5)), get(v_17919, NM(271), SITE(14683))}; invoke(t23117, NM(1136), SITE(14684), t23118, uint32_t(2)); }); })});
(void)({ const Value t23119 = TX(1144); set(b_17922, NM(84), t23119, SITE(14685)); t23119; });
(void)(co_await Each{({ const Value t23120 = S44_17918; ({ const Value t23121[] = {({ const Value t23122 = b_17922; ({ const Value t23123[] = {TX(1567), Value(6.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23122, NM(1140), SITE(14686), t23123, uint32_t(3)); }); }), ({ const Value t23124 = a2_17921; ({ const Value t23125[] = {TX(1213), Value(6.0)}; invoke(t23124, NM(1140), SITE(14687), t23125, uint32_t(2)); }); })}; invoke(t23120, NM(292), SITE(14688), t23121, uint32_t(2)); }); })});
(void)({ const Value t23126 = S44_17918; ({ const Value t23127[] = {TX(1441), Value((-16.0)), b_17922}; invoke(t23126, NM(1122), SITE(14689), t23127, uint32_t(3)); }); });
(void)({ const double t23128 = 0.9; set(s2_17920, NM(1166), Value(t23128), SITE(14690)); t23128; });
(void)(co_await Each{({ const Value t23129 = S44_17918; ({ const Value t23130[] = {({ const Value t23131 = b_17922; ({ const Value t23132[] = {TX(808), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1263)})}; invoke(t23131, NM(1140), SITE(14691), t23132, uint32_t(3)); }); }), ({ const Value t23133 = a2_17921; ({ const Value t23134[] = {TX(278), Value(3.0)}; invoke(t23133, NM(1140), SITE(14692), t23134, uint32_t(2)); }); })}; invoke(t23129, NM(292), SITE(14693), t23130, uint32_t(2)); }); })});
(void)({ const bool t23135 = true; set(s2_17920, NM(1144), Value(t23135), SITE(14694)); t23135; });
(void)(co_await Each{({ const Value t23136 = S44_17918; ({ const Value t23137[] = {({ const Value t23138 = b_17922; ({ const Value t23139[] = {TX(1265), Value(2.0)}; invoke(t23138, NM(1140), SITE(14695), t23139, uint32_t(2)); }); }), ({ const Value t23140 = a2_17921; ({ const Value t23141[] = {TX(1183), Value(2.0)}; invoke(t23140, NM(1140), SITE(14696), t23141, uint32_t(2)); }); })}; invoke(t23136, NM(292), SITE(14697), t23137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23142 = S44_17918; ({ const Value t23143[] = {({ const Value t23144 = a2_17921; ({ const Value t23145[] = {TX(1568), Value(1.6)}; invoke(t23144, NM(1140), SITE(14698), t23145, uint32_t(2)); }); }), ({ const Value t23146 = b_17922; ({ const Value t23147[] = {TX(1568), Value(1.6)}; invoke(t23146, NM(1140), SITE(14699), t23147, uint32_t(2)); }); })}; invoke(t23142, NM(292), SITE(14700), t23143, uint32_t(2)); }); })});
(void)({ const Value t23148 = S44_17918; ({ const Value t23149[] = {({ const Value t23150 = b_17922; invoke(t23150, NM(690), SITE(14701), nullptr, uint32_t(0)); })}; invoke(t23148, NM(453), SITE(14702), t23149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23151 = v_17919; ({ const Value t23152[] = {a2_17921}; invoke(t23151, NM(1147), SITE(14703), t23152, uint32_t(1)); }); })});
(void)({ const Value t23153 = v_17919; invoke(t23153, NM(1148), SITE(14704), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23154 = S44_17918; ({ const Value t23155[] = {Value(1.6)}; invoke(t23154, NM(859), SITE(14705), t23155, uint32_t(1)); }); })});
(void)({ const Value t23156 = v_17919; invoke(t23156, NM(1149), SITE(14706), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66477
Value w1671(const Call& c) { (void)c;   const Value l_18196 = c.fn->held_()[0];   
return ({ const Value t25479 = l_18196; ({ const Value t25480[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t25479, NM(529), SITE(16339), t25480, uint32_t(1)); }); });
}
// function 67486
static Sleeper g1782(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18540 = c[0]; 
Value a2_18541 = ({ const Value t27537 = S44_18540; ({ const Value t27538[] = {TX(1135), ({ const Value t27539 = S44_18540; ({ const Value t27540[] = {TX(13), TX(9)}; invoke(t27539, NM(1137), SITE(17647), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1138), SITE(17648), t27538, uint32_t(2)); }); });
(void)({ const Value t27541 = ({ 0.0; undefined; }); set(a2_18541, NM(84), t27541, SITE(17649)); t27541; });
(void)(co_await Each{({ const Value t27542 = a2_18541; ({ const Value t27543[] = {({ Value t27546 = get(G.WC_2131, NM(1083), SITE(17650)); add(t27546, Value((num(({ const Value t27544 = S44_18540; ({ const Value t27545[] = {Value((-1.0)), Value(1.0)}; invoke(t27544, NM(1137), SITE(17651), t27545, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2169}; invoke(t27542, NM(1136), SITE(17652), t27543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27547[] = {S44_18540, a2_18541}; call(G.toilet_7549, undefined, t27547, uint32_t(2)); })});
if (truthy(({ const Value t27548 = S44_18540; ({ const Value t27549[] = {Value(0.4)}; invoke(t27548, NM(124), SITE(17653), t27549, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27550 = a2_18541; ({ const Value t27551[] = {TX(1182), Value(3.0)}; invoke(t27550, NM(1140), SITE(17654), t27551, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27552 = a2_18541; ({ const Value t27553[] = {Value(0.0), G.slow2_2169}; invoke(t27552, NM(143), SITE(17655), t27553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1782(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1782(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B14 69124
Value f1839(Value id_18741, double r4_18742, Value o_18743, Value f3_18744, Value P15_18728, Value MO_18729) { 
return ({ const Value t28770[] = {id_18741, Value(r4_18742), ({ Obj* t28771 = object(4); t28771->put(NM(1120), MO_18729); t28771->put(NM(548), Value(1.0)); t28771->put(NM(729), Value(true)); copyInto(t28771, o_18743); Value{t28771}; }), f3_18744}; call(P15_18728, undefined, t28770, uint32_t(4)); });
}
// function 69347
static Sleeper g1876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18825 = c[0]; 
Value a2_18826 = ({ const Value t29340 = S44_18825; ({ const Value t29341[] = {TX(1730), Value((num(element(get(S44_18825, NM(545), SITE(18814)), 0.0)) - 2.0)), get(S44_18825, NM(522), SITE(18815)), made(SHAPE(273), {Value(1.0)})}; invoke(t29340, NM(411), SITE(18816), t29341, uint32_t(4)); }); }); Value b_18827 = ({ const Value t29342 = S44_18825; ({ const Value t29343[] = {TX(1730), add(element(get(S44_18825, NM(545), SITE(18817)), 1.0), Value(2.0)), add(get(S44_18825, NM(522), SITE(18818)), Value(0.06)), made(SHAPE(355), {Value((-1.0)), TX(1778)})}; invoke(t29342, NM(411), SITE(18819), t29343, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29344 = S44_18825; ({ const Value t29345[] = {({ const Value t29346 = S44_18825; ({ const Value t29347[] = {a2_18826, Value((num(get(S44_18825, NM(7), SITE(18820))) - 0.55)), Value(1.3)}; invoke(t29346, NM(1184), SITE(18821), t29347, uint32_t(3)); }); }), ({ const Value t29348 = S44_18825; ({ const Value t29349[] = {b_18827, add(get(S44_18825, NM(7), SITE(18822)), Value(0.55)), Value(1.3)}; invoke(t29348, NM(1184), SITE(18823), t29349, uint32_t(3)); }); })}; invoke(t29344, NM(292), SITE(18824), t29345, uint32_t(2)); }); })});
{ double i_18828 = 0.0;
for (; ({ double t29353 = i_18828; less(Value(t29353), ({ const Value t29351 = S44_18825; ({ const Value t29352[] = {Value(2.0), Value(3.0)}; invoke(t29351, NM(1137), SITE(18825), t29352, uint32_t(2)); }); }), 0); }); (i_18828 = (i_18828 + 1.0))) {
{
(void)(co_await Each{({ const Value t29354 = S44_18825; ({ const Value t29355[] = {Value(0.7)}; invoke(t29354, NM(859), SITE(18826), t29355, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29356 = S44_18825; ({ const Value t29357[] = {({ const Value t29358 = S44_18825; ({ const Value t29359[] = {a2_18826, Value((num(get(S44_18825, NM(7), SITE(18827))) - 0.8)), Value(0.8), Value(true)}; invoke(t29358, NM(1184), SITE(18828), t29359, uint32_t(4)); }); }), ({ const Value t29360 = S44_18825; ({ const Value t29361[] = {b_18827, add(get(S44_18825, NM(7), SITE(18829)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29360, NM(1184), SITE(18830), t29361, uint32_t(4)); }); })}; invoke(t29356, NM(292), SITE(18831), t29357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29362 = S44_18825; ({ const Value t29363[] = {Value(0.5)}; invoke(t29362, NM(859), SITE(18832), t29363, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29364 = S44_18825; ({ const Value t29365[] = {({ const Value t29366 = S44_18825; ({ const Value t29367[] = {a2_18826, Value((num(get(S44_18825, NM(7), SITE(18833))) - 0.5)), Value(0.8)}; invoke(t29366, NM(1184), SITE(18834), t29367, uint32_t(3)); }); }), ({ const Value t29368 = S44_18825; ({ const Value t29369[] = {b_18827, add(get(S44_18825, NM(7), SITE(18835)), Value(0.5)), Value(0.8)}; invoke(t29368, NM(1184), SITE(18836), t29369, uint32_t(3)); }); })}; invoke(t29364, NM(292), SITE(18837), t29365, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29370 = S44_18825; ({ const Value t29371[] = {Value(1.4)}; invoke(t29370, NM(859), SITE(18838), t29371, uint32_t(1)); }); })});
(void)({ const double t29372 = (num(get(S44_18825, NM(522), SITE(18839))) - 0.2); set(b_18827, NM(522), Value(t29372), SITE(18840)); t29372; });
(void)(co_await Each{({ const Value t29373 = S44_18825; ({ const Value t29374[] = {b_18827, Value((num(element(get(S44_18825, NM(545), SITE(18841)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29373, NM(1184), SITE(18842), t29374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29375 = S44_18825; ({ const Value t29376[] = {Value(0.4)}; invoke(t29375, NM(859), SITE(18843), t29376, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29377 = S44_18825; ({ const Value t29378[] = {a2_18826, add(element(get(S44_18825, NM(545), SITE(18844)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29377, NM(1184), SITE(18845), t29378, uint32_t(3)); }); })});
(void)({ const bool t29380 = ({ const bool t29379 = true; set(b_18827, NM(1144), Value(t29379), SITE(18846)); t29379; }); set(a2_18826, NM(1144), Value(t29380), SITE(18847)); t29380; });
co_return undefined;
}
Value w1876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69420
Value w1887(const Call& c) { (void)c;   const Value S44_18852 = c.fn->held_()[0];  Value a2_18856 = c[0]; Value i_18857 = c[1]; 
return ({ const Value t29527 = a2_18856; ({ const Value t29528[] = {add(Value((num(get(S44_18852, NM(7), SITE(18941))) - 1.9)), i_18857), get(S44_18852, NM(522), SITE(18942))}; invoke(t29527, NM(1136), SITE(18943), t29528, uint32_t(2)); }); });
}
// pose2 72721
Value f1963(Value g_19258, Value q2_19259, Value K2_19260) { Globals& G = *now_; 
Value T6_19261 = get(g_19258, NM(1204), SITE(19968)); Value B14_19262 = ({ const Value t30663 = ({ Value t30660; t30660 = ({ const Value t30661 = get(get(get(K2_19260, NM(515), SITE(19969)), NM(104), SITE(19970)), NM(1228), SITE(19971)); if (t30661.none()) goto L30659; element(t30661, get(q2_19259, NM(152), SITE(19972))); }); L30659: t30660; }); truthy(t30663) ? t30663 : ({ Value t30662 = G.BEASTS_2038; element(t30662, get(q2_19259, NM(152), SITE(19973))); }); }); Value wild3_19263 = ({ Value t30664 = G.WILD3_2254; element(t30664, get(q2_19259, NM(152), SITE(19974))); }); bool still13_19264 = (!truthy(get(q2_19259, NM(220), SITE(19975))) && !truthy(get(q2_19259, NM(1229), SITE(19976)))); Value sit2_19265 = ({ const Value t30667 = ({ const Value t30666 = ({ const Value t30665 = get(T6_19261, NM(363), SITE(19977)); !truthy(t30665) ? t30665 : Value(equal(get(q2_19259, NM(1230), SITE(19978)), TX(509))); }); !truthy(t30666) ? t30666 : Value(less(get(q2_19259, NM(1006), SITE(19979)), Value(0.6), 0)); }); !truthy(t30667) ? t30667 : Value(still13_19264); }); double r4_19266 = std::sin(({ double t30669 = ({ Value t30668 = get(K2_19260, NM(507), SITE(19980)); (num(t30668) * (0.13 + (0.1 * num(get(q2_19259, NM(1006), SITE(19981)))))); }); (t30669 + (num(get(q2_19259, NM(580), SITE(19982))) * 2.1)); })); Value hide_19267 = ({ Value t30671; t30671 = ({ const Value t30673 = ({ Value t30672 = G.HIDES_2269; element(t30672, get(q2_19259, NM(152), SITE(19983))); }); if (t30673.none()) goto L30670; element(t30673, std::floor(({ Value t30675 = get(q2_19259, NM(1006), SITE(19984)); (num(t30675) * num(lengthOf(({ Value t30674 = G.HIDES_2269; element(t30674, get(q2_19259, NM(152), SITE(19985))); }), SITE(19986)))); }))); }); L30670: t30671; }); double hop2_19268 = (truthy(({ const Value t30677 = get(q2_19259, NM(145), SITE(19989)); !truthy(t30677) ? t30677 : get(T6_19261, NM(1231), SITE(19990)); })) ? ({ Value t30676 = get(T6_19261, NM(1231), SITE(19987)); (num(t30676) * std::fabs(std::sin((num(get(q2_19259, NM(302), SITE(19988))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19262)) {
return null;
}
return made(SHAPE(373), {B14_19262, (truthy(sit2_19265) ? get(T6_19261, NM(363), SITE(19991)) : get(q2_19259, NM(152), SITE(19992))), made(SHAPE(374), {get(q2_19259, NM(370), SITE(19993)), (still13_19264 ? ({ 0.0; undefined; }) : (truthy(wild3_19263) ? get(q2_19259, NM(302), SITE(19994)) : Value(({ double t30680 = ((num(get(q2_19259, NM(302), SITE(19995))) * 2.0) * M_PI); (t30680 / num(({ const Value t30679 = ({ const Value t30678[] = {get(q2_19259, NM(152), SITE(19996)), Value((!!truthy(get(q2_19259, NM(563), SITE(19997))) && !!truthy(get(q2_19259, NM(220), SITE(19998))))), get(q2_19259, NM(111), SITE(19999))}; call(G.STRIDE_1991, undefined, t30678, uint32_t(3)); }); truthy(t30679) ? t30679 : Value((0.8 * num(get(B14_19262, NM(227), SITE(20000))))); }))); })))), ({ double t30681 = (num(get(g_19258, NM(126), SITE(20001))) * 31.0); add(Value(t30681), get(q2_19259, NM(580), SITE(20002))); }), Value((!!truthy(get(q2_19259, NM(563), SITE(20003))) && !!truthy(get(q2_19259, NM(220), SITE(20004))))), (truthy(({ const Value t30682 = wild3_19263; !truthy(t30682) ? t30682 : Value(hop2_19268); })) ? Value(hop2_19268) : ({ 0.0; undefined; })), Value((((still13_19264 && !equal(get(q2_19259, NM(1230), SITE(20005)), TX(1797))) && !truthy(get(g_19258, NM(1233), SITE(20006)))) ? (num(({ const Value t30683[] = {Value(r4_19266), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30683, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30684 = (num(get(K2_19260, NM(507), SITE(20007))) * 1.4); (t30684 + (num(get(q2_19259, NM(580), SITE(20008))) * 2.0)); })), get(q2_19259, NM(111), SITE(20009)), (equal(get(q2_19259, NM(152), SITE(20012)), TX(1614)) ? ({ Value t30686 = G.COATS3_2268; element(t30686, std::floor(({ Value t30685 = get(q2_19259, NM(1006), SITE(20010)); (num(t30685) * num(lengthOf(G.COATS3_2268, SITE(20011)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19259, NM(152), SITE(20014)), TX(1614)) ? Value(Jmod(num(get(q2_19259, NM(580), SITE(20013))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19259, NM(152), SITE(20016)), TX(1798)) ? Value((Jmod(num(get(q2_19259, NM(580), SITE(20015))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30688; t30688 = ({ const Value t30689 = hide_19267; if (t30689.none()) goto L30687; element(t30689, 0.0); }); L30687: t30688; }), ({ Value t30691; t30691 = ({ const Value t30692 = hide_19267; if (t30692.none()) goto L30690; element(t30692, 1.0); }); L30690: t30691; }), get(T6_19261, NM(1026), SITE(20017)), (equal(get(q2_19259, NM(152), SITE(20020)), TX(1608)) ? Value((truthy(({ const Value t30693 = get(q2_19259, NM(1229), SITE(20018)); truthy(t30693) ? t30693 : get(g_19258, NM(1233), SITE(20019)); })) ? 0.9 : (0.3 + (0.3 * r4_19266)))) : ({ 0.0; undefined; }))})});
}
// function 73070
Value w1977(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19415 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near14_19414 = c.fn->held_()[1]; const Value o_19397 = c.fn->held_()[2]; const Value flat12_19401 = c.fn->held_()[3]; const Value ox_19412 = c.fn->held_()[4]; const Value oy_19413 = c.fn->held_()[5]; const Value knit_19411 = c.fn->held_()[6]; const Value melt_19408 = c.fn->held_()[7]; const Value foot8_19400 = c.fn->held_()[8]; const Value fine2_19404 = c.fn->held_()[9]; const Value rough_19402 = c.fn->held_()[10]; const Value wisp_19405 = c.fn->held_()[11]; const Value fray_19409 = c.fn->held_()[12]; const Value soft9_19403 = c.fn->held_()[13]; const Value bump3_19410 = c.fn->held_()[14]; const Value dark5_19406 = c.fn->held_()[15]; const Value high4_19407 = c.fn->held_()[16];  Value x_19416 = c[0]; Value y_19417 = c[1]; 
if (!equal(y_19417, row9_19415->v)) {
{
(void)(row9_19415->v = y_19417);
(void)({ const double t31003 = 0.0; set(near14_19414, NM(82), Value(t31003), SITE(20223)); t31003; });
for (Walk t31004(o_19397); t31004.next();) { Value q3_19430 = t31004.now();
if (({ double t31005 = std::fabs((num(y_19417) - num(element(q3_19430, 1.0)))); (t31005 < ((num(element(q3_19430, 2.0)) / num(flat12_19401)) * 1.5)); })) {
(void)({ const Value t31006 = near14_19414; ({ const Value t31007[] = {q3_19430}; invoke(t31006, NM(2), SITE(20224), t31007, uint32_t(1)); }); });
}
}
}
}
Value s1_19418 = ({ const Value t31008[] = {add(Value((num(x_19416) * 0.55)), ox_19412), add(Value((num(y_19417) * 0.55)), oy_19413)}; call(G.fb_2288, undefined, t31008, uint32_t(2)); }); Value s2_19419 = ({ const Value t31009[] = {add(Value((num(x_19416) * 1.7)), oy_19413), add(Value((num(y_19417) * 1.7)), ox_19412)}; call(G.fb_2288, undefined, t31009, uint32_t(2)); }); Value xx_19420 = ({ Value t31010 = add(x_19416, Value((0.06 * num(s1_19418)))); add(t31010, Value((0.025 * num(s2_19419)))); }); Value yy_19421 = ({ Value t31011 = add(y_19417, Value((0.045 * num(s1_19418)))); add(t31011, Value((0.015 * num(s2_19419)))); });
Value q2_19422 = Value((-3.0)); Value z_19423 = Value((less(knit_19411, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t31012(near14_19414); t31012.next();) { const Value t31013 = listOf(t31012.now()); Value cx_19431 = element(t31013, 0.0); Value cy_19432 = element(t31013, 1.0); Value r4_19433 = element(t31013, 2.0); Value f3_19434 = element(t31013, 3.0);
{
double dx_19435 = ((num(xx_19420) - num(cx_19431)) / num(r4_19433)); double dy_19436 = (((num(yy_19421) - num(cy_19432)) * num(flat12_19401)) / num(r4_19433)); double d_19437 = ((1.0 - (dx_19435 * dx_19435)) - (dy_19436 * dy_19436));
if ((d_19437 < (-1.6))) {
continue;
}
(void)(q2_19422 = ({ const Value t31014[] = {q2_19422, Value(d_19437), melt_19408}; call(G.join_2295, undefined, t31014, uint32_t(3)); }));
if (less(knit_19411, Value(0.06), 1)) {
(void)(z_19423 = ({ const Value t31015[] = {z_19423, Value(({ double t31016 = (0.7 * num(f3_19434)); (t31016 + (num(r4_19433) * ((1.05 * d_19437) - 0.55))); })), knit_19411}; call(G.join_2295, undefined, t31015, uint32_t(3)); }));
} else {
if ((d_19437 > 0.0)) {
(void)(z_19423 = ({ const Value t31017[] = {z_19423, add(f3_19434, Value((num(r4_19433) * std::sqrt(d_19437)))), knit_19411}; call(G.join_2295, undefined, t31017, uint32_t(3)); }));
}
}
}
}
if (less(q2_19422, Value((-0.95)), 0)) {
{
(void)(G.A_2290 = (G.H3_2291 = (G.O_2292 = Value(0.0))));
return undefined;
}
}
Value up6_19424 = ({ const Value t31018[] = {Value(((num(y_19417) - num(foot8_19400)) / 0.14))}; call(G.clamp4_264, undefined, t31018, uint32_t(1)); }); Value g_19425 = ({ const Value t31019[] = {add(Value(((num(x_19416) * num(fine2_19404)) * 0.42)), ox_19412), add(Value(((num(y_19417) * num(fine2_19404)) * 0.42)), oy_19413)}; call(G.wo_2289, undefined, t31019, uint32_t(2)); }); Value g2_19426 = ({ const Value t31020[] = {add(Value((num(x_19416) * num(fine2_19404))), oy_19413), add(Value((num(y_19417) * num(fine2_19404))), ox_19412)}; call(G.wo_2289, undefined, t31020, uint32_t(2)); }); Value s3_19427 = ({ const Value t31021[] = {add(Value((num(x_19416) * 4.1)), ox_19412), add(Value((num(y_19417) * 4.1)), oy_19413)}; call(G.fb_2288, undefined, t31021, uint32_t(2)); });
(void)(q2_19422 = ({ Value t31026 = q2_19422; add(t31026, Value(({ double t31025 = ({ double t31024 = ({ double t31023 = (num(rough_19402) * ({ double t31022 = ((num(g_19425) - 0.52) * 0.95); (t31022 + ((num(g2_19426) - 0.5) * 0.5)); })); (t31023 * (0.35 + (0.65 * num(up6_19424)))); }); (t31024 + (num(wisp_19405) * num(s2_19419))); }); (t31025 + (num(fray_19409) * num(s3_19427))); }))); }));
Value base11_19428 = ({ Value t31027 = add(foot8_19400, Value((0.016 * num(s1_19418)))); add(t31027, Value((0.014 * num(s2_19419)))); }); Value body3_19429 = ({ const Value t31028[] = {q2_19422, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t31028, uint32_t(3)); });
(void)(G.A_2290 = Value(({ Value t31032 = ({ const Value t31029[] = {q2_19422, Value((-0.08)), add(soft9_19403, Value((0.2 * (1.0 - num(up6_19424)))))}; call(G.ease_267, undefined, t31029, uint32_t(3)); }); (num(t31032) * num(({ const Value t31030[] = {y_19417, Value((num(base11_19428) - 0.03)), ({ Value t31031 = add(base11_19428, Value(0.045)); add(t31031, Value((0.03 * num(wisp_19405)))); })}; call(G.ease_267, undefined, t31030, uint32_t(3)); }))); })));
(void)(G.H3_2291 = ({ Value t31035 = z_19423; add(t31035, Value(({ double t31034 = ((({ double t31033 = (0.07 * num(g_19425)); (t31033 + (0.026 * num(g2_19426))); }) * num(bump3_19410)) * num(rough_19402)); (t31034 * (0.4 + (0.6 * num(body3_19429)))); }))); }));
(void)(G.O_2292 = Value(({ double t31039 = ({ double t31038 = ({ double t31037 = (num(dark5_19406) * (1.0 - num(({ const Value t31036[] = {y_19417, foot8_19400, add(foot8_19400, Value((0.42 * num(high4_19407))))}; call(G.ease_267, undefined, t31036, uint32_t(3)); })))); (t31037 * (0.55 + (0.45 * num(body3_19429)))); }); (t31038 + ((0.2 * (1.0 - num(g_19425))) * num(body3_19429))); }); (t31039 + (0.05 * num(s2_19419))); })));
return undefined;
}
// function 74935
Value w2017(const Call& c) { (void)c;   const Value z2_20200 = c.fn->held_()[0]; const Value f3_20021 = c.fn->held_()[1]; const Value dz_20022 = c.fn->held_()[2]; const Value id_20194 = c.fn->held_()[3]; const Value stay_20035 = c.fn->held_()[4]; const Value X_20196 = c.fn->held_()[5]; const Value m4_20199 = c.fn->held_()[6]; const Value carX_20028 = c.fn->held_()[7]; const Value S44_20192 = c.fn->held_()[8]; const double come_20205 = num(c.fn->held_()[9]); const Value H7_20029 = c.fn->held_()[10]; const double on14_20206 = num(c.fn->held_()[11]); const bool swift_20048 = truthy(c.fn->held_()[12]); const Value r4_20175 = c.fn->held_()[13]; const double seed2_20203 = num(c.fn->held_()[14]); const double half0_20049 = num(c.fn->held_()[15]); const Value box11_20017 = c.fn->held_()[16]; const Value right3_20018 = c.fn->held_()[17]; const Value yh_20020 = c.fn->held_()[18]; const double soon2_20041 = num(c.fn->held_()[19]); const Value here3_20026 = c.fn->held_()[20]; const double clear2_20033 = num(c.fn->held_()[21]); const Value L5_20016 = c.fn->held_()[22]; const Value K2_20014 = c.fn->held_()[23]; const Value cx_20031 = c.fn->held_()[24]; const Value rain2_20034 = c.fn->held_()[25]; Box* SPOT2_20057 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20045 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20025 = c.fn->held_()[28]; const Value c2_20015 = c.fn->held_()[29];  Value q2_20224 = c[0]; Value n3_20225 = c[1]; 
if (less(element(q2_20224, 2.0), Value(0.0), 2)) {
(void)f2015(q2_20224, n3_20225, z2_20200, f3_20021, dz_20022, id_20194, stay_20035, X_20196, m4_20199, carX_20028, S44_20192, come_20205, H7_20029, on14_20206, swift_20048, r4_20175, seed2_20203, half0_20049, box11_20017, right3_20018, yh_20020, soon2_20041, here3_20026, clear2_20033, L5_20016, K2_20014, cx_20031, rain2_20034, SPOT2_20057, drawn2_20045, time_20025, c2_20015);
}
return undefined;
}
// function 75792
Value w2030(const Call& c) { (void)c;   const Value stop2_20397 = c.fn->held_()[0];   
return ({ const Value t32672 = stop2_20397; invoke(t32672, NM(1338), SITE(21146), nullptr, uint32_t(0)); });
}
// pace 75846
Value f2041(Value world_20446, Value kind3_20447, Value t_20448) { Globals& G = *now_; 
if (!equal(kind3_20447, Value(4.0))) {
return ({ const Value t32737 = element(G.RATES_2393, kind3_20447); !t32737.none() ? t32737 : Value(1.0); });
}
double day17_20449 = std::floor((num(t_20448) / 24.0)); double h4_20450 = (num(t_20448) - (day17_20449 * 24.0)); Value m3_20451 = ({ const Value t32738 = G.SUNS_2394; ({ const Value t32739[] = {world_20446}; invoke(t32738, NM(75), SITE(21206), t32739, uint32_t(1)); }); }); const Value t32745 = listOf((equal(({ Value t32743; t32743 = ({ const Value t32744 = m3_20451; if (t32744.none()) goto L32742; get(t32744, NM(502), SITE(21208)); }); L32742: t32743; }), Value(day17_20449)) ? get(m3_20451, NM(117), SITE(21207)) : ({ const Value t32740 = Value(function(w2042, "", 1, {world_20446, Value(day17_20449)}, 2)); ({ const Value t32741[] = {f2036(world_20446, day17_20449, 2.0)}; call(t32740, undefined, t32741, uint32_t(1)); }); }))); Value a2_20452 = element(t32745, 0.0); Value b_20453 = element(t32745, 1.0);
if ((equal(a2_20452, null) || equal(b_20453, null))) {
return Value(72.0);
}
Value night11_20454 = add(Value((24.0 - num(b_20453))), a2_20452);
return Value(((less(Value(h4_20450), b_20453, 1) || less(Value(h4_20450), a2_20452, 0)) ? (num(night11_20454) * 6.0) : 30.0));
}
// function 80480
Value w2228(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21515 = c.fn->held_()[0];  Value i_21523 = c[0]; 
return ({ const Value t34726[] = {element(get(R6_21515, NM(1262), SITE(22366)), i_21523)}; call(G.farOf_299, undefined, t34726, uint32_t(1)); });
}
// lane_ 82741
Value f2297(Value o_22632, double a3_22633, Box* view10_22225, Value box11_22188, Box* w_22192, Box* f3_22208, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
double d_22634 = (num(get(o_22632, NM(550), SITE(24205))) - num(view10_22225->v));
(void)(d_22634 = ({ double t37782 = d_22634; (t37782 - ({ double t37781 = G.TAU35_2641; (t37781 * Jround(({ double t37780 = d_22634; (t37780 / G.TAU35_2641); }))); })); }));
return listed({({ Value t37785 = ({ Value t37783 = get(box11_22188, NM(7), SITE(24206)); add(t37783, Value((num(w_22192->v) * 0.5))); }); add(t37785, Value((num(f3_22208->v) * (truthy(get(st6_22190, NM(15), SITE(24207))) ? d_22634 : std::tan(num(({ const Value t37784[] = {Value(d_22634), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37784, uint32_t(3)); }))))))); }), Value(({ double t37787 = (a3_22633 * (1.0 - num(({ const Value t37786[] = {Value(std::fabs(d_22634)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37786, uint32_t(3)); })))); (t37787 * (1.0 - (num(get(here3_22215->v, NM(551), SITE(24208))) * 0.9))); }))});
}
// lean_ 83370
double f2321(double X_22833, Value i_22834, Value way5_22835, Value R6_22771, Box* land3_22205, double n3_22761, Box* f3_22208, double i0_22764, double dx_22763, Value z_22762, Value z2_22778, Value R22_22780, double dx2_22779, Value world_22189) { Globals& G = *now_; 
double a3_22836 = ((({ Value t38187 = ({ Value t38183 = get(R6_22771, NM(140), SITE(24424)); element(t38183, ({ const Value t38181 = land3_22205->v; ({ const Value t38182[] = {Value(n3_22761), f3_22208->v, add(add(Value(i0_22764), i_22834), Value(1.0))}; invoke(t38181, NM(1502), SITE(24425), t38182, uint32_t(3)); }); })); }); (num(t38187) - num(({ Value t38186 = get(R6_22771, NM(140), SITE(24426)); element(t38186, ({ const Value t38184 = land3_22205->v; ({ const Value t38185[] = {Value(n3_22761), f3_22208->v, Value((num(add(Value(i0_22764), i_22834)) - 1.0))}; invoke(t38184, NM(1502), SITE(24427), t38185, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22763)) * num(way5_22835)); double t_22837 = ({ double t38194 = Jmax(0.0, ({ double t38192 = ({ Value t38191 = ({ Value t38190 = get(R6_22771, NM(140), SITE(24428)); element(t38190, ({ const Value t38188 = land3_22205->v; ({ const Value t38189[] = {Value(n3_22761), f3_22208->v, add(Value(i0_22764), i_22834)}; invoke(t38188, NM(1502), SITE(24429), t38189, uint32_t(3)); }); })); }); (num(t38191) - num(f2318(X_22833, R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189))); }); (t38192 / Jmax(4.0, (num(z_22762) - num(z2_22778)))); })); (t38194 * (1.0 + (0.9 * num(({ const Value t38193[] = {Value((num(z_22762) - num(z2_22778))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38193, uint32_t(3)); }))))); });
return ((a3_22836 < 0.0) ? 0.0 : Jhypot(a3_22836, t_22837));
}
// function 83865
Value w2367(const Call& c) { (void)c;   const Value FRONT5_22337 = c.fn->held_()[0]; const double mid6_23173 = num(c.fn->held_()[1]); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23171 = c.fn->held_()[3]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22189 = c.fn->held_()[6]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23202 = c[0]; 
return (truthy(({ const bool t38957 = less(q2_23202, Value(0.0), 3); !t38957 ? Value(t38957) : f2363(q2_23202, FRONT5_22337); })) ? f2366(q2_23202, mid6_23173, land3_22205, b_23171, PX_22223, PY_22224, world_22189, FRONT5_22337, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217) : null);
}
// function 84475
Value w2423(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39856 = c2_22187->v; invoke(t39856, NM(204), SITE(25335), nullptr, uint32_t(0)); });
}
// w2 84958
double f2446(double k2_23808, double m3_23667) { 
return ((3.4 - (2.5 * k2_23808)) * m3_23667);
}
// dim15 85330
Value f2471(Value q2_23995, Value a2_23996, Box* tone3_22288, Value z_23986, Box* L5_22245, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(a2_23996)) a2_23996 = Value(0.0); 
return ({ const Value t41191[] = {({ const Value t41192[] = {({ const Value t41193[] = {f2613(z_23986, ({ const Value t41194 = L5_22245->v; ({ const Value t41195[] = {({ const Value t41196[] = {q2_23995}; call(G.hex5_2577, undefined, t41196, uint32_t(1)); })}; invoke(t41194, NM(193), SITE(26129), t41195, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(26130)), Value((0.35 * num(get(L5_22245->v, NM(65), SITE(26131)))))}; call(G.mixc3_2579, undefined, t41193, uint32_t(3)); }), G.BLACK8_2658, a2_23996}; call(G.mixc3_2579, undefined, t41192, uint32_t(3)); })}; call(G.css2_2578, undefined, t41191, uint32_t(1)); });
}
Value w2471(const Call& c) { (void)c; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23986 = c.fn->held_()[1]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22190 = c.fn->held_()[5]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2471(c[0], c[1], tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); }
// flush2 85701
Value f2492(Box* l_24115, Box* c2_22187, Box* PX_22223, Box* PY_22224, Value world_22189, Value low9_24114, Value up6_24113, double m3_24109, Value z_24107, Box* L5_22245, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
if (less(lengthOf(l_24115->v, SITE(26304)), Value(2.0), 1)) {
{
(void)({ const Value t41495 = c2_22187->v; invoke(t41495, NM(119), SITE(26305), nullptr, uint32_t(0)); });
for (Walk t41496(l_24115->v); t41496.next();) { const Value t41497 = listOf(t41496.now()); Value X_24125 = element(t41497, 0.0); Value h5_24126 = element(t41497, 1.0);
(void)({ const Value t41498 = c2_22187->v; ({ const Value t41499[] = {f2592(X_24125, f2486(X_24125, world_22189), carX_22218, s2_22210, f3_22208, dz_22200), Value(({ Value t41502 = add(({ const Value t41500 = world_22189; ({ const Value t41501[] = {X_24125}; invoke(t41500, NM(42), SITE(26306), t41501, uint32_t(1)); }); }), h5_24126); f2593(t41502, f2486(X_24125, world_22189), yh_22220, H0_22217, f3_22208, dz_22200); }))}; invoke(t41498, NM(276), SITE(26307), t41499, uint32_t(2)); }); });
}
{ double i_24127 = (num(lengthOf(l_24115->v, SITE(26308))) - 1.0);
for (; (i_24127 >= 0.0); (i_24127 = (i_24127 - 1.0))) {
(void)({ const Value t41504 = c2_22187->v; ({ const Value t41505[] = {({ Value t41508 = element(({ Value t41506 = l_24115->v; element(t41506, i_24127); }), 0.0); f2592(t41508, f2486(element(({ Value t41507 = l_24115->v; element(t41507, i_24127); }), 0.0), world_22189), carX_22218, s2_22210, f3_22208, dz_22200); }), Value(({ Value t41513 = ({ const Value t41509 = world_22189; ({ const Value t41510[] = {element(({ Value t41511 = l_24115->v; element(t41511, i_24127); }), 0.0)}; invoke(t41509, NM(42), SITE(26309), t41510, uint32_t(1)); }); }); f2593(t41513, f2486(element(({ Value t41512 = l_24115->v; element(t41512, i_24127); }), 0.0), world_22189), yh_22220, H0_22217, f3_22208, dz_22200); }))}; invoke(t41504, NM(276), SITE(26310), t41505, uint32_t(2)); }); });
} }
(void)({ const Value t41514 = c2_22187->v; invoke(t41514, NM(277), SITE(26311), nullptr, uint32_t(0)); });
(void)({ Value t41517 = c2_22187->v; ({ const Value t41516 = ({ const Value t41515[] = {low9_24114}; call(G.css2_2578, undefined, t41515, uint32_t(1)); }); set(t41517, NM(27), t41516, SITE(26312)); t41516; }); });
(void)({ const Value t41518 = c2_22187->v; invoke(t41518, NM(204), SITE(26313), nullptr, uint32_t(0)); });
(void)({ const Value t41519 = c2_22187->v; invoke(t41519, NM(119), SITE(26314), nullptr, uint32_t(0)); });
for (Walk t41520(l_24115->v); t41520.next();) { const Value t41521 = listOf(t41520.now()); Value X_24128 = element(t41521, 0.0); Value h5_24129 = element(t41521, 1.0);
(void)({ const Value t41522 = c2_22187->v; ({ const Value t41523[] = {f2592(X_24128, f2486(X_24128, world_22189), carX_22218, s2_22210, f3_22208, dz_22200), Value(({ Value t41526 = add(({ const Value t41524 = world_22189; ({ const Value t41525[] = {X_24128}; invoke(t41524, NM(42), SITE(26315), t41525, uint32_t(1)); }); }), h5_24129); f2593(t41526, f2486(X_24128, world_22189), yh_22220, H0_22217, f3_22208, dz_22200); }))}; invoke(t41522, NM(276), SITE(26316), t41523, uint32_t(2)); }); });
}
(void)({ Value t41529 = c2_22187->v; ({ const Value t41528 = ({ const Value t41527[] = {up6_24113}; call(G.css2_2578, undefined, t41527, uint32_t(1)); }); set(t41529, NM(289), t41528, SITE(26317)); t41528; }); });
(void)({ const double t41530 = Jmax(1.6, (0.16 * m3_24109)); set(c2_22187->v, NM(290), Value(t41530), SITE(26318)); t41530; });
(void)({ const Value t41531 = c2_22187->v; invoke(t41531, NM(291), SITE(26319), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41532 = l_24115->v; ({ const Value t41533[] = {Value(function(w2493, "", 1, {}, 2))}; invoke(t41532, NM(73), SITE(26320), t41533, uint32_t(1)); }); }))) {
{
(void)({ const Value t41534 = c2_22187->v; invoke(t41534, NM(119), SITE(26321), nullptr, uint32_t(0)); });
for (Walk t41535(listed({Value(0.3), Value(0.55), Value(0.8)})); t41535.next();) { Value e_24131 = t41535.now();
{
bool pen7_24132 = false;
for (Walk t41536(l_24115->v); t41536.next();) { const Value t41537 = listOf(t41536.now()); Value X_24133 = element(t41537, 0.0); Value h5_24134 = element(t41537, 1.0);
{
if (less(h5_24134, Value(0.9), 0)) {
{
(void)(pen7_24132 = false);
continue;
}
}
Value x_24135 = f2592(X_24133, z_24107, carX_22218, s2_22210, f3_22208, dz_22200); double y_24136 = f2593(({ Value t41543 = ({ Value t41540 = ({ const Value t41538 = world_22189; ({ const Value t41539[] = {X_24133}; invoke(t41538, NM(42), SITE(26322), t41539, uint32_t(1)); }); }); add(t41540, Value((num(h5_24134) * num(e_24131)))); }); add(t41543, Value((0.05 * num(({ const Value t41541[] = {get(world_22189, NM(516), SITE(26323)), Value(834.0), Value(({ double t41542 = (num(X_24133) / 9.0); (t41542 + (num(e_24131) * 9.0)); }))}; call(G.noise_269, undefined, t41541, uint32_t(3)); }))))); }), z_24107, yh_22220, H0_22217, f3_22208, dz_22200);
if (pen7_24132) { (void)({ const Value t41544 = c2_22187->v; ({ const Value t41545[] = {x_24135, Value(y_24136)}; invoke(t41544, NM(276), SITE(26324), t41545, uint32_t(2)); }); });
 } else { (void)({ const Value t41546 = c2_22187->v; ({ const Value t41547[] = {x_24135, Value(y_24136)}; invoke(t41546, NM(326), SITE(26325), t41547, uint32_t(2)); }); });
 }
(void)(pen7_24132 = true);
}
}
}
}
(void)({ Value t41551 = c2_22187->v; ({ const Value t41550 = ({ const Value t41548[] = {({ const Value t41549[] = {low9_24114, get(L5_22245->v, NM(104), SITE(26326)), Value(0.35)}; call(G.mixc3_2579, undefined, t41549, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t41548, uint32_t(2)); }); set(t41551, NM(289), t41550, SITE(26327)); t41550; }); });
(void)({ const double t41552 = 0.7; set(c2_22187->v, NM(290), Value(t41552), SITE(26328)); t41552; });
(void)({ const Value t41553 = c2_22187->v; invoke(t41553, NM(291), SITE(26329), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_24115->v = Value(array()));
return undefined;
}
// laneTxt 86117
Value f2533(Value t_24374, Value x_24375, Value y_24376, Value col_24377, Value size2_24378, Value w2_24379, Box* c2_22187) { Globals& G = *now_; 
(void)({ Value t42123 = c2_22187->v; ({ const Value t42122 = ({ const Value t42121[] = {size2_24378, w2_24379}; call(G.F_31, undefined, t42121, uint32_t(2)); }); set(t42123, NM(26), t42122, SITE(26633)); t42122; }); });
(void)({ const Value t42124 = TX(11); set(c2_22187->v, NM(31), t42124, SITE(26634)); t42124; });
(void)({ const Value t42125 = col_24377; set(c2_22187->v, NM(27), t42125, SITE(26635)); t42125; });
(void)({ const Value t42126 = c2_22187->v; ({ const Value t42127[] = {t_24374, x_24375, y_24376}; invoke(t42126, NM(33), SITE(26636), t42127, uint32_t(3)); }); });
(void)({ const Value t42128 = TX(13); set(c2_22187->v, NM(31), t42128, SITE(26637)); t42128; });
return undefined;
}
Value w2533(const Call& c) { (void)c; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2533(c[0], c[1], c[2], c[3], c[4], c[5], c2_22187)); }
// function 86295
Value w2544(const Call& c) { (void)c;     Value a2_24468 = c[0]; Value q2_24469 = c[1]; 
return Value(Jmax(num(a2_24468), num(element(q2_24469, 1.0))));
}
// more8 86383
Value f2554(Value art2_24536, Box* c2_22187, Value o_24512, Box* PX_22223, Value z_24513, Box* PY_22224, Value H7_24514, double m3_24516, Box* L5_22245, Box* time_22202, Value ink2_24522, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, double kin6_24517, Box* tone3_22288, double lit__24518, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { 
return ({ Value t42653 = c2_22187->v; Value t42654 = f2592(get(o_24512, NM(103), SITE(27025)), z_24513, carX_22218, s2_22210, f3_22208, dz_22200); double t42655 = f2593(({ const Value t42649[] = {get(o_24512, NM(103), SITE(27026))}; call(H7_24514, undefined, t42649, uint32_t(1)); }), z_24513, yh_22220, H0_22217, f3_22208, dz_22200); double t42656 = std::atan((({ Value t42652 = ({ const Value t42650[] = {add(get(o_24512, NM(103), SITE(27027)), Value(1.0))}; call(H7_24514, undefined, t42650, uint32_t(1)); }); (num(t42652) - num(({ const Value t42651[] = {Value((num(get(o_24512, NM(103), SITE(27028))) - 1.0))}; call(H7_24514, undefined, t42651, uint32_t(1)); }))); }) / 2.0)); Value t42657 = get(L5_22245->v, NM(65), SITE(27029)); f906(t42653, o_24512, t42654, t42655, m3_24516, t42656, t42657, time_22202->v, art2_24536, ink2_24522, Value(function(w2555, "", 1, {Value(kin6_24517), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_24513, Value(reinterpret_cast<uint64_t>(L5_22245), 0), o_24512, Value(lit__24518), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2))); });
}
// big4 82310
Value f2614(Value v2_24852, Value m3_24853, Value real3_24854, Value st6_22190, Box* f3_22208) { 
return ({ const Value t43310 = ({ const Value t43309 = get(st6_22190, NM(1463), SITE(27366)); !truthy(t43309) ? t43309 : real3_24854; }); truthy(t43310) ? t43310 : Value(Jmax(1.0, (num(v2_24852) / num((truthy(get(st6_22190, NM(1463), SITE(27367))) ? Value(((900.0 * num(m3_24853)) / num(f3_22208->v))) : m3_24853))))); });
}
Value w2614(const Call& c) { (void)c; const Value st6_22190 = c.fn->held_()[0]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2614(c[0], c[1], c[2], st6_22190, f3_22208)); }
// farAt 82781
Value f2636(Value X_24974, Value world_22189) { Globals& G = *now_; 
return ({ const Value t43520[] = {({ const Value t43521 = world_22189; ({ const Value t43522[] = {X_24974}; invoke(t43521, NM(661), SITE(27481), t43522, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43520, uint32_t(1)); });
}
// clearOf 82877
bool f2650(Value X_25007, Value r4_25008, Box* near14_22339) { 
for (Walk t43565(near14_22339->v); t43565.next();) { Value i_25009 = t43565.now();
if (((({ Value t43567 = get(i_25009, NM(101), SITE(27532)); !equal(t43567, ({ 0.0; undefined; })); }) && !equal(get(i_25009, NM(83), SITE(27533)), TX(486))) ? (less(X_25007, Value((num(get(i_25009, NM(103), SITE(27524))) - num(r4_25008))), 1) && less(X_25007, add(get(i_25009, NM(101), SITE(27525)), r4_25008), 0)) : (((!equal(get(i_25009, NM(83), SITE(27526)), TX(486)) && !equal(get(i_25009, NM(83), SITE(27527)), TX(587))) || less(Value(std::fabs((num(X_25007) - num(get(i_25009, NM(103), SITE(27528)))))), r4_25008, 0)) && ({ double t43566 = std::fabs((num(X_25007) - num(get(i_25009, NM(103), SITE(27529))))); less(Value(t43566), ((equal(get(i_25009, NM(83), SITE(27530)), TX(54)) || equal(get(i_25009, NM(83), SITE(27531)), TX(55))) ? Value(90.0) : r4_25008), 0); })))) {
return false;
}
}
return true;
}
Value w2650(const Call& c) { (void)c; Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2650(c[0], c[1], near14_22339)); }
// faint 90445
Value f2803(Value f3_25867, Value steep3_25864, Value c2_25860) { 
if (less(steep3_25864, Value(0.02), 0)) {
return undefined;
}
Value was_25868 = get(c2_25860, NM(30), SITE(28618));
(void)({ const double t45070 = (num(was_25868) * num(steep3_25864)); set(c2_25860, NM(30), Value(t45070), SITE(28619)); t45070; });
(void)call(f3_25867, undefined, nullptr, uint32_t(0));
(void)({ const Value t45071 = was_25868; set(c2_25860, NM(30), t45071, SITE(28620)); t45071; });
return undefined;
}
// glitterFronts 97184
Value f2957(Value K2_26942, Value cells4_26943) { 
Value L5_26944 = get(K2_26942, NM(207), SITE(29851)); Value d_26945 = get(L5_26944, NM(65), SITE(29852));
(void)({ const Value t47231[] = {K2_26942, TX(2122), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2958, "", 7, {L5_26944, d_26945}, 2))}; call(cells4_26943, undefined, t47231, uint32_t(6)); });
return undefined;
}
Value w2957(const Call& c) { (void)c;  return Value(f2957(c[0], c[1])); }
// function 98120
Value w2996(const Call& c) { (void)c;   const Value x_27153 = c.fn->held_()[0]; const Value w_27154 = c.fn->held_()[1]; const Value h4_27155 = c.fn->held_()[2];  Value a2_27168 = c[0]; 
return listed({listed({add(x_27153, Value((num(a2_27168) * num(w_27154)))), Value(0.0)}), listed({add(x_27153, Value((num(a2_27168) * num(w_27154)))), Value((num(h4_27155) - 0.3))})});
}
// function 100361
Value w3077(const Call& c) { (void)c;   const Value n3_27802 = c.fn->held_()[0];  Value q2_27812 = c[0]; 
return ({ const double t49099 = Jmod(num(n3_27802), num(q2_27812)); truthy(t49099) ? Value(t49099) : Value(equal(q2_27812, Value(1.0))); });
}
// function 101848
Value w3150(const Call& c) { (void)c;   const Value c2_28328 = c.fn->held_()[0];  Value p_28363 = c[0]; Value i_28364 = c[1]; 
return ({ const Value t50286 = c2_28328; const Value t50287 = element(t50286, (truthy(i_28364) ? TX(257) : TX(258))); ({ const Value t50288[] = {element(p_28363, 0.0), Value((num(element(p_28363, 1.0)) - 1.0))}; call(t50287, t50286, t50288, uint32_t(2)); }); });
}
// under13 103290
Value f3164(double w_28478, Value col_28479, double a2_28480, Value c2_28463, Value K2_28456, double m3_28461) { Globals& G = *now_; 
(void)({ const Value t50658 = c2_28463; invoke(t50658, NM(35), SITE(31932), nullptr, uint32_t(0)); });
(void)({ const Value t50659 = c2_28463; ({ const Value t50660[] = {Value(1.0), Value(0.22)}; invoke(t50659, NM(188), SITE(31933), t50660, uint32_t(2)); }); });
(void)({ const Value t50661[] = {K2_28456, Value(0.0), Value(0.0), Value((w_28478 * m3_28461)), col_28479, Value(a2_28480)}; call(G.glow3_3199, undefined, t50661, uint32_t(6)); });
(void)({ const Value t50662 = c2_28463; invoke(t50662, NM(40), SITE(31934), nullptr, uint32_t(0)); });
return undefined;
}
// tiled 103995
Value f3202(Value K2_28851, Value P15_28852, double a2_28853, double w_28854, double y_28855, double h4_28856, double over__28857, Value col_28858, bool big4_28859) { Globals& G = *now_; 
(void)({ const Value t51354 = P15_28852; ({ const Value t51355[] = {listed({listed({Value((a2_28853 - over__28857)), Value(y_28855)}), listed({Value((a2_28853 + 0.25)), Value((y_28855 + h4_28856))}), listed({Value(((a2_28853 + w_28854) - 0.25)), Value((y_28855 + h4_28856))}), listed({Value(((a2_28853 + w_28854) + over__28857)), Value(y_28855)})}), col_28858}; invoke(t51354, NM(487), SITE(32340), t51355, uint32_t(2)); }); });
if (!big4_28859) {
return undefined;
}
Value l_28860 = Value(array());
{ double e_28861 = 1.0;
for (; (e_28861 < 15.0); (e_28861 = (e_28861 + 1.0))) {
{
double u_28862 = (e_28861 / 15.0);
(void)({ const Value t51357 = l_28860; ({ const Value t51358[] = {listed({listed({({ const Value t51359[] = {Value((a2_28853 - over__28857)), Value(((a2_28853 + w_28854) + over__28857)), Value(u_28862)}; call(G.mix3_265, undefined, t51359, uint32_t(3)); }), Value(y_28855)}), listed({({ const Value t51360[] = {Value((a2_28853 + 0.25)), Value(((a2_28853 + w_28854) - 0.25)), Value(u_28862)}; call(G.mix3_265, undefined, t51360, uint32_t(3)); }), Value((y_28855 + h4_28856))})})}; invoke(t51357, NM(2), SITE(32341), t51358, uint32_t(1)); }); });
}
} }
(void)({ const Value t51361 = P15_28852; ({ const Value t51362[] = {l_28860, ({ const Value t51363[] = {K2_28851, Value(0.15)}; call(G.shade7_3279, undefined, t51363, uint32_t(2)); }), Value(0.6)}; invoke(t51361, NM(210), SITE(32342), t51362, uint32_t(3)); }); });
(void)({ const Value t51364 = P15_28852; ({ const Value t51365[] = {listed({listed({listed({Value((a2_28853 + 0.25)), Value((y_28855 + h4_28856))}), listed({Value(((a2_28853 + w_28854) - 0.25)), Value((y_28855 + h4_28856))})})}), ({ const Value t51366[] = {K2_28851, Value(0.35)}; call(G.shade7_3279, undefined, t51366, uint32_t(2)); }), Value(1.3)}; invoke(t51364, NM(210), SITE(32343), t51365, uint32_t(3)); }); });
return undefined;
}
// blackwater 112097
Value f3343(Value K2_30157, Value n3_30158, Value z_30159, Value i0_30160, Value N8_30161, Value dx_30162) { Globals& G = *now_; 
const Value t54091 = K2_30157; needObject(t54091); Value c2_30163 = get(t54091, NM(186), SITE(33834)); Value css12_30164 = get(t54091, NM(479), SITE(33835)); Value mixc18_30165 = get(t54091, NM(480), SITE(33836)); Value L5_30166 = get(t54091, NM(207), SITE(33837)); Value world_30167 = get(t54091, NM(515), SITE(33838)); Value PX_30168 = get(t54091, NM(523), SITE(33839)); Value PY_30169 = get(t54091, NM(524), SITE(33840)); Value land3_30170 = get(t54091, NM(104), SITE(33841)); Value f3_30171 = get(t54091, NM(116), SITE(33842)); Value dz_30172 = get(t54091, NM(517), SITE(33843)); Value G23_30173 = element(G.WET2_3539, z_30159); double m3_30174 = (num(f3_30171) / num(add(z_30159, dz_30172))); double a2_30175 = (std::floor(((num(i0_30160) * num(dx_30162)) / num(G23_30173))) - 1.0); double b_30176 = (std::ceil(((num(add(i0_30160, N8_30161)) * num(dx_30162)) / num(G23_30173))) + 1.0); Value water5_30177 = ({ const Value t54092[] = {({ const Value t54093[] = {({ const Value t54094 = L5_30166; ({ const Value t54095[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t54094, NM(193), SITE(33844), t54095, uint32_t(1)); }); }), (truthy(get(L5_30166, NM(544), SITE(33848))) ? ({ const Value t54096[] = {get(L5_30166, NM(506), SITE(33845)), get(L5_30166, NM(13), SITE(33846)), Value(0.3)}; call(mixc18_30165, undefined, t54096, uint32_t(3)); }) : get(L5_30166, NM(506), SITE(33847))), Value(0.3)}; call(mixc18_30165, undefined, t54093, uint32_t(3)); }), get(L5_30166, NM(104), SITE(33849)), Value(0.2)}; call(mixc18_30165, undefined, t54092, uint32_t(3)); }); Value weed_30178 = ({ const Value t54097 = K2_30157; ({ const Value t54098[] = {z_30159, ({ const Value t54099 = L5_30166; ({ const Value t54100[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t54099, NM(193), SITE(33850), t54100, uint32_t(1)); }); })}; invoke(t54097, NM(372), SITE(33851), t54098, uint32_t(2)); }); }); double deep4_30179 = ({ Value t54103 = ({ const Value t54101[] = {Value(0.0), Value((num(z_30159) * 0.7))}; call(PY_30169, undefined, t54101, uint32_t(2)); }); (num(t54103) - num(({ const Value t54102[] = {Value(0.0), z_30159}; call(PY_30169, undefined, t54102, uint32_t(2)); }))); }); Value l_30180 = Value(array());
if (equal(z_30159, Value(68.0))) {
{
(void)f3341(K2_30157, water5_30177, weed_30178);
return undefined;
}
}
{ Box* i_30181 = box(Value(a2_30175));
for (bool t54104 = false;; t54104 = true) { if (t54104) { i_30181 = box(i_30181->v); (i_30181->v = Value((num(i_30181->v) + 1.0)));
 } if (!less(i_30181->v, Value(b_30176), 2)) break;
{

if (less(f3344(0.0, world_30167, n3_30158, i_30181), Value(0.84), 1)) {
continue;
}
double X_30183 = (num(({ Value t54105 = i_30181->v; add(t54105, f3344(1.0, world_30167, n3_30158, i_30181)); })) * num(G23_30173));
if (less(({ const Value t54106[] = {K2_30157, Value(X_30183), TX(2250)}; call(G.share6_3538, undefined, t54106, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30184 = ((num(G23_30173) * (0.4 + (0.4 * num(f3344(2.0, world_30167, n3_30158, i_30181))))) * m3_30174);
if ((({ Value t54107 = f3345((-1.0), land3_30170, n3_30158, f3_30171, X_30183, w_30184, m3_30174, dx_30162); Value t54108 = f3345(0.0, land3_30170, n3_30158, f3_30171, X_30183, w_30184, m3_30174, dx_30162); Jmin(Jmin(num(t54107), num(t54108)), num(f3345(1.0, land3_30170, n3_30158, f3_30171, X_30183, w_30184, m3_30174, dx_30162))); }) < 1.0)) {
continue;
}
Value y_30186 = ({ const Value t54109[] = {f3345(0.0, land3_30170, n3_30158, f3_30171, X_30183, w_30184, m3_30174, dx_30162), z_30159}; call(PY_30169, undefined, t54109, uint32_t(2)); });
(void)({ const Value t54110 = l_30180; ({ const Value t54111[] = {listed({({ const Value t54112[] = {Value(X_30183), z_30159}; call(PX_30168, undefined, t54112, uint32_t(2)); }), add(y_30186, Value((deep4_30179 * (0.1 + (0.4 * num(f3344(3.0, world_30167, n3_30158, i_30181))))))), Value(w_30184), Value(Jmax(1.0, Jmin((deep4_30179 * 0.3), (w_30184 * 0.13)))), i_30181->v})}; invoke(t54110, NM(2), SITE(33852), t54111, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30180, SITE(33853)))) {
return undefined;
}
(void)({ const Value t54113 = c2_30163; invoke(t54113, NM(119), SITE(33854), nullptr, uint32_t(0)); });
for (Walk t54114(l_30180); t54114.next();) { const Value t54115 = listOf(t54114.now()); Value x_30189 = element(t54115, 0.0); Value y_30190 = element(t54115, 1.0); Value w_30191 = element(t54115, 2.0); Value h4_30192 = element(t54115, 3.0);
{
(void)({ const Value t54116 = c2_30163; ({ const Value t54117[] = {add(x_30189, Value((num(w_30191) * 1.05))), y_30190}; invoke(t54116, NM(326), SITE(33855), t54117, uint32_t(2)); }); });
(void)({ const Value t54118 = c2_30163; ({ const Value t54119[] = {x_30189, Value((num(y_30190) - (num(h4_30192) * 0.1))), Value((num(w_30191) * 1.05)), Value((num(h4_30192) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54118, NM(324), SITE(33856), t54119, uint32_t(7)); }); });
}
}
(void)({ const Value t54121 = ({ const Value t54120[] = {weed_30178}; call(css12_30164, undefined, t54120, uint32_t(1)); }); set(c2_30163, NM(27), t54121, SITE(33857)); t54121; });
(void)({ const Value t54122 = c2_30163; invoke(t54122, NM(204), SITE(33858), nullptr, uint32_t(0)); });
(void)({ const Value t54123 = c2_30163; invoke(t54123, NM(119), SITE(33859), nullptr, uint32_t(0)); });
for (Walk t54124(l_30180); t54124.next();) { const Value t54125 = listOf(t54124.now()); Value x_30193 = element(t54125, 0.0); Value y_30194 = element(t54125, 1.0); Value w_30195 = element(t54125, 2.0); Value h4_30196 = element(t54125, 3.0); Value i_30197 = element(t54125, 4.0);
{
(void)({ const Value t54126 = c2_30163; ({ const Value t54127[] = {add(x_30193, w_30195), y_30194}; invoke(t54126, NM(326), SITE(33860), t54127, uint32_t(2)); }); });
(void)({ const Value t54128 = c2_30163; ({ const Value t54129[] = {x_30193, y_30194, w_30195, h4_30196, Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54128, NM(324), SITE(33861), t54129, uint32_t(7)); }); });
(void)({ const Value t54130 = c2_30163; ({ const Value t54131[] = {({ Value t54133 = add(x_30193, Value((num(w_30195) * (0.4 - num(({ const Value t54132[] = {i_30197, Value(3.0)}; call(G.hash_268, undefined, t54132, uint32_t(2)); })))))); add(t54133, Value((num(w_30195) * 0.6))); }), add(y_30194, Value((num(h4_30196) * 0.4)))}; invoke(t54130, NM(326), SITE(33862), t54131, uint32_t(2)); }); });
(void)({ const Value t54134 = c2_30163; ({ const Value t54135[] = {add(x_30193, Value((num(w_30195) * (0.4 - num(({ const Value t54136[] = {i_30197, Value(3.0)}; call(G.hash_268, undefined, t54136, uint32_t(2)); })))))), add(y_30194, Value((num(h4_30196) * 0.4))), Value((num(w_30195) * 0.6)), Value((num(h4_30196) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54134, NM(324), SITE(33863), t54135, uint32_t(7)); }); });
}
}
(void)({ const Value t54138 = ({ const Value t54137[] = {water5_30177}; call(css12_30164, undefined, t54137, uint32_t(1)); }); set(c2_30163, NM(27), t54138, SITE(33864)); t54138; });
(void)({ const Value t54139 = c2_30163; invoke(t54139, NM(204), SITE(33865), nullptr, uint32_t(0)); });
if (less(get(L5_30166, NM(502), SITE(33866)), Value(0.05), 1)) {
{
(void)({ const Value t54140 = c2_30163; invoke(t54140, NM(119), SITE(33867), nullptr, uint32_t(0)); });
for (Walk t54141(l_30180); t54141.next();) { const Value t54142 = listOf(t54141.now()); Value x_30198 = element(t54142, 0.0); Value y_30199 = element(t54142, 1.0); Value w_30200 = element(t54142, 2.0); Value h4_30201 = element(t54142, 3.0); Value i_30202 = element(t54142, 4.0);
{ double e_30203 = 0.0;
for (; (e_30203 < 3.0); (e_30203 = (e_30203 + 1.0))) {
{
Value u_30204 = add(x_30198, Value(({ double t54145 = (num(w_30200) * 1.5); (t54145 * (num(({ const Value t54144[] = {i_30202, Value(e_30203), Value(5.0)}; call(G.hash_268, undefined, t54144, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t54146 = c2_30163; ({ const Value t54147[] = {u_30204, Value((num(y_30199) - (num(h4_30201) * 0.5))), Value((num(w_30200) * (0.12 + (0.2 * num(({ const Value t54148[] = {i_30202, Value(e_30203), Value(6.0)}; call(G.hash_268, undefined, t54148, uint32_t(3)); })))))), Value(0.8)}; invoke(t54146, NM(120), SITE(33868), t54147, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t54151 = ({ const Value t54149[] = {({ const Value t54150[] = {get(L5_30166, NM(506), SITE(33869)), G.WHITE18_3500, Value(0.3)}; call(mixc18_30165, undefined, t54150, uint32_t(3)); }), Value((0.26 * num(get(L5_30166, NM(502), SITE(33870)))))}; call(css12_30164, undefined, t54149, uint32_t(2)); }); set(c2_30163, NM(27), t54151, SITE(33871)); t54151; });
(void)({ const Value t54152 = c2_30163; invoke(t54152, NM(204), SITE(33872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112355
Value w3363(const Call& c) { (void)c;   const double a2_30394 = num(c.fn->held_()[0]); const double b_30395 = num(c.fn->held_()[1]); Box* v_30403 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30404 = c[0]; Value e_30405 = c[1]; 
return listed({Value(((a2_30394 + 0.5) + ((num(e_30405) * (b_30395 - 1.0)) / 24.0))), Value(({ double t54626 = (7.0 + (num(v_30403->v) * 3.0)); (t54626 + (1.1 * std::sin(num(({ double t54625 = (num(e_30405) * 0.8); add(Value(t54625), v_30403->v); }))))); }))});
}
// dog2 117439
Value f3467(Value K2_31237, double X_31238, double z_31239, double dir_31240, double walk6_31241, Value r4_31242) { Globals& G = *now_; 
Value k_31243 = ({ Value t56647 = G.dogs_3725; element(t56647, double(i32((num(r4_31242) * num(lengthOf(G.dogs_3725, SITE(35388))))) | i32(0.0))); });
if (!truthy(k_31243)) {
return undefined;
}
Value x_31244 = ({ const Value t56648 = K2_31237; ({ const Value t56649[] = {Value(X_31238), Value(z_31239)}; invoke(t56648, NM(523), SITE(35389), t56649, uint32_t(2)); }); }); double m3_31245 = ({ Value t56650 = get(K2_31237, NM(116), SITE(35390)); (num(t56650) / num(add(Value(z_31239), get(K2_31237, NM(517), SITE(35391))))); }); Value B14_31247 = element(G.BEASTS_2038, k_31243); Value o_31248 = made(SHAPE(558), {Value(dir_31240), Value((walk6_31241 * 1.8)), Value((num(get(K2_31237, NM(507), SITE(35392))) * 6.0)), Value(0.75), ({ const Value t56651 = K2_31237; ({ const Value t56652[] = {get(K2_31237, NM(49), SITE(35393)), Value(0.6)}; invoke(t56651, NM(479), SITE(35394), t56652, uint32_t(2)); }); }), get(K2_31237, NM(507), SITE(35395))});
if (truthy(get(B14_31247, NM(451), SITE(35396)))) {
(void)({ const Value t56653 = B14_31247; ({ const Value t56654[] = {get(K2_31237, NM(186), SITE(35397)), x_31244, ({ const Value t56655 = K2_31237; ({ const Value t56656[] = {({ const Value t56657 = get(K2_31237, NM(515), SITE(35398)); ({ const Value t56658[] = {Value(X_31238)}; invoke(t56657, NM(42), SITE(35399), t56658, uint32_t(1)); }); }), Value(z_31239)}; invoke(t56655, NM(524), SITE(35400), t56656, uint32_t(2)); }); }), Value(m3_31245), ({ Obj* t56659 = object(2); copyInto(t56659, o_31248); t56659->put(NM(372), Value(function(w3469, "tone", 1, {K2_31237}, 2))); Value{t56659}; })}; invoke(t56653, NM(451), SITE(35401), t56654, uint32_t(5)); }); });
} else {
(void)({ Value t56665 = get(K2_31237, NM(186), SITE(35402)); Value t56666 = ({ const Value t56660 = K2_31237; ({ const Value t56661[] = {({ const Value t56662 = get(K2_31237, NM(515), SITE(35403)); ({ const Value t56663[] = {Value(X_31238)}; invoke(t56662, NM(42), SITE(35404), t56663, uint32_t(1)); }); }), Value(z_31239)}; invoke(t56660, NM(524), SITE(35405), t56661, uint32_t(2)); }); }); f1173(t56665, k_31243, x_31244, t56666, Value(m3_31245), ({ Obj* t56664 = object(4); copyInto(t56664, o_31248); t56664->put(NM(204), f3468(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31237)); t56664->put(NM(239), f3468(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31237)); t56664->put(NM(1028), f3468(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31237)); Value{t56664}; })); });
}
return undefined;
}
// function 117524
Value w3477(const Call& c) { (void)c;     Value v_31314 = c[0]; 
return Value((num(v_31314) * 0.35));
}
// function 117860
Value w3529(const Call& c) { (void)c;   const Value U2_31497 = c.fn->held_()[0]; const Value out10_31499 = c.fn->held_()[1]; const Value K2_31495 = c.fn->held_()[2]; const Value Q6_31496 = c.fn->held_()[3];  Value i_31503 = c[0]; Value r4_31504 = c[1]; 
double X_31505 = (num(add(i_31503, Value(0.5))) * 34.0);
if (truthy(({ const Value t57302 = U2_31497; ({ const Value t57303[] = {Value(X_31505), Value(58.0), Value(14.0)}; invoke(t57302, NM(446), SITE(35764), t57303, uint32_t(3)); }); }))) {
(void)({ const Value t57304 = out10_31499; ({ const Value t57305[] = {listed({Value(57.6), Value(function(w3530, "", 0, {K2_31495, Q6_31496, U2_31497, Value(X_31505), r4_31504}, 2))})}; invoke(t57304, NM(2), SITE(35765), t57305, uint32_t(1)); }); });
}
return undefined;
}
// fb2 119008
double f3649(double k_32304, double x_32305, double y_32306, Value sd_32297) { Globals& G = *now_; 
double v_32307 = 0.0; double a2_32308 = 0.55;
{ double o_32309 = 0.0;
for (; (o_32309 < 4.0); (o_32309 = (o_32309 + 1.0))) {
{
double q3_32310 = Jpow(2.0, o_32309); double u_32311 = ((std::cos(x_32305) * 2.1) * q3_32310); double z_32312 = ((std::sin(x_32305) * 2.1) * q3_32310);
(void)(v_32307 = ({ double t59225 = v_32307; (t59225 + (({ double t59224 = a2_32308; (t59224 * num(({ Value t59223 = ({ const Value t59221[] = {sd_32297, Value((k_32304 + o_32309)), Value(((u_32311 * 1.7) + ((y_32306 * 2.3) * q3_32310)))}; call(G.noise_269, undefined, t59221, uint32_t(3)); }); add(t59223, ({ const Value t59222[] = {sd_32297, Value(((k_32304 + o_32309) + 9.0)), Value((((z_32312 * 1.9) - ((y_32306 * 1.7) * q3_32310)) + 40.0))}; call(G.noise_269, undefined, t59222, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32308 = (a2_32308 * 0.5));
}
} }
return v_32307;
}
// heaven3 119055
Value f3650(Value E2_32327) { Globals& G = *now_; 
const Value t59226 = E2_32327; needObject(t59226); Value w_32328 = get(t59226, NM(515), SITE(36949)); Value s2_32329 = get(t59226, NM(103), SITE(36950)); Value c2_32330 = get(t59226, NM(186), SITE(36951)); Value L5_32331 = get(t59226, NM(207), SITE(36952)); Value box11_32332 = get(t59226, NM(488), SITE(36953)); Value right3_32333 = get(t59226, NM(526), SITE(36954)); Value yh_32334 = get(t59226, NM(872), SITE(36955)); Value turn8_32335 = get(t59226, NM(610), SITE(36956)); Value f3_32336 = get(t59226, NM(116), SITE(36957)); Value time_32337 = get(t59226, NM(507), SITE(36958)); double view10_32338 = (num(({ const Value t59227 = w_32328; ({ const Value t59228[] = {s2_32329}; invoke(t59227, NM(669), SITE(36959), t59228, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32339 = (num(f3_32336) / 444.0); double near14_32340 = M_PI;
if (less(get(L5_32331, NM(549), SITE(36960)), Value(0.02), 1)) {
{
Value el2_32346 = f3648(get(w_32328, NM(516), SITE(36961))); double px3_32347 = (truthy(get(get(E2_32327, NM(268), SITE(36964)), NM(15), SITE(36965))) ? Jmin((M_PI * 0.99), (((num(right3_32333) - num(get(box11_32332, NM(7), SITE(36962)))) / 2.0) / num(f3_32336))) : std::atan((((num(right3_32333) - num(get(box11_32332, NM(7), SITE(36963)))) / 2.0) / num(f3_32336)))); double top3_32348 = std::atan(((num(yh_32334) - num(get(box11_32332, NM(8), SITE(36966)))) / num(f3_32336)));
if (truthy(el2_32346)) {
{
double X0_32349 = ({ double t59229 = Jmod((Jmod(((view10_32338 - px3_32347) / G.TAU50_3750), 1.0) + 1.0), 1.0); (t59229 * G.NW_3764); }); double W9_32350 = ({ double t59230 = ((2.0 * px3_32347) / G.TAU50_3750); (t59230 * G.NW_3764); }); double y02_32351 = Jmax(0.0, ((0.5 - (top3_32348 / 2.2)) * G.NH_3765)); double y12_32352 = (0.5 * G.NH_3765); double one11_32353 = Jmin(W9_32350, (G.NW_3764 - X0_32349)); double cut3_32354 = ((one11_32353 / W9_32350) * (num(right3_32333) - num(get(box11_32332, NM(7), SITE(36967)))));
(void)({ const double t59231 = (0.8 * num(get(L5_32331, NM(549), SITE(36968)))); set(c2_32330, NM(30), Value(t59231), SITE(36969)); t59231; });
(void)({ const Value t59232 = TX(751); set(c2_32330, NM(468), t59232, SITE(36970)); t59232; });
(void)({ const bool t59233 = true; set(c2_32330, NM(1263), Value(t59233), SITE(36971)); t59233; });
(void)({ const Value t59234 = c2_32330; ({ const Value t59235[] = {el2_32346, Value(X0_32349), Value(y02_32351), Value(one11_32353), Value((y12_32352 - y02_32351)), get(box11_32332, NM(7), SITE(36972)), get(box11_32332, NM(8), SITE(36973)), Value(cut3_32354), Value((num(yh_32334) - num(get(box11_32332, NM(8), SITE(36974)))))}; invoke(t59234, NM(47), SITE(36975), t59235, uint32_t(9)); }); });
if ((one11_32353 < (W9_32350 - 0.01))) {
(void)({ const Value t59236 = c2_32330; ({ const Value t59237[] = {el2_32346, Value(0.0), Value(y02_32351), Value((W9_32350 - one11_32353)), Value((y12_32352 - y02_32351)), add(get(box11_32332, NM(7), SITE(36976)), Value(cut3_32354)), get(box11_32332, NM(8), SITE(36977)), Value(((num(right3_32333) - num(get(box11_32332, NM(7), SITE(36978)))) - cut3_32354)), Value((num(yh_32334) - num(get(box11_32332, NM(8), SITE(36979)))))}; invoke(t59236, NM(47), SITE(36980), t59237, uint32_t(9)); }); });
}
(void)({ const double t59238 = 1.0; set(c2_32330, NM(30), Value(t59238), SITE(36981)); t59238; });
(void)({ const Value t59239 = TX(493); set(c2_32330, NM(468), t59239, SITE(36982)); t59239; });
}
}
}
}
{
double sway2_32355 = ({ double t59242 = ({ double t59240 = ((num(get(get(E2_32327, NM(268), SITE(36983)), NM(174), SITE(36984))) / 24.0) / 27.3); (t59240 * G.TAU50_3750); }); (t59242 + (6.0 * num(({ const Value t59241[] = {get(w_32328, NM(516), SITE(36985)), Value(1.0)}; call(G.hash_268, undefined, t59241, uint32_t(2)); })))); }); double az_32356 = (f3651((near14_32340 + (0.06 * std::sin(sway2_32355))), MISSING, view10_32338) - 0.1); double el2_32357 = (0.245 + (0.035 * std::cos(sway2_32355))); Value p_32358 = ({ const Value t59243[] = {Value(az_32356), Value(el2_32357)}; call(turn8_32335, undefined, t59243, uint32_t(2)); }); double r4_32359 = (19.0 * big4_32339);
if (truthy(p_32358)) {
{
Value sun_32360 = get(get(E2_32327, NM(544), SITE(36986)), NM(501), SITE(36987)); Value li_32361 = f3643(made(SHAPE(586), {made(SHAPE(587), {({ Obj* t59244 = object(2); copyInto(t59244, sun_32360); t59244->put(NM(550), Value((view10_32338 + (1.35 * std::atan((1.5 * ({ double t59247 = (num(get(sun_32360, NM(550), SITE(36988))) - view10_32338); (t59247 - ({ double t59246 = G.TAU50_3750; (t59246 * Jround(({ double t59245 = (num(get(sun_32360, NM(550), SITE(36989))) - view10_32338); (t59245 / G.TAU50_3750); }))); })); }))))))); Value{t59244}; })})}), az_32356, el2_32357, undefined);
(void)({ const double t59248 = Jmax(0.2, num(element(li_32361, 1.0))); put(li_32361, Value(1.0), Value(t59248)); t59248; });
(void)({ Value t59251 = glue({TX(2351), Value(Jround((r4_32359 * 4.0))), TX(254), ({ const Value t59249 = element(li_32361, 0.0); ({ const Value t59250[] = {Value(2.0)}; invoke(t59249, NM(437), SITE(36990), t59250, uint32_t(1)); }); }), TX(254), element(li_32361, 1.0)}); Value t59252 = element(p_32358, 0.0); Value t59253 = element(p_32358, 1.0); f3642(E2_32327, t59251, t59252, t59253, (56.0 * big4_32339), (56.0 * big4_32339), 1.0, Value(function(w3652, "", 1, {Value(r4_32359), li_32361}, 2))); });
}
}
}
Value C7_32342 = f3640(w_32328, s2_32329);
if (truthy(C7_32342)) {
{
double az_32364 = f3651((near14_32340 + ({ double t59254 = (less(f3653(2.0, C7_32342), Value(0.5), 0) ? (-1.0) : 1.0); (t59254 * (0.5 + (0.4 * num(f3653(3.0, C7_32342))))); })), MISSING, view10_32338); double el2_32365 = (0.26 + (0.1 * num(f3653(4.0, C7_32342)))); Value p_32366 = ({ const Value t59255[] = {Value(az_32364), Value(el2_32365)}; call(turn8_32335, undefined, t59255, uint32_t(2)); }); Value q2_32367 = ({ const Value t59256[] = {get(get(get(E2_32327, NM(544), SITE(36991)), NM(501), SITE(36992)), NM(550), SITE(36993)), get(get(get(E2_32327, NM(544), SITE(36994)), NM(501), SITE(36995)), NM(547), SITE(36996))}; call(turn8_32335, undefined, t59256, uint32_t(2)); }); const Value t59257 = listOf(f3643(E2_32327, az_32364, el2_32365, undefined)); Value a2_32368 = element(t59257, 0.0);
if (truthy(p_32366)) {
{
Value away3_32370 = (truthy(q2_32367) ? Value(({ double t59260 = ({ Value t59258 = element(p_32366, 1.0); (num(t59258) - num(element(q2_32367, 1.0))); }); std::atan2(t59260, ({ Value t59259 = element(p_32366, 0.0); (num(t59259) - num(element(q2_32367, 0.0))); })); })) : add(a2_32368, Value(M_PI)));
{
double x_32372 = std::cos(num(away3_32370)); double y_32373 = std::sin(num(away3_32370)); double low9_32374 = 0.42;
if ((y_32373 > low9_32374)) {
(void)(away3_32370 = Value((((x_32372 < 0.0) || ((x_32372 == 0.0) && less(f3653(7.0, C7_32342), Value(0.5), 0))) ? (M_PI - std::asin(low9_32374)) : std::asin(low9_32374))));
}
}
(void)({ const Value t59261 = c2_32330; invoke(t59261, NM(35), SITE(36997), nullptr, uint32_t(0)); });
(void)({ const Value t59262 = c2_32330; ({ const Value t59263[] = {element(p_32366, 0.0), element(p_32366, 1.0)}; invoke(t59262, NM(187), SITE(36998), t59263, uint32_t(2)); }); });
(void)({ const Value t59264 = c2_32330; ({ const Value t59265[] = {away3_32370}; invoke(t59264, NM(279), SITE(36999), t59265, uint32_t(1)); }); });
double W9_32371 = ((110.0 + (70.0 * num(f3653(5.0, C7_32342)))) * big4_32339);
(void)({ const Value t59267 = ({ const Value t59266[] = {Value(0.7), Value(1.0), get(L5_32331, NM(549), SITE(37000))}; call(G.mix3_265, undefined, t59266, uint32_t(3)); }); set(c2_32330, NM(30), t59267, SITE(37001)); t59267; });
if (less(f3653(6.0, C7_32342), Value(0.5), 0)) {
(void)({ const Value t59268 = c2_32330; ({ const Value t59269[] = {Value(1.0), Value((-1.0))}; invoke(t59268, NM(188), SITE(37002), t59269, uint32_t(2)); }); });
}
(void)f3646(c2_32330, W9_32371);
(void)({ const Value t59270 = c2_32330; invoke(t59270, NM(40), SITE(37003), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3654(E2_32327, view10_32338, turn8_32335, big4_32339);
return undefined;
}
Value w3650(const Call& c) { (void)c;  return Value(f3650(c[0])); }
// lockWalls 119480
Value f3660(Value K2_32474) { Globals& G = *now_; 
for (Walk t59453(({ const Value t59454[] = {K2_32474}; call(G.seen2_3785, undefined, t59454, uint32_t(1)); })); t59453.next();) { Value q2_32475 = t59453.now();
{
Value S44_32476 = ({ const Value t59455[] = {get(K2_32474, NM(515), SITE(37118)), q2_32475}; call(G.lockState_3621, undefined, t59455, uint32_t(2)); }); const Value t59456 = K2_32474; needObject(t59456); Value c2_32477 = get(t59456, NM(186), SITE(37119)); Value f3_32478 = get(t59456, NM(116), SITE(37120)); Value dz_32479 = get(t59456, NM(517), SITE(37121)); Value PX_32480 = get(t59456, NM(523), SITE(37122)); Value PY_32481 = get(t59456, NM(524), SITE(37123)); Value world_32482 = get(t59456, NM(515), SITE(37124)); double m1_32483 = (num(f3_32478) / num(add(G.Z1_3772, dz_32479))); double m0_32484 = (num(f3_32478) / num(add(G.Z0_3771, dz_32479))); double a2_32486 = ({ Value t59457 = get(q2_32475, NM(60), SITE(37125)); Jmax(num(t59457), (num(get(K2_32474, NM(613), SITE(37126))) - 14.0)); }); double b_32487 = ({ Value t59458 = get(q2_32475, NM(129), SITE(37127)); Jmin(num(t59458), num(add(get(K2_32474, NM(614), SITE(37128)), Value(14.0)))); }); bool stone3_32488 = !equal(get(q2_32475, NM(83), SITE(37129)), TX(273)); Value cold3_32489 = ({ const Value t59459[] = {Value(0.0)}; call(G.tone_3782, undefined, t59459, uint32_t(1)); });
if (!stone3_32488) {
(void)f3666(K2_32474, q2_32475, a2_32486, b_32487);
} else {
(void)f3669(K2_32474, q2_32475, a2_32486, b_32487);
}
{ double i_32491 = 0.0;
for (; ({ double t59461 = i_32491; less(Value(t59461), get(q2_32475, NM(1719), SITE(37130)), 0); }); (i_32491 = (i_32491 + 1.0))) {
{
Value x02_32492 = ({ Value t59462 = get(q2_32475, NM(1718), SITE(37131)); element(t59462, i_32491); }); Value x12_32493 = ({ Value t59463 = get(q2_32475, NM(1718), SITE(37132)); element(t59463, (i_32491 + 1.0)); });
if ((less(x12_32493, Value(a2_32486), 0) || less(x02_32492, Value(b_32487), 1))) {
continue;
}
Value p_32494 = ({ Value t59464 = get(S44_32476, NM(124), SITE(37133)); element(t59464, i_32491); }); Value T6_32495 = (truthy(get(q2_32475, NM(271), SITE(37134))) ? ({ const Value t59465[] = {p_32494}; call(G.tone_3782, undefined, t59465, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32496 = Jround(({ double t59466 = (num(x12_32493) - num(x02_32492)); (t59466 / G.P12_3779); })); double W9_32497 = ((num(x12_32493) - num(x02_32492)) / n3_32496); Value u_32498 = ({ const Value t59467[] = {q2_32475, Value(i_32491)}; call(G.role_3783, undefined, t59467, uint32_t(2)); });
{ double j_32505 = 0.0;
for (; (j_32505 < n3_32496); (j_32505 = (j_32505 + 1.0))) {
{
Value X_32506 = add(x02_32492, Value(((j_32505 + 0.5) * W9_32497))); Value k_32507 = ({ const Value t59469[] = {q2_32475, Value(i_32491), Value(j_32505)}; call(G.panelAt_3794, undefined, t59469, uint32_t(3)); }); double sd_32508 = (equal(k_32507, TX(2357)) ? i_32491 : ({ double t59476 = Jmod(num(({ Value t59472 = ({ Value t59471 = ({ const Value t59470[] = {q2_32475}; call(G.sum2_3795, undefined, t59470, uint32_t(1)); }); add(t59471, Value((i_32491 * 5.0))); }); add(t59472, Value(j_32505)); })), 8.0); (t59476 + (!equal(k_32507, TX(2356)) ? 0.0 : (equal(({ Value t59474; t59474 = ({ const Value t59475 = get(q2_32475, NM(1717), SITE(37136)); if (t59475.none()) goto L59473; get(t59475, NM(83), SITE(37137)); }); L59473: t59474; }), TX(1995)) ? 8.0 : (less(get(q2_32475, NM(271), SITE(37135)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32506, Value(7.0)), Value(a2_32486), 0) || ((num(X_32506) - 7.0) > b_32487))) {
continue;
}
Value x_32509 = ({ const Value t59477[] = {X_32506, G.Z1_3772}; call(PX_32480, undefined, t59477, uint32_t(2)); }); Value y_32510 = ({ const Value t59478[] = {f3661(X_32506, world_32482), G.Z1_3772}; call(PY_32481, undefined, t59478, uint32_t(2)); });
(void)({ const Value t59479[] = {K2_32474, glue({TX(2358), k_32507, TX(254), Value(sd_32508)}), Value(12.02), Value(0.0), Value(G.H4_3773), x_32509, y_32510, Value(((m1_32483 * W9_32497) / 12.0)), Value(function(w3662, "", 1, {k_32507, Value(sd_32508)}, 2)), Value(0.3)}; call(G.lay2_7830, undefined, t59479, uint32_t(10)); });
(void)f3663(K2_32474, q2_32475, S44_32476, Value(i_32491), k_32507, X_32506, x_32509, y_32510, ((m1_32483 * W9_32497) / 12.0), p_32494, T6_32495);
}
} }
double l_32499 = Jmax(num(x02_32492), a2_32486); double r4_32500 = Jmin(num(x12_32493), b_32487); double beat3_32501 = ((std::fabs(num(({ Value t59480 = get(S44_32476, NM(473), SITE(37139)); element(t59480, i_32491); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32474, NM(507), SITE(37138))) * 7.0)))) : 0.0);
(void)({ const Value t59481 = c2_32477; invoke(t59481, NM(119), SITE(37140), nullptr, uint32_t(0)); });
(void)({ const Value t59482 = c2_32477; ({ const Value t59483[] = {({ const Value t59484[] = {Value(l_32499), G.Z1_3772}; call(PX_32480, undefined, t59484, uint32_t(2)); }), ({ const Value t59485[] = {({ Value t59486 = f3661(Value(l_32499), world_32482); add(t59486, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32481, undefined, t59485, uint32_t(2)); })}; invoke(t59482, NM(326), SITE(37141), t59483, uint32_t(2)); }); });
(void)({ const Value t59487 = c2_32477; ({ const Value t59488[] = {({ const Value t59489[] = {Value(r4_32500), G.Z1_3772}; call(PX_32480, undefined, t59489, uint32_t(2)); }), ({ const Value t59490[] = {({ Value t59491 = f3661(Value(r4_32500), world_32482); add(t59491, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32481, undefined, t59490, uint32_t(2)); })}; invoke(t59487, NM(276), SITE(37142), t59488, uint32_t(2)); }); });
(void)({ const Value t59492 = c2_32477; ({ const Value t59493[] = {({ const Value t59494[] = {Value(r4_32500), G.Z1_3772}; call(PX_32480, undefined, t59494, uint32_t(2)); }), ({ const Value t59495[] = {f3661(Value(r4_32500), world_32482), G.Z1_3772}; call(PY_32481, undefined, t59495, uint32_t(2)); })}; invoke(t59492, NM(276), SITE(37143), t59493, uint32_t(2)); }); });
(void)({ const Value t59496 = c2_32477; ({ const Value t59497[] = {({ const Value t59498[] = {Value(l_32499), G.Z1_3772}; call(PX_32480, undefined, t59498, uint32_t(2)); }), ({ const Value t59499[] = {f3661(Value(l_32499), world_32482), G.Z1_3772}; call(PY_32481, undefined, t59499, uint32_t(2)); })}; invoke(t59496, NM(276), SITE(37144), t59497, uint32_t(2)); }); });
(void)({ const Value t59500 = c2_32477; invoke(t59500, NM(277), SITE(37145), nullptr, uint32_t(0)); });
{ double j_32512 = 0.0;
for (; (j_32512 < n3_32496); (j_32512 = (j_32512 + 1.0))) {
if (equal(({ const Value t59502[] = {q2_32475, Value(i_32491), Value(j_32512)}; call(G.panelAt_3794, undefined, t59502, uint32_t(3)); }), TX(581))) {
for (Walk t59503(listed({Value((-5.1)), Value(0.5)})); t59503.next();) { Value e_32513 = t59503.now();
{
Value X_32514 = add(add(x02_32492, Value(((j_32512 + 0.5) * W9_32497))), e_32513);
if ((less(add(X_32514, Value(5.0)), Value(l_32499), 0) || less(X_32514, Value(r4_32500), 1))) {
continue;
}
Value y_32515 = ({ const Value t59504[] = {add(f3661(X_32514, world_32482), Value(4.75)), G.Z1_3772}; call(PY_32481, undefined, t59504, uint32_t(2)); }); double h4_32516 = (3.0 * m1_32483);
(void)({ const Value t59505 = c2_32477; ({ const Value t59506[] = {({ const Value t59507[] = {X_32514, G.Z1_3772}; call(PX_32480, undefined, t59507, uint32_t(2)); }), y_32515}; invoke(t59505, NM(326), SITE(37146), t59506, uint32_t(2)); }); });
(void)({ const Value t59508 = c2_32477; ({ const Value t59509[] = {({ const Value t59510[] = {X_32514, G.Z1_3772}; call(PX_32480, undefined, t59510, uint32_t(2)); }), add(y_32515, Value(h4_32516))}; invoke(t59508, NM(276), SITE(37147), t59509, uint32_t(2)); }); });
(void)({ const Value t59511 = c2_32477; ({ const Value t59512[] = {({ const Value t59513[] = {add(X_32514, Value(4.6)), G.Z1_3772}; call(PX_32480, undefined, t59513, uint32_t(2)); }), add(y_32515, Value(h4_32516))}; invoke(t59511, NM(276), SITE(37148), t59512, uint32_t(2)); }); });
(void)({ const Value t59514 = c2_32477; ({ const Value t59515[] = {({ const Value t59516[] = {add(X_32514, Value(4.6)), G.Z1_3772}; call(PX_32480, undefined, t59516, uint32_t(2)); }), y_32515}; invoke(t59514, NM(276), SITE(37149), t59515, uint32_t(2)); }); });
(void)({ const Value t59517 = c2_32477; invoke(t59517, NM(277), SITE(37150), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59520 = ({ const Value t59518 = K2_32474; ({ const Value t59519[] = {T6_32495, Value(((0.06 + (0.2 * (1.0 - num(p_32494)))) + (0.08 * beat3_32501)))}; invoke(t59518, NM(479), SITE(37151), t59519, uint32_t(2)); }); }); set(c2_32477, NM(27), t59520, SITE(37152)); t59520; });
(void)({ const Value t59521 = c2_32477; ({ const Value t59522[] = {TX(194)}; invoke(t59521, NM(204), SITE(37153), t59522, uint32_t(1)); }); });
(void)({ const Value t59523 = c2_32477; invoke(t59523, NM(119), SITE(37154), nullptr, uint32_t(0)); });
(void)({ const Value t59524 = c2_32477; ({ const Value t59525[] = {({ const Value t59526[] = {Value(l_32499), G.Z0_3771}; call(PX_32480, undefined, t59526, uint32_t(2)); }), ({ const Value t59527[] = {({ Value t59528 = f3661(Value(l_32499), world_32482); add(t59528, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32481, undefined, t59527, uint32_t(2)); })}; invoke(t59524, NM(326), SITE(37155), t59525, uint32_t(2)); }); });
(void)({ const Value t59529 = c2_32477; ({ const Value t59530[] = {({ const Value t59531[] = {Value(r4_32500), G.Z0_3771}; call(PX_32480, undefined, t59531, uint32_t(2)); }), ({ const Value t59532[] = {({ Value t59533 = f3661(Value(r4_32500), world_32482); add(t59533, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32481, undefined, t59532, uint32_t(2)); })}; invoke(t59529, NM(276), SITE(37156), t59530, uint32_t(2)); }); });
(void)({ const Value t59534 = c2_32477; ({ const Value t59535[] = {({ const Value t59536[] = {Value(r4_32500), G.Z1_3772}; call(PX_32480, undefined, t59536, uint32_t(2)); }), ({ const Value t59537[] = {({ Value t59538 = f3661(Value(r4_32500), world_32482); add(t59538, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32481, undefined, t59537, uint32_t(2)); })}; invoke(t59534, NM(276), SITE(37157), t59535, uint32_t(2)); }); });
(void)({ const Value t59539 = c2_32477; ({ const Value t59540[] = {({ const Value t59541[] = {Value(l_32499), G.Z1_3772}; call(PX_32480, undefined, t59541, uint32_t(2)); }), ({ const Value t59542[] = {({ Value t59543 = f3661(Value(l_32499), world_32482); add(t59543, Value(G.H4_3773)); }), G.Z1_3772}; call(PY_32481, undefined, t59542, uint32_t(2)); })}; invoke(t59539, NM(276), SITE(37158), t59540, uint32_t(2)); }); });
(void)({ const Value t59544 = c2_32477; invoke(t59544, NM(277), SITE(37159), nullptr, uint32_t(0)); });
(void)({ const Value t59546 = ({ const Value t59545[] = {K2_32474, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32495}; call(G.lit5_3781, undefined, t59545, uint32_t(4)); }); set(c2_32477, NM(27), t59546, SITE(37160)); t59546; });
(void)({ const Value t59547 = c2_32477; invoke(t59547, NM(204), SITE(37161), nullptr, uint32_t(0)); });
double zl_32502 = 33.0; Value y02_32503 = ({ const Value t59548[] = {Value((num(({ Value t59549 = f3661(Value(l_32499), world_32482); add(t59549, Value(G.H4_3773)); })) - 0.06)), Value(zl_32502)}; call(PY_32481, undefined, t59548, uint32_t(2)); }); Value y12_32504 = ({ const Value t59550[] = {Value((num(({ Value t59551 = f3661(Value(r4_32500), world_32482); add(t59551, Value(G.H4_3773)); })) - 0.06)), Value(zl_32502)}; call(PY_32481, undefined, t59550, uint32_t(2)); });
(void)({ const Value t59552 = c2_32477; invoke(t59552, NM(119), SITE(37162), nullptr, uint32_t(0)); });
{ double X_32517 = (std::ceil((l_32499 / 6.0)) * 6.0);
for (; (X_32517 < r4_32500); (void)(X_32517 = (X_32517 + 6.0))) {
{
if ((({ double t59554 = (X_32517 - 1.9); less(Value(t59554), add(x02_32492, Value(1.0)), 0); }) || ({ double t59555 = (X_32517 + 1.9); (t59555 > (num(x12_32493) - 1.0)); }))) {
continue;
}
(void)({ const Value t59556 = c2_32477; ({ const Value t59557[] = {({ const Value t59558[] = {Value((X_32517 - 1.9)), Value(zl_32502)}; call(PX_32480, undefined, t59558, uint32_t(2)); }), ({ const Value t59559[] = {Value((num(({ Value t59560 = f3661(Value(X_32517), world_32482); add(t59560, Value(G.H4_3773)); })) - 0.06)), Value(zl_32502)}; call(PY_32481, undefined, t59559, uint32_t(2)); })}; invoke(t59556, NM(326), SITE(37163), t59557, uint32_t(2)); }); });
(void)({ const Value t59561 = c2_32477; ({ const Value t59562[] = {({ const Value t59563[] = {Value((X_32517 + 1.9)), Value(zl_32502)}; call(PX_32480, undefined, t59563, uint32_t(2)); }), ({ const Value t59564[] = {Value((num(({ Value t59565 = f3661(Value(X_32517), world_32482); add(t59565, Value(G.H4_3773)); })) - 0.06)), Value(zl_32502)}; call(PY_32481, undefined, t59564, uint32_t(2)); })}; invoke(t59561, NM(276), SITE(37164), t59562, uint32_t(2)); }); });
}
} }
(void)({ const Value t59570 = ({ const Value t59566 = K2_32474; ({ const Value t59567[] = {({ const Value t59568 = K2_32474; ({ const Value t59569[] = {T6_32495, G.WHITE21_3775, Value(0.45)}; invoke(t59568, NM(480), SITE(37165), t59569, uint32_t(3)); }); }), Value(0.95)}; invoke(t59566, NM(479), SITE(37166), t59567, uint32_t(2)); }); }); set(c2_32477, NM(289), t59570, SITE(37167)); t59570; });
(void)({ const double t59571 = Jmax(1.4, (0.14 * m0_32484)); set(c2_32477, NM(290), Value(t59571), SITE(37168)); t59571; });
(void)({ const Value t59572 = c2_32477; invoke(t59572, NM(291), SITE(37169), nullptr, uint32_t(0)); });
(void)({ const Value t59575 = ({ const Value t59573 = K2_32474; ({ const Value t59574[] = {T6_32495, Value(0.22)}; invoke(t59573, NM(479), SITE(37170), t59574, uint32_t(2)); }); }); set(c2_32477, NM(289), t59575, SITE(37171)); t59575; });
(void)({ const double t59576 = Jmax(5.0, (0.7 * m0_32484)); set(c2_32477, NM(290), Value(t59576), SITE(37172)); t59576; });
(void)({ const Value t59577 = c2_32477; invoke(t59577, NM(291), SITE(37173), nullptr, uint32_t(0)); });
(void)({ y02_32503; undefined; });
(void)({ y12_32504; undefined; });
(void)({ u_32498; undefined; });
}
} }
for (Walk t59578(get(q2_32475, NM(1718), SITE(37174))); t59578.next();) { Value x_32518 = t59578.now();
if ((less(x_32518, Value((a2_32486 - 4.0)), 1) && less(x_32518, Value((b_32487 + 4.0)), 0))) {
(void)f3671(K2_32474, q2_32475, S44_32476, x_32518);
}
}
(void)({ cold3_32489; undefined; });
}
}
return undefined;
}
// rock 121516
Value f3750(Value K2_33190, Value x_33191, double y_33192, double R6_33193, Value sd_33194, double a2_33195, Value col_33196, Value ink2_33197) { Globals& G = *now_; 
const Value t61087 = K2_33190; needObject(t61087); Value c2_33198 = get(t61087, NM(186), SITE(38079)); Value css12_33199 = get(t61087, NM(479), SITE(38080)); Value mixc18_33200 = get(t61087, NM(480), SITE(38081)); Value L5_33201 = get(t61087, NM(207), SITE(38082)); Value l_33202 = ({ const Value t61088[] = {sd_33194, Value(9.0), Value(1.0)}; call(G.pts2_3883, undefined, t61088, uint32_t(3)); }); double C7_33203 = std::cos(a2_33195); double S44_33204 = std::sin(a2_33195); Value q2_33205 = ({ const Value t61089 = l_33202; ({ const Value t61090[] = {Value(function(w3751, "", 1, {x_33191, Value(C7_33203), Value(S44_33204), Value(R6_33193), Value(y_33192)}, 2))}; invoke(t61089, NM(16), SITE(38083), t61090, uint32_t(1)); }); });
(void)({ const Value t61091 = c2_33198; invoke(t61091, NM(119), SITE(38084), nullptr, uint32_t(0)); });
(void)({ const Value t61092 = q2_33205; ({ const Value t61093[] = {Value(function(w3752, "", 2, {c2_33198}, 2))}; invoke(t61092, NM(21), SITE(38085), t61093, uint32_t(1)); }); });
(void)({ const Value t61094 = c2_33198; invoke(t61094, NM(277), SITE(38086), nullptr, uint32_t(0)); });
(void)({ const Value t61096 = ({ const Value t61095[] = {col_33196}; call(css12_33199, undefined, t61095, uint32_t(1)); }); set(c2_33198, NM(27), t61096, SITE(38087)); t61096; });
(void)({ const Value t61097 = c2_33198; invoke(t61097, NM(204), SITE(38088), nullptr, uint32_t(0)); });
if ((R6_33193 > 3.0)) {
{
(void)({ const Value t61098 = c2_33198; invoke(t61098, NM(35), SITE(38089), nullptr, uint32_t(0)); });
(void)({ const Value t61099 = c2_33198; invoke(t61099, NM(121), SITE(38090), nullptr, uint32_t(0)); });
Value s2_33210 = ({ const Value t61100 = get(L5_33201, NM(271), SITE(38091)); truthy(t61100) ? t61100 : Value(0.5); });
(void)({ const Value t61101 = c2_33198; invoke(t61101, NM(119), SITE(38092), nullptr, uint32_t(0)); });
(void)({ const Value t61102 = c2_33198; ({ const Value t61103[] = {Value((num(x_33191) - ((num(s2_33210) * R6_33193) * 0.9))), Value((y_33192 + (R6_33193 * 0.55))), Value((R6_33193 * 1.05)), Value((R6_33193 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t61102, NM(324), SITE(38093), t61103, uint32_t(7)); }); });
(void)({ const Value t61106 = ({ const Value t61104[] = {({ const Value t61105[] = {col_33196, G.BLACK20_3853, Value(0.6)}; call(mixc18_33200, undefined, t61105, uint32_t(3)); }), Value(0.62)}; call(css12_33199, undefined, t61104, uint32_t(2)); }); set(c2_33198, NM(27), t61106, SITE(38094)); t61106; });
(void)({ const Value t61107 = c2_33198; invoke(t61107, NM(204), SITE(38095), nullptr, uint32_t(0)); });
if ((R6_33193 > 9.0)) {
{
(void)({ const Value t61110 = ({ const Value t61108[] = {({ const Value t61109[] = {col_33196, G.BLACK20_3853, Value(0.5)}; call(mixc18_33200, undefined, t61109, uint32_t(3)); }), Value(0.6)}; call(css12_33199, undefined, t61108, uint32_t(2)); }); set(c2_33198, NM(289), t61110, SITE(38096)); t61110; });
(void)({ const double t61111 = 0.8; set(c2_33198, NM(290), Value(t61111), SITE(38097)); t61111; });
{ double e_33211 = 0.0;
for (; (e_33211 < 4.0); (e_33211 = (e_33211 + 1.0))) {
{
double u_33212 = ((num(({ const Value t61113[] = {sd_33194, Value(e_33211), Value(5.0)}; call(G.hash_268, undefined, t61113, uint32_t(3)); })) - 0.5) * 1.1); double v_33213 = ((num(({ const Value t61114[] = {sd_33194, Value(e_33211), Value(6.0)}; call(G.hash_268, undefined, t61114, uint32_t(3)); })) - 0.5) * 1.1); double r4_33214 = ((0.08 + (0.12 * num(({ const Value t61115[] = {sd_33194, Value(e_33211), Value(7.0)}; call(G.hash_268, undefined, t61115, uint32_t(3)); })))) * R6_33193);
(void)({ const Value t61116 = c2_33198; invoke(t61116, NM(119), SITE(38098), nullptr, uint32_t(0)); });
(void)({ const Value t61117 = c2_33198; ({ const Value t61118[] = {add(x_33191, Value((((u_33212 * C7_33203) - (v_33213 * S44_33204)) * R6_33193))), Value((y_33192 + (((u_33212 * S44_33204) + (v_33213 * C7_33203)) * R6_33193))), Value(r4_33214), Value((r4_33214 * 0.8)), Value(a2_33195), Value(0.0), Value(G.TAU53_3850)}; invoke(t61117, NM(324), SITE(38099), t61118, uint32_t(7)); }); });
(void)({ const Value t61119 = c2_33198; invoke(t61119, NM(291), SITE(38100), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t61120 = c2_33198; invoke(t61120, NM(40), SITE(38101), nullptr, uint32_t(0)); });
(void)({ const Value t61121 = c2_33198; invoke(t61121, NM(119), SITE(38102), nullptr, uint32_t(0)); });
(void)({ const Value t61122 = q2_33205; ({ const Value t61123[] = {Value(function(w3753, "", 2, {c2_33198}, 2))}; invoke(t61122, NM(21), SITE(38103), t61123, uint32_t(1)); }); });
(void)({ const Value t61124 = c2_33198; invoke(t61124, NM(277), SITE(38104), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61125 = ink2_33197; set(c2_33198, NM(289), t61125, SITE(38105)); t61125; });
(void)({ const double t61126 = 0.8; set(c2_33198, NM(290), Value(t61126), SITE(38106)); t61126; });
(void)({ const Value t61127 = c2_33198; invoke(t61127, NM(291), SITE(38107), nullptr, uint32_t(0)); });
return undefined;
}
// function 123593
Value w3866(const Call& c) { (void)c;     Value v_34087 = c[0]; 
return Value((num(v_34087) * 0.68));
}
// function 123831
Value w3898(const Call& c) { (void)c;   const double d_34251 = num(c.fn->held_()[0]); const double H7_34196 = num(c.fn->held_()[1]); const Value a0_34219 = c.fn->held_()[2]; const Value b0_34220 = c.fn->held_()[3];  Value X_34252 = c[0]; 
return Value((f3889(X_34252, H7_34196, a0_34219, b0_34220) + d_34251));
}
// W9 125237
double f4014(double u_35170, Value K2_35152, Value e_35163, Value s2_35156, double d_35165, Value L__35162) { 
return ({ double t66177 = ((0.22 * std::sin(num(add(Value((({ Value t66176 = get(K2_35152, NM(507), SITE(40634)); (num(t66176) * (2.4 + (num(e_35163) * 0.3))); }) - (u_35170 * 5.0))), s2_35156)))) * u_35170); (t66177 - (((d_35165 * num(L__35162)) * 0.7) * u_35170)); });
}
// W9 129527
Value f4071(double a2_35666, double y_35667, double wide4_35631, Value seed2_35632) { 
return listed({Value((((a2_35666 * wide4_35631) * 0.33) + Jmod(num(seed2_35632), 97.0))), Value((y_35667 * 1.6))});
}
// function 129740
Value w4095(const Call& c) { (void)c;   const Value fine2_35871 = c.fn->held_()[0];  Value x_35877 = c[0]; Value i_35878 = c[1]; 
return ({ const Value t67382 = fine2_35871; truthy(t67382) ? t67382 : Value((Jmod(num(i_35878), 2.0) == 0.0)); });
}
// function 130208
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36361 = c[0]; 
return ({ const Value t68273[] = {sc_36286, get(e_36361, NM(1204), SITE(42053))}; call(G.A__4232, undefined, t68273, uint32_t(2)); });
}
// G23 130248
Value f4203(Value e_36425, bool wet__36404, Value sc_36395) { Globals& G = *now_; 
return (wet__36404 ? ({ const Value t68345[] = {sc_36395, get(e_36425, NM(1204), SITE(42161))}; call(G.H_2_4237, undefined, t68345, uint32_t(2)); }) : ({ const Value t68346[] = {sc_36395, get(e_36425, NM(1204), SITE(42162))}; call(G.G__4234, undefined, t68346, uint32_t(2)); }));
}
Value w4203(const Call& c) { (void)c; const bool wet__36404 = truthy(c.fn->held_()[0]); const Value sc_36395 = c.fn->held_()[1]; return Value(f4203(c[0], wet__36404, sc_36395)); }
// function 130662
Value w4272(const Call& c) { (void)c;   const Value sd_36988 = c.fn->held_()[0]; Box* i_37005 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_37001 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37002 = c.fn->held_()[3];  Value e_37029 = c[0]; 
return f4267(add(Value(20.0), e_37029), sd_36988, i_37005, j_37001, side8_37002);
}
// poly2 132674
Value f4437(Value p_38414, Value col_38415, Value L5_38378) { 
return ({ const Value t71577 = L5_38378; ({ const Value t71578[] = {listed({Value(2.0), p_38414, Value(0.0), col_38415})}; invoke(t71577, NM(2), SITE(44105), t71578, uint32_t(1)); }); });
}
// x 132794
Value f4443(double t_38464, Value a2_38455, Value b_38456) { 
return ({ Value t71585 = element(a2_38455, 0.0); add(t71585, Value((({ Value t71584 = element(b_38456, 0.0); (num(t71584) - num(element(a2_38455, 0.0))); }) * t_38464))); });
}
// bush2 134781
Value f4450(Value K2_38520, Value X_38521, double d_38522) { Globals& G = *now_; 
Value c2_38523 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71705 = K2_38520; ({ const Value t71706[] = {listed({listed({X_38521, Value(1.05), Value(d_38522)}), listed({add(X_38521, Value(2.2)), Value(0.85), Value(d_38522)}), listed({add(X_38521, Value(2.2)), Value(1.75), Value(d_38522)}), listed({add(X_38521, Value(0.2)), Value(1.6), Value(d_38522)})}), c2_38523}; invoke(t71705, NM(169), SITE(44178), t71706, uint32_t(2)); }); });
(void)({ const Value t71707 = K2_38520; ({ const Value t71708[] = {listed({listed({add(X_38521, Value(2.2)), Value(0.85), Value(d_38522)}), listed({add(X_38521, Value(7.6)), Value(1.45), Value(d_38522)}), listed({add(X_38521, Value(7.6)), Value(1.75), Value(d_38522)}), listed({add(X_38521, Value(2.2)), Value(1.75), Value(d_38522)})}), ({ const Value t71709[] = {c2_38523, Value(0.95)}; call(G.dim10_4391, undefined, t71709, uint32_t(2)); })}; invoke(t71707, NM(169), SITE(44179), t71708, uint32_t(2)); }); });
(void)({ const Value t71710 = K2_38520; ({ const Value t71711[] = {add(X_38521, Value(0.3)), add(X_38521, Value(7.4)), Value(1.32), Value(1.42), Value((d_38522 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71710, NM(568), SITE(44180), t71711, uint32_t(6)); }); });
(void)({ const Value t71712 = K2_38520; ({ const Value t71713[] = {listed({listed({add(X_38521, Value(1.5)), Value(1.75), Value(d_38522)}), listed({add(X_38521, Value(3.7)), Value(1.7), Value(d_38522)}), listed({add(X_38521, Value(3.4)), Value(2.35), Value(d_38522)}), listed({add(X_38521, Value(1.9)), Value(2.35), Value(d_38522)})}), get(G.C2_4392, NM(228), SITE(44181))}; invoke(t71712, NM(169), SITE(44182), t71713, uint32_t(2)); }); });
(void)({ const Value t71714 = K2_38520; ({ const Value t71715[] = {add(X_38521, Value(1.7)), add(X_38521, Value(3.3)), Value((d_38522 - 5.2)), Value((d_38522 + 5.2)), Value(2.5), Value(2.5), c2_38523}; invoke(t71714, NM(675), SITE(44183), t71715, uint32_t(7)); }); });
(void)({ const Value t71716 = K2_38520; ({ const Value t71717[] = {add(X_38521, Value(1.7)), add(X_38521, Value(3.3)), Value(2.4), Value(2.52), Value((d_38522 - 5.2)), ({ const Value t71718[] = {c2_38523, Value(0.8)}; call(G.dim10_4391, undefined, t71718, uint32_t(2)); })}; invoke(t71716, NM(568), SITE(44184), t71717, uint32_t(6)); }); });
(void)({ const Value t71719 = K2_38520; ({ const Value t71720[] = {listed({listed({add(X_38521, Value(6.7)), Value(1.6), Value(d_38522)}), listed({add(X_38521, Value(7.6)), Value(1.6), Value(d_38522)}), listed({add(X_38521, Value(7.8)), Value(2.9), Value(d_38522)}), listed({add(X_38521, Value(7.2)), Value(2.9), Value(d_38522)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71719, NM(169), SITE(44185), t71720, uint32_t(2)); }); });
(void)({ const Value t71721 = K2_38520; ({ const Value t71722[] = {add(X_38521, Value(1.5)), Value(0.35), Value(0.35), Value((d_38522 - 0.3)), get(G.C2_4392, NM(995), SITE(44186))}; invoke(t71721, NM(349), SITE(44187), t71722, uint32_t(5)); }); });
(void)({ const Value t71723 = K2_38520; ({ const Value t71724[] = {add(X_38521, Value(1.5)), Value(0.5), Value((d_38522 - 0.28)), add(X_38521, Value(2.2)), Value(0.95), Value(d_38522), Value(0.08), get(G.C2_4392, NM(1848), SITE(44188))}; invoke(t71723, NM(146), SITE(44189), t71724, uint32_t(8)); }); });
(void)({ const Value t71725 = K2_38520; ({ const Value t71726[] = {add(X_38521, Value(7.4)), Value(1.05), Value(0.14), Value(d_38522), get(G.C2_4392, NM(995), SITE(44190))}; invoke(t71725, NM(349), SITE(44191), t71726, uint32_t(5)); }); });
(void)({ const Value t71727 = K2_38520; ({ const Value t71728[] = {Value((num(X_38521) - 0.12)), Value((num(X_38521) - 0.04)), Value(0.5), Value(2.2), Value(d_38522), get(G.C2_4392, NM(65), SITE(44192))}; invoke(t71727, NM(568), SITE(44193), t71728, uint32_t(6)); }); });
return undefined;
}
// side8 135166
Value f4510(Value lo_38884, Value hi_38885, Value p_38877) { 
Value out10_38886 = Value(array());
{ double i_38887 = 0.0;
for (; ({ double t72286 = i_38887; less(Value(t72286), lengthOf(p_38877, SITE(44371)), 0); }); (i_38887 = (i_38887 + 1.0))) {
{
Value q2_38888 = element(p_38877, i_38887); Value r4_38889 = element(p_38877, ({ double t72287 = (i_38887 + 1.0); Jmod(t72287, num(lengthOf(p_38877, SITE(44372)))); })); bool a2_38890 = (less(element(q2_38888, 1.0), lo_38884, 3) && less(element(q2_38888, 1.0), hi_38885, 2)); Value cross6_38891 = ({ const Value t72290 = ({ const Value t72288 = listed({lo_38884, hi_38885}); ({ const Value t72289[] = {Value(function(w4511, "", 1, {q2_38888, r4_38889}, 2))}; invoke(t72288, NM(70), SITE(44373), t72289, uint32_t(1)); }); }); ({ const Value t72291[] = {Value(function(w4512, "", 2, {r4_38889, q2_38888}, 2))}; invoke(t72290, NM(78), SITE(44374), t72291, uint32_t(1)); }); });
if (a2_38890) {
(void)({ const Value t72292 = out10_38886; ({ const Value t72293[] = {q2_38888}; invoke(t72292, NM(2), SITE(44375), t72293, uint32_t(1)); }); });
}
for (Walk t72294(cross6_38891); t72294.next();) { Value v_38895 = t72294.now();
(void)({ const Value t72295 = out10_38886; ({ const Value t72296[] = {listed({({ Value t72301 = element(q2_38888, 0.0); add(t72301, Value(({ double t72300 = ({ double t72298 = ({ Value t72297 = element(r4_38889, 0.0); (num(t72297) - num(element(q2_38888, 0.0))); }); (t72298 * (num(v_38895) - num(element(q2_38888, 1.0)))); }); (t72300 / ({ Value t72299 = element(r4_38889, 1.0); (num(t72299) - num(element(q2_38888, 1.0))); })); }))); }), v_38895})}; invoke(t72295, NM(2), SITE(44376), t72296, uint32_t(1)); }); });
}
}
} }
return out10_38886;
}
// mine7 135557
bool f4550(Value s2_39266, Value S03_39254, Value S110_39255) { 
return (less(s2_39266, S03_39254, 3) && less(s2_39266, S110_39255, 0));
}
// r4 135835
Value f4572(double n4_39526, Value w_39517, Value i_39518) { Globals& G = *now_; 
return ({ const Value t73204[] = {get(w_39517, NM(516), SITE(44780)), Value(1471.0), ({ const Value t73205 = get(i_39518, NM(516), SITE(44781)); truthy(t73205) ? t73205 : Value(double(i32(num(get(i_39518, NM(103), SITE(44782)))) | i32(0.0))); }), Value(n4_39526)}; call(G.hash_268, undefined, t73204, uint32_t(4)); });
}
// function 138005
Value w4644(const Call& c) { (void)c;   const Value z_39846 = c.fn->held_()[0]; const double ha_39857 = num(c.fn->held_()[1]); const double hb_39858 = num(c.fn->held_()[2]); const Value a2_39855 = c.fn->held_()[3]; const Value b_39856 = c.fn->held_()[4];  Value v_39869 = c[0]; 
return listed({element(v_39869, 0.0), element(v_39869, 1.0), add(z_39846, f4642(element(v_39869, 0.0), ha_39857, hb_39858, a2_39855, b_39856))});
}
// fan2 138054
Value f4661(Value l_39949, double k_39950, Value c2_39951, Value n3_39952, Value uv_39953, Value w_39954, Value V5_39755, Box* at19_39779) { Globals& G = *now_; 
{ double i_39955 = 1.0;
for (; ({ double t74270 = (i_39955 + 1.0); less(Value(t74270), lengthOf(l_39949, SITE(45942)), 0); }); (i_39955 = (i_39955 + 1.0))) {
for (Walk t74271(listed({element(l_39949, 0.0), element(l_39949, i_39955), element(l_39949, (i_39955 + 1.0))})); t74271.next();) { Value q2_39956 = t74271.now();
(void)({ const Value t74272 = V5_39755; ({ const Value t74273[] = {({ Arr* t74274 = array(1); spread(t74274, q2_39956); const Value t74274r = call(at19_39779->v, undefined, t74274->a, uint32_t(t74274->n)); keep(t74274); t74274r; }), (truthy(uv_39953) ? ({ Arr* t74275 = array(1); spread(t74275, q2_39956); const Value t74275r = call(uv_39953, undefined, t74275->a, uint32_t(t74275->n)); keep(t74275); t74275r; }) : G.NIL_4540), c2_39951, Value(k_39950), n3_39952, w_39954}; invoke(t74272, NM(691), SITE(45943), t74273, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 138106
Value w4667(const Call& c) { (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40009 = c[0]; 
return listed({element(q2_40009, 0.0), element(q2_40009, 1.0), add(B14_39785->v, D11_39786->v)});
}
// land3 138569
Value f4738(Value x_40418, Value b_40419, Value swim2_40364, Value sc_40359, Value out10_40361, Value X_40384, Value ex_40390, Value eb_40391, Value Z7_40385, Value i_40360, Value sg_40367, double cs2_40376, double sn_40377) { 
if (!equal(swim2_40364, ({ 0.0; undefined; }))) {
return swim2_40364;
}
return ({ const Value t74921 = sc_40359; ({ const Value t74922[] = {out10_40361, ({ Value t74923 = add(X_40384, Value((num(element(ex_40390, 0.0)) * num(x_40418)))); add(t74923, Value((num(element(eb_40391, 0.0)) * num(b_40419)))); }), ({ Value t74924 = add(Z7_40385, Value((num(element(ex_40390, 1.0)) * num(x_40418)))); add(t74924, Value((num(element(eb_40391, 1.0)) * num(b_40419)))); }), ({ Value t74925 = get(i_40360, NM(481), SITE(46478)); add(t74925, Value(f4736(x_40418, b_40419, sg_40367, cs2_40376, sn_40377))); })}; invoke(t74921, NM(175), SITE(46479), t74922, uint32_t(4)); }); });
}
// function 138693
Value w4762(const Call& c) { (void)c;   const Value e_40553 = c.fn->held_()[0];  Value x_40555 = c[0]; 
return Value((less(x_40555, element(e_40553, 0.0), 1) && less(x_40555, element(e_40553, 1.0), 0)));
}
// function 141016
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const double sun_42033 = num(c.fn->held_()[0]); const Value seed2_42015 = c.fn->held_()[1]; Box* e_42030 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_42031 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_42036 = c[0]; 
return Value(({ double t77709 = (num(v_42036) * sun_42033); (t77709 * (0.94 + (0.12 * num(({ const Value t77708[] = {seed2_42015, add(Value(30.0), e_42030->v), i_42031->v}; call(G.hash_268, undefined, t77708, uint32_t(3)); }))))); }));
}
// at19 144241
Value f5038(Value z_42310, double d_42311, Value y02_42305, Value y12_42306, Value trim__42240, Value two11_42225, Value body__42239, Value D11_42234, Value A3_42218, Value high4_42217, Value S44_42216) { 
Value o_42313 = f5039(0.6, y02_42305, y12_42306, z_42310, d_42311, trim__42240, two11_42225, body__42239, D11_42234, A3_42218, high4_42217, S44_42216);
return f5033((({ Value t78087 = lengthOf(({ const Value t78085 = o_42313; ({ const Value t78086[] = {Value(function(w5041, "", 1, {}, 2))}; invoke(t78085, NM(70), SITE(48509), t78086, uint32_t(1)); }); }), SITE(48510)); less(t78087, Value((num(lengthOf(o_42313, SITE(48511))) * 0.3)), 1); }) ? o_42313 : f5039(0.16, y02_42305, y12_42306, z_42310, d_42311, trim__42240, two11_42225, body__42239, D11_42234, A3_42218, high4_42217, S44_42216)), 2.0);
}
// function 144472
Value w5086(const Call& c) { (void)c;     Value p_42549 = c[0]; 
return ({ const Value t78307 = ({ const Value t78305 = p_42549; ({ const Value t78306[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t78305, NM(16), SITE(48684), t78306, uint32_t(1)); }); }); ({ const Value t78308[] = {TX(1)}; invoke(t78307, NM(17), SITE(48685), t78308, uint32_t(1)); }); });
}
// sunk 144826
Value f5133(double y_42891, double z_42892, Value tub_42819) { 
return ({ const Value t79450 = ({ const Value t79449 = ({ const Value t79448 = tub_42819; !truthy(t79448) ? t79448 : Value((z_42892 > (num(element(get(tub_42819, NM(522), SITE(49349)), 0.0)) - 2.0))); }); !truthy(t79449) ? t79449 : Value(less(Value(z_42892), add(element(get(tub_42819, NM(522), SITE(49350)), 1.0), Value(2.0)), 0)); }); !truthy(t79450) ? t79450 : Value(less(Value(y_42891), get(tub_42819, NM(13), SITE(49351)), 0)); });
}
// top 145331
Value w5262(const Call& c) { (void)c;   const Value Ol_42578 = c.fn->held_()[0]; const double h4_42569 = num(c.fn->held_()[1]); const Value len3_42570 = c.fn->held_()[2];  Value z_43579 = c[0]; 
return (truthy(Ol_42578) ? f5103(z_43579, Ol_42578, len3_42570) : Value(h4_42569));
}
// moonPools 146630
Value f5301(Value w_43761, double a2_43762, Value b_43763) { Globals& G = *now_; 
Value out10_43764 = Value(array()); Value T6_43765 = ({ const Value t80195 = get(({ const Value t80191 = w_43761; ({ const Value t80192[] = {Value((a2_43762 + 40.0))}; invoke(t80191, NM(455), SITE(49713), t80192, uint32_t(1)); }); }), NM(176), SITE(49714)); truthy(t80195) ? t80195 : get(({ const Value t80193 = w_43761; ({ const Value t80194[] = {b_43763}; invoke(t80193, NM(455), SITE(49715), t80194, uint32_t(1)); }); }), NM(176), SITE(49716)); }); Value C7_43766 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43767 = ({ const Value t80198 = ({ const Value t80196 = w_43761; ({ const Value t80197[] = {Value((a2_43762 - 300.0)), add(b_43763, Value(300.0))}; invoke(t80196, NM(100), SITE(49717), t80197, uint32_t(2)); }); }); ({ const Value t80199[] = {Value(function(w5302, "", 1, {}, 2))}; invoke(t80198, NM(70), SITE(49718), t80199, uint32_t(1)); }); });
for (Walk t80200(({ Arr* t80202 = array(2); spread(t80202, ({ const Value t80205 = ({ const Value t80203 = (truthy(T6_43765) ? get(T6_43765, NM(102), SITE(49719)) : Value(array())); ({ const Value t80204[] = {Value(function(w5303, "", 1, {}, 2))}; invoke(t80203, NM(70), SITE(49720), t80204, uint32_t(1)); }); }); ({ const Value t80206[] = {Value(function(w5304, "", 1, {}, 2))}; invoke(t80205, NM(16), SITE(49721), t80206, uint32_t(1)); }); })); spread(t80202, ({ const Value t80208 = ({ const Value t80207[] = {w_43761, Value(a2_43762), b_43763}; call(G.domesNear_3641, undefined, t80207, uint32_t(3)); }); ({ const Value t80209[] = {Value(function(w5305, "", 1, {}, 2))}; invoke(t80208, NM(16), SITE(49722), t80209, uint32_t(1)); }); })); Value{t80202}; })); t80200.next();) { const Value t80201 = listOf(t80200.now()); Value x_43772 = element(t80201, 0.0); Value y_43773 = element(t80201, 1.0);
{ Box* i_43774 = box(Value(std::ceil((Jmax(a2_43762, num(x_43772)) / 11.0))));
for (bool t80210 = false;; t80210 = true) { if (t80210) { i_43774 = box(i_43774->v); (i_43774->v = Value((num(i_43774->v) + 1.0)));
 } if (!((num(i_43774->v) * 11.0) < Jmin(num(b_43763), num(y_43773)))) break;
{
double X_43775 = (num(i_43774->v) * 11.0);
if (truthy(lengthOf(({ const Value t80211[] = {w_43761, Value((X_43775 - 12.0)), Value((X_43775 + 12.0))}; call(G.locksNear_3614, undefined, t80211, uint32_t(3)); }), SITE(49723)))) {
continue;
}
Value S44_43776 = ({ const Value t80212 = w_43761; ({ const Value t80213[] = {Value(X_43775)}; invoke(t80212, NM(661), SITE(49724), t80213, uint32_t(1)); }); }); double near14_43777 = (30.0 - num(({ const Value t80214[] = {S44_43776}; call(G.nearOf_298, undefined, t80214, uint32_t(1)); })));
for (Walk t80215(listed({Value((-1.0)), Value(1.0)})); t80215.next();) { Value side8_43778 = t80215.now();
{

if (truthy(({ const bool t80219 = less(f5306(0.0, w_43761, side8_43778, i_43774), Value(0.7), 1); t80219 ? Value(t80219) : ({ const bool t80218 = less(side8_43778, Value(0.0), 1); !t80218 ? Value(t80218) : ({ const Value t80216 = stops2_43767; ({ const Value t80217[] = {Value(function(w5307, "", 1, {Value(X_43775)}, 2))}; invoke(t80216, NM(73), SITE(49725), t80217, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80220 = out10_43764; ({ const Value t80221[] = {made(SHAPE(129), {Value((X_43775 + (6.0 * (num(f5306(1.0, w_43761, side8_43778, i_43774)) - 0.5)))), Value((less(side8_43778, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5306(2.0, w_43761, side8_43778, i_43774))))) : ((near14_43777 + 12.5) + (3.0 * num(f5306(2.0, w_43761, side8_43778, i_43774)))))), Value((6.0 + (5.0 * num(f5306(3.0, w_43761, side8_43778, i_43774))))), Value((5.0 + (2.5 * num(f5306(4.0, w_43761, side8_43778, i_43774))))), element(C7_43766, double(i32((num(f5306(5.0, w_43761, side8_43778, i_43774)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5306(6.0, w_43761, side8_43778, i_43774)))))})}; invoke(t80220, NM(2), SITE(49726), t80221, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43774->v), 2.0) == 0.0)) {
(void)({ const Value t80222 = out10_43764; ({ const Value t80223[] = {made(SHAPE(129), {Value(X_43775), Value(((near14_43777 - 6.0) / 2.0)), Value(25.0), Value(((near14_43777 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80222, NM(2), SITE(49727), t80223, uint32_t(1)); }); });
}
}
} }
}
return out10_43764;
}
// limb3 152147
Value f5364(Value c2_44378, double w_44379, Value x02_44380, Value y02_44381, Value x12_44382, Value y12_44383, Value x2_44384, Value y2_44385, Value tint4_44386, Value fill_44387) { Globals& G = *now_; 
bool thin4_44388 = less(G.Fk_5082, Value(14.0), 0);
(void)({ const Value t81474 = c2_44378; invoke(t81474, NM(119), SITE(50626), nullptr, uint32_t(0)); });
(void)({ const Value t81475 = c2_44378; ({ const Value t81476[] = {x02_44380, y02_44381}; invoke(t81475, NM(326), SITE(50627), t81476, uint32_t(2)); }); });
(void)({ const Value t81477 = c2_44378; ({ const Value t81478[] = {x12_44382, y12_44383}; invoke(t81477, NM(276), SITE(50628), t81478, uint32_t(2)); }); });
(void)({ const Value t81479 = c2_44378; ({ const Value t81480[] = {x2_44384, y2_44385}; invoke(t81479, NM(276), SITE(50629), t81480, uint32_t(2)); }); });
(void)({ const double t81481 = (less(G.Fk_5082, Value(11.0), 0) ? Jmax(1.1, ((w_44379 * num(G.Fk_5082)) + 0.5)) : Jmax((thin4_44388 ? 2.2 : 3.0), ((w_44379 * num(G.Fk_5082)) + 1.7))); set(c2_44378, NM(290), Value(t81481), SITE(50630)); t81481; });
(void)({ const Value t81482 = (less(G.Fk_5082, Value(11.0), 0) ? fill_44387 : tint4_44386); set(c2_44378, NM(289), t81482, SITE(50631)); t81482; });
(void)({ const Value t81483 = c2_44378; invoke(t81483, NM(291), SITE(50632), nullptr, uint32_t(0)); });
if (less(G.Fk_5082, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81484 = Jmax((thin4_44388 ? 0.7 : 1.0), (w_44379 * num(G.Fk_5082))); set(c2_44378, NM(290), Value(t81484), SITE(50633)); t81484; });
(void)({ const Value t81485 = fill_44387; set(c2_44378, NM(289), t81485, SITE(50634)); t81485; });
(void)({ const Value t81486 = c2_44378; invoke(t81486, NM(291), SITE(50635), nullptr, uint32_t(0)); });
return undefined;
}
// W9 165309
Value f5489(Value t_45299, Value f4_45300, double b_45301, Value x_45281) { Globals& G = *now_; 
(void)({ const Value t83402 = ({ const Value t83401[] = {f4_45300, Value(b_45301)}; call(G.F_31, undefined, t83401, uint32_t(2)); }); set(x_45281, NM(26), t83402, SITE(52010)); t83402; });
return get(({ const Value t83403 = x_45281; ({ const Value t83404[] = {t_45299}; invoke(t83403, NM(28), SITE(52011), t83404, uint32_t(1)); }); }), NM(29), SITE(52012));
}
// function 171973
Value w5645(const Call& c) { (void)c;   const Value c2_46021 = c.fn->held_()[0];  Value g_46023 = c[0]; 
return Value(({ Value t84924 = get(g_46023, NM(1146), SITE(53510)); !equal(t84924, get(c2_46021, NM(80), SITE(53511))); }));
}
// scene3 173218
Value f5705(Value s2_46202, Value id_46203, Box* ctx_46088, Value text2_46097, Box* n3_46087, Value D11_46086, Value run9_46089) { Globals& G = *now_; 
Value x_46204 = f5697(s2_46202, n3_46087, D11_46086); Value c2_46205 = element(G.SCENES_5718, id_46203); Value a2_46206 = ({ Value t85292; t85292 = ({ const Value t85293 = c2_46205; const Value t85294 = get(t85293, NM(751), SITE(53894)); if (t85294.none()) goto L85291; ({ const Value t85295[] = {x_46204}; call(t85294, t85293, t85295, uint32_t(1)); }); }); L85291: t85292; });
return ({ Obj* t85296 = object(4); copyInto(t85296, f5704(s2_46202, id_46203, ctx_46088, run9_46089, n3_46087, D11_46086)); t85296->put(NM(2041), ({ const Value t85302 = ({ Value t85298; t85298 = ({ const Value t85299 = c2_46205; const Value t85300 = get(t85299, NM(2041), SITE(53895)); if (t85300.none()) goto L85297; ({ const Value t85301[] = {x_46204}; call(t85300, t85299, t85301, uint32_t(1)); }); }); L85297: t85298; }); truthy(t85302) ? t85302 : Value(object()); })); t85296->put(NM(210), ({ const Value t85303 = c2_46205; ({ const Value t85304[] = {x_46204}; invoke(t85303, NM(210), SITE(53896), t85304, uint32_t(1)); }); })); t85296->put(NM(751), (truthy(a2_46206) ? made(SHAPE(884), {element(a2_46206, 0.0), ({ const Value t85305 = element(a2_46206, 1.0); ({ const Value t85306[] = {Value(function(w5706, "", 1, {}, 2))}; invoke(t85305, NM(16), SITE(53897), t85306, uint32_t(1)); }); })}) : null)); Value{t85296}; });
}
Value w5705(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_46097 = c.fn->held_()[1]; Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46086 = c.fn->held_()[3]; const Value run9_46089 = c.fn->held_()[4]; return Value(f5705(c[0], c[1], ctx_46088, text2_46097, n3_46087, D11_46086, run9_46089)); }
// short 173344
Value w5711(const Call& c) { (void)c;     Value s2_46222 = c[0]; 
return Value(!truthy(({ Value t85328; t85328 = ({ const Value t85329 = get(s2_46222, NM(2212), SITE(53921)); if (t85329.none()) goto L85327; get(t85329, NM(49), SITE(53922)); }); L85327: t85328; })));
}
// function 174193
Value w5804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46571 = c[0]; 
return Value(equal(get(({ Value t86251 = G.CARS6_5767; element(t86251, get(c2_46571, NM(532), SITE(54728))); }), NM(83), SITE(54729)), TX(776)));
}
// function 175715
Value w5888(const Call& c) { (void)c;     Value x_46863 = c[0]; 
return get(x_46863, NM(126), SITE(55797));
}
// go4 175820
Value f5908(Value id_46922, Value e_46918, Value s2_46917) { Globals& G = *now_; 
Value f3_46923 = ({ const Value t87525[] = {e_46918, id_46922}; call(G.fieldOf_5981, undefined, t87525, uint32_t(2)); }); Value p_46924 = ({ const Value t87526[] = {s2_46917, id_46922}; call(G.person5_5875, undefined, t87526, uint32_t(2)); });
return ({ const Value t87527[] = {s2_46917, id_46922, get(e_46918, NM(1458), SITE(55924)), made(SHAPE(954), {({ const Value t87528 = get(e_46918, NM(2305), SITE(55925)); !truthy(t87528) ? t87528 : Value(!truthy(get(e_46918, NM(211), SITE(55926)))); }), Value((truthy(f3_46923) ? ({ double t87539 = ({ double t87533 = ({ Value t87531 = ({ Value t87530 = get(({ Value t87529 = G.T5_5772; element(t87529, get(f3_46923, NM(532), SITE(55927))); }), NM(2022), SITE(55928)); element(t87530, get(e_46918, NM(1458), SITE(55929))); }); (num(t87531) * num(get(f3_46923, NM(152), SITE(55930)))); }); (t87533 * num(({ const Value t87532[] = {s2_46917, e_46918, get(f3_46923, NM(532), SITE(55931)), get(e_46918, NM(1458), SITE(55932))}; call(G.flatK_5862, undefined, t87532, uint32_t(4)); }))); }); (t87539 / ({ double t87538 = ({ Value t87536 = ({ Value t87535 = get(({ Value t87534 = G.T5_5772; element(t87534, get(p_46924, NM(532), SITE(55933))); }), NM(2022), SITE(55934)); element(t87535, get(e_46918, NM(1458), SITE(55935))); }); (num(t87536) * num(get(p_46924, NM(442), SITE(55936)))); }); (t87538 * num(({ const Value t87537[] = {s2_46917, e_46918, get(p_46924, NM(532), SITE(55937)), get(e_46918, NM(1458), SITE(55938))}; call(G.flatK_5862, undefined, t87537, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8311, undefined, t87527, uint32_t(4)); });
}
// drop4 176003
double f5922(Value f3_46989, Value v_46990, Value start3_46978) { 
return (looseEqual(v_46990, null) ? 0.0 : Jmax(0.0, (num(element(start3_46978, f3_46989)) - num(v_46990))));
}
// function 176585
Value w5985(const Call& c) { (void)c;     Value x_47205 = c[0]; Value y_47206 = c[1]; 
return Value(({ const double t88962 = ({ bool t88960 = !!truthy(get(x_47205, NM(442), SITE(57409))); (double(t88960) - double(!!truthy(get(y_47206, NM(442), SITE(57410))))); }); truthy(t88962) ? t88962 : ({ Value t88961 = get(y_47206, NM(2404), SITE(57411)); (num(t88961) - num(get(x_47205, NM(2404), SITE(57412)))); }); }));
}
// function 176615
Value w6004(const Call& c) { Globals& G = *now_; (void)c;     Value k_47234 = c[0]; 
return get(element(G.GEAR_5872, k_47234), NM(718), SITE(57456));
}
// function 179035
Value w6172(const Call& c) { Globals& G = *now_; (void)c;     Value __47881 = c[0]; Value n3_47882 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90429 = add(n3_47882, Value(0.5)); (num(t90429) * num(G.TAU73_6099)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90430 = add(n3_47882, Value(0.5)); (num(t90430) * num(G.TAU73_6099)); }) / 8.0)) * 0.225)))});
}
// function 179976
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48177 = c[0]; 
(void)({ const Value t91222 = p2_48177; ({ const Value t91223[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6168), ({ const Value t91224[] = {TX(4422)}; call(dim15_48107, undefined, t91224, uint32_t(1)); }), Value(0.02)}; invoke(t91222, NM(275), SITE(58802), t91223, uint32_t(7)); }); });
(void)({ const Value t91225 = p2_48177; ({ const Value t91226[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t91227[] = {TX(4422)}; call(dim15_48107, undefined, t91227, uint32_t(1)); }), Value(0.02)}; invoke(t91225, NM(117), SITE(58803), t91226, uint32_t(3)); }); });
return undefined;
}
// function 180619
Value w6283(const Call& c) { (void)c;     Value p3_48291 = c[0]; 
(void)({ const Value t91747 = p3_48291; ({ const Value t91748[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1876), Value(1.0), Value(0.03)}; invoke(t91747, NM(61), SITE(59056), t91748, uint32_t(7)); }); });
for (Walk t91749(listed({Value(0.1), Value(0.36)})); t91749.next();) { Value a2_48292 = t91749.now();
(void)({ const Value t91750 = p3_48291; ({ const Value t91751[] = {a2_48292, Value(0.0), Value(0.04), Value(0.36), TX(4532), Value(0.0)}; invoke(t91750, NM(61), SITE(59057), t91751, uint32_t(6)); }); });
}
(void)({ const Value t91752 = p3_48291; ({ const Value t91753[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4532), Value(0.02)}; invoke(t91752, NM(275), SITE(59058), t91753, uint32_t(7)); }); });
(void)({ const Value t91754 = p3_48291; ({ const Value t91755[] = {TX(4533), Value(0.25), Value(0.2), Value(0.05), TX(4534)}; invoke(t91754, NM(174), SITE(59059), t91755, uint32_t(5)); }); });
(void)({ const Value t91756 = p3_48291; ({ const Value t91757[] = {TX(4535), Value(0.25), Value(0.13), Value(0.038), TX(4534)}; invoke(t91756, NM(174), SITE(59060), t91757, uint32_t(5)); }); });
return undefined;
}
// function 180837
Value w6325(const Call& c) { (void)c;     Value p3_48362 = c[0]; 
(void)({ const Value t91994 = p3_48362; ({ const Value t91995[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4385), Value(0.005)}; invoke(t91994, NM(117), SITE(59180), t91995, uint32_t(3)); }); });
(void)({ const Value t91996 = p3_48362; ({ const Value t91997[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4308)}; invoke(t91996, NM(61), SITE(59181), t91997, uint32_t(5)); }); });
(void)({ const Value t91998 = p3_48362; ({ const Value t91999[] = {TX(4604), Value(0.005), Value(0.01), Value(0.035), TX(4605)}; invoke(t91998, NM(174), SITE(59182), t91999, uint32_t(5)); }); });
(void)({ const Value t92000 = p3_48362; ({ const Value t92001[] = {TX(4606), Value(0.005), Value((-0.032)), Value(0.035), TX(4378)}; invoke(t92000, NM(174), SITE(59183), t92001, uint32_t(5)); }); });
return undefined;
}
// function 180847
Value w6328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48364 = c.fn->held_()[0];  Value p3_48367 = c[0]; 
return ({ const Value t92011[] = {p3_48367, q2_48364}; call(G.box9_2475, undefined, t92011, uint32_t(2)); });
}
// function 182149
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48692 = c.fn->held_()[0]; const Value X_48684 = c.fn->held_()[1];  Value p_48706 = c[0]; 
if (less(t_48692, Value(12.0), 1)) {
(void)({ const Value t92793[] = {p_48706, Value(((num(X_48684) - 0.3) - 0.27)), Value((less(t_48692, Value(14.4), 1) ? 1.12 : 1.32)), t_48692}; call(G.baked_6276, undefined, t92793, uint32_t(4)); });
}
return undefined;
}
// function 182496
Value w6540(const Call& c) { (void)c;     Value v_49031 = c[0]; 
return Value(double(i32((num(v_49031) * 0.52)) | i32(0.0)));
}
// function 182770
Value w6595(const Call& c) { (void)c;   const Value i_49260 = c.fn->held_()[0]; const Value s2_49261 = c.fn->held_()[1];  Value p2_49265 = c[0]; 
return f2053(p2_49265, i_49260, ({ Obj* t93806 = object(2); t93806->put(NM(239), Value(0.0)); copyInto(t93806, s2_49261); Value{t93806}; }));
}
// function 185506
Value w6702(const Call& c) { (void)c;   const Value G23_49722 = c.fn->held_()[0]; const Value d_49720 = c.fn->held_()[1]; const Value t_49735 = c.fn->held_()[2];  Value p2_49744 = c[0]; 
return f6678(p2_49744, G23_49722, get(d_49720, NM(302), SITE(60873)), t_49735);
}
// door4 198897
Value f6931() { Globals& G = *now_; 
(void)({ const Value t97960 = G.rum_7199; invoke(t97960, NM(757), SITE(64249), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6352, undefined, nullptr, uint32_t(0));
(void)({ Value t97962 = G.S43_6810; ({ const Value t97961 = get(G.S43_6810, NM(1230), SITE(64250)); set(t97962, NM(545), t97961, SITE(64251)); t97961; }); });
(void)({ const bool t97964 = true; set(({ const Value t97963[] = {TX(5194)}; call(G.__6783, undefined, t97963, uint32_t(1)); }), NM(1167), Value(t97964), SITE(64252)); t97964; });
(void)({ const bool t97966 = false; set(({ const Value t97965[] = {TX(5193)}; call(G.__6783, undefined, t97965, uint32_t(1)); }), NM(1167), Value(t97966), SITE(64253)); t97966; });
(void)({ const bool t97967 = false; set(G.S43_6810, NM(2558), Value(t97967), SITE(64254)); t97967; });
(void)({ const bool t97969 = false; set(({ const Value t97968[] = {TX(5363)}; call(G.__6783, undefined, t97968, uint32_t(1)); }), NM(1167), Value(t97969), SITE(64255)); t97969; });
(void)({ const Value t97970 = get(G.body2_6784, NM(18), SITE(64256)); ({ const Value t97971[] = {TX(3561)}; invoke(t97970, NM(307), SITE(64257), t97971, uint32_t(1)); }); });
(void)({ const Value t97972 = G.host4_6791; ({ const Value t97973[] = {Value(true)}; invoke(t97972, NM(1577), SITE(64258), t97973, uint32_t(1)); }); });
(void)f6875();
(void)f6874();
(void)({ const Value t97974[] = {({ const Value t97975[] = {TX(5364)}; call(G.__6783, undefined, t97975, uint32_t(1)); })}; call(G.point_7181, undefined, t97974, uint32_t(1)); });
return undefined;
}
// peaks 464
Value w6992(const Call& c) { (void)c;     Value d_50703 = c[0]; 
return ({ const Value t98406 = listed({Value(0.0), Value(1.0)}); ({ const Value t98407[] = {Value(function(w6993, "", 1, {d_50703}, 2))}; invoke(t98406, NM(16), SITE(64716), t98407, uint32_t(1)); }); });
}
// function 586
Value w7016(const Call& c) { (void)c;   const Value twice_50781 = c.fn->held_()[0];  Value i_50783 = c[0]; 
return Value(!truthy(({ const Value t98558 = twice_50781; ({ const Value t98559[] = {i_50783}; invoke(t98558, NM(443), SITE(64841), t98559, uint32_t(1)); }); })));
}
// roundel 860
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value x_50941 = c[0]; Value X_50942 = c[1]; Value y_50943 = c[2]; Value r4_50944 = c[3]; Value v_50945 = c[4]; Value us_50946 = c[5]; Value over25_50947 = c[6]; 
Value s2_50948 = Value(toStr(v_50945)); Value b_50949 = get(x_50941, NM(25), SITE(65138)); Value c2_50950 = (truthy(over25_50947) ? G.OVER_104 : TX(5444)); double q2_50951 = (num(r4_50944) - 1.4);
(void)({ const double t98907 = 0.0; set(x_50941, NM(25), Value(t98907), SITE(65139)); t98907; });
if (truthy(us_50946)) {
{
double w_50952 = (num(r4_50944) * 0.92);
(void)f7063(0.1, TX(5445), x_50941, X_50942, w_50952, y_50943, r4_50944);
(void)f7063(1.4, TX(5446), x_50941, X_50942, w_50952, y_50943, r4_50944);
(void)({ const Value t98908 = TX(5444); set(x_50941, NM(289), t98908, SITE(65140)); t98908; });
(void)({ const double t98909 = 1.1; set(x_50941, NM(290), Value(t98909), SITE(65141)); t98909; });
(void)({ const Value t98910 = x_50941; ({ const Value t98911[] = {Value(((num(X_50942) - w_50952) + 2.9)), Value(((num(y_50943) - num(r4_50944)) + 2.9)), Value(((2.0 * w_50952) - 5.8)), Value(((num(r4_50944) * 2.0) - 5.8))}; invoke(t98910, NM(607), SITE(65142), t98911, uint32_t(4)); }); });
(void)({ const Value t98913 = ({ const Value t98912[] = {Value((num(r4_50944) * 0.53)), Value(700.0)}; call(G.F_31, undefined, t98912, uint32_t(2)); }); set(x_50941, NM(26), t98913, SITE(65143)); t98913; });
(void)({ const Value t98914 = TX(11); set(x_50941, NM(31), t98914, SITE(65144)); t98914; });
(void)({ const Value t98915 = TX(5444); set(x_50941, NM(27), t98915, SITE(65145)); t98915; });
(void)({ const Value t98916 = x_50941; ({ const Value t98917[] = {TX(2043), X_50942, Value((num(y_50943) - (num(r4_50944) * 0.27)))}; invoke(t98916, NM(33), SITE(65146), t98917, uint32_t(3)); }); });
(void)({ const Value t98918 = TX(13); set(x_50941, NM(31), t98918, SITE(65147)); t98918; });
(void)({ Value t98920 = add(y_50943, Value((num(r4_50944) * 0.7))); f4(x_50941, s2_50948, X_50942, t98920, ({ const Value t98919[] = {Value((num(r4_50944) * (less(lengthOf(s2_50948, SITE(65148)), Value(2.0), 1) ? 0.96 : 1.1))), Value(700.0)}; call(G.F_31, undefined, t98919, uint32_t(2)); }), c2_50950, TX(11)); });
}
} else {
{
for (Walk t98921(listed({listed({Value((num(r4_50944) - 0.1)), TX(5445)}), listed({Value(q2_50951), TX(5447)}), listed({Value((q2_50951 * 0.78)), TX(5446)})})); t98921.next();) { const Value t98922 = listOf(t98921.now()); Value e_50957 = element(t98922, 0.0); Value f3_50958 = element(t98922, 1.0);
{
(void)({ const Value t98923 = f3_50958; set(x_50941, NM(27), t98923, SITE(65149)); t98923; });
(void)({ const Value t98924 = x_50941; invoke(t98924, NM(119), SITE(65150), nullptr, uint32_t(0)); });
(void)({ const Value t98925 = x_50941; ({ const Value t98926[] = {X_50942, y_50943, e_50957, Value(0.0), Value(G.TAU_33)}; invoke(t98925, NM(275), SITE(65151), t98926, uint32_t(5)); }); });
(void)({ const Value t98927 = x_50941; invoke(t98927, NM(204), SITE(65152), nullptr, uint32_t(0)); });
}
}
double z_50956 = (q2_50951 * (less(lengthOf(s2_50948, SITE(65153)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98929 = add(y_50943, Value((z_50956 * 0.36))); f4(x_50941, s2_50948, X_50942, t98929, ({ const Value t98928[] = {Value(z_50956), Value(700.0)}; call(G.F_31, undefined, t98928, uint32_t(2)); }), c2_50950, TX(11)); });
}
}
(void)({ const Value t98930 = b_50949; set(x_50941, NM(25), t98930, SITE(65154)); t98930; });
return undefined;
}
// function 1056
Value w7101(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51066 = c.fn->held_()[0]; const Value G23_51046 = c.fn->held_()[1]; const double cw_51092 = num(c.fn->held_()[2]); const Value more8_51097 = c.fn->held_()[3]; const double y2_51091 = num(c.fn->held_()[4]); const Value h4_51044 = c.fn->held_()[5]; const double fz_51093 = num(c.fn->held_()[6]); const Value grey2_51050 = c.fn->held_()[7];  Value q2_51100 = c[0]; Value i_51101 = c[1]; 
return ({ const Value t99258[] = {x_51066, q2_51100, add(add(get(G23_51046, NM(7), SITE(65505)), Value(cw_51092)), Value(6.0)), Value((truthy(({ const bool t99259 = less(lengthOf(more8_51097, SITE(65506)), Value(2.0), 0); t99259 ? Value(t99259) : i_51101; })) ? y2_51091 : (num(h4_51044) - 70.0))), Value(fz_51093), grey2_51050}; call(G.figure_105, undefined, t99258, uint32_t(6)); });
}
// back 2052
Value w7212(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51424 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51740 = c[0]; Value S44_51741 = c[1]; Value D11_51742 = c[2]; 
Value I2_51743 = get(self, NM(1302), SITE(66524)); Value dim15_51744 = TX(5738);
(void)({ const Value t100705 = p_51740; ({ const Value t100706[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100705, NM(509), SITE(66525), t100706, uint32_t(5)); }); });
for (Walk t100707(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100707.next();) { const Value t100708 = listOf(t100707.now()); Value x_51745 = element(t100708, 0.0); Value y_51746 = element(t100708, 1.0); Value r4_51747 = element(t100708, 2.0);
{
(void)({ const Value t100709 = p_51740; ({ const Value t100710[] = {x_51745, y_51746, r4_51747, ({ const Value t100711 = p_51740; ({ const Value t100712[] = {x_51745, Value((num(y_51746) - num(r4_51747))), x_51745, add(y_51746, r4_51747), TX(5740), TX(5741), TX(5742)}; invoke(t100711, NM(335), SITE(66526), t100712, uint32_t(7)); }); })}; invoke(t100709, NM(349), SITE(66527), t100710, uint32_t(4)); }); });
(void)({ const Value t100713 = p_51740; ({ const Value t100714[] = {x_51745, y_51746, Value((num(r4_51747) - 3.0)), TX(5699)}; invoke(t100713, NM(349), SITE(66528), t100714, uint32_t(4)); }); });
(void)({ const Value t100715 = p_51740; ({ const Value t100716[] = {x_51745, y_51746, Value((num(r4_51747) - 4.0)), TX(5743), TX(5744)}; invoke(t100715, NM(930), SITE(66529), t100716, uint32_t(5)); }); });
}
}
(void)({ const Value t100717 = p_51740; ({ const Value t100718[] = {S44_51741, Value(57.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51743, I2_51743, I2_51743}), TX(5745)})}; invoke(t100717, NM(2748), SITE(66530), t100718, uint32_t(3)); }); });
(void)({ const Value t100719 = p_51740; ({ const Value t100720[] = {S44_51741, get(S44_51741, NM(24), SITE(66531)), get(S44_51741, NM(130), SITE(66532)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100719, NM(1121), SITE(66533), t100720, uint32_t(6)); }); });
(void)({ const Value t100721 = p_51740; ({ const Value t100722[] = {S44_51741, Value(39.0), Value(13.0), I2_51743, made(SHAPE(1298), {SANS3_51424, TX(5746)})}; invoke(t100721, NM(2749), SITE(66534), t100722, uint32_t(5)); }); });
(void)({ const Value t100723 = p_51740; ({ const Value t100724[] = {add(add(TX(5534), get(S44_51741, NM(2750), SITE(66535))), TX(2829)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51744, made(SHAPE(1301), {Value(34.0)})}; invoke(t100723, NM(440), SITE(66536), t100724, uint32_t(6)); }); });
(void)({ Value t100725 = f7163(D11_51742, TOP17_51432, bodyOf3_51422); f7174(p_51740, 105.0, (-36.0), 42.0, t100725, made(SHAPE(1320), {I2_51743, Value((-128.0)), Value(128.0)}), figured_51440, LEAN0_51430, U2_51421); });
(void)({ const Value t100726 = p_51740; ({ const Value t100727[] = {get(U2_51421, NM(126), SITE(66537)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51744, made(SHAPE(186), {Value(5.6)})}; invoke(t100726, NM(440), SITE(66538), t100727, uint32_t(6)); }); });
for (Walk t100728(listed({Value((-1.0)), Value(1.0)})); t100728.next();) { Value m3_51748 = t100728.now();
{ double i_51749 = 0.0;
for (; (i_51749 <= 4.0); (i_51749 = (i_51749 + 1.0))) {
{
Value a2_51750 = ({ const Value t100730[] = {Value((less(m3_51748, Value(0.0), 1) ? (40.0 + (i_51749 * 25.0)) : (320.0 - (i_51749 * 25.0))))}; call(clk2_51410, undefined, t100730, uint32_t(1)); }); double c2_51751 = std::cos(num(a2_51750)); double s2_51752 = std::sin(num(a2_51750));
(void)({ const Value t100731 = p_51740; ({ const Value t100732[] = {((less(m3_51748, Value(0.0), 1) ? (i_51749 == 0.0) : (i_51749 == 4.0)) ? TX(5745) : I2_51743), Value((truthy(Jmod(i_51749, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51751 * 39.0))), Value(((-36.0) + (s2_51752 * 39.0))), Value(((-105.0) + (c2_51751 * 32.0))), Value(((-36.0) + (s2_51752 * 32.0)))}; invoke(t100731, NM(49), SITE(66539), t100732, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100733 = p_51740; ({ const Value t100734[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51744, made(SHAPE(1311), {Value(5.4), Value(22.0)})}; invoke(t100733, NM(440), SITE(66540), t100734, uint32_t(6)); }); });
(void)({ const Value t100735 = p_51740; ({ const Value t100736[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51744, made(SHAPE(186), {Value(5.4)})}; invoke(t100735, NM(440), SITE(66541), t100736, uint32_t(6)); }); });
(void)({ const Value t100737 = p_51740; ({ const Value t100738[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100737, NM(509), SITE(66542), t100738, uint32_t(5)); }); });
for (Walk t100739(listed({listed({Value((-70.0)), TX(4147)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100739.next();) { const Value t100740 = listOf(t100739.now()); Value x_51753 = element(t100740, 0.0); Value n3_51754 = element(t100740, 1.0);
{
(void)({ const Value t100741 = p_51740; ({ const Value t100742[] = {x_51753, Value(67.0), Value(28.5), TX(5544)}; invoke(t100741, NM(349), SITE(66543), t100742, uint32_t(4)); }); });
(void)({ const Value t100743 = p_51740; ({ const Value t100744[] = {x_51753, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1321), {Value((truthy(n3_51754) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51754) ? I2_51743 : TX(308))})}; invoke(t100743, NM(589), SITE(66544), t100744, uint32_t(6)); }); });
if (truthy(n3_51754)) {
(void)({ const Value t100745 = p_51740; ({ const Value t100746[] = {n3_51754, x_51753, Value(80.0), Value(6.8), dim15_51744, made(SHAPE(186), {Value(5.4)})}; invoke(t100745, NM(440), SITE(66545), t100746, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100747 = p_51740; ({ const Value t100748[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100747, NM(488), SITE(66546), t100748, uint32_t(8)); }); });
return undefined;
}
// function 2420
Value w7239(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51938 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_51943 = c.fn->held_()[3]; const Value hub2_51944 = c.fn->held_()[4];  Value f3_51945 = c[0]; Value i_51946 = c[1]; 
const Value t101246 = listOf(element(get(self, NM(1262), SITE(66846)), i_51946)); Value X_51947 = element(t101246, 0.0); Value y_51948 = element(t101246, 1.0);
(void)({ const Value t101247 = p_51938; ({ const Value t101248[] = {Value((num(X_51947) - 12.0)), y_51948, ({ const Value t101249[] = {Value((110.0 - (90.0 * num(({ const Value t101250[] = {f3_51945, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101250, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101249, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51943, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101247, NM(1520), SITE(66847), t101248, uint32_t(9)); }); });
(void)({ const Value t101251 = p_51938; ({ const Value t101252[] = {Value((num(X_51947) - 12.0)), y_51948, Value(6.0), hub2_51944}; invoke(t101251, NM(349), SITE(66848), t101252, uint32_t(4)); }); });
return undefined;
}
// tape2 2885
Value f7278(Value s2_52242, Value x_52243, Value y_52244, double w_52245, Value p_52235) { if (missing(w_52245)) w_52245 = 40.0; 
if (((6.0 * num(get(p_52235, NM(152), SITE(67276)))) <= 5.0)) {
{
Value k_52246 = element(made(SHAPE(1331), {TX(5976), TX(5977), TX(622)}), s2_52242);
if (truthy(k_52246)) {
(void)({ const Value t101995 = p_52235; ({ const Value t101996[] = {k_52246, (equal(s2_52242, TX(5975)) ? x_52243 : add(x_52243, Value(10.0))), (equal(s2_52242, TX(5975)) ? add(y_52244, Value(4.0)) : Value((num(y_52244) - 15.4))), Value((8.6 / num(get(p_52235, NM(152), SITE(67277))))), TX(5978)}; invoke(t101995, NM(626), SITE(67278), t101996, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101997 = p_52235; ({ const Value t101998[] = {Value((num(x_52243) - (w_52245 / 2.0))), Value((num(y_52244) - 4.6)), Value(w_52245), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101997, NM(488), SITE(67279), t101998, uint32_t(8)); }); });
(void)({ const Value t101999 = p_52235; ({ const Value t102000[] = {s2_52242, x_52243, y_52244, Value(6.0), TX(5978), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52245 - 5.0)), Value(5.0)})}; invoke(t101999, NM(440), SITE(67280), t102000, uint32_t(6)); }); });
return undefined;
}
// rect 4639
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53008 = c[0]; Value t_53009 = c[1]; Value w_53010 = c[2]; Value h4_53011 = c[3]; Value c2_53012 = c[4]; 
(void)({ const Value t103628 = c2_53012; set(get(self, NM(7), SITE(68258)), NM(27), t103628, SITE(68259)); t103628; });
(void)({ const Value t103629 = get(self, NM(7), SITE(68260)); ({ const Value t103630[] = {l_53008, t_53009, w_53010, h4_53011}; invoke(t103629, NM(46), SITE(68261), t103630, uint32_t(4)); }); });
return undefined;
}
// water 5006
Value w7448(const Call& c) { (void)c;     Value t_53302 = c[0]; 
return Value(((num(({ const Value t104142 = get(t_53302, NM(2710), SITE(68610)); !t104142.none() ? t104142 : Value(20.0); })) - 20.0) / 110.0));
}
// front 5831
Value w7512(const Call& c) { (void)c;     Value p_53626 = c[0]; Value S44_53627 = c[1]; 
Value a2_53628 = ({ const Value t105419 = p_53626; ({ const Value t105420[] = {S44_53627, get(S44_53627, NM(24), SITE(69414))}; invoke(t105419, NM(1510), SITE(69415), t105420, uint32_t(2)); }); }); double c2_53629 = std::cos(num(a2_53628)); double s2_53630 = std::sin(num(a2_53628));
(void)({ const Value t105421 = p_53626; ({ const Value t105422[] = {TX(6410), Value(3.4), Value((c2_53629 * 75.0)), Value(((-11.0) + (s2_53630 * 75.0))), Value((c2_53629 * 86.0)), Value(((-11.0) + (s2_53630 * 86.0)))}; invoke(t105421, NM(49), SITE(69416), t105422, uint32_t(6)); }); });
return undefined;
}
// function 5861
Value w7517(const Call& c) { (void)c;     Value q2_53650 = c[0]; Value i_53651 = c[1]; 
return add(q2_53650, Value((truthy(double(i32(num(i_53651)) & i32(1.0))) ? 3.0 : 2.0)));
}
// function 6594
Value w7594(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_54002 = c.fn->held_()[0]; const Value S44_54000 = c.fn->held_()[1]; const Value p_53999 = c.fn->held_()[2];  Value i_54003 = c[0]; Value f3_54004 = c[1]; 
if (truthy(({ const Value t106519 = v_54002; ({ const Value t106520[] = {Value((num(f3_54004) * num(get(S44_54000, NM(130), SITE(70130)))))}; invoke(t106519, NM(66), SITE(70131), t106520, uint32_t(1)); }); }))) {
(void)({ const Value t106521 = self; ({ const Value t106522[] = {p_53999, f3_54004, (({ double t106524 = (num(f3_54004) * num(get(S44_54000, NM(130), SITE(70134)))); less(Value(t106524), get(S44_54000, NM(24), SITE(70135)), 3); }) ? TX(6620) : (({ double t106523 = (num(f3_54004) * num(get(S44_54000, NM(130), SITE(70132)))); (t106523 > (num(get(S44_54000, NM(24), SITE(70133))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106521, NM(1734), SITE(70136), t106522, uint32_t(3)); }); });
}
return undefined;
}
// on 7852
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     Value p_54640 = c[0]; Value v_54641 = c[1]; Value t_54642 = c[2]; Value c2_54643 = c[3]; Value D11_54644 = c[4]; 

(void)f7721(v_54641, p_54640);
if (truthy(get(D11_54644, NM(459), SITE(71529)))) {
return undefined;
}
double q2_54647 = ({ Value t108019 = get(v_54641, NM(0), SITE(71530)); (num(t108019) / num(get(v_54641, NM(130), SITE(71531)))); }); double R6_54648 = 9.2;
(void)({ const Value t108020 = p_54640; ({ const Value t108021[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t108020, NM(48), SITE(71532), t108021, uint32_t(5)); }); });
(void)({ const Value t108022[] = {p_54640, Value(0.0), Value(0.0), Value((R6_54648 - 0.9)), Value(R6_54648), f7723(({ Value t108023 = get(v_54641, NM(24), SITE(71533)); (num(t108023) / num(get(v_54641, NM(130), SITE(71534)))); })), f7723(1.0), TX(5880)}; call(G.wedge_217, undefined, t108022, uint32_t(8)); });
{ double i_54658 = 0.0;
for (; ({ double t108025 = i_54658; (t108025 <= (num(get(v_54641, NM(130), SITE(71535))) / 500.0)); }); (i_54658 = (i_54658 + 1.0))) {
{
Value g2_54659 = f7723(({ double t108026 = (i_54658 * 500.0); (t108026 / num(get(v_54641, NM(130), SITE(71536)))); })); double C8_54660 = std::cos(num(g2_54659)); double s3_54661 = std::sin(num(g2_54659)); bool b_54662 = (Jmod(i_54658, 2.0) == 0.0);
(void)({ const Value t108027 = p_54640; ({ const Value t108028[] = {(({ double t108029 = (i_54658 * 500.0); less(Value(t108029), get(v_54641, NM(24), SITE(71537)), 3); }) ? TX(6734) : TX(6229)), Value((b_54662 ? 0.32 : 0.18)), Value((C8_54660 * R6_54648)), Value((s3_54661 * R6_54648)), Value((C8_54660 * (R6_54648 - (b_54662 ? 1.3 : 0.9)))), Value((s3_54661 * (R6_54648 - (b_54662 ? 1.3 : 0.9))))}; invoke(t108027, NM(49), SITE(71538), t108028, uint32_t(6)); }); });
if (b_54662) {
(void)({ const Value t108030 = p_54640; ({ const Value t108031[] = {Value((i_54658 / 2.0)), Value((C8_54660 * 6.8)), Value((s3_54661 * 6.8)), Value(1.35), (({ double t108032 = (i_54658 * 500.0); less(Value(t108032), get(v_54641, NM(24), SITE(71539)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t108030, NM(2681), SITE(71540), t108031, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t108033 = p_54640; ({ const Value t108034[] = {get(v_54641, NM(38), SITE(71541)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t108035 = get(v_54641, NM(0), SITE(71542)); less(t108035, get(v_54641, NM(24), SITE(71543)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t108033, NM(2681), SITE(71544), t108034, uint32_t(6)); }); });
(void)({ const Value t108036 = p_54640; ({ const Value t108037[] = {get(v_54641, NM(1119), SITE(71545)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t108036, NM(2681), SITE(71546), t108037, uint32_t(6)); }); });
(void)({ const Value t108038 = p_54640; ({ const Value t108039[] = {get(G.U_21, NM(126), SITE(71547)), Value(0.0), Value(5.7), Value(1.0), TX(1871)}; invoke(t108038, NM(2791), SITE(71548), t108039, uint32_t(5)); }); });
Value g_54649 = f7723(q2_54647); double C7_54650 = std::cos(num(g_54649)); double s2_54651 = std::sin(num(g_54649));
(void)({ const Value t108040 = p_54640; ({ const Value t108041[] = {TX(5655), Value(0.5), Value((C7_54650 * 4.6)), Value((s2_54651 * 4.6)), Value((C7_54650 * 8.9)), Value((s2_54651 * 8.9))}; invoke(t108040, NM(49), SITE(71549), t108041, uint32_t(6)); }); });
return undefined;
}
// function 8639
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55102 = c[0]; 
return ({ const Value t109177 = self; ({ const Value t109178[] = {TX(5299), t_55102}; invoke(t109177, NM(2832), SITE(72661), t109178, uint32_t(2)); }); });
}
// function 8917
Value w7860(const Call& c) { (void)c;   const Value v_55205 = c.fn->held_()[0];  const Value t109533 = listOf(c[0]); Value w_55209 = element(t109533, 0.0); Value g_55210 = element(t109533, 1.0); Value i_55211 = c[1]; 
return listed({w_55209, element(v_55205, i_55211), g_55210});
}
// hash 9031
Value w7880(const Call& c) { (void)c;     Value a2_55279 = c[0]; Value t109720 = c[1]; if (t109720.undef()) t109720 = Value(0.0); Value b_55280 = t109720; Value t109721 = c[2]; if (t109721.undef()) t109721 = Value(0.0); Value c2_55281 = t109721; Value t109722 = c[3]; if (t109722.undef()) t109722 = Value(0.0); Value d_55282 = t109722; 
double h4_55283 = ({ double t109725 = ({ double t109724 = ({ double t109723 = Jimul(double(i32(num(a2_55279)) | i32(0.0)), 2654435761.0); double(i32(t109723) ^ i32(Jimul((double(i32(num(b_55280)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109724) ^ i32(Jimul((double(i32(num(c2_55281)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109725) ^ i32(Jimul((double(i32(num(d_55282)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55283 = Jimul(({ double t109726 = h4_55283; double(i32(t109726) ^ i32(double(u32(h4_55283) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55283 = Jimul(({ double t109727 = h4_55283; double(i32(t109727) ^ i32(double(u32(h4_55283) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55283 = Jimul(({ double t109728 = h4_55283; double(i32(t109728) ^ i32(double(u32(h4_55283) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109729 = h4_55283; double(i32(t109729) ^ i32(double(u32(h4_55283) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// worn 10597
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value i_55961 = c[0]; 
return ({ const Value t110992[] = {i_55961, ({ const Value t110994 = element(G.mine_381, i_55961); !t110994.none() ? t110994 : ({ const Value t110993[] = {i_55961}; call(G.first_380, undefined, t110993, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110992, uint32_t(2)); });
}
// function 11061
Value w8045(const Call& c) { (void)c;   const double N8_56208 = num(c.fn->held_()[0]); const Value w_56203 = c.fn->held_()[1]; const Value y_56202 = c.fn->held_()[2]; const Value up6_56204 = c.fn->held_()[3];  Value __56214 = c[0]; Value i_56215 = c[1]; 
return f8044((((num(i_56215) / N8_56208) * 2.0) - 1.0), w_56203, y_56202, up6_56204);
}
// drv 11380
Value w8097(const Call& c) { (void)c;     Value P15_56372 = c[0]; Value q2_56373 = c[1]; 
return Value((equal(({ const Value t111706 = ({ const Value t111705 = get(get(P15_56372, NM(171), SITE(74244)), NM(271), SITE(74245)); truthy(t111705) ? t111705 : ({ const bool t111704 = !equal(get(get(P15_56372, NM(171), SITE(74246)), NM(829), SITE(74247)), TX(731)); !t111704 ? Value(t111704) : get(q2_56373, NM(271), SITE(74248)); }); }); truthy(t111706) ? t111706 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// back 12346
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; 
(void)({ const Value t112505[] = {P15_56549, ({ const Value t112506[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112506, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112505, uint32_t(5)); });
(void)({ const Value t112507 = P15_56549; ({ const Value t112508[] = {({ const Value t112509[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112509, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112507, NM(116), SITE(74489), t112508, uint32_t(3)); }); });
(void)({ const Value t112510 = P15_56549; ({ const Value t112511[] = {({ const Value t112512[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112512, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112510, NM(117), SITE(74490), t112511, uint32_t(4)); }); });
(void)({ const Value t112513 = P15_56549; ({ const Value t112514[] = {({ const Value t112515[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112515, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112513, NM(116), SITE(74491), t112514, uint32_t(3)); }); });
Value L5_56550 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112516[] = {P15_56549, L5_56550, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7283, undefined, t112516, uint32_t(6)); });
(void)({ const Value t112517[] = {P15_56549, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7286, undefined, t112517, uint32_t(7)); });
(void)({ const Value t112518[] = {P15_56549, Value(61.0), TX(121)}; call(G.plate_7287, undefined, t112518, uint32_t(3)); });
(void)({ const Value t112519 = P15_56549; ({ const Value t112520[] = {({ const Value t112521[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112521, uint32_t(5)); }), TX(6947)}; invoke(t112519, NM(129), SITE(74492), t112520, uint32_t(2)); }); });
(void)({ const Value t112522 = P15_56549; ({ const Value t112523[] = {TX(287), ({ const Value t112524[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112524, uint32_t(5)); })}; invoke(t112522, NM(133), SITE(74493), t112523, uint32_t(2)); }); });
(void)({ const Value t112525[] = {P15_56549, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112525, uint32_t(4)); });
return undefined;
}
// back 14682
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56965 = c[0]; 
(void)f139(P15_56965);
(void)({ const Value t114961[] = {P15_56965, ({ const Value t114962[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114962, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114961, uint32_t(5)); });
(void)({ const Value t114963 = P15_56965; ({ const Value t114964[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114963, NM(117), SITE(75202), t114964, uint32_t(4)); }); });
(void)({ const Value t114965 = P15_56965; ({ const Value t114966[] = {({ const Value t114967[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114967, uint32_t(5)); }), TX(119)}; invoke(t114965, NM(116), SITE(75203), t114966, uint32_t(2)); }); });
(void)({ const Value t114968 = P15_56965; ({ const Value t114969[] = {({ const Value t114970[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114970, uint32_t(5)); }), TX(70)}; invoke(t114968, NM(129), SITE(75204), t114969, uint32_t(2)); }); });
(void)({ const Value t114971 = P15_56965; ({ const Value t114972[] = {({ const Value t114973[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114973, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114971, NM(129), SITE(75205), t114972, uint32_t(3)); }); });
Value F6_56966 = ({ const Value t114974[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114974, uint32_t(5)); });
(void)({ const Value t114975 = P15_56965; ({ const Value t114976[] = {F6_56966, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114975, NM(116), SITE(75206), t114976, uint32_t(2)); }); });
(void)({ const Value t114977 = P15_56965; ({ const Value t114978[] = {F6_56966, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114977, NM(127), SITE(75207), t114978, uint32_t(4)); }); });
for (Walk t114979(listed({Value(34.0)})); t114979.next();) { Value x_56967 = t114979.now();
{
(void)({ const Value t114980 = P15_56965; ({ const Value t114981[] = {glue({TX(89), x_56967, TX(7139), add(x_56967, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114980, NM(128), SITE(75208), t114981, uint32_t(4)); }); });
(void)({ const Value t114982 = P15_56965; ({ const Value t114983[] = {glue({TX(89), add(x_56967, Value(1.6)), TX(7139), add(x_56967, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114982, NM(128), SITE(75209), t114983, uint32_t(4)); }); });
(void)({ const Value t114984 = P15_56965; ({ const Value t114985[] = {({ const Value t114986[] = {add(x_56967, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114986, uint32_t(3)); }), TX(119)}; invoke(t114984, NM(129), SITE(75210), t114985, uint32_t(2)); }); });
}
}
(void)({ const Value t114987 = P15_56965; ({ const Value t114988[] = {({ const Value t114989[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114989, uint32_t(3)); }), TX(128)}; invoke(t114987, NM(116), SITE(75211), t114988, uint32_t(2)); }); });
(void)({ const Value t114990 = P15_56965; ({ const Value t114991[] = {({ const Value t114992[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114992, uint32_t(3)); }), TX(70)}; invoke(t114990, NM(116), SITE(75212), t114991, uint32_t(2)); }); });
(void)({ const Value t114993 = P15_56965; ({ const Value t114994[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114993, NM(117), SITE(75213), t114994, uint32_t(4)); }); });
(void)({ const Value t114995 = P15_56965; ({ const Value t114996[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114995, NM(117), SITE(75214), t114996, uint32_t(4)); }); });
(void)({ const Value t114997 = P15_56965; ({ const Value t114998[] = {({ const Value t114999[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114999, uint32_t(3)); }), TX(119)}; invoke(t114997, NM(116), SITE(75215), t114998, uint32_t(2)); }); });
(void)({ const Value t115000 = P15_56965; ({ const Value t115001[] = {({ const Value t115002[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t115002, uint32_t(5)); }), TX(128)}; invoke(t115000, NM(116), SITE(75216), t115001, uint32_t(2)); }); });
(void)({ const Value t115003 = P15_56965; ({ const Value t115004[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t115003, NM(136), SITE(75217), t115004, uint32_t(4)); }); });
(void)({ const Value t115005 = P15_56965; ({ const Value t115006[] = {({ const Value t115007[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t115007, uint32_t(5)); }), TX(70)}; invoke(t115005, NM(129), SITE(75218), t115006, uint32_t(2)); }); });
(void)({ const Value t115008 = P15_56965; ({ const Value t115009[] = {TX(60), ({ const Value t115010[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t115010, uint32_t(5)); })}; invoke(t115008, NM(133), SITE(75219), t115009, uint32_t(2)); }); });
(void)({ const Value t115011 = P15_56965; ({ const Value t115012[] = {TX(143), ({ const Value t115013[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t115013, uint32_t(5)); })}; invoke(t115011, NM(133), SITE(75220), t115012, uint32_t(2)); }); });
(void)({ const Value t115014[] = {P15_56965, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t115014, uint32_t(7)); });
return undefined;
}
// nose 15594
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57147 = c[0]; 
(void)({ Value t116158 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57147, t116158, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_57148 = ({ const Value t116159[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t116159, uint32_t(6)); });
(void)({ const Value t116160 = P15_57147; ({ const Value t116161[] = {n3_57148, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116160, NM(127), SITE(75662), t116161, uint32_t(4)); }); });
(void)({ const Value t116162 = P15_57147; ({ const Value t116163[] = {n3_57148, Value(0.6), TX(123), Value(0.6)}; invoke(t116162, NM(117), SITE(75663), t116163, uint32_t(4)); }); });
(void)({ const Value t116164 = P15_57147; ({ const Value t116165[] = {({ const Value t116166[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t116166, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116164, NM(116), SITE(75664), t116165, uint32_t(2)); }); });
(void)({ const Value t116167[] = {P15_57147, TX(117), ({ const Value t116168[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t116168, uint32_t(5)); })}; call(G.strip_564, undefined, t116167, uint32_t(3)); });
(void)({ const Value t116169[] = {P15_57147, TX(143), ({ const Value t116170[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t116170, uint32_t(5)); })}; call(G.strip_564, undefined, t116169, uint32_t(3)); });
(void)({ const Value t116171 = P15_57147; ({ const Value t116172[] = {({ const Value t116173[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t116173, uint32_t(5)); }), TX(165)}; invoke(t116171, NM(116), SITE(75665), t116172, uint32_t(2)); }); });
(void)({ const Value t116174[] = {P15_57147, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7286, undefined, t116174, uint32_t(6)); });
return undefined;
}
// nose 15875
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57208 = c[0]; 
(void)({ const Value t116444[] = {P15_57208, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116444, uint32_t(5)); });
(void)({ Value t116445 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57208, t116445, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57209 = ({ const Value t116446[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116446, uint32_t(5)); });
(void)({ const Value t116447 = P15_57208; ({ const Value t116448[] = {d_57209, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116447, NM(116), SITE(75745), t116448, uint32_t(2)); }); });
(void)({ const Value t116449[] = {P15_57208, TX(117), ({ const Value t116450[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116450, uint32_t(5)); })}; call(G.strip_564, undefined, t116449, uint32_t(3)); });
(void)({ const Value t116451[] = {P15_57208, TX(143), ({ const Value t116452[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116452, uint32_t(5)); })}; call(G.strip_564, undefined, t116451, uint32_t(3)); });
(void)({ const Value t116453[] = {P15_57208, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7286, undefined, t116453, uint32_t(6)); });
(void)({ const Value t116454 = P15_57208; ({ const Value t116455[] = {({ const Value t116456[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116456, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116454, NM(116), SITE(75746), t116455, uint32_t(3)); }); });
(void)({ const Value t116457 = P15_57208; ({ const Value t116458[] = {({ const Value t116459[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116459, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116457, NM(116), SITE(75747), t116458, uint32_t(3)); }); });
return undefined;
}
// bonnet 18050
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57729 = c[0]; 
Value d_57730 = ({ const Value t120506[] = {TX(8019)}; call(G.s_576, undefined, t120506, uint32_t(1)); });
(void)({ const Value t120507 = P15_57729; ({ const Value t120508[] = {d_57730}; invoke(t120507, NM(116), SITE(77141), t120508, uint32_t(1)); }); });
(void)({ const Value t120509 = P15_57729; ({ const Value t120510[] = {d_57730, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120509, NM(127), SITE(77142), t120510, uint32_t(4)); }); });
(void)({ const Value t120511 = P15_57729; ({ const Value t120512[] = {({ const Value t120513[] = {TX(8020)}; call(G.s_576, undefined, t120513, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120511, NM(117), SITE(77143), t120512, uint32_t(4)); }); });
(void)({ const Value t120514 = P15_57729; ({ const Value t120515[] = {({ const Value t120516[] = {TX(8021)}; call(G.s_576, undefined, t120516, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120514, NM(117), SITE(77144), t120515, uint32_t(4)); }); });
(void)({ const Value t120517 = P15_57729; ({ const Value t120518[] = {({ const Value t120519[] = {TX(8022)}; call(G.s_576, undefined, t120519, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120517, NM(116), SITE(77145), t120518, uint32_t(3)); }); });
(void)({ const Value t120520 = P15_57729; ({ const Value t120521[] = {({ const Value t120522[] = {TX(8023)}; call(G.s_576, undefined, t120522, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120520, NM(116), SITE(77146), t120521, uint32_t(3)); }); });
return undefined;
}
// lines 19771
Value w8582(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57986 = c[0]; Value t121510 = c[1]; if (t121510.undef()) t121510 = Value(object()); Value o_57987 = t121510; 
double m3_57988 = (truthy(get(o_57987, NM(819), SITE(77541))) ? 3.0 : 5.0); Value L5_57989 = ({ const Value t121511 = f188(J4_57986, o_57987); ({ const Value t121512[] = {Value(function(w8583, "", 1, {Value(m3_57988), o_57987}, 2))}; invoke(t121511, NM(16), SITE(77542), t121512, uint32_t(1)); }); }); Value runs5_57990 = Value(array());
{ double i_57996 = 0.0;
for (; ({ double t121514 = i_57996; less(Value(t121514), lengthOf(L5_57989, SITE(77543)), 0); }); ) {
{
Value a2_57997 = element(L5_57989, i_57996);
double j_57998 = (i_57996 + 1.0);
while ((((((({ double t121515 = j_57998; less(Value(t121515), lengthOf(L5_57989, SITE(77544)), 0); }) && ({ Value t121516 = get(element(L5_57989, j_57998), NM(271), SITE(77545)); equal(t121516, get(a2_57997, NM(271), SITE(77546))); })) && ({ bool t121517 = !truthy(get(element(L5_57989, j_57998), NM(270), SITE(77547))); (t121517 == !truthy(get(a2_57997, NM(270), SITE(77548)))); })) && !equal(get(element(L5_57989, j_57998), NM(267), SITE(77549)), TX(201))) && !equal(get(a2_57997, NM(267), SITE(77550)), TX(201))) && !truthy(get(element(L5_57989, j_57998), NM(269), SITE(77551))))) {
(j_57998 = (j_57998 + 1.0));
}
Value run9_57999 = ({ const Value t121518 = L5_57989; ({ const Value t121519[] = {Value(i_57996), Value(j_57998)}; invoke(t121518, NM(74), SITE(77552), t121519, uint32_t(2)); }); }); Value on14_58000 = Value(array()); Value lit8_58001 = ({ const Value t121522 = ({ const Value t121520 = run9_57999; ({ const Value t121521[] = {Value(function(w8586, "", 1, {}, 2))}; invoke(t121520, NM(70), SITE(77553), t121521, uint32_t(1)); }); }); ({ const Value t121523[] = {Value(function(w8587, "", 1, {}, 2))}; invoke(t121522, NM(16), SITE(77554), t121523, uint32_t(1)); }); });
(void)(i_57996 = j_57998);
for (Walk t121524(run9_57999); t121524.next();) { Value q2_58004 = t121524.now();
{
Value e_58005 = element(on14_58000, (num(lengthOf(on14_58000, SITE(77555))) - 1.0));
if (truthy(({ const Value t121528 = ({ const Value t121526 = e_58005; !truthy(t121526) ? t121526 : Value(({ Value t121525 = get(e_58005, NM(267), SITE(77556)); equal(t121525, get(q2_58004, NM(267), SITE(77557))); })); }); !truthy(t121528) ? t121528 : Value(({ bool t121527 = !truthy(lengthOf(get(e_58005, NM(2894), SITE(77558)), SITE(77559))); (t121527 == !truthy(get(q2_58004, NM(295), SITE(77560)))); })); }))) {
{
(void)({ const Value t121529 = get(e_58005, NM(117), SITE(77561)); ({ const Value t121530[] = {get(q2_58004, NM(124), SITE(77562))}; invoke(t121529, NM(2), SITE(77563), t121530, uint32_t(1)); }); });
if (truthy(get(q2_58004, NM(295), SITE(77564)))) {
(void)({ const Value t121531 = get(e_58005, NM(2894), SITE(77565)); ({ const Value t121532[] = {get(q2_58004, NM(295), SITE(77566))}; invoke(t121531, NM(2), SITE(77567), t121532, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121533 = on14_58000; ({ const Value t121534[] = {made(SHAPE(1443), {get(q2_58004, NM(267), SITE(77568)), listed({get(q2_58004, NM(124), SITE(77569))}), (truthy(get(q2_58004, NM(295), SITE(77571))) ? listed({get(q2_58004, NM(295), SITE(77570))}) : Value(array()))})}; invoke(t121533, NM(2), SITE(77572), t121534, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121535 = runs5_57990; ({ const Value t121536[] = {made(SHAPE(1444), {run9_57999, construct(global(NM(653), SITE(77573)), nullptr, uint32_t(0)), ({ const Value t121537 = on14_58000; ({ const Value t121538[] = {Value(function(w8588, "", 1, {}, 2))}; invoke(t121537, NM(16), SITE(77574), t121538, uint32_t(1)); }); }), (truthy(lengthOf(lit8_58001, SITE(77575))) ? ({ const Value t121539[] = {lit8_58001}; call(G.over_645, undefined, t121539, uint32_t(1)); }) : null)})}; invoke(t121535, NM(2), SITE(77576), t121536, uint32_t(1)); }); });
}
} }
return made(SHAPE(1445), {runs5_57990, ({ const Value t121540[] = {({ const Value t121541 = L5_57989; ({ const Value t121542[] = {Value(function(w8589, "", 1, {}, 2))}; invoke(t121541, NM(16), SITE(77577), t121542, uint32_t(1)); }); })}; call(G.over_645, undefined, t121540, uint32_t(1)); })});
}
// headOf 23955
Value w8658(const Call& c) { (void)c;     Value d_58219 = c[0]; 
return ({ const Value t121982 = ({ const Value t121980 = get(f185(({ const Value t121979 = get(d_58219, NM(311), SITE(77790)); truthy(t121979) ? t121979 : get(d_58219, NM(362), SITE(77791)); })), NM(255), SITE(77792)); ({ const Value t121981[] = {Value(0.0), Value(2.0)}; invoke(t121980, NM(74), SITE(77793), t121981, uint32_t(2)); }); }); ({ const Value t121983[] = {Value(function(w8659, "", 1, {}, 2))}; invoke(t121982, NM(16), SITE(77794), t121983, uint32_t(1)); }); });
}
// curve 25404
Value w8708(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58322 = c[0]; Value shut3_58323 = c[1]; 
Value n3_58324 = lengthOf(a2_58322, SITE(77972));

Value d_58328 = glue({TX(89), ({ const Value t122246[] = {element(element(a2_58322, 0.0), 0.0)}; call(G.R_733, undefined, t122246, uint32_t(1)); }), TX(1), ({ const Value t122247[] = {element(element(a2_58322, 0.0), 1.0)}; call(G.R_733, undefined, t122247, uint32_t(1)); })});
{ double i_58337 = 0.0;
for (; ({ double t122249 = i_58337; less(Value(t122249), (truthy(shut3_58323) ? n3_58324 : Value((num(n3_58324) - 1.0))), 0); }); (i_58337 = (i_58337 + 1.0))) {
{
Value p_58338 = f8709(Value(i_58337), shut3_58323, a2_58322, n3_58324); Value q2_58339 = f8709(Value((i_58337 + 1.0)), shut3_58323, a2_58322, n3_58324); double l_58340 = (f8710(p_58338, q2_58339) / 3.0); Value s2_58341 = f8711(Value(i_58337), shut3_58323, n3_58324, a2_58322); Value t_58342 = f8711(({ const double t122250 = Jmod((i_58337 + 1.0), num(n3_58324)); truthy(t122250) ? Value(t122250) : (truthy(shut3_58323) ? Value(0.0) : n3_58324); }), shut3_58323, n3_58324, a2_58322);
Value c2_58343 = (truthy(s2_58341) ? listed({({ Value t122251 = element(p_58338, 0.0); add(t122251, Value((num(element(s2_58341, 0.0)) * l_58340))); }), ({ Value t122252 = element(p_58338, 1.0); add(t122252, Value((num(element(s2_58341, 1.0)) * l_58340))); })}) : listed({({ Value t122254 = element(p_58338, 0.0); add(t122254, Value((({ Value t122253 = element(q2_58339, 0.0); (num(t122253) - num(element(p_58338, 0.0))); }) / 3.0))); }), ({ Value t122256 = element(p_58338, 1.0); add(t122256, Value((({ Value t122255 = element(q2_58339, 1.0); (num(t122255) - num(element(p_58338, 1.0))); }) / 3.0))); })})); Value e_58344 = (truthy(t_58342) ? listed({Value(({ Value t122257 = element(q2_58339, 0.0); (num(t122257) - (num(element(t_58342, 0.0)) * l_58340)); })), Value(({ Value t122258 = element(q2_58339, 1.0); (num(t122258) - (num(element(t_58342, 1.0)) * l_58340)); }))}) : listed({Value(({ Value t122260 = element(q2_58339, 0.0); (num(t122260) - (({ Value t122259 = element(q2_58339, 0.0); (num(t122259) - num(element(p_58338, 0.0))); }) / 3.0)); })), Value(({ Value t122262 = element(q2_58339, 1.0); (num(t122262) - (({ Value t122261 = element(q2_58339, 1.0); (num(t122261) - num(element(p_58338, 1.0))); }) / 3.0)); }))}));
(void)(d_58328 = ({ Value t122272 = d_58328; add(t122272, (truthy(({ const Value t122271 = element(p_58338, 2.0); !truthy(t122271) ? t122271 : element(q2_58339, 2.0); })) ? glue({TX(69), ({ const Value t122263[] = {element(q2_58339, 0.0)}; call(G.R_733, undefined, t122263, uint32_t(1)); }), TX(1), ({ const Value t122264[] = {element(q2_58339, 1.0)}; call(G.R_733, undefined, t122264, uint32_t(1)); })}) : glue({TX(124), ({ const Value t122265[] = {element(c2_58343, 0.0)}; call(G.R_733, undefined, t122265, uint32_t(1)); }), TX(1), ({ const Value t122266[] = {element(c2_58343, 1.0)}; call(G.R_733, undefined, t122266, uint32_t(1)); }), TX(67), ({ const Value t122267[] = {element(e_58344, 0.0)}; call(G.R_733, undefined, t122267, uint32_t(1)); }), TX(1), ({ const Value t122268[] = {element(e_58344, 1.0)}; call(G.R_733, undefined, t122268, uint32_t(1)); }), TX(67), ({ const Value t122269[] = {element(q2_58339, 0.0)}; call(G.R_733, undefined, t122269, uint32_t(1)); }), TX(1), ({ const Value t122270[] = {element(q2_58339, 1.0)}; call(G.R_733, undefined, t122270, uint32_t(1)); })}))); }));
}
} }
return ({ Value t122273 = d_58328; add(t122273, (truthy(shut3_58323) ? TX(91) : TX(2))); });
}
// draw 27330
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58769 = c[0]; 
(void)({ const Value t126157 = P15_58769; ({ const Value t126158[] = {TX(8883), Value(1.6), TX(70), Value(1.0)}; invoke(t126157, NM(128), SITE(79256), t126158, uint32_t(4)); }); });
(void)({ const Value t126159 = P15_58769; ({ const Value t126160[] = {({ const Value t126161[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t126161, uint32_t(4)); }), TX(70)}; invoke(t126159, NM(129), SITE(79257), t126160, uint32_t(2)); }); });
(void)({ const Value t126162 = P15_58769; ({ const Value t126163[] = {({ const Value t126164[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t126164, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t126162, NM(148), SITE(79258), t126163, uint32_t(4)); }); });
(void)({ const Value t126165[] = {P15_58769, ({ const Value t126166[] = {TX(8884)}; call(G.run2_740, undefined, t126166, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t126165, uint32_t(5)); });
(void)({ const Value t126167[] = {P15_58769, ({ const Value t126168[] = {TX(8885)}; call(G.run2_740, undefined, t126168, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126167, uint32_t(5)); });
(void)({ const Value t126169 = P15_58769; ({ const Value t126170[] = {({ const Value t126171[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t126171, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t126169, NM(129), SITE(79259), t126170, uint32_t(2)); }); });
(void)({ const Value t126172 = P15_58769; ({ const Value t126173[] = {({ const Value t126174[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t126174, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t126172, NM(129), SITE(79260), t126173, uint32_t(3)); }); });
(void)({ const Value t126175 = P15_58769; ({ const Value t126176[] = {({ const Value t126177[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t126177, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126175, NM(129), SITE(79261), t126176, uint32_t(2)); }); });
(void)({ const Value t126178[] = {P15_58769, TX(8886), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126178, uint32_t(5)); });
return undefined;
}
// el 29772
Value w8929(const Call& c) { (void)c;     Value x_59396 = c[0]; Value y_59397 = c[1]; Value a2_59398 = c[2]; Value t129489 = c[3]; if (t129489.undef()) t129489 = a2_59398; Value b_59399 = t129489; 
return glue({TX(89), Value((num(x_59396) - num(a2_59398))), TX(1), y_59397, TX(6931), a2_59398, TX(1), b_59399, TX(2758), Value((2.0 * num(a2_59398))), TX(6932), a2_59398, TX(1), b_59399, TX(2758), Value(((-2.0) * num(a2_59398))), TX(6905)});
}
// p 32237
Value f9037(Value r4_60058, double t_60059, double c2_60054, double s2_60055) { 
return glue({({ const Value t133755 = Value(((num(r4_60058) * c2_60054) - (t_60059 * s2_60055))); ({ const Value t133756[] = {Value(2.0)}; invoke(t133755, NM(437), SITE(82237), t133756, uint32_t(1)); }); }), TX(1), ({ const Value t133757 = Value(((num(r4_60058) * s2_60055) + (t_60059 * c2_60054))); ({ const Value t133758[] = {Value(2.0)}; invoke(t133757, NM(437), SITE(82238), t133758, uint32_t(1)); }); })});
}
// bonnet 33061
Value w9060(const Call& c) { (void)c;     Value P15_60281 = c[0]; 
Value N8_60282 = TX(10639); Value T6_60283 = ({ const Value t135131 = N8_60282; ({ const Value t135132[] = {Value(0.0), Value((-2.0))}; invoke(t135131, NM(74), SITE(82791), t135132, uint32_t(2)); }); });
(void)({ const Value t135133 = P15_60281; ({ const Value t135134[] = {N8_60282, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135133, NM(127), SITE(82792), t135134, uint32_t(4)); }); });
(void)({ const Value t135135 = P15_60281; ({ const Value t135136[] = {T6_60283, Value(0.4), TX(123), Value(0.6)}; invoke(t135135, NM(117), SITE(82793), t135136, uint32_t(4)); }); });
for (Walk t135137(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t135137.next();) { const Value t135138 = listOf(t135137.now()); Value a2_60284 = element(t135138, 0.0); Value b_60285 = element(t135138, 1.0);
{
Value V5_60286 = glue({TX(89), Value((num(a2_60284) - (7.0 * num(b_60285)))), TX(10640), add(a2_60284, Value((7.0 * num(b_60285)))), TX(10641), add(a2_60284, Value((9.0 * num(b_60285)))), TX(10642), Value((num(a2_60284) - (6.0 * num(b_60285)))), TX(10643)});
(void)({ const Value t135139 = P15_60281; ({ const Value t135140[] = {V5_60286, TX(70), Value(0.9)}; invoke(t135139, NM(116), SITE(82794), t135140, uint32_t(3)); }); });
}
}
return undefined;
}
// front 33246
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60332 = c[0]; 
(void)({ const Value t135432 = P15_60332; ({ const Value t135433[] = {({ const Value t135434[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135434, uint32_t(4)); }), TX(70)}; invoke(t135432, NM(116), SITE(82899), t135433, uint32_t(2)); }); });
(void)({ const Value t135435 = P15_60332; ({ const Value t135436[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135435, NM(150), SITE(82900), t135436, uint32_t(3)); }); });
(void)({ const Value t135437[] = {P15_60332, ({ const Value t135438[] = {G.E45f_895}; call(G.half_737, undefined, t135438, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135437, uint32_t(6)); });
Value T6_60333 = ({ const Value t135439[] = {TX(10695)}; call(G.half_737, undefined, t135439, uint32_t(1)); });
(void)({ const Value t135440 = P15_60332; ({ const Value t135441[] = {T6_60333, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135440, NM(116), SITE(82901), t135441, uint32_t(2)); }); });
(void)({ const Value t135442 = P15_60332; ({ const Value t135443[] = {T6_60333, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135442, NM(127), SITE(82902), t135443, uint32_t(4)); }); });
(void)({ const Value t135444[] = {P15_60332, ({ const Value t135445[] = {TX(10696)}; call(G.half_737, undefined, t135445, uint32_t(1)); }), ({ const Value t135446[] = {TX(10697)}; call(G.half_737, undefined, t135446, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135444, uint32_t(5)); });
(void)({ const Value t135447 = P15_60332; ({ const Value t135448[] = {({ const Value t135449[] = {TX(10698)}; call(G.run2_740, undefined, t135449, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135447, NM(117), SITE(82903), t135448, uint32_t(4)); }); });
(void)({ const Value t135450 = P15_60332; ({ const Value t135451[] = {({ const Value t135452[] = {TX(10699)}; call(G.half_737, undefined, t135452, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135450, NM(127), SITE(82904), t135451, uint32_t(4)); }); });
(void)({ const Value t135453 = P15_60332; ({ const Value t135454[] = {({ const Value t135455[] = {TX(10700)}; call(G.run2_740, undefined, t135455, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135453, NM(117), SITE(82905), t135454, uint32_t(4)); }); });
Value O2_60334 = ({ const Value t135456[] = {TX(10701)}; call(G.shut_739, undefined, t135456, uint32_t(1)); });
(void)({ const Value t135457 = P15_60332; ({ const Value t135458[] = {O2_60334, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135457, NM(129), SITE(82906), t135458, uint32_t(2)); }); });
for (Walk t135459(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135459.next();) { Value y_60338 = t135459.now();
(void)({ const Value t135460 = P15_60332; ({ const Value t135461[] = {glue({TX(7080), y_60338, TX(7341), Value(Jround((40.0 + ((num(y_60338) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135460, NM(128), SITE(82907), t135461, uint32_t(4)); }); });
}
(void)({ const Value t135462 = P15_60332; ({ const Value t135463[] = {O2_60334, Value(0.5), TX(123), Value(0.8)}; invoke(t135462, NM(128), SITE(82908), t135463, uint32_t(4)); }); });
(void)({ const Value t135464 = P15_60332; ({ const Value t135465[] = {({ const Value t135466[] = {TX(10702)}; call(G.shut_739, undefined, t135466, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135464, NM(135), SITE(82909), t135465, uint32_t(4)); }); });
Value L5_60335 = ({ const Value t135467[] = {TX(10703)}; call(G.shut_739, undefined, t135467, uint32_t(1)); });
(void)({ const Value t135468 = P15_60332; ({ const Value t135469[] = {L5_60335, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135468, NM(129), SITE(82910), t135469, uint32_t(2)); }); });
(void)({ const Value t135470 = P15_60332; ({ const Value t135471[] = {({ const Value t135472[] = {TX(10704)}; call(G.shut_739, undefined, t135472, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135470, NM(135), SITE(82911), t135471, uint32_t(4)); }); });
(void)({ const Value t135473 = P15_60332; ({ const Value t135474[] = {({ const Value t135475[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135475, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135473, NM(129), SITE(82912), t135474, uint32_t(2)); }); });
(void)({ const Value t135476 = P15_60332; ({ const Value t135477[] = {TX(117), ({ const Value t135478[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135478, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135476, NM(133), SITE(82913), t135477, uint32_t(3)); }); });
(void)({ const Value t135479 = P15_60332; ({ const Value t135480[] = {({ const Value t135481[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135481, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135479, NM(128), SITE(82914), t135480, uint32_t(4)); }); });
(void)({ const Value t135482 = P15_60332; ({ const Value t135483[] = {({ const Value t135484[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135484, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135482, NM(129), SITE(82915), t135483, uint32_t(2)); }); });
(void)({ const Value t135485 = P15_60332; ({ const Value t135486[] = {TX(364), ({ const Value t135487[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135487, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135485, NM(133), SITE(82916), t135486, uint32_t(3)); }); });
(void)({ const Value t135488 = P15_60332; ({ const Value t135489[] = {({ const Value t135490[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135490, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135488, NM(128), SITE(82917), t135489, uint32_t(4)); }); });
(void)({ const Value t135491 = P15_60332; ({ const Value t135492[] = {TX(143), ({ const Value t135493[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135493, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135491, NM(133), SITE(82918), t135492, uint32_t(3)); }); });
(void)({ const Value t135494 = P15_60332; ({ const Value t135495[] = {L5_60335, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135494, NM(135), SITE(82919), t135495, uint32_t(4)); }); });
(void)({ const Value t135496 = P15_60332; ({ const Value t135497[] = {L5_60335, Value(0.55), TX(123), Value(0.8)}; invoke(t135496, NM(128), SITE(82920), t135497, uint32_t(4)); }); });
Value e_60336 = ({ const Value t135498[] = {TX(10705)}; call(G.shut_739, undefined, t135498, uint32_t(1)); });
(void)({ const Value t135499 = P15_60332; ({ const Value t135500[] = {e_60336, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135499, NM(129), SITE(82921), t135500, uint32_t(2)); }); });
(void)({ const Value t135501 = P15_60332; ({ const Value t135502[] = {TX(7020), ({ const Value t135503[] = {TX(10706)}; call(G.shut_739, undefined, t135503, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135501, NM(133), SITE(82922), t135502, uint32_t(3)); }); });
(void)({ const Value t135504 = P15_60332; ({ const Value t135505[] = {e_60336, Value(0.4), TX(123), Value(0.7)}; invoke(t135504, NM(128), SITE(82923), t135505, uint32_t(4)); }); });
(void)({ const Value t135506 = P15_60332; ({ const Value t135507[] = {({ const Value t135508[] = {TX(10707)}; call(G.shut_739, undefined, t135508, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135506, NM(129), SITE(82924), t135507, uint32_t(2)); }); });
for (Walk t135509(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135509.next();) { Value x_60339 = t135509.now();
(void)({ const Value t135510 = P15_60332; ({ const Value t135511[] = {glue({TX(89), x_60339, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135510, NM(128), SITE(82925), t135511, uint32_t(4)); }); });
}
for (Walk t135512(listed({Value(33.0), Value(37.4)})); t135512.next();) { Value y_60340 = t135512.now();
(void)({ const Value t135513 = P15_60332; ({ const Value t135514[] = {glue({TX(10709), y_60340, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135513, NM(128), SITE(82926), t135514, uint32_t(4)); }); });
}
Value G23_60337 = ({ const Value t135515[] = {TX(10711)}; call(G.half_737, undefined, t135515, uint32_t(1)); });
(void)({ const Value t135516 = P15_60332; ({ const Value t135517[] = {G23_60337, TX(70)}; invoke(t135516, NM(116), SITE(82927), t135517, uint32_t(2)); }); });
for (Walk t135518(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135518.next();) { Value x_60341 = t135518.now();
{
(void)({ const Value t135519 = P15_60332; ({ const Value t135520[] = {glue({TX(89), x_60341, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135519, NM(117), SITE(82928), t135520, uint32_t(4)); }); });
if (truthy(x_60341)) {
(void)({ const Value t135521 = P15_60332; ({ const Value t135522[] = {glue({TX(89), Value((-num(x_60341))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135521, NM(117), SITE(82929), t135522, uint32_t(4)); }); });
}
}
}
for (Walk t135523(listed({Value(27.4), Value(31.8), Value(36.2)})); t135523.next();) { Value y_60342 = t135523.now();
(void)({ const Value t135524 = P15_60332; ({ const Value t135525[] = {glue({TX(9636), y_60342, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135524, NM(117), SITE(82930), t135525, uint32_t(4)); }); });
}
(void)({ const Value t135526 = P15_60332; ({ const Value t135527[] = {({ const Value t135528[] = {TX(10711)}; call(G.half_737, undefined, t135528, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135526, NM(117), SITE(82931), t135527, uint32_t(4)); }); });
(void)({ const Value t135529 = P15_60332; ({ const Value t135530[] = {({ const Value t135531[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135531, uint32_t(3)); }), TX(70)}; invoke(t135529, NM(129), SITE(82932), t135530, uint32_t(2)); }); });
(void)({ const Value t135532 = P15_60332; ({ const Value t135533[] = {({ const Value t135534[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135534, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135532, NM(129), SITE(82933), t135533, uint32_t(2)); }); });
(void)({ const Value t135535 = P15_60332; ({ const Value t135536[] = {({ const Value t135537[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135537, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135535, NM(135), SITE(82934), t135536, uint32_t(4)); }); });
(void)({ const Value t135538 = P15_60332; ({ const Value t135539[] = {({ const Value t135540[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135540, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135538, NM(128), SITE(82935), t135539, uint32_t(4)); }); });
(void)({ const Value t135541 = P15_60332; ({ const Value t135542[] = {({ const Value t135543[] = {TX(10714)}; call(G.half_737, undefined, t135543, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135541, NM(127), SITE(82936), t135542, uint32_t(4)); }); });
(void)({ const Value t135544 = P15_60332; ({ const Value t135545[] = {({ const Value t135546[] = {TX(10715)}; call(G.arch_738, undefined, t135546, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135544, NM(117), SITE(82937), t135545, uint32_t(4)); }); });
(void)({ const Value t135547 = P15_60332; ({ const Value t135548[] = {({ const Value t135549[] = {TX(10716)}; call(G.half_737, undefined, t135549, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135547, NM(116), SITE(82938), t135548, uint32_t(3)); }); });
(void)({ const Value t135550 = P15_60332; ({ const Value t135551[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135550, NM(136), SITE(82939), t135551, uint32_t(4)); }); });
(void)({ const Value t135552 = P15_60332; ({ const Value t135553[] = {({ const Value t135554[] = {TX(10717)}; call(G.run2_740, undefined, t135554, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135552, NM(128), SITE(82940), t135553, uint32_t(4)); }); });
return undefined;
}
// rear 33527
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60382 = c[0]; 
(void)({ const Value t135977 = P15_60382; ({ const Value t135978[] = {({ const Value t135979[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135979, uint32_t(4)); }), TX(70)}; invoke(t135977, NM(116), SITE(83078), t135978, uint32_t(2)); }); });
(void)({ const Value t135980 = P15_60382; ({ const Value t135981[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135980, NM(150), SITE(83079), t135981, uint32_t(3)); }); });
(void)({ const Value t135982 = P15_60382; ({ const Value t135983[] = {({ const Value t135984[] = {G.E55r_896}; call(G.half_737, undefined, t135984, uint32_t(1)); })}; invoke(t135982, NM(116), SITE(83080), t135983, uint32_t(1)); }); });
(void)({ const Value t135985 = P15_60382; ({ const Value t135986[] = {({ const Value t135987[] = {G.E55r_896}; call(G.half_737, undefined, t135987, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t135985, NM(127), SITE(83081), t135986, uint32_t(4)); }); });
(void)({ const Value t135988[] = {P15_60382, get(get(P15_60382, NM(171), SITE(83082)), NM(328), SITE(83083)), Value(function(w9077, "", 0, {P15_60382}, 2))}; call(G.dress2_747, undefined, t135988, uint32_t(3)); });
(void)({ const Value t135989 = P15_60382; ({ const Value t135990[] = {({ const Value t135991[] = {TX(10801)}; call(G.half_737, undefined, t135991, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135989, NM(116), SITE(83084), t135990, uint32_t(2)); }); });
(void)({ const Value t135992 = P15_60382; ({ const Value t135993[] = {({ const Value t135994[] = {TX(10801)}; call(G.half_737, undefined, t135994, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135992, NM(127), SITE(83085), t135993, uint32_t(4)); }); });
(void)({ const Value t135995 = P15_60382; ({ const Value t135996[] = {({ const Value t135997[] = {TX(10802)}; call(G.arch_738, undefined, t135997, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135995, NM(117), SITE(83086), t135996, uint32_t(4)); }); });
Value L5_60383 = ({ const Value t135998[] = {TX(10803)}; call(G.shut_739, undefined, t135998, uint32_t(1)); });
(void)({ const Value t135999 = P15_60382; ({ const Value t136000[] = {L5_60383, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135999, NM(129), SITE(83087), t136000, uint32_t(2)); }); });
(void)({ const Value t136001 = P15_60382; ({ const Value t136002[] = {TX(60), ({ const Value t136003[] = {TX(10804)}; call(G.shut_739, undefined, t136003, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t136001, NM(133), SITE(83088), t136002, uint32_t(3)); }); });
(void)({ const Value t136004 = P15_60382; ({ const Value t136005[] = {TX(279), ({ const Value t136006[] = {TX(10805)}; call(G.shut_739, undefined, t136006, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t136004, NM(133), SITE(83089), t136005, uint32_t(3)); }); });
(void)({ const Value t136007 = P15_60382; ({ const Value t136008[] = {TX(144), ({ const Value t136009[] = {TX(10806)}; call(G.shut_739, undefined, t136009, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t136007, NM(133), SITE(83090), t136008, uint32_t(3)); }); });
(void)({ const Value t136010 = P15_60382; ({ const Value t136011[] = {TX(143), ({ const Value t136012[] = {TX(10807)}; call(G.shut_739, undefined, t136012, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t136010, NM(133), SITE(83091), t136011, uint32_t(3)); }); });
(void)({ const Value t136013 = P15_60382; ({ const Value t136014[] = {TX(10808), Value(0.4), TX(70), Value(0.7)}; invoke(t136013, NM(128), SITE(83092), t136014, uint32_t(4)); }); });
for (Walk t136015(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t136015.next();) { Value y_60385 = t136015.now();
(void)({ const Value t136016 = P15_60382; ({ const Value t136017[] = {glue({TX(10809), y_60385, TX(10810)}), Value(0.22), TX(70), Value(0.4)}; invoke(t136016, NM(128), SITE(83093), t136017, uint32_t(4)); }); });
}
(void)({ const Value t136018 = P15_60382; ({ const Value t136019[] = {L5_60383, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136018, NM(135), SITE(83094), t136019, uint32_t(4)); }); });
(void)({ const Value t136020 = P15_60382; ({ const Value t136021[] = {({ const Value t136022[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t136022, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t136020, NM(129), SITE(83095), t136021, uint32_t(3)); }); });
(void)({ const Value t136023 = P15_60382; ({ const Value t136024[] = {({ const Value t136025[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t136025, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t136023, NM(116), SITE(83096), t136024, uint32_t(3)); }); });
(void)({ const Value t136026 = P15_60382; ({ const Value t136027[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t136026, NM(136), SITE(83097), t136027, uint32_t(4)); }); });
(void)({ const Value t136028 = P15_60382; ({ const Value t136029[] = {({ const Value t136030[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t136030, uint32_t(5)); }), TX(70)}; invoke(t136028, NM(129), SITE(83098), t136029, uint32_t(2)); }); });
(void)({ const Value t136031 = P15_60382; ({ const Value t136032[] = {({ const Value t136033[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t136033, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t136031, NM(128), SITE(83099), t136032, uint32_t(4)); }); });
(void)({ const Value t136034[] = {P15_60382, get(get(P15_60382, NM(171), SITE(83100)), NM(328), SITE(83101)), Value(function(w9078, "", 0, {P15_60382}, 2))}; call(G.dress2_747, undefined, t136034, uint32_t(3)); });
(void)({ const Value t136035 = P15_60382; ({ const Value t136036[] = {({ const Value t136037[] = {TX(10811)}; call(G.arch_738, undefined, t136037, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t136035, NM(117), SITE(83102), t136036, uint32_t(4)); }); });
(void)({ const Value t136038 = P15_60382; ({ const Value t136039[] = {({ const Value t136040[] = {TX(10812)}; call(G.arch_738, undefined, t136040, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t136038, NM(117), SITE(83103), t136039, uint32_t(4)); }); });
(void)({ const Value t136041 = P15_60382; ({ const Value t136042[] = {({ const Value t136043[] = {TX(10813)}; call(G.half_737, undefined, t136043, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t136041, NM(127), SITE(83104), t136042, uint32_t(4)); }); });
(void)({ const Value t136044 = P15_60382; ({ const Value t136045[] = {({ const Value t136046[] = {TX(10814)}; call(G.half_737, undefined, t136046, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t136044, NM(116), SITE(83105), t136045, uint32_t(3)); }); });
(void)({ const Value t136047 = P15_60382; ({ const Value t136048[] = {({ const Value t136049[] = {TX(10815)}; call(G.arch_738, undefined, t136049, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t136047, NM(117), SITE(83106), t136048, uint32_t(4)); }); });
(void)({ const Value t136050 = P15_60382; ({ const Value t136051[] = {({ const Value t136052[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t136052, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136050, NM(116), SITE(83107), t136051, uint32_t(2)); }); });
(void)({ const Value t136053 = P15_60382; ({ const Value t136054[] = {({ const Value t136055[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t136055, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t136053, NM(127), SITE(83108), t136054, uint32_t(4)); }); });
(void)({ const Value t136056 = P15_60382; ({ const Value t136057[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t136056, NM(153), SITE(83109), t136057, uint32_t(5)); }); });
(void)({ const Value t136058 = P15_60382; ({ const Value t136059[] = {({ const Value t136060[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t136060, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t136058, NM(129), SITE(83110), t136059, uint32_t(2)); }); });
(void)({ const Value t136061 = P15_60382; ({ const Value t136062[] = {({ const Value t136063[] = {TX(10816)}; call(G.run2_740, undefined, t136063, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t136061, NM(128), SITE(83111), t136062, uint32_t(4)); }); });
return undefined;
}
// front 33578
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60387 = c[0]; 
(void)({ const Value t136100 = P15_60387; ({ const Value t136101[] = {({ const Value t136102[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t136102, uint32_t(4)); }), TX(70)}; invoke(t136100, NM(116), SITE(83123), t136101, uint32_t(2)); }); });
(void)({ const Value t136103 = P15_60387; ({ const Value t136104[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t136103, NM(150), SITE(83124), t136104, uint32_t(3)); }); });
(void)({ const Value t136105 = P15_60387; ({ const Value t136106[] = {({ const Value t136107[] = {G.E55f_897}; call(G.half_737, undefined, t136107, uint32_t(1)); })}; invoke(t136105, NM(116), SITE(83125), t136106, uint32_t(1)); }); });
(void)({ const Value t136108 = P15_60387; ({ const Value t136109[] = {({ const Value t136110[] = {G.E55f_897}; call(G.half_737, undefined, t136110, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.08)})})}; invoke(t136108, NM(127), SITE(83126), t136109, uint32_t(4)); }); });
(void)({ const Value t136111[] = {P15_60387, get(get(P15_60387, NM(171), SITE(83127)), NM(328), SITE(83128)), Value(function(w9080, "", 0, {P15_60387}, 2))}; call(G.dress2_747, undefined, t136111, uint32_t(3)); });
if (truthy(({ const Value t136112[] = {P15_60387}; call(G.LIT2_752, undefined, t136112, uint32_t(1)); }))) {
{
(void)({ const Value t136113 = P15_60387; ({ const Value t136114[] = {({ const Value t136115[] = {TX(10825)}; call(G.shut_739, undefined, t136115, uint32_t(1)); }), TX(70)}; invoke(t136113, NM(129), SITE(83129), t136114, uint32_t(2)); }); });
(void)({ const Value t136116[] = {P15_60387, get(get(P15_60387, NM(171), SITE(83130)), NM(328), SITE(83131)), Value(function(w9081, "", 0, {P15_60387}, 2))}; call(G.dress2_747, undefined, t136116, uint32_t(3)); });
(void)({ const Value t136117 = P15_60387; ({ const Value t136118[] = {TX(117), ({ const Value t136119[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t136119, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t136117, NM(133), SITE(83132), t136118, uint32_t(3)); }); });
(void)({ const Value t136120 = P15_60387; ({ const Value t136121[] = {({ const Value t136122[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t136122, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t136120, NM(128), SITE(83133), t136121, uint32_t(4)); }); });
}
} else {
(void)({ Value t136124; t136124 = ({ const Value t136125 = get(get(P15_60387, NM(171), SITE(83134)), NM(717), SITE(83135)); if (t136125.none()) goto L136123; ({ const Value t136126[] = {made(SHAPE(1463), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t136125, NM(2), SITE(83136), t136126, uint32_t(1)); }); }); L136123: t136124; });
}
(void)({ const Value t136127 = P15_60387; ({ const Value t136128[] = {({ const Value t136129[] = {TX(10826)}; call(G.half_737, undefined, t136129, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t136127, NM(116), SITE(83137), t136128, uint32_t(2)); }); });
for (Walk t136130(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t136130.next();) { Value y_60388 = t136130.now();
(void)({ const Value t136131 = P15_60387; ({ const Value t136132[] = {glue({TX(10827), y_60388, TX(10828)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t136131, NM(117), SITE(83138), t136132, uint32_t(4)); }); });
}
(void)({ const Value t136133[] = {P15_60387, get(get(P15_60387, NM(171), SITE(83139)), NM(328), SITE(83140)), Value(function(w9082, "", 0, {P15_60387}, 2))}; call(G.dress2_747, undefined, t136133, uint32_t(3)); });
(void)({ const Value t136134 = P15_60387; ({ const Value t136135[] = {TX(143), ({ const Value t136136[] = {TX(10829)}; call(G.shut_739, undefined, t136136, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t136134, NM(133), SITE(83141), t136135, uint32_t(3)); }); });
(void)({ const Value t136137 = P15_60387; ({ const Value t136138[] = {({ const Value t136139[] = {TX(10829)}; call(G.shut_739, undefined, t136139, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t136137, NM(135), SITE(83142), t136138, uint32_t(4)); }); });
(void)({ const Value t136140 = P15_60387; ({ const Value t136141[] = {({ const Value t136142[] = {TX(10830)}; call(G.run2_740, undefined, t136142, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136140, NM(128), SITE(83143), t136141, uint32_t(4)); }); });
(void)({ const Value t136143 = P15_60387; ({ const Value t136144[] = {({ const Value t136145[] = {TX(10831)}; call(G.half_737, undefined, t136145, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t136143, NM(127), SITE(83144), t136144, uint32_t(4)); }); });
(void)({ const Value t136146[] = {P15_60387, get(get(P15_60387, NM(171), SITE(83145)), NM(328), SITE(83146)), Value(function(w9083, "", 0, {P15_60387}, 2))}; call(G.dress2_747, undefined, t136146, uint32_t(3)); });
(void)({ const Value t136147 = P15_60387; ({ const Value t136148[] = {({ const Value t136149[] = {TX(10832)}; call(G.half_737, undefined, t136149, uint32_t(1)); }), TX(70)}; invoke(t136147, NM(116), SITE(83147), t136148, uint32_t(2)); }); });
for (Walk t136150(listed({Value(47.2), Value(49.8), Value(52.4)})); t136150.next();) { Value y_60391 = t136150.now();
(void)({ const Value t136151 = P15_60387; ({ const Value t136152[] = {glue({TX(9137), y_60391, TX(10833)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t136151, NM(117), SITE(83148), t136152, uint32_t(4)); }); });
}
(void)({ const Value t136153 = P15_60387; ({ const Value t136154[] = {TX(143), ({ const Value t136155[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t136155, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t136153, NM(133), SITE(83149), t136154, uint32_t(3)); }); });
(void)({ const Value t136156 = P15_60387; ({ const Value t136157[] = {({ const Value t136158[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t136158, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t136156, NM(135), SITE(83150), t136157, uint32_t(4)); }); });
(void)({ const Value t136159 = P15_60387; ({ const Value t136160[] = {({ const Value t136161[] = {TX(10832)}; call(G.half_737, undefined, t136161, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136159, NM(117), SITE(83151), t136160, uint32_t(4)); }); });
(void)({ const Value t136162 = P15_60387; ({ const Value t136163[] = {({ const Value t136164[] = {TX(10834)}; call(G.half_737, undefined, t136164, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t136162, NM(127), SITE(83152), t136163, uint32_t(4)); }); });
(void)({ const Value t136165 = P15_60387; ({ const Value t136166[] = {({ const Value t136167[] = {TX(10835)}; call(G.half_737, undefined, t136167, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136165, NM(116), SITE(83153), t136166, uint32_t(3)); }); });
for (Walk t136168(listed({Value((-43.0)), Value(43.0)})); t136168.next();) { Value x_60392 = t136168.now();
{
(void)({ const Value t136169 = P15_60387; ({ const Value t136170[] = {({ const Value t136171[] = {Value((num(x_60392) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t136171, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t136169, NM(116), SITE(83154), t136170, uint32_t(2)); }); });
(void)({ const Value t136172 = P15_60387; ({ const Value t136173[] = {({ const Value t136174[] = {Value((num(x_60392) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t136174, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t136172, NM(117), SITE(83155), t136173, uint32_t(4)); }); });
}
}
(void)({ const Value t136175 = P15_60387; ({ const Value t136176[] = {({ const Value t136177[] = {TX(10836)}; call(G.half_737, undefined, t136177, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136175, NM(127), SITE(83156), t136176, uint32_t(4)); }); });
(void)({ const Value t136178 = P15_60387; ({ const Value t136179[] = {({ const Value t136180[] = {TX(10837)}; call(G.arch_738, undefined, t136180, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136178, NM(117), SITE(83157), t136179, uint32_t(4)); }); });
(void)({ const Value t136181 = P15_60387; ({ const Value t136182[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t136181, NM(136), SITE(83158), t136182, uint32_t(4)); }); });
(void)({ const Value t136183 = P15_60387; ({ const Value t136184[] = {({ const Value t136185[] = {TX(10838)}; call(G.run2_740, undefined, t136185, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t136183, NM(128), SITE(83159), t136184, uint32_t(4)); }); });
return undefined;
}
// front 34121
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60504 = c[0]; 
(void)({ const Value t137203 = P15_60504; ({ const Value t137204[] = {({ const Value t137205[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t137205, uint32_t(4)); }), TX(70)}; invoke(t137203, NM(116), SITE(83496), t137204, uint32_t(2)); }); });
(void)({ const Value t137206 = P15_60504; ({ const Value t137207[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t137206, NM(150), SITE(83497), t137207, uint32_t(3)); }); });
(void)({ const Value t137208[] = {P15_60504, ({ const Value t137209[] = {G.E52f_907}; call(G.half_737, undefined, t137209, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t137208, uint32_t(6)); });
(void)({ const Value t137210[] = {P15_60504, ({ const Value t137211[] = {TX(11017)}; call(G.half_737, undefined, t137211, uint32_t(1)); }), ({ const Value t137212[] = {TX(11018)}; call(G.half_737, undefined, t137212, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t137210, uint32_t(5)); });
(void)({ const Value t137213 = P15_60504; ({ const Value t137214[] = {({ const Value t137215[] = {TX(11019)}; call(G.run2_740, undefined, t137215, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t137213, NM(117), SITE(83498), t137214, uint32_t(4)); }); });
(void)({ const Value t137216 = P15_60504; ({ const Value t137217[] = {({ const Value t137218[] = {TX(11020)}; call(G.run2_740, undefined, t137218, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t137216, NM(117), SITE(83499), t137217, uint32_t(4)); }); });
(void)({ const Value t137219 = P15_60504; ({ const Value t137220[] = {({ const Value t137221[] = {TX(11021)}; call(G.half_737, undefined, t137221, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t137219, NM(127), SITE(83500), t137220, uint32_t(4)); }); });
(void)({ const Value t137222 = P15_60504; ({ const Value t137223[] = {({ const Value t137224[] = {TX(11022)}; call(G.half_737, undefined, t137224, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137222, NM(127), SITE(83501), t137223, uint32_t(4)); }); });
(void)({ const Value t137225 = P15_60504; ({ const Value t137226[] = {({ const Value t137227[] = {TX(11023)}; call(G.run2_740, undefined, t137227, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t137225, NM(128), SITE(83502), t137226, uint32_t(4)); }); });
(void)({ const Value t137228 = P15_60504; ({ const Value t137229[] = {({ const Value t137230[] = {TX(11024)}; call(G.shut_739, undefined, t137230, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137228, NM(135), SITE(83503), t137229, uint32_t(4)); }); });
(void)({ const Value t137231 = P15_60504; ({ const Value t137232[] = {({ const Value t137233[] = {TX(11025)}; call(G.run2_740, undefined, t137233, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137231, NM(128), SITE(83504), t137232, uint32_t(4)); }); });
(void)({ const Value t137234 = P15_60504; ({ const Value t137235[] = {({ const Value t137236[] = {TX(11026)}; call(G.run2_740, undefined, t137236, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137234, NM(117), SITE(83505), t137235, uint32_t(4)); }); });
Value D11_60505 = ({ const Value t137237[] = {TX(11027)}; call(G.shut_739, undefined, t137237, uint32_t(1)); });
if (truthy(({ const Value t137238[] = {P15_60504}; call(G.LIT2_752, undefined, t137238, uint32_t(1)); }))) {
{
(void)({ const Value t137239 = P15_60504; ({ const Value t137240[] = {D11_60505, TX(70)}; invoke(t137239, NM(129), SITE(83506), t137240, uint32_t(2)); }); });
(void)({ const Value t137241 = P15_60504; ({ const Value t137242[] = {({ const Value t137243[] = {TX(11028)}; call(G.shut_739, undefined, t137243, uint32_t(1)); })}; invoke(t137241, NM(129), SITE(83507), t137242, uint32_t(1)); }); });
(void)({ const Value t137244 = P15_60504; ({ const Value t137245[] = {({ const Value t137246[] = {TX(11028)}; call(G.shut_739, undefined, t137246, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137244, NM(128), SITE(83508), t137245, uint32_t(4)); }); });
(void)({ const Value t137247 = P15_60504; ({ const Value t137248[] = {({ const Value t137249[] = {TX(11029)}; call(G.shut_739, undefined, t137249, uint32_t(1)); }), TX(70)}; invoke(t137247, NM(129), SITE(83509), t137248, uint32_t(2)); }); });
for (Walk t137250(listed({Value(56.6), Value(72.0)})); t137250.next();) { Value x_60510 = t137250.now();
{
(void)({ const Value t137251 = P15_60504; ({ const Value t137252[] = {({ const Value t137253[] = {x_60510, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t137253, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137251, NM(129), SITE(83510), t137252, uint32_t(2)); }); });
(void)({ const Value t137254 = P15_60504; ({ const Value t137255[] = {TX(117), ({ const Value t137256[] = {x_60510, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t137256, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137254, NM(133), SITE(83511), t137255, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t137257 = P15_60504; ({ const Value t137258[] = {D11_60505, Value(0.45), TX(123), Value(0.85)}; invoke(t137257, NM(128), SITE(83512), t137258, uint32_t(4)); }); });
(void)({ const Value t137259 = P15_60504; ({ const Value t137260[] = {D11_60505, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137259, NM(135), SITE(83513), t137260, uint32_t(4)); }); });
}
}
Value L5_60506 = ({ const Value t137261[] = {TX(11030)}; call(G.shut_739, undefined, t137261, uint32_t(1)); });
(void)({ const Value t137262 = P15_60504; ({ const Value t137263[] = {L5_60506, TX(70)}; invoke(t137262, NM(129), SITE(83514), t137263, uint32_t(2)); }); });
Value G23_60507 = ({ const Value t137264[] = {TX(11031)}; call(G.shut_739, undefined, t137264, uint32_t(1)); });
(void)({ const Value t137265 = P15_60504; ({ const Value t137266[] = {G23_60507, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t137265, NM(129), SITE(83515), t137266, uint32_t(2)); }); });
(void)({ const Value t137267 = P15_60504; ({ const Value t137268[] = {TX(7020), ({ const Value t137269[] = {TX(11032)}; call(G.shut_739, undefined, t137269, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t137267, NM(133), SITE(83516), t137268, uint32_t(3)); }); });
(void)({ const Value t137270 = P15_60504; ({ const Value t137271[] = {TX(143), ({ const Value t137272[] = {TX(11033)}; call(G.shut_739, undefined, t137272, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t137270, NM(133), SITE(83517), t137271, uint32_t(3)); }); });
{ double x_60511 = 53.0;
for (; (x_60511 < 80.0); (void)(x_60511 = (x_60511 + 2.2))) {
(void)({ const Value t137274 = P15_60504; ({ const Value t137275[] = {glue({TX(89), Value(x_60511), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t137274, NM(128), SITE(83518), t137275, uint32_t(4)); }); });
} }
(void)({ const Value t137276 = P15_60504; ({ const Value t137277[] = {G23_60507, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137276, NM(135), SITE(83519), t137277, uint32_t(4)); }); });
Value N8_60508 = ({ const Value t137278[] = {TX(11035)}; call(G.half_737, undefined, t137278, uint32_t(1)); });
(void)({ const Value t137279 = P15_60504; ({ const Value t137280[] = {N8_60508, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137279, NM(127), SITE(83520), t137280, uint32_t(4)); }); });
(void)({ const Value t137281 = P15_60504; ({ const Value t137282[] = {({ const Value t137283[] = {TX(11036)}; call(G.half_737, undefined, t137283, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137281, NM(117), SITE(83521), t137282, uint32_t(4)); }); });
(void)({ const Value t137284 = P15_60504; ({ const Value t137285[] = {({ const Value t137286[] = {TX(11037)}; call(G.half_737, undefined, t137286, uint32_t(1)); }), TX(1974)}; invoke(t137284, NM(116), SITE(83522), t137285, uint32_t(2)); }); });
(void)({ const Value t137287 = P15_60504; ({ const Value t137288[] = {({ const Value t137289[] = {TX(11037)}; call(G.half_737, undefined, t137289, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137287, NM(127), SITE(83523), t137288, uint32_t(4)); }); });
(void)({ const Value t137290 = P15_60504; ({ const Value t137291[] = {({ const Value t137292[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137292, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137290, NM(129), SITE(83524), t137291, uint32_t(2)); }); });
{ double x_60512 = 7.0;
for (; (x_60512 < 31.0); (void)(x_60512 = (x_60512 + 2.0))) {
(void)({ const Value t137294 = P15_60504; ({ const Value t137295[] = {glue({TX(89), Value(x_60512), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137294, NM(128), SITE(83525), t137295, uint32_t(4)); }); });
} }
(void)({ const Value t137296 = P15_60504; ({ const Value t137297[] = {({ const Value t137298[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137298, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t137296, NM(128), SITE(83526), t137297, uint32_t(4)); }); });
(void)({ const Value t137299 = P15_60504; ({ const Value t137300[] = {({ const Value t137301[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t137301, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t137299, NM(129), SITE(83527), t137300, uint32_t(2)); }); });
(void)({ const Value t137302 = P15_60504; ({ const Value t137303[] = {TX(1801), ({ const Value t137304[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t137304, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t137302, NM(133), SITE(83528), t137303, uint32_t(3)); }); });
Value lip_60509 = ({ const Value t137305[] = {TX(11039)}; call(G.half_737, undefined, t137305, uint32_t(1)); });
(void)({ const Value t137306 = P15_60504; ({ const Value t137307[] = {lip_60509}; invoke(t137306, NM(116), SITE(83529), t137307, uint32_t(1)); }); });
(void)({ const Value t137308 = P15_60504; ({ const Value t137309[] = {lip_60509, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137308, NM(127), SITE(83530), t137309, uint32_t(4)); }); });
(void)({ const Value t137310 = P15_60504; ({ const Value t137311[] = {({ const Value t137312[] = {TX(11040)}; call(G.half_737, undefined, t137312, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137310, NM(117), SITE(83531), t137311, uint32_t(4)); }); });
(void)({ const Value t137313 = P15_60504; ({ const Value t137314[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t137313, NM(136), SITE(83532), t137314, uint32_t(4)); }); });
(void)({ const Value t137315 = P15_60504; ({ const Value t137316[] = {({ const Value t137317[] = {TX(11041)}; call(G.shut_739, undefined, t137317, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137315, NM(135), SITE(83533), t137316, uint32_t(4)); }); });
(void)({ const Value t137318 = P15_60504; ({ const Value t137319[] = {({ const Value t137320[] = {TX(11042)}; call(G.run2_740, undefined, t137320, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t137318, NM(128), SITE(83534), t137319, uint32_t(4)); }); });
return undefined;
}
// pillar 35746
Value w9254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61357 = get(self, NM(779), SITE(84407)); Value P15_61358 = get(self, NM(892), SITE(84408)); const Value t140150 = listOf(get(q2_61357, NM(191), SITE(84409))); Value uf_61359 = element(t140150, 0.0); Value vf_61360 = element(t140150, 1.0); const Value t140152 = listOf(({ const Value t140151 = get(q2_61357, NM(62), SITE(84410)); truthy(t140151) ? t140151 : listed({Value(9.0), Value(12.0)}); })); Value wf_61361 = element(t140152, 0.0); Value col_61362 = ({ const Value t140153 = get(q2_61357, NM(2902), SITE(84411)); truthy(t140153) ? t140153 : TX(70); }); double H7_61363 = (num(element(get(q2_61357, NM(13), SITE(84412)), 1.0)) - num(vf_61360)); Value fr_61364 = get(q2_61357, NM(386), SITE(84413)); Value base11_61365 = Value(function(w9255, "base11", 1, {uf_61359, self}, 2)); double grow3_61366 = (equal(get(q2_61357, NM(1078), SITE(84414)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61367 = Value(function(w9256, "side8", 1, {Value(H7_61363), base11_61365, vf_61360, self}, 2));
Value sh4_61368 = Value(function(w9258, "sh4", 2, {self}, 2)); Value ln_61369 = Value(function(w9261, "ln", 1, {self}, 2));
if (truthy(fr_61364)) {
{
(void)({ const Value t140154 = P15_61358; ({ const Value t140155[] = {({ const Value t140156[] = {({ const Value t140157[] = {Value(1.0), Value((-0.6))}; call(side8_61367, undefined, t140157, uint32_t(2)); }), ({ const Value t140158[] = {Value(1.0), element(fr_61364, 0.0)}; call(side8_61367, undefined, t140158, uint32_t(2)); })}; call(sh4_61368, undefined, t140156, uint32_t(2)); }), element(fr_61364, 1.0)}; invoke(t140154, NM(116), SITE(84415), t140155, uint32_t(2)); }); });
(void)({ const Value t140159 = P15_61358; ({ const Value t140160[] = {({ const Value t140161[] = {({ const Value t140162[] = {Value(1.0), element(fr_61364, 0.0)}; call(side8_61367, undefined, t140162, uint32_t(2)); })}; call(ln_61369, undefined, t140161, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t140159, NM(117), SITE(84416), t140160, uint32_t(4)); }); });
}
}
Value body3_61370 = ({ const Value t140163[] = {({ const Value t140164[] = {Value(0.0), Value(0.0), Value(grow3_61366)}; call(side8_61367, undefined, t140164, uint32_t(3)); }), ({ const Value t140165[] = {Value(1.0)}; call(side8_61367, undefined, t140165, uint32_t(1)); })}; call(sh4_61368, undefined, t140163, uint32_t(2)); });
(void)({ const Value t140166 = P15_61358; ({ const Value t140167[] = {body3_61370, col_61362}; invoke(t140166, NM(116), SITE(84417), t140167, uint32_t(2)); }); });
(void)({ const Value t140168 = P15_61358; ({ const Value t140169[] = {({ const Value t140170[] = {({ const Value t140171[] = {Value(0.5)}; call(side8_61367, undefined, t140171, uint32_t(1)); }), ({ const Value t140172[] = {Value(1.0)}; call(side8_61367, undefined, t140172, uint32_t(1)); })}; call(sh4_61368, undefined, t140170, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t140168, NM(116), SITE(84418), t140169, uint32_t(3)); }); });
Value c2_61371 = get(P15_61358, NM(186), SITE(84419));
(void)({ const Value t140173 = c2_61371; invoke(t140173, NM(35), SITE(84420), nullptr, uint32_t(0)); });
(void)({ const Value t140174 = c2_61371; ({ const Value t140175[] = {({ const Value t140176[] = {body3_61370}; construct(global(NM(274), SITE(84421)), t140176, uint32_t(1)); })}; invoke(t140174, NM(121), SITE(84422), t140175, uint32_t(1)); }); });
if (!equal(get(q2_61357, NM(1078), SITE(84423)), Value(0.0))) {
{
Value n3_61389 = add(vf_61360, Value(3.6)); double m3_61390 = (num(vf_61360) - 3.0);
(void)({ const Value t140177 = P15_61358; ({ const Value t140178[] = {body3_61370, Value(m3_61390), add(n3_61389, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140177, NM(127), SITE(84424), t140178, uint32_t(4)); }); });
(void)({ const Value t140179 = P15_61358; ({ const Value t140180[] = {glue({TX(89), Value(({ double t140181 = (num(uf_61359) - 6.0); (t140181 * num(get(self, NM(103), SITE(84425)))); })), TX(1), n3_61389, TX(69), Value(({ Value t140182 = add(add(uf_61359, wf_61361), Value(6.0)); (num(t140182) * num(get(self, NM(103), SITE(84426)))); })), TX(1), Value((num(n3_61389) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t140179, NM(117), SITE(84427), t140180, uint32_t(4)); }); });
}
}
(void)({ const Value t140183 = P15_61358; ({ const Value t140184[] = {({ const Value t140185[] = {({ const Value t140186[] = {Value(1.0)}; call(side8_61367, undefined, t140186, uint32_t(1)); })}; call(ln_61369, undefined, t140185, uint32_t(1)); }), Value((truthy(fr_61364) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t140183, NM(117), SITE(84428), t140184, uint32_t(4)); }); });
if (!truthy(fr_61364)) {
(void)({ const Value t140187 = P15_61358; ({ const Value t140188[] = {({ const Value t140189[] = {({ const Value t140190[] = {Value(1.0), Value((-1.3))}; call(side8_61367, undefined, t140190, uint32_t(2)); })}; call(ln_61369, undefined, t140189, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t140187, NM(117), SITE(84429), t140188, uint32_t(4)); }); });
}
(void)({ const Value t140191 = c2_61371; invoke(t140191, NM(40), SITE(84430), nullptr, uint32_t(0)); });
(void)({ const Value t140192 = P15_61358; ({ const Value t140193[] = {({ const Value t140194[] = {({ const Value t140195[] = {Value(0.0), Value(0.0), Value(grow3_61366)}; call(side8_61367, undefined, t140195, uint32_t(3)); })}; call(ln_61369, undefined, t140194, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140192, NM(117), SITE(84431), t140193, uint32_t(4)); }); });
(void)({ const Value t140196 = P15_61358; ({ const Value t140197[] = {({ const Value t140198[] = {listed({element(({ const Value t140199[] = {Value(0.0), Value(0.0), Value(grow3_61366)}; call(side8_61367, undefined, t140199, uint32_t(3)); }), 0.0), element(({ const Value t140200[] = {Value(1.0)}; call(side8_61367, undefined, t140200, uint32_t(1)); }), 0.0)})}; call(ln_61369, undefined, t140198, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140196, NM(117), SITE(84432), t140197, uint32_t(4)); }); });
return undefined;
}
// door 36481
Value w9307(const Call& c) { (void)c;     Value D11_61568 = c[0]; 
(void)({ const Value t141110 = D11_61568; ({ const Value t141111[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t141110, NM(117), SITE(84897), t141111, uint32_t(4)); }); });
(void)({ const Value t141112 = D11_61568; ({ const Value t141113[] = {({ const Value t141114 = D11_61568; ({ const Value t141115[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t141114, NM(488), SITE(84898), t141115, uint32_t(5)); }); }), TX(70)}; invoke(t141112, NM(116), SITE(84899), t141113, uint32_t(2)); }); });
(void)({ const Value t141116 = D11_61568; ({ const Value t141117[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t141116, NM(127), SITE(84900), t141117, uint32_t(3)); }); });
(void)({ const Value t141118 = D11_61568; ({ const Value t141119[] = {({ const Value t141120 = D11_61568; ({ const Value t141121[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141120, NM(15), SITE(84901), t141121, uint32_t(3)); }); }), TX(70)}; invoke(t141118, NM(116), SITE(84902), t141119, uint32_t(2)); }); });
(void)({ const Value t141122 = D11_61568; ({ const Value t141123[] = {({ const Value t141124 = D11_61568; ({ const Value t141125[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141124, NM(15), SITE(84903), t141125, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t141122, NM(48), SITE(84904), t141123, uint32_t(4)); }); });
(void)({ const Value t141126 = D11_61568; ({ const Value t141127[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t141126, NM(116), SITE(84905), t141127, uint32_t(4)); }); });
(void)({ const Value t141128 = D11_61568; ({ const Value t141129[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t141128, NM(127), SITE(84906), t141129, uint32_t(3)); }); });
(void)({ const Value t141130 = D11_61568; ({ const Value t141131[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141130, NM(116), SITE(84907), t141131, uint32_t(4)); }); });
(void)({ const Value t141132 = D11_61568; ({ const Value t141133[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t141132, NM(117), SITE(84908), t141133, uint32_t(5)); }); });
(void)({ const Value t141134 = D11_61568; ({ const Value t141135[] = {({ const Value t141136 = D11_61568; ({ const Value t141137[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t141136, NM(15), SITE(84909), t141137, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141134, NM(116), SITE(84910), t141135, uint32_t(2)); }); });
return undefined;
}
// door 36504
Value w9308(const Call& c) { (void)c;     Value D11_61569 = c[0]; Value P15_61570 = c[1]; Value far8_61571 = c[2]; 
if (truthy(far8_61571)) {
return undefined;
}
(void)({ const Value t141138 = D11_61569; ({ const Value t141139[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t141138, NM(117), SITE(84911), t141139, uint32_t(4)); }); });
(void)({ const Value t141140 = D11_61569; ({ const Value t141141[] = {({ const Value t141142 = D11_61569; ({ const Value t141143[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141142, NM(15), SITE(84912), t141143, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141140, NM(116), SITE(84913), t141141, uint32_t(2)); }); });
(void)({ const Value t141144 = D11_61569; ({ const Value t141145[] = {({ const Value t141146 = D11_61569; ({ const Value t141147[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141146, NM(15), SITE(84914), t141147, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t141144, NM(48), SITE(84915), t141145, uint32_t(4)); }); });
(void)({ const Value t141148 = D11_61569; ({ const Value t141149[] = {({ const Value t141150 = D11_61569; ({ const Value t141151[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t141150, NM(15), SITE(84916), t141151, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141148, NM(48), SITE(84917), t141149, uint32_t(4)); }); });
(void)({ const Value t141152 = D11_61569; ({ const Value t141153[] = {({ const Value t141154 = D11_61569; ({ const Value t141155[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t141154, NM(488), SITE(84918), t141155, uint32_t(5)); }); }), TX(70)}; invoke(t141152, NM(116), SITE(84919), t141153, uint32_t(2)); }); });
(void)({ const Value t141156 = D11_61569; ({ const Value t141157[] = {({ const Value t141158 = D11_61569; ({ const Value t141159[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t141158, NM(488), SITE(84920), t141159, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t141156, NM(116), SITE(84921), t141157, uint32_t(4)); }); });
(void)({ const Value t141160 = D11_61569; ({ const Value t141161[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t141160, NM(116), SITE(84922), t141161, uint32_t(4)); }); });
(void)({ const Value t141162 = D11_61569; ({ const Value t141163[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t141162, NM(117), SITE(84923), t141163, uint32_t(5)); }); });
return undefined;
}
// function 37491
Value w9365(const Call& c) { (void)c;   const double s2_61770 = num(c.fn->held_()[0]); const Value edge8_61773 = c.fn->held_()[1]; const Value f3_61772 = c.fn->held_()[2];  Value y_61786 = c[0]; 
return Value(((-s2_61770) * num(({ const Value t142266[] = {f3_61772, y_61786}; call(edge8_61773, undefined, t142266, uint32_t(2)); }))));
}
// to 37691
Value w9391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61880 = c[0]; 
double d_61881 = (num(t_61880) - num(({ const Value t142409 = get(self, NM(174), SITE(85598)); !t142409.none() ? t142409 : t_61880; })));
(void)({ const Value t142410 = t_61880; set(self, NM(174), t142410, SITE(85599)); t142410; });
(void)({ const double t142411 = (((d_61881 > 0.0) && (d_61881 < 0.3)) ? d_61881 : 0.0); set(self, NM(2649), Value(t142411), SITE(85600)); t142411; });
({ const Value t142412 = self; const Value t142414 = get(t142412, NM(126), SITE(85601)); const double t142415 = (num(t142414) + 1.0); set(t142412, NM(126), Value(t142415), SITE(85602)); t142415; });
if (less(get(get(self, NM(302), SITE(85603)), NM(111), SITE(85604)), Value(400.0), 1)) {
(void)({ const Value t142416 = get(self, NM(302), SITE(85605)); invoke(t142416, NM(478), SITE(85606), nullptr, uint32_t(0)); });
}
return self;
}
// beginPath 38613
Value w9419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1058 = (G.held_1059 = false));
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)({ const Value t142629 = get(G.P2_1043, NM(119), SITE(85747)); ({ const Value t142630[] = {self}; invoke(t142629, NM(467), SITE(85748), t142630, uint32_t(1)); }); });
return undefined;
}
// plain2 38799
Value w9443(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62077 = c[0]; 
(G.off_1051 = (G.off_1051 + 1.0));
(void)({ const Value t142709 = global(NM(539), SITE(85814)); ({ const Value t142710[] = {Value(1.0)}; invoke(t142709, NM(442), SITE(85815), t142710, uint32_t(1)); }); });
{ Finally fin_142711([&] {
(G.off_1051 = (G.off_1051 - 1.0));
(void)({ const Value t142712 = global(NM(539), SITE(85816)); ({ const Value t142713[] = {Value((-1.0))}; invoke(t142712, NM(442), SITE(85817), t142713, uint32_t(1)); }); });
});
{
return call(f3_62077, undefined, nullptr, uint32_t(0));
}
}
}
// near 39046
Value w9466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62200 = c[0]; Value b_62201 = c[1]; 
return ({ const Value t142950 = ({ const Value t142948 = self; ({ const Value t142949[] = {a2_62200, b_62201}; invoke(t142948, NM(100), SITE(86048), t142949, uint32_t(2)); }); }); ({ const Value t142951[] = {Value(function(w9467, "", 1, {}, 2))}; invoke(t142950, NM(73), SITE(86049), t142951, uint32_t(1)); }); });
}
// matAt 40212
Value w9557(const Call& c) { (void)c;     Value K2_62750 = c[0]; Value z_62751 = c[1]; 
const Value t144360 = K2_62750; needObject(t144360); Value css12_62752 = get(t144360, NM(479), SITE(86916)); Value mixc18_62753 = get(t144360, NM(480), SITE(86917)); Value L5_62754 = get(t144360, NM(207), SITE(86918)); double dark5_62755 = (0.5 * (1.0 - num(get(L5_62754, NM(502), SITE(86919))))); Value mat5_62756 = Value(function(w9558, "mat5", 1, {css12_62752, mixc18_62753, K2_62750, z_62751, L5_62754, Value(dark5_62755)}, 2));
(void)({ const Value t144361 = Value(function(w9559, "", 1, {K2_62750, mat5_62756, css12_62752, mixc18_62753, z_62751, L5_62754, Value(dark5_62755)}, 2)); set(mat5_62756, NM(501), t144361, SITE(86920)); t144361; });
return mat5_62756;
}
// rimOf 40921
Value w9617(const Call& c) { (void)c;     Value S44_63107 = c[0]; 
return (truthy(get(S44_63107, NM(166), SITE(87537))) ? listed({listed({get(S44_63107, NM(60), SITE(87513)), get(S44_63107, NM(1096), SITE(87514))}), listed({get(S44_63107, NM(60), SITE(87515)), ({ Value t145276 = get(S44_63107, NM(1095), SITE(87516)); add(t145276, get(S44_63107, NM(166), SITE(87517))); })}), listed({({ Value t145277 = get(S44_63107, NM(60), SITE(87518)); add(t145277, get(S44_63107, NM(166), SITE(87519))); }), get(S44_63107, NM(1095), SITE(87520))}), listed({Value(({ Value t145278 = get(S44_63107, NM(129), SITE(87521)); (num(t145278) - num(get(S44_63107, NM(166), SITE(87522)))); })), get(S44_63107, NM(1095), SITE(87523))}), listed({get(S44_63107, NM(129), SITE(87524)), ({ Value t145279 = get(S44_63107, NM(1095), SITE(87525)); add(t145279, get(S44_63107, NM(166), SITE(87526))); })}), listed({get(S44_63107, NM(129), SITE(87527)), get(S44_63107, NM(1096), SITE(87528))})}) : listed({listed({get(S44_63107, NM(60), SITE(87529)), get(S44_63107, NM(1096), SITE(87530))}), listed({get(S44_63107, NM(60), SITE(87531)), get(S44_63107, NM(1095), SITE(87532))}), listed({get(S44_63107, NM(129), SITE(87533)), get(S44_63107, NM(1095), SITE(87534))}), listed({get(S44_63107, NM(129), SITE(87535)), get(S44_63107, NM(1096), SITE(87536))})}));
}
// id 40953
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value p_63129 = c[0]; 
return ({ const Value t145310[] = {Value((Jround((num(p_63129) * 58.2)) * 100.0)), TX(2884)}; call(G.dots_1192, undefined, t145310, uint32_t(2)); });
}
// face7 41362
Value f9713(double q2_63381, Value fill_63382, Value c2_63371, Value l_63369) { 
(void)({ const Value t145891 = c2_63371; invoke(t145891, NM(119), SITE(87914), nullptr, uint32_t(0)); });
(void)({ const Value t145892 = l_63369; ({ const Value t145893[] = {Value(function(w9714, "", 2, {c2_63371, Value(q2_63381)}, 2))}; invoke(t145892, NM(21), SITE(87915), t145893, uint32_t(1)); }); });
(void)({ const Value t145894 = c2_63371; invoke(t145894, NM(277), SITE(87916), nullptr, uint32_t(0)); });
(void)({ const Value t145895 = fill_63382; set(c2_63371, NM(27), t145895, SITE(87917)); t145895; });
(void)({ const Value t145896 = c2_63371; invoke(t145896, NM(204), SITE(87918), nullptr, uint32_t(0)); });
return undefined;
}
// function 41492
Value w9734(const Call& c) { (void)c;     Value y_63479 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63479) - 3.9) * 1.02))), y_63479}), listed({Value((14.9 - ((num(y_63479) - 3.9) * 1.02))), y_63479})});
}
// smock 44075
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64641 = c[0]; Value i_64642 = c[1]; Value T6_64643 = c[2]; 
Value P15_64644 = f419(K2_64641, T6_64643, made(SHAPE(1523), {Value(0.2)})); Value w_64645 = (less(({ const Value t149619 = T6_64643; ({ const Value t149620[] = {Value(1.0)}; invoke(t149619, NM(61), SITE(90482), t149620, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64646 = ({ const Value t149621 = K2_64641; ({ const Value t149622[] = {add(TX(11725), get(i_64642, NM(103), SITE(90483))), Value((num(({ const Value t149623[] = {({ const Value t149624 = get(get(K2_64641, NM(504), SITE(90484)), NM(541), SITE(90485)); truthy(t149624) ? t149624 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149623, uint32_t(3)); })) * 0.09))}; invoke(t149621, NM(610), SITE(90486), t149622, uint32_t(2)); }); }); bool go4_64647 = less(get(get(K2_64641, NM(504), SITE(90487)), NM(608), SITE(90488)), Value((-9.0)), 1);
(void)({ const Value t149625 = P15_64644; ({ const Value t149626[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149625, NM(488), SITE(90489), t149626, uint32_t(5)); }); });
(void)({ const Value t149627 = P15_64644; ({ const Value t149628[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64642, NM(516), SITE(90490))}; invoke(t149627, NM(495), SITE(90491), t149628, uint32_t(9)); }); });
(void)({ const Value t149629 = P15_64644; ({ const Value t149630[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149629, NM(488), SITE(90492), t149630, uint32_t(5)); }); });
(void)({ const Value t149631 = P15_64644; ({ const Value t149632[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64645}; invoke(t149631, NM(487), SITE(90493), t149632, uint32_t(2)); }); });
(void)({ const Value t149633 = P15_64644; ({ const Value t149634[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149633, NM(215), SITE(90494), t149634, uint32_t(2)); }); });
(void)({ const Value t149635 = P15_64644; ({ const Value t149636[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149635, NM(487), SITE(90495), t149636, uint32_t(2)); }); });
if (less(get(K2_64641, NM(559), SITE(90496)), Value(0.4), 1)) {
(void)({ const Value t149637 = P15_64644; ({ const Value t149638[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149639 = P15_64644; ({ const Value t149640[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149639, NM(491), SITE(90497), t149640, uint32_t(1)); }); }), Value(false)}; invoke(t149637, NM(487), SITE(90498), t149638, uint32_t(3)); }); });
}
(void)({ const Value t149641 = P15_64644; ({ const Value t149642[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64642, NM(516), SITE(90499)), Value(1.0))}; invoke(t149641, NM(495), SITE(90500), t149642, uint32_t(9)); }); });
(void)({ const Value t149643 = P15_64644; ({ const Value t149644[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64644, NM(190), SITE(90501)), Value(0.7)}; invoke(t149643, NM(210), SITE(90502), t149644, uint32_t(3)); }); });
Value l_64648 = Value(array()); Value s2_64649 = Value(array());
{ double e_64650 = 0.0;
for (; (e_64650 < 4.0); (e_64650 = (e_64650 + 1.0))) {
{
Value q2_64651 = add((go4_64647 ? t_64646 : Value(0.6)), Value(((e_64650 * M_PI) / 2.0))); double u_64652 = std::cos(num(q2_64651)); double v_64653 = std::sin(num(q2_64651));
(void)({ const Value t149646 = l_64648; ({ const Value t149647[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64652 * 12.0)), Value((17.0 + (v_64653 * 12.0)))})})}; invoke(t149646, NM(2), SITE(90503), t149647, uint32_t(1)); }); });
{ double k_64654 = 0.0;
for (; (k_64654 <= 6.0); (k_64654 = (k_64654 + 1.0))) {
{
double r4_64655 = (2.6 + (k_64654 * 1.55));
(void)({ const Value t149649 = s2_64649; ({ const Value t149650[] = {listed({listed({Value((u_64652 * r4_64655)), Value((17.0 + (v_64653 * r4_64655)))}), listed({Value(((u_64652 * r4_64655) - (v_64653 * 1.9))), Value(((17.0 + (v_64653 * r4_64655)) + (u_64652 * 1.9)))})})}; invoke(t149649, NM(2), SITE(90504), t149650, uint32_t(1)); }); });
}
} }
(void)({ const Value t149651 = s2_64649; ({ const Value t149652[] = {listed({listed({Value(((u_64652 * 2.6) - (v_64653 * 1.9))), Value(((17.0 + (v_64653 * 2.6)) + (u_64652 * 1.9)))}), listed({Value(((u_64652 * 11.9) - (v_64653 * 1.9))), Value(((17.0 + (v_64653 * 11.9)) + (u_64652 * 1.9)))})})}; invoke(t149651, NM(2), SITE(90505), t149652, uint32_t(1)); }); });
}
} }
(void)({ const Value t149653 = P15_64644; ({ const Value t149654[] = {s2_64649, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64643, NM(302), SITE(90506))))))}; invoke(t149653, NM(210), SITE(90507), t149654, uint32_t(3)); }); });
(void)({ const Value t149655 = P15_64644; ({ const Value t149656[] = {l_64648, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64643, NM(302), SITE(90508))))))}; invoke(t149655, NM(210), SITE(90509), t149656, uint32_t(3)); }); });
(void)({ const Value t149657 = P15_64644; ({ const Value t149658[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149657, NM(349), SITE(90510), t149658, uint32_t(4)); }); });
return undefined;
}
// onionchurch 44117
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64663 = c[0]; Value i_64664 = c[1]; Value T6_64665 = c[2]; 
(void)({ Value t149686 = get(T6_64665, NM(481), SITE(90527)); Value t149687 = add(get(T6_64665, NM(8), SITE(90528)), Value(1.0)); double t149688 = (num(get(T6_64665, NM(302), SITE(90529))) * 1.16); f542(K2_64663, t149686, t149687, Value(t149688), made(SHAPE(1558), {get(i_64664, NM(516), SITE(90530)), Value(true), get(T6_64665, NM(484), SITE(90531)), get(T6_64665, NM(49), SITE(90532))})); });
Value P15_64666 = f419(K2_64663, T6_64665, made(SHAPE(1523), {Value(1.0)}));
(void)({ const Value t149689 = P15_64666; ({ const Value t149690[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1035, Value(1.5)}; invoke(t149689, NM(282), SITE(90533), t149690, uint32_t(8)); }); });
(void)({ const Value t149691 = P15_64666; ({ const Value t149692[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64664, NM(516), SITE(90534))}; invoke(t149691, NM(495), SITE(90535), t149692, uint32_t(9)); }); });
(void)({ const Value t149693 = P15_64666; ({ const Value t149694[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t149693, NM(488), SITE(90536), t149694, uint32_t(5)); }); });
(void)({ const Value t149695 = P15_64666; ({ const Value t149696[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64664, NM(516), SITE(90537))), 5.0))}; invoke(t149695, NM(500), SITE(90538), t149696, uint32_t(5)); }); });
(void)({ const Value t149697 = P15_64666; ({ const Value t149698[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t149697, NM(500), SITE(90539), t149698, uint32_t(5)); }); });
return undefined;
}
// quay 45288
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65412 = c[0]; Value l_65413 = c[1]; Value T6_65414 = c[2]; 
Value P15_65415 = f419(K2_65412, made(SHAPE(76), {get(element(l_65413, 0.0), NM(7), SITE(91803)), get(element(l_65413, 0.0), NM(8), SITE(91804)), get(T6_65414, NM(302), SITE(91805)), ({ const Value t151843[] = {K2_65412, get(T6_65414, NM(522), SITE(91806))}; call(G.near22_1344, undefined, t151843, uint32_t(2)); }), get(T6_65414, NM(190), SITE(91807)), get(T6_65414, NM(61), SITE(91808))}), undefined);
double a2_65416 = ({ get(element(l_65413, 0.0), NM(7), SITE(91809)); (0.0); }); double w_65417 = ({ double t151847 = ({ Value t151846 = get(({ const Value t151844 = l_65413; ({ const Value t151845[] = {Value((-1.0))}; invoke(t151844, NM(81), SITE(91810), t151845, uint32_t(1)); }); }), NM(7), SITE(91811)); (num(t151846) - num(get(element(l_65413, 0.0), NM(7), SITE(91812)))); }); (t151847 / num(get(T6_65414, NM(302), SITE(91813)))); });
(void)({ a2_65416; undefined; });
(void)({ const Value t151848 = P15_65415; ({ const Value t151849[] = {({ Arr* t151850 = array(3); t151850->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65417), Value(1.0)})})); t151850->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65417), Value(0.55)})})); spread(t151850, ({ const Value t151851 = l_65413; ({ const Value t151852[] = {Value(function(w10009, "", 1, {l_65413, T6_65414}, 2))}; invoke(t151851, NM(16), SITE(91814), t151852, uint32_t(1)); }); })); Value{t151850}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t151848, NM(210), SITE(91815), t151849, uint32_t(3)); }); });
for (Walk t151853(l_65413); t151853.next();) { Value p_65419 = t151853.now();
if ((Jmod(num(get(p_65419, NM(532), SITE(91816))), 6.0) == 2.0)) {
{
double u_65420 = ({ double t151855 = ({ Value t151854 = get(p_65419, NM(7), SITE(91817)); (num(t151854) - num(get(element(l_65413, 0.0), NM(7), SITE(91818)))); }); (t151855 / num(get(T6_65414, NM(302), SITE(91819)))); });
(void)({ const Value t151856 = P15_65415; ({ const Value t151857[] = {listed({listed({listed({Value(u_65420), Value(0.0)}), listed({Value(u_65420), Value(6.0)})}), listed({listed({Value(u_65420), Value(6.0)}), listed({Value((u_65420 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t151856, NM(210), SITE(91820), t151857, uint32_t(3)); }); });
(void)({ const Value t151858 = P15_65415; ({ const Value t151859[] = {Value((u_65420 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t151858, NM(488), SITE(91821), t151859, uint32_t(5)); }); });
(void)({ const Value t151860 = P15_65415; ({ const Value t151861[] = {Value((u_65420 + 1.3)), Value(5.9), Value(2.6), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t151860, NM(133), SITE(91822), t151861, uint32_t(6)); }); });
(void)({ const Value t151862 = P15_65415; ({ const Value t151863[] = {Value((u_65420 + 1.3)), Value(5.9), Value(3.0), G.WARM3_1031, Value(0.26), Value(0.4)}; invoke(t151862, NM(498), SITE(91823), t151863, uint32_t(6)); }); });
}
}
}
return undefined;
}
// heap 46325
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65682 = c[0]; Value a2_65683 = c[1]; Value b_65684 = c[2]; Value n3_65685 = c[3]; Value cols3_65686 = c[4]; Value t152290 = c[5]; if (t152290.undef()) t152290 = Value(0.16); Value s2_65687 = t152290; 
{ double e_65688 = 0.0;
for (; less(Value(e_65688), n3_65685, 0); (e_65688 = (e_65688 + 1.0))) {
(void)({ const Value t152292 = P15_65682; ({ const Value t152293[] = {add(a2_65683, Value((num(({ const Value t152294[] = {Value(e_65688), n3_65685}; call(G.hash_268, undefined, t152294, uint32_t(2)); })) * num(b_65684)))), Value((0.35 + (0.35 * num(({ const Value t152295[] = {Value(e_65688), n3_65685, Value(2.0)}; call(G.hash_268, undefined, t152295, uint32_t(3)); }))))), s2_65687, element(cols3_65686, ({ double t152296 = e_65688; Jmod(t152296, num(lengthOf(cols3_65686, SITE(92117)))); })), Value(false)}; invoke(t152292, NM(349), SITE(92118), t152293, uint32_t(5)); }); });
} }
return undefined;
}
// beachboat 46435
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65733 = c[0]; Value q2_65734 = c[1]; Value T6_65735 = c[2]; 
Value P15_65736 = f419(K2_65733, T6_65735, made(SHAPE(273), {Value((less(({ const Value t152461 = T6_65735; ({ const Value t152462[] = {Value(1.0)}; invoke(t152461, NM(61), SITE(92227), t152462, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65737 = ({ Value t152465 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152465, double(i32((num(({ const Value t152463 = T6_65735; ({ const Value t152464[] = {Value(2.0)}; invoke(t152463, NM(61), SITE(92228), t152464, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152466 = T6_65735; ({ const Value t152467[] = {get(T6_65735, NM(7), SITE(92229)), get(T6_65735, NM(8), SITE(92230)), Value(4.0)}; invoke(t152466, NM(239), SITE(92231), t152467, uint32_t(3)); }); });
(void)({ const Value t152468 = P15_65736; ({ const Value t152469[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65737}; invoke(t152468, NM(487), SITE(92232), t152469, uint32_t(2)); }); });
(void)({ const Value t152470 = P15_65736; ({ const Value t152471[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152470, NM(210), SITE(92233), t152471, uint32_t(3)); }); });
(void)({ const Value t152472 = P15_65736; ({ const Value t152473[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152472, NM(488), SITE(92234), t152473, uint32_t(5)); }); });
(void)({ const Value t152474 = P15_65736; ({ const Value t152475[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65736, NM(190), SITE(92235)), Value(0.9)}; invoke(t152474, NM(210), SITE(92236), t152475, uint32_t(3)); }); });
(void)({ const Value t152476 = P15_65736; ({ const Value t152477[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152476, NM(487), SITE(92237), t152477, uint32_t(2)); }); });
{ double e_65738 = 0.0;
for (; (e_65738 < 4.0); (e_65738 = (e_65738 + 1.0))) {
(void)({ const Value t152479 = P15_65736; ({ const Value t152480[] = {({ Arr* t152481 = array(2); t152481->push(listed({listed({Value((5.4 + (e_65738 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65738 * 1.4))), Value(2.0)})})); spread(t152481, ((e_65738 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65738 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65738 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65738 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152481}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152479, NM(210), SITE(92238), t152480, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152482[] = {K2_65733}; call(G.out_1386, undefined, t152482, uint32_t(1)); }))) {
(void)({ const Value t152483[] = {K2_65733, q2_65734, Value(5.6), made(SHAPE(1579), {TX(1080), TX(11721), Value(1.0), Value(3.0), TX(843)})}; call(G.one4_1388, undefined, t152483, uint32_t(4)); });
}
return undefined;
}
// function 49341
Value w10292(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66690 = c.fn->held_()[0]; const Value b_66691 = c.fn->held_()[1];  Value i_66692 = c[0]; 
return Value((((equal(get(i_66692, NM(83), SITE(93599)), TX(54)) || equal(get(i_66692, NM(83), SITE(93600)), TX(55))) && ({ Value t154611 = get(i_66692, NM(103), SITE(93601)); less(t154611, Value((num(a2_66690) - G.APART_1554)), 1); })) && ({ Value t154612 = get(i_66692, NM(103), SITE(93602)); less(t154612, add(b_66691, Value(G.APART_1554)), 0); })));
}
// cut3 49607
Value w10302(const Call& c) { (void)c;   Box* R6_66733 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_66748 = c[0]; Value b_66749 = c[1]; 
(void)(R6_66733->v = ({ const Value t154741 = R6_66733->v; ({ const Value t154742[] = {Value(function(w10303, "", 1, {b_66749, a2_66748}, 2))}; invoke(t154741, NM(206), SITE(93708), t154742, uint32_t(1)); }); }));
return undefined;
}
// yard 51512
Value w10461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_67346 = c[0]; Value z_67347 = c[1]; 
(void)({ const Value t155733 = g_67346; Value t155732 = get(t155733, NM(80), SITE(94331)); if (t155732.none()) { t155732 = get(g_67346, NM(516), SITE(94333)); set(t155733, NM(80), t155732, SITE(94332)); } t155732; });
return ({ const Value t155734 = self; ({ const Value t155735[] = {made(SHAPE(1622), {get(g_67346, NM(152), SITE(94334)), get(g_67346, NM(85), SITE(94335)), get(g_67346, NM(80), SITE(94336)), get(g_67346, NM(103), SITE(94337)), Value(0.0), Value(1.0), z_67347}), ({ const Value t155736 = self; ({ const Value t155737[] = {({ const Value t155738[] = {get(get(self, NM(1262), SITE(94338)), NM(2090), SITE(94339)), ({ const Value t155739 = self; invoke(t155739, NM(1391), SITE(94340), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155738, uint32_t(2)); })}; invoke(t155736, NM(1445), SITE(94341), t155737, uint32_t(1)); }); }), TX(3123)}; invoke(t155734, NM(2966), SITE(94342), t155735, uint32_t(3)); }); });
}
// nozzle 52283
Value w10538(const Call& c) { (void)c;     Value off3_67672 = c[0]; 
return Value((less(off3_67672, Value(11.8), 0) ? 18.95 : 17.35));
}
// horn 52830
Value w10598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67937 = c[0]; Value E2_67938 = c[1]; Value tm_67939 = c[2]; Value st6_67940 = c[3]; 
Value T6_67941 = get(self, NM(807), SITE(95970));
if (truthy(({ const bool t157315 = (equal(E2_67938, T6_67941) || !equal(M7_67937, T6_67941)); t157315 ? Value(t157315) : get(st6_67940, NM(442), SITE(95971)); }))) {
return undefined;
}
Value e_67942 = ({ const Value t157316 = get(self, NM(2251), SITE(95972)); ({ const Value t157317[] = {E2_67938}; invoke(t157316, NM(75), SITE(95973), t157317, uint32_t(1)); }); });
if (!truthy(e_67942)) {
(void)({ const Value t157318 = get(self, NM(2251), SITE(95974)); ({ const Value t157319[] = {E2_67938, (e_67942 = made(SHAPE(1646), {get(T6_67941, NM(507), SITE(95975)), Value(0.0)}))}; invoke(t157318, NM(76), SITE(95976), t157319, uint32_t(2)); }); });
}
if (((less(tm_67939, Value(1.55), 0) && !truthy(get(e_67942, NM(2253), SITE(95977)))) && less(get(T6_67941, NM(143), SITE(95978)), Value(0.3), 1))) {
{
(void)({ const double t157320 = 1.0; set(e_67942, NM(2253), Value(t157320), SITE(95979)); t157320; });
bool sc_67943 = equal(({ Value t157322; t157322 = ({ const Value t157323 = get(self, NM(1254), SITE(95980)); if (t157323.none()) goto L157321; get(t157323, NM(171), SITE(95981)); }); L157321: t157322; }), E2_67938);
if (((sc_67943 || less(({ const Value t157324 = self; invoke(t157324, NM(1391), SITE(95982), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t157326 = get(T6_67941, NM(507), SITE(95983)); less(t157326, ({ const Value t157325 = get(self, NM(2595), SITE(95984)); truthy(t157325) ? t157325 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t157327 = get(T6_67941, NM(1454), SITE(95985)); ({ const Value t157328[] = {E2_67938, ({ const Value t157329 = get(T6_67941, NM(1454), SITE(95986)); ({ const Value t157330[] = {Value((sc_67943 ? 2.0 : 1.0))}; invoke(t157329, NM(1445), SITE(95987), t157330, uint32_t(1)); }); }), TX(5328)}; invoke(t157327, NM(2966), SITE(95988), t157328, uint32_t(3)); }); });
(void)({ const Value t157331 = add(get(T6_67941, NM(507), SITE(95989)), Value(2.0)); set(self, NM(2595), t157331, SITE(95990)); t157331; });
if (less(({ const Value t157332 = self; invoke(t157332, NM(1391), SITE(95991), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t157333 = get(get(T6_67941, NM(1454), SITE(95992)), NM(2177), SITE(95993)); ({ const Value t157334[] = {made(SHAPE(1623), {E2_67938, Value((Jmax(0.2, num(tm_67939)) + 0.45)), Value(function(w10599, "do", 1, {T6_67941}, 2))})}; invoke(t157333, NM(2), SITE(95994), t157334, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// ask 53791
Value w10692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68444 = c[0]; 
Value T6_68445 = get(self, NM(807), SITE(97072)); Value s2_68446 = get(T6_68445, NM(103), SITE(97073)); Value v_68447 = get(T6_68445, NM(296), SITE(97074));
if (truthy(({ const Value t158436 = ({ const bool t158435 = less(side8_68444, Value(0.0), 1); !t158435 ? Value(t158435) : get(self, NM(3030), SITE(97075)); }); !truthy(t158436) ? t158436 : Value(!equal(get(self, NM(152), SITE(97076)), null)); }))) {
{
if (truthy(get(self, NM(3045), SITE(97077)))) {
{
(void)({ const bool t158437 = false; set(self, NM(3045), Value(t158437), SITE(97078)); t158437; });
if (({ Value t158446 = get(T6_68445, NM(143), SITE(97079)); less(t158446, add(({ Value t158445 = ({ Value t158442 = get(self, NM(152), SITE(97080)); add(t158442, ({ const Value t158441 = ({ Value t158439; t158439 = ({ const Value t158440 = get(self, NM(779), SITE(97081)); if (t158440.none()) goto L158438; get(t158440, NM(126), SITE(97082)); }); L158438: t158439; }); !t158441.none() ? t158441 : get(self, NM(126), SITE(97083)); })); }); add(t158445, ({ const Value t158443 = self; ({ const Value t158444[] = {Value(99.0)}; invoke(t158443, NM(440), SITE(97084), t158444, uint32_t(1)); }); })); }), Value(0.15)), 1); })) {
return Value(true);
}
}
}
(void)({ const bool t158447 = false; set(self, NM(3030), Value(t158447), SITE(97085)); t158447; });
(void)({ const double t158450 = (num(({ const Value t158448 = self; ({ const Value t158449[] = {s2_68446, v_68447}; invoke(t158448, NM(1893), SITE(97086), t158449, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158450), SITE(97087)); t158450; });
return Value(true);
}
}
if (less(side8_68444, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(97088)), null)) {
{
bool ok2_68448 = less(get(self, NM(117), SITE(97089)), Value(0.0), 1);
(void)({ const double t158451 = Jmax(0.0, (num(get(self, NM(117), SITE(97090))) - 1.0)); set(self, NM(117), Value(t158451), SITE(97091)); t158451; });
return Value(ok2_68448);
}
}
if (less(get(self, NM(152), SITE(97092)), Value(0.0), 1)) {
{
({ const Value t158452 = self; const Value t158454 = get(t158452, NM(152), SITE(97093)); const double t158455 = (num(t158454) - 1.0); set(t158452, NM(152), Value(t158455), SITE(97094)); t158455; });
return Value(true);
}
}
if (truthy(get(self, NM(629), SITE(97095)))) {
return Value(false);
}
(void)({ const Value t158456 = null; set(self, NM(152), t158456, SITE(97096)); t158456; });
(void)({ const double t158457 = Jmax(0.0, (num(get(self, NM(126), SITE(97097))) - 1.0)); set(self, NM(117), Value(t158457), SITE(97098)); t158457; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(97099)), null)) {
{
if (({ Value t158460 = add(get(self, NM(152), SITE(97100)), Value(1.0)); less(t158460, ({ const Value t158458 = self; ({ const Value t158459[] = {s2_68446, v_68447}; invoke(t158458, NM(1893), SITE(97101), t158459, uint32_t(2)); }); }), 3); })) {
{
if (truthy(get(self, NM(629), SITE(97102)))) {
return Value(false);
}
if (truthy(get(self, NM(3030), SITE(97103)))) {
{
if (truthy(({ const Value t158468 = get(self, NM(3045), SITE(97104)); truthy(t158468) ? t158468 : Value(({ Value t158467 = (truthy(get(self, NM(459), SITE(97107))) ? ({ const Value t158461 = self; ({ const Value t158462[] = {s2_68446, v_68447}; invoke(t158461, NM(615), SITE(97105), t158462, uint32_t(2)); }); }) : ({ const Value t158463 = self; ({ const Value t158464[] = {s2_68446, v_68447}; invoke(t158463, NM(611), SITE(97106), t158464, uint32_t(2)); }); })); less(t158467, add(({ const Value t158465 = self; ({ const Value t158466[] = {Value(99.0)}; invoke(t158465, NM(440), SITE(97108), t158466, uint32_t(1)); }); }), Value(0.15)), 0); })); }))) {
return Value(false);
}
return Value(({ const bool t158469 = true; set(self, NM(3045), Value(t158469), SITE(97109)); t158469; }));
}
}
(void)({ const bool t158470 = false; set(self, NM(3045), Value(t158470), SITE(97110)); t158470; });
(void)({ const Value t158473 = ({ const Value t158471 = self; ({ const Value t158472[] = {s2_68446, (truthy(get(self, NM(459), SITE(97111))) ? Value((num(v_68447) * 0.5)) : v_68447)}; invoke(t158471, NM(611), SITE(97112), t158472, uint32_t(2)); }); }); set(self, NM(62), t158473, SITE(97113)); t158473; });
if (({ Value t158474 = get(self, NM(62), SITE(97114)); less(t158474, Value((G.SLIM_1814 + 0.08)), 0); })) {
{
(void)({ const Value t158475 = get(T6_68445, NM(507), SITE(97115)); set(self, NM(2059), t158475, SITE(97116)); t158475; });
return Value(false);
}
}
(void)({ const Value t158481 = ({ const Value t158476 = self; ({ const Value t158477[] = {(truthy(get(self, NM(459), SITE(97119))) ? Value(({ double t158480 = (G.SLIM_1814 + 0.08); Jmax(t158480, num(({ const Value t158478 = self; ({ const Value t158479[] = {s2_68446, v_68447}; invoke(t158478, NM(615), SITE(97117), t158479, uint32_t(2)); }); }))); })) : get(self, NM(62), SITE(97118)))}; invoke(t158476, NM(440), SITE(97120), t158477, uint32_t(1)); }); }); set(self, NM(62), t158481, SITE(97121)); t158481; });
(void)({ const bool t158482 = true; set(self, NM(3030), Value(t158482), SITE(97122)); t158482; });
({ const Value t158483 = get(self, NM(1973), SITE(97123)); const Value t158485 = get(t158483, NM(3044), SITE(97124)); const double t158486 = (num(t158485) + 1.0); set(t158483, NM(3044), Value(t158486), SITE(97125)); t158486; });
return Value(true);
}
}
({ const Value t158487 = self; const Value t158489 = get(t158487, NM(152), SITE(97126)); const double t158490 = (num(t158489) + 1.0); set(t158487, NM(152), Value(t158490), SITE(97127)); t158490; });
return Value(true);
}
}
if (({ Value t158491 = get(self, NM(117), SITE(97128)); less(t158491, Value((num(get(self, NM(126), SITE(97129))) - 1.0)), 0); })) {
{
({ const Value t158492 = self; const Value t158494 = get(t158492, NM(117), SITE(97130)); const double t158495 = (num(t158494) + 1.0); set(t158492, NM(117), Value(t158495), SITE(97131)); t158495; });
return Value(true);
}
}
if (!equal(({ const Value t158496 = self; ({ const Value t158497[] = {s2_68446, ({ const Value t158498 = self; ({ const Value t158499[] = {v_68447, Value(1.35)}; invoke(t158498, NM(656), SITE(97132), t158499, uint32_t(2)); }); })}; invoke(t158496, NM(740), SITE(97133), t158497, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t158500 = get(T6_68445, NM(507), SITE(97134)); set(self, NM(1291), t158500, SITE(97135)); t158500; });
return Value(false);
}
}
(void)({ const double t158501 = 0.0; set(self, NM(152), Value(t158501), SITE(97136)); t158501; });
return Value(true);
}
// frame 54698
Value w10748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68864 = c[0]; Value v_68865 = c[1]; Value off3_68866 = c[2]; 
Value T6_68867 = get(self, NM(807), SITE(98533)); Value m3_68868 = ({ const Value t159822[] = {T6_68867}; call(G.mine2_1791, undefined, t159822, uint32_t(1)); }); Value was_68869 = get(self, NM(8), SITE(98534));
(void)({ const Value t159823 = get(m3_68868, NM(8), SITE(98535)); set(self, NM(8), t159823, SITE(98536)); t159823; });
if ((!equal(was_68869, null) && less(dt_68864, Value(0.0), 1))) {
(void)({ const Value t159824 = self; const Value t159826 = get(t159824, NM(125), SITE(98537)); const Value t159827 = add(t159826, Value(({ double t159830 = ({ Value t159829 = ({ const Value t159828[] = {Value(((num(get(m3_68868, NM(8), SITE(98538))) - num(was_68869)) / num(dt_68864))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t159828, uint32_t(3)); }); (num(t159829) - num(get(self, NM(125), SITE(98539)))); }); (t159830 * Jmin(1.0, (num(dt_68864) * 6.0))); }))); set(t159824, NM(125), t159827, SITE(98540)); t159827; });
}
if (truthy(({ const bool t159832 = less(get(T6_68867, NM(224), SITE(98541)), Value(6.0), 1); t159832 ? Value(t159832) : ({ const Value t159831 = off3_68866; !truthy(t159831) ? t159831 : Value(!less(get(T6_68867, NM(224), SITE(98542)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t159834 = ({ const double t159833 = G.GONE_1829; set(self, NM(1322), Value(t159833), SITE(98543)); t159833; }); set(self, NM(12), Value(t159834), SITE(98544)); t159834; });
(void)({ const bool t159835 = false; set(self, NM(1163), Value(t159835), SITE(98545)); t159835; });
return undefined;
}
}
(void)({ const double t159839 = ({ Value t159838 = ({ Value t159837 = get(m3_68868, NM(4), SITE(98546)); add(t159837, Value(({ Value t159836 = get(m3_68868, NM(140), SITE(98547)); (num(t159836) * std::fabs(std::sin(num(get(m3_68868, NM(60), SITE(98548)))))); }))); }); (num(t159838) - num(get(m3_68868, NM(8), SITE(98549)))); }); set(self, NM(12), Value(t159839), SITE(98550)); t159839; });
(void)({ const double t159843 = ({ double t159842 = ({ Value t159840 = get(self, NM(12), SITE(98551)); (num(t159840) - (2.0 * num(get(m3_68868, NM(4), SITE(98552))))); }); (t159842 - ({ double t159841 = (2.0 * num(get(m3_68868, NM(140), SITE(98553)))); (t159841 * std::fabs(std::sin(num(get(m3_68868, NM(60), SITE(98554)))))); })); }); set(self, NM(526), Value(t159843), SITE(98555)); t159843; });
(void)({ const double t159846 = ({ Value t159845 = get(self, NM(12), SITE(98556)); Jmax(num(t159845), Jmin(1.0, num(({ Value t159844 = get(self, NM(12), SITE(98557)); add(t159844, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(98558))))) * 1.4))); })))); }); set(self, NM(1322), Value(t159846), SITE(98559)); t159846; });
(void)({ const Value t159848 = ((std::fabs(num(v_68865)) < 0.05) ? add(({ const Value t159847 = get(self, NM(1851), SITE(98560)); truthy(t159847) ? t159847 : Value(0.0); }), dt_68864) : Value(0.0)); set(self, NM(1851), t159848, SITE(98561)); t159848; });
(void)({ const bool t159849 = ((less(v_68865, Value(7.0), 0) || less(get(T6_68867, NM(143), SITE(98562)), Value((-0.35)), 0)) || less(get(T6_68867, NM(224), SITE(98563)), Value(0.05), 1)); set(self, NM(1163), Value(t159849), SITE(98564)); t159849; });
return undefined;
}
// need 54713
Value w10749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68870 = c[0]; Value t159850 = c[1]; if (t159850.undef()) t159850 = Value((truthy(({ const Value t159851[] = {o_68870}; call(G.heavy_1831, undefined, t159851, uint32_t(1)); })) ? (G.AIR4_1827 + 0.1) : G.AIR4_1827)); Value air_68871 = t159850; 
return Value(({ Value t159854 = add(({ Value t159853 = get(self, NM(1322), SITE(98565)); add(t159853, ({ const Value t159852[] = {o_68870}; call(G.halfOf_1802, undefined, t159852, uint32_t(1)); })); }), air_68871); (num(t159854) / G.LANE4_1825); }));
}
// back_ 55376
Value w10811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69155 = c[0]; 
return ({ Value t160760 = ({ Value t160758 = ({ Value t160757 = get(self, NM(103), SITE(99488)); add(t160757, Value((num(({ Value t160756 = get(self, NM(85), SITE(99489)); add(t160756, get(o_69155, NM(85), SITE(99490))); })) / 2.0))); }); add(t160758, Value(G.CLEAR2_1862)); }); add(t160760, Value((truthy(({ const Value t160759[] = {o_69155}; call(G.two5_1617, undefined, t160759, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// comes 55379
Value w10812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69156 = c[0]; Value secs2_69157 = c[1]; 
Value E2_69158 = add(({ Value t160763 = ({ const Value t160761 = self; ({ const Value t160762[] = {o_69156}; invoke(t160761, NM(3087), SITE(99491), t160762, uint32_t(1)); }); }); add(t160763, Value((num(get(o_69156, NM(85), SITE(99492))) / 2.0))); }), Value(10.0));
return ({ const Value t160764 = get(self, NM(117), SITE(99493)); ({ const Value t160765[] = {Value(function(w10813, "", 1, {o_69156, secs2_69157, E2_69158}, 2))}; invoke(t160764, NM(73), SITE(99494), t160765, uint32_t(1)); }); });
}
// function 56962
Value w10886(const Call& c) { (void)c;     Value i_69652 = c[0]; 
return Value(equal(get(i_69652, NM(83), SITE(101712)), TX(62)));
}
// function 57111
Value w10928(const Call& c) { (void)c;   const Value X_69831 = c.fn->held_()[0]; const Value o_69832 = c.fn->held_()[1];  const Value t162881 = listOf(c[0]); Value x_69840 = element(t162881, 0.0); Value y_69841 = element(t162881, 1.0); 
return listed({add(X_69831, y_69841), Value((num(o_69832) - num(x_69840)))});
}
// on14 57127
Value f10932(Value a2_69859, Value b_69860, Value free4_69760, Value N8_69753) { 
Value k_69861 = ({ const Value t162902[] = {a2_69859, b_69860}; call(free4_69760, undefined, t162902, uint32_t(2)); });
return (truthy(({ const Value t162905 = ({ const Value t162904 = ({ const Value t162903 = k_69861; !truthy(t162903) ? t162903 : Value(less(get(k_69861, NM(1723), SITE(101938)), Value(0.0), 1)); }); !truthy(t162904) ? t162904 : Value(!equal(get(k_69861, NM(83), SITE(101939)), TX(42))); }); !truthy(t162905) ? t162905 : Value(!truthy(f10920(a2_69859, b_69860, 9.0, N8_69753))); })) ? k_69861 : null);
}
Value w10932(const Call& c) { (void)c; const Value free4_69760 = c.fn->held_()[0]; const Value N8_69753 = c.fn->held_()[1]; return Value(f10932(c[0], c[1], free4_69760, N8_69753)); }
// h4 57225
Value w10948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69953 = c.fn->held_()[0]; const Value i_69956 = c.fn->held_()[1];  Value q2_69959 = c[0]; 
return ({ const Value t163107 = self; ({ const Value t163108[] = {add(Value(230.0), q2_69959), ({ const Value t163109[] = {Value((num(X_69953) * 2.0))}; call(G.round7_1911, undefined, t163109, uint32_t(1)); }), i_69956}; invoke(t163107, NM(140), SITE(101971), t163108, uint32_t(3)); }); });
}
// dirt2 57308
Value w10959(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_70064 = c[0]; 
return Value(equal(get(({ const Value t163228 = self; ({ const Value t163229[] = {X_70064}; invoke(t163228, NM(256), SITE(102005), t163229, uint32_t(1)); }); }), NM(83), SITE(102006)), TX(42)));
}
// punch 57566
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value t_70278 = c[0]; 
Value u_70279 = ({ const Value t163632[] = {Value(0.0), ({ const Value t163633[] = {Value((num(t_70278) * 7.0))}; call(G.sin4_1932, undefined, t163633, uint32_t(1)); })}; call(G.max4_1935, undefined, t163632, uint32_t(2)); });
return made(SHAPE(1730), {listed({Value((0.24 + (0.3 * num(u_70279)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t163634[] = {Value(0.0), Value((-num(({ const Value t163635[] = {Value((num(t_70278) * 7.0))}; call(G.sin4_1932, undefined, t163635, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163634, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t163636[] = {Value((num(t_70278) * 7.0))}; call(G.sin4_1932, undefined, t163636, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// function 58764
Value w11136(const Call& c) { (void)c;     Value a2_70442 = c[0]; Value b_70443 = c[1]; 
return add(Value((num(a2_70442) * 7.0)), b_70443);
}
// monkey 61249
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70551 = c[0]; Value x_70552 = c[1]; Value y_70553 = c[2]; Value m3_70554 = c[3]; Value o_70555 = c[4]; 
return f1149(c2_70551, x_70552, y_70553, m3_70554, o_70555, get(G.KINDS4_2024, NM(3135), SITE(102264)), 0.0);
}
// glow 62948
Value w11272(const Call& c) { (void)c;   const Value css12_71035 = c.fn->held_()[0]; const Value L5_71037 = c.fn->held_()[1];  Value t165546 = c[0]; if (t165546.undef()) t165546 = Value(1.0); Value al_71041 = t165546; 
return ({ const Value t165547[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_71037, NM(65), SITE(103149))))) * num(al_71041)))}; call(css12_71035, undefined, t165547, uint32_t(2)); });
}
// function 63272
Value w11303(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_71154 = c.fn->held_()[0]; const Value row9_71159 = c.fn->held_()[1];  Value g_71168 = c[0]; 
return listed({(less(get(g_71168, NM(174), SITE(103514)), Value(0.0), 0) ? get(g_71168, NM(1132), SITE(103512)) : get(g_71168, NM(103), SITE(103513))), get(g_71168, NM(85), SITE(103515)), (truthy(({ const bool t166036 = less(get(g_71168, NM(174), SITE(103517)), Value(0.0), 0); !t166036 ? Value(t166036) : ({ const Value t166035 = ({ const Value t166032 = ({ const Value t166030 = ({ const Value t166028 = get(self, NM(1077), SITE(103518)); !truthy(t166028) ? t166028 : Value(equal(lane3_71154, row9_71159)); }); !truthy(t166030) ? t166030 : Value(({ Value t166029 = get(get(self, NM(1077), SITE(103519)), NM(103), SITE(103520)); less(t166029, get(g_71168, NM(103), SITE(103521)), 1); })); }); !truthy(t166032) ? t166032 : Value(({ Value t166031 = get(get(self, NM(1077), SITE(103522)), NM(103), SITE(103523)); less(t166031, get(g_71168, NM(1132), SITE(103524)), 0); })); }); truthy(t166035) ? t166035 : ({ const Value t166033 = get(self, NM(117), SITE(103525)); ({ const Value t166034[] = {Value(function(w11304, "", 1, {g_71168, lane3_71154}, 2))}; invoke(t166033, NM(73), SITE(103526), t166034, uint32_t(1)); }); }); }); })) ? ({ const Value t166027[] = {get(g_71168, NM(85), SITE(103516))}; call(G.into_1768, undefined, t166027, uint32_t(1)); }) : Value(0.0))});
}
// function 63925
static Sleeper g11347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_71351 = c.fn->held_()[0]; const Value o_71353 = c.fn->held_()[1]; const Value list5_71352 = c.fn->held_()[2]; Value S44_71354 = c[0]; 
Value a2_71355 = ({ const Value t166644 = S44_71354; ({ const Value t166645[] = {(equal(Value(kindOf(who3_71351)), TX(505)) ? ({ const Value t166646[] = {S44_71354}; call(who3_71351, undefined, t166646, uint32_t(1)); }) : (truthy(({ const Value t166649 = global(NM(122), SITE(104179)); ({ const Value t166650[] = {who3_71351}; invoke(t166649, NM(773), SITE(104180), t166650, uint32_t(1)); }); })) ? ({ const Value t166647 = S44_71354; ({ const Value t166648[] = {who3_71351}; invoke(t166647, NM(1137), SITE(104178), t166648, uint32_t(1)); }); }) : who3_71351)), get(o_71353, NM(123), SITE(104181))}; invoke(t166644, NM(1138), SITE(104182), t166645, uint32_t(2)); }); });
if (truthy(get(o_71353, NM(84), SITE(104183)))) {
(void)({ const Value t166653 = (equal(Value(kindOf(get(o_71353, NM(84), SITE(104186)))), TX(505)) ? ({ const Value t166651 = o_71353; ({ const Value t166652[] = {S44_71354}; invoke(t166651, NM(84), SITE(104184), t166652, uint32_t(1)); }); }) : get(o_71353, NM(84), SITE(104185))); set(a2_71355, NM(84), t166653, SITE(104187)); t166653; });
}
Value t_71356 = ({ const Value t166661 = get(o_71353, NM(411), SITE(104188)); !truthy(t166661) ? t166661 : ({ const Value t166654 = S44_71354; ({ const Value t166655[] = {element(get(o_71353, NM(411), SITE(104189)), 0.0), ({ Value t166657 = get(S44_71354, NM(7), SITE(104190)); add(t166657, ({ const Value t166656 = element(get(o_71353, NM(411), SITE(104191)), 1.0); !t166656.none() ? t166656 : Value(0.8); })); }), ({ Value t166659 = get(S44_71354, NM(522), SITE(104192)); add(t166659, ({ const Value t166658 = element(get(o_71353, NM(411), SITE(104193)), 2.0); !t166658.none() ? t166658 : Value((-0.05)); })); }), ({ const Value t166660 = element(get(o_71353, NM(411), SITE(104194)), 3.0); truthy(t166660) ? t166660 : Value(object()); })}; invoke(t166654, NM(411), SITE(104195), t166655, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t166662 = a2_71355; ({ const Value t166663[] = {get(S44_71354, NM(7), SITE(104196)), get(S44_71354, NM(522), SITE(104197)), get(o_71353, NM(1136), SITE(104198))}; invoke(t166662, NM(1136), SITE(104199), t166663, uint32_t(3)); }); })});
for (Walk t166664(list5_71352); t166664.next();) { const Value t166665 = listOf(t166664.now()); Value pose4_71357 = element(t166665, 0.0); Value p_71358 = element(t166665, 1.0); Value q2_71359 = element(t166665, 2.0); Value t166666 = element(t166665, 3.0); if (t166666.undef()) t166666 = Value(object()); Value m3_71360 = t166666;
{
if (truthy(({ const Value t166669 = get(m3_71360, NM(1134), SITE(104200)); !truthy(t166669) ? t166669 : Value(!truthy(({ const Value t166667 = S44_71354; ({ const Value t166668[] = {get(m3_71360, NM(1134), SITE(104201))}; invoke(t166667, NM(124), SITE(104202), t166668, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t166670 = m3_71360; needObject(t166670); Value snd_71361 = get(t166670, NM(1122), SITE(104203)); Value t166671 = get(t166670, NM(1123), SITE(104204)); if (t166671.undef()) t166671 = Value((-20.0)); Value dB_71362 = t166671; Value chance_71363 = get(t166670, NM(1134), SITE(104205)); Value rest5_71364 = restOf(t166670, {NM(1122), NM(1123), NM(1134)});
if (truthy(snd_71361)) {
(void)({ const Value t166672 = S44_71354; ({ const Value t166673[] = {snd_71361, dB_71362, a2_71355, Value(0.3)}; invoke(t166672, NM(1122), SITE(104206), t166673, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t166674 = a2_71355; ({ const Value t166675[] = {pose4_71357, ({ const Value t166676 = S44_71354; ({ const Value t166677[] = {p_71358, q2_71359}; invoke(t166676, NM(126), SITE(104207), t166677, uint32_t(2)); }); }), ({ Obj* t166678 = object(2); copyInto(t166678, ((isIn(TX(11913), rest5_71364) || !truthy(get(o_71353, NM(84), SITE(104209)))) ? Value(object()) : made(SHAPE(182), {get(a2_71355, NM(84), SITE(104208))}))); copyInto(t166678, rest5_71364); Value{t166678}; })}; invoke(t166674, NM(1140), SITE(104210), t166675, uint32_t(3)); }); })});
}
}
if (truthy(t_71356)) {
(void)({ const bool t166679 = true; set(t_71356, NM(1144), Value(t166679), SITE(104211)); t166679; });
}
if (truthy(get(o_71353, NM(1131), SITE(104212)))) {
(void)({ const Value t166680 = ({ 0.0; undefined; }); set(a2_71355, NM(84), t166680, SITE(104213)); t166680; });
}
(void)(co_await Each{({ const Value t166681 = a2_71355; ({ const Value t166682[] = {({ const Value t166683 = get(o_71353, NM(428), SITE(104214)); truthy(t166683) ? t166683 : Value(0.0); }), get(o_71353, NM(1136), SITE(104215))}; invoke(t166681, NM(143), SITE(104216), t166682, uint32_t(2)); }); })});
co_return undefined;
}
Value w11347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table3 64105
Value w11370(const Call& c) { (void)c;     Value S44_71427 = c[0]; Value t167084 = c[1]; if (t167084.undef()) t167084 = Value(1.8); Value w_71428 = t167084; 
return ({ const Value t167085 = S44_71427; ({ const Value t167086[] = {(equal(get(get(S44_71427, NM(1145), SITE(104513)), NM(83), SITE(104514)), TX(55)) ? TX(1113) : ({ const Value t167087 = S44_71427; ({ const Value t167088[] = {TX(11914), TX(1113)}; invoke(t167087, NM(1137), SITE(104512), t167088, uint32_t(2)); }); })), get(S44_71427, NM(7), SITE(104515)), Value((num(get(S44_71427, NM(522), SITE(104516))) - 0.04)), made(SHAPE(1769), {({ const Value t167089 = S44_71427; ({ const Value t167090[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t167089, NM(1137), SITE(104517), t167090, uint32_t(3)); }); })})}; invoke(t167085, NM(411), SITE(104518), t167086, uint32_t(4)); }); });
}
// function 68406
static Sleeper g11435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71609 = c[0]; 
Value s2_71610 = ({ const Value t168020 = S44_71609; ({ const Value t168021[] = {TX(13), TX(9)}; invoke(t168020, NM(1137), SITE(105195), t168021, uint32_t(2)); }); }); Value a2_71611 = ({ const Value t168022 = S44_71609; ({ const Value t168023[] = {({ const Value t168024 = S44_71609; ({ const Value t168025[] = {TX(1123), TX(1346), TX(53)}; invoke(t168024, NM(1137), SITE(105196), t168025, uint32_t(3)); }); }), s2_71610}; invoke(t168022, NM(1138), SITE(105197), t168023, uint32_t(2)); }); }); Value b_71612 = ({ const Value t168026 = S44_71609; ({ const Value t168027[] = {TX(776), get(a2_71611, NM(7), SITE(105198)), add(get(S44_71609, NM(522), SITE(105199)), Value(0.08)), made(SHAPE(345), {({ const Value t168028 = S44_71609; ({ const Value t168029[] = {TX(891), TX(1399), TX(654), TX(1286)}; invoke(t168028, NM(1137), SITE(105200), t168029, uint32_t(4)); }); }), ({ const Value t168030 = S44_71609; ({ const Value t168031[] = {Value(0.4)}; invoke(t168030, NM(124), SITE(105201), t168031, uint32_t(1)); }); })})}; invoke(t168026, NM(411), SITE(105202), t168027, uint32_t(4)); }); });
(void)({ const double t168032 = 4.0; set(a2_71611, NM(297), Value(t168032), SITE(105203)); t168032; });
(void)({ const Value t168035 = ({ const Value t168033 = S44_71609; ({ const Value t168034[] = {TX(654), TX(891)}; invoke(t168033, NM(1137), SITE(105204), t168034, uint32_t(2)); }); }); set(a2_71611, NM(597), t168035, SITE(105205)); t168035; });
(void)({ const double t168036 = 1.0; set(a2_71611, NM(590), Value(t168036), SITE(105206)); t168036; });
Value roll6_71613 = Value(function(w11436, "roll6", 2, {a2_71611, b_71612, S44_71609}, 0));
if (truthy(({ const Value t168037 = S44_71609; ({ const Value t168038[] = {Value(0.3)}; invoke(t168037, NM(124), SITE(105207), t168038, uint32_t(1)); }); }))) {
(void)({ const Value t168039 = S44_71609; ({ const Value t168040[] = {TX(1407), Value((-20.0)), a2_71611}; invoke(t168039, NM(1122), SITE(105208), t168040, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168041[] = {get(S44_71609, NM(7), SITE(105209))}; call(roll6_71613, undefined, t168041, uint32_t(1)); })});
(void)({ const double t168042 = 0.0; set(a2_71611, NM(698), Value(t168042), SITE(105210)); t168042; });
(void)(co_await Each{({ const Value t168043 = a2_71611; ({ const Value t168044[] = {TX(637), Value(1.0)}; invoke(t168043, NM(1140), SITE(105211), t168044, uint32_t(2)); }); })});
(void)({ const Value t168045 = a2_71611; const Value t168047 = get(t168045, NM(7), SITE(105212)); const Value t168048 = add(t168047, Value(0.5)); set(t168045, NM(7), t168048, SITE(105213)); t168048; });
(void)(co_await Each{({ const Value t168049 = a2_71611; ({ const Value t168050[] = {TX(1125), ({ const Value t168051 = S44_71609; ({ const Value t168052[] = {Value(6.0), Value(10.0)}; invoke(t168051, NM(126), SITE(105214), t168052, uint32_t(2)); }); }), made(SHAPE(182), {TX(1263)})}; invoke(t168049, NM(1140), SITE(105215), t168050, uint32_t(3)); }); })});
if (truthy(({ const Value t168053 = S44_71609; ({ const Value t168054[] = {Value(0.4)}; invoke(t168053, NM(124), SITE(105216), t168054, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168055 = a2_71611; ({ const Value t168056[] = {TX(1572), ({ const Value t168057 = S44_71609; ({ const Value t168058[] = {Value(5.0), Value(12.0)}; invoke(t168057, NM(126), SITE(105217), t168058, uint32_t(2)); }); }), made(SHAPE(299), {TX(1583), Value((-1.0))})}; invoke(t168055, NM(1140), SITE(105218), t168056, uint32_t(3)); }); })});
(void)({ const Value t168059 = S44_71609; ({ const Value t168060[] = {TX(2291), Value((-26.0)), a2_71611}; invoke(t168059, NM(1122), SITE(105219), t168060, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t168061 = S44_71609; ({ const Value t168062[] = {Value(0.3)}; invoke(t168061, NM(124), SITE(105220), t168062, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168063 = a2_71611; ({ const Value t168064[] = {TX(1126), Value(7.0), made(SHAPE(182), {TX(1494)})}; invoke(t168063, NM(1140), SITE(105221), t168064, uint32_t(3)); }); })});
}
(void)({ const Value t168065 = get(b_71612, NM(7), SITE(105222)); set(a2_71611, NM(7), t168065, SITE(105223)); t168065; });
(void)(co_await Each{({ const Value t168066[] = {(equal(s2_71610, TX(13)) ? add(element(get(S44_71609, NM(545), SITE(105224)), 1.0), Value(3.0)) : Value((num(element(get(S44_71609, NM(545), SITE(105225)), 0.0)) - 3.0)))}; call(roll6_71613, undefined, t168066, uint32_t(1)); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68786
static Sleeper g11469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71700 = c.fn->held_()[0]; const Value i_71713 = c.fn->held_()[1]; const Value n3_71704 = c.fn->held_()[2]; const bool walks2_71703 = truthy(c.fn->held_()[3]); const Value b_71712 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168841 = S44_71700; ({ const Value t168842[] = {Value((num(i_71713) * 0.22))}; invoke(t168841, NM(859), SITE(105762), t168842, uint32_t(1)); }); })});
Value X_71714 = ({ Value t168846 = ({ Value t168843 = get(S44_71700, NM(7), SITE(105763)); add(t168843, Value(((num(i_71713) - ((num(n3_71704) - 1.0) / 2.0)) * 0.8))); }); add(t168846, ({ const Value t168844 = S44_71700; ({ const Value t168845[] = {Value((-0.15)), Value(0.15)}; invoke(t168844, NM(126), SITE(105764), t168845, uint32_t(2)); }); })); });
if (walks2_71703) {
(void)(co_await Each{({ const Value t168847 = b_71712; ({ const Value t168848[] = {X_71714, get(b_71712, NM(522), SITE(105765)), made(SHAPE(271), {Value(0.8)})}; invoke(t168847, NM(1136), SITE(105766), t168848, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168849 = b_71712; ({ const Value t168850[] = {X_71714, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t168849, NM(1155), SITE(105767), t168850, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68829
static Sleeper g11478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71728 = c[0]; 
Value a2_71729 = ({ const Value t168918 = S44_71728; ({ const Value t168919[] = {TX(1135)}; invoke(t168918, NM(1138), SITE(105819), t168919, uint32_t(1)); }); });
(void)({ const Value t168920 = TX(647); set(a2_71729, NM(84), t168920, SITE(105820)); t168920; });
(void)({ const Value t168923 = ({ const Value t168921 = S44_71728; ({ const Value t168922[] = {TX(648), TX(11933), TX(850), TX(11934)}; invoke(t168921, NM(1137), SITE(105821), t168922, uint32_t(4)); }); }); set(a2_71729, NM(792), t168923, SITE(105822)); t168923; });
(void)({ const Value t168924 = TX(1379); set(a2_71729, NM(698), t168924, SITE(105823)); t168924; });
(void)(co_await Each{({ const Value t168925 = a2_71729; ({ const Value t168926[] = {get(S44_71728, NM(7), SITE(105824)), get(S44_71728, NM(522), SITE(105825))}; invoke(t168925, NM(1136), SITE(105826), t168926, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168927 = a2_71729; ({ const Value t168928[] = {({ const Value t168929 = S44_71728; ({ const Value t168930[] = {TX(637), TX(1379)}; invoke(t168929, NM(1137), SITE(105827), t168930, uint32_t(2)); }); }), ({ const Value t168931 = S44_71728; ({ const Value t168932[] = {Value(6.0), Value(14.0)}; invoke(t168931, NM(126), SITE(105828), t168932, uint32_t(2)); }); })}; invoke(t168927, NM(1140), SITE(105829), t168928, uint32_t(2)); }); })});
if (truthy(({ const bool t168935 = less(get(get(S44_71728, NM(219), SITE(105830)), NM(505), SITE(105831)), Value(9.0), 1); !t168935 ? Value(t168935) : ({ const Value t168933 = S44_71728; ({ const Value t168934[] = {Value(0.5)}; invoke(t168933, NM(124), SITE(105832), t168934, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168936 = a2_71729; ({ const Value t168937[] = {TX(1387), Value(3.0)}; invoke(t168936, NM(1140), SITE(105833), t168937, uint32_t(2)); }); })});
(void)({ const Value t168938 = ({ 0.0; undefined; }); set(a2_71729, NM(84), t168938, SITE(105834)); t168938; });
(void)({ const Value t168939 = S44_71728; ({ const Value t168940[] = {TX(1444), Value((-20.0)), a2_71729}; invoke(t168939, NM(1122), SITE(105835), t168940, uint32_t(3)); }); });
(void)({ const double t168941 = 0.0; set(a2_71729, NM(698), Value(t168941), SITE(105836)); t168941; });
(void)(co_await Each{({ const Value t168942 = a2_71729; ({ const Value t168943[] = {TX(1386), Value(1.5)}; invoke(t168942, NM(1140), SITE(105837), t168943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168944 = a2_71729; ({ const Value t168945[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168944, NM(143), SITE(105838), t168945, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168946 = a2_71729; invoke(t168946, NM(143), SITE(105839), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68972
static Sleeper g11490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71763 = c.fn->held_()[0]; const Value S44_71762 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t169212 = c2_71763; ({ const Value t169213[] = {add(element(get(S44_71762, NM(545), SITE(106030)), 1.0), Value(1.0)), get(G.Z_2175, NM(568), SITE(106031)), made(SHAPE(271), {Value(1.4)})}; invoke(t169212, NM(1136), SITE(106032), t169213, uint32_t(3)); }); })});
(void)({ const bool t169214 = true; set(c2_71763, NM(1144), Value(t169214), SITE(106033)); t169214; });
co_return undefined;
}
Value w11490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69775
Value w11515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71838 = c[0]; Value o_71839 = c[1]; Value x_71840 = c[2]; Value z_71841 = c[3]; 
(void)({ const Value t169503 = global(NM(50), SITE(106236)); ({ const Value t169504[] = {self, made(SHAPE(1772), {S44_71838, x_71840, z_71841, Value(1.0), TX(509), Value(0.0), Value(({ const Value t169505 = get(S44_71838, NM(1093), SITE(106237)); const Value t169507 = get(t169505, NM(3151), SITE(106238)); const double t169508 = (num(t169507) + 1.0); set(t169505, NM(3151), Value(t169508), SITE(106239)); t169508; }))}), o_71839}; invoke(t169503, NM(55), SITE(106240), t169504, uint32_t(3)); }); });
return self;
}
// fits 70619
Value w11619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72176 = c[0]; 
Value N8_72177 = get(self, NM(219), SITE(107346)); Value P15_72178 = get(self, NM(1145), SITE(107347));
return ({ const Value t170735 = ({ const Value t170732 = ({ const Value t170728 = ({ const Value t170727 = ({ const Value t170726 = ({ const Value t170724 = ({ const Value t170721 = ({ const Value t170718 = ({ const Value t170715 = ({ const Value t170713 = ({ const Value t170710 = ({ const bool t170706 = !truthy(get(p_72176, NM(1120), SITE(107348))); t170706 ? Value(t170706) : ({ const Value t170704 = get(p_72176, NM(1120), SITE(107349)); ({ const Value t170705[] = {get(N8_72177, NM(104), SITE(107350))}; invoke(t170704, NM(443), SITE(107351), t170705, uint32_t(1)); }); }); }); !truthy(t170710) ? t170710 : ({ const bool t170709 = ((!truthy(get(p_72176, NM(267), SITE(107352))) || !truthy(get(self, NM(200), SITE(107353)))) || equal(get(N8_72177, NM(104), SITE(107354)), TX(191))); t170709 ? Value(t170709) : ({ const Value t170707 = get(p_72176, NM(267), SITE(107355)); ({ const Value t170708[] = {get(self, NM(200), SITE(107356))}; invoke(t170707, NM(443), SITE(107357), t170708, uint32_t(1)); }); }); }); }); !truthy(t170713) ? t170713 : Value(((!truthy(get(p_72176, NM(1165), SITE(107358))) || !truthy(({ const Value t170711 = get(p_72176, NM(1165), SITE(107359)); ({ const Value t170712[] = {get(N8_72177, NM(104), SITE(107360))}; invoke(t170711, NM(443), SITE(107361), t170712, uint32_t(1)); }); }))) || equal(get(N8_72177, NM(104), SITE(107362)), TX(191)))); }); !truthy(t170715) ? t170715 : Value((!truthy(get(p_72176, NM(81), SITE(107363))) || ({ Value t170714 = get(p_72176, NM(81), SITE(107364)); equal(t170714, get(P15_72178, NM(83), SITE(107365))); }))); }); !truthy(t170718) ? t170718 : Value((({ Value t170716 = get(p_72176, NM(608), SITE(107366)); equal(t170716, ({ 0.0; undefined; })); }) || ({ Value t170717 = get(N8_72177, NM(608), SITE(107367)); less(t170717, get(p_72176, NM(608), SITE(107368)), 3); }))); }); !truthy(t170721) ? t170721 : Value((({ Value t170719 = get(p_72176, NM(586), SITE(107369)); equal(t170719, ({ 0.0; undefined; })); }) || ({ Value t170720 = get(N8_72177, NM(608), SITE(107370)); less(t170720, get(p_72176, NM(586), SITE(107371)), 2); }))); }); !truthy(t170724) ? t170724 : Value((({ Value t170722 = get(p_72176, NM(65), SITE(107372)); equal(t170722, ({ 0.0; undefined; })); }) || ({ bool t170723 = less(get(N8_72177, NM(65), SITE(107373)), Value(0.5), 1); equal(Value(t170723), get(p_72176, NM(65), SITE(107374))); }))); }); !truthy(t170726) ? t170726 : ({ const bool t170725 = (less(get(N8_72177, NM(542), SITE(107375)), Value(0.12), 0) && !truthy(get(N8_72177, NM(486), SITE(107376)))); t170725 ? Value(t170725) : get(p_72176, NM(729), SITE(107377)); }); }); !truthy(t170727) ? t170727 : Value((!equal(get(p_72176, NM(729), SITE(107378)), TX(1275)) || less(get(N8_72177, NM(542), SITE(107379)), Value(0.12), 3))); }); !truthy(t170728) ? t170728 : Value(!(less(get(N8_72177, NM(1286), SITE(107380)), Value(0.3), 1) && !equal(get(p_72176, NM(61), SITE(107381)), Value(0.0)))); }); !truthy(t170732) ? t170732 : ({ const bool t170731 = !truthy(get(p_72176, NM(1126), SITE(107382))); t170731 ? Value(t170731) : ({ const Value t170729 = p_72176; ({ const Value t170730[] = {N8_72177, P15_72178}; invoke(t170729, NM(1126), SITE(107383), t170730, uint32_t(2)); }); }); }); }); !truthy(t170735) ? t170735 : ({ const bool t170734 = !equal(get(N8_72177, NM(104), SITE(107384)), TX(191)); t170734 ? Value(t170734) : ({ const Value t170733[] = {p_72176, N8_72177}; call(G.moonFits_2186, undefined, t170733, uint32_t(2)); }); }); });
}
// alone 70809
Value w11667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72352 = c[0]; Value a2_72353 = c[1]; 
Value P15_72354 = get(self, NM(1145), SITE(107729));
if (!truthy(P15_72354)) {
return undefined;
}
(void)({ Value t171137 = ({ Obj* t171124 = object(2); copyInto(t171124, K2_72352); t171124->put(NM(1093), self); Value{t171124}; }); Value t171138 = ({ const Value t171125 = K2_72352; ({ const Value t171126[] = {({ Value t171127 = get(P15_72354, NM(103), SITE(107730)); add(t171127, get(a2_72353, NM(7), SITE(107731))); }), get(a2_72353, NM(522), SITE(107732))}; invoke(t171125, NM(523), SITE(107733), t171126, uint32_t(2)); }); }); Value t171139 = ({ const Value t171128 = K2_72352; ({ const Value t171129[] = {({ Value t171134 = ({ const Value t171130 = get(K2_72352, NM(515), SITE(107734)); ({ const Value t171131[] = {({ Value t171132 = get(P15_72354, NM(103), SITE(107735)); add(t171132, get(a2_72353, NM(7), SITE(107736))); })}; invoke(t171130, NM(42), SITE(107737), t171131, uint32_t(1)); }); }); add(t171134, ({ const Value t171133 = get(a2_72353, NM(145), SITE(107738)); truthy(t171133) ? t171133 : Value(0.0); })); }), get(a2_72353, NM(522), SITE(107739))}; invoke(t171128, NM(524), SITE(107740), t171129, uint32_t(2)); }); }); f1934(t171137, a2_72353, t171138, t171139, ({ Value t171136 = get(K2_72352, NM(116), SITE(107741)); (num(t171136) / num(({ Value t171135 = get(a2_72353, NM(522), SITE(107742)); add(t171135, get(K2_72352, NM(517), SITE(107743))); }))); })); });
return undefined;
}
// ball 71082
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72637 = c[0]; Value a2_72638 = c[1]; Value x_72639 = c[2]; Value y_72640 = c[3]; Value m3_72641 = c[4]; Value t_72642 = c[5]; Value line10_72643 = c[6]; 
return ({ const Value t171522 = ({ const Value t171521[] = {K2_72637, a2_72638, x_72639, y_72640, m3_72641, line10_72643}; call(G.pen2_2236, undefined, t171521, uint32_t(6)); }); ({ const Value t171523[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t171524[] = {({ const Value t171525 = get(a2_72638, NM(792), SITE(107948)); truthy(t171525) ? t171525 : TX(654); })}; call(t_72642, undefined, t171524, uint32_t(1)); })}; invoke(t171522, NM(349), SITE(107949), t171523, uint32_t(4)); }); });
}
// hub 72952
Value w11855(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2441;
}
// bank3 73227
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value l_73330 = c[0]; Value r4_73331 = c[1]; Value x02_73332 = c[2]; Value x12_73333 = c[3]; Value foot8_73334 = c[4]; Value tall2_73335 = c[5]; Value n3_73336 = c[6]; 
{ double i_73337 = 0.0;
for (; less(Value(i_73337), n3_73336, 0); (i_73337 = (i_73337 + 1.0))) {
{
double u_73338 = (num(({ double t173046 = i_73337; add(Value(t173046), ({ const Value t173045[] = {Value(0.1), Value(0.9)}; call(r4_73331, undefined, t173045, uint32_t(2)); })); })) / num(n3_73336)); double e_73339 = Jpow(std::sin((M_PI * num(({ const Value t173047[] = {Value(u_73338)}; call(G.clamp4_264, undefined, t173047, uint32_t(1)); })))), 0.55); double R6_73340 = ((num(tall2_73335) * (0.25 + (0.75 * Jpow(num(call(r4_73331, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_73339)));
(void)({ const Value t173048 = l_73330; ({ const Value t173049[] = {listed({({ const Value t173050[] = {x02_73332, x12_73333, Value(u_73338)}; call(G.mix3_265, undefined, t173050, uint32_t(3)); }), add(foot8_73334, Value((R6_73340 * num(({ const Value t173051[] = {Value(0.15), Value(0.55)}; call(r4_73331, undefined, t173051, uint32_t(2)); }))))), ({ const Value t173052[] = {Value((-0.05)), Value(0.12)}; call(r4_73331, undefined, t173052, uint32_t(2)); }), Value(R6_73340)})}; invoke(t173048, NM(2), SITE(109064), t173049, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 74156
Value w11957(const Call& c) { (void)c;     const Value t173857 = listOf(c[0]); Value z_73906 = element(t173857, 0.0); Value gap3_73907 = element(t173857, 1.0); Value far8_73908 = element(t173857, 2.0); Value i_73909 = c[1]; 
return listed({made(SHAPE(1835), {TX(1807), Value((num(z_73906) * 1.04)), Value((num(gap3_73907) * 1.7)), (truthy(far8_73908) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73908) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73909, Value((less(i_73909, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1835), {TX(1808), z_73906, gap3_73907, (truthy(far8_73908) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73908) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73909, Value((less(i_73909, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// hung 78862
Value w12319(const Call& c) { (void)c;     Value p_76137 = c[0]; Value t179715 = c[1]; if (t179715.undef()) t179715 = Value(object()); Value s2_76138 = t179715; 
(void)({ const Value t179716 = p_76137; ({ const Value t179717[] = {Value(0.5), Value(0.1), Value(function(w12320, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179716, NM(638), SITE(113945), t179717, uint32_t(6)); }); });
if (truthy(get(s2_76138, NM(2474), SITE(113946)))) {
(void)({ const Value t179718 = p_76137; ({ const Value t179719[] = {TX(12242), Value(0.0), TX(4706), Value(0.014)}; invoke(t179718, NM(473), SITE(113947), t179719, uint32_t(4)); }); });
}
(void)({ const Value t179720 = p_76137; ({ const Value t179721[] = {Value(0.0), Value(0.0), Value(function(w12321, "", 1, {s2_76138}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179720, NM(638), SITE(113948), t179721, uint32_t(6)); }); });
return undefined;
}
// function 78870
Value w12326(const Call& c) { (void)c;   const Value G23_76142 = c.fn->held_()[0]; const Value p_76141 = c.fn->held_()[1]; const Value hx7_76146 = c.fn->held_()[2]; const Value hy2_76147 = c.fn->held_()[3]; const double a2_76148 = num(c.fn->held_()[4]);  Value p3_76153 = c[0]; 
return f12323(Value(function(w12327, "", 1, {G23_76142}, 2)), p_76141, hx7_76146, hy2_76147, G23_76142, a2_76148);
}
// key 79020
Value w12352(const Call& c) { (void)c;      
return TX(12310);
}
// crown 81944
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77192 = c[0]; Value w_77193 = c[1]; Value lo_77194 = c[2]; 
Value l_77195 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77194, Value(0.08))})}); Value cy_77196 = add(lo_77194, Value(((1.0 - num(lo_77194)) * 0.46))); double ry_77197 = ((1.0 - num(lo_77194)) * 0.54); double nb_77198 = (6.0 + Jmod(num(s2_77192), 3.0)); Value B14_77199 = Value(array());
{ double i_77200 = 0.0;
for (; (i_77200 < nb_77198); (i_77200 = (i_77200 + 1.0))) {
{
double a2_77201 = (({ double t181839 = G.TAU35_2641; (t181839 * ({ double t181838 = i_77200; (t181838 + (0.6 * num(({ const Value t181837[] = {s2_77192, Value(i_77200)}; call(G.hash_268, undefined, t181837, uint32_t(2)); })))); })); }) / nb_77198); double d_77202 = (0.42 + (0.16 * num(({ const Value t181840[] = {s2_77192, Value(i_77200), Value(2.0)}; call(G.hash_268, undefined, t181840, uint32_t(3)); }))));
(void)({ const Value t181841 = B14_77199; ({ const Value t181842[] = {listed({Value((std::cos(a2_77201) * d_77202)), Value(((std::sin(a2_77201) * d_77202) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181843[] = {s2_77192, Value(i_77200), Value(3.0)}; call(G.hash_268, undefined, t181843, uint32_t(3)); })))))})}; invoke(t181841, NM(2), SITE(115313), t181842, uint32_t(1)); }); });
}
} }
{ double i_77203 = 0.0;
for (; (i_77203 <= 30.0); (i_77203 = (i_77203 + 1.0))) {
{
double a2_77204 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181845 = (G.TAU35_2641 - 0.32); (t181845 * i_77203); }) / 30.0)); double u_77205 = std::cos(a2_77204); double v_77206 = std::sin(a2_77204);
double r4_77207 = 0.5;
for (Walk t181846(B14_77199); t181846.next();) { const Value t181847 = listOf(t181846.now()); Value x_77208 = element(t181847, 0.0); Value y_77209 = element(t181847, 1.0); Value q2_77210 = element(t181847, 2.0);
{
double p_77211 = ({ double t181848 = (num(x_77208) * u_77205); (t181848 + (num(y_77209) * v_77206)); }); double e_77212 = ({ double t181850 = (num(q2_77210) * num(q2_77210)); (t181850 - (({ double t181849 = (num(x_77208) * num(x_77208)); (t181849 + (num(y_77209) * num(y_77209))); }) - (p_77211 * p_77211))); });
if ((e_77212 > 0.0)) {
(void)(r4_77207 = Jmax(r4_77207, (p_77211 + std::sqrt(e_77212))));
}
}
}
(void)({ const Value t181851 = l_77195; ({ const Value t181852[] = {listed({Value((({ double t181853 = (u_77205 * num(w_77193)); (t181853 * r4_77207); }) * 1.05)), add(cy_77196, Value((((v_77206 * ry_77197) * r4_77207) * ((v_77206 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181851, NM(2), SITE(115314), t181852, uint32_t(1)); }); });
}
} }
(void)({ const Value t181854 = l_77195; ({ const Value t181855[] = {listed({Value(0.02), add(lo_77194, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181854, NM(2), SITE(115315), t181855, uint32_t(3)); }); });
(void)({ const Value t181856 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77194, Value(0.05))}), listed({Value(0.02), add(lo_77194, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_77195, NM(52), t181856, SITE(115316)); t181856; });
return l_77195;
}
// tower2 87251
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77520 = c[0]; Value P15_77521 = c[1]; Value a2_77522 = c[2]; Value w_77523 = c[3]; Value h4_77524 = c[4]; Value s2_77525 = c[5]; Value t182400 = c[6]; if (t182400.undef()) t182400 = G.PALE3_2721; Value col_77526 = t182400; Value t182401 = c[7]; if (t182401.undef()) t182401 = Value((-14.0)); Value low9_77527 = t182401; 
double n3_77528 = 9.0; Value L5_77529 = Value(array()); Value R_2_77530 = Value(array());
{ double e_77535 = 0.0;
for (; (e_77535 <= n3_77528); (e_77535 = (e_77535 + 1.0))) {
{
double u_77536 = (e_77535 / n3_77528); double t_77537 = (1.0 - (0.42 * Jpow(u_77536, 1.6)));
(void)({ const Value t182403 = L5_77529; ({ const Value t182404[] = {listed({Value((num(a2_77522) - (num(w_77523) * ((0.5 * t_77537) + (0.07 * (num(({ const Value t182405[] = {s2_77525, Value(e_77535)}; call(G.hash_268, undefined, t182405, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77524) * u_77536))})}; invoke(t182403, NM(2), SITE(115584), t182404, uint32_t(1)); }); });
(void)({ const Value t182406 = R_2_77530; ({ const Value t182407[] = {listed({add(a2_77522, Value((num(w_77523) * ((0.5 * t_77537) + (0.07 * (num(({ const Value t182408[] = {s2_77525, Value(e_77535), Value(1.0)}; call(G.hash_268, undefined, t182408, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77524) * u_77536))})}; invoke(t182406, NM(2), SITE(115585), t182407, uint32_t(1)); }); });
}
} }
Value top3_77531 = listed({listed({Value((num(a2_77522) - (num(w_77523) * 0.2))), Value((num(h4_77524) * 1.03))}), listed({Value((num(a2_77522) - (num(w_77523) * 0.06))), Value((num(h4_77524) * (1.06 + (0.06 * num(({ const Value t182409[] = {s2_77525, Value(7.0)}; call(G.hash_268, undefined, t182409, uint32_t(2)); }))))))}), listed({add(a2_77522, Value((num(w_77523) * 0.08))), Value((num(h4_77524) * 1.02))}), listed({add(a2_77522, Value((num(w_77523) * 0.2))), Value((num(h4_77524) * 1.045))})});
(void)({ const Value t182410 = P15_77521; ({ const Value t182411[] = {({ Arr* t182412 = array(5); t182412->push(listed({Value((num(a2_77522) - (num(w_77523) * 0.62))), low9_77527})); spread(t182412, L5_77529); spread(t182412, top3_77531); spread(t182412, ({ const Value t182413 = R_2_77530; invoke(t182413, NM(59), SITE(115586), nullptr, uint32_t(0)); })); t182412->push(listed({add(a2_77522, Value((num(w_77523) * 0.64))), low9_77527})); Value{t182412}; }), ({ const Value t182414 = K2_77520; ({ const Value t182415[] = {col_77526, Value(0.22)}; invoke(t182414, NM(512), SITE(115587), t182415, uint32_t(2)); }); })}; invoke(t182410, NM(487), SITE(115588), t182411, uint32_t(2)); }); });
(void)({ const Value t182416 = P15_77521; ({ const Value t182417[] = {({ Arr* t182418 = array(5); t182418->push(listed({add(a2_77522, Value((num(w_77523) * 0.06))), Value((num(h4_77524) * 1.02))})); spread(t182418, ({ const Value t182419 = R_2_77530; ({ const Value t182420[] = {Value(function(w12581, "", 1, {}, 2))}; invoke(t182419, NM(16), SITE(115589), t182420, uint32_t(1)); }); })); t182418->push(listed({add(a2_77522, Value((num(w_77523) * 0.64))), low9_77527})); t182418->push(listed({add(a2_77522, Value((num(w_77523) * 0.1))), low9_77527})); t182418->push(listed({add(a2_77522, Value((num(w_77523) * 0.16))), Value((num(h4_77524) * 0.4))})); Value{t182418}; }), Value(0.2)}; invoke(t182416, NM(215), SITE(115590), t182417, uint32_t(2)); }); });
Value q2_77532 = Value(array());
{ double e_77540 = 1.0;
for (; (e_77540 < 8.0); (e_77540 = (e_77540 + 1.0))) {
{
double u_77541 = (e_77540 / 8.0); double k_77542 = (0.4 * (1.0 - (0.4 * u_77541)));
(void)({ const Value t182422 = q2_77532; ({ const Value t182423[] = {listed({listed({Value((num(a2_77522) - (num(w_77523) * k_77542))), Value((num(h4_77524) * u_77541))}), listed({Value((num(a2_77522) - ((num(w_77523) * k_77542) * 0.2))), Value((num(h4_77524) * (u_77541 + 0.012)))}), listed({add(a2_77522, Value(({ double t182425 = (num(w_77523) * k_77542); (t182425 * num(({ const Value t182424[] = {s2_77525, Value(e_77540), Value(3.0)}; call(G.hash_268, undefined, t182424, uint32_t(3)); }))); }))), Value((num(h4_77524) * (u_77541 - 0.01)))})})}; invoke(t182422, NM(2), SITE(115591), t182423, uint32_t(1)); }); });
}
} }
(void)({ const Value t182426 = P15_77521; ({ const Value t182427[] = {q2_77532, ({ const Value t182428 = K2_77520; ({ const Value t182429[] = {(less(get(K2_77520, NM(559), SITE(115592)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t182428, NM(479), SITE(115593), t182429, uint32_t(2)); }); }), Value(0.9)}; invoke(t182426, NM(210), SITE(115594), t182427, uint32_t(3)); }); });
Value v_77533 = Value(array());
{ double e_77543 = 0.0;
for (; (e_77543 < 5.0); (e_77543 = (e_77543 + 1.0))) {
{
Value x_77544 = add(a2_77522, Value(((num(w_77523) * (num(({ const Value t182431[] = {s2_77525, Value(e_77543), Value(5.0)}; call(G.hash_268, undefined, t182431, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77545 = (num(h4_77524) * (0.35 + (0.55 * num(({ const Value t182432[] = {s2_77525, Value(e_77543), Value(6.0)}; call(G.hash_268, undefined, t182432, uint32_t(3)); })))));
(void)({ const Value t182433 = v_77533; ({ const Value t182434[] = {listed({listed({x_77544, Value(y_77545)}), listed({add(x_77544, Value((num(w_77523) * 0.03))), Value((y_77545 - (num(h4_77524) * 0.16)))}), listed({Value((num(x_77544) - (num(w_77523) * 0.01))), Value((y_77545 - (num(h4_77524) * 0.3)))})})}; invoke(t182433, NM(2), SITE(115595), t182434, uint32_t(1)); }); });
}
} }
(void)({ const Value t182435 = P15_77521; ({ const Value t182436[] = {v_77533, ({ const Value t182437 = K2_77520; ({ const Value t182438[] = {G.BLACK3_1032, Value(0.3)}; invoke(t182437, NM(479), SITE(115596), t182438, uint32_t(2)); }); }), Value(0.8)}; invoke(t182435, NM(210), SITE(115597), t182436, uint32_t(3)); }); });
Value f3_77534 = ({ const Value t182439 = get(get(K2_77520, NM(207), SITE(115598)), NM(875), SITE(115599)); truthy(t182439) ? t182439 : Value(0.0); });
if (less(f3_77534, Value(0.05), 1)) {
{
(void)({ const Value t182440 = P15_77521; ({ const Value t182441[] = {({ Arr* t182442 = array(5); t182442->push(listed({Value((num(a2_77522) - (num(w_77523) * 0.5))), Value((num(h4_77524) * 0.2))})); spread(t182442, ({ const Value t182443 = L5_77529; ({ const Value t182444[] = {Value(2.0)}; invoke(t182443, NM(74), SITE(115600), t182444, uint32_t(1)); }); })); spread(t182442, top3_77531); t182442->push(listed({add(a2_77522, Value((num(w_77523) * 0.3))), Value((num(h4_77524) * 0.9))})); t182442->push(listed({add(a2_77522, Value((num(w_77523) * 0.1))), Value((num(h4_77524) * 0.2))})); Value{t182442}; })}; invoke(t182440, NM(314), SITE(115601), t182441, uint32_t(1)); }); });
(void)({ Value t182448 = get(K2_77520, NM(186), SITE(115603)); ({ const Value t182447 = ({ const Value t182445 = K2_77520; ({ const Value t182446[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77534)))}; invoke(t182445, NM(479), SITE(115602), t182446, uint32_t(2)); }); }); set(t182448, NM(27), t182447, SITE(115604)); t182447; }); });
(void)({ const Value t182449 = get(K2_77520, NM(186), SITE(115605)); invoke(t182449, NM(204), SITE(115606), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lookOf4 88650
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value w_78406 = c[0]; Value X_78407 = c[1]; 
Value c2_78408 = ({ const Value t184732 = w_78406; ({ const Value t184733[] = {X_78407}; invoke(t184732, NM(455), SITE(116999), t184733, uint32_t(1)); }); });
if (truthy(({ Value t184734 = G.LOOK7_2786; element(t184734, get(c2_78408, NM(199), SITE(117000))); }))) {
return ({ Value t184735 = G.LOOK7_2786; element(t184735, get(c2_78408, NM(199), SITE(117001))); });
}
Value a2_78409 = get(({ const Value t184738 = ({ const Value t184736 = w_78406; ({ const Value t184737[] = {Value((num(get(c2_78408, NM(461), SITE(117002))) - 1.0))}; invoke(t184736, NM(455), SITE(117003), t184737, uint32_t(1)); }); }); truthy(t184738) ? t184738 : Value(object()); }), NM(199), SITE(117004)); Value b_78410 = get(({ const Value t184741 = ({ const Value t184739 = w_78406; ({ const Value t184740[] = {add(get(c2_78408, NM(101), SITE(117005)), Value(1.0))}; invoke(t184739, NM(455), SITE(117006), t184740, uint32_t(1)); }); }); truthy(t184741) ? t184741 : Value(object()); }), NM(199), SITE(117007));
return ({ const Value t184743 = ({ const Value t184742 = element(G.BESIDE2_2787, a2_78409); truthy(t184742) ? t184742 : element(G.BESIDE2_2787, b_78410); }); truthy(t184743) ? t184743 : TX(2081); });
}
// diner 90677
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79188 = c[0]; Value i_79189 = c[1]; Value T6_79190 = c[2]; 
const Value t186255 = T6_79190; needObject(t186255); Value r4_79191 = get(t186255, NM(61), SITE(117895)); Value P15_79192 = ({ const Value t186256[] = {K2_79188, get(T6_79190, NM(481), SITE(117896)), add(get(T6_79190, NM(8), SITE(117897)), Value(1.0)), get(T6_79190, NM(302), SITE(117898)), get(T6_79190, NM(49), SITE(117899))}; call(G.pen4_2849, undefined, t186256, uint32_t(5)); }); Value mat5_79193 = ({ const Value t186257[] = {K2_79188}; call(G.near5_2847, undefined, t186257, uint32_t(1)); }); Value steel_79194 = ({ const Value t186258[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_79193, undefined, t186258, uint32_t(1)); }); Value red_79195 = ({ const Value t186259[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_79193, undefined, t186259, uint32_t(1)); }); const Value t186260 = K2_79188; needObject(t186260); Value c2_79196 = get(t186260, NM(186), SITE(117900)); Value L5_79197 = get(t186260, NM(207), SITE(117901));
(void)({ const double t186261 = 0.9; set(c2_79196, NM(290), Value(t186261), SITE(117902)); t186261; });
(void)({ const Value t186262 = P15_79192; ({ const Value t186263[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t186264[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_79193, undefined, t186264, uint32_t(1)); })}; invoke(t186262, NM(488), SITE(117903), t186263, uint32_t(5)); }); });
(void)({ const Value t186265 = P15_79192; ({ const Value t186266[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_79194}; invoke(t186265, NM(487), SITE(117904), t186266, uint32_t(2)); }); });
for (Walk t186267(listed({Value(0.95), Value(3.15)})); t186267.next();) { Value b_79200 = t186267.now();
(void)({ const Value t186268 = P15_79192; ({ const Value t186269[] = {Value((-9.8)), b_79200, Value(19.6), Value(0.16), red_79195, Value(false)}; invoke(t186268, NM(488), SITE(117905), t186269, uint32_t(6)); }); });
}
if (less(get(T6_79190, NM(302), SITE(117906)), Value(3.0), 1)) {
(void)({ const Value t186270 = P15_79192; ({ const Value t186271[] = {({ const Value t186272 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t186273[] = {Value(function(w12918, "", 1, {}, 2))}; invoke(t186272, NM(16), SITE(117907), t186273, uint32_t(1)); }); }), ({ const Value t186274 = K2_79188; ({ const Value t186275[] = {G.BLACK9_2844, Value(0.22)}; invoke(t186274, NM(479), SITE(117908), t186275, uint32_t(2)); }); }), Value(0.7)}; invoke(t186270, NM(210), SITE(117909), t186271, uint32_t(3)); }); });
}
Value gl_79198 = ({ const Value t186276 = K2_79188; ({ const Value t186277[] = {({ const Value t186278 = K2_79188; ({ const Value t186279[] = {({ const Value t186280 = L5_79197; ({ const Value t186281[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t186280, NM(193), SITE(117910), t186281, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_79197, NM(65), SITE(117911)))))}; invoke(t186278, NM(480), SITE(117912), t186279, uint32_t(3)); }); })}; invoke(t186276, NM(479), SITE(117913), t186277, uint32_t(1)); }); });
{ double e_79202 = 0.0;
for (; (e_79202 < 8.0); (e_79202 = (e_79202 + 1.0))) {
if (!(e_79202 == 4.0)) {
{
(void)({ const Value t186283 = P15_79192; ({ const Value t186284[] = {Value(((-9.2) + (e_79202 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_79198}; invoke(t186283, NM(488), SITE(117914), t186284, uint32_t(5)); }); });
if (less(({ const Value t186285[] = {Value((20.0 + e_79202))}; call(r4_79191, undefined, t186285, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t186288 = ({ const Value t186286 = K2_79188; ({ const Value t186287[] = {G.BLACK9_2844, Value(0.55)}; invoke(t186286, NM(479), SITE(117915), t186287, uint32_t(2)); }); }); set(c2_79196, NM(27), t186288, SITE(117916)); t186288; });
(void)({ const Value t186289 = P15_79192; ({ const Value t186290[] = {Value(((-8.2) + (e_79202 * 2.32))), Value(2.32), Value(0.17), get(c2_79196, NM(27), SITE(117917))}; invoke(t186289, NM(349), SITE(117918), t186290, uint32_t(4)); }); });
(void)({ const Value t186291 = P15_79192; ({ const Value t186292[] = {Value(((-8.44) + (e_79202 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_79196, NM(27), SITE(117919)), Value(false)}; invoke(t186291, NM(488), SITE(117920), t186292, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t186293 = P15_79192; ({ const Value t186294[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_79195}; invoke(t186293, NM(488), SITE(117921), t186294, uint32_t(5)); }); });
(void)({ const Value t186295 = P15_79192; ({ const Value t186296[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_79198}; invoke(t186295, NM(488), SITE(117922), t186296, uint32_t(5)); }); });
(void)({ const Value t186297 = P15_79192; ({ const Value t186298[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t186299[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_79193, undefined, t186299, uint32_t(1)); })}; invoke(t186297, NM(488), SITE(117923), t186298, uint32_t(5)); }); });
Value on14_79199 = ({ const Value t186300[] = {K2_79188, get(i_79189, NM(516), SITE(117924))}; call(G.flick2_2853, undefined, t186300, uint32_t(2)); });
(void)({ const Value t186301 = P15_79192; ({ const Value t186302[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t186301, NM(210), SITE(117925), t186302, uint32_t(1)); }); });
(void)({ const Value t186303[] = {K2_79188, ({ const Value t186304 = P15_79192; ({ const Value t186305[] = {Value(0.0)}; invoke(t186304, NM(481), SITE(117926), t186305, uint32_t(1)); }); }), ({ const Value t186306 = P15_79192; ({ const Value t186307[] = {Value(5.6)}; invoke(t186306, NM(485), SITE(117927), t186307, uint32_t(1)); }); }), Value((9.0 * num(get(T6_79190, NM(302), SITE(117928))))), get(G.NEON2_2846, NM(24), SITE(117929)), Value(((0.36 * num(get(L5_79197, NM(65), SITE(117930)))) * num(on14_79199)))}; call(G.glow2_2850, undefined, t186303, uint32_t(6)); });
(void)({ const Value t186308 = P15_79192; ({ const Value t186309[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t186310[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_79193, undefined, t186310, uint32_t(1)); })}; invoke(t186308, NM(487), SITE(117931), t186309, uint32_t(2)); }); });
(void)({ const Value t186311[] = {K2_79188, P15_79192, TX(11896), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2846, NM(24), SITE(117932)), on14_79199}; call(G.neonText_2852, undefined, t186311, uint32_t(8)); });
(void)({ const Value t186312[] = {K2_79188, P15_79192, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2846, NM(1663), SITE(117933)), Value(1.0)}; call(G.tube5_2851, undefined, t186312, uint32_t(5)); });
(void)({ const Value t186313[] = {K2_79188, P15_79192, (less(({ const Value t186314[] = {Value(3.0)}; call(r4_79191, undefined, t186314, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11897)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2846, NM(1116), SITE(117934))}; call(G.neonText_2852, undefined, t186313, uint32_t(7)); });
(void)({ const Value t186315 = P15_79192; ({ const Value t186316[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t186315, NM(210), SITE(117935), t186316, uint32_t(1)); }); });
if (less(get(L5_79197, NM(65), SITE(117936)), Value(0.01), 1)) {
{
(void)({ const Value t186319 = ({ const Value t186317 = K2_79188; ({ const Value t186318[] = {G.WARM12_2843, Value((0.12 * num(get(L5_79197, NM(65), SITE(117937)))))}; invoke(t186317, NM(479), SITE(117938), t186318, uint32_t(2)); }); }); set(c2_79196, NM(27), t186319, SITE(117939)); t186319; });
(void)({ const Value t186320 = c2_79196; ({ const Value t186321[] = {({ const Value t186322 = P15_79192; ({ const Value t186323[] = {Value((-10.0))}; invoke(t186322, NM(481), SITE(117940), t186323, uint32_t(1)); }); }), ({ const Value t186324 = P15_79192; ({ const Value t186325[] = {Value(0.0)}; invoke(t186324, NM(485), SITE(117941), t186325, uint32_t(1)); }); }), Value((20.0 * num(get(T6_79190, NM(302), SITE(117942))))), Value((1.6 * num(get(T6_79190, NM(302), SITE(117943)))))}; invoke(t186320, NM(46), SITE(117944), t186321, uint32_t(4)); }); });
}
}
(void)({ const Value t186326[] = {K2_79188, i_79189, Value((num(get(i_79189, NM(522), SITE(117945))) - 5.0)), ({ const Value t186327 = listed({listed({Value((-13.0)), TX(1738), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1482), Value((-1.0))})}); ({ const Value t186328[] = {Value(function(w12919, "", 2, {r4_79191}, 2))}; invoke(t186327, NM(70), SITE(117946), t186328, uint32_t(1)); }); })}; call(G.cars_2882, undefined, t186326, uint32_t(4)); });
(void)({ const Value t186329[] = {K2_79188, Value((1.0 - num(({ const Value t186330[] = {K2_79188, ({ const Value t186331[] = {Value(62.0)}; call(r4_79191, undefined, t186331, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2883, undefined, t186330, uint32_t(4)); })))), Value(function(w12920, "", 0, {K2_79188, i_79189}, 2))}; call(G.shown_2884, undefined, t186329, uint32_t(3)); });
return undefined;
}
// city 90815
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79265 = c[0]; Value i_79266 = c[1]; Value T6_79267 = c[2]; 
const Value t186552 = K2_79265; needObject(t186552); Value c2_79268 = get(t186552, NM(186), SITE(118073)); Value css12_79269 = get(t186552, NM(479), SITE(118074)); Value mixc18_79270 = get(t186552, NM(480), SITE(118075)); Value L5_79271 = get(t186552, NM(207), SITE(118076)); Value time_79272 = get(t186552, NM(507), SITE(118077)); const Value t186553 = T6_79267; needObject(t186553); Value r4_79273 = get(t186553, NM(61), SITE(118078)); double m3_79274 = Jmax((num(get(T6_79267, NM(302), SITE(118079))) * 1.1), 0.085); double y_79275 = (({ Value t186554 = get(T6_79267, NM(8), SITE(118080)); Jmin(num(t186554), num(add(get(K2_79265, NM(872), SITE(118081)), Value(1.0)))); }) + 1.0); Value P15_79276 = ({ const Value t186555[] = {K2_79265, get(T6_79267, NM(481), SITE(118082)), Value(y_79275), Value(m3_79274), get(T6_79267, NM(49), SITE(118083))}; call(G.pen4_2849, undefined, t186555, uint32_t(5)); }); Value n3_79277 = get(L5_79271, NM(549), SITE(118084)); Value hz_79278 = get(T6_79267, NM(612), SITE(118085));
if (less(n3_79277, Value(0.05), 1)) {
{
double R6_79281 = (1500.0 * m3_79274); Value g_79282 = ({ const Value t186556 = c2_79268; ({ const Value t186557[] = {get(T6_79267, NM(481), SITE(118086)), Value(y_79275), Value(0.0), get(T6_79267, NM(481), SITE(118087)), Value(y_79275), Value(R6_79281)}; invoke(t186556, NM(44), SITE(118088), t186557, uint32_t(6)); }); });
(void)({ const Value t186558 = g_79282; ({ const Value t186559[] = {Value(0.0), ({ const Value t186560[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_79277)))}; call(css12_79269, undefined, t186560, uint32_t(2)); })}; invoke(t186558, NM(45), SITE(118089), t186559, uint32_t(2)); }); });
(void)({ const Value t186561 = g_79282; ({ const Value t186562[] = {Value(0.35), ({ const Value t186563[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_79277)))}; call(css12_79269, undefined, t186563, uint32_t(2)); })}; invoke(t186561, NM(45), SITE(118090), t186562, uint32_t(2)); }); });
(void)({ const Value t186564 = g_79282; ({ const Value t186565[] = {Value(1.0), ({ const Value t186566[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_79269, undefined, t186566, uint32_t(2)); })}; invoke(t186564, NM(45), SITE(118091), t186565, uint32_t(2)); }); });
(void)({ const Value t186567 = c2_79268; invoke(t186567, NM(35), SITE(118092), nullptr, uint32_t(0)); });
(void)({ const Value t186568 = c2_79268; ({ const Value t186569[] = {Value(0.0), Value(y_79275)}; invoke(t186568, NM(187), SITE(118093), t186569, uint32_t(2)); }); });
(void)({ const Value t186570 = c2_79268; ({ const Value t186571[] = {Value(1.0), Value(0.55)}; invoke(t186570, NM(188), SITE(118094), t186571, uint32_t(2)); }); });
(void)({ const Value t186572 = c2_79268; ({ const Value t186573[] = {Value(0.0), Value((-y_79275))}; invoke(t186572, NM(187), SITE(118095), t186573, uint32_t(2)); }); });
(void)({ const Value t186574 = g_79282; set(c2_79268, NM(27), t186574, SITE(118096)); t186574; });
(void)({ const Value t186575 = c2_79268; ({ const Value t186576[] = {Value((num(get(T6_79267, NM(481), SITE(118097))) - R6_79281)), Value((y_79275 - R6_79281)), Value((2.0 * R6_79281)), Value(R6_79281)}; invoke(t186575, NM(46), SITE(118098), t186576, uint32_t(4)); }); });
(void)({ const Value t186577 = c2_79268; invoke(t186577, NM(40), SITE(118099), nullptr, uint32_t(0)); });
}
}
Value body3_79279 = ({ const Value t186578[] = {({ const Value t186579[] = {({ const Value t186580[] = {({ const Value t186581 = K2_79265; ({ const Value t186582[] = {get(i_79266, NM(522), SITE(118100))}; invoke(t186581, NM(372), SITE(118101), t186582, uint32_t(1)); }); }), get(L5_79271, NM(506), SITE(118102)), Value(0.3)}; call(mixc18_79270, undefined, t186580, uint32_t(3)); }), (less(get(L5_79271, NM(502), SITE(118104)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_79271, NM(104), SITE(118103))), Value(0.35)}; call(mixc18_79270, undefined, t186579, uint32_t(3)); })}; call(css12_79269, undefined, t186578, uint32_t(1)); });
(void)({ const double t186583 = 0.7; set(c2_79268, NM(290), Value(t186583), SITE(118105)); t186583; });
Value win3_79280 = Value(array());
{ double j_79283 = 0.0;
for (; (j_79283 < 22.0); (j_79283 = (j_79283 + 1.0))) {
{
double a2_79284 = ({ double t186586 = ((j_79283 - 11.0) * 46.0); (t186586 + (26.0 * num(({ const Value t186585[] = {Value(1.0), Value(j_79283)}; call(r4_79273, undefined, t186585, uint32_t(2)); })))); }); double mid6_79285 = (1.0 - (std::fabs((j_79283 - 11.0)) / 11.0)); double h4_79286 = ({ double t186589 = (26.0 + (40.0 * num(({ const Value t186587[] = {Value(2.0), Value(j_79283)}; call(r4_79273, undefined, t186587, uint32_t(2)); })))); (t186589 + ((110.0 * mid6_79285) * num(({ const Value t186588[] = {Value(3.0), Value(j_79283)}; call(r4_79273, undefined, t186588, uint32_t(2)); })))); }); double w_79287 = (30.0 + (34.0 * num(({ const Value t186590[] = {Value(4.0), Value(j_79283)}; call(r4_79273, undefined, t186590, uint32_t(2)); }))));
(void)({ const Value t186591 = P15_79276; ({ const Value t186592[] = {Value(a2_79284), Value((-6.0)), Value(w_79287), Value((h4_79286 + 6.0)), body3_79279, Value(false)}; invoke(t186591, NM(488), SITE(118106), t186592, uint32_t(6)); }); });
double k_79288 = Jmax(2.0, double(i32((h4_79286 / 16.0)) | i32(0.0)));
{ double e_79289 = 0.0;
for (; (e_79289 < k_79288); (e_79289 = (e_79289 + 1.0))) {
{ double q2_79290 = 0.0;
for (; (q2_79290 < 3.0); (q2_79290 = (q2_79290 + 1.0))) {
if (less(({ const Value t186595[] = {Value(({ double t186596 = (30.0 + (e_79289 * 3.0)); (t186596 + q2_79290); })), Value(j_79283)}; call(r4_79273, undefined, t186595, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t186597 = win3_79280; ({ const Value t186598[] = {listed({Value((a2_79284 + ((w_79287 * (q2_79290 + 0.5)) / 3.0))), Value(((h4_79286 * (e_79289 + 0.7)) / k_79288)), ({ const Value t186599[] = {Value(5.0), Value(j_79283)}; call(r4_79273, undefined, t186599, uint32_t(2)); })})}; invoke(t186597, NM(2), SITE(118107), t186598, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_79277, Value(0.2), 1) && less(({ const Value t186600[] = {Value(6.0), Value(j_79283)}; call(r4_79273, undefined, t186600, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t186605 = ({ const Value t186601[] = {({ Value t186604 = G.NEON2_2846; element(t186604, ({ Value t186603 = G.COLS3_2881; element(t186603, double(i32((num(({ const Value t186602[] = {Value(7.0), Value(j_79283)}; call(r4_79273, undefined, t186602, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_79277)))}; call(css12_79269, undefined, t186601, uint32_t(2)); }); set(c2_79268, NM(27), t186605, SITE(118108)); t186605; });
(void)({ const Value t186606 = c2_79268; ({ const Value t186607[] = {({ const Value t186608 = P15_79276; ({ const Value t186609[] = {Value(a2_79284)}; invoke(t186608, NM(481), SITE(118109), t186609, uint32_t(1)); }); }), Value((num(({ const Value t186610 = P15_79276; ({ const Value t186611[] = {Value(h4_79286)}; invoke(t186610, NM(485), SITE(118110), t186611, uint32_t(1)); }); })) - 0.6)), Value((w_79287 * m3_79274)), Value(1.3)}; invoke(t186606, NM(46), SITE(118111), t186607, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186612 = P15_79276; ({ const Value t186613[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_79279, Value(false)}; invoke(t186612, NM(487), SITE(118112), t186613, uint32_t(3)); }); });
(void)({ const Value t186614 = P15_79276; ({ const Value t186615[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t186614, NM(210), SITE(118113), t186615, uint32_t(1)); }); });
(void)({ const Value t186616 = T6_79267; ({ const Value t186617[] = {Value(94.0), Value(302.0)}; invoke(t186616, NM(24), SITE(118114), t186617, uint32_t(2)); }); });
if (less(n3_79277, Value(0.1), 1)) {
{
(void)({ const Value t186619 = ({ const Value t186618[] = {G.WARM12_2843, Value((0.8 * num(n3_79277)))}; call(css12_79269, undefined, t186618, uint32_t(2)); }); set(c2_79268, NM(27), t186619, SITE(118115)); t186619; });
for (Walk t186620(win3_79280); t186620.next();) { const Value t186621 = listOf(t186620.now()); Value a2_79291 = element(t186621, 0.0); Value b_79292 = element(t186621, 1.0); Value q2_79293 = element(t186621, 2.0);
(void)({ const Value t186622 = c2_79268; ({ const Value t186623[] = {({ const Value t186624 = P15_79276; ({ const Value t186625[] = {a2_79291}; invoke(t186624, NM(481), SITE(118116), t186625, uint32_t(1)); }); }), ({ const Value t186626 = P15_79276; ({ const Value t186627[] = {b_79292}; invoke(t186626, NM(485), SITE(118117), t186627, uint32_t(1)); }); }), Value((less(q2_79293, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t186622, NM(46), SITE(118118), t186623, uint32_t(4)); }); });
}
(void)({ const Value t186629 = ({ const Value t186628[] = {G.WHITE11_2842, Value((0.9 * num(n3_79277)))}; call(css12_79269, undefined, t186628, uint32_t(2)); }); set(c2_79268, NM(27), t186629, SITE(118119)); t186629; });
(void)({ const Value t186630 = c2_79268; ({ const Value t186631[] = {({ const Value t186632 = P15_79276; ({ const Value t186633[] = {Value(84.0)}; invoke(t186632, NM(481), SITE(118120), t186633, uint32_t(1)); }); }), ({ const Value t186634 = P15_79276; ({ const Value t186635[] = {Value(246.0)}; invoke(t186634, NM(485), SITE(118121), t186635, uint32_t(1)); }); }), Value((20.0 * m3_79274)), Value(1.4)}; invoke(t186630, NM(46), SITE(118122), t186631, uint32_t(4)); }); });
}
}
(void)({ const Value t186636 = c2_79268; invoke(t186636, NM(119), SITE(118123), nullptr, uint32_t(0)); });
(void)({ const Value t186637 = c2_79268; ({ const Value t186638[] = {({ const Value t186639 = P15_79276; ({ const Value t186640[] = {Value((-330.0))}; invoke(t186639, NM(481), SITE(118124), t186640, uint32_t(1)); }); }), ({ const Value t186641 = P15_79276; ({ const Value t186642[] = {Value(70.0)}; invoke(t186641, NM(485), SITE(118125), t186642, uint32_t(1)); }); }), Value((66.0 * m3_79274)), Value(0.0), Value(G.TAU36_2841)}; invoke(t186637, NM(275), SITE(118126), t186638, uint32_t(5)); }); });
(void)({ const Value t186646 = (less(n3_79277, Value(0.2), 1) ? ({ const Value t186643[] = {({ Value t186645 = G.NEON2_2846; element(t186645, ({ Value t186644 = G.COLS3_2881; element(t186644, Jmod(std::floor((num(time_79272) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_79277)))}; call(css12_79269, undefined, t186643, uint32_t(2)); }) : get(T6_79267, NM(49), SITE(118127))); set(c2_79268, NM(289), t186646, SITE(118128)); t186646; });
(void)({ const double t186647 = 1.0; set(c2_79268, NM(290), Value(t186647), SITE(118129)); t186647; });
(void)({ const Value t186648 = c2_79268; invoke(t186648, NM(291), SITE(118130), nullptr, uint32_t(0)); });
{ double e_79294 = 0.0;
for (; (e_79294 < 6.0); (e_79294 = (e_79294 + 1.0))) {
{
double t_79295 = ({ double t186651 = (num(time_79272) * 0.02); (t186651 + (({ double t186650 = e_79294; (t186650 * G.TAU36_2841); }) / 12.0)); });
(void)({ const Value t186652 = c2_79268; ({ const Value t186653[] = {Value((num(({ const Value t186654 = P15_79276; ({ const Value t186655[] = {Value((-330.0))}; invoke(t186654, NM(481), SITE(118131), t186655, uint32_t(1)); }); })) - ((std::cos(t_79295) * 66.0) * m3_79274))), Value((num(({ const Value t186656 = P15_79276; ({ const Value t186657[] = {Value(70.0)}; invoke(t186656, NM(485), SITE(118132), t186657, uint32_t(1)); }); })) - ((std::sin(t_79295) * 66.0) * m3_79274)))}; invoke(t186652, NM(326), SITE(118133), t186653, uint32_t(2)); }); });
(void)({ const Value t186658 = c2_79268; ({ const Value t186659[] = {add(({ const Value t186660 = P15_79276; ({ const Value t186661[] = {Value((-330.0))}; invoke(t186660, NM(481), SITE(118134), t186661, uint32_t(1)); }); }), Value(((std::cos(t_79295) * 66.0) * m3_79274))), add(({ const Value t186662 = P15_79276; ({ const Value t186663[] = {Value(70.0)}; invoke(t186662, NM(485), SITE(118135), t186663, uint32_t(1)); }); }), Value(((std::sin(t_79295) * 66.0) * m3_79274)))}; invoke(t186658, NM(276), SITE(118136), t186659, uint32_t(2)); }); });
}
} }
(void)({ const Value t186664 = c2_79268; invoke(t186664, NM(35), SITE(118137), nullptr, uint32_t(0)); });
(void)({ const double t186665 = 0.4; set(c2_79268, NM(30), Value(t186665), SITE(118138)); t186665; });
(void)({ const Value t186666 = c2_79268; invoke(t186666, NM(291), SITE(118139), nullptr, uint32_t(0)); });
(void)({ const Value t186667 = c2_79268; invoke(t186667, NM(40), SITE(118140), nullptr, uint32_t(0)); });
(void)({ const Value t186668 = P15_79276; ({ const Value t186669[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t186668, NM(210), SITE(118141), t186669, uint32_t(1)); }); });
if (less(n3_79277, Value(0.4), 1)) {
for (Walk t186670(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t186670.next();) { const Value t186671 = listOf(t186670.now()); Value a2_79296 = element(t186671, 0.0); Value sp_79297 = element(t186671, 1.0);
{
double t_79298 = (std::sin((num(time_79272) * num(sp_79297))) * 0.5); double L1_79299 = (900.0 * m3_79274); Value x_79300 = ({ const Value t186672 = P15_79276; ({ const Value t186673[] = {a2_79296}; invoke(t186672, NM(481), SITE(118142), t186673, uint32_t(1)); }); }); Value y02_79301 = ({ const Value t186674 = P15_79276; ({ const Value t186675[] = {Value(60.0)}; invoke(t186674, NM(485), SITE(118143), t186675, uint32_t(1)); }); }); Value g_79302 = ({ const Value t186676 = c2_79268; ({ const Value t186677[] = {x_79300, y02_79301, add(x_79300, Value((std::sin(t_79298) * L1_79299))), Value((num(y02_79301) - (std::cos(t_79298) * L1_79299)))}; invoke(t186676, NM(301), SITE(118144), t186677, uint32_t(4)); }); });
(void)({ const Value t186678 = g_79302; ({ const Value t186679[] = {Value(0.0), ({ const Value t186680[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_79277)))}; call(css12_79269, undefined, t186680, uint32_t(2)); })}; invoke(t186678, NM(45), SITE(118145), t186679, uint32_t(2)); }); });
(void)({ const Value t186681 = g_79302; ({ const Value t186682[] = {Value(1.0), ({ const Value t186683[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_79269, undefined, t186683, uint32_t(2)); })}; invoke(t186681, NM(45), SITE(118146), t186682, uint32_t(2)); }); });
(void)({ const Value t186684 = g_79302; set(c2_79268, NM(27), t186684, SITE(118147)); t186684; });
(void)({ const Value t186685 = c2_79268; invoke(t186685, NM(119), SITE(118148), nullptr, uint32_t(0)); });
(void)({ const Value t186686 = c2_79268; ({ const Value t186687[] = {x_79300, y02_79301}; invoke(t186686, NM(326), SITE(118149), t186687, uint32_t(2)); }); });
(void)({ const Value t186688 = c2_79268; ({ const Value t186689[] = {add(x_79300, Value((std::sin((t_79298 - 0.03)) * L1_79299))), Value((num(y02_79301) - (std::cos((t_79298 - 0.03)) * L1_79299)))}; invoke(t186688, NM(276), SITE(118150), t186689, uint32_t(2)); }); });
(void)({ const Value t186690 = c2_79268; ({ const Value t186691[] = {add(x_79300, Value((std::sin((t_79298 + 0.03)) * L1_79299))), Value((num(y02_79301) - (std::cos((t_79298 + 0.03)) * L1_79299)))}; invoke(t186690, NM(276), SITE(118151), t186691, uint32_t(2)); }); });
(void)({ const Value t186692 = c2_79268; invoke(t186692, NM(204), SITE(118152), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// post 91261
Value w12968(const Call& c) { (void)c;     Value K2_79553 = c[0]; Value P15_79554 = c[1]; Value a2_79555 = c[2]; Value h4_79556 = c[3]; 
double w_79557 = Jmax((1.4 / num(get(P15_79554, NM(302), SITE(118792)))), 0.09);
(void)({ const Value t187642 = P15_79554; ({ const Value t187643[] = {Value((num(a2_79555) - (w_79557 / 2.0))), Value(0.0), Value(w_79557), h4_79556, ({ const Value t187644 = K2_79553; ({ const Value t187645[] = {({ const Value t187646 = K2_79553; ({ const Value t187647[] = {({ const Value t187648 = get(K2_79553, NM(207), SITE(118793)); ({ const Value t187649[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t187648, NM(193), SITE(118794), t187649, uint32_t(1)); }); }), get(get(K2_79553, NM(207), SITE(118795)), NM(104), SITE(118796)), Value(0.15)}; invoke(t187646, NM(480), SITE(118797), t187647, uint32_t(3)); }); })}; invoke(t187644, NM(479), SITE(118798), t187645, uint32_t(1)); }); })}; invoke(t187642, NM(488), SITE(118799), t187643, uint32_t(5)); }); });
return undefined;
}
// jeffrey 91929
Value w13060(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188663[] = {Value(6.0), G.jeffrey_2923}; call(G.set5_2918, undefined, t188663, uint32_t(2)); });
}
// function 94065
Value w13193(const Call& c) { (void)c;   const Value c2_80540 = c.fn->held_()[0]; const Value P15_80539 = c.fn->held_()[1];  Value p_80546 = c[0]; 
return ({ const Value t189693 = c2_80540; ({ const Value t189694[] = {({ const Value t189695 = P15_80539; ({ const Value t189696[] = {element(p_80546, 0.0)}; invoke(t189695, NM(481), SITE(120010), t189696, uint32_t(1)); }); }), ({ const Value t189697 = P15_80539; ({ const Value t189698[] = {element(p_80546, 1.0)}; invoke(t189697, NM(485), SITE(120011), t189698, uint32_t(1)); }); })}; invoke(t189693, NM(276), SITE(120012), t189694, uint32_t(2)); }); });
}
// localcasino 94381
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80734 = c[0]; Value i_80735 = c[1]; Value T6_80736 = c[2]; 
(void)({ const Value t190214[] = {K2_80734, i_80735, Value(function(w13221, "", 0, {K2_80734, T6_80736, i_80735}, 2))}; call(G.rooted_3011, undefined, t190214, uint32_t(3)); });
(void)({ const Value t190215[] = {K2_80734, i_80735, Value(Jmax(53.0, (num(get(i_80735, NM(522), SITE(120332))) - 5.0))), ({ const Value t190216 = global(NM(122), SITE(120333)); ({ const Value t190217[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13222, "", 2, {i_80735}, 2))}; invoke(t190216, NM(123), SITE(120334), t190217, uint32_t(2)); }); })}; call(G.cars2_3009, undefined, t190215, uint32_t(4)); });
return undefined;
}
// function 95200
Value w13299(const Call& c) { (void)c;   const Value a2_81220 = c.fn->held_()[0];  Value __81221 = c[0]; Value e_81222 = c[1]; 
return listed({Value(({ Value t191688 = add(a2_81220, Value(3.0)); (num(t191688) - (3.05 * std::cos(((M_PI * num(e_81222)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_81222)) / 8.0)))))});
}
// icecreamvan 95823
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81644 = c[0]; Value q2_81645 = c[1]; Value T6_81646 = c[2]; 
Value P15_81647 = f419(K2_81644, T6_81646, undefined);
(void)({ const Value t192635 = T6_81646; ({ const Value t192636[] = {get(T6_81646, NM(7), SITE(121855)), get(T6_81646, NM(8), SITE(121856)), Value(2.8)}; invoke(t192635, NM(239), SITE(121857), t192636, uint32_t(3)); }); });
(void)({ const Value t192637 = P15_81647; ({ const Value t192638[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t192637, NM(487), SITE(121858), t192638, uint32_t(2)); }); });
(void)({ const Value t192639 = P15_81647; ({ const Value t192640[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192639, NM(488), SITE(121859), t192640, uint32_t(5)); }); });
(void)({ const Value t192641 = P15_81647; ({ const Value t192642[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t192641, NM(487), SITE(121860), t192642, uint32_t(2)); }); });
(void)({ const Value t192643 = P15_81647; ({ const Value t192644[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192643, NM(487), SITE(121861), t192644, uint32_t(2)); }); });
(void)({ const Value t192645 = P15_81647; ({ const Value t192646[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81647, NM(190), SITE(121862)), Value(0.7)}; invoke(t192645, NM(210), SITE(121863), t192646, uint32_t(3)); }); });
(void)({ const Value t192647 = P15_81647; ({ const Value t192648[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t192647, NM(133), SITE(121864), t192648, uint32_t(4)); }); });
(void)({ const Value t192649 = P15_81647; ({ const Value t192650[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t192649, NM(133), SITE(121865), t192650, uint32_t(4)); }); });
(void)({ const Value t192651 = P15_81647; ({ const Value t192652[] = {({ const Value t192653 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t192654[] = {Value(function(w13377, "", 1, {}, 2))}; invoke(t192653, NM(16), SITE(121866), t192654, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t192651, NM(487), SITE(121867), t192652, uint32_t(2)); }); });
(void)({ const Value t192655 = P15_81647; ({ const Value t192656[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t192655, NM(349), SITE(121868), t192656, uint32_t(4)); }); });
for (Walk t192657(listed({Value((-1.8)), Value(1.8)})); t192657.next();) { Value a2_81650 = t192657.now();
(void)({ const Value t192658 = P15_81647; ({ const Value t192659[] = {a2_81650, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192658, NM(349), SITE(121869), t192659, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192660[] = {K2_81644}; call(G.out5_3025, undefined, t192660, uint32_t(1)); }))) {
return undefined;
}
{ double e_81651 = 0.0;
for (; (e_81651 < 4.0); (e_81651 = (e_81651 + 1.0))) {
(void)({ const Value t192662[] = {K2_81644, q2_81645, Value(({ double t192665 = ((-4.0) + (e_81651 * 0.75)); (t192665 + (0.3 * num(({ const Value t192663 = T6_81646; ({ const Value t192664[] = {Value((e_81651 + 4.0))}; invoke(t192663, NM(61), SITE(121870), t192664, uint32_t(1)); }); })))); })), made(SHAPE(1989), {Value(((e_81651 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t192666 = T6_81646; ({ const Value t192667[] = {Value((e_81651 + 9.0))}; invoke(t192666, NM(61), SITE(121871), t192667, uint32_t(1)); }); }))))), (truthy(e_81651) ? ({ 0.0; undefined; }) : TX(1002)), ({ Value t192668 = listed({TX(1413), TX(635), TX(637), TX(929)}); element(t192668, e_81651); })}), Value(e_81651)}; call(G.doer_3030, undefined, t192662, uint32_t(5)); });
} }
return undefined;
}
// logpile 95985
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81737 = c[0]; Value q2_81738 = c[1]; Value T6_81739 = c[2]; 
Value P15_81740 = f419(K2_81737, T6_81739, undefined);
{ double r4_81741 = 0.0;
for (; (r4_81741 < 3.0); (r4_81741 = (r4_81741 + 1.0))) {
{ double e_81742 = 0.0;
for (; ({ double t192897 = e_81742; (t192897 < (8.0 - r4_81741)); }); (e_81742 = (e_81742 + 1.0))) {
{
(void)({ const Value t192898 = P15_81740; ({ const Value t192899[] = {Value(({ double t192900 = ((-2.4) + (e_81742 * 0.7)); (t192900 + (r4_81741 * 0.35)); })), Value((0.34 + (r4_81741 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192898, NM(349), SITE(122017), t192899, uint32_t(4)); }); });
(void)({ const Value t192901 = P15_81740; ({ const Value t192902[] = {Value(({ double t192903 = ((-2.4) + (e_81742 * 0.7)); (t192903 + (r4_81741 * 0.35)); })), Value((0.34 + (r4_81741 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192901, NM(349), SITE(122018), t192902, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192904[] = {K2_81737}; call(G.snowy6_3026, undefined, t192904, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192908 = less(({ const Value t192905 = T6_81739; ({ const Value t192906[] = {Value(1.0)}; invoke(t192905, NM(61), SITE(122019), t192906, uint32_t(1)); }); }), Value(0.5), 0); !t192908 ? Value(t192908) : ({ const Value t192907[] = {K2_81737}; call(G.out5_3025, undefined, t192907, uint32_t(1)); }); }))) {
(void)({ const Value t192909[] = {K2_81737, q2_81738, Value(4.2), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3028, undefined, t192909, uint32_t(4)); });
}
return undefined;
}
// kayaks 96001
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81749 = c[0]; Value q2_81750 = c[1]; Value T6_81751 = c[2]; 
if (!truthy(({ const Value t192929[] = {K2_81749, q2_81750}; call(G.byWater_3023, undefined, t192929, uint32_t(2)); }))) {
return undefined;
}
Value P15_81752 = f419(K2_81749, T6_81751, undefined);
{ double e_81753 = 0.0;
for (; (e_81753 < 4.0); (e_81753 = (e_81753 + 1.0))) {
(void)({ const Value t192931 = P15_81752; ({ const Value t192932[] = {listed({listed({Value(((-4.0) + (e_81753 * 0.2))), Value((0.1 + (e_81753 * 0.3)))}), listed({Value(((-3.4) + (e_81753 * 0.2))), Value((0.36 + (e_81753 * 0.3)))}), listed({Value((1.0 + (e_81753 * 0.2))), Value((0.36 + (e_81753 * 0.3)))}), listed({Value((1.8 + (e_81753 * 0.2))), Value((0.12 + (e_81753 * 0.3)))}), listed({Value(((-1.0) + (e_81753 * 0.2))), Value((0.02 + (e_81753 * 0.3)))})}), ({ Value t192933 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192933, e_81753); })}; invoke(t192931, NM(487), SITE(122035), t192932, uint32_t(2)); }); });
} }
(void)({ const Value t192934[] = {P15_81752, TX(12928), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3034, undefined, t192934, uint32_t(7)); });
if (truthy(({ const Value t192935[] = {K2_81749}; call(G.out5_3025, undefined, t192935, uint32_t(1)); }))) {
{
(void)({ const Value t192936[] = {K2_81749, q2_81750, Value(2.6), made(SHAPE(1574), {Value(1.0), TX(1080)})}; call(G.one7_3028, undefined, t192936, uint32_t(4)); });
(void)({ const Value t192937[] = {K2_81749, q2_81750, Value(6.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192937, uint32_t(5)); });
}
}
return undefined;
}
// function 96530
Value w13462(const Call& c) { (void)c;   const Value n3_82098 = c.fn->held_()[0]; const Value a2_82094 = c.fn->held_()[1]; const Value d_82096 = c.fn->held_()[2]; const Value b_82095 = c.fn->held_()[3]; const Value e_82097 = c.fn->held_()[4]; const Value v_82101 = c.fn->held_()[5]; const Value r4_82100 = c.fn->held_()[6]; const Value q2_82099 = c.fn->held_()[7];  Value K3_82102 = c[0]; Value P16_82103 = c[1]; 
return ({ const Value t193767 = P16_82103; ({ const Value t193768[] = {n3_82098, Value(function(w13463, "", 1, {n3_82098, a2_82094, d_82096, b_82095, e_82097, K3_82102, v_82101}, 2)), Value(Jmax(1.0, num(r4_82100))), q2_82099}; invoke(t193767, NM(197), SITE(122566), t193768, uint32_t(4)); }); });
}
// photo 98827
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83337 = c[0]; Value q2_83338 = c[1]; Value T6_83339 = c[2]; 
(void)({ const Value t196520[] = {K2_83337, q2_83338, made(SHAPE(2045), {({ Value t196523 = listed({TX(186), TX(2171), TX(1508), TX(139)}); element(t196523, double(i32((num(({ const Value t196521 = T6_83339; ({ const Value t196522[] = {Value(1.0)}; invoke(t196521, NM(61), SITE(124102), t196522, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_83338, NM(103), SITE(124103))) - 5.0)), Value(5.0), ({ Value t196526 = listed({TX(7213), TX(2172), TX(13062)}); element(t196526, double(i32((num(({ const Value t196524 = T6_83339; ({ const Value t196525[] = {Value(2.0)}; invoke(t196524, NM(61), SITE(124104), t196525, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3135, undefined, t196520, uint32_t(3)); });
{ double j_83340 = 0.0;
for (; ({ double t196530 = j_83340; (t196530 < (2.0 + double(i32((num(({ const Value t196528 = T6_83339; ({ const Value t196529[] = {Value(3.0)}; invoke(t196528, NM(61), SITE(124105), t196529, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_83340 = (j_83340 + 1.0))) {
(void)({ const Value t196531 = K2_83337; ({ const Value t196532[] = {({ Value t196533 = get(q2_83338, NM(103), SITE(124106)); add(t196533, Value((j_83340 * 1.4))); }), ({ Value t196534 = get(q2_83338, NM(522), SITE(124107)); add(t196534, Value((0.3 * j_83340))); }), ({ Obj* t196535 = object(6); copyInto(t196535, ({ const Value t196536 = K2_83337; ({ const Value t196537[] = {({ Value t196538 = get(q2_83338, NM(532), SITE(124108)); add(t196538, Value(j_83340)); })}; invoke(t196536, NM(578), SITE(124109), t196537, uint32_t(1)); }); })); t196535->put(NM(297), Value((less(({ const Value t196539 = T6_83339; ({ const Value t196540[] = {Value((6.0 + j_83340))}; invoke(t196539, NM(61), SITE(124110), t196540, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t196535->put(NM(597), TX(2174)); t196535->put(NM(361), ((j_83340 == 1.0) ? TX(1417) : TX(509))); t196535->put(NM(84), (truthy(j_83340) ? ({ 0.0; undefined; }) : TX(1079))); t196535->put(NM(370), Value((truthy(j_83340) ? (-1.0) : 1.0))); Value{t196535}; })}; invoke(t196531, NM(579), SITE(124111), t196532, uint32_t(3)); }); });
} }
return undefined;
}
// function 99085
Value w13741(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83504 = c.fn->held_()[0]; const Value i_83505 = c.fn->held_()[1]; const Value T6_83506 = c.fn->held_()[2]; const double n3_83507 = num(c.fn->held_()[3]);   
Value F6_83523 = ({ const Value t196942[] = {K2_83504, i_83505, T6_83506, Value((f13739(1.0, n3_83507, T6_83506) + 3.6))}; call(G.at9_3141, undefined, t196942, uint32_t(4)); });
(void)f3002(K2_83504, F6_83523, 0.0, 0.9);
(void)({ const Value t196943 = K2_83504; ({ const Value t196944[] = {add(({ Value t196945 = get(i_83505, NM(103), SITE(124374)); add(t196945, Value(f13739(1.0, n3_83507, T6_83506))); }), Value(5.0)), Value((num(get(i_83505, NM(522), SITE(124375))) - 1.0)), ({ Obj* t196946 = object(4); copyInto(t196946, ({ const Value t196947 = K2_83504; ({ const Value t196948[] = {Value(Jmod(num(get(i_83505, NM(516), SITE(124376))), 83.0))}; invoke(t196947, NM(578), SITE(124377), t196948, uint32_t(1)); }); })); t196946->put(NM(361), TX(1324)); t196946->put(NM(818), TX(2173)); t196946->put(NM(370), Value((-1.0))); Value{t196946}; })}; invoke(t196943, NM(579), SITE(124378), t196944, uint32_t(3)); }); });
(void)({ const Value t196949 = K2_83504; ({ const Value t196950[] = {add(({ Value t196951 = get(i_83505, NM(103), SITE(124379)); add(t196951, Value(f13739(1.0, n3_83507, T6_83506))); }), Value(2.2)), Value((num(get(i_83505, NM(522), SITE(124380))) - 1.0)), ({ Obj* t196952 = object(3); copyInto(t196952, ({ const Value t196953 = K2_83504; ({ const Value t196954[] = {Value(Jmod(num(get(i_83505, NM(516), SITE(124381))), 79.0))}; invoke(t196953, NM(578), SITE(124382), t196954, uint32_t(1)); }); })); t196952->put(NM(361), TX(1324)); t196952->put(NM(818), TX(2173)); Value{t196952}; })}; invoke(t196949, NM(579), SITE(124383), t196950, uint32_t(3)); }); });
(void)({ const Value t196955[] = {K2_83504, F6_83523, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3117, undefined, t196955, uint32_t(6)); });
return undefined;
}
// function 99398
Value w13779(const Call& c) { (void)c;   const Value K2_83697 = c.fn->held_()[0]; const Value i_83698 = c.fn->held_()[1];   
{ double j_83712 = 0.0;
for (; (j_83712 < 15.0); (j_83712 = (j_83712 + 1.0))) {
{
double u_83713 = ({ double t197652 = (num(get(K2_83697, NM(507), SITE(124899))) * 0.05); (t197652 + (j_83712 * 1.3)); }); bool w_83714 = (Jmod(j_83712, 3.0) == 0.0); double X_83715 = (({ double t197653 = (num(get(i_83698, NM(103), SITE(124900))) - 19.0); (t197653 + (j_83712 * 2.6)); }) + (w_83714 ? (2.6 * std::sin(u_83713)) : 0.0));
(void)({ const Value t197654 = K2_83697; ({ const Value t197655[] = {Value(X_83715), Value(({ double t197656 = (num(get(i_83698, NM(522), SITE(124901))) - 1.2); (t197656 - (0.4 * Jmod(j_83712, 3.0))); })), ({ Obj* t197657 = object(6); copyInto(t197657, ({ const Value t197658 = K2_83697; ({ const Value t197659[] = {Value(Jmod(num(({ Value t197660 = get(i_83698, NM(516), SITE(124902)); add(t197660, Value(j_83712)); })), 97.0))}; invoke(t197658, NM(578), SITE(124903), t197659, uint32_t(1)); }); })); t197657->put(NM(370), Value(((std::cos(u_83713) > 0.0) ? 1.0 : (-1.0)))); t197657->put(NM(784), (w_83714 ? Value(((2.6 * std::sin(u_83713)) / 0.23)) : ({ 0.0; undefined; }))); t197657->put(NM(152), Value(((Jmod(j_83712, 6.0) == 5.0) ? 0.66 : 1.0))); t197657->put(NM(297), Value(((Jmod(j_83712, 4.0) == 1.0) ? 2.0 : 0.0))); t197657->put(NM(597), TX(2174)); Value{t197657}; })}; invoke(t197654, NM(579), SITE(124904), t197655, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100228
Value w13832(const Call& c) { (void)c;   const Value K2_84014 = c.fn->held_()[0]; const Value c2_84020 = c.fn->held_()[1]; const Value i_84015 = c.fn->held_()[2];  Value n3_84036 = c[0]; Value X_84037 = c[1]; Value z_84038 = c[2]; Value o_84039 = c[3]; 
return f13829(X_84037, z_84038, Value(function(w13833, "", 0, {K2_84014, n3_84036, X_84037, z_84038, o_84039}, 2)), c2_84020, K2_84014, i_84015);
}
// function 100838
Value w13914(const Call& c) { (void)c;   const Value K2_84273 = c.fn->held_()[0]; const Value i_84274 = c.fn->held_()[1]; const Value z_84277 = c.fn->held_()[2]; const Value P15_84279 = c.fn->held_()[3]; const Value mat5_84278 = c.fn->held_()[4];   
{ Box* e_84285 = box(Value(0.0));
for (bool t199422 = false;; t199422 = true) { if (t199422) { e_84285 = box(e_84285->v); (e_84285->v = Value((num(e_84285->v) + 1.0)));
 } if (!less(e_84285->v, Value(4.0), 0)) break;
(void)({ const Value t199423 = K2_84273; ({ const Value t199424[] = {made(SHAPE(1892), {Value(({ double t199425 = (num(get(i_84274, NM(103), SITE(126001))) - 17.0); (t199425 + (num(e_84285->v) * 11.0)); })), Value(({ double t199426 = (num(z_84277) - 1.2); (t199426 - (0.5 * double(i32(num(e_84285->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t199427 = get(i_84274, NM(516), SITE(126002)); add(t199427, Value((num(e_84285->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13915, "r", 1, {i_84274, Value(reinterpret_cast<uint64_t>(e_84285), 0)}, 2))}), (equal(e_84285->v, Value(2.0)) ? TX(1688) : TX(1146)), made(SHAPE(1539), {Value(5.0), Value(9.0)})}; invoke(t199423, NM(1579), SITE(126003), t199424, uint32_t(3)); }); });
} }
{ double e_84287 = 0.0;
for (; (e_84287 < 13.0); (e_84287 = (e_84287 + 1.0))) {
{
bool w_84288 = (Jmod(e_84287, 4.0) == 0.0); double u_84289 = ({ double t199429 = (num(get(K2_84273, NM(507), SITE(126004))) * 0.12); (t199429 + (e_84287 * 1.7)); });
(void)({ const Value t199430 = K2_84273; ({ const Value t199431[] = {Value((({ double t199432 = (num(get(i_84274, NM(103), SITE(126005))) - 22.0); (t199432 + (e_84287 * 3.6)); }) + (w_84288 ? (1.5 * std::sin(u_84289)) : 0.0))), Value(({ double t199433 = (num(z_84277) - 2.4); (t199433 - (0.4 * Jmod(e_84287, 3.0))); })), ({ Obj* t199434 = object(7); copyInto(t199434, ({ const Value t199435 = K2_84273; ({ const Value t199436[] = {Value(double(i32(num(({ Value t199437 = get(i_84274, NM(516), SITE(126006)); add(t199437, Value(e_84287)); }))) & i32(1023.0)))}; invoke(t199435, NM(578), SITE(126007), t199436, uint32_t(1)); }); })); t199434->put(NM(370), Value(((std::cos(u_84289) > 0.0) ? 1.0 : (-1.0)))); t199434->put(NM(784), (w_84288 ? Value(((1.5 * std::sin(u_84289)) / 0.23)) : ({ 0.0; undefined; }))); t199434->put(NM(84), ((Jmod(e_84287, 3.0) == 1.0) ? TX(1393) : ({ 0.0; undefined; }))); t199434->put(NM(297), Value((truthy(Jmod(e_84287, 3.0)) ? 2.0 : 0.0))); t199434->put(NM(597), ({ Value t199438 = listed({TX(2174), TX(876), TX(13112)}); element(t199438, Jmod(e_84287, 3.0)); })); t199434->put(NM(361), ((Jmod(e_84287, 5.0) == 2.0) ? TX(636) : TX(509))); Value{t199434}; })}; invoke(t199430, NM(579), SITE(126008), t199431, uint32_t(3)); }); });
}
} }
(void)({ const Value t199439 = P15_84279; ({ const Value t199440[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t199441[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_84278, undefined, t199441, uint32_t(1)); })}; invoke(t199439, NM(487), SITE(126009), t199440, uint32_t(2)); }); });
(void)({ const Value t199442 = P15_84279; ({ const Value t199443[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t199444[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_84278, undefined, t199444, uint32_t(1)); })}; invoke(t199442, NM(487), SITE(126010), t199443, uint32_t(2)); }); });
return undefined;
}
// palm4 101060
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84453 = c[0]; 
double bend4_84454 = ((num(({ const Value t199726[] = {s2_84453, Value(1.0)}; call(G.hash_268, undefined, t199726, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84455 = Value(array()); double n3_84457 = 7.0; Value bark2_84458 = Value(array());
{ double i_84462 = 0.0;
for (; (i_84462 <= n3_84457); (i_84462 = (i_84462 + 1.0))) {
(void)({ const Value t199728 = bark2_84458; ({ const Value t199729[] = {listed({Value(({ double t199730 = f13950((i_84462 / n3_84457), bend4_84454); (t199730 - (truthy(i_84462) ? 0.011 : 0.02)); })), Value(((i_84462 / n3_84457) * 0.8))})}; invoke(t199728, NM(2), SITE(126180), t199729, uint32_t(1)); }); });
} }
{ double i_84463 = n3_84457;
for (; (i_84463 >= 0.0); (i_84463 = (i_84463 - 1.0))) {
(void)({ const Value t199732 = bark2_84458; ({ const Value t199733[] = {listed({Value(({ double t199734 = f13950((i_84463 / n3_84457), bend4_84454); (t199734 + (truthy(i_84463) ? 0.011 : 0.02)); })), Value(((i_84463 / n3_84457) * 0.8))})}; invoke(t199732, NM(2), SITE(126181), t199733, uint32_t(1)); }); });
} }
(void)({ const Value t199735 = m3_84455; ({ const Value t199736[] = {bark2_84458}; invoke(t199735, NM(2), SITE(126182), t199736, uint32_t(1)); }); });
double k_84459 = (9.0 + double(i32((num(({ const Value t199737[] = {s2_84453, Value(2.0)}; call(G.hash_268, undefined, t199737, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84464 = 0.0;
for (; (i_84464 < k_84459); (i_84464 = (i_84464 + 1.0))) {
{
double u_84465 = (i_84464 / (k_84459 - 1.0)); Value a2_84466 = ({ Value t199741 = ({ const Value t199739[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84465)}; call(G.mix3_265, undefined, t199739, uint32_t(3)); }); add(t199741, Value((0.14 * (num(({ const Value t199740[] = {s2_84453, Value(i_84464), Value(3.0)}; call(G.hash_268, undefined, t199740, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199742 = m3_84455; ({ const Value t199743[] = {({ const Value t199744[] = {Value(f13950(1.0, bend4_84454)), Value(0.8), a2_84466, Value((0.27 + (0.06 * num(({ const Value t199745[] = {s2_84453, Value(i_84464), Value(4.0)}; call(G.hash_268, undefined, t199745, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84466)))))), Value(0.035)}; call(G.frond_3212, undefined, t199744, uint32_t(6)); })}; invoke(t199742, NM(2), SITE(126183), t199743, uint32_t(1)); }); });
}
} }
{ double e_84467 = 0.0;
for (; (e_84467 < 3.0); (e_84467 = (e_84467 + 1.0))) {
(void)({ const Value t199747 = m3_84455; ({ const Value t199748[] = {({ const Value t199749[] = {add(s2_84453, Value(e_84467)), Value(({ double t199750 = f13950(1.0, bend4_84454); (t199750 + ((e_84467 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3211, undefined, t199749, uint32_t(6)); })}; invoke(t199747, NM(2), SITE(126184), t199748, uint32_t(1)); }); });
} }
Value g_84460 = ({ const Value t199751[] = {m3_84455}; call(G.many3_3207, undefined, t199751, uint32_t(1)); });
(void)({ const Value t199752 = bark2_84458; set(g_84460, NM(52), t199752, SITE(126185)); t199752; });
(void)({ const double t199753 = 14.0; set(g_84460, NM(56), Value(t199753), SITE(126186)); t199753; });
(void)({ const Value t199754 = listed({listed({Value(((bend4_84454 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13950(1.0, bend4_84454) - 0.02)), Value(0.72)}), listed({Value((f13950(1.0, bend4_84454) - 0.24)), Value(0.68)}), listed({Value((f13950(1.0, bend4_84454) - 0.2)), Value(0.86)}), listed({Value(f13950(1.0, bend4_84454)), Value(1.0)}), listed({Value((f13950(1.0, bend4_84454) + 0.2)), Value(0.88)}), listed({Value((f13950(1.0, bend4_84454) + 0.25)), Value(0.7)}), listed({Value((f13950(1.0, bend4_84454) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84460, NM(57), t199754, SITE(126187)); t199754; });
return g_84460;
}
// bank5 101954
Value w14004(const Call& c) { (void)c;     Value q2_84682 = c[0]; Value land3_84683 = c[1]; 
return (less(get(q2_84682, NM(522), SITE(126337)), Value(60.0), 0) ? get(q2_84682, NM(522), SITE(126333)) : (less(({ const Value t200141 = land3_84683; ({ const Value t200142[] = {get(q2_84682, NM(103), SITE(126335)), Value(95.0)}; invoke(t200141, NM(81), SITE(126336), t200142, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84682, NM(522), SITE(126334))));
}
// B3 103580
Value w14120(const Call& c) { (void)c;     Value w_85739 = c[0]; Value d_85740 = c[1]; Value h4_85741 = c[2]; Value m3_85742 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_85739, d_85740, h4_85741}), m3_85742});
}
// carpets 106727
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87359 = c[0]; Value q2_87360 = c[1]; Value T6_87361 = c[2]; 
Value P15_87362 = ({ const Value t207908[] = {K2_87359, get(T6_87361, NM(7), SITE(131183)), get(T6_87361, NM(8), SITE(131184)), get(T6_87361, NM(302), SITE(131185)), get(T6_87361, NM(190), SITE(131186))}; call(G.pen5_3198, undefined, t207908, uint32_t(5)); }); Value f3_87363 = get(T6_87361, NM(204), SITE(131187));
(void)({ const Value t207909 = P15_87362; ({ const Value t207910[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207911[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87363, undefined, t207911, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_87361, NM(302), SITE(131188))))))}; invoke(t207909, NM(210), SITE(131189), t207910, uint32_t(3)); }); });
{ double e_87364 = 0.0;
for (; (e_87364 < 6.0); (e_87364 = (e_87364 + 1.0))) {
{
double a2_87365 = ((-4.0) + (e_87364 * 1.36)); Value q0_87366 = ({ Value t207914 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207914, Jmod(double(i32(num(({ double t207913 = e_87364; add(Value(t207913), get(q2_87360, NM(532), SITE(131190))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207915 = P15_87362; ({ const Value t207916[] = {Value(a2_87365), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207917[] = {q0_87366}; call(f3_87363, undefined, t207917, uint32_t(1)); })}; invoke(t207915, NM(488), SITE(131191), t207916, uint32_t(5)); }); });
if (less(get(T6_87361, NM(302), SITE(131192)), Value(5.0), 1)) {
{
(void)({ const Value t207918 = P15_87362; ({ const Value t207919[] = {Value((a2_87365 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207920[] = {({ const Value t207921 = K2_87359; ({ const Value t207922[] = {q0_87366, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207921, NM(480), SITE(131193), t207922, uint32_t(3)); }); })}; call(f3_87363, undefined, t207920, uint32_t(1)); }), Value(false)}; invoke(t207918, NM(488), SITE(131194), t207919, uint32_t(6)); }); });
(void)({ const Value t207923 = P15_87362; ({ const Value t207924[] = {listed({listed({Value((a2_87365 + 0.62)), Value(0.74)}), listed({Value((a2_87365 + 0.3)), Value(1.26)}), listed({Value((a2_87365 + 0.62)), Value(1.8)}), listed({Value((a2_87365 + 0.94)), Value(1.26)})}), ({ const Value t207925[] = {q0_87366}; call(f3_87363, undefined, t207925, uint32_t(1)); }), Value(false)}; invoke(t207923, NM(487), SITE(131195), t207924, uint32_t(3)); }); });
(void)({ const Value t207926 = P15_87362; ({ const Value t207927[] = {listed({listed({listed({Value((a2_87365 + 0.08)), Value(0.34)}), listed({Value((a2_87365 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_87365 + 0.6)), Value(0.34)}), listed({Value((a2_87365 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_87365 + 1.14)), Value(0.34)}), listed({Value((a2_87365 + 1.14)), Value(0.22)})})}), get(T6_87361, NM(190), SITE(131196)), Value(0.7)}; invoke(t207926, NM(210), SITE(131197), t207927, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207928 = add(get(q2_87360, NM(103), SITE(131198)), Value(5.2)); Value t207929 = get(q2_87360, NM(522), SITE(131199)); f3278(K2_87359, t207928, t207929, get(q2_87360, NM(532), SITE(131200)), Value((-1.0)), undefined); });
return undefined;
}
// grill 108292
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87692 = c[0]; 
const Value t208550 = S44_87692; needObject(t208550); Value P15_87693 = get(t208550, NM(892), SITE(131539)); Value mat5_87694 = get(t208550, NM(484), SITE(131540)); Value K2_87695 = get(t208550, NM(1204), SITE(131541));
(void)({ const Value t208551[] = {S44_87692, Value(0.2), ({ const Value t208552 = S44_87692; ({ const Value t208553[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t208552, NM(1137), SITE(131542), t208553, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3159})}; call(G.sunshade_7733, undefined, t208551, uint32_t(4)); });
(void)({ const Value t208554[] = {S44_87692, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3385, undefined, t208554, uint32_t(4)); });
(void)({ const Value t208555 = P15_87693; ({ const Value t208556[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t208557[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87694, undefined, t208557, uint32_t(1)); })}; invoke(t208555, NM(488), SITE(131543), t208556, uint32_t(5)); }); });
(void)({ const Value t208558 = S44_87692; ({ const Value t208559[] = {Value(function(w14445, "", 0, {P15_87693, K2_87695, S44_87692, mat5_87694}, 2))}; invoke(t208558, NM(233), SITE(131544), t208559, uint32_t(1)); }); });
(void)f3073(S44_87692, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87692, NM(66), SITE(131545)), Value(0.03), 1)) {
(void)({ const Value t208560[] = {K2_87695, ({ const Value t208561 = P15_87693; ({ const Value t208562[] = {Value(0.0)}; invoke(t208561, NM(481), SITE(131546), t208562, uint32_t(1)); }); }), ({ const Value t208563 = P15_87693; ({ const Value t208564[] = {Value(1.3)}; invoke(t208563, NM(485), SITE(131547), t208564, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87692, NM(302), SITE(131548))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t208565 = (0.3 * num(get(S44_87692, NM(66), SITE(131549)))); (t208565 * num(get(S44_87692, NM(143), SITE(131550)))); }))}; call(G.glow3_3199, undefined, t208560, uint32_t(6)); });
}
(void)({ const Value t208566[] = {S44_87692, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3383, undefined, t208566, uint32_t(2)); });
(void)({ const Value t208567 = S44_87692; ({ const Value t208568[] = {Value(0.2), Value(2.0)}; invoke(t208567, NM(1672), SITE(131551), t208568, uint32_t(2)); }); });
return undefined;
}
// kinds 108510
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87790 = c[0]; 
return ({ Value t208849 = G.POOL_3395; element(t208849, (equal(get(R6_87790, NM(256), SITE(131734)), TX(53)) ? TX(2) : ({ const Value t208848 = get(R6_87790, NM(256), SITE(131732)); truthy(t208848) ? t208848 : (equal(get(R6_87790, NM(91), SITE(131733)), TX(13220)) ? TX(486) : TX(2)); }))); });
}
// function 108731
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value e_87980 = c[0]; 
return ({ const Value t209246 = ({ const Value t209245[] = {e_87980}; call(G.day12_3407, undefined, t209245, uint32_t(1)); }); !truthy(t209246) ? t209246 : Value(less(get(get(e_87980, NM(504), SITE(131898)), NM(729), SITE(131899)), Value(0.1), 0)); });
}
// species 108900
Value w14532(const Call& c) { (void)c;     Value r4_87991 = c[0]; 
return (less(r4_87991, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87991, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87991, Value(0.74), 0) ? listed({TX(2566), Value(8.0), Value(14.0)}) : (less(r4_87991, Value(0.86), 0) ? listed({TX(1494), Value(2.6), Value(5.0)}) : (less(r4_87991, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// species 109273
Value w14542(const Call& c) { (void)c;     Value r4_88001 = c[0]; 
return (less(r4_88001, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_88001, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_88001, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1494), Value(2.4), Value(4.0)}))));
}
// function 110191
Value w14604(const Call& c) { (void)c;     Value y_88256 = c[0]; 
return listed({listed({Value((-138.0)), y_88256}), listed({Value((88.0 - ((num(y_88256) - 18.0) * 0.6))), y_88256})});
}
// dark3 111942
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89335 = c[0]; Value a2_89336 = c[1]; 
return ({ const Value t213212 = K2_89335; ({ const Value t213213[] = {G.BLACK16_3502, a2_89336}; invoke(t213212, NM(479), SITE(134390), t213213, uint32_t(2)); }); });
}
// function 112835
Value w14803(const Call& c) { (void)c;     Value __89665 = c[0]; Value e_89666 = c[1]; 
return listed({Value(((-11.0) + (num(e_89666) * 1.8))), Value(3.3)});
}
// oakcamp 113230
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89931 = c[0]; Value i_89932 = c[1]; Value T6_89933 = c[2]; 
Value P15_89934 = ({ const Value t214914[] = {K2_89931, T6_89933}; call(G.P04_3508, undefined, t214914, uint32_t(2)); }); const Value t214915 = T6_89933; needObject(t214915); Value mat5_89935 = get(t214915, NM(484), SITE(135272)); Value r4_89936 = get(t214915, NM(61), SITE(135273));
for (Walk t214916(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214916.next();) { const Value t214917 = listOf(t214916.now()); Value x_89938 = element(t214917, 0.0); Value h4_89939 = element(t214917, 1.0);
(void)({ double t214919 = double(i32(num(add(get(i_89932, NM(516), SITE(135274)), x_89938))) & i32(1023.0)); f3307(K2_89931, P15_89934, x_89938, h4_89939, Value(t214919), ({ const Value t214918[] = {G.OAK_3505}; call(mat5_89935, undefined, t214918, uint32_t(1)); }), TX(2243)); });
}
(void)({ const Value t214920 = P15_89934; ({ const Value t214921[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214922[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89935, undefined, t214922, uint32_t(1)); })}; invoke(t214920, NM(722), SITE(135275), t214921, uint32_t(2)); }); });
for (Walk t214923(listed({Value((-15.6)), Value((-11.0))})); t214923.next();) { Value x_89940 = t214923.now();
(void)({ const Value t214924 = P15_89934; ({ const Value t214925[] = {x_89940, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214926[] = {K2_89931, ({ const Value t214927[] = {add(x_89940, Value(20.0))}; call(r4_89936, undefined, t214927, uint32_t(1)); })}; call(G.pane7_3197, undefined, t214926, uint32_t(2)); })}; invoke(t214924, NM(488), SITE(135276), t214925, uint32_t(5)); }); });
}
(void)({ const Value t214928 = P15_89934; ({ const Value t214929[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214930[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89935, undefined, t214930, uint32_t(1)); })}; invoke(t214928, NM(488), SITE(135277), t214929, uint32_t(5)); }); });
(void)({ const Value t214931 = P15_89934; ({ const Value t214932[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214933[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89935, undefined, t214933, uint32_t(1)); })}; invoke(t214931, NM(349), SITE(135278), t214932, uint32_t(4)); }); });
(void)({ const Value t214934 = P15_89934; ({ const Value t214935[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214936[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89935, undefined, t214936, uint32_t(1)); })}; invoke(t214934, NM(487), SITE(135279), t214935, uint32_t(2)); }); });
for (Walk t214937(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214937.next();) { const Value t214938 = listOf(t214937.now()); Value x_89941 = element(t214938, 0.0); Value q2_89942 = element(t214938, 1.0);
{
(void)({ const Value t214939 = P15_89934; ({ const Value t214940[] = {listed({listed({Value((num(x_89941) - 2.2)), Value(0.0)}), listed({Value((num(x_89941) - 1.6)), Value(1.8), x_89941, Value(2.0)}), listed({add(x_89941, Value(1.6)), Value(1.8), add(x_89941, Value(2.2)), Value(0.0)})}), ({ const Value t214941[] = {q2_89942}; call(mat5_89935, undefined, t214941, uint32_t(1)); })}; invoke(t214939, NM(722), SITE(135280), t214940, uint32_t(2)); }); });
(void)({ const Value t214942 = P15_89934; ({ const Value t214943[] = {listed({listed({Value((num(x_89941) - 0.6)), Value(0.0)}), listed({x_89941, Value(1.5)}), listed({add(x_89941, Value(0.6)), Value(0.0)})}), ({ const Value t214944[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89935, undefined, t214944, uint32_t(1)); })}; invoke(t214942, NM(487), SITE(135281), t214943, uint32_t(2)); }); });
if ((less(get(get(K2_89931, NM(207), SITE(135282)), NM(65), SITE(135283)), Value(0.02), 1) && less(({ const Value t214945[] = {x_89941}; call(r4_89936, undefined, t214945, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214946[] = {K2_89931, ({ const Value t214947 = P15_89934; ({ const Value t214948[] = {x_89941}; invoke(t214947, NM(481), SITE(135284), t214948, uint32_t(1)); }); }), ({ const Value t214949 = P15_89934; ({ const Value t214950[] = {Value(0.9)}; invoke(t214949, NM(485), SITE(135285), t214950, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89934, NM(302), SITE(135286))))), G.WARM19_3501, Value((0.4 * num(get(get(K2_89931, NM(207), SITE(135287)), NM(65), SITE(135288)))))}; call(G.glow3_3199, undefined, t214946, uint32_t(6)); });
}
}
}
(void)({ const Value t214951 = P15_89934; ({ const Value t214952[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214953[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89935, undefined, t214953, uint32_t(1)); })}; invoke(t214951, NM(487), SITE(135289), t214952, uint32_t(2)); }); });
Value n3_89937 = get(get(K2_89931, NM(207), SITE(135290)), NM(65), SITE(135291));
if (less(n3_89937, Value(0.1), 1)) {
{
{ double e_89943 = 0.0;
for (; (e_89943 < 5.0); (e_89943 = (e_89943 + 1.0))) {
{
double h4_89944 = (1.0 + (0.5 * std::sin(({ double t214955 = (num(get(K2_89931, NM(507), SITE(135292))) * 9.0); (t214955 + (e_89943 * 2.0)); }))));
(void)({ const Value t214956 = P15_89934; ({ const Value t214957[] = {listed({listed({Value(((-1.4) + (e_89943 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89943 * 0.4))), Value(h4_89944)}), listed({Value(((-0.9) + (e_89943 * 0.4))), Value(0.0)})}), ({ const Value t214958 = K2_89931; ({ const Value t214959[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89943))), Value(80.0)}), Value(0.9)}; invoke(t214958, NM(479), SITE(135293), t214959, uint32_t(2)); }); }), Value(false)}; invoke(t214956, NM(487), SITE(135294), t214957, uint32_t(3)); }); });
}
} }
(void)({ const Value t214960[] = {K2_89931, ({ const Value t214961 = P15_89934; ({ const Value t214962[] = {Value((-0.4))}; invoke(t214961, NM(481), SITE(135295), t214962, uint32_t(1)); }); }), ({ const Value t214963 = P15_89934; ({ const Value t214964[] = {Value(0.7)}; invoke(t214963, NM(485), SITE(135296), t214964, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89934, NM(302), SITE(135297))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89937)))}; call(G.glow3_3199, undefined, t214960, uint32_t(6)); });
}
}
{ double e_89945 = 0.0;
for (; (e_89945 < 4.0); (e_89945 = (e_89945 + 1.0))) {
(void)({ const Value t214966 = K2_89931; ({ const Value t214967[] = {Value(({ double t214969 = ({ double t214968 = (num(get(i_89932, NM(103), SITE(135298))) - 4.0); (t214968 + (e_89945 * 2.4)); }); (t214969 + ((e_89945 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89932, NM(522), SITE(135299))) - 1.0)), ({ Obj* t214970 = object(5); copyInto(t214970, ({ const Value t214971 = K2_89931; ({ const Value t214972[] = {({ Value t214973 = get(i_89932, NM(516), SITE(135300)); add(t214973, Value(e_89945)); })}; invoke(t214971, NM(578), SITE(135301), t214972, uint32_t(1)); }); })); t214970->put(NM(361), TX(1324)); t214970->put(NM(818), TX(2173)); t214970->put(NM(370), Value(((e_89945 > 1.0) ? (-1.0) : 1.0))); t214970->put(NM(84), ((e_89945 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t214970}; })}; invoke(t214966, NM(579), SITE(135302), t214967, uint32_t(3)); }); });
} }
return undefined;
}
// tubers 113778
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90331 = c[0]; Value q2_90332 = c[1]; Value T6_90333 = c[2]; 
Value f3_90334 = get(T6_90333, NM(204), SITE(135974)); const Value t216243 = listOf(({ const Value t216242[] = {K2_90331, T6_90333, Value(0.5), Value(30.0)}; call(G.pace3_3551, undefined, t216242, uint32_t(4)); })); Value u_90335 = element(t216243, 0.0); Value a2_90336 = element(t216243, 1.0);
(void)({ const Value t216244[] = {K2_90331, a2_90336, Value(function(w14897, "", 0, {q2_90332, u_90335, K2_90331, T6_90333, f3_90334}, 2))}; call(G.faded2_3552, undefined, t216244, uint32_t(3)); });
return undefined;
}
// ends3 115418
Value w15037(const Call& c) { (void)c;     Value q2_90828 = c[0]; 
return (less(get(q2_90828, NM(271), SITE(136655)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90828, NM(271), SITE(136654)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 115677
Value w15051(const Call& c) { (void)c;     Value q2_90868 = c[0]; 
return Value(equal(get(q2_90868, NM(83), SITE(136716)), TX(572)));
}
// airAt 115721
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value w_90906 = c[0]; Value s2_90907 = c[1]; 
return Value(!!truthy(({ const Value t217482[] = {w_90906, s2_90907}; call(G.roofOver_3633, undefined, t217482, uint32_t(2)); })));
}
// campus 116501
Value w15150(const Call& c) { (void)c;     Value r4_91434 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91434))));
}
// function 119923
Value w15346(const Call& c) { (void)c;   const Value l_92086 = c.fn->held_()[0]; Box* i_92087 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_92088 = c[0]; Value j_92089 = c[1]; 
return ({ const Value t219940 = l_92086; ({ const Value t219941[] = {({ Obj* t219942 = object(3); copyInto(t219942, w_92088); t219942->put(NM(221), glue({TX(13641), i_92087->v, TX(254), j_92089})); t219942->put(NM(193), Value(function(w15347, "paint", 1, {w_92088}, 2))); Value{t219942}; })}; invoke(t219940, NM(2), SITE(138107), t219941, uint32_t(1)); }); });
}
// function 120499
Value w15390(const Call& c) { (void)c;     Value v_92396 = c[0]; 
return Value(Jmin(255.0, (num(v_92396) * 1.25)));
}
// function 120850
Value w15416(const Call& c) { (void)c;   const Value s2_92551 = c.fn->held_()[0];  Value h4_92555 = c[0]; 
return Value((({ double t221368 = (num(s2_92551) - 170.0); less(Value(t221368), get(h4_92555, NM(60), SITE(138942)), 1); }) && ({ Value t221369 = add(s2_92551, Value(170.0)); less(t221369, get(h4_92555, NM(129), SITE(138943)), 0); })));
}
// hx6 120884
Value w15423(const Call& c) { (void)c;     Value v_92570 = c[0]; 
return (equal(Value(kindOf(v_92570)), TX(495)) ? ({ const Value t221384 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t221385[] = {Value(function(w15424, "", 1, {v_92570}, 2))}; invoke(t221384, NM(16), SITE(138968), t221385, uint32_t(1)); }); }) : v_92570);
}
// function 121289
Value w15442(const Call& c) { (void)c;   const double x_92649 = num(c.fn->held_()[0]); const double w_92651 = num(c.fn->held_()[1]); const double y_92650 = num(c.fn->held_()[2]); const double h4_92652 = num(c.fn->held_()[3]); const double k_92653 = num(c.fn->held_()[4]);  Value u_92654 = c[0]; 
return listed({listed({Value((x_92649 + (num(u_92654) * w_92651))), Value(((y_92650 - h4_92652) - ((num(u_92654) * k_92653) * 0.5)))}), listed({Value((x_92649 + (num(u_92654) * w_92651))), Value(((y_92650 + h4_92652) - ((num(u_92654) * k_92653) * 0.5)))})});
}
// rocketgarden 121480
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92797 = c[0]; Value i_92798 = c[1]; Value T6_92799 = c[2]; 
Value P15_92800 = ({ const Value t221976[] = {K2_92797, i_92798, T6_92799}; call(G.begin2_3862, undefined, t221976, uint32_t(3)); }); Value mat5_92801 = ({ const Value t221977[] = {K2_92797, T6_92799}; call(G.matOf_3879, undefined, t221977, uint32_t(2)); });
(void)({ const Value t221978 = P15_92800; ({ const Value t221979[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221980[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92801, undefined, t221980, uint32_t(1)); })}; invoke(t221978, NM(488), SITE(139303), t221979, uint32_t(5)); }); });
for (Walk t221981(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221981.next();) { const Value t221982 = listOf(t221981.now()); Value x_92802 = element(t221982, 0.0); Value h4_92803 = element(t221982, 1.0); Value b_92804 = element(t221982, 2.0); Value f3_92805 = element(t221982, 3.0);
{
(void)f3749(K2_92797, P15_92800, x_92802, h4_92803, mat5_92801, made(SHAPE(2199), {b_92804, f3_92805}));
(void)({ const Value t221983[] = {K2_92797, P15_92800, x_92802, add(h4_92803, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92802}; call(G.blinker_3880, undefined, t221983, uint32_t(7)); });
}
}
(void)({ const Value t221984 = P15_92800; ({ const Value t221985[] = {f3747(P15_92800, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221984, NM(210), SITE(139304), t221985, uint32_t(3)); }); });
(void)({ const Value t221986 = P15_92800; ({ const Value t221987[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221986, NM(210), SITE(139305), t221987, uint32_t(3)); }); });
if (less(get(get(K2_92797, NM(207), SITE(139306)), NM(65), SITE(139307)), Value(0.02), 1)) {
for (Walk t221988(listed({Value((-30.0)), Value(30.0)})); t221988.next();) { Value x_92806 = t221988.now();
(void)({ const Value t221989[] = {K2_92797, ({ const Value t221990 = P15_92800; ({ const Value t221991[] = {x_92806}; invoke(t221990, NM(481), SITE(139308), t221991, uint32_t(1)); }); }), ({ const Value t221992 = P15_92800; ({ const Value t221993[] = {Value(6.0)}; invoke(t221992, NM(485), SITE(139309), t221993, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92800, NM(302), SITE(139310))))), G.WARM24_3851, Value((0.4 * num(get(get(K2_92797, NM(207), SITE(139311)), NM(65), SITE(139312)))))}; call(G.glow3_3199, undefined, t221989, uint32_t(6)); });
}
}
return undefined;
}
// drillhole 121492
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92807 = c[0]; Value i_92808 = c[1]; Value T6_92809 = c[2]; 
Value P15_92810 = ({ const Value t221994[] = {K2_92807, i_92808, T6_92809}; call(G.begin2_3862, undefined, t221994, uint32_t(3)); }); Value mat5_92811 = ({ const Value t221995[] = {K2_92807, T6_92809}; call(G.matOf_3879, undefined, t221995, uint32_t(2)); }); const Value t221996 = K2_92807; needObject(t221996); Value c2_92812 = get(t221996, NM(186), SITE(139313)); Value L5_92813 = get(t221996, NM(207), SITE(139314)); Value time_92814 = get(t221996, NM(507), SITE(139315));
(void)({ const Value t221997 = P15_92810; ({ const Value t221998[] = {f3747(P15_92810, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221997, NM(210), SITE(139316), t221998, uint32_t(3)); }); });
(void)({ const Value t221999 = P15_92810; ({ const Value t222000[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t222001[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92811, undefined, t222001, uint32_t(1)); })}; invoke(t221999, NM(488), SITE(139317), t222000, uint32_t(5)); }); });
(void)({ const Value t222006 = ({ const Value t222002 = K2_92807; ({ const Value t222003[] = {({ const Value t222004 = K2_92807; ({ const Value t222005[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92813, NM(65), SITE(139318)))))}; invoke(t222004, NM(480), SITE(139319), t222005, uint32_t(3)); }); })}; invoke(t222002, NM(479), SITE(139320), t222003, uint32_t(1)); }); }); set(c2_92812, NM(27), t222006, SITE(139321)); t222006; });
(void)({ const Value t222007 = c2_92812; invoke(t222007, NM(119), SITE(139322), nullptr, uint32_t(0)); });
(void)({ const Value t222008 = c2_92812; ({ const Value t222009[] = {({ const Value t222010 = P15_92810; ({ const Value t222011[] = {Value(0.0)}; invoke(t222010, NM(481), SITE(139323), t222011, uint32_t(1)); }); }), ({ const Value t222012 = P15_92810; ({ const Value t222013[] = {Value((-0.1))}; invoke(t222012, NM(485), SITE(139324), t222013, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92810, NM(302), SITE(139325))))), Value((0.9 * num(get(P15_92810, NM(302), SITE(139326))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222008, NM(324), SITE(139327), t222009, uint32_t(7)); }); });
(void)({ const Value t222014 = c2_92812; invoke(t222014, NM(204), SITE(139328), nullptr, uint32_t(0)); });
(void)({ const Value t222015 = c2_92812; invoke(t222015, NM(291), SITE(139329), nullptr, uint32_t(0)); });
const Value t222017 = listOf(({ const Value t222016[] = {add(time_92814, Value(Jmod(num(get(i_92808, NM(516), SITE(139330))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3865, undefined, t222016, uint32_t(3)); })); Value y_92815 = element(t222017, 0.0); Value b_92816 = add(Value(9.0), y_92815);
(void)({ const Value t222018 = P15_92810; ({ const Value t222019[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92816, Value(2.0))})})}), null, Value(1.0)}; invoke(t222018, NM(210), SITE(139331), t222019, uint32_t(3)); }); });
(void)({ const Value t222020 = P15_92810; ({ const Value t222021[] = {listed({listed({Value((-1.4)), Value((num(b_92816) - 2.6))}), listed({Value((-1.6)), add(b_92816, Value(1.0))}), listed({Value((-1.4)), add(b_92816, Value(2.2)), Value(0.0), add(b_92816, Value(2.2))}), listed({Value(1.4), add(b_92816, Value(2.2)), Value(1.6), add(b_92816, Value(1.0))}), listed({Value(1.4), Value((num(b_92816) - 2.6))})}), ({ const Value t222022[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92811, undefined, t222022, uint32_t(1)); })}; invoke(t222020, NM(722), SITE(139332), t222021, uint32_t(2)); }); });
(void)({ const Value t222023 = P15_92810; ({ const Value t222024[] = {Value(0.0), add(b_92816, Value(0.4)), Value(0.7), ({ const Value t222025[] = {K2_92807, Value(0.3), G.CYAN2_3854}; call(G.pane7_3197, undefined, t222025, uint32_t(3)); }), Value(true)}; invoke(t222023, NM(349), SITE(139333), t222024, uint32_t(5)); }); });
(void)({ const Value t222026 = P15_92810; ({ const Value t222027[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t222028[] = {element(G.HULL4_3859, 1.0)}; call(mat5_92811, undefined, t222028, uint32_t(1)); })}; invoke(t222026, NM(488), SITE(139334), t222027, uint32_t(5)); }); });
(void)({ const Value t222029 = P15_92810; ({ const Value t222030[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t222031[] = {K2_92807, Value(0.5)}; call(G.pane7_3197, undefined, t222031, uint32_t(2)); })}; invoke(t222029, NM(488), SITE(139335), t222030, uint32_t(5)); }); });
(void)({ const Value t222032 = P15_92810; ({ const Value t222033[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t222034[] = {K2_92807, Value(0.6)}; call(G.pane7_3197, undefined, t222034, uint32_t(2)); })}; invoke(t222032, NM(488), SITE(139336), t222033, uint32_t(5)); }); });
(void)({ Value t222037 = ({ const Value t222035[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92811, undefined, t222035, uint32_t(1)); }); f3745(K2_92807, P15_92810, 28.0, Value(5.0), Value(2.4), Value(0.8), t222037, ({ const Value t222036[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92811, undefined, t222036, uint32_t(1)); })); });
(void)({ const Value t222038[] = {K2_92807, Value((num(get(i_92808, NM(103), SITE(139337))) - 9.0)), Value((num(get(i_92808, NM(522), SITE(139338))) - 2.0)), made(SHAPE(1574), {Value(1.0), TX(1080)})}; call(G.who_3872, undefined, t222038, uint32_t(4)); });
return undefined;
}
// goes 124557
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93853 = c[0]; Value X_93854 = c[1]; Value z_93855 = c[2]; Value seed2_93856 = c[3]; Value len3_93857 = c[4]; Value v_93858 = c[5]; Value t223859 = c[6]; if (t223859.undef()) t223859 = Value(object()); Value o_93859 = t223859; Value f3_93860 = c[7]; 
double dir_93861 = (less(({ const Value t223860[] = {seed2_93856, Value(31.0)}; call(G.hash_268, undefined, t223860, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223863 = listOf(({ const Value t223861[] = {get(K2_93853, NM(507), SITE(140265)), v_93858, len3_93857, Value((num(({ const Value t223862[] = {seed2_93856, Value(32.0)}; call(G.hash_268, undefined, t223862, uint32_t(2)); })) * num(len3_93857))), Value(4.0)}; call(G.way_3979, undefined, t223861, uint32_t(5)); })); Value u_93862 = element(t223863, 0.0); Value a2_93863 = element(t223863, 1.0); Value k_93864 = ({ const Value t223864 = K2_93853; ({ const Value t223865[] = {seed2_93856}; invoke(t223864, NM(578), SITE(140266), t223865, uint32_t(1)); }); });
if (less(a2_93863, Value(0.02), 0)) {
return undefined;
}
Value c2_93865 = get(K2_93853, NM(186), SITE(140267)); Value g_93866 = get(c2_93865, NM(30), SITE(140268));
(void)({ const double t223866 = (num(g_93866) * num(a2_93863)); set(c2_93865, NM(30), Value(t223866), SITE(140269)); t223866; });
if (truthy(f3_93860)) {
(void)({ const Value t223867[] = {add(X_93854, Value((dir_93861 * num(u_93862)))), Value(dir_93861), u_93862}; call(f3_93860, undefined, t223867, uint32_t(3)); });
} else {
(void)({ const Value t223868 = K2_93853; ({ const Value t223869[] = {add(X_93854, Value((dir_93861 * num(u_93862)))), z_93855, ({ Obj* t223870 = object(4); copyInto(t223870, k_93864); t223870->put(NM(370), Value(dir_93861)); t223870->put(NM(784), Value(((num(u_93862) / 0.72) * M_PI))); copyInto(t223870, o_93859); Value{t223870}; })}; invoke(t223868, NM(579), SITE(140270), t223869, uint32_t(3)); }); });
}
(void)({ const Value t223871 = g_93866; set(c2_93865, NM(30), t223871, SITE(140271)); t223871; });
return undefined;
}
// dam 125456
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94089 = c[0]; Value i_94090 = c[1]; Value T6_94091 = c[2]; 
(void)({ const double t224482 = 0.9; set(get(K2_94089, NM(186), SITE(140596)), NM(290), Value(t224482), SITE(140597)); t224482; });
Value P15_94092 = ({ const Value t224483[] = {K2_94089, get(T6_94091, NM(481), SITE(140598)), add(get(T6_94091, NM(8), SITE(140599)), Value(1.0)), Value((num(get(T6_94091, NM(302), SITE(140600))) * 0.42)), get(T6_94091, NM(49), SITE(140601))}; call(G.pen6_3919, undefined, t224483, uint32_t(5)); }); Value q2_94093 = get(T6_94091, NM(484), SITE(140602));
(void)({ const Value t224484 = P15_94092; ({ const Value t224485[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t224486[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_94093, undefined, t224486, uint32_t(1)); })}; invoke(t224484, NM(487), SITE(140603), t224485, uint32_t(2)); }); });
(void)({ const Value t224487 = P15_94092; ({ const Value t224488[] = {({ const Value t224489 = global(NM(122), SITE(140604)); ({ const Value t224490[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15698, "", 2, {}, 2))}; invoke(t224489, NM(123), SITE(140605), t224490, uint32_t(2)); }); }), ({ const Value t224491[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_94093, undefined, t224491, uint32_t(1)); }), Value(0.8)}; invoke(t224487, NM(210), SITE(140606), t224488, uint32_t(3)); }); });
(void)({ const Value t224492 = P15_94092; ({ const Value t224493[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t224494[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_94093, undefined, t224494, uint32_t(1)); })}; invoke(t224492, NM(488), SITE(140607), t224493, uint32_t(5)); }); });
for (Walk t224495(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t224495.next();) { Value a2_94096 = t224495.now();
{
(void)({ const Value t224496 = P15_94092; ({ const Value t224497[] = {Value((num(a2_94096) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t224498[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_94093, undefined, t224498, uint32_t(1)); })}; invoke(t224496, NM(488), SITE(140608), t224497, uint32_t(5)); }); });
(void)({ const Value t224499 = P15_94092; ({ const Value t224500[] = {listed({listed({Value((num(a2_94096) - 5.0)), Value(60.0)}), listed({add(a2_94096, Value(5.0)), Value(60.0)}), listed({add(a2_94096, Value(7.0)), Value(0.0)}), listed({Value((num(a2_94096) - 7.0)), Value(0.0)})}), ({ const Value t224501 = K2_94089; ({ const Value t224502[] = {({ const Value t224503 = K2_94089; ({ const Value t224504[] = {get(i_94090, NM(522), SITE(140609)), ({ const Value t224505 = get(K2_94089, NM(207), SITE(140610)); ({ const Value t224506[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t224505, NM(193), SITE(140611), t224506, uint32_t(1)); }); })}; invoke(t224503, NM(372), SITE(140612), t224504, uint32_t(2)); }); }), Value(0.8)}; invoke(t224501, NM(479), SITE(140613), t224502, uint32_t(2)); }); }), Value(false)}; invoke(t224499, NM(487), SITE(140614), t224500, uint32_t(3)); }); });
}
}
{ double e_94097 = 0.0;
for (; (e_94097 < 3.0); (e_94097 = (e_94097 + 1.0))) {
(void)({ const Value t224508 = P15_94092; ({ const Value t224509[] = {Value(((-23.0) + (e_94097 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t224510[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_94093, undefined, t224510, uint32_t(1)); })}; invoke(t224508, NM(488), SITE(140615), t224509, uint32_t(5)); }); });
} }
(void)({ const Value t224511[] = {K2_94089, P15_94092, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_94090, NM(516), SITE(140616))}; call(G.steam_3977, undefined, t224511, uint32_t(8)); });
if (less(({ const Value t224512[] = {K2_94089}; call(G.eve3_3928, undefined, t224512, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_94098 = 0.0;
for (; (e_94098 < 9.0); (e_94098 = (e_94098 + 1.0))) {
(void)({ const Value t224514 = T6_94091; ({ const Value t224515[] = {({ const Value t224516 = P15_94092; ({ const Value t224517[] = {Value(((-110.0) + (e_94098 * 27.0)))}; invoke(t224516, NM(481), SITE(140617), t224517, uint32_t(1)); }); }), ({ const Value t224518 = P15_94092; ({ const Value t224519[] = {Value(75.0)}; invoke(t224518, NM(485), SITE(140618), t224519, uint32_t(1)); }); }), Value(1.4)}; invoke(t224514, NM(66), SITE(140619), t224515, uint32_t(3)); }); });
} }
}
return undefined;
}
// monkeybath 126031
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94509 = c[0]; Value i_94510 = c[1]; Value T6_94511 = c[2]; 
Value P15_94512 = ({ const Value t225798[] = {K2_94509, T6_94511}; call(G.at10_4036, undefined, t225798, uint32_t(2)); }); Value f3_94513 = ({ const Value t225799[] = {K2_94509}; call(G.near6_3195, undefined, t225799, uint32_t(1)); }); Value s2_94514 = get(i_94510, NM(516), SITE(141274));
{ double e_94515 = 0.0;
for (; (e_94515 < 9.0); (e_94515 = (e_94515 + 1.0))) {
(void)({ const Value t225801 = P15_94512; ({ const Value t225802[] = {({ const Value t225803[] = {add(s2_94514, Value(e_94515)), Value(((-6.0) + (e_94515 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94515 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t225803, uint32_t(7)); }), ({ const Value t225804[] = {(truthy(({ const bool t225805 = less(get(K2_94509, NM(559), SITE(141275)), Value(0.4), 1); !t225805 ? Value(t225805) : Value(double(i32(e_94515) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94513, undefined, t225804, uint32_t(1)); })}; invoke(t225801, NM(487), SITE(141276), t225802, uint32_t(2)); }); });
} }
(void)({ const Value t225806 = P15_94512; ({ const Value t225807[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t225808 = K2_94509; ({ const Value t225809[] = {({ const Value t225810 = K2_94509; ({ const Value t225811[] = {get(get(K2_94509, NM(207), SITE(141277)), NM(506), SITE(141278)), ({ const Value t225812 = get(K2_94509, NM(207), SITE(141279)); ({ const Value t225813[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225812, NM(193), SITE(141280), t225813, uint32_t(1)); }); }), Value(0.5)}; invoke(t225810, NM(480), SITE(141281), t225811, uint32_t(3)); }); })}; invoke(t225808, NM(479), SITE(141282), t225809, uint32_t(1)); }); }), Value(false)}; invoke(t225806, NM(487), SITE(141283), t225807, uint32_t(3)); }); });
{ double e_94516 = 0.0;
for (; (e_94516 < 6.0); (e_94516 = (e_94516 + 1.0))) {
{
double a2_94517 = ((-4.0) + (e_94516 * 1.7));
if ((Jmod(e_94516, 3.0) < 2.0)) {
{
(void)({ const Value t225815 = P15_94512; ({ const Value t225816[] = {Value(a2_94517), Value(0.5), Value(0.26), ({ const Value t225817[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94513, undefined, t225817, uint32_t(1)); })}; invoke(t225815, NM(349), SITE(141284), t225816, uint32_t(4)); }); });
(void)({ const Value t225818 = P15_94512; ({ const Value t225819[] = {Value((a2_94517 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225820[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94513, undefined, t225820, uint32_t(1)); }), Value(false)}; invoke(t225818, NM(349), SITE(141285), t225819, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225821 = K2_94509; ({ const Value t225822[] = {TX(1035), add(get(i_94510, NM(103), SITE(141286)), Value(a2_94517)), get(i_94510, NM(522), SITE(141287)), made(SHAPE(2224), {Value((truthy(double(i32(e_94516) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t225821, NM(1161), SITE(141288), t225822, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225823[] = {K2_94509, P15_94512, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94514, Value(9.0)}; call(G.rim3_4059, undefined, t225823, uint32_t(7)); });
{ double e_94518 = 0.0;
for (; (e_94518 < 3.0); (e_94518 = (e_94518 + 1.0))) {
(void)({ const Value t225825[] = {K2_94509, P15_94512, Value(((-3.0) + (e_94518 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94514, Value(e_94518))}; call(G.steam_3977, undefined, t225825, uint32_t(8)); });
} }
(void)({ const Value t225826[] = {K2_94509, P15_94512, listed({listed({Value((-9.0)), Value(9.0), TX(2479)}), listed({Value(9.0), Value(13.0), TX(2389)}), listed({Value(12.0), Value(11.0), TX(2389)})}), s2_94514}; call(G.trees_4041, undefined, t225826, uint32_t(4)); });
return undefined;
}
// lay3 128920
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value p_95903 = c[0]; Value o_95904 = c[1]; 
if (truthy(({ const Value t229361 = get(p_95903, NM(1856), SITE(143252)); !truthy(t229361) ? t229361 : Value((std::fabs(num(o_95904)) > G.PLAIN4_4162)); }))) {
return ({ const Value t229362 = get(p_95903, NM(1856), SITE(143253)); ({ const Value t229363[] = {get(p_95903, NM(1857), SITE(143254)), o_95904}; invoke(t229362, NM(3392), SITE(143255), t229363, uint32_t(2)); }); });
}
Value v_95905 = ({ const Value t229364[] = {p_95903, o_95904}; call(G.bow2_4175, undefined, t229364, uint32_t(2)); });
return listed({Value((num(get(p_95903, NM(186), SITE(143256))) * num(v_95905))), Value((num(get(p_95903, NM(126), SITE(143257))) * num(v_95905)))});
}
// at12 129729
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value w_96209 = c[0]; Value X_96210 = c[1]; 
return ({ const Value t229842 = ({ const Value t229841[] = {w_96209, X_96210}; call(G.near8_4211, undefined, t229841, uint32_t(2)); }); ({ const Value t229843[] = {Value(function(w16083, "", 1, {X_96210}, 2))}; invoke(t229842, NM(208), SITE(143697), t229843, uint32_t(1)); }); });
}
// pane8 131116
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96413 = c[0]; Value p_96414 = c[1]; Value t230076 = c[2]; if (t230076.undef()) t230076 = G.LAMP6_4296; Value col_96415 = t230076; 
for (Walk t230077(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t230077.next();) { Value n3_96416 = t230077.now();
(void)({ const Value t230078 = L5_96413; ({ const Value t230079[] = {element(p_96414, n3_96416), col_96415, Value(G.CEIL_4299), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t230078, NM(691), SITE(143849), t230079, uint32_t(7)); }); });
}
return undefined;
}
// mixc8 132118
Value w16245(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97182 = c[0]; Value b_97183 = c[1]; Value t_97184 = c[2]; 
return listed({({ const Value t231145[] = {element(a2_97182, 0.0), element(b_97183, 0.0), t_97184}; call(G.mix3_265, undefined, t231145, uint32_t(3)); }), ({ const Value t231146[] = {element(a2_97182, 1.0), element(b_97183, 1.0), t_97184}; call(G.mix3_265, undefined, t231146, uint32_t(3)); }), ({ const Value t231147[] = {element(a2_97182, 2.0), element(b_97183, 2.0), t_97184}; call(G.mix3_265, undefined, t231147, uint32_t(3)); })});
}
// bulbs 133024
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97313 = c[0]; Value X1_97314 = c[1]; Value d_97315 = c[2]; Value y_97316 = c[3]; Value n3_97317 = c[4]; Value t231305 = c[5]; if (t231305.undef()) t231305 = Value(0.4); Value sag_97318 = t231305; Value t231306 = c[6]; if (t231306.undef()) t231306 = get(G.C2_4392, NM(133), SITE(144548)); Value c2_97319 = t231306; 
{ double i_97320 = 0.0;
for (; less(Value(i_97320), n3_97317, 0); (i_97320 = (i_97320 + 1.0))) {
{
double u_97321 = ((i_97320 + 0.5) / num(n3_97317)); Value X_97322 = add(X0_97313, Value(((num(X1_97314) - num(X0_97313)) * u_97321))); double Y_97323 = (num(y_97316) - (((num(sag_97318) * 4.0) * u_97321) * (1.0 - u_97321)));
{
double e_97324 = (truthy(get(get(self, NM(1903), SITE(144549)), NM(1520), SITE(144550))) ? 0.045 : 0.07);
(void)({ const Value t231308 = self; ({ const Value t231309[] = {Value((num(X_97322) - e_97324)), add(X_97322, Value(e_97324)), Value((Y_97323 - (e_97324 * 1.3))), Value((Y_97323 + e_97324)), d_97315, c2_97319, Value(2.0)}; invoke(t231308, NM(568), SITE(144551), t231309, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1903), SITE(144552)), NM(1520), SITE(144553)))) {
{
double u1_97325 = ((i_97320 + 1.5) / num(n3_97317)); double Z7_97326 = ((u1_97325 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_97326)) {
(void)({ const Value t231310 = self; ({ const Value t231311[] = {X_97322, Value((Y_97323 + e_97324)), d_97315, add(X0_97313, Value(((num(X1_97314) - num(X0_97313)) * u1_97325))), Value(((num(y_97316) - (((num(sag_97318) * 4.0) * u1_97325) * (1.0 - u1_97325))) + e_97324)), d_97315, Value(0.018), get(G.C2_4392, NM(65), SITE(144554))}; invoke(t231310, NM(146), SITE(144555), t231311, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t231312 = get(self, NM(197), SITE(144556)); ({ const Value t231313[] = {made(SHAPE(717), {Value((num(add(X0_97313, X1_97314)) / 2.0)), d_97315, Value((num(y_97316) - num(sag_97318))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t231312, NM(2), SITE(144557), t231313, uint32_t(1)); }); });
return undefined;
}
// chair 133180
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97423 = c[0]; Value d_97424 = c[1]; 
(void)({ const Value t231576 = self; ({ const Value t231577[] = {Value((num(X_97423) - 0.22)), d_97424, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4392, NM(1848), SITE(144695))}; invoke(t231576, NM(700), SITE(144696), t231577, uint32_t(6)); }); });
(void)({ const Value t231578 = self; ({ const Value t231579[] = {add(X_97423, Value(0.22)), d_97424, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4392, NM(1848), SITE(144697))}; invoke(t231578, NM(700), SITE(144698), t231579, uint32_t(6)); }); });
(void)({ const Value t231580 = self; ({ const Value t231581[] = {Value((num(X_97423) - 0.25)), add(X_97423, Value(0.25)), Value(0.4), Value(0.47), d_97424, get(G.C2_4392, NM(1664), SITE(144699))}; invoke(t231580, NM(568), SITE(144700), t231581, uint32_t(6)); }); });
(void)({ const Value t231582 = self; ({ const Value t231583[] = {X_97423, add(d_97424, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t231582, NM(1785), SITE(144701), t231583, uint32_t(4)); }); });
return undefined;
}
// q2 133619
Value f16333(double t_97768, Value X_97758, double lean6_97761, Value h4_97760) { 
return add(X_97758, Value(((((lean6_97761 * num(h4_97760)) * 0.3) * t_97768) * t_97768)));
}
// puffs3 134848
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value e_98303 = c[0]; Value time_98304 = c[1]; Value t233926 = c[2]; if (t233926.undef()) t233926 = Value(0.0); Value wind_98305 = t233926; 
Value l_98306 = Value(array());
{ double i_98307 = 0.0;
for (; (i_98307 < 7.0); (i_98307 = (i_98307 + 1.0))) {
{
double u_98308 = Jmod(({ double t233929 = ({ double t233928 = (num(time_98304) * (0.32 + (0.04 * num(get(e_98303, NM(145), SITE(145828)))))); (t233928 + (i_98307 / 7.0)); }); (t233929 + (num(get(e_98303, NM(481), SITE(145829))) * 0.13)); }), 1.0);
(void)({ const Value t233930 = l_98306; ({ const Value t233931[] = {listed({Value(({ double t233937 = ({ double t233935 = (((({ double t233934 = (0.1 * std::sin(num(({ double t233932 = (i_98307 * 2.4); add(Value(t233932), get(e_98303, NM(481), SITE(145830))); })))); (t233934 + (num(({ const Value t233933[] = {wind_98305, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233933, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_98308) * u_98308); (t233935 * num(get(e_98303, NM(145), SITE(145831)))); }); (t233937 + (0.04 * std::sin(({ double t233936 = (num(time_98304) * 1.7); (t233936 + i_98307); })))); })), ({ Value t233938 = get(e_98303, NM(8), SITE(145832)); add(t233938, Value((u_98308 * num(get(e_98303, NM(145), SITE(145833)))))); }), Value((num(get(e_98303, NM(61), SITE(145834))) * (0.6 + (3.2 * u_98308)))), Value(((num(get(e_98303, NM(60), SITE(145835))) * Jpow((1.0 - u_98308), 1.4)) * Jmin(1.0, (u_98308 * 9.0))))})}; invoke(t233930, NM(2), SITE(145836), t233931, uint32_t(1)); }); });
}
} }
return l_98306;
}
// florida 135853
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98437 = c[0]; 
return ({ Arr* t234121 = array(2); spread(t234121, (truthy(get(R6_98437, NM(3347), SITE(145967))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t234121, (truthy(get(R6_98437, NM(1703), SITE(145968))) ? G.FARS_4472 : Value(array()))); Value{t234121}; });
}
// sheet3 135873
Value w16466(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98445 = ({ const Value t234137 = global(NM(5), SITE(145983)); ({ const Value t234138[] = {TX(19)}; invoke(t234137, NM(41), SITE(145984), t234138, uint32_t(1)); }); });
(void)({ const double t234140 = ({ const double t234139 = G.CELL16_4479; set(k_98445, NM(42), Value(t234139), SITE(145985)); t234139; }); set(k_98445, NM(29), Value(t234140), SITE(145986)); t234140; });
return ({ const Value t234141 = k_98445; ({ const Value t234142[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234141, NM(43), SITE(145987), t234142, uint32_t(2)); }); });
}
// function 136724
Value w16631(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99332 = c.fn->held_()[0]; const Value q2_99333 = c.fn->held_()[1];  Value o_99347 = c[0]; 
return ({ const Value t235639[] = {Value(({ double t235641 = (num(o_99347) - num(element(p_99332, 4.0))); (t235641 / ({ Value t235640 = element(q2_99333, 4.0); (num(t235640) - num(element(p_99332, 4.0))); })); }))}; call(G.clamp4_264, undefined, t235639, uint32_t(1)); });
}
// v 137377
Value w16777(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_100052 = c.fn->held_()[0];  Value h4_100063 = c[0]; 
return Value(({ Value t236605 = ({ Value t236604 = get(d_100052, NM(8), SITE(147741)); add(t236604, Value(({ double t236603 = (num(element(get(d_100052, NM(488), SITE(147742)), 3.0)) - num(h4_100063)); (t236603 * num(get(d_100052, NM(779), SITE(147743)))); }))); }); (num(t236605) / num(get(self, NM(3454), SITE(147744)))); }));
}
// function 137410
Value w16781(const Call& c) { (void)c;     Value q2_100084 = c[0]; 
return listed({element(q2_100084, 1.0), element(q2_100084, 0.0)});
}
// TREE 138808
Value w16831(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4620);
}
// hold 138973
Value w16856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100254 = c[0]; Value t_100255 = c[1]; Value pos_100256 = c[2]; 
double w_100257 = (0.5 + (0.5 * std::sin((num(t_100255) * 5.2)))); Value g_100258 = ({ const Value t236932[] = {Value(((-num(pos_100256)) / 1.5))}; call(G.clamp13_4553, undefined, t236932, uint32_t(1)); });
return (equal(what_100254, TX(1797)) ? made(SHAPE(2300), {listed({Value(0.25), ({ const Value t236933[] = {Value((-0.13)), Value((-0.02)), Value(w_100257)}; call(G.mix9_4554, undefined, t236933, uint32_t(3)); })}), listed({({ const Value t236934[] = {Value(0.24), Value(0.13), Value(w_100257)}; call(G.mix9_4554, undefined, t236934, uint32_t(3)); }), ({ const Value t236935[] = {Value(0.12), Value(0.36), Value(w_100257)}; call(G.mix9_4554, undefined, t236935, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_100257))}) : (equal(what_100254, TX(1129)) ? made(SHAPE(2300), {listed({({ const Value t236936[] = {Value(0.17), Value(0.31), g_100258}; call(G.mix9_4554, undefined, t236936, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236937[] = {Value(0.07), Value(0.44), g_100258}; call(G.mix9_4554, undefined, t236937, uint32_t(3)); }), ({ const Value t236938[] = {Value(0.02), Value(0.1), g_100258}; call(G.mix9_4554, undefined, t236938, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_100254, TX(2646)) ? made(SHAPE(2300), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_100254, TX(272)) ? made(SHAPE(2300), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236939[] = {Value((-0.02)), Value(0.13), Value(w_100257)}; call(G.mix9_4554, undefined, t236939, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2300), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// constructor 139584
Value w16883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100403 = c[0]; Value t237309 = c[1]; if (t237309.undef()) t237309 = Value(7.0); Value seed2_100404 = t237309; 
(void)({ const Value t237312 = ({ const Value t237311 = ({ Value t237310 = G.ACTS_4605; element(t237310, get(site_100403, NM(234), SITE(148170))); }); truthy(t237311) ? t237311 : null; }); set(self, NM(1915), t237312, SITE(148171)); t237312; });
(void)({ const Value t237313 = get(site_100403, NM(234), SITE(148172)); set(self, NM(1145), t237313, SITE(148173)); t237313; });
(void)({ const Value t237316 = ({ const Value t237315 = ({ Value t237314 = G.PLACE_4603; element(t237314, get(site_100403, NM(234), SITE(148174))); }); truthy(t237315) ? t237315 : Value(0.0); }); set(self, NM(81), t237316, SITE(148175)); t237316; });
(void)({ const Value t237317 = seed2_100404; set(self, NM(516), t237317, SITE(148176)); t237317; });
(void)({ const double t237318 = 0.0; set(self, NM(174), Value(t237318), SITE(148177)); t237318; });
(void)({ const double t237319 = 0.0; set(self, NM(126), Value(t237319), SITE(148178)); t237319; });
(void)({ const Value t237320 = Value(object()); set(self, NM(2792), t237320, SITE(148179)); t237320; });
(void)({ const Value t237321 = null; set(self, NM(2205), t237321, SITE(148180)); t237321; });
(void)({ const Value t237322 = Value(array()); set(self, NM(1339), t237322, SITE(148181)); t237322; });
(void)({ const double t237323 = 0.0; set(self, NM(1083), Value(t237323), SITE(148182)); t237323; });
(void)({ const double t237324 = 14.0; set(self, NM(113), Value(t237324), SITE(148183)); t237324; });
(void)({ const bool t237325 = false; set(self, NM(1141), Value(t237325), SITE(148184)); t237325; });
(void)({ const bool t237326 = false; set(self, NM(2138), Value(t237326), SITE(148185)); t237326; });
(void)({ const double t237327 = 200.0; set(self, NM(514), Value(t237327), SITE(148186)); t237327; });
return self;
}
// canopy3 140345
Value w16898(const Call& c) { (void)c;      
Value c2_100456 = ({ const Value t237513 = global(NM(5), SITE(148359)); ({ const Value t237514[] = {TX(19)}; invoke(t237513, NM(41), SITE(148360), t237514, uint32_t(1)); }); });
(void)({ const double t237516 = ({ const double t237515 = 256.0; set(c2_100456, NM(42), Value(t237515), SITE(148361)); t237515; }); set(c2_100456, NM(29), Value(t237516), SITE(148362)); t237516; });
Value x_100457 = ({ const Value t237517 = c2_100456; ({ const Value t237518[] = {TX(20)}; invoke(t237517, NM(43), SITE(148363), t237518, uint32_t(1)); }); }); double n3_100458 = 12.0;
{ double i_100460 = 0.0;
for (; (i_100460 < n3_100458); (i_100460 = (i_100460 + 1.0))) {
{
double a2_100461 = (((i_100460 / n3_100458) * M_PI) * 2.0); double b_100462 = ((((i_100460 + 1.0) / n3_100458) * M_PI) * 2.0);
(void)({ const Value t237520 = x_100457; invoke(t237520, NM(119), SITE(148364), nullptr, uint32_t(0)); });
(void)({ const Value t237521 = x_100457; ({ const Value t237522[] = {Value((128.0 + (std::cos(a2_100461) * 14.0))), Value((128.0 + (std::sin(a2_100461) * 14.0)))}; invoke(t237521, NM(326), SITE(148365), t237522, uint32_t(2)); }); });
(void)({ const Value t237523 = x_100457; ({ const Value t237524[] = {Value((128.0 + (std::cos(a2_100461) * 118.0))), Value((128.0 + (std::sin(a2_100461) * 118.0)))}; invoke(t237523, NM(276), SITE(148366), t237524, uint32_t(2)); }); });
double e_100463 = ((a2_100461 + b_100462) / 2.0);
(void)({ const Value t237525 = x_100457; ({ const Value t237526[] = {Value((128.0 + (std::cos(e_100463) * 110.0))), Value((128.0 + (std::sin(e_100463) * 110.0))), Value((128.0 + (std::cos(b_100462) * 118.0))), Value((128.0 + (std::sin(b_100462) * 118.0)))}; invoke(t237525, NM(327), SITE(148367), t237526, uint32_t(4)); }); });
(void)({ const Value t237527 = x_100457; ({ const Value t237528[] = {Value((128.0 + (std::cos(b_100462) * 14.0))), Value((128.0 + (std::sin(b_100462) * 14.0)))}; invoke(t237527, NM(276), SITE(148368), t237528, uint32_t(2)); }); });
(void)({ const Value t237529 = x_100457; invoke(t237529, NM(277), SITE(148369), nullptr, uint32_t(0)); });
(void)({ const Value t237530 = (truthy(double(i32(i_100460) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100457, NM(27), t237530, SITE(148370)); t237530; });
(void)({ const Value t237531 = x_100457; invoke(t237531, NM(204), SITE(148371), nullptr, uint32_t(0)); });
(void)({ const Value t237532 = TX(13911); set(x_100457, NM(289), t237532, SITE(148372)); t237532; });
(void)({ const double t237533 = 2.0; set(x_100457, NM(290), Value(t237533), SITE(148373)); t237533; });
(void)({ const Value t237534 = x_100457; invoke(t237534, NM(291), SITE(148374), nullptr, uint32_t(0)); });
}
} }
Value g_100459 = ({ const Value t237535 = x_100457; ({ const Value t237536[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t237535, NM(44), SITE(148375), t237536, uint32_t(6)); }); });
(void)({ const Value t237537 = g_100459; ({ const Value t237538[] = {Value(0.0), TX(308)}; invoke(t237537, NM(45), SITE(148376), t237538, uint32_t(2)); }); });
(void)({ const Value t237539 = g_100459; ({ const Value t237540[] = {Value(1.0), TX(13912)}; invoke(t237539, NM(45), SITE(148377), t237540, uint32_t(2)); }); });
(void)({ const Value t237541 = TX(494); set(x_100457, NM(468), t237541, SITE(148378)); t237541; });
(void)({ const Value t237542 = g_100459; set(x_100457, NM(27), t237542, SITE(148379)); t237542; });
(void)({ const Value t237543 = x_100457; ({ const Value t237544[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t237543, NM(46), SITE(148380), t237544, uint32_t(4)); }); });
(void)({ const Value t237545 = TX(493); set(x_100457, NM(468), t237545, SITE(148381)); t237545; });
(void)({ const Value t237546 = TX(13913); set(x_100457, NM(27), t237546, SITE(148382)); t237546; });
(void)({ const Value t237547 = x_100457; ({ const Value t237548[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t237547, NM(46), SITE(148383), t237548, uint32_t(4)); }); });
return c2_100456;
}
// function 141056
Value w16929(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100531 = c.fn->held_()[0]; const Value d_100530 = c.fn->held_()[1];   
Value a2_100532 = j_100531; Value b_100533 = j_100531;
while (!truthy(({ const Value t237620 = G.NEARD_4707; ({ const Value t237621[] = {({ Value t237622 = G.DALED_4709; element(t237622, a2_100532); })}; invoke(t237620, NM(443), SITE(148455), t237621, uint32_t(1)); }); }))) {
(a2_100532 = Value((num(a2_100532) - 1.0)));
}
while (!truthy(({ const Value t237623 = G.NEARD_4707; ({ const Value t237624[] = {({ Value t237625 = G.DALED_4709; element(t237625, b_100533); })}; invoke(t237623, NM(443), SITE(148456), t237624, uint32_t(1)); }); }))) {
(b_100533 = Value((num(b_100533) + 1.0)));
}
return listed({a2_100532, b_100533, Value(({ double t237630 = (num(d_100530) - num(({ Value t237626 = G.DALED_4709; element(t237626, a2_100532); }))); (t237630 / ({ Value t237629 = ({ Value t237627 = G.DALED_4709; element(t237627, b_100533); }); (num(t237629) - num(({ Value t237628 = G.DALED_4709; element(t237628, a2_100532); }))); })); }))});
}
// x 141940
Value w17050(const Call& c) { Globals& G = *now_; (void)c;     Value e_101252 = c[0]; 
return ({ const Value t239452[] = {get(e_101252, NM(103), SITE(149987))}; call(G.toFro3_4732, undefined, t239452, uint32_t(1)); });
}
// o 142144
double f17094(Value q2_101412, Value e_101410) { 
return (num(e_101410) * num(add((less(e_101410, Value(0.0), 0) ? get(q2_101412, NM(768), SITE(150073)) : get(q2_101412, NM(774), SITE(150074))), Value(0.5))));
}
// signal 142439
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101663 = c[0]; Value i_101664 = c[1]; Value at19_101665 = c[2]; Value out10_101666 = c[3]; 
Value p_101667 = ({ const Value t240043 = self; ({ const Value t240044[] = {Value((num(get(i_101664, NM(103), SITE(150491))) - 1.0)), out10_101666}; invoke(t240043, NM(178), SITE(150492), t240044, uint32_t(2)); }); });
for (Walk t240045(listed({listed({add(({ Value t240047 = get(p_101667, NM(774), SITE(150493)); add(t240047, Value(G.KERB_1510)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t240048 = (-num(get(p_101667, NM(768), SITE(150494)))); (t240048 - G.KERB_1510); }) - 0.07)), Value((-1.0))})})); t240045.next();) { const Value t240046 = listOf(t240045.now()); Value o_101668 = element(t240046, 0.0); Value dir_101669 = element(t240046, 1.0);
{
(void)({ const Value t240049 = self; ({ const Value t240050[] = {L5_101663, p_101667, at19_101665, o_101668, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4715}; invoke(t240049, NM(766), SITE(150495), t240050, uint32_t(8)); }); });
(void)({ const Value t240051 = self; ({ const Value t240052[] = {L5_101663, p_101667, at19_101665, Value((num(o_101668) - (Jsign(num(o_101668)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4715, Value(5.3)}; invoke(t240051, NM(766), SITE(150496), t240052, uint32_t(9)); }); });
(void)({ const Value t240053 = self; ({ const Value t240054[] = {L5_101663, p_101667, at19_101665, Value((num(o_101668) - (Jsign(num(o_101668)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t240053, NM(766), SITE(150497), t240054, uint32_t(9)); }); });
if (less(dir_101669, Value(0.0), 1)) {
(void)({ const Value t240057 = ({ const Value t240056 = out10_101666; Value t240055 = get(t240056, NM(3515), SITE(150498)); if (!truthy(t240055)) { t240055 = Value(array()); set(t240056, NM(3515), t240055, SITE(150499)); } t240055; }); ({ const Value t240058[] = {made(SHAPE(2329), {i_101664, listed({({ const Value t240059[] = {p_101667, Value((num(o_101668) - 2.9)), add(get(p_101667, NM(552), SITE(150500)), Value(5.6))}; call(at19_101665, undefined, t240059, uint32_t(3)); }), ({ const Value t240060[] = {p_101667, Value((num(o_101668) - 2.9)), add(get(p_101667, NM(552), SITE(150501)), Value(5.27))}; call(at19_101665, undefined, t240060, uint32_t(3)); }), ({ const Value t240061[] = {p_101667, Value((num(o_101668) - 2.9)), add(get(p_101667, NM(552), SITE(150502)), Value(4.94))}; call(at19_101665, undefined, t240061, uint32_t(3)); })})})}; invoke(t240057, NM(2), SITE(150503), t240058, uint32_t(1)); }); });
}
}
}
return undefined;
}
// path3 143930
Value w17323(const Call& c) { Globals& G = *now_; (void)c;     Value d_102859 = c[0]; 
Value p_102860 = ({ const Value t242745 = G.kept14_4747; ({ const Value t242746[] = {d_102859}; invoke(t242745, NM(75), SITE(153392), t242746, uint32_t(1)); }); });
if (!truthy(p_102860)) {
{
if (less(get(G.kept14_4747, NM(111), SITE(153393)), Value(4000.0), 1)) {
(void)({ const Value t242747 = G.kept14_4747; invoke(t242747, NM(478), SITE(153394), nullptr, uint32_t(0)); });
}
Value a2_102861 = ({ const Value t242748[] = {d_102859}; construct(global(NM(274), SITE(153395)), t242748, uint32_t(1)); }); Value b_102862 = construct(global(NM(274), SITE(153396)), nullptr, uint32_t(0));
(void)({ const Value t242749 = b_102862; ({ const Value t242750[] = {a2_102861, G.M6_4746}; invoke(t242749, NM(379), SITE(153397), t242750, uint32_t(2)); }); });
Value both2_102863 = ({ const Value t242751[] = {a2_102861}; construct(global(NM(274), SITE(153398)), t242751, uint32_t(1)); });
(void)({ const Value t242752 = both2_102863; ({ const Value t242753[] = {b_102862}; invoke(t242752, NM(379), SITE(153399), t242753, uint32_t(1)); }); });
(void)({ const Value t242754 = G.kept14_4747; ({ const Value t242755[] = {d_102859, (p_102860 = listed({a2_102861, both2_102863, b_102862}))}; invoke(t242754, NM(76), SITE(153400), t242755, uint32_t(2)); }); });
}
}
return p_102860;
}
// function 144041
Value w17347(const Call& c) { (void)c;     Value n3_102947 = c[0]; 
return Value((num(n3_102947) * 0.86));
}
// function 145396
Value w17383(const Call& c) { (void)c;   const double g_103073 = num(c.fn->held_()[0]);  Value t_103074 = c[0]; 
return Value((num(t_103074) / g_103073));
}
// function 148239
Value w17652(const Call& c) { (void)c;   const Value st6_104440 = c.fn->held_()[0]; const Value o_104431 = c.fn->held_()[1]; const Value t_104420 = c.fn->held_()[2]; const Value aside7_104437 = c.fn->held_()[3]; const Value own__104439 = c.fn->held_()[4]; const bool past_104433 = truthy(c.fn->held_()[5]); const Value tail4_104422 = c.fn->held_()[6]; const Value l_104421 = c.fn->held_()[7]; const Value s2_104417 = c.fn->held_()[8]; const Value bad_104438 = c.fn->held_()[9];  Value p_104442 = c[0]; Value n3_104443 = c[1]; 
Value q2_104444 = ({ const Value t246629 = element(st6_104440, n3_104443); truthy(t246629) ? t246629 : element(st6_104440, 0.0); }); Value X_104445 = ({ Value t246631 = get(q2_104444, NM(481), SITE(156681)); add(t246631, Value(({ Value t246630 = get(o_104431, NM(370), SITE(156682)); (num(t246630) * num((truthy(get(o_104431, NM(1518), SITE(156684))) ? Value(0.0) : get(p_104442, NM(58), SITE(156683))))); }))); }); Value at19_104446 = ({ const Value t246632 = t_104420; ({ const Value t246633[] = {X_104445, Value(object())}; invoke(t246632, NM(81), SITE(156685), t246633, uint32_t(2)); }); }); Value lat2_104447 = add(aside7_104437, Value((truthy(n3_104443) ? ({ Value t246634 = get(own__104439, NM(394), SITE(156686)); (num(t246634) * num(get(o_104431, NM(370), SITE(156687)))); }) : 0.0)));
(void)({ const Value t246635 = (past_104433 ? tail4_104422 : l_104421); ({ const Value t246636[] = {made(SHAPE(2410), {o_104431, p_104442, n3_104443, Value((num(X_104445) - num(s2_104417))), ({ Value t246637 = get(at19_104446, NM(7), SITE(156688)); add(t246637, Value((std::cos(num(get(at19_104446, NM(60), SITE(156689)))) * num(lat2_104447)))); }), ({ Value t246639 = get(q2_104444, NM(140), SITE(156690)); add(t246639, Value(({ double t246638 = (num(X_104445) - num(get(q2_104444, NM(481), SITE(156691)))); (t246638 * std::tan(num(get(q2_104444, NM(60), SITE(156692))))); }))); }), ({ Value t246640 = get(at19_104446, NM(522), SITE(156693)); add(t246640, Value((std::sin(num(get(at19_104446, NM(60), SITE(156694)))) * num(lat2_104447)))); }), ({ Value t246647 = ({ Value t246642 = ({ Value t246641 = get(at19_104446, NM(60), SITE(156695)); add(t246641, Value((less(get(o_104431, NM(370), SITE(156696)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t246642, (truthy(n3_104443) ? get(own__104439, NM(864), SITE(156697)) : get(own__104439, NM(857), SITE(156698)))); }); add(t246647, ({ const Value t246646 = ({ Value t246644; t246644 = ({ const Value t246645 = bad_104438; if (t246645.none()) goto L246643; get(t246645, NM(857), SITE(156699)); }); L246643: t246644; }); truthy(t246646) ? t246646 : Value(0.0); })); }), ({ Value t246654 = ({ double t246649 = ({ Value t246648 = get(q2_104444, NM(60), SITE(156700)); (num(t246648) * num(get(o_104431, NM(370), SITE(156701)))); }); add(Value(t246649), (truthy(n3_104443) ? Value(0.0) : get(own__104439, NM(865), SITE(156702)))); }); add(t246654, ({ const Value t246653 = ({ Value t246651; t246651 = ({ const Value t246652 = bad_104438; if (t246652.none()) goto L246650; get(t246652, NM(380), SITE(156703)); }); L246650: t246651; }); truthy(t246653) ? t246653 : Value(0.0); })); }), ({ double t246660 = ({ Value t246655 = get(own__104439, NM(374), SITE(156704)); (num(t246655) * (truthy(n3_104443) ? 0.6 : 1.0)); }); add(Value(t246660), ({ const Value t246659 = ({ Value t246657; t246657 = ({ const Value t246658 = bad_104438; if (t246658.none()) goto L246656; get(t246658, NM(374), SITE(156705)); }); L246656: t246657; }); truthy(t246659) ? t246659 : Value(0.0); })); })})}; invoke(t246635, NM(2), SITE(156706), t246636, uint32_t(1)); }); });
if (truthy(bad_104438)) {
{
Value e_104448 = ({ const Value t246661 = (past_104433 ? tail4_104422 : l_104421); ({ const Value t246662[] = {Value((-1.0))}; invoke(t246661, NM(81), SITE(156707), t246662, uint32_t(1)); }); });
(void)({ const Value t246663 = e_104448; const Value t246665 = get(t246663, NM(8), SITE(156708)); const Value t246666 = add(t246665, get(bad_104438, NM(145), SITE(156709))); set(t246663, NM(8), t246666, SITE(156710)); t246666; });
(void)({ const Value t246669 = ({ const Value t246667 = get(o_104431, NM(1572), SITE(156711)); ({ const Value t246668[] = {p_104442}; invoke(t246667, NM(3632), SITE(156712), t246668, uint32_t(1)); }); }); set(e_104448, NM(2060), t246669, SITE(156713)); t246669; });
}
}
return undefined;
}
// mod3 148387
Value w17672(const Call& c) { (void)c;     Value a2_104572 = c[0]; Value b_104573 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104572), num(b_104573))), b_104573)), num(b_104573)));
}
// draw 149243
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104952 = c[0]; Value box11_104953 = c[1]; Value st6_104954 = c[2]; 
const Value t247686 = box11_104953; needObject(t247686); Value w_104955 = get(t247686, NM(4), SITE(157546)); Value h0_104956 = get(box11_104953, NM(140), SITE(157547)); Value h4_104957 = add(h0_104956, ({ const Value t247687 = get(box11_104953, NM(394), SITE(157548)); truthy(t247687) ? t247687 : Value(0.0); })); Value s2_104958 = get(st6_104954, NM(103), SITE(157549)); Value gl_104959 = get(self, NM(537), SITE(157550)); Value g_104960 = get(gl_104959, NM(127), SITE(157551)); Value T6_104961 = get(self, NM(1565), SITE(157552)); Value W9_104962 = get(self, NM(4), SITE(157553)); Value time_104963 = ({ const Value t247688 = get(st6_104954, NM(507), SITE(157554)); truthy(t247688) ? t247688 : Value(0.0); }); Value dt_104964 = ({ const Value t247689[] = {Value((num(time_104963) - num(get(self, NM(1294), SITE(157555))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t247689, uint32_t(3)); });
(void)({ const Value t247690 = time_104963; set(self, NM(1294), t247690, SITE(157556)); t247690; });
if (truthy(({ const Value t247691 = gl_104959; invoke(t247691, NM(441), SITE(157557), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104965 = (std::fabs((num(s2_104958) - num(({ const Value t247692 = get(self, NM(1313), SITE(157558)); !t247692.none() ? t247692 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t247693 = s2_104958; set(self, NM(1313), t247693, SITE(157559)); t247693; });
if (less(time_104963, Value((num(({ const Value t247694 = get(self, NM(446), SITE(157560)); !t247694.none() ? t247694 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t247695(({ const Value t247696[] = {self}; call(G.sc0_4969, undefined, t247696, uint32_t(1)); })); t247695.next();) { Value q2_105036 = t247695.now();
{
(void)({ const double t247697 = (-9.0); set(q2_105036, NM(1324), Value(t247697), SITE(157561)); t247697; });
if (truthy(get(q2_105036, NM(1144), SITE(157562)))) {
(void)({ const double t247698 = (-9.0); set(q2_105036, NM(1144), Value(t247698), SITE(157563)); t247698; });
}
}
}
}
(void)({ const Value t247699 = time_104963; set(self, NM(446), t247699, SITE(157564)); t247699; });
if (truthy(({ const Value t247703 = ({ const Value t247702 = ({ const Value t247700 = T6_104961; ({ const Value t247701[] = {s2_104958}; invoke(t247700, NM(450), SITE(157565), t247701, uint32_t(1)); }); }); truthy(t247702) ? t247702 : Value(jumped_104965); }); truthy(t247703) ? t247703 : Value(!truthy(get(get(self, NM(173), SITE(157566)), NM(1974), SITE(157567)))); }))) {
{
({ const Value t247704 = get(self, NM(173), SITE(157568)); const Value t247706 = get(t247704, NM(1974), SITE(157569)); const double t247707 = (num(t247706) + 1.0); set(t247704, NM(1974), Value(t247707), SITE(157570)); t247707; });
(void)({ const Value t247708 = get(self, NM(173), SITE(157571)); invoke(t247708, NM(478), SITE(157572), nullptr, uint32_t(0)); });
(void)({ const Value t247709 = listed({get(get(self, NM(173), SITE(157573)), NM(1974), SITE(157574)), get(T6_104961, NM(461), SITE(157575))}); set(self, NM(2356), t247709, SITE(157576)); t247709; });
(void)({ const Value t247710 = get(self, NM(544), SITE(157577)); invoke(t247710, NM(2665), SITE(157578), nullptr, uint32_t(0)); });
(void)({ const Value t247711 = null; set(self, NM(857), t247711, SITE(157579)); t247711; });
}
}
bool cock_104966 = equal(get(st6_104954, NM(287), SITE(157580)), TX(13995)); bool hood_104967 = equal(get(st6_104954, NM(287), SITE(157581)), TX(2593)); bool in__104968 = (cock_104966 || hood_104967);
if (truthy(({ const Value t247712 = get(st6_104954, NM(780), SITE(157582)); !truthy(t247712) ? t247712 : Value(!truthy(get(st6_104954, NM(737), SITE(157583)))); }))) {
{
if ((!truthy(get(self, NM(1204), SITE(157584))) || jumped_104965)) {
(void)({ const Value t247713 = self; ({ const Value t247714[] = {({ Obj* t247715 = object(2); copyInto(t247715, st6_104954); t247715->put(NM(81), Value(0.5)); Value{t247715}; }), get(({ const Value t247716 = T6_104961; ({ const Value t247717[] = {s2_104958, Value(object())}; invoke(t247716, NM(81), SITE(157585), t247717, uint32_t(2)); }); }), NM(60), SITE(157586))}; invoke(t247713, NM(3648), SITE(157587), t247714, uint32_t(2)); }); });
}
(void)({ const Value t247718 = get(self, NM(1195), SITE(157588)); ({ const Value t247719[] = {self, get(self, NM(1204), SITE(157589)), st6_104954}; invoke(t247718, NM(655), SITE(157590), t247719, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(157591)), NM(457), SITE(157592)))) {
(void)({ const Value t247720 = get(self, NM(1533), SITE(157593)); ({ const Value t247721[] = {self, get(self, NM(1204), SITE(157594)), st6_104954}; invoke(t247720, NM(655), SITE(157595), t247721, uint32_t(3)); }); });
}
}
}
Box* hd_104969 = box(({ const bool t247725 = hood_104967; !t247725 ? Value(t247725) : ({ Value t247723; t247723 = get(({ const Value t247724 = get(get(self, NM(1195), SITE(157596)), NM(1077), SITE(157597)); if (t247724.none()) goto L247722; get(t247724, NM(124), SITE(157598)); }), NM(164), SITE(157599)); L247722: t247723; }); }));
if (truthy(({ Value t247727; t247727 = ({ const Value t247728 = hd_104969->v; if (t247728.none()) goto L247726; get(t247728, NM(663), SITE(157600)); }); L247726: t247727; }))) {
{
Value q2_105037 = ({ const Value t247729[] = {hd_104969->v, Value((({ double t247732 = (num(h4_104957) - (num(({ const Value t247730 = get(st6_104954, NM(3649), SITE(157601)); !t247730.none() ? t247730 : Value((less(w_104955, h0_104956, 1) ? 0.36 : 0.4)); })) * num(h0_104956))); (t247732 / (num(({ const Value t247731 = get(st6_104954, NM(116), SITE(157602)); !t247731.none() ? t247731 : Value((less(w_104955, h0_104956, 1) ? (num(h0_104956) * 0.86) : (num(w_104955) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4767, undefined, t247729, uint32_t(2)); });
(void)(hd_104969->v = made(SHAPE(772), {element(q2_105037, 0.0), Value((num(element(q2_105037, 1.0)) - 0.34))}));
}
}
Value back6_104970 = (cock_104966 ? Value((-0.1)) : (hood_104967 ? (truthy(hd_104969->v) ? get(hd_104969->v, NM(522), SITE(157603)) : Value((-1.0))) : ({ double t247736 = ({ double t247734 = (6.4 + (truthy(get(T6_104961, NM(1754), SITE(157604))) ? 1.35 : 0.0)); (t247734 - (0.9 * num(({ const Value t247733 = get(st6_104954, NM(450), SITE(157605)); truthy(t247733) ? t247733 : Value(0.0); })))); }); add(Value(t247736), ({ const Value t247735 = get(st6_104954, NM(158), SITE(157606)); truthy(t247735) ? t247735 : Value(0.0); })); }))); Value side8_104971 = ({ Value t247744 = (truthy(get(st6_104954, NM(780), SITE(157610))) ? get(get(self, NM(1195), SITE(157607)), NM(271), SITE(157608)) : ({ const Value t247737 = get(st6_104954, NM(271), SITE(157609)); truthy(t247737) ? t247737 : Value(0.0); })); add(t247744, (cock_104966 ? Value(({ Value t247739 = ({ const Value t247738 = get(st6_104954, NM(818), SITE(157611)); truthy(t247738) ? t247738 : Value(0.0); }); (num(t247739) * (truthy(get(self, NM(12), SITE(157612))) ? (-1.0) : 1.0)); })) : ({ const Value t247743 = ({ Value t247741; t247741 = ({ const Value t247742 = hd_104969->v; if (t247742.none()) goto L247740; get(t247742, NM(7), SITE(157613)); }); L247740: t247741; }); truthy(t247743) ? t247743 : Value(0.0); }))); }); Value me_104972 = ({ const Value t247745 = T6_104961; ({ const Value t247746[] = {s2_104958, Value(object())}; invoke(t247745, NM(81), SITE(157614), t247746, uint32_t(2)); }); }); Value at19_104973 = ({ const Value t247747 = T6_104961; ({ const Value t247748[] = {Value((num(s2_104958) - num(back6_104970))), Value(object())}; invoke(t247747, NM(81), SITE(157615), t247748, uint32_t(2)); }); }); Value ahead3_104974 = ({ const Value t247749 = T6_104961; ({ const Value t247750[] = {add(s2_104958, Value(28.0)), Value(object())}; invoke(t247749, NM(81), SITE(157616), t247750, uint32_t(2)); }); }); Value up6_104975 = (cock_104966 ? ({ const Value t247751 = get(st6_104954, NM(227), SITE(157617)); truthy(t247751) ? t247751 : Value(1.12); }) : (hood_104967 ? ({ const Value t247752 = get(st6_104954, NM(3650), SITE(157618)); truthy(t247752) ? t247752 : (truthy(hd_104969->v) ? add(get(hd_104969->v, NM(8), SITE(157619)), Value(0.34)) : Value(0.62)); }) : ({ Value t247756 = ({ double t247754 = (2.35 + (truthy(get(T6_104961, NM(1754), SITE(157620))) ? 0.5 : 0.0)); add(Value(t247754), ({ const Value t247753 = get(st6_104954, NM(898), SITE(157621)); truthy(t247753) ? t247753 : Value(0.0); })); }); add(t247756, ({ const Value t247755 = get(st6_104954, NM(627), SITE(157622)); truthy(t247755) ? t247755 : Value(0.0); })); }))); double gr_104976 = (({ Value t247761 = ({ const Value t247757 = W9_104962; ({ const Value t247758[] = {add(s2_104958, Value(40.0))}; invoke(t247757, NM(42), SITE(157623), t247758, uint32_t(1)); }); }); (num(t247761) - num(({ const Value t247759 = W9_104962; ({ const Value t247760[] = {Value((num(s2_104958) - 6.0))}; invoke(t247759, NM(42), SITE(157624), t247760, uint32_t(1)); }); }))); }) / 46.0); Value want_104977 = (truthy(get(T6_104961, NM(1754), SITE(157633))) ? ({ Value t247764 = get(me_104972, NM(60), SITE(157625)); add(t247764, ({ const Value t247762 = self; ({ const Value t247763[] = {me_104972, s2_104958, st6_104954, dt_104964, Value(jumped_104965), Value(in__104968), Value(cock_104966)}; invoke(t247762, NM(1147), SITE(157626), t247763, uint32_t(7)); }); })); }) : (in__104968 ? ({ Value t247765 = get(me_104972, NM(60), SITE(157627)); add(t247765, Value((truthy(get(st6_104954, NM(780), SITE(157630))) ? (num(get(get(self, NM(1195), SITE(157628)), NM(610), SITE(157629))) * 0.5) : 0.0))); }) : ({ const Value t247766[] = {get(me_104972, NM(60), SITE(157631)), get(ahead3_104974, NM(60), SITE(157632)), Value(0.6)}; call(G.mix3_265, undefined, t247766, uint32_t(3)); })));
if (truthy(({ const Value t247768 = get(st6_104954, NM(780), SITE(157634)); !truthy(t247768) ? t247768 : Value(({ Value t247767 = get(st6_104954, NM(166), SITE(157635)); !equal(t247767, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t247769 = self; ({ const Value t247770[] = {({ Value t247771 = get(me_104972, NM(60), SITE(157636)); add(t247771, get(st6_104954, NM(166), SITE(157637))); }), Value(in__104968), dt_104964, Value(jumped_104965)}; invoke(t247769, NM(3651), SITE(157638), t247770, uint32_t(4)); }); });
} else {
(void)({ const Value t247772 = null; set(self, NM(166), t247772, SITE(157639)); t247772; });
}
(void)({ const Value t247776 = (({ Value t247775 = get(st6_104954, NM(3652), SITE(157646)); !equal(t247775, ({ 0.0; undefined; })); }) ? get(st6_104954, NM(3652), SITE(157640)) : (!equal(get(self, NM(166), SITE(157645)), null) ? get(self, NM(166), SITE(157641)) : (equal(get(self, NM(857), SITE(157644)), null) ? want_104977 : ({ Value t247774 = get(self, NM(857), SITE(157642)); add(t247774, Value(({ double t247773 = (num(want_104977) - num(get(self, NM(857), SITE(157643)))); (t247773 * (1.0 - std::exp(((-num(dt_104964)) * (in__104968 ? 9.0 : 5.0))))); }))); })))); set(self, NM(857), t247776, SITE(157647)); t247776; });
(void)({ const Value t247780 = ((({ Value t247779 = get(self, NM(1237), SITE(157650)); equal(t247779, ({ 0.0; undefined; })); }) || jumped_104965) ? Value(gr_104976) : ({ Value t247778 = get(self, NM(1237), SITE(157648)); add(t247778, Value(({ double t247777 = (gr_104976 - num(get(self, NM(1237), SITE(157649)))); (t247777 * (1.0 - std::exp(((-num(dt_104964)) * 3.0)))); }))); })); set(self, NM(1237), t247780, SITE(157651)); t247780; });
Value yard3_104978 = (truthy(get(st6_104954, NM(780), SITE(157653))) ? ({ const Value t247781 = get(st6_104954, NM(442), SITE(157652)); truthy(t247781) ? t247781 : Value(0.0); }) : Value(0.0)); Value off3_104979 = (in__104968 ? side8_104971 : Value(({ double t247782 = ((num(side8_104971) - num(yard3_104978)) * 0.82); (t247782 + (num(yard3_104978) * 1.05)); }))); bool free4_104980 = !equal(get(self, NM(166), SITE(157654)), null); double nx_104981 = std::cos(num(({ const Value t247783 = get(self, NM(166), SITE(157655)); truthy(t247783) ? t247783 : Value(0.0); }))); double nz_104982 = std::sin(num(({ const Value t247784 = get(self, NM(166), SITE(157656)); truthy(t247784) ? t247784 : Value(0.0); }))); Value own9_104983 = (truthy(get(st6_104954, NM(780), SITE(157660))) ? get(get(self, NM(1195), SITE(157657)), NM(271), SITE(157658)) : ({ const Value t247785 = get(st6_104954, NM(271), SITE(157659)); truthy(t247785) ? t247785 : Value(0.0); })); double bx__104984 = ({ Value t247788 = ({ Value t247787 = ({ Value t247786 = get(me_104972, NM(7), SITE(157661)); add(t247786, Value((std::cos(num(get(me_104972, NM(60), SITE(157662)))) * num(own9_104983)))); }); add(t247787, Value((nx_104981 * (num(side8_104971) - num(own9_104983))))); }); (num(t247788) - (nz_104982 * num(back6_104970))); }); Value bz__104985 = ({ Value t247791 = ({ Value t247790 = ({ Value t247789 = get(me_104972, NM(522), SITE(157663)); add(t247789, Value((std::sin(num(get(me_104972, NM(60), SITE(157664)))) * num(own9_104983)))); }); add(t247790, Value((nz_104982 * (num(side8_104971) - num(own9_104983))))); }); add(t247791, Value((nx_104981 * num(back6_104970)))); }); Value eye5_104986 = ({ const Value t247800 = listed({(free4_104980 ? Value(bx__104984) : ({ Value t247792 = get(at19_104973, NM(7), SITE(157665)); add(t247792, Value((std::cos(num(get(at19_104973, NM(60), SITE(157666)))) * num(off3_104979)))); })), ({ Value t247798 = ({ Value t247796 = add(Value(({ Value t247794 = get(at19_104973, NM(8), SITE(157667)); Jmax(num(t247794), ({ Value t247793 = get(me_104972, NM(8), SITE(157668)); (num(t247793) - (gr_104976 * num(back6_104970))); })); })), up6_104975); add(t247796, ({ const Value t247795 = get(st6_104954, NM(793), SITE(157669)); truthy(t247795) ? t247795 : Value(0.0); })); }); add(t247798, (truthy(get(st6_104954, NM(780), SITE(157678))) ? (in__104968 ? ({ Value t247797 = get(get(self, NM(1195), SITE(157670)), NM(3626), SITE(157671)); add(t247797, get(get(get(self, NM(1195), SITE(157672)), NM(3197), SITE(157673)), NM(818), SITE(157674))); }) : Value((num(get(get(get(self, NM(1195), SITE(157675)), NM(3197), SITE(157676)), NM(898), SITE(157677))) * 0.2))) : Value(0.0))); }), (free4_104980 ? bz__104985 : ({ Value t247799 = get(at19_104973, NM(522), SITE(157679)); add(t247799, Value((std::sin(num(get(at19_104973, NM(60), SITE(157680)))) * num(off3_104979)))); }))}); set(self, NM(287), t247800, SITE(157681)); t247800; }); Value J4_104987 = ({ const Value t247803 = ({ const Value t247801 = self; ({ const Value t247802[] = {st6_104954, Value(cock_104966), Value(hood_104967), back6_104970, off3_104979, up6_104975}; invoke(t247801, NM(256), SITE(157682), t247802, uint32_t(6)); }); }); set(self, NM(3197), t247803, SITE(157683)); t247803; }); const Value t247804 = listOf(eye5_104986); Value ex_104988 = element(t247804, 0.0); Value ey_104989 = element(t247804, 1.0); Value ez_104990 = element(t247804, 2.0); Value pitch_104991 = ({ Value t247809 = ({ double t247808 = (std::atan(num(get(self, NM(1237), SITE(157684)))) * 0.9); add(Value(t247808), (truthy(({ const bool t247807 = in__104968; !t247807 ? Value(t247807) : get(st6_104954, NM(780), SITE(157692)); })) ? ({ double t247806 = (num(({ Value t247805 = get(get(self, NM(1195), SITE(157685)), NM(865), SITE(157686)); add(t247805, get(get(self, NM(1195), SITE(157687)), NM(1073), SITE(157688))); })) * 0.7); add(Value(t247806), get(get(get(self, NM(1195), SITE(157689)), NM(3197), SITE(157690)), NM(255), SITE(157691))); }) : Value(0.0))); }); add(t247809, (truthy(J4_104987) ? get(J4_104987, NM(380), SITE(157693)) : Value(0.0))); }); double hy2_104992 = (num(({ const Value t247810 = get(st6_104954, NM(3649), SITE(157694)); !t247810.none() ? t247810 : Value((less(w_104955, h0_104956, 1) ? 0.36 : 0.4)); })) * num(h0_104956)); Value f3_104993 = ({ const Value t247816 = get(st6_104954, NM(116), SITE(157695)); !t247816.none() ? t247816 : Value(({ double t247815 = ({ double t247813 = (less(w_104955, h0_104956, 1) ? (num(h0_104956) * 0.86) : (num(w_104955) * 0.76)); (t247813 * (1.0 - (0.15 * num(({ const Value t247811[] = {Value(std::fabs(num(({ const Value t247812 = get(st6_104954, NM(296), SITE(157696)); truthy(t247812) ? t247812 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t247811, uint32_t(3)); }))))); }); (t247815 * (1.0 + (0.28 * num(({ const Value t247814 = get(st6_104954, NM(450), SITE(157697)); truthy(t247814) ? t247814 : Value(0.0); }))))); })); }); Value yaw_104994 = ({ Value t247817 = get(self, NM(857), SITE(157698)); add(t247817, (truthy(J4_104987) ? get(J4_104987, NM(857), SITE(157699)) : Value(0.0))); });
(void)({ const Value t247818 = listed({Value(std::sin(num(yaw_104994))), Value(0.0), Value((-std::cos(num(yaw_104994))))}); set(self, NM(1823), t247818, SITE(157700)); t247818; });
(void)({ const Value t247819 = listed({Value(std::cos(num(yaw_104994))), Value(0.0), Value(std::sin(num(yaw_104994)))}); set(self, NM(1600), t247819, SITE(157701)); t247819; });
if ((!truthy(get(self, NM(1204), SITE(157702))) || jumped_104965)) {
(void)({ const Value t247820 = self; ({ const Value t247821[] = {({ Obj* t247822 = object(2); copyInto(t247822, st6_104954); t247822->put(NM(81), Value(0.5)); Value{t247822}; }), yaw_104994}; invoke(t247820, NM(3648), SITE(157703), t247821, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(157704))), 2.0) == 0.0)) {
(void)({ const Value t247823 = self; ({ const Value t247824[] = {({ Obj* t247825 = object(2); copyInto(t247825, st6_104954); t247825->put(NM(81), Value(0.5)); Value{t247825}; }), yaw_104994}; invoke(t247823, NM(3648), SITE(157705), t247824, uint32_t(2)); }); });
}
Value K2_104995 = get(self, NM(1204), SITE(157706)); Value L5_104996 = get(K2_104995, NM(207), SITE(157707)); Value here3_104997 = get(K2_104995, NM(504), SITE(157708)); Value open__104998 = ({ const Value t247826 = get(K2_104995, NM(143), SITE(157709)); truthy(t247826) ? t247826 : here3_104997; }); double kin5_104999 = f60(W9_104962, s2_104958); Value tar__105000 = (truthy(get(self, NM(548), SITE(157714))) ? get(K2_104995, NM(559), SITE(157710)) : Value(({ double t247828 = (0.3 * num(get(K2_104995, NM(559), SITE(157711)))); Jmax(t247828, Jmin(1.0, num(({ const Value t247827 = get(open__104998, NM(1393), SITE(157712)); !t247827.none() ? t247827 : get(K2_104995, NM(559), SITE(157713)); })))); }))); Value visible_105001 = (truthy(get(here3_104997, NM(695), SITE(157718))) ? Value((1.0 / num(({ const Value t247829[] = {Value((1.0 / num(get(open__104998, NM(730), SITE(157715))))), Value((1.0 / num(get(here3_104997, NM(730), SITE(157716))))), Value(kin5_104999)}; call(G.mix3_265, undefined, t247829, uint32_t(3)); })))) : get(here3_104997, NM(730), SITE(157717))); Value wet__105002 = ({ const Value t247830 = get(open__104998, NM(729), SITE(157719)); truthy(t247830) ? t247830 : Value(0.0); });
({ const Value t247831 = self; const Value t247833 = get(t247831, NM(126), SITE(157720)); const double t247834 = (num(t247833) + 1.0); set(t247831, NM(126), Value(t247834), SITE(157721)); t247834; });
Value sc_105003 = get(self, NM(173), SITE(157722)); Value lit8_105004 = ({ const Value t247835[] = {({ const Value t247836 = L5_104996; ({ const Value t247837[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247836, NM(193), SITE(157723), t247837, uint32_t(1)); }); })}; call(G.unit4_4972, undefined, t247835, uint32_t(1)); });
if (truthy(({ const Value t247839 = ({ const Value t247838 = get(self, NM(2356), SITE(157724)); truthy(t247838) ? t247838 : Value((Jmod(num(get(self, NM(126), SITE(157725))), 6.0) == 1.0)); }); truthy(t247839) ? t247839 : get(st6_104954, NM(757), SITE(157726)); }))) {
{
Value q2_105038 = ({ const Value t247840 = self; ({ const Value t247841[] = {st6_104954}; invoke(t247840, NM(345), SITE(157727), t247841, uint32_t(1)); }); });
(void)({ const Value t247842 = sc_105003; ({ const Value t247843[] = {({ Obj* t247844 = object(8); copyInto(t247844, q2_105038); t247844->put(NM(507), time_104963); t247844->put(NM(559), get(K2_104995, NM(559), SITE(157728))); t247844->put(NM(560), get(K2_104995, NM(560), SITE(157729))); t247844->put(NM(440), get(K2_104995, NM(486), SITE(157730))); t247844->put(NM(66), lit8_105004); t247844->put(NM(65), get(L5_104996, NM(65), SITE(157731))); t247844->put(NM(2665), get(self, NM(2356), SITE(157732))); Value{t247844}; })}; invoke(t247842, NM(81), SITE(157733), t247843, uint32_t(1)); }); });
(void)({ const Value t247845 = null; set(self, NM(2356), t247845, SITE(157734)); t247845; });
}
}
Value dpr2_105005 = ({ const Value t247846 = get(st6_104954, NM(2825), SITE(157735)); truthy(t247846) ? t247846 : Value(Jmin(2.0, (num(get(get(c2_104952, NM(1626), SITE(157736)), NM(29), SITE(157737))) / Jmax(1.0, num(w_104955))))); }); double PW2_105006 = Jround((num(w_104955) * num(dpr2_105005))); double PH2_105007 = Jround((num(h4_104957) * num(dpr2_105005)));
if ((!equal(get(get(self, NM(888), SITE(157738)), NM(29), SITE(157739)), Value(PW2_105006)) || !equal(get(get(self, NM(888), SITE(157740)), NM(42), SITE(157741)), Value(PH2_105007)))) {
{
(void)({ const double t247847 = PW2_105006; set(get(self, NM(888), SITE(157742)), NM(29), Value(t247847), SITE(157743)); t247847; });
(void)({ const double t247848 = PH2_105007; set(get(self, NM(888), SITE(157744)), NM(42), Value(t247848), SITE(157745)); t247848; });
}
}
(void)({ const Value t247849 = g_104960; ({ const Value t247850[] = {Value(0.0), Value(0.0), Value(PW2_105006), Value(PH2_105007)}; invoke(t247849, NM(3543), SITE(157746), t247850, uint32_t(4)); }); });
(void)({ const Value t247851 = get(self, NM(544), SITE(157747)); ({ const Value t247852[] = {w_104955, h4_104957, f3_104993, dpr2_105005}; invoke(t247851, NM(111), SITE(157748), t247852, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3653), SITE(157749))) || !truthy(element(get(get(self, NM(544), SITE(157750)), NM(152), SITE(157751)), 0.0))) || jumped_104965)) {
(void)({ const Value t247853 = get(self, NM(544), SITE(157752)); ({ const Value t247854[] = {({ Obj* t247855 = object(8); copyInto(t247855, st6_104954); t247855->put(NM(85), Value(4.5)); t247855->put(NM(551), get(open__104998, NM(551), SITE(157753))); t247855->put(NM(610), ({ const Value t247859 = ({ Value t247857; t247857 = ({ const Value t247858 = get(W9_104962, NM(668), SITE(157754)); if (t247858.none()) goto L247856; get(t247858, NM(2600), SITE(157755)); }); L247856: t247857; }); truthy(t247859) ? t247859 : Value(0.0); })); t247855->put(NM(2200), Value(!!truthy(({ Value t247861; t247861 = ({ const Value t247862 = get(W9_104962, NM(668), SITE(157756)); if (t247862.none()) goto L247860; get(t247862, NM(2989), SITE(157757)); }); L247860: t247861; })))); t247855->put(NM(125), ({ const Value t247866 = ({ Value t247864; t247864 = ({ const Value t247865 = get(W9_104962, NM(668), SITE(157758)); if (t247865.none()) goto L247863; get(t247865, NM(125), SITE(157759)); }); L247863: t247864; }); !t247866.none() ? t247866 : Value(1.0); })); t247855->put(NM(3555), Value(less(get(open__104998, NM(542), SITE(157760)), Value(0.05), 1))); t247855->put(NM(1300), ({ const Value t247870 = ({ Value t247868; t247868 = ({ const Value t247869 = get(W9_104962, NM(668), SITE(157761)); if (t247869.none()) goto L247867; get(t247869, NM(1300), SITE(157762)); }); L247867: t247868; }); truthy(t247870) ? t247870 : Value(0.0); })); Value{t247855}; }), yaw_104994, dt_104964}; invoke(t247853, NM(655), SITE(157763), t247854, uint32_t(3)); }); });
}
if (truthy(({ const Value t247871 = get(st6_104954, NM(780), SITE(157764)); !truthy(t247871) ? t247871 : get(st6_104954, NM(1146), SITE(157765)); }))) {
(void)({ const Value t247872 = get(self, NM(173), SITE(157766)); ({ const Value t247873[] = {get(get(st6_104954, NM(1146), SITE(157767)), NM(221), SITE(157768)), get(get(st6_104954, NM(1146), SITE(157769)), NM(2444), SITE(157770))}; invoke(t247872, NM(1146), SITE(157771), t247873, uint32_t(2)); }); });
}
if (truthy(get(st6_104954, NM(757), SITE(157772)))) {
(void)({ const Value t247874 = self; ({ const Value t247875[] = {get(st6_104954, NM(757), SITE(157773))}; invoke(t247874, NM(2245), SITE(157774), t247875, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104954, NM(737), SITE(157775)))) {
(void)({ const Value t247876 = sc_105003; ({ const Value t247877[] = {Value((truthy(({ const bool t247878 = jumped_104965; t247878 ? Value(t247878) : get(self, NM(3653), SITE(157776)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3653), SITE(157777))) ? 11.0 : 5.0))}; invoke(t247876, NM(655), SITE(157778), t247877, uint32_t(3)); }); });
}
}
(void)({ const Value t247879 = null; set(gl_104959, NM(219), t247879, SITE(157779)); t247879; });
(void)({ const Value t247880 = get(self, NM(544), SITE(157780)); ({ const Value t247881[] = {gl_104959, get(sc_105003, NM(1442), SITE(157781)), get(st6_104954, NM(757), SITE(157782))}; invoke(t247880, NM(2646), SITE(157783), t247881, uint32_t(3)); }); });
(void)({ const Value t247882 = g_104960; ({ const Value t247883[] = {Value(0.0), Value(0.0), Value(PW2_105006), Value(PH2_105007)}; invoke(t247882, NM(3543), SITE(157784), t247883, uint32_t(4)); }); });
if (jumped_104965) {
{
(void)({ const Value t247885 = ({ const Value t247884 = global(NM(218), SITE(157785)); invoke(t247884, NM(219), SITE(157786), nullptr, uint32_t(0)); }); set(self, NM(123), t247885, SITE(157787)); t247885; });
(void)({ const bool t247886 = true; set(self, NM(3653), Value(t247886), SITE(157788)); t247886; });
(void)({ const double t247887 = 0.0; set(self, NM(3654), Value(t247887), SITE(157789)); t247887; });
}
}
if (truthy(({ const bool t247897 = !truthy(get(st6_104954, NM(757), SITE(157790))); !t247897 ? Value(t247897) : ({ const bool t247896 = !truthy(({ const Value t247888 = sc_105003; ({ const Value t247889[] = {s2_104958, Value((truthy(get(self, NM(3653), SITE(157791))) ? 700.0 : 40.0))}; invoke(t247888, NM(280), SITE(157792), t247889, uint32_t(2)); }); })); t247896 ? Value(t247896) : ({ Value t247891; t247891 = ({ const Value t247892 = get(self, NM(548), SITE(157793)); if (t247892.none()) goto L247890; ({ const Value t247893[] = {s2_104958, Value(({ Value t247895 = ({ const Value t247894 = global(NM(218), SITE(157794)); invoke(t247894, NM(219), SITE(157795), nullptr, uint32_t(0)); }); (num(t247895) - num(get(self, NM(123), SITE(157796)))); }))}; invoke(t247892, NM(1721), SITE(157797), t247893, uint32_t(2)); }); }); L247890: t247891; }); }); }))) {
return null;
}
if (truthy(({ const Value t247904 = ({ const Value t247901 = ({ const Value t247898 = get(self, NM(3653), SITE(157798)); !truthy(t247898) ? t247898 : Value(!truthy(get(st6_104954, NM(757), SITE(157799)))); }); !truthy(t247901) ? t247901 : Value(!truthy(({ const Value t247899 = sc_105003; ({ const Value t247900[] = {s2_104958}; invoke(t247899, NM(862), SITE(157800), t247900, uint32_t(1)); }); }))); }); !truthy(t247904) ? t247904 : Value((({ Value t247903 = ({ const Value t247902 = global(NM(218), SITE(157801)); invoke(t247902, NM(219), SITE(157802), nullptr, uint32_t(0)); }); (num(t247903) - num(get(self, NM(123), SITE(157803)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t247905 = get(self, NM(3653), SITE(157804)); !truthy(t247905) ? t247905 : Value(!truthy(get(st6_104954, NM(757), SITE(157805)))); }))) {
{
Value now6_105039 = ({ const Value t247906 = global(NM(218), SITE(157806)); invoke(t247906, NM(219), SITE(157807), nullptr, uint32_t(0)); }); Value n3_105040 = get(get(get(self, NM(173), SITE(157808)), NM(57), SITE(157809)), NM(111), SITE(157810));
(void)({ const Value t247908 = self; Value t247907 = get(t247908, NM(3654), SITE(157811)); if (!truthy(t247907)) { t247907 = now6_105039; set(t247908, NM(3654), t247907, SITE(157812)); } t247907; });
if (!equal(n3_105040, get(self, NM(51), SITE(157813)))) {
{
(void)({ const Value t247909 = n3_105040; set(self, NM(51), t247909, SITE(157814)); t247909; });
(void)({ const Value t247910 = now6_105039; set(self, NM(3655), t247910, SITE(157815)); t247910; });
}
}
Value cars6_105041 = ({ const bool t247913 = !truthy(get(st6_104954, NM(780), SITE(157816))); t247913 ? Value(t247913) : ({ const Value t247911 = get(self, NM(1195), SITE(157817)); ({ const Value t247912[] = {self, s2_104958}; invoke(t247911, NM(751), SITE(157818), t247912, uint32_t(2)); }); }); });
if ((((num(now6_105039) - num(get(self, NM(3654), SITE(157819)))) < 1200.0) && (!truthy(cars6_105041) || ({ double t247914 = (num(now6_105039) - num(get(self, NM(3655), SITE(157820)))); (t247914 < (truthy(n3_105040) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t247915 = false; set(self, NM(3653), Value(t247915), SITE(157821)); t247915; });
(void)({ const double t247916 = 0.0; set(self, NM(3654), Value(t247916), SITE(157822)); t247916; });
Value hor_105008 = ({ const Value t247917[] = {get(L5_104996, NM(506), SITE(157823))}; call(G.unit4_4972, undefined, t247917, uint32_t(1)); }); double F6_105009 = ((2.0 * num(f3_104993)) / num(w_104955)); Value roll6_105010 = ({ Value t247922 = ({ Value t247921 = ({ const Value t247918 = get(st6_104954, NM(374), SITE(157824)); truthy(t247918) ? t247918 : Value(0.0); }); add(t247921, Value((truthy(({ const bool t247920 = in__104968; !t247920 ? Value(t247920) : get(st6_104954, NM(780), SITE(157829)); })) ? ({ double t247919 = (num(get(get(self, NM(1195), SITE(157825)), NM(374), SITE(157826))) * 0.5); (t247919 + (num(get(get(self, NM(1195), SITE(157827)), NM(566), SITE(157828))) * 0.7)); }) : 0.0))); }); add(t247922, (truthy(J4_104987) ? get(J4_104987, NM(374), SITE(157830)) : Value(0.0))); }); Value view10_105011 = ({ const Value t247923[] = {made(SHAPE(2417), {yaw_104994, pitch_104991, roll6_105010, Value(F6_105009), Value((num(w_104955) / num(h4_104957))), Value((1.0 - ((2.0 * hy2_104992) / num(h4_104957)))), (in__104968 ? (truthy(({ const Value t247926 = get(box11_104953, NM(394), SITE(157831)); !truthy(t247926) ? t247926 : Value(hood_104967); })) ? ({ const Value t247924[] = {Value(({ double t247925 = (0.07 * num(f3_104993)); (t247925 / Jmax(1.0, (num(h4_104957) - hy2_104992))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t247924, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8205, undefined, t247923, uint32_t(1)); }); double yh_105012 = (hy2_104992 + (std::tan(num(pitch_104991)) * num(f3_104993))); Value sunAz_105013 = get(get(get(K2_104995, NM(544), SITE(157832)), NM(501), SITE(157833)), NM(550), SITE(157834)); Value white1_105014 = ({ const Value t247927[] = {({ const Value t247928 = L5_104996; ({ const Value t247929[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247928, NM(193), SITE(157835), t247929, uint32_t(1)); }); })}; call(G.unit4_4972, undefined, t247927, uint32_t(1)); }); double glowK_105015 = ({ double t247933 = (num(get(L5_104996, NM(1447), SITE(157836))) * 0.9); (t247933 + ({ double t247932 = (0.25 * num(({ const Value t247930 = get(L5_104996, NM(513), SITE(157837)); truthy(t247930) ? t247930 : Value(0.0); }))); (t247932 * (1.0 - num(({ const Value t247931[] = {get(K2_104995, NM(546), SITE(157838)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t247931, uint32_t(3)); })))); })); });
(void)({ const double t247934 = 0.0; set(gl_104959, NM(2854), Value(t247934), SITE(157839)); t247934; });
(void)({ const Value t247935 = null; set(gl_104959, NM(219), t247935, SITE(157840)); t247935; });
if (truthy(get(st6_104954, NM(780), SITE(157841)))) {
{
(void)({ const bool t247936 = (cock_104966 || (hood_104967 && !truthy(hd_104969->v))); set(self, NM(3633), Value(t247936), SITE(157842)); t247936; });
(void)({ const Value t247937 = self; ({ const Value t247938[] = {TX(13997), Value(function(w17743, "", 0, {K2_104995, s2_104958, st6_104954, self}, 2))}; invoke(t247937, NM(527), SITE(157843), t247938, uint32_t(2)); }); });
}
} else {
(void)({ const double t247939 = 0.0; set(get(get(self, NM(1195), SITE(157844)), NM(117), SITE(157845)), NM(82), Value(t247939), SITE(157846)); t247939; });
}
(void)({ const Value t247940 = get(self, NM(501), SITE(157847)); ({ const Value t247941[] = {self, K2_104995, L5_104996, s2_104958, ({ const Value t247946 = ({ const Value t247942 = get(K2_104995, NM(528), SITE(157848)); truthy(t247942) ? t247942 : get(here3_104997, NM(491), SITE(157849)); }); truthy(t247946) ? t247946 : ({ Value t247944; t247944 = ({ const Value t247945 = get(W9_104962, NM(1903), SITE(157850)); if (t247945.none()) goto L247943; get(t247945, NM(491), SITE(157851)); }); L247943: t247944; }); })}; invoke(t247940, NM(256), SITE(157852), t247941, uint32_t(5)); }); });
Value lamps4_105016 = ({ const Value t247947 = self; ({ const Value t247948[] = {K2_104995, s2_104958, st6_104954, dt_104964, made(SHAPE(2418), {me_104972, side8_104971, Value(gr_104976)})}; invoke(t247947, NM(3656), SITE(157853), t247948, uint32_t(5)); }); });
(void)({ const Value t247949 = g_104960; ({ const Value t247950[] = {Value(0.0), Value(0.0), Value(PW2_105006), Value(PH2_105007)}; invoke(t247949, NM(3543), SITE(157854), t247950, uint32_t(4)); }); });
Value rift2_105017 = listed({Value(({ double t247951 = (num(ex_104988) * 0.95); (t247951 + (num(ez_104990) * 0.3)); })), Value(({ double t247952 = (num(ez_104990) * 0.93); (t247952 - (num(ex_104988) * 0.36)); })), Value(({ double t247953 = (num(ex_104988) * 0.34); (t247953 - (num(ez_104990) * 0.27)); }))}); Value rift0_105018 = ({ const Value t247954 = rift2_105017; ({ const Value t247955[] = {Value(function(w17744, "", 2, {}, 2))}; invoke(t247954, NM(16), SITE(157855), t247955, uint32_t(1)); }); });
(void)({ const Value t247996 = ({ Obj* t247956 = object(27); t247956->put(NM(545), view10_105011); copyInto(t247956, ({ const Value t247957 = self; ({ const Value t247958[] = {st6_104954, s2_104958, me_104972}; invoke(t247957, NM(3657), SITE(157856), t247958, uint32_t(3)); }); })); copyInto(t247956, ({ const Value t247963 = ({ const Value t247961 = ({ const Value t247960 = get(self, NM(173), SITE(157859)); Value t247959 = get(t247960, NM(1160), SITE(157857)); if (!truthy(t247959)) { t247959 = construct(G.Fallen_4821, nullptr, uint32_t(0)); set(t247960, NM(1160), t247959, SITE(157858)); } t247959; }); ({ const Value t247962[] = {self, s2_104958}; invoke(t247961, NM(2356), SITE(157860), t247962, uint32_t(2)); }); }); set(self, NM(2139), t247963, SITE(157861)); t247963; })); t247956->put(NM(3658), Value(0.0)); copyInto(t247956, ({ const Value t247964 = self; ({ const Value t247965[] = {me_104972, eye5_104986}; invoke(t247964, NM(3659), SITE(157862), t247965, uint32_t(2)); }); })); t247956->put(NM(1467), ({ const Value t247968 = get(L5_104996, NM(1467), SITE(157863)); truthy(t247968) ? t247968 : ({ const Value t247966 = G.NONE9_4981; ({ const Value t247967[] = {Value(0.0), Value(3.0)}; invoke(t247966, NM(74), SITE(157864), t247967, uint32_t(2)); }); }); })); t247956->put(NM(891), listed({ex_104988, ey_104989, ez_104990})); t247956->put(NM(3660), ({ const Value t247969 = rift2_105017; ({ const Value t247970[] = {Value(function(w17745, "", 2, {rift0_105018}, 2))}; invoke(t247969, NM(16), SITE(157865), t247970, uint32_t(1)); }); })); t247956->put(NM(3661), rift0_105018); t247956->put(NM(66), ({ const Value t247971 = self; ({ const Value t247972[] = {L5_104996}; invoke(t247971, NM(3662), SITE(157866), t247972, uint32_t(1)); }); })); t247956->put(NM(3643), ({ const Value t247973 = self; ({ const Value t247974[] = {K2_104995, L5_104996, here3_104997}; invoke(t247973, NM(1111), SITE(157867), t247974, uint32_t(3)); }); })); t247956->put(NM(612), ({ Arr* t247975 = array(2); spread(t247975, hor_105008); t247975->push(Value(Jmax(30.0, num(visible_105001)))); Value{t247975}; })); t247956->put(NM(3593), ({ Arr* t247976 = array(2); spread(t247976, ({ const Value t247977[] = {({ const Value t247978 = get(L5_104996, NM(470), SITE(157868)); truthy(t247978) ? t247978 : get(L5_104996, NM(506), SITE(157869)); })}; call(G.unit4_4972, undefined, t247977, uint32_t(1)); })); t247976->push(Value((0.55 * num(get(L5_104996, NM(502), SITE(157870)))))); Value{t247976}; })); t247956->put(NM(470), listed({Value(std::sin(num(sunAz_105013))), Value((-std::cos(num(sunAz_105013)))), Value(glowK_105015), Value((truthy(get(self, NM(548), SITE(157872))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t247979 = get(open__104998, NM(551), SITE(157871)); truthy(t247979) ? t247979 : Value(0.0); })) - 0.55) / 0.4)))))})); t247956->put(NM(507), time_104963); t247956->put(NM(493), (truthy(get(W9_104962, NM(457), SITE(157884))) ? listed({Value(({ double t247984 = (truthy(({ Value t247981; t247981 = ({ const Value t247982 = get(W9_104962, NM(1903), SITE(157873)); if (t247982.none()) goto L247980; get(t247982, NM(491), SITE(157874)); }); L247980: t247981; })) ? 0.16 : 0.62); (t247984 * num(({ const Value t247983[] = {get(L5_104996, NM(65), SITE(157875)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247983, uint32_t(3)); }))); })), Value(((num(get(get(W9_104962, NM(457), SITE(157876)), NM(103), SITE(157877))) - 40.0) - num(s2_104958))), Value((num(({ Value t247985 = get(get(W9_104962, NM(457), SITE(157878)), NM(103), SITE(157879)); add(t247985, get(get(W9_104962, NM(457), SITE(157880)), NM(101), SITE(157881))); })) - num(s2_104958)))}) : (truthy(get(W9_104962, NM(1933), SITE(157883))) ? f4922(W9_104962, s2_104958, ({ const Value t247986[] = {get(L5_104996, NM(65), SITE(157882)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247986, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t247956->put(NM(3596), white1_105014); t247956->put(NM(544), ({ const Value t247987[] = {({ const Value t247988 = L5_104996; ({ const Value t247989[] = {Value(0.0), Value(5.0)}; invoke(t247988, NM(544), SITE(157885), t247989, uint32_t(2)); }); })}; call(G.unit4_4972, undefined, t247987, uint32_t(1)); })); t247956->put(NM(13), ({ const Value t247990[] = {get(L5_104996, NM(13), SITE(157886))}; call(G.unit4_4972, undefined, t247990, uint32_t(1)); })); t247956->put(NM(349), ({ const Value t247991[] = {get(L5_104996, NM(349), SITE(157887))}; call(G.unit4_4972, undefined, t247991, uint32_t(1)); })); t247956->put(NM(294), Value(1.0)); t247956->put(NM(3592), Value((truthy(get(self, NM(548), SITE(157888))) ? 1.0 : 2.0))); t247956->put(NM(1946), Value(1.0)); copyInto(t247956, get(get(self, NM(501), SITE(157889)), NM(3611), SITE(157890))); copyInto(t247956, lamps4_105016); copyInto(t247956, ({ const Value t247992 = self; ({ const Value t247993[] = {s2_104958, L5_104996, get(st6_104954, NM(296), SITE(157891))}; invoke(t247992, NM(3663), SITE(157892), t247993, uint32_t(3)); }); })); t247956->put(NM(3664), ({ const Value t247994 = self; ({ const Value t247995[] = {L5_104996}; invoke(t247994, NM(3665), SITE(157893), t247995, uint32_t(1)); }); })); Value{t247956}; }); set(gl_104959, NM(3595), t247996, SITE(157894)); t247996; });
(void)({ const Value t247997 = null; set(gl_104959, NM(219), t247997, SITE(157895)); t247997; });
(void)({ Value t247999 = get(gl_104959, NM(3595), SITE(157898)); ({ const Value t247998 = get(get(gl_104959, NM(3595), SITE(157896)), NM(66), SITE(157897)); set(t247999, NM(3591), t247998, SITE(157899)); t247998; }); });
(void)({ Value t248003 = get(gl_104959, NM(3595), SITE(157901)); ({ const Value t248002 = ({ const Value t248000 = self; ({ const Value t248001[] = {K2_104995, L5_104996, s2_104958}; invoke(t248000, NM(3666), SITE(157900), t248001, uint32_t(3)); }); }); set(t248003, NM(3567), t248002, SITE(157902)); t248002; }); });
(void)({ const Value t248004 = get(self, NM(126), SITE(157903)); set(gl_104959, NM(2847), t248004, SITE(157904)); t248004; });
{
Value t_105046 = ({ const bool t248005 = hood_104967; !t248005 ? Value(t248005) : get(gl_104959, NM(2080), SITE(157905)); }); Value on14_105047 = ({ const Value t248008 = ({ const Value t248007 = t_105046; !truthy(t248007) ? t248007 : Value((({ Value t248006 = get(self, NM(126), SITE(157906)); (num(t248006) - num(get(t_105046, NM(81), SITE(157907)))); }) < 4.0)); }); !truthy(t248008) ? t248008 : Value(!truthy(get(self, NM(548), SITE(157908)))); });
(void)({ const Value t248009 = (truthy(on14_105047) ? listed({Value(1.0), Value((1.0 - ((yh_105012 - (0.004 * num(h4_104957))) / num(h4_104957)))), Value(Jmax(0.0, std::log2((PW2_105006 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4981); set(self, NM(3667), t248009, SITE(157909)); t248009; });
if (truthy(on14_105047)) {
(void)({ const Value t248010 = gl_104959; ({ const Value t248011[] = {t_105046, Value(5.0)}; invoke(t248010, NM(1137), SITE(157910), t248011, uint32_t(2)); }); });
}
}
(void)({ Value t248013; t248013 = ({ const Value t248014 = get(self, NM(548), SITE(157911)); if (t248014.none()) goto L248012; ({ const Value t248015[] = {get(gl_104959, NM(3595), SITE(157912)), K2_104995, st6_104954, s2_104958}; invoke(t248014, NM(189), SITE(157913), t248015, uint32_t(4)); }); }); L248012: t248013; });
(void)({ const Value t248016 = g_104960; ({ Arr* t248017 = array(2); spread(t248017, hor_105008); t248017->push(Value(1.0)); const Value t248017r = invoke(t248016, NM(3616), SITE(157914), t248017->a, uint32_t(t248017->n)); keep(t248017); t248017r; }); });
(void)({ const Value t248018 = g_104960; ({ const Value t248019[] = {get(g_104960, NM(3544), SITE(157915))}; invoke(t248018, NM(1984), SITE(157916), t248019, uint32_t(1)); }); });
(void)({ const Value t248020 = g_104960; ({ const Value t248021[] = {Value(true)}; invoke(t248020, NM(1828), SITE(157917), t248021, uint32_t(1)); }); });
(void)({ const Value t248022 = g_104960; ({ const Value t248023[] = {Value(0.0)}; invoke(t248022, NM(3668), SITE(157918), t248023, uint32_t(1)); }); });
(void)({ const Value t248024 = g_104960; ({ const Value t248025[] = {Value(({ double t248027 = ({ Value t248026 = get(g_104960, NM(3621), SITE(157919)); double(i32(num(t248026)) | i32(num(get(g_104960, NM(3622), SITE(157920))))); }); double(i32(t248027) | i32(num(get(g_104960, NM(3669), SITE(157921))))); }))}; invoke(t248024, NM(478), SITE(157922), t248025, uint32_t(1)); }); });
(void)({ const Value t248028 = get(self, NM(544), SITE(157923)); ({ const Value t248029[] = {gl_104959, made(SHAPE(2419), {yaw_104994, f3_104993, w_104955, h4_104957, Value(yh_105012), roll6_105010, Value((1.0 - ((2.0 * hy2_104992) / num(h4_104957)))), hor_105008, Value((1.0 - num(({ const Value t248030[] = {visible_105001, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t248030, uint32_t(3)); })))), ({ const Value t248031[] = {visible_105001, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t248031, uint32_t(3)); }), time_104963, get(L5_104996, NM(65), SITE(157924))})}; invoke(t248028, NM(451), SITE(157925), t248029, uint32_t(2)); }); });
(void)({ const Value t248032 = g_104960; ({ const Value t248033[] = {get(g_104960, NM(1826), SITE(157926))}; invoke(t248032, NM(1827), SITE(157927), t248033, uint32_t(1)); }); });
(void)({ const Value t248034 = g_104960; ({ const Value t248035[] = {get(g_104960, NM(3558), SITE(157928)), get(g_104960, NM(3559), SITE(157929))}; invoke(t248034, NM(3601), SITE(157930), t248035, uint32_t(2)); }); });
Value buried_105019 = ({ const Value t248037 = ({ const Value t248036 = get(K2_104995, NM(528), SITE(157931)); !truthy(t248036) ? t248036 : get(here3_104997, NM(695), SITE(157932)); }); !truthy(t248037) ? t248037 : Value(((num(get(get(here3_104997, NM(695), SITE(157933)), NM(101), SITE(157934))) - num(s2_104958)) > 700.0)); });
(void)({ const Value t248038 = g_104960; ({ const Value t248039[] = {get(g_104960, NM(3546), SITE(157935))}; invoke(t248038, NM(1827), SITE(157936), t248039, uint32_t(1)); }); });
(void)({ const Value t248040 = g_104960; ({ const Value t248041[] = {get(g_104960, NM(3613), SITE(157937))}; invoke(t248040, NM(3614), SITE(157938), t248041, uint32_t(1)); }); });
(void)({ const Value t248042 = g_104960; ({ const Value t248043[] = {get(g_104960, NM(1826), SITE(157939))}; invoke(t248042, NM(1984), SITE(157940), t248043, uint32_t(1)); }); });
Value O2_105020 = Value(function(w17746, "O2", 1, {ex_104988, ey_104989, ez_104990}, 2));
(void)({ const Value t248044 = gl_104959; ({ const Value t248045[] = {TX(1971), made(SHAPE(2420), {view10_105011})}; invoke(t248044, NM(855), SITE(157941), t248045, uint32_t(2)); }); });
Value near14_105021 = ({ const Value t248050 = ({ const Value t248048 = ({ Arr* t248046 = array(1); spread(t248046, ({ const Value t248047 = get(sc_105003, NM(450), SITE(157942)); invoke(t248047, NM(1419), SITE(157943), nullptr, uint32_t(0)); })); Value{t248046}; }); ({ const Value t248049[] = {Value(function(w17747, "", 1, {s2_104958, back6_104970}, 2))}; invoke(t248048, NM(70), SITE(157944), t248049, uint32_t(1)); }); }); ({ const Value t248051[] = {Value(function(w17748, "", 2, {}, 2))}; invoke(t248050, NM(78), SITE(157945), t248051, uint32_t(1)); }); }); Value wide4_105022 = Value(array()); Value once3_105023 = ({ const Value t248052 = get(sc_105003, NM(1398), SITE(157946)); truthy(t248052) ? t248052 : get(st6_104954, NM(757), SITE(157947)); });
for (Walk t248053(({ const Value t248054 = get(sc_105003, NM(450), SITE(157948)); invoke(t248054, NM(1419), SITE(157949), nullptr, uint32_t(0)); })); t248053.next();) { Value q2_105052 = t248053.now();
(void)({ const double t248055 = 1.0; set(q2_105052, NM(1946), Value(t248055), SITE(157950)); t248055; });
}
for (Walk t248056(({ const Value t248057 = get(sc_105003, NM(62), SITE(157951)); invoke(t248057, NM(1419), SITE(157952), nullptr, uint32_t(0)); })); t248056.next();) { Value q2_105053 = t248056.now();
{
bool all6_105054 = true;
{ double k_105056 = 0.0;
for (; ({ double t248060 = k_105056; (t248060 < ({ double t248059 = G.DEEP4_4694; (t248059 / G.PIECE_4692); })); }); (k_105056 = (k_105056 + 1.0))) {
if ((!truthy(({ const Value t248061 = get(sc_105003, NM(450), SITE(157953)); ({ const Value t248062[] = {Value(({ double t248065 = ({ double t248064 = ({ Value t248063 = get(q2_105053, NM(152), SITE(157954)); (num(t248063) * G.DEEP4_4694); }); (t248064 / G.PIECE_4692); }); (t248065 + k_105056); }))}; invoke(t248061, NM(84), SITE(157955), t248062, uint32_t(1)); }); })) && ({ double t248070 = ({ double t248069 = (({ double t248068 = ({ double t248067 = ({ Value t248066 = get(q2_105053, NM(152), SITE(157956)); (num(t248066) * G.DEEP4_4694); }); (t248067 / G.PIECE_4692); }); (t248068 + k_105056); }) + 1.0); (t248069 * G.PIECE_4692); }); (t248070 > (num(s2_104958) - 40.0)); }))) {
(void)(all6_105054 = false);
}
} }
(void)({ const Value t248072 = q2_105053; Value t248071 = get(t248072, NM(1324), SITE(157957)); if (t248071.none()) { t248071 = (truthy(once3_105023) ? Value((-9.0)) : time_104963); set(t248072, NM(1324), t248071, SITE(157958)); } t248071; });
if (all6_105054) {
(void)({ const Value t248074 = q2_105053; Value t248073 = get(t248074, NM(1144), SITE(157959)); if (t248073.none()) { t248073 = (truthy(once3_105023) ? Value((-9.0)) : time_104963); set(t248074, NM(1144), t248073, SITE(157960)); } t248073; });
} else {
if ((({ Value t248075 = get(q2_105053, NM(1144), SITE(157961)); !equal(t248075, ({ 0.0; undefined; })); }) && !truthy(get(q2_105053, NM(584), SITE(157962))))) {
{
(void)({ const Value t248076 = ({ 0.0; undefined; }); set(q2_105053, NM(1144), t248076, SITE(157963)); t248076; });
(void)({ const double t248077 = (-9.0); set(q2_105053, NM(1324), Value(t248077), SITE(157964)); t248077; });
}
}
}
Value f4_105055 = (({ Value t248079 = get(q2_105053, NM(1144), SITE(157966)); equal(t248079, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t248078[] = {Value(((num(time_104963) - num(get(q2_105053, NM(1144), SITE(157965)))) / 1.2))}; call(G.clamp4_264, undefined, t248078, uint32_t(1)); }));
if (less(f4_105055, Value(1.0), 3)) {
{
if (truthy(get(q2_105053, NM(584), SITE(157967)))) {
(void)({ const Value t248080 = get(sc_105003, NM(62), SITE(157968)); ({ const Value t248081[] = {get(q2_105053, NM(152), SITE(157969))}; invoke(t248080, NM(115), SITE(157970), t248081, uint32_t(1)); }); });
}
continue;
}
}
{ double k_105057 = 0.0;
for (; ({ double t248084 = k_105057; (t248084 < ({ double t248083 = G.DEEP4_4694; (t248083 / G.PIECE_4692); })); }); (k_105057 = (k_105057 + 1.0))) {
{
Value n3_105058 = ({ const Value t248085 = get(sc_105003, NM(450), SITE(157971)); ({ const Value t248086[] = {Value(({ double t248089 = ({ double t248088 = ({ Value t248087 = get(q2_105053, NM(152), SITE(157972)); (num(t248087) * G.DEEP4_4694); }); (t248088 / G.PIECE_4692); }); (t248089 + k_105057); }))}; invoke(t248085, NM(75), SITE(157973), t248086, uint32_t(1)); }); });
if (truthy(n3_105058)) {
(void)({ const Value t248090 = f4_105055; set(n3_105058, NM(1946), t248090, SITE(157974)); t248090; });
}
}
} }
(void)({ const Value t248093 = (less(f4_105055, Value(0.0), 1) ? Value((-num(f4_105055))) : (({ Value t248092 = get(q2_105053, NM(1144), SITE(157976)); !equal(t248092, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t248091[] = {Value(((num(time_104963) - num(get(q2_105053, NM(1324), SITE(157975)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t248091, uint32_t(3)); }))); set(q2_105053, NM(1946), t248093, SITE(157977)); t248093; });
(void)({ const Value t248094 = wide4_105022; ({ const Value t248095[] = {q2_105053}; invoke(t248094, NM(2), SITE(157978), t248095, uint32_t(1)); }); });
}
}
(void)({ const bool t248096 = false; set(sc_105003, NM(1398), Value(t248096), SITE(157979)); t248096; });
Value wood5_105024 = ({ const Value t248101 = ({ const Value t248099 = ({ Arr* t248097 = array(1); spread(t248097, ({ const Value t248098 = get(sc_105003, NM(53), SITE(157980)); invoke(t248098, NM(1419), SITE(157981), nullptr, uint32_t(0)); })); Value{t248097}; }); ({ const Value t248100[] = {Value(function(w17749, "", 1, {s2_104958, back6_104970}, 2))}; invoke(t248099, NM(70), SITE(157982), t248100, uint32_t(1)); }); }); ({ const Value t248102[] = {Value(function(w17750, "", 2, {}, 2))}; invoke(t248101, NM(78), SITE(157983), t248102, uint32_t(1)); }); });
{ Value i_105062 = lengthOf(near14_105021, SITE(157984));
for (; truthy(({ const double t248104 = num(i_105062); i_105062 = Value((t248104 - 1.0)); t248104; })); ) {
{
Value q2_105063 = element(near14_105021, i_105062);
(void)({ const Value t248105 = gl_104959; ({ const Value t248106[] = {TX(624), f17746(q2_105063, ex_104988, ey_104989, ez_104990)}; invoke(t248105, NM(76), SITE(157985), t248106, uint32_t(2)); }); });
(void)({ const Value t248107 = gl_104959; ({ const Value t248108[] = {TX(2688), get(q2_105063, NM(1946), SITE(157986))}; invoke(t248107, NM(76), SITE(157987), t248108, uint32_t(2)); }); });
if (truthy(({ const Value t248110 = get(q2_105063, NM(1986), SITE(157988)); !truthy(t248110) ? t248110 : Value((({ double t248109 = (num(get(q2_105063, NM(7), SITE(157989))) - num(ex_104988)); Jhypot(t248109, (num(get(q2_105063, NM(522), SITE(157990))) - num(ez_104990))); }) > 800.0)); }))) {
(void)({ const Value t248111 = gl_104959; ({ const Value t248112[] = {get(q2_105063, NM(104), SITE(157991)), Value(0.0), Value(({ Value t248113 = get(get(q2_105063, NM(104), SITE(157992)), NM(126), SITE(157993)); (num(t248113) - num(get(q2_105063, NM(1986), SITE(157994)))); }))}; invoke(t248111, NM(451), SITE(157995), t248112, uint32_t(3)); }); });
} else {
(void)({ const Value t248114 = gl_104959; ({ const Value t248115[] = {get(q2_105063, NM(104), SITE(157996)), ({ const Value t248116 = get(q2_105063, NM(424), SITE(157997)); truthy(t248116) ? t248116 : Value(0.0); })}; invoke(t248114, NM(451), SITE(157998), t248115, uint32_t(2)); }); });
}
for (Walk t248117(get(q2_105063, NM(637), SITE(157999))); t248117.next();) { Value i2_105064 = t248117.now();
if (truthy(({ Value t248119; t248119 = ({ const Value t248120 = i2_105064; if (t248120.none()) goto L248118; get(t248120, NM(494), SITE(158000)); }); L248118: t248119; }))) {
(void)({ const Value t248121 = gl_104959; ({ const Value t248122[] = {get(i2_105064, NM(494), SITE(158001))}; invoke(t248121, NM(451), SITE(158002), t248122, uint32_t(1)); }); });
}
}
}
} }
for (Walk t248123(wide4_105022); t248123.next();) { Value q2_105065 = t248123.now();
{
(void)({ const Value t248124 = gl_104959; ({ const Value t248125[] = {TX(624), f17746(q2_105065, ex_104988, ey_104989, ez_104990)}; invoke(t248124, NM(76), SITE(158003), t248125, uint32_t(2)); }); });
(void)({ const Value t248126 = gl_104959; ({ const Value t248127[] = {TX(2688), get(q2_105065, NM(1946), SITE(158004))}; invoke(t248126, NM(76), SITE(158005), t248127, uint32_t(2)); }); });
(void)({ const Value t248128 = gl_104959; ({ const Value t248129[] = {get(q2_105065, NM(104), SITE(158006))}; invoke(t248128, NM(451), SITE(158007), t248129, uint32_t(1)); }); });
}
}
for (Walk t248130(({ const Value t248131 = get(sc_105003, NM(53), SITE(158008)); invoke(t248131, NM(1419), SITE(158009), nullptr, uint32_t(0)); })); t248130.next();) { Value q2_105066 = t248130.now();
if (truthy(({ const Value t248135 = ({ const Value t248133 = get(q2_105066, NM(104), SITE(158010)); !truthy(t248133) ? t248133 : Value(({ Value t248132 = get(q2_105066, NM(103), SITE(158011)); less(t248132, add(s2_104958, Value(1100.0)), 0); })); }); !truthy(t248135) ? t248135 : Value(({ Value t248134 = add(get(q2_105066, NM(103), SITE(158012)), Value(200.0)); less(t248134, Value(((num(s2_104958) - num(back6_104970)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t248136 = gl_104959; ({ const Value t248137[] = {TX(624), f17746(q2_105066, ex_104988, ey_104989, ez_104990)}; invoke(t248136, NM(76), SITE(158013), t248137, uint32_t(2)); }); });
(void)({ const Value t248138 = gl_104959; ({ const Value t248139[] = {TX(2688), Value(1.0)}; invoke(t248138, NM(76), SITE(158014), t248139, uint32_t(2)); }); });
(void)({ const Value t248140 = gl_104959; ({ const Value t248141[] = {get(q2_105066, NM(104), SITE(158015))}; invoke(t248140, NM(451), SITE(158016), t248141, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(548), SITE(158017)))) {
(void)({ const Value t248142 = self; ({ const Value t248143[] = {TX(452), Value(function(w17751, "", 0, {st6_104954, s2_104958, time_104963, self}, 2))}; invoke(t248142, NM(527), SITE(158018), t248143, uint32_t(2)); }); });
}
if (truthy(({ const bool t248146 = (!truthy(get(W9_104962, NM(457), SITE(158019))) && !truthy(get(self, NM(548), SITE(158020)))); !t248146 ? Value(t248146) : ({ const Value t248144 = self; ({ const Value t248145[] = {TX(13998), Value(function(w17752, "", 0, {K2_104995, s2_104958, time_104963, self}, 2))}; invoke(t248144, NM(527), SITE(158021), t248145, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t248147 = gl_104959; ({ const Value t248148[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t248147, NM(76), SITE(158022), t248148, uint32_t(2)); }); });
(void)({ const Value t248149 = gl_104959; ({ const Value t248150[] = {TX(2688), Value(1.0)}; invoke(t248149, NM(76), SITE(158023), t248150, uint32_t(2)); }); });
(void)({ const Value t248151 = gl_104959; ({ const Value t248152[] = {TX(1971), get(get(get(self, NM(3623), SITE(158024)), NM(207), SITE(158025)), NM(116), SITE(158026)), Value((num(get(get(get(self, NM(3623), SITE(158027)), NM(207), SITE(158028)), NM(126), SITE(158029))) * 7.0))}; invoke(t248151, NM(780), SITE(158030), t248152, uint32_t(3)); }); });
}
}
(void)({ const Value t248153 = gl_104959; ({ const Value t248154[] = {TX(3063), made(SHAPE(2421), {get(G.NAMED_4973, NM(559), SITE(158031)), wet__105002, Value((num(tar__105000) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t248153, NM(855), SITE(158032), t248154, uint32_t(2)); }); });
{
Value was_105067 = null;
for (Walk t248155(({ Arr* t248156 = array(2); spread(t248156, near14_105021); spread(t248156, wide4_105022); Value{t248156}; })); t248155.next();) { Value q2_105068 = t248155.now();
{
if (!truthy(get(q2_105068, NM(670), SITE(158033)))) {
continue;
}
Value M7_105069 = f785(W9_104962, ({ Value t248158 = get(q2_105068, NM(103), SITE(158034)); add(t248158, Value((num(({ const Value t248157 = get(q2_105068, NM(85), SITE(158035)); truthy(t248157) ? t248157 : Value(G.PIECE_4692); })) / 2.0))); }));
if (!equal(M7_105069, was_105067)) {
{
(void)(was_105067 = M7_105069);
(void)({ const Value t248159 = gl_104959; ({ const Value t248160[] = {TX(13999), ({ Value t248161 = G.NAMED_4973; element(t248161, get(M7_105069, NM(1426), SITE(158036))); })}; invoke(t248159, NM(76), SITE(158037), t248160, uint32_t(2)); }); });
(void)({ const Value t248162 = gl_104959; ({ const Value t248163[] = {TX(14000), ({ Value t248164 = G.NAMED_4973; element(t248164, get(M7_105069, NM(1194), SITE(158038))); })}; invoke(t248162, NM(76), SITE(158039), t248163, uint32_t(2)); }); });
(void)({ const Value t248165 = gl_104959; ({ const Value t248166[] = {TX(14001), ({ Value t248167 = G.NAMED_4973; element(t248167, get(M7_105069, NM(452), SITE(158040))); })}; invoke(t248165, NM(76), SITE(158041), t248166, uint32_t(2)); }); });
(void)({ const Value t248168 = gl_104959; ({ const Value t248169[] = {TX(14002), ({ Value t248170 = G.NAMED_4973; element(t248170, get(M7_105069, NM(1427), SITE(158042))); })}; invoke(t248168, NM(76), SITE(158043), t248169, uint32_t(2)); }); });
(void)({ const Value t248171 = gl_104959; ({ const Value t248172[] = {TX(11734), Value((truthy(get(M7_105069, NM(1425), SITE(158044))) ? 1.0 : 0.0))}; invoke(t248171, NM(76), SITE(158045), t248172, uint32_t(2)); }); });
(void)({ const Value t248173 = gl_104959; ({ const Value t248174[] = {TX(4897), Value((truthy(get(M7_105069, NM(97), SITE(158046))) ? 1.0 : 0.0))}; invoke(t248173, NM(76), SITE(158047), t248174, uint32_t(2)); }); });
(void)({ const Value t248175 = gl_104959; ({ const Value t248176[] = {TX(281), Value((truthy(get(M7_105069, NM(387), SITE(158048))) ? 1.0 : 0.0))}; invoke(t248175, NM(76), SITE(158049), t248176, uint32_t(2)); }); });
(void)({ const Value t248177 = gl_104959; ({ const Value t248178[] = {TX(14003), ({ Arr* t248179 = array(2); spread(t248179, get(M7_105069, NM(753), SITE(158050))); spread(t248179, get(M7_105069, NM(58), SITE(158051))); Value{t248179}; })}; invoke(t248177, NM(76), SITE(158052), t248178, uint32_t(2)); }); });
}
}
(void)({ const Value t248180 = gl_104959; ({ const Value t248181[] = {TX(624), f17746(q2_105068, ex_104988, ey_104989, ez_104990)}; invoke(t248180, NM(76), SITE(158053), t248181, uint32_t(2)); }); });
(void)({ const Value t248182 = gl_104959; ({ const Value t248183[] = {TX(2688), get(q2_105068, NM(1946), SITE(158054))}; invoke(t248182, NM(76), SITE(158055), t248183, uint32_t(2)); }); });
(void)({ const Value t248184 = gl_104959; ({ const Value t248185[] = {get(q2_105068, NM(670), SITE(158056))}; invoke(t248184, NM(451), SITE(158057), t248185, uint32_t(1)); }); });
}
}
}
(void)({ const Value t248186 = g_104960; ({ const Value t248187[] = {get(g_104960, NM(1826), SITE(158058))}; invoke(t248186, NM(1827), SITE(158059), t248187, uint32_t(1)); }); });
{
double cover3_105070 = (1.0 - (0.9 * num(({ const Value t248188[] = {Value(((num(tar__105000) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t248188, uint32_t(1)); }))));
if ((cover3_105070 > 0.1)) {
{
(void)({ const Value t248189 = g_104960; ({ const Value t248190[] = {get(g_104960, NM(3671), SITE(158060)), get(g_104960, NM(3672), SITE(158061)), get(g_104960, NM(3560), SITE(158062)), get(g_104960, NM(3558), SITE(158063))}; invoke(t248189, NM(3561), SITE(158064), t248190, uint32_t(4)); }); });
(void)({ const Value t248191 = g_104960; ({ const Value t248192[] = {Value(false)}; invoke(t248191, NM(1828), SITE(158065), t248192, uint32_t(1)); }); });
(void)({ const Value t248193 = g_104960; ({ const Value t248194[] = {get(g_104960, NM(1981), SITE(158066))}; invoke(t248193, NM(1827), SITE(158067), t248194, uint32_t(1)); }); });
(void)({ const Value t248195 = g_104960; ({ const Value t248196[] = {Value((-1.0)), Value((-2.0))}; invoke(t248195, NM(1982), SITE(158068), t248196, uint32_t(2)); }); });
double run9_105071 = (num(({ const Value t248197 = get(st6_104954, NM(296), SITE(158069)); truthy(t248197) ? t248197 : Value(0.0); })) * 0.01);
(void)({ const Value t248198 = gl_104959; ({ const Value t248199[] = {TX(2764), made(SHAPE(2422), {listed({Value((1.0 / (num(f3_104993) * num(dpr2_105005)))), Value((std::sin(num(get(me_104972, NM(60), SITE(158070)))) * run9_105071)), Value(((-std::cos(num(get(me_104972, NM(60), SITE(158071))))) * run9_105071)), Value((3.912 / Jmax(30.0, num(visible_105001))))}), Value(cover3_105070)})}; invoke(t248198, NM(855), SITE(158072), t248199, uint32_t(2)); }); });
for (Walk t248200(near14_105021); t248200.next();) { Value q2_105072 = t248200.now();
if (truthy(({ const Value t248202 = get(q2_105072, NM(2633), SITE(158073)); !truthy(t248202) ? t248202 : Value(({ Value t248201 = get(q2_105072, NM(103), SITE(158074)); less(t248201, add(s2_104958, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t248203 = gl_104959; ({ const Value t248204[] = {TX(624), f17746(q2_105072, ex_104988, ey_104989, ez_104990)}; invoke(t248203, NM(76), SITE(158075), t248204, uint32_t(2)); }); });
(void)({ const Value t248205 = gl_104959; ({ const Value t248206[] = {get(q2_105072, NM(2633), SITE(158076))}; invoke(t248205, NM(451), SITE(158077), t248206, uint32_t(1)); }); });
}
}
}
(void)({ const Value t248207 = self; ({ const Value t248208[] = {TX(3638), Value(function(w17753, "", 0, {s2_104958, st6_104954, back6_104970, K2_104995, L5_104996, visible_105001, Value(cover3_105070), wet__105002, self}, 2))}; invoke(t248207, NM(527), SITE(158078), t248208, uint32_t(2)); }); });
if (truthy(get(st6_104954, NM(1972), SITE(158079)))) {
(void)({ const Value t248209 = self; ({ const Value t248210[] = {TX(154), Value(function(w17754, "", 0, {st6_104954, s2_104958, back6_104970, wet__105002, self}, 2))}; invoke(t248209, NM(527), SITE(158080), t248210, uint32_t(2)); }); });
}
(void)({ const Value t248211 = g_104960; ({ const Value t248212[] = {get(g_104960, NM(1981), SITE(158081))}; invoke(t248211, NM(1984), SITE(158082), t248212, uint32_t(1)); }); });
(void)({ const Value t248213 = g_104960; ({ const Value t248214[] = {Value(true)}; invoke(t248213, NM(1828), SITE(158083), t248214, uint32_t(1)); }); });
(void)({ const Value t248215 = g_104960; ({ const Value t248216[] = {get(g_104960, NM(3558), SITE(158084)), get(g_104960, NM(3559), SITE(158085))}; invoke(t248215, NM(3601), SITE(158086), t248216, uint32_t(2)); }); });
}
}
}
(void)({ const Value t248217 = self; ({ const Value t248218[] = {s2_104958}; invoke(t248217, NM(3674), SITE(158087), t248218, uint32_t(1)); }); });
if (less(wet__105002, Value(0.05), 1)) {
(void)({ const Value t248219 = self; ({ const Value t248220[] = {TX(2344), Value(function(w17755, "", 0, {s2_104958, back6_104970, here3_104997, open__104998, L5_104996, self}, 2))}; invoke(t248219, NM(527), SITE(158088), t248220, uint32_t(2)); }); });
} else {
(void)({ const Value t248221 = null; set(self, NM(1980), t248221, SITE(158089)); t248221; });
}
(void)({ const Value t248223 = ({ const Value t248222 = get(st6_104954, NM(296), SITE(158090)); truthy(t248222) ? t248222 : Value(0.0); }); set(self, NM(721), t248223, SITE(158091)); t248223; });
if (truthy(get(W9_104962, NM(457), SITE(158092)))) {
{
(void)f4866(self, st6_104954);
(void)({ const Value t248224 = self; ({ const Value t248225[] = {TX(14004), Value(function(w17756, "", 0, {st6_104954, self}, 2))}; invoke(t248224, NM(527), SITE(158093), t248225, uint32_t(2)); }); });
(void)({ const Value t248226 = self; ({ const Value t248227[] = {TX(14005), Value(function(w17757, "", 0, {st6_104954, self}, 2))}; invoke(t248226, NM(527), SITE(158094), t248227, uint32_t(2)); }); });
(void)f4871(self, st6_104954);
}
}
for (Walk t248228(({ const Value t248230 = get(st6_104954, NM(2241), SITE(158095)); truthy(t248230) ? t248230 : Value(array()); })); t248228.next();) { const Value t248229 = listOf(t248228.now()); Value w2_105073 = element(t248229, 0.0); Value q2_105074 = element(t248229, 1.0);
(void)({ const Value t248231 = w2_105073; ({ const Value t248232[] = {self, q2_105074, L5_104996, Value((((num(s2_104958) - num(get(q2_105074, NM(81), SITE(158096)))) - num(back6_104970)) - 3.0))}; invoke(t248231, NM(1224), SITE(158097), t248232, uint32_t(4)); }); });
}
(void)({ const Value t248233 = self; ({ const Value t248234[] = {near14_105021, (truthy(buried_105019) ? Value(array()) : ({ const Value t248237 = ({ Arr* t248235 = array(1); spread(t248235, ({ const Value t248236 = get(sc_105003, NM(57), SITE(158098)); invoke(t248236, NM(1419), SITE(158099), nullptr, uint32_t(0)); })); Value{t248235}; }); ({ const Value t248238[] = {Value(function(w17758, "", 1, {s2_104958}, 2))}; invoke(t248237, NM(70), SITE(158100), t248238, uint32_t(1)); }); })), K2_104995, L5_104996, lit8_105004, O2_105020, Value((G.SEE2_4693 * 0.98)), get(self, NM(548), SITE(158101))}; invoke(t248233, NM(1192), SITE(158102), t248234, uint32_t(8)); }); });
if (truthy(get(st6_104954, NM(780), SITE(158103)))) {
(void)({ const Value t248239 = self; ({ const Value t248240[] = {TX(14006), Value(function(w17759, "", 0, {K2_104995, L5_104996, self}, 2))}; invoke(t248239, NM(527), SITE(158104), t248240, uint32_t(2)); }); });
}
for (Walk t248241(({ const Value t248243 = get(st6_104954, NM(2241), SITE(158105)); truthy(t248243) ? t248243 : Value(array()); })); t248241.next();) { const Value t248242 = listOf(t248241.now()); Value w2_105076 = element(t248242, 0.0); Value q2_105077 = element(t248242, 1.0);
(void)({ const Value t248244 = w2_105076; ({ const Value t248245[] = {self, q2_105077}; invoke(t248244, NM(3259), SITE(158106), t248245, uint32_t(2)); }); });
}
(void)({ const Value t248246 = g_104960; ({ const Value t248247[] = {get(g_104960, NM(1826), SITE(158107))}; invoke(t248246, NM(1827), SITE(158108), t248247, uint32_t(1)); }); });
(void)({ const Value t248248 = get(K2_104995, NM(528), SITE(158109)); set(self, NM(3675), t248248, SITE(158110)); t248248; });
(void)({ const Value t248249 = Value(array()); set(self, NM(701), t248249, SITE(158111)); t248249; });
{
Value on14_105078 = ({ const Value t248250[] = {get(L5_104996, NM(65), SITE(158112)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248250, uint32_t(3)); });
if (less(on14_105078, Value(0.02), 1)) {
{
for (Walk t248251(near14_105021); t248251.next();) { Value q2_105079 = t248251.now();
if (((num(get(q2_105079, NM(103), SITE(158113))) - num(s2_104958)) < 260.0)) {
{
for (Walk t248252(get(q2_105079, NM(197), SITE(158114))); t248252.next();) { Value l_105080 = t248252.now();
if (truthy(get(l_105080, NM(769), SITE(158115)))) {
(void)({ const Value t248253 = get(self, NM(701), SITE(158116)); ({ const Value t248254[] = {listed({Value((num(({ Value t248255 = element(get(l_105080, NM(124), SITE(158117)), 0.0); add(t248255, get(q2_105079, NM(7), SITE(158118))); })) - num(ex_104988))), Value((num(({ Value t248256 = element(get(l_105080, NM(124), SITE(158119)), 1.0); add(t248256, get(q2_105079, NM(8), SITE(158120))); })) - num(ey_104989))), Value((num(({ Value t248257 = element(get(l_105080, NM(124), SITE(158121)), 2.0); add(t248257, get(q2_105079, NM(522), SITE(158122))); })) - num(ez_104990))), Value(({ double t248259 = (num(on14_105078) * Jmin(1.0, (num(get(l_105080, NM(60), SITE(158123))) / 0.7))); (t248259 * num(({ const Value t248258 = get(l_105080, NM(152), SITE(158124)); !t248258.none() ? t248258 : Value(1.0); }))); })), get(l_105080, NM(186), SITE(158125))})}; invoke(t248253, NM(2), SITE(158126), t248254, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t248260 = self; ({ const Value t248261[] = {s2_104958, K2_104995}; invoke(t248260, NM(2434), SITE(158127), t248261, uint32_t(2)); }); });
if (truthy(get(st6_104954, NM(233), SITE(158128)))) {
{
Value q2_105081 = ({ const Value t248262 = T6_104961; ({ const Value t248263[] = {s2_104958, Value(object())}; invoke(t248262, NM(81), SITE(158129), t248263, uint32_t(2)); }); });
(void)({ const Value t248264 = self; ({ const Value t248265[] = {get(get(st6_104954, NM(233), SITE(158130)), NM(192), SITE(158131)), listed({({ Value t248266 = get(q2_105081, NM(7), SITE(158132)); add(t248266, Value((std::cos(num(get(q2_105081, NM(60), SITE(158133)))) * num(side8_104971)))); }), get(q2_105081, NM(8), SITE(158134)), ({ Value t248267 = get(q2_105081, NM(522), SITE(158135)); add(t248267, Value((std::sin(num(get(q2_105081, NM(60), SITE(158136)))) * num(side8_104971)))); })}), ({ Value t248269 = get(q2_105081, NM(60), SITE(158137)); add(t248269, ({ const Value t248268 = get(get(st6_104954, NM(233), SITE(158138)), NM(60), SITE(158139)); truthy(t248268) ? t248268 : Value(0.0); })); }), Value(std::atan(gr_104976)), Value(0.0), listed({get(K2_104995, NM(1436), SITE(158140)), ({ const Value t248270 = get(get(st6_104954, NM(233), SITE(158141)), NM(392), SITE(158142)); truthy(t248270) ? t248270 : Value(0.0); }), get(K2_104995, NM(1436), SITE(158143))}), K2_104995, L5_104996}; invoke(t248264, NM(6), SITE(158144), t248265, uint32_t(8)); }); });
}
}
(void)({ const Value t248271 = gl_104959; ({ const Value t248272[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t248271, NM(855), SITE(158145), t248272, uint32_t(2)); }); });

bool glowing_105026 = less(get(L5_104996, NM(65), SITE(158146)), Value(0.03), 1);
if (!truthy(buried_105019)) {
{
(void)f17762(Value(function(w17763, "", 1, {gl_104959, sc_105003, s2_104958, eye5_104986, lit8_105004, self}, 2)), glowing_105026, g_104960);
(void)({ const Value t248273 = gl_104959; ({ const Value t248274[] = {TX(965), listed({Value(0.0), Value(0.0)})}; invoke(t248273, NM(76), SITE(158147), t248274, uint32_t(2)); }); });
}
}
(void)({ const Value t248275 = gl_104959; ({ const Value t248276[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248275, NM(76), SITE(158148), t248276, uint32_t(2)); }); });
double thick_105028 = ((equal(get(get(get(self, NM(4), SITE(158149)), NM(104), SITE(158150)), NM(80), SITE(158151)), TX(531)) || equal(get(get(get(self, NM(4), SITE(158152)), NM(104), SITE(158153)), NM(80), SITE(158154)), TX(527))) ? 1.5 : 1.0);
(void)({ const Value t248277 = gl_104959; ({ const Value t248278[] = {TX(13956), listed({Value(thick_105028), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value(((thick_105028 > 1.0) ? 3.0 : 0.0))})}; invoke(t248277, NM(76), SITE(158155), t248278, uint32_t(2)); }); });
if (truthy(get(sc_105003, NM(2866), SITE(158156)))) {
{
(void)({ const Value t248279 = gl_104959; ({ const Value t248280[] = {({ const Value t248281 = get(sc_105003, NM(1442), SITE(158157)); ({ const Value t248282[] = {get(sc_105003, NM(2866), SITE(158158))}; invoke(t248281, NM(75), SITE(158159), t248282, uint32_t(1)); }); })}; invoke(t248279, NM(1137), SITE(158160), t248280, uint32_t(1)); }); });

(void)({ const Value t248283 = gl_104959; ({ const Value t248284[] = {TX(13956), listed({Value(thick_105028), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value((((thick_105028 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t248283, NM(76), SITE(158161), t248284, uint32_t(2)); }); });
{ double k_105096 = (num(lengthOf(wood5_105024, SITE(158162))) - 1.0);
for (; (k_105096 >= 0.0); (k_105096 = (k_105096 - 1.0))) {
(void)({ Value t248286 = element(wood5_105024, k_105096); f17766(t248286, Value(function(w17767, "", 3, {ex_104988, ez_104990, gl_104959}, 2)), g_104960, s2_104958, gl_104959, O2_105020, ex_104988, ez_104990, ey_104989); });
} }
(void)({ const Value t248287 = g_104960; ({ const Value t248288[] = {get(g_104960, NM(3676), SITE(158163))}; invoke(t248287, NM(3614), SITE(158164), t248288, uint32_t(1)); }); });
(void)({ const Value t248289 = gl_104959; ({ const Value t248290[] = {TX(13956), listed({Value(thick_105028), Value(0.25), Value((G.TREES3_4697 * 0.96)), Value(((thick_105028 > 1.0) ? 3.0 : 0.0))})}; invoke(t248289, NM(76), SITE(158165), t248290, uint32_t(2)); }); });
for (Walk t248291(wood5_105024); t248291.next();) { Value q2_105103 = t248291.now();
(void)f17766(q2_105103, Value(function(w17768, "", 3, {gl_104959}, 2)), g_104960, s2_104958, gl_104959, O2_105020, ex_104988, ez_104990, ey_104989);
}
(void)({ const Value t248292 = g_104960; ({ const Value t248293[] = {get(g_104960, NM(3613), SITE(158166))}; invoke(t248292, NM(3614), SITE(158167), t248293, uint32_t(1)); }); });
(void)({ const Value t248294 = g_104960; ({ const Value t248295[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248294, NM(3677), SITE(158168), t248295, uint32_t(4)); }); });
}
}
(void)({ Value t248297; t248297 = ({ const Value t248298 = get(self, NM(548), SITE(158169)); if (t248298.none()) goto L248296; ({ const Value t248299[] = {near14_105021, wide4_105022, O2_105020}; invoke(t248298, NM(57), SITE(158170), t248299, uint32_t(3)); }); }); L248296: t248297; });
if (truthy(get(self, NM(548), SITE(158171)))) {
{
(void)({ const Value t248300 = gl_104959; ({ const Value t248301[] = {TX(2618)}; invoke(t248300, NM(855), SITE(158172), t248301, uint32_t(1)); }); });
(void)({ const Value t248302 = gl_104959; ({ const Value t248303[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)})}; invoke(t248302, NM(76), SITE(158173), t248303, uint32_t(2)); }); });
}
}
(void)f17762(Value(function(w17769, "", 1, {gl_104959, near14_105021, s2_104958, f3_104993, O2_105020, lit8_105004, ex_104988, ey_104989, ez_104990, self}, 2)), glowing_105026, g_104960);
(void)({ const Value t248304 = gl_104959; ({ const Value t248305[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), Value(0.0)})}; invoke(t248304, NM(76), SITE(158174), t248305, uint32_t(2)); }); });
(void)({ Value t248307; t248307 = ({ const Value t248308 = get(self, NM(548), SITE(158175)); if (t248308.none()) goto L248306; ({ const Value t248309[] = {near14_105021, wide4_105022, O2_105020}; invoke(t248308, NM(3678), SITE(158176), t248309, uint32_t(3)); }); }); L248306: t248307; });
(void)({ const Value t248310 = gl_104959; ({ const Value t248311[] = {TX(2618)}; invoke(t248310, NM(855), SITE(158177), t248311, uint32_t(1)); }); });
if (truthy(({ const Value t248312 = get(st6_104954, NM(780), SITE(158178)); !truthy(t248312) ? t248312 : Value(!truthy(get(W9_104962, NM(457), SITE(158179)))); }))) {
{
(void)({ const Value t248313 = gl_104959; ({ const Value t248314[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248313, NM(76), SITE(158180), t248314, uint32_t(2)); }); });
Value yard4_105114 = ({ const Value t248317 = ({ const Value t248315 = self; ({ const Value t248316[] = {TX(3123), Value(function(w17771, "", 0, {K2_104995, st6_104954, s2_104958, self}, 2))}; invoke(t248315, NM(527), SITE(158181), t248316, uint32_t(2)); }); }); truthy(t248317) ? t248317 : Value(array()); }); Value alive2_105115 = ({ const Value t248320 = ({ const Value t248318 = self; ({ const Value t248319[] = {TX(4394), Value(function(w17772, "", 0, {K2_104995, st6_104954, s2_104958, self}, 2))}; invoke(t248318, NM(527), SITE(158182), t248319, uint32_t(2)); }); }); truthy(t248320) ? t248320 : Value(array()); });
(void)({ const Value t248321 = self; ({ const Value t248322[] = {TX(2062), Value(function(w17773, "", 0, {K2_104995, s2_104958, yard4_105114, alive2_105115, self}, 2))}; invoke(t248321, NM(527), SITE(158183), t248322, uint32_t(2)); }); });
(void)({ const Value t248323 = self; ({ const Value t248324[] = {TX(2023), Value(function(w17774, "", 0, {K2_104995, st6_104954, s2_104958, self}, 2))}; invoke(t248323, NM(527), SITE(158184), t248324, uint32_t(2)); }); });
(void)({ const Value t248325 = self; ({ const Value t248326[] = {TX(14007), Value(function(w17775, "", 0, {st6_104954, lit8_105004, self}, 2))}; invoke(t248325, NM(527), SITE(158185), t248326, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t248330 = get(st6_104954, NM(780), SITE(158186)); !truthy(t248330) ? t248330 : ({ Value t248328; t248328 = ({ const Value t248329 = get(st6_104954, NM(457), SITE(158187)); if (t248329.none()) goto L248327; get(t248329, NM(234), SITE(158188)); }); L248327: t248328; }); }))) {
{
(void)({ const Value t248331 = gl_104959; ({ const Value t248332[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248331, NM(76), SITE(158189), t248332, uint32_t(2)); }); });
(void)({ const Value t248333 = self; ({ const Value t248334[] = {TX(14008), Value(function(w17776, "", 0, {st6_104954, K2_104995, L5_104996, self}, 2))}; invoke(t248333, NM(527), SITE(158190), t248334, uint32_t(2)); }); });
(void)({ const Value t248335 = self; ({ const Value t248336[] = {TX(1525), Value(function(w17777, "", 0, {st6_104954, self}, 2))}; invoke(t248335, NM(527), SITE(158191), t248336, uint32_t(2)); }); });
}
}
Value fwd_105029 = listed({Value(std::sin(num(get(me_104972, NM(60), SITE(158192))))), Value(0.0), Value((-std::cos(num(get(me_104972, NM(60), SITE(158193))))))}); Value rgt_105030 = listed({Value(std::cos(num(get(me_104972, NM(60), SITE(158194))))), Value(0.0), Value(std::sin(num(get(me_104972, NM(60), SITE(158195)))))}); double gust2_105031 = (truthy(get(here3_104997, NM(695), SITE(158197))) ? 0.0 : (truthy(get(here3_104997, NM(491), SITE(158196))) ? 0.5 : 1.0)); Value wind_105032 = ({ const Value t248337 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t248338[] = {Value(function(w17778, "", 1, {Value(gust2_105031), here3_104997, fwd_105029, rgt_105030}, 2))}; invoke(t248337, NM(16), SITE(158198), t248338, uint32_t(1)); }); }); Value v_105033 = ({ const Value t248339 = get(st6_104954, NM(296), SITE(158199)); truthy(t248339) ? t248339 : Value(0.0); });
(void)({ const Value t248340 = gl_104959; ({ const Value t248341[] = {TX(85), made(SHAPE(2423), {Value(0.0), Value(150.0)})}; invoke(t248340, NM(855), SITE(158200), t248341, uint32_t(2)); }); });
for (Walk t248342(near14_105021); t248342.next();) { Value q2_105117 = t248342.now();
if (truthy(({ const Value t248344 = get(q2_105117, NM(1064), SITE(158201)); !truthy(t248344) ? t248344 : Value(({ Value t248343 = get(q2_105117, NM(103), SITE(158202)); less(t248343, add(s2_104958, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t248345 = gl_104959; ({ const Value t248346[] = {get(q2_105117, NM(3583), SITE(158203))}; invoke(t248345, NM(1137), SITE(158204), t248346, uint32_t(1)); }); });
(void)({ const Value t248347 = gl_104959; ({ const Value t248348[] = {TX(624), f17746(q2_105117, ex_104988, ey_104989, ez_104990)}; invoke(t248347, NM(76), SITE(158205), t248348, uint32_t(2)); }); });
(void)({ const Value t248349 = gl_104959; ({ const Value t248350[] = {get(q2_105117, NM(1064), SITE(158206))}; invoke(t248349, NM(451), SITE(158207), t248350, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t248351 = get(W9_104962, NM(457), SITE(158208)); truthy(t248351) ? t248351 : get(W9_104962, NM(1933), SITE(158209)); }))) {
{
(void)({ const Value t248352 = gl_104959; ({ const Value t248353[] = {TX(27), made(SHAPE(2424), {Value(0.0), ({ const Value t248361 = ({ const Value t248360 = ({ Value t248355; t248355 = ({ const Value t248356 = get(st6_104954, NM(457), SITE(158210)); if (t248356.none()) goto L248354; get(t248356, NM(403), SITE(158211)); }); L248354: t248355; }); !t248360.none() ? t248360 : ({ Value t248358; t248358 = ({ const Value t248359 = get(W9_104962, NM(1933), SITE(158212)); if (t248359.none()) goto L248357; get(t248359, NM(403), SITE(158213)); }); L248357: t248358; }); }); !t248361.none() ? t248361 : Value(0.2); })})}; invoke(t248352, NM(855), SITE(158214), t248353, uint32_t(2)); }); });
for (Walk t248362(near14_105021); t248362.next();) { Value q2_105118 = t248362.now();
if (truthy(({ const Value t248363 = get(q2_105118, NM(54), SITE(158215)); !truthy(t248363) ? t248363 : get(q2_105118, NM(3584), SITE(158216)); }))) {
{
(void)({ const Value t248364 = gl_104959; ({ const Value t248365[] = {get(q2_105118, NM(3584), SITE(158217))}; invoke(t248364, NM(1137), SITE(158218), t248365, uint32_t(1)); }); });
(void)({ const Value t248366 = gl_104959; ({ const Value t248367[] = {TX(624), f17746(q2_105118, ex_104988, ey_104989, ez_104990)}; invoke(t248366, NM(76), SITE(158219), t248367, uint32_t(2)); }); });
(void)({ const Value t248368 = gl_104959; ({ const Value t248369[] = {get(q2_105118, NM(54), SITE(158220))}; invoke(t248368, NM(451), SITE(158221), t248369, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t248370 = get(st6_104954, NM(780), SITE(158222)); !truthy(t248370) ? t248370 : Value(!truthy(get(st6_104954, NM(737), SITE(158223)))); }))) {
(void)({ const Value t248371 = self; ({ const Value t248372[] = {K2_104995, L5_104996, st6_104954, s2_104958, side8_104971, wind_105032, time_104963}; invoke(t248371, NM(3679), SITE(158224), t248372, uint32_t(7)); }); });
}
double px3_105034 = (1.0 / (num(f3_104993) * num(dpr2_105005)));
(void)({ const Value t248373 = get(self, NM(1800), SITE(158225)); ({ const Value t248374[] = {self, K2_104995, L5_104996, made(SHAPE(2425), {eye5_104986, listed({Value((num(element(fwd_105029, 0.0)) * num(v_105033))), Value((num(v_105033) * gr_104976)), Value((num(element(fwd_105029, 2.0)) * num(v_105033)))}), wind_105032, dt_104964, Value(px3_105034), get(self, NM(1823), SITE(158226)), Value((num(add(get(me_104972, NM(8), SITE(158227)), Value(0.02))) - num(ey_104989))), Value(gr_104976), get(self, NM(2100), SITE(158228)), Value(!!truthy(({ const bool t248375 = cock_104966; !t248375 ? Value(t248375) : get(st6_104954, NM(2962), SITE(158229)); })))})}; invoke(t248373, NM(451), SITE(158230), t248374, uint32_t(4)); }); });
(void)({ const Value t248376 = g_104960; ({ const Value t248377[] = {get(g_104960, NM(3598), SITE(158231))}; invoke(t248376, NM(1984), SITE(158232), t248377, uint32_t(1)); }); });
(void)({ const double t248378 = 0.0; set(self, NM(3645), Value(t248378), SITE(158233)); t248378; });
(void)({ const bool t248379 = !in__104968; set(self, NM(3634), Value(t248379), SITE(158234)); t248379; });
{
double k_105119 = (truthy(get(st6_104954, NM(780), SITE(158238))) ? ({ double t248385 = (truthy(({ Value t248383; t248383 = ({ const Value t248384 = get(W9_104962, NM(1903), SITE(158235)); if (t248384.none()) goto L248382; get(t248384, NM(491), SITE(158236)); }); L248382: t248383; })) ? (0.045 * num(({ const Value t248380[] = {v_105033, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t248380, uint32_t(3)); }))) : (0.17 * num(({ const Value t248381[] = {v_105033, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t248381, uint32_t(3)); })))); (t248385 * num(get(L5_104996, NM(65), SITE(158237)))); }) : 0.0);
(void)({ const double t248386 = k_105119; set(self, NM(629), Value(t248386), SITE(158239)); t248386; });
(void)({ const Value t248387 = ((k_105119 > 0.004) ? listed({Value(((num(element(fwd_105029, 0.0)) * num(v_105033)) * k_105119)), Value(((num(v_105033) * gr_104976) * k_105119)), Value(((num(element(fwd_105029, 2.0)) * num(v_105033)) * k_105119))}) : null); set(self, NM(1057), t248387, SITE(158240)); t248387; });
}
(void)({ const Value t248388 = self; ({ const Value t248389[] = {near14_105021, K2_104995, L5_104996, s2_104958, time_104963}; invoke(t248388, NM(98), SITE(158241), t248389, uint32_t(5)); }); });
(void)({ Value t248391; t248391 = ({ const Value t248392 = get(self, NM(548), SITE(158242)); if (t248392.none()) goto L248390; invoke(t248392, NM(1599), SITE(158243), nullptr, uint32_t(0)); }); L248390: t248391; });
if (truthy(get(W9_104962, NM(457), SITE(158244)))) {
(void)f4873(self, st6_104954);
} else {
if (truthy(get(W9_104962, NM(1933), SITE(158245)))) {
(void)f4923(self, s2_104958);
}
}
for (Walk t248393(({ const Value t248395 = get(st6_104954, NM(2241), SITE(158246)); truthy(t248395) ? t248395 : Value(array()); })); t248393.next();) { const Value t248394 = listOf(t248393.now()); Value w2_105120 = element(t248394, 0.0); Value q2_105121 = element(t248394, 1.0);
(void)({ const Value t248396 = w2_105120; ({ const Value t248397[] = {self, q2_105121}; invoke(t248396, NM(3680), SITE(158247), t248397, uint32_t(2)); }); });
}
for (Walk t248398(({ const Value t248400 = get(get(self, NM(3623), SITE(158248)), NM(197), SITE(158249)); truthy(t248400) ? t248400 : Value(array()); })); t248398.next();) { const Value t248399 = listOf(t248398.now()); Value p_105122 = element(t248399, 0.0); Value c3_105123 = element(t248399, 1.0); Value a2_105124 = element(t248399, 2.0);
(void)({ const Value t248401 = self; ({ const Value t248402[] = {({ const Value t248403 = p_105122; ({ const Value t248404[] = {Value(function(w17779, "", 2, {self}, 2))}; invoke(t248403, NM(16), SITE(158250), t248404, uint32_t(1)); }); }), Value((1.1 + (({ Value t248405 = element(p_105122, 0.0); Jhypot(num(t248405), num(element(p_105122, 2.0))); }) * 0.006))), c3_105123, Value((num(a2_105124) * num(get(get(self, NM(3623), SITE(158251)), NM(65), SITE(158252)))))}; invoke(t248401, NM(1059), SITE(158253), t248402, uint32_t(4)); }); });
}
if (truthy(get(st6_104954, NM(780), SITE(158254)))) {
(void)({ const Value t248406 = get(self, NM(1195), SITE(158255)); ({ const Value t248407[] = {self, K2_104995, L5_104996, time_104963}; invoke(t248406, NM(470), SITE(158256), t248407, uint32_t(4)); }); });
}
(void)({ const Value t248408 = g_104960; ({ const Value t248409[] = {Value(false)}; invoke(t248408, NM(1828), SITE(158257), t248409, uint32_t(1)); }); });
(void)({ const Value t248410 = g_104960; ({ const Value t248411[] = {get(g_104960, NM(3558), SITE(158258)), get(g_104960, NM(3600), SITE(158259))}; invoke(t248410, NM(3601), SITE(158260), t248411, uint32_t(2)); }); });
(void)({ const Value t248412 = gl_104959; ({ const Value t248413[] = {TX(13958)}; invoke(t248412, NM(855), SITE(158261), t248413, uint32_t(1)); }); });
(void)({ const Value t248414 = g_104960; ({ const Value t248415[] = {element(get(get(get(get(gl_104959, NM(124), SITE(158262)), NM(470), SITE(158263)), NM(125), SITE(158264)), NM(81), SITE(158265)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248414, NM(1829), SITE(158266), t248415, uint32_t(4)); }); });
(void)({ const Value t248416 = gl_104959; ({ const Value t248417[] = {TX(13958), get(self, NM(3641), SITE(158267)), get(self, NM(3645), SITE(158268))}; invoke(t248416, NM(780), SITE(158269), t248417, uint32_t(3)); }); });
(void)({ const Value t248418 = g_104960; ({ const Value t248419[] = {Value(true)}; invoke(t248418, NM(1828), SITE(158270), t248419, uint32_t(1)); }); });
(void)({ const Value t248420 = g_104960; ({ const Value t248421[] = {get(g_104960, NM(3558), SITE(158271)), get(g_104960, NM(3559), SITE(158272))}; invoke(t248420, NM(3601), SITE(158273), t248421, uint32_t(2)); }); });
(void)({ const Value t248422 = self; ({ const Value t248423[] = {gl_104959, g_104960, made(SHAPE(2426), {v_105033, f3_104993, w_104955, h4_104957, Value(yh_105012), Value(gr_104976), up6_104975, Value((num(get(me_104972, NM(60), SITE(158274))) - num(yaw_104994))), ({ const Value t248425 = ({ const bool t248424 = !cock_104966; !t248424 ? Value(t248424) : get(st6_104954, NM(780), SITE(158275)); }); !truthy(t248425) ? t248425 : get(get(self, NM(1195), SITE(158276)), NM(1077), SITE(158277)); }), ({ const bool t248426 = hood_104967; !t248426 ? Value(t248426) : hd_104969->v; }), K2_104995, L5_104996})}; invoke(t248422, NM(563), SITE(158278), t248423, uint32_t(3)); }); });
if (truthy(({ const Value t248431 = ({ const Value t248430 = ({ Value t248428; t248428 = ({ const Value t248429 = get(W9_104962, NM(1903), SITE(158279)); if (t248429.none()) goto L248427; get(t248429, NM(491), SITE(158280)); }); L248427: t248428; }); !truthy(t248430) ? t248430 : Value(in__104968); }); !truthy(t248431) ? t248431 : get(st6_104954, NM(780), SITE(158281)); }))) {
(void)({ const Value t248432 = self; ({ const Value t248433[] = {TX(13862), Value(function(w17780, "", 0, {gl_104959, g_104960, s2_104958, me_104972, Value(hood_104967), Value(reinterpret_cast<uint64_t>(hd_104969), 0), Value(cock_104966), off3_104979, f3_104993, h4_104957, self}, 2))}; invoke(t248432, NM(527), SITE(158282), t248433, uint32_t(2)); }); });
}
if (truthy(get(W9_104962, NM(457), SITE(158283)))) {
{
(void)f4890(self, st6_104954, lit8_105004);
if (!in__104968) {
(void)f4893(self, st6_104954, lit8_105004);
}
}
}
for (Walk t248434(({ const Value t248436 = get(st6_104954, NM(2241), SITE(158284)); truthy(t248436) ? t248436 : Value(array()); })); t248434.next();) { const Value t248435 = listOf(t248434.now()); Value w2_105127 = element(t248435, 0.0); Value q2_105128 = element(t248435, 1.0);
{
(void)({ const Value t248437 = w2_105127; ({ const Value t248438[] = {self, q2_105128, time_104963, Value(in__104968)}; invoke(t248437, NM(1040), SITE(158285), t248438, uint32_t(4)); }); });
if (!cock_104966) {
(void)({ const Value t248439 = w2_105127; ({ const Value t248440[] = {self, q2_105128, lit8_105004}; invoke(t248439, NM(311), SITE(158286), t248440, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t248441 = get(st6_104954, NM(2962), SITE(158287)); !truthy(t248441) ? t248441 : Value(cock_104966); }))) {
(void)({ const Value t248442 = self; ({ const Value t248443[] = {TX(14009), Value(function(w17781, "", 0, {st6_104954, gl_104959, w_104955, h4_104957, Value(hy2_104992), here3_104997, J4_104987, self}, 2))}; invoke(t248442, NM(527), SITE(158288), t248443, uint32_t(2)); }); });
}
(void)({ const Value t248444 = g_104960; ({ const Value t248445[] = {null}; invoke(t248444, NM(3547), SITE(158289), t248445, uint32_t(1)); }); });
(void)({ Value t248447; t248447 = ({ const Value t248448 = g_104960; const Value t248449 = get(t248448, NM(3681), SITE(158290)); if (t248449.none()) goto L248446; ({ const Value t248450[] = {get(g_104960, NM(3541), SITE(158291)), listed({get(g_104960, NM(3682), SITE(158292)), get(g_104960, NM(3683), SITE(158293))})}; call(t248449, t248448, t248450, uint32_t(2)); }); }); L248446: t248447; });
(void)({ Value t248453 = get(self, NM(888), SITE(158296)); ({ const Value t248452 = add(({ const Value t248451 = get(get(self, NM(888), SITE(158294)), NM(1199), SITE(158295)); truthy(t248451) ? t248451 : Value(0.0); }), Value(1.0)); set(t248453, NM(1199), t248452, SITE(158297)); t248452; }); });
if (truthy(({ const Value t248454 = get(st6_104954, NM(294), SITE(158298)); truthy(t248454) ? t248454 : Value(less(get(st6_104954, NM(375), SITE(158299)), Value(0.001), 2)); }))) {
(void)({ const Value t248455 = g_104960; invoke(t248455, NM(2851), SITE(158300), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t248456 = c2_104952; invoke(t248456, NM(35), SITE(158301), nullptr, uint32_t(0)); });
if (({ Value t248457 = get(st6_104954, NM(375), SITE(158302)); !equal(t248457, ({ 0.0; undefined; })); })) {
(void)({ const Value t248458 = get(st6_104954, NM(375), SITE(158303)); set(c2_104952, NM(30), t248458, SITE(158304)); t248458; });
}
(void)({ const bool t248459 = true; set(c2_104952, NM(1263), Value(t248459), SITE(158305)); t248459; });
if (truthy(get(self, NM(12), SITE(158306)))) {
{
(void)({ const Value t248460 = c2_104952; ({ const Value t248461[] = {add(Value((2.0 * num(get(box11_104953, NM(7), SITE(158307))))), w_104955), Value(0.0)}; invoke(t248460, NM(187), SITE(158308), t248461, uint32_t(2)); }); });
(void)({ const Value t248462 = c2_104952; ({ const Value t248463[] = {Value((-1.0)), Value(1.0)}; invoke(t248462, NM(188), SITE(158309), t248463, uint32_t(2)); }); });
}
}
(void)({ const Value t248464 = c2_104952; ({ const Value t248465[] = {get(self, NM(888), SITE(158310)), get(box11_104953, NM(7), SITE(158311)), get(box11_104953, NM(8), SITE(158312)), w_104955, h4_104957}; invoke(t248464, NM(47), SITE(158313), t248465, uint32_t(5)); }); });
(void)({ const Value t248466 = c2_104952; invoke(t248466, NM(40), SITE(158314), nullptr, uint32_t(0)); });
}
}
Value mixc18_105035 = get(K2_104995, NM(480), SITE(158315));
if ((cock_104966 && (!truthy(get(self, NM(148), SITE(158316))) || (Jmod(num(get(self, NM(126), SITE(158317))), 20.0) == 0.0)))) {
(void)({ const Value t248469 = ({ const Value t248467 = self; ({ const Value t248468[] = {K2_104995, L5_104996, s2_104958, tar__105000, visible_105001}; invoke(t248467, NM(3684), SITE(158318), t248468, uint32_t(5)); }); }); set(self, NM(148), t248469, SITE(158319)); t248469; });
}
if (cock_104966) {
(void)({ Value t248471 = get(self, NM(148), SITE(158321)); ({ const Value t248470 = (truthy(get(st6_104954, NM(780), SITE(158320))) ? f5322(self, K2_104995, s2_104958, st6_104954) : null); set(t248471, NM(780), t248470, SITE(158322)); t248470; }); });
}
return made(SHAPE(2427), {here3_104997, (cock_104966 ? get(self, NM(148), SITE(158323)) : null), get(K2_104995, NM(559), SITE(158324)), Value((num(w_104955) / 2.0)), Value((num(h0_104956) * 0.8)), Value((num(f3_104993) / num(back6_104970))), Value(false), null, L5_104996, Value(({ Value t248472 = get(K2_104995, NM(1436), SITE(158325)); Jmax(num(t248472), num(get(K2_104995, NM(1496), SITE(158326)))); })), get(K2_104995, NM(1495), SITE(158327)), Value(function(w17782, "tone", 1, {}, 2)), TX(749), f3_104993, Value(yh_105012), Value(hy2_104992), get(gl_104959, NM(2854), SITE(158328)), mixc18_105035});
}
// function 149333
Value w17744(const Call& c) { (void)c;     Value v2_105042 = c[0]; Value i_105043 = c[1]; 
return Value(std::floor((num(v2_105042) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_105043)))));
}
// lowest 150431
Value w17868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105716 = c[0]; Value box11_105717 = c[1]; Value k_105718 = c[2]; Value q2_105719 = c[3]; 
Value D11_105720 = ({ const Value t249868[] = {i_105716, get(element(G.ENDS_940, i_105716), NM(1582), SITE(159532))}; call(G.chief_236, undefined, t249868, uint32_t(2)); }); Value f3_105721 = ({ const Value t249869 = get(q2_105719, NM(175), SITE(159533)); truthy(t249869) ? t249869 : Value(function(w17869, "", 0, {}, 2)); }); Value m3_105722 = ({ const Value t249870[] = {i_105716, box11_105717, k_105718}; call(G.aside5_4989, undefined, t249870, uint32_t(3)); });
double y_105723 = (-INFINITY);
for (Walk t249871(({ Arr* t249873 = array(2); t249873->push(listed({get(D11_105720, NM(7), SITE(159534)), get(D11_105720, NM(8), SITE(159535)), get(D11_105720, NM(61), SITE(159536))})); spread(t249873, ({ const Value t249874[] = {i_105716}; call(G.large_227, undefined, t249874, uint32_t(1)); })); Value{t249873}; })); t249871.next();) { const Value t249872 = listOf(t249871.now()); Value cx_105724 = element(t249872, 0.0); Value cy_105725 = element(t249872, 1.0); Value r4_105726 = element(t249872, 2.0);
(void)(y_105723 = ({ double t249880 = y_105723; Jmax(t249880, ({ double t249879 = ((num(r4_105726) - num(cy_105725)) * num(k_105718)); (t249879 - ({ Value t249878 = get(box11_105717, NM(140), SITE(159537)); (num(t249878) * num(({ const Value t249875[] = {Value((0.5 + ({ double t249876 = (((num(cx_105724) - num(r4_105726)) - num(m3_105722)) * num(k_105718)); (t249876 / num(get(box11_105717, NM(4), SITE(159538)))); }))), Value((0.5 + ({ double t249877 = ((num(add(cx_105724, r4_105726)) - num(m3_105722)) * num(k_105718)); (t249877 / num(get(box11_105717, NM(4), SITE(159539)))); })))}; call(f3_105721, undefined, t249875, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105719, NM(589), SITE(159540)))) {
for (Walk t249881(({ const Value t249883[] = {i_105716, get(element(G.ENDS_940, i_105716), NM(1582), SITE(159541))}; call(G.small_231, undefined, t249883, uint32_t(2)); })); t249881.next();) { const Value t249882 = listOf(t249881.now()); Value a2_105727 = element(t249882, 0.0); Value b_105728 = element(t249882, 1.0); Value low9_105729 = element(t249882, 2.0);
(void)(y_105723 = ({ double t249889 = y_105723; Jmax(t249889, ({ double t249888 = ((-num(low9_105729)) * num(k_105718)); (t249888 - ({ Value t249887 = get(box11_105717, NM(140), SITE(159542)); (num(t249887) * num(({ const Value t249884[] = {Value((0.5 + ({ double t249885 = ((num(a2_105727) - num(m3_105722)) * num(k_105718)); (t249885 / num(get(box11_105717, NM(4), SITE(159543)))); }))), Value((0.5 + ({ double t249886 = ((num(b_105728) - num(m3_105722)) * num(k_105718)); (t249886 / num(get(box11_105717, NM(4), SITE(159544)))); })))}; call(f3_105721, undefined, t249884, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105723);
}
// lay5 150536
Value f17875(Value a2_105790, Value b_105791, Value o_105792, Value X_105793, double Y_105794, Value w2_105795, Value h4_105796, Value f__105774, Value x_105743, Value all6_105775, bool two11_105772, Value under__105771) { 
if (less(f__105774, Value(1.0), 0)) {
{
(void)({ const Value t250279 = x_105743; ({ const Value t250280[] = {o_105792, X_105793, Value(Y_105794), w2_105795, h4_105796}; invoke(t250279, NM(47), SITE(160015), t250280, uint32_t(5)); }); });
(void)({ const double t250281 = (num(all6_105775) * num(f__105774)); set(x_105743, NM(30), Value(t250281), SITE(160016)); t250281; });
}
}
if (less(f__105774, Value(0.0), 1)) {
(void)({ const Value t250282 = x_105743; ({ const Value t250283[] = {a2_105790, X_105793, Value(Y_105794), w2_105795, h4_105796}; invoke(t250282, NM(47), SITE(160017), t250283, uint32_t(5)); }); });
}
if ((two11_105772 && less(f__105774, Value(0.0), 1))) {
{
(void)({ const double t250284 = ((num(all6_105775) * num(under__105771)) * num(f__105774)); set(x_105743, NM(30), Value(t250284), SITE(160018)); t250284; });
(void)({ const Value t250285 = x_105743; ({ const Value t250286[] = {b_105791, X_105793, Value(Y_105794), w2_105795, h4_105796}; invoke(t250285, NM(47), SITE(160019), t250286, uint32_t(5)); }); });
}
}
(void)({ const Value t250287 = all6_105775; set(x_105743, NM(30), t250287, SITE(160020)); t250287; });
return undefined;
}
// grain 151463
Value w17933(const Call& c) { (void)c;     Value n3_106226 = c[0]; 
(void)(n3_106226 = Value(Jimul(({ Value t251113 = n3_106226; double(i32(num(t251113)) ^ i32(double(u32(num(n3_106226)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_106226 = Value(Jimul(({ Value t251114 = n3_106226; double(i32(num(t251114)) ^ i32(double(u32(num(n3_106226)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t251115 = n3_106226; double(i32(num(t251115)) ^ i32(double(u32(num(n3_106226)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// plan 151978
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106462 = c[0]; 
double d_106463 = ({ Value t251595 = ({ const Value t251594 = get(p_106462, NM(7), SITE(160880)); !t251594.none() ? t251594 : ({ Value t251593 = get(self, NM(7), SITE(160881)); add(t251593, get(p_106462, NM(1633), SITE(160882))); }); }); (num(t251595) - num(get(self, NM(7), SITE(160883)))); }); double f3_106464 = std::fabs(d_106463);
(void)({ const double t251596 = ((d_106463 < 0.0) ? (-1.0) : 1.0); set(p_106462, NM(370), Value(t251596), SITE(160884)); t251596; });
(void)({ const double t251597 = 0.26; set(p_106462, NM(124), Value(t251597), SITE(160885)); t251597; });
(void)({ const double t251598 = 0.0; set(p_106462, NM(1144), Value(t251598), SITE(160886)); t251598; });
(void)({ const double t251599 = f3_106464; set(p_106462, NM(85), Value(t251599), SITE(160887)); t251599; });
if (truthy(get(p_106462, NM(563), SITE(160888)))) {
{
(void)({ const double t251600 = 1.0; set(p_106462, NM(714), Value(t251600), SITE(160889)); t251600; });
return undefined;
}
}
double n3_106465 = Jmax(1.0, std::ceil(((f3_106464 / (G.LONG8_5059 / 2.0)) - 0.12)));
(void)({ const double t251601 = Jmax(0.02, ((f3_106464 / n3_106465) * 2.0)); set(p_106462, NM(207), Value(t251601), SITE(160890)); t251601; });
(void)({ const double t251603 = ({ Value t251602 = get(p_106462, NM(207), SITE(160891)); (num(t251602) / G.LONG8_5059); }); set(p_106462, NM(714), Value(t251603), SITE(160892)); t251603; });
(void)({ const double t251607 = ({ double t251606 = (1.3 * std::sqrt(num(({ const Value t251604[] = {get(p_106462, NM(714), SITE(160893)), Value(0.3), Value(1.05)}; call(G.clamp21_5037, undefined, t251604, uint32_t(3)); })))); (t251606 * num(({ const Value t251605 = get(p_106462, NM(1233), SITE(160894)); truthy(t251605) ? t251605 : Value(1.0); }))); }); set(p_106462, NM(296), Value(t251607), SITE(160895)); t251607; });
(void)({ const double t251608 = n3_106465; set(p_106462, NM(885), Value(t251608), SITE(160896)); t251608; });
return undefined;
}
// marshal 152760
Value w18035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106669 = c[0]; 
Value a2_106670 = ({ const Value t252279[] = {TX(2776), x_106669, Value(1.0)}; construct(G.Actor2_5077, t252279, uint32_t(3)); });
(void)({ const Value t252280 = get(self, NM(200), SITE(161550)); ({ const Value t252281[] = {a2_106670}; invoke(t252280, NM(2), SITE(161551), t252281, uint32_t(1)); }); });
return a2_106670;
}
// function 152864
Value w18045(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106752 = truthy(c.fn->held_()[0]);   
if (lid6_106752) {
(void)({ const double t252619 = 1.0; set(self, NM(3769), Value(t252619), SITE(161683)); t252619; });
}
(void)({ const double t252620 = Jmax(num(get(self, NM(1129), SITE(161684))), 1.0); set(self, NM(1129), Value(t252620), SITE(161685)); t252620; });
return undefined;
}
// stuck 153012
Value w18056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106799 = c[0]; 
return Value((((!!truthy(get(self, NM(2210), SITE(161913))) && less(get(get(self, NM(2210), SITE(161914)), NM(2178), SITE(161915)), Value(0.0), 1)) || less(get(t_106799, NM(2001), SITE(161916)), Value(0.0), 2)) || less(get(t_106799, NM(2008), SITE(161917)), Value(0.0), 2)));
}
// function 153943
Value w18107(const Call& c) { (void)c;   const Value T6_107303 = c.fn->held_()[0]; const Value B14_107304 = c.fn->held_()[1];  Value q2_107308 = c[0]; 
return listed({q2_107308, ({ const Value t254338[] = {element(B14_107304, q2_107308)}; call(T6_107303, undefined, t254338, uint32_t(1)); })});
}
// marks 154635
Value w18147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107645 = c[0]; Value q2_107646 = c[1]; Value L5_107647 = c[2]; Value from4_107648 = c[3]; 
Value f3_107649 = get(self, NM(744), SITE(164205)); Value l_107650 = ({ const Value t255350 = self; Value t255349 = get(t255350, NM(1413), SITE(164206)); if (!truthy(t255349)) { t255349 = ({ const Value t255351[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(164208)), t255351, uint32_t(1)); }); set(t255350, NM(1413), t255349, SITE(164207)); } t255349; }); Value e_107651 = get(A3_107645, NM(287), SITE(164209)); Value g_107652 = get(get(A3_107645, NM(537), SITE(164210)), NM(127), SITE(164211)); Value pale2_107653 = ({ const Value t255354 = ({ const Value t255352 = L5_107647; ({ const Value t255353[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t255352, NM(193), SITE(164212), t255353, uint32_t(1)); }); }); ({ const Value t255355[] = {Value(function(w18148, "", 1, {}, 2))}; invoke(t255354, NM(16), SITE(164213), t255355, uint32_t(1)); }); });
Box* j_107654 = box(Value(0.0));
Value strip6_107655 = Value(function(w18149, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107654), 0), l_107650, A3_107645, q2_107646, e_107651, self}, 2));
double t_107656 = (num(get(get(self, NM(186), SITE(164214)), NM(4), SITE(164215))) * 0.42); Value RUB3_107657 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t255357; t255357 = ({ const Value t255358 = f3_107649; if (t255358.none()) goto L255356; get(t255358, NM(1424), SITE(164216)); }); L255356: t255357; }))) {
{ double i_107672 = 0.0;
for (; ({ double t255360 = i_107672; less(Value(t255360), lengthOf(get(f3_107649, NM(1424), SITE(164217)), SITE(164218)), 0); }); (void)(i_107672 = (i_107672 + 4.0))) {
{
Value k_107673 = ({ Value t255361 = get(f3_107649, NM(1424), SITE(164219)); element(t255361, (i_107672 + 3.0)); });
if ((!truthy(k_107673) || less(({ Value t255362 = get(f3_107649, NM(1424), SITE(164220)); element(t255362, (i_107672 + 1.0)); }), from4_107648, 0))) {
continue;
}
const Value t255366 = listOf(listed({({ Value t255363 = get(f3_107649, NM(1424), SITE(164221)); element(t255363, i_107672); }), ({ Value t255364 = get(f3_107649, NM(1424), SITE(164222)); element(t255364, (i_107672 + 1.0)); }), ({ Value t255365 = get(f3_107649, NM(1424), SITE(164223)); element(t255365, (i_107672 + 2.0)); })})); Value x02_107674 = element(t255366, 0.0); Value x12_107675 = element(t255366, 1.0); Value dark5_107676 = element(t255366, 2.0);
if (equal(k_107673, Value(1.0))) {
{
(void)({ const Value t255367[] = {x02_107674, Value((-t_107656)), x12_107675, Value((-t_107656)), Value(0.13), RUB3_107657, Value((0.75 * num(dark5_107676)))}; call(strip6_107655, undefined, t255367, uint32_t(7)); });
(void)({ const Value t255368[] = {x02_107674, Value(t_107656), x12_107675, Value(t_107656), Value(0.13), RUB3_107657, Value((0.75 * num(dark5_107676)))}; call(strip6_107655, undefined, t255368, uint32_t(7)); });
}
} else {
if (equal(k_107673, Value(2.0))) {
(void)({ const Value t255369[] = {x02_107674, Value(0.12), x12_107675, Value(0.12), Value((0.2 + (0.1 * num(dark5_107676)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107676)))}; call(strip6_107655, undefined, t255369, uint32_t(7)); });
} else {
(void)({ const Value t255370[] = {x02_107674, Value((equal(get(self, NM(83), SITE(164224)), TX(11935)) ? t_107656 : (-0.1))), x12_107675, Value((equal(get(self, NM(83), SITE(164225)), TX(11935)) ? t_107656 : (-0.1))), Value(0.05), pale2_107653, Value((0.55 * num(dark5_107676)))}; call(strip6_107655, undefined, t255370, uint32_t(7)); });
}
}
}
} }
}
for (Walk t255371(get(self, NM(3836), SITE(164226))); t255371.next();) { const Value t255372 = listOf(t255371.now()); Value x02_107677 = element(t255372, 0.0); Value z0_107678 = element(t255372, 1.0); Value x12_107679 = element(t255372, 2.0); Value z1_107680 = element(t255372, 3.0); Value dark5_107681 = element(t255372, 4.0); Value k_107682 = element(t255372, 5.0);
(void)({ const Value t255373[] = {x02_107677, z0_107678, x12_107679, z1_107680, Value((truthy(k_107682) ? 0.05 : 0.11)), (truthy(k_107682) ? pale2_107653 : RUB3_107657), Value((0.85 * num(dark5_107681)))}; call(strip6_107655, undefined, t255373, uint32_t(7)); });
}
if (!truthy(j_107654->v)) {
return undefined;
}
(void)({ const Value t255374 = g_107652; ({ const Value t255375[] = {get(g_107652, NM(1826), SITE(164227))}; invoke(t255374, NM(1827), SITE(164228), t255375, uint32_t(1)); }); });
(void)({ const Value t255376 = g_107652; ({ const Value t255377[] = {Value(false)}; invoke(t255376, NM(1828), SITE(164229), t255377, uint32_t(1)); }); });
(void)({ const Value t255378 = get(A3_107645, NM(537), SITE(164230)); ({ const Value t255379[] = {TX(2577)}; invoke(t255378, NM(855), SITE(164231), t255379, uint32_t(1)); }); });
(void)({ const Value t255380 = g_107652; ({ const Value t255381[] = {element(get(get(get(get(get(A3_107645, NM(537), SITE(164232)), NM(124), SITE(164233)), NM(211), SITE(164234)), NM(125), SITE(164235)), NM(81), SITE(164236)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255380, NM(1829), SITE(164237), t255381, uint32_t(4)); }); });
(void)({ const Value t255382 = get(A3_107645, NM(537), SITE(164238)); ({ const Value t255383[] = {TX(2577), l_107650, j_107654->v}; invoke(t255382, NM(780), SITE(164239), t255383, uint32_t(3)); }); });
(void)({ const Value t255384 = g_107652; ({ const Value t255385[] = {Value(true)}; invoke(t255384, NM(1828), SITE(164240), t255385, uint32_t(1)); }); });
return undefined;
}
// rest 155018
Value w18175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107892 = c[0]; 
(void)({ const Value t255807 = self; invoke(t255807, NM(1009), SITE(164582), nullptr, uint32_t(0)); });
(void)({ const double t255808 = 0.0; set(self, NM(152), Value(t255808), SITE(164583)); t255808; });
(void)({ const bool t255809 = false; set(self, NM(2261), Value(t255809), SITE(164584)); t255809; });
(void)({ const Value t255811 = add(({ const Value t255810 = get(self, NM(2025), SITE(164585)); truthy(t255810) ? t255810 : Value(0.0); }), dt_107892); set(self, NM(2025), t255811, SITE(164586)); t255811; });
return Value((({ Value t255812 = get(self, NM(2025), SITE(164587)); less(t255812, Value(G.KEEP7_5124), 0); }) && !truthy(get(self, NM(2373), SITE(164588)))));
}
// lost 155042
Value w18178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_107894 = c[0]; 
(void)({ const Value t255827 = ({ const Value t255825 = ({ const Value t255824 = get(self, NM(2139), SITE(164604)); truthy(t255824) ? t255824 : Value(array()); }); ({ const Value t255826[] = {Value(function(w18179, "", 1, {now5_107894}, 2))}; invoke(t255825, NM(70), SITE(164605), t255826, uint32_t(1)); }); }); set(self, NM(2139), t255827, SITE(164606)); t255827; });
(void)({ const Value t255828 = get(self, NM(2139), SITE(164607)); ({ const Value t255829[] = {now5_107894}; invoke(t255828, NM(2), SITE(164608), t255829, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2139), SITE(164609)), SITE(164610)), Value(2.0), 1)) {
(void)({ const Value t255830 = TX(14079); set(self, NM(2373), t255830, SITE(164611)); t255830; });
}
return undefined;
}
// set8 155061
Value w18182(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107900 = c.fn->held_()[0];  Value k_107905 = c[0]; Value v_107906 = c[1]; 
if (!equal(element(get(self, NM(3338), SITE(164665)), k_107905), v_107906)) {
(void)({ const Value t255872 = ({ const Value t255871 = v_107906; put(get(self, NM(3338), SITE(164666)), k_107905, t255871); t255871; }); put(S44_107900, k_107905, t255872); t255872; });
}
return undefined;
}
// pre 156156
Value w18284(const Call& c) { (void)c;     Value id_108424 = c[0]; 
return (truthy(id_108424) ? glue({TX(14129), id_108424, TX(2884)}) : TX(14130));
}
// constructor 157931
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108954 = c[0]; Value t259358 = c[1]; if (t259358.undef()) t259358 = Value(0.0); Value kg_108955 = t259358; 
Value q2_108956 = ({ const Value t259359 = f5453(i_108954); set(self, NM(779), t259359, SITE(168047)); t259359; });
(void)({ const Value t259361 = ({ const Value t259360 = kg_108955; truthy(t259360) ? t259360 : get(q2_108956, NM(2011), SITE(168048)); }); set(self, NM(2011), t259361, SITE(168049)); t259361; });
(void)({ const double t259362 = 1.0; set(self, NM(2075), Value(t259362), SITE(168050)); t259362; });
(void)({ const Value t259363 = self; invoke(t259363, NM(2665), SITE(168051), nullptr, uint32_t(0)); });
return self;
}
// function 158555
Value w18494(const Call& c) { (void)c;   const Value id_109267 = c.fn->held_()[0];  Value q2_109271 = c[0]; 
return Value(equal(get(q2_109271, NM(80), SITE(168742)), id_109267));
}
// constructor 158600
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_109289 = c[0]; 
(void)({ const Value t260087 = evening3_109289; set(self, NM(472), t260087, SITE(168781)); t260087; });
(void)({ const Value t260088 = get(evening3_109289, NM(60), SITE(168782)); set(self, NM(60), t260088, SITE(168783)); t260088; });
(void)({ const Value t260089 = self; invoke(t260089, NM(478), SITE(168784), nullptr, uint32_t(0)); });
return self;
}
// cell3 159133
Value f18566(Value q2_109486, Value k_109487, Value f3_109477, Value speed_109478) { 
return (!truthy(q2_109486) ? TX(14409) : (equal(k_109487, Value(0.0)) ? (truthy(({ const Value t260789 = element(q2_109486, 3.0); truthy(t260789) ? t260789 : element(q2_109486, 0.0); })) ? ({ const Value t260788[] = {element(q2_109486, 0.0)}; call(f3_109477, undefined, t260788, uint32_t(1)); }) : TX(2921)) : (!truthy(element(q2_109486, 3.0)) ? TX(2921) : (equal(k_109487, Value(1.0)) ? ({ const Value t260790[] = {element(q2_109486, 1.0)}; call(f3_109477, undefined, t260790, uint32_t(1)); }) : ({ const Value t260791[] = {element(q2_109486, 2.0)}; call(speed_109478, undefined, t260791, uint32_t(1)); })))));
}
// lim3 160212
Value w18674(const Call& c) { (void)c;     Value x_109814 = c[0]; Value t262309 = c[1]; if (t262309.undef()) t262309 = Value(0.0); Value a2_109815 = t262309; Value t262310 = c[2]; if (t262310.undef()) t262310 = Value(1.0); Value b_109816 = t262310; 
return (less(x_109814, a2_109815, 0) ? a2_109815 : (less(x_109814, b_109816, 1) ? b_109816 : x_109814));
}
// function 160349
Value w18796(const Call& c) { (void)c;     Value e_109947 = c[0]; 
return Value((({ Value t263162 = ({ const Value t263158 = e_109947; ({ const Value t263159[] = {TX(486), TX(600), TX(3654)}; invoke(t263158, NM(81), SITE(171561), t263159, uint32_t(3)); }); }); (num(t263162) * num(({ const Value t263160 = e_109947; ({ const Value t263161[] = {Value((-1.0)), Value(3.0)}; invoke(t263160, NM(624), SITE(171562), t263161, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160352
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109950 = c[0]; 
return Value((({ double t263189 = ({ double t263186 = ({ Value t263183 = ({ const Value t263180 = e_109950; ({ const Value t263181[] = {TX(2057), TX(3654)}; invoke(t263180, NM(81), SITE(171570), t263181, uint32_t(2)); }); }); (num(t263183) * (truthy(({ const Value t263182[] = {e_109950, TX(2539), TX(14473), TX(2215)}; call(G.at16_5367, undefined, t263182, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263186 * num(({ const Value t263184 = e_109950; ({ const Value t263185[] = {Value((-2.0)), Value(3.0)}; invoke(t263184, NM(624), SITE(171571), t263185, uint32_t(2)); }); }))); }); (t263189 * num(add(Value(0.15), ({ const Value t263187 = e_109950; ({ const Value t263188[] = {Value(62.0), Value(205.0)}; invoke(t263187, NM(652), SITE(171572), t263188, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160420
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value e_110017 = c[0]; 
return Value(({ double t263712 = ({ double t263710 = ({ Value t263708 = ({ const Value t263705[] = {e_110017, TX(2077), TX(12381), TX(14496)}; call(G.at16_5367, undefined, t263705, uint32_t(4)); }); (num(t263708) * num(({ const Value t263706 = e_110017; ({ const Value t263707[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t263706, NM(652), SITE(171802), t263707, uint32_t(3)); }); }))); }); (t263710 * num(({ Value t263709 = get(e_110017, NM(549), SITE(171803)); add(t263709, Value((0.5 * num(get(e_110017, NM(426), SITE(171804)))))); }))); }); (t263712 * num(({ const Value t263711[] = {get(e_110017, NM(608), SITE(171805)), Value(14.0), Value(18.0)}; call(G.up3_5365, undefined, t263711, uint32_t(3)); }))); }));
}
// function 160467
Value w18898(const Call& c) { Globals& G = *now_; (void)c;     Value e_110052 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t263772[] = {e_110052}; call(G.warm15_5382, undefined, t263772, uint32_t(1)); })))));
}
// function 160625
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value e_110163 = c[0]; 
return Value((({ Value t264503 = ({ const Value t264494 = e_110163; ({ const Value t264495[] = {TX(600), TX(2057)}; invoke(t264494, NM(81), SITE(172224), t264495, uint32_t(2)); }); }); (num(t264503) * ({ double t264502 = ({ Value t264498 = ({ const Value t264496[] = {get(e_110163, NM(633), SITE(172225)), Value(5.7), Value(5.95)}; call(G.up4_5387, undefined, t264496, uint32_t(3)); }); (num(t264498) * (1.0 - num(({ const Value t264497[] = {get(e_110163, NM(633), SITE(172226)), Value(6.4), Value(6.7)}; call(G.up4_5387, undefined, t264497, uint32_t(3)); })))); }); (t264502 + ({ Value t264501 = ({ const Value t264499[] = {get(e_110163, NM(633), SITE(172227)), Value(17.2), Value(17.5)}; call(G.up4_5387, undefined, t264499, uint32_t(3)); }); (num(t264501) * (1.0 - num(({ const Value t264500[] = {get(e_110163, NM(633), SITE(172228)), Value(18.6), Value(18.9)}; call(G.up4_5387, undefined, t264500, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 160649
Value w19034(const Call& c) { (void)c;     Value e_110193 = c[0]; 
return Value(({ double t264727 = ({ Value t264724 = ({ const Value t264720 = e_110193; ({ const Value t264721[] = {Value(2.0), Value(10.0)}; invoke(t264720, NM(624), SITE(172344), t264721, uint32_t(2)); }); }); (num(t264724) * num(({ const Value t264722 = e_110193; ({ const Value t264723[] = {TX(34)}; invoke(t264722, NM(81), SITE(172345), t264723, uint32_t(1)); }); }))); }); (t264727 * num(({ const Value t264725 = e_110193; ({ const Value t264726[] = {Value(38.0)}; invoke(t264725, NM(96), SITE(172346), t264726, uint32_t(1)); }); }))); }));
}
// old3 160957
Value w19086(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110327 = c.fn->held_()[0];  Value k2_110343 = c[0]; 
return Value((num(t_110327) - num(({ const Value t265441 = ({ const Value t265439 = get(self, NM(3184), SITE(172988)); ({ const Value t265440[] = {k2_110343}; invoke(t265439, NM(75), SITE(172989), t265440, uint32_t(1)); }); }); !t265441.none() ? t265441 : Value((-1000000000.0)); }))));
}
// do 161109
Value w19111(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110433 = c.fn->held_()[0]; const Value x_110444 = c.fn->held_()[1]; const Value z2_110445 = c.fn->held_()[2]; const double L5_110435 = num(c.fn->held_()[3]);   
return ({ const Value t265690 = get(self, NM(171), SITE(173217)); ({ const Value t265691[] = {made(SHAPE(2599), {element(({ const Value t265692 = self; ({ const Value t265693[] = {k_110433}; invoke(t265692, NM(4111), SITE(173218), t265693, uint32_t(1)); }); }), 0.0), TX(630), x_110444, z2_110445, Value(12.0), Value(Jmin(43.0, num(({ const Value t265694 = self; ({ const Value t265695[] = {Value(L5_110435), x_110444, z2_110445, Value(12.0)}; invoke(t265694, NM(4110), SITE(173219), t265695, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265690, NM(1112), SITE(173220), t265691, uint32_t(1)); }); });
}
// function 161751
Value w19178(const Call& c) { (void)c;   const Value late3_110694 = c.fn->held_()[0];  Value k2_110710 = c[0]; 
return Value(!equal(k2_110710, element(late3_110694, 0.0)));
}
// drop 161861
Value w19191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110752 = c[0]; Value t266873 = c[1]; if (t266873.undef()) t266873 = Value(0.3); Value s2_110753 = t266873; 
Value i_110754 = ({ const Value t266874 = get(self, NM(1482), SITE(174343)); ({ const Value t266875[] = {v_110752}; invoke(t266874, NM(229), SITE(174344), t266875, uint32_t(1)); }); });
if (less(i_110754, Value(0.0), 3)) {
(void)({ const Value t266876 = get(self, NM(1482), SITE(174345)); ({ const Value t266877[] = {i_110754, Value(1.0)}; invoke(t266876, NM(540), SITE(174346), t266877, uint32_t(2)); }); });
}
(void)({ const bool t266878 = true; set(v_110752, NM(2373), Value(t266878), SITE(174347)); t266878; });
if (truthy(get(v_110752, NM(886), SITE(174348)))) {
{ try {
Value a2_110755 = get(get(self, NM(2220), SITE(174349)), NM(4048), SITE(174350));
(void)({ const Value t266880 = get(get(v_110752, NM(886), SITE(174351)), NM(886), SITE(174352)); ({ const Value t266881[] = {a2_110755}; invoke(t266880, NM(4049), SITE(174353), t266881, uint32_t(1)); }); });
(void)({ const Value t266882 = get(get(v_110752, NM(886), SITE(174354)), NM(886), SITE(174355)); ({ const Value t266883[] = {Value(0.0), a2_110755, Value((num(s2_110753) / 4.0))}; invoke(t266882, NM(4050), SITE(174356), t266883, uint32_t(3)); }); });
(void)({ const Value t266884 = get(v_110752, NM(1076), SITE(174357)); ({ const Value t266885[] = {add(a2_110755, Value((num(s2_110753) * 1.3)))}; invoke(t266884, NM(1159), SITE(174358), t266885, uint32_t(1)); }); });
}
 catch (Thrown& t266879) { (void)t266879; 
} }
}
return undefined;
}
// function 162952
Value w19341(const Call& c) { (void)c;   const Value car3_111287 = c.fn->held_()[0]; const Value N8_111288 = c.fn->held_()[1];  Value q2_111300 = c[0]; 
return ({ const Value t268624 = car3_111287; ({ const Value t268625[] = {Value(function(w19342, "", 1, {N8_111288, q2_111300}, 2))}; invoke(t268624, NM(529), SITE(175907), t268625, uint32_t(1)); }); });
}
// function 163014
Value w19363(const Call& c) { (void)c;   const Value o_111341 = c.fn->held_()[0];  Value c2_111349 = c[0]; 
return listed({o_111341, c2_111349});
}
// function 164498
Value w19489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111960 = c[0]; 
return ({ const Value t270723 = self; ({ const Value t270724[] = {v_111960}; invoke(t270723, NM(87), SITE(177687), t270724, uint32_t(1)); }); });
}
// q2 165418
Value f19603(Value k_112656, Value L5_112650) { Globals& G = *now_; 
return ({ const Value t272056[] = {L5_112650, k_112656}; call(G.of3_5490, undefined, t272056, uint32_t(2)); });
}
// constructor 165737
Value w19622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112717 = c[0]; 
(void)({ const Value t272237 = world_112717; set(self, NM(4), t272237, SITE(179026)); t272237; });
(void)({ const double t272238 = 0.0; set(self, NM(442), Value(t272238), SITE(179027)); t272238; });
(void)({ const double t272239 = 0.0; set(self, NM(456), Value(t272239), SITE(179028)); t272239; });
(void)({ const double t272240 = 0.0; set(self, NM(125), Value(t272240), SITE(179029)); t272240; });
(void)({ const double t272241 = 0.0; set(self, NM(867), Value(t272241), SITE(179030)); t272241; });
(void)({ const double t272242 = 0.0; set(self, NM(1413), Value(t272242), SITE(179031)); t272242; });
(void)({ const Value t272243 = construct(G.Aside_1776, nullptr, uint32_t(0)); set(self, NM(2467), t272243, SITE(179032)); t272243; });
(void)({ const bool t272244 = false; set(self, NM(638), Value(t272244), SITE(179033)); t272244; });
(void)({ const bool t272245 = false; set(self, NM(1291), Value(t272245), SITE(179034)); t272245; });
(void)({ const bool t272246 = false; set(self, NM(610), Value(t272246), SITE(179035)); t272246; });
(void)({ const bool t272247 = false; set(self, NM(1313), Value(t272247), SITE(179036)); t272247; });
(void)({ const bool t272248 = false; set(self, NM(3178), Value(t272248), SITE(179037)); t272248; });
(void)({ const double t272251 = ({ const double t272250 = ({ const double t272249 = 0.0; set(self, NM(2251), Value(t272249), SITE(179038)); t272249; }); set(self, NM(473), Value(t272250), SITE(179039)); t272250; }); set(self, NM(174), Value(t272251), SITE(179040)); t272251; });
(void)({ const double t272252 = (-1000000000.0); set(self, NM(58), Value(t272252), SITE(179041)); t272252; });
(void)({ const Value t272253 = null; set(self, NM(1294), t272253, SITE(179042)); t272253; });
(void)({ const Value t272254 = null; set(self, NM(81), t272254, SITE(179043)); t272254; });
(void)({ const double t272255 = 0.0; set(self, NM(1508), Value(t272255), SITE(179044)); t272255; });
(void)({ const Value t272256 = made(SHAPE(2700), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272256, SITE(179045)); t272256; });
return self;
}
// step 166516
Value w19678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_113018 = c[0]; Value st6_113019 = c[1]; 
Value T6_113020 = get(self, NM(807), SITE(180031)); Value w_113021 = get(T6_113020, NM(4), SITE(180032)); Value N8_113022 = get(H7_113018, NM(219), SITE(180033)); Value dt_113023 = ({ const Value t273261[] = {Value(({ Value t273263 = get(st6_113019, NM(507), SITE(180034)); (num(t273263) - num(({ const Value t273262 = get(T6_113020, NM(507), SITE(180035)); !t273262.none() ? t273262 : get(st6_113019, NM(507), SITE(180036)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t273261, uint32_t(3)); }); Value l_113024 = get(self, NM(117), SITE(180037));
(void)({ const Value t273264 = get(st6_113019, NM(507), SITE(180038)); set(T6_113020, NM(507), t273264, SITE(180039)); t273264; });
(void)({ const Value t273265 = get(st6_113019, NM(103), SITE(180040)); set(T6_113020, NM(103), t273265, SITE(180041)); t273265; });
(void)({ const Value t273267 = ({ const Value t273266 = get(st6_113019, NM(296), SITE(180042)); set(T6_113020, NM(429), t273266, SITE(180043)); t273266; }); set(T6_113020, NM(296), t273267, SITE(180044)); t273267; });
(void)({ const Value t273269 = ({ const Value t273268 = get(st6_113019, NM(677), SITE(180045)); !t273268.none() ? t273268 : Value(0.0); }); set(T6_113020, NM(677), t273269, SITE(180046)); t273269; });
(void)({ const Value t273271 = ({ const Value t273270 = get(st6_113019, NM(85), SITE(180047)); truthy(t273270) ? t273270 : Value(4.6); }); set(T6_113020, NM(85), t273271, SITE(180048)); t273271; });
(void)({ const Value t273272 = get(st6_113019, NM(83), SITE(180049)); set(T6_113020, NM(83), t273272, SITE(180050)); t273272; });
(void)({ const bool t273273 = equal(get(st6_113019, NM(83), SITE(180051)), Value(15.0)); set(T6_113020, NM(850), Value(t273273), SITE(180052)); t273273; });
(void)({ const bool t273274 = !!truthy(get(st6_113019, NM(442), SITE(180053))); set(T6_113020, NM(3103), Value(t273274), SITE(180054)); t273274; });
(void)({ const double t273276 = Jmax(0.0, num(({ const Value t273275 = get(st6_113019, NM(224), SITE(180055)); truthy(t273275) ? t273275 : Value(0.0); }))); set(T6_113020, NM(224), Value(t273276), SITE(180056)); t273276; });
(void)({ const Value t273277 = dt_113023; set(T6_113020, NM(3031), t273277, SITE(180057)); t273277; });
(void)({ const Value t273278 = Value(array()); set(T6_113020, NM(3008), t273278, SITE(180058)); t273278; });
Value q2_113025 = ({ const Value t273281 = ({ const Value t273279 = w_113021; ({ const Value t273280[] = {get(st6_113019, NM(103), SITE(180059))}; invoke(t273279, NM(661), SITE(180060), t273280, uint32_t(1)); }); }); set(T6_113020, NM(707), t273281, SITE(180061)); t273281; });
(void)({ const Value t273283 = ({ const Value t273282[] = {q2_113025, Value(1.0)}; call(G.lanesOf_300, undefined, t273282, uint32_t(2)); }); set(T6_113020, NM(1517), t273283, SITE(180062)); t273283; });
(void)({ const bool t273284 = true; set(get(T6_113020, NM(1520), SITE(180063)), NM(220), Value(t273284), SITE(180064)); t273284; });
(void)({ const Value t273285 = null; set(get(T6_113020, NM(1520), SITE(180065)), NM(152), t273285, SITE(180066)); t273285; });
if (!equal(get(T6_113020, NM(117), SITE(180067)), l_113024)) {
(void)({ const Value t273286 = l_113024; set(T6_113020, NM(117), t273286, SITE(180068)); t273286; });
}
(void)({ const double t273287 = 0.0; set(l_113024, NM(82), Value(t273287), SITE(180069)); t273287; });
for (Walk t273288(get(N8_113022, NM(843), SITE(180070))); t273288.next();) { Value o_113026 = t273288.now();
{
(void)({ const double t273290 = ({ Value t273289 = get(o_113026, NM(8), SITE(180071)); (num(t273289) / G.LANE_288); }); set(o_113026, NM(81), Value(t273290), SITE(180072)); t273290; });
(void)({ const Value t273293 = ({ Value t273292 = ({ const Value t273291 = get(o_113026, NM(374), SITE(180073)); truthy(t273291) ? t273291 : Value(0.0); }); add(t273292, Value((num(get(o_113026, NM(296), SITE(180074))) * num(dt_113023)))); }); set(o_113026, NM(374), t273293, SITE(180075)); t273293; });
(void)({ const Value t273294 = l_113024; ({ const Value t273295[] = {o_113026}; invoke(t273294, NM(2), SITE(180076), t273295, uint32_t(1)); }); });
}
}
{ double i_113027 = 0.0; double n3_113028 = 0.0;
for (; ({ double t273297 = i_113027; less(Value(t273297), lengthOf(get(N8_113022, NM(1567), SITE(180077)), SITE(180078)), 0); }); (i_113027 = (i_113027 + 1.0))) {
{
Value f3_113029 = ({ Value t273298 = get(N8_113022, NM(1567), SITE(180079)); element(t273298, i_113027); });
if (truthy(get(f3_113029, NM(1077), SITE(180080)))) {
continue;
}
Value o_113030 = ({ const Value t273300 = get(self, NM(1516), SITE(180081)); const Value t273301 = Value(n3_113028); Value t273299 = element(t273300, t273301); if (!truthy(t273299)) { t273299 = ({ const Value t273302 = self; ({ const Value t273303[] = {f3_113029, Value(n3_113028)}; invoke(t273302, NM(1914), SITE(180082), t273303, uint32_t(2)); }); }); put(t273300, t273301, t273299); } t273299; });
(n3_113028 = (n3_113028 + 1.0));
(void)({ const Value t273308 = (less(dt_113023, Value(0.0), 1) ? ({ Value t273307 = get(o_113030, NM(60), SITE(180083)); add(t273307, Value(({ double t273306 = ({ double t273305 = (({ Value t273304 = get(f3_113029, NM(296), SITE(180084)); (num(t273304) - num(get(o_113030, NM(296), SITE(180085)))); }) / num(dt_113023)); (t273305 - num(get(o_113030, NM(60), SITE(180086)))); }); (t273306 * Jmin(1.0, (num(dt_113023) * 8.0))); }))); }) : get(o_113030, NM(60), SITE(180087))); set(o_113030, NM(60), t273308, SITE(180088)); t273308; });
(void)({ const Value t273309 = get(f3_113029, NM(103), SITE(180089)); set(o_113030, NM(103), t273309, SITE(180090)); t273309; });
(void)({ const Value t273310 = get(f3_113029, NM(296), SITE(180091)); set(o_113030, NM(296), t273310, SITE(180092)); t273310; });
(void)({ const double t273312 = ({ Value t273311 = get(f3_113029, NM(8), SITE(180093)); (num(t273311) / G.LANE_288); }); set(o_113030, NM(81), Value(t273312), SITE(180094)); t273312; });
(void)({ const Value t273314 = ({ const Value t273313 = get(f3_113029, NM(392), SITE(180095)); truthy(t273313) ? t273313 : Value(0.0); }); set(o_113030, NM(392), t273314, SITE(180096)); t273314; });
(void)({ const Value t273315 = o_113030; const Value t273317 = get(t273315, NM(374), SITE(180097)); const Value t273318 = add(t273317, Value((num(get(f3_113029, NM(296), SITE(180098))) * num(dt_113023)))); set(t273315, NM(374), t273318, SITE(180099)); t273318; });
(void)({ const Value t273319 = get(f3_113029, NM(2034), SITE(180100)); set(o_113030, NM(2034), t273319, SITE(180101)); t273319; });
(void)({ const Value t273320 = get(f3_113029, NM(143), SITE(180102)); set(o_113030, NM(2373), t273320, SITE(180103)); t273320; });
(void)({ const Value t273321 = l_113024; ({ const Value t273322[] = {o_113030}; invoke(t273321, NM(2), SITE(180104), t273322, uint32_t(1)); }); });
}
} }
{
Value z_113031 = add(Value(30.0), ({ const Value t273323[] = {q2_113025, get(T6_113020, NM(143), SITE(180105))}; call(G.oursAt_297, undefined, t273323, uint32_t(2)); })); double edge8_113032 = (({ double t273328 = (num(({ const Value t273324 = T6_113020; ({ const Value t273325[] = {q2_113025}; invoke(t273324, NM(3014), SITE(180106), t273325, uint32_t(1)); }); })) - num(z_113031)); Jmax(t273328, (num(z_113031) - num(({ const Value t273326 = T6_113020; ({ const Value t273327[] = {q2_113025}; invoke(t273326, NM(3015), SITE(180107), t273327, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t273332 = get(T6_113020, NM(1064), SITE(180110)); ({ const Value t273331 = (truthy(({ const bool t273330 = (std::fabs(num(get(st6_113019, NM(296), SITE(180108)))) < 2.0); t273330 ? Value(t273330) : get(st6_113019, NM(442), SITE(180109)); })) ? Value(0.0) : ({ const Value t273329[] = {Value(edge8_113032), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t273329, uint32_t(3)); })); set(t273332, NM(1415), t273331, SITE(180111)); t273331; }); });
(void)({ Value t273334 = get(T6_113020, NM(1064), SITE(180114)); ({ const double t273333 = (less(get(get(T6_113020, NM(1064), SITE(180112)), NM(1415), SITE(180113)), Value(0.0), 1) ? Jmax(0.0, edge8_113032) : 0.0); set(t273334, NM(64), Value(t273333), SITE(180115)); t273333; }); });
}
(void)({ const Value t273335 = get(T6_113020, NM(765), SITE(180116)); ({ const Value t273336[] = {st6_113019}; invoke(t273335, NM(2198), SITE(180117), t273336, uint32_t(1)); }); });
return T6_113020;
}
// function 166721
Value w19692(const Call& c) { (void)c;   const Value tour2_113089 = c.fn->held_()[0];  Value k_113090 = c[0]; Value v_113091 = c[1]; 
return ({ const Value t273504 = get(tour2_113089, NM(3876), SITE(180272)); ({ const Value t273505[] = {k_113090, v_113091}; invoke(t273504, NM(2539), SITE(180273), t273505, uint32_t(2)); }); });
}
// clamp36 167469
Value w19742(const Call& c) { (void)c;     Value x_113427 = c[0]; Value t274657 = c[1]; if (t274657.undef()) t274657 = Value(0.0); Value a2_113428 = t274657; Value t274658 = c[2]; if (t274658.undef()) t274658 = Value(1.0); Value b_113429 = t274658; 
return (less(x_113427, a2_113428, 0) ? a2_113428 : (less(x_113427, b_113429, 1) ? b_113429 : x_113427));
}
// today 167703
Value w19764(const Call& c) { (void)c;      
Value d_113520 = construct(global(NM(745), SITE(181615)), nullptr, uint32_t(0));
return Value(Jround(((num(d_113520) - num(({ const Value t274941[] = {({ const Value t274942 = d_113520; invoke(t274942, NM(4231), SITE(181616), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(745), SITE(181617)), t274941, uint32_t(3)); }))) / 86400000.0)));
}
// move3 169595
Value w19961(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_114332 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_114327 = c.fn->held_()[1];  Value e_114353 = c[0]; 
if ((!truthy(f3_114332->v) || ({ Value t277927 = get(e_114353, NM(2575), SITE(185057)); !equal(t277927, get(f3_114332->v, NM(80), SITE(185058))); }))) {
return undefined;
}
double dx_114354 = ({ Value t277928 = get(e_114353, NM(2570), SITE(185059)); (num(t277928) - num(get(f3_114332->v, NM(7), SITE(185060)))); }); double dy_114355 = ({ Value t277929 = get(e_114353, NM(2571), SITE(185061)); (num(t277929) - num(get(f3_114332->v, NM(8), SITE(185062)))); });
if (!truthy(get(f3_114332->v, NM(220), SITE(185063)))) {
{
if (((std::fabs(dx_114354) < 9.0) || (std::fabs(dx_114354) < (1.2 * std::fabs(dy_114355))))) {
return undefined;
}
(void)({ const bool t277930 = true; set(f3_114332->v, NM(220), Value(t277930), SITE(185064)); t277930; });
(void)({ const bool t277931 = true; set(self, NM(4038), Value(t277931), SITE(185065)); t277931; });
(void)({ Value t277933 = f3_114332->v; ({ const Value t277932 = get(e_114353, NM(2570), SITE(185066)); set(t277933, NM(7), t277932, SITE(185067)); t277932; }); });
}
}
Value n3_114356 = ({ const Value t277934 = global(NM(218), SITE(185068)); invoke(t277934, NM(219), SITE(185069), nullptr, uint32_t(0)); }); Value W9_114357 = ({ const Value t277935 = get(el2_114327, NM(3865), SITE(185070)); truthy(t277935) ? t277935 : Value(1.0); });
(void)({ Value t277940 = f3_114332->v; ({ const Value t277939 = ({ const Value t277936[] = {get(f3_114332->v, NM(296), SITE(185071)), Value(({ double t277938 = ({ Value t277937 = get(e_114353, NM(2570), SITE(185072)); (num(t277937) - num(get(f3_114332->v, NM(1313), SITE(185073)))); }); (t277938 / Jmax(4.0, (num(n3_114356) - num(get(f3_114332->v, NM(174), SITE(185074)))))); })), Value(0.5)}; call(G.mix15_5614, undefined, t277936, uint32_t(3)); }); set(t277940, NM(296), t277939, SITE(185075)); t277939; }); });
(void)({ Value t277942 = f3_114332->v; ({ const Value t277941 = get(e_114353, NM(2570), SITE(185076)); set(t277942, NM(1313), t277941, SITE(185077)); t277941; }); });
(void)({ const Value t277943 = n3_114356; set(f3_114332->v, NM(174), t277943, SITE(185078)); t277943; });
double a2_114358 = ({ Value t277945 = get(f3_114332->v, NM(81), SITE(185079)); (num(t277945) - (({ Value t277944 = get(e_114353, NM(2570), SITE(185080)); (num(t277944) - num(get(f3_114332->v, NM(7), SITE(185081)))); }) / num(W9_114357))); });
if ((a2_114358 < 0.0)) {
(void)(a2_114358 = (a2_114358 * 0.25));
}
if (({ double t277946 = a2_114358; (t277946 > (num(get(self, NM(126), SITE(185082))) - 1.0)); })) {
(void)(a2_114358 = ({ double t277948 = (num(get(self, NM(126), SITE(185083))) - 1.0); (t277948 + ((({ double t277947 = a2_114358; (t277947 - num(get(self, NM(126), SITE(185084)))); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t277950 = ({ const Value t277949[] = {Value(a2_114358), Value((num(get(f3_114332->v, NM(81), SITE(185085))) - 1.0)), add(get(f3_114332->v, NM(81), SITE(185086)), Value(1.0))}; call(G.clamp39_5612, undefined, t277949, uint32_t(3)); }); set(self, NM(1576), t277950, SITE(185087)); t277950; });
return undefined;
}
// function 169635
Value w19968(const Call& c) { (void)c;     Value v_114370 = c[0]; 
return element(v_114370, 0.0);
}
// function 170541
Value w20061(const Call& c) { (void)c;      
return undefined;
}
// function 170743
Value w20073(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_114778 = c.fn->held_()[0];  Value p_114779 = c[0]; 
Value e_114780 = ({ const Value t279197[] = {p_114779}; call(p0_114778, undefined, t279197, uint32_t(1)); });
{ double k_114781 = 0.0;
for (; truthy(({ const bool t279202 = (k_114781 < 24.0); !t279202 ? Value(t279202) : ({ const Value t279201 = ({ const Value t279199 = G.NOT_5665; ({ const Value t279200[] = {Value(toStr(element(e_114780, 0.0)))}; invoke(t279199, NM(72), SITE(186193), t279200, uint32_t(1)); }); }); truthy(t279201) ? t279201 : Value(equal(Value(kindOf(element(e_114780, 0.0))), TX(1963))); }); })); (k_114781 = (k_114781 + 1.0))) {
(void)(e_114780 = ({ const Value t279203[] = {p_114779}; call(p0_114778, undefined, t279203, uint32_t(1)); }));
} }
return (truthy(({ const Value t279206 = ({ const Value t279204 = G.NOT_5665; ({ const Value t279205[] = {Value(toStr(element(e_114780, 0.0)))}; invoke(t279204, NM(72), SITE(186194), t279205, uint32_t(1)); }); }); truthy(t279206) ? t279206 : Value(equal(Value(kindOf(element(e_114780, 0.0))), TX(1963))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_114780);
}
// act 172385
Value w20191(const Call& c) { (void)c;     Value x_115172 = c[0]; Value k_115173 = c[1]; 
(void)({ Value t280416 = get(x_115172, NM(116), SITE(187671)); ({ const double t280415 = (equal(k_115173, TX(15103)) ? 1.0 : 0.0); set(t280416, NM(100), Value(t280415), SITE(187672)); t280415; }); });
return undefined;
}
// none 172686
Value w20291(const Call& c) { (void)c;      
return TX(15474);
}
// tease 172904
Value w20341(const Call& c) { (void)c;      
return TX(15701);
}
// function 173107
Value w20405(const Call& c) { (void)c;     Value x_115375 = c[0]; 
return get(get(x_115375, NM(116), SITE(187961)), NM(2233), SITE(187962));
}
// function 173111
Value w20409(const Call& c) { (void)c;     Value x_115379 = c[0]; 
return Value((equal(get(get(get(x_115379, NM(103), SITE(187975)), NM(2212), SITE(187976)), NM(101), SITE(187977)), TX(3238)) || equal(get(get(get(x_115379, NM(103), SITE(187978)), NM(2212), SITE(187979)), NM(101), SITE(187980)), TX(2595))));
}
// by2 173737
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value i_115475 = c[0]; Value bike3_115476 = c[1]; Value other2_115477 = c[2]; 
return (truthy(({ const Value t280671[] = {i_115475}; call(G.bikey_5781, undefined, t280671, uint32_t(1)); })) ? bike3_115476 : other2_115477);
}
// ofWorth 174132
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115660 = c[0]; Value k_115661 = c[1]; 
return ({ const Value t281008[] = {Value((f5780(car3_115660) * num(k_115661)))}; call(G.round52_5757, undefined, t281008, uint32_t(1)); });
}
// fuelPrice 174165
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115678 = c[0]; Value land3_115679 = c[1]; 
Value d_115680 = ({ Value t281055 = ({ const Value t281049[] = {s2_115678}; call(G.stamp2_5870, undefined, t281049, uint32_t(1)); }); add(t281055, Value((num(({ const Value t281052 = ({ const Value t281050 = global(NM(50), SITE(188320)); ({ const Value t281051[] = {G.LAND2_5901}; invoke(t281050, NM(112), SITE(188321), t281051, uint32_t(1)); }); }); ({ const Value t281053[] = {({ const Value t281054[] = {land3_115679}; call(G.landOf3_5903, undefined, t281054, uint32_t(1)); })}; invoke(t281052, NM(229), SITE(188322), t281053, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t281056[] = {Value(({ Value t281060 = get(({ Value t281058 = G.LAND2_5901; element(t281058, ({ const Value t281057[] = {land3_115679}; call(G.landOf3_5903, undefined, t281057, uint32_t(1)); })); }), NM(685), SITE(188323)); (num(t281060) * ({ double t281059 = (1.0 + (0.05 * std::sin((num(d_115680) * 0.9)))); (t281059 + (0.03 * std::sin((num(d_115680) * 2.7)))); })); }))}; call(G.r2_5753, undefined, t281056, uint32_t(1)); });
}
// function 174576
Value w20694(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115791 = c.fn->held_()[0];  Value c2_115792 = c[0]; 
return ({ const bool t281268 = ({ Value t281266 = get(c2_115792, NM(80), SITE(188500)); equal(t281266, ({ Value t281263; t281263 = ({ const Value t281265 = ({ const Value t281264 = get(s2_115791, NM(244), SITE(188501)); if (t281264.none()) goto L281262; get(t281264, NM(127), SITE(188502)); }); if (t281265.none()) goto L281262; get(t281265, NM(1146), SITE(188503)); }); L281262: t281263; })); }); !t281268 ? Value(t281268) : ({ const Value t281267[] = {s2_115791, c2_115792}; call(G.fit2_5935, undefined, t281267, uint32_t(2)); }); });
}
// function 176780
Value w20960(const Call& c) { (void)c;     Value x_116419 = c[0]; 
return Value(!truthy(({ const Value t283798 = regex(TX(16601), ""); ({ const Value t283799[] = {get(get(x_116419, NM(779), SITE(190716)), NM(442), SITE(190717))}; invoke(t283798, NM(72), SITE(190718), t283799, uint32_t(1)); }); })));
}
// function 176851
Value w21015(const Call& c) { Globals& G = *now_; (void)c;     Value v_116513 = c[0]; 
return ({ const Value t284098[] = {v_116513, Value(3.0)}; call(G.sec5_5758, undefined, t284098, uint32_t(2)); });
}
// bank 176854
Value w21016(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116514 = c[0]; 
Value bad_116515 = ({ const Value t284099[] = {s2_116514}; call(G.hopeless_5954, undefined, t284099, uint32_t(1)); });
return made(SHAPE(2910), {TX(3354), TX(3965), glue({(truthy(get(s2_116514, NM(2190), SITE(191077))) ? glue({TX(16699), ({ const Value t284100[] = {get(get(s2_116514, NM(2190), SITE(191073)), NM(12), SITE(191074))}; call(G.money_5756, undefined, t284100, uint32_t(1)); }), TX(16700), ({ const Value t284101[] = {({ const Value t284102[] = {get(s2_116514, NM(2190), SITE(191075))}; call(G.weekly_5958, undefined, t284102, uint32_t(1)); })}; call(G.money_5756, undefined, t284101, uint32_t(1)); }), TX(16701)}) : (less(get(s2_116514, NM(2121), SITE(191076)), Value(0.0), 0) ? TX(16702) : TX(16703)))}), G.SCREENS_6016, ({ Arr* t284103 = array(3); spread(t284103, ({ const Value t284104[] = {s2_116514}; call(G.base9_6017, undefined, t284104, uint32_t(1)); })); t284103->push(listed({TX(16704), ({ const Value t284105[] = {({ const Value t284106[] = {({ const Value t284107 = get(s2_116514, NM(1516), SITE(191078)); ({ const Value t284108[] = {Value(function(w21017, "", 1, {s2_116514}, 2))}; invoke(t284107, NM(16), SITE(191079), t284108, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t284106, uint32_t(1)); })}; call(G.money_5756, undefined, t284105, uint32_t(1)); })})); spread(t284103, ({ const Value t284113 = ({ const Value t284111 = ({ const Value t284109 = global(NM(50), SITE(191080)); ({ const Value t284110[] = {get(s2_116514, NM(2179), SITE(191081))}; invoke(t284109, NM(71), SITE(191082), t284110, uint32_t(1)); }); }); ({ const Value t284112[] = {Value(function(w21018, "", 1, {}, 2))}; invoke(t284111, NM(70), SITE(191083), t284112, uint32_t(1)); }); }); ({ const Value t284114[] = {Value(function(w21019, "", 1, {}, 2))}; invoke(t284113, NM(16), SITE(191084), t284114, uint32_t(1)); }); })); Value{t284103}; }), listed({made(SHAPE(850), {TX(16705), (less(get(s2_116514, NM(2121), SITE(191085)), Value(0.0), 0) ? TX(16706) : TX(2)), ({ Arr* t284115 = array(4); spread(t284115, (less(get(s2_116514, NM(2121), SITE(191090)), Value(0.0), 0) ? listed({({ const Value t284116[] = {TX(16707), listed({TX(16708)}), made(SHAPE(2911), {Value(((-num(get(s2_116514, NM(2121), SITE(191086)))) + 500.0)), glue({TX(16709), ({ const Value t284117[] = {({ Value t284122 = ({ const Value t284121 = ({ Value t284119; t284119 = ({ const Value t284120 = get(s2_116514, NM(2190), SITE(191087)); if (t284120.none()) goto L284118; get(t284120, NM(12), SITE(191088)); }); L284118: t284119; }); truthy(t284121) ? t284121 : Value(0.0); }); add(t284122, Value((((-num(get(s2_116514, NM(2121), SITE(191089)))) + 500.0) * 1.12))); })}; call(G.money_5756, undefined, t284117, uint32_t(1)); }), TX(2884)}), Value(true)})}; call(G.ch_6013, undefined, t284116, uint32_t(3)); })}) : Value(array()))); spread(t284115, (truthy(({ const Value t284129 = get(s2_116514, NM(2190), SITE(191096)); !truthy(t284129) ? t284129 : Value(less(get(s2_116514, NM(2121), SITE(191097)), Value(0.0), 1)); })) ? ({ const Value t284127 = ({ const Value t284125 = ({ Arr* t284123 = array(1); spread(t284123, ({ const Value t284124[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_116514, NM(2190), SITE(191091)), NM(12), SITE(191092)))))})}; construct(global(NM(306), SITE(191093)), t284124, uint32_t(1)); })); Value{t284123}; }); ({ const Value t284126[] = {Value(function(w21020, "", 1, {s2_116514}, 2))}; invoke(t284125, NM(70), SITE(191094), t284126, uint32_t(1)); }); }); ({ const Value t284128[] = {Value(function(w21021, "", 1, {s2_116514}, 2))}; invoke(t284127, NM(16), SITE(191095), t284128, uint32_t(1)); }); }) : Value(array()))); spread(t284115, (truthy(({ const Value t284133 = get(s2_116514, NM(2190), SITE(191099)); truthy(t284133) ? t284133 : Value(less(get(s2_116514, NM(2121), SITE(191100)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t284131 = ({ const Value t284130[] = {s2_116514}; call(G.loanSizes_5959, undefined, t284130, uint32_t(1)); }); ({ const Value t284132[] = {Value(function(w21022, "", 1, {s2_116514}, 2))}; invoke(t284131, NM(16), SITE(191098), t284132, uint32_t(1)); }); }))); spread(t284115, (truthy(bad_116515) ? listed({({ const Value t284134[] = {TX(16710), listed({TX(3234)}), made(SHAPE(852), {TX(16711)})}; call(G.ch_6013, undefined, t284134, uint32_t(3)); })}) : Value(array()))); Value{t284115}; })}), made(SHAPE(850), {TX(16712), glue({(({ Value t284136 = get(s2_116514, NM(2288), SITE(191105)); less(t284136, ({ const Value t284135[] = {s2_116514}; call(G.stamp2_5870, undefined, t284135, uint32_t(1)); }), 1); }) ? TX(16713) : (truthy(get(s2_116514, NM(2286), SITE(191104))) ? glue({get(s2_116514, NM(2287), SITE(191101)), TX(16714), (less(get(s2_116514, NM(2287), SITE(191102)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16715), Value(Jround(((Jpow(1.45, num(get(s2_116514, NM(2286), SITE(191103)))) - 1.0) * 100.0))), TX(16716)}) : TX(16717)))}), Value(array())}), made(SHAPE(875), {Value(1.0), TX(16718), ({ Value t284137 = G.LEVELNAME_5811; element(t284137, get(s2_116514, NM(677), SITE(191106))); }), TX(16719), ({ const Value t284138 = G.LEVELNAME_5811; ({ const Value t284139[] = {Value(function(w21023, "", 2, {s2_116514}, 2))}; invoke(t284138, NM(16), SITE(191107), t284139, uint32_t(1)); }); })})})});
}
// function 176856
Value w21017(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116514 = c.fn->held_()[0];  Value c2_116516 = c[0]; 
return Value(f5780(({ const Value t284140[] = {s2_116514, c2_116516}; call(G.asLeft_6019, undefined, t284140, uint32_t(2)); })));
}
// levelwear 176888
Value w21028(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116531 = c[0]; 
return ({ Value t284161 = G.LEVELWEAR_5807; element(t284161, get(s2_116531, NM(677), SITE(191130))); });
}
// planks 177331
Value w21121(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8379;
}
// cover 178070
Value w21184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116895 = c[0]; Value V5_116896 = c[1]; const Value t285189 = c[2]; needObject(t285189); Value t285190 = get(t285189, NM(126), SITE(192411)); if (t285190.undef()) t285190 = Value(1.0); Value n3_116897 = t285190; Value paper2_116898 = get(t285189, NM(947), SITE(192412)); 
Value A3_116899 = ({ Value t285191 = G.ART2_708; element(t285191, get(self, NM(532), SITE(192413))); }); Value G23_116900 = get(self, NM(127), SITE(192414)); Value P15_116901 = ({ const Value t285192[] = {get(self, NM(532), SITE(192415))}; call(G.panes_710, undefined, t285192, uint32_t(1)); }); Value k_116902 = get(V5_116896, NM(152), SITE(192416)); Value tape2_116903 = (truthy(paper2_116898) ? TX(16801) : TX(16802)); Value p_116904 = ({ const Value t285193[] = {x_116895, k_116902}; construct(G.Pen2_2429, t285193, uint32_t(2)); });
(void)({ const Value t285194 = x_116895; invoke(t285194, NM(35), SITE(192417), nullptr, uint32_t(0)); });
(void)({ const Value t285195 = x_116895; ({ const Value t285196[] = {({ const Value t285197 = V5_116896; ({ const Value t285198[] = {get(get(self, NM(1254), SITE(192418)), NM(321), SITE(192419))}; invoke(t285197, NM(481), SITE(192420), t285198, uint32_t(1)); }); }), get(V5_116896, NM(8), SITE(192421))}; invoke(t285195, NM(187), SITE(192422), t285196, uint32_t(2)); }); });

(void)({ const Value t285199 = x_116895; ({ const Value t285200[] = {Value(1.0), Value((-1.0))}; invoke(t285199, NM(188), SITE(192423), t285200, uint32_t(2)); }); });
(void)({ const Value t285201 = x_116895; ({ const Value t285202[] = {k_116902, k_116902}; invoke(t285201, NM(188), SITE(192424), t285202, uint32_t(2)); }); });
if (truthy(P15_116901)) {
{
Value B14_116916 = get(P15_116901, NM(488), SITE(192425)); Value big4_116917 = ({ const Value t285203 = B14_116916; ({ const Value t285204[] = {Value(function(w21186, "", 3, {B14_116916}, 2)), Value(0.0)}; invoke(t285203, NM(132), SITE(192426), t285204, uint32_t(2)); }); });
(void)({ const Value t285205 = x_116895; invoke(t285205, NM(35), SITE(192427), nullptr, uint32_t(0)); });
(void)({ const Value t285206 = x_116895; ({ const Value t285207[] = {Value(0.01), Value(0.01)}; invoke(t285206, NM(188), SITE(192428), t285207, uint32_t(2)); }); });
(void)({ const Value t285208 = x_116895; ({ const Value t285209[] = {get(P15_116901, NM(314), SITE(192429))}; invoke(t285208, NM(121), SITE(192430), t285209, uint32_t(1)); }); });
(void)({ const Value t285210 = x_116895; ({ const Value t285211[] = {Value(100.0), Value(100.0)}; invoke(t285210, NM(188), SITE(192431), t285211, uint32_t(2)); }); });
(void)({ const Value t285212 = B14_116916; ({ const Value t285213[] = {Value(function(w21187, "", 2, {n3_116897, B14_116916, big4_116917, paper2_116898, p_116904}, 2))}; invoke(t285212, NM(21), SITE(192432), t285213, uint32_t(1)); }); });
(void)({ const Value t285214 = x_116895; invoke(t285214, NM(40), SITE(192433), nullptr, uint32_t(0)); });
if (less(n3_116897, Value(0.3), 1)) {
{
(void)({ const Value t285215 = x_116895; invoke(t285215, NM(35), SITE(192434), nullptr, uint32_t(0)); });
(void)({ const Value t285216 = x_116895; const Value t285218 = get(t285216, NM(30), SITE(192435)); const double t285219 = (num(t285218) * Jmin(1.0, ((num(n3_116897) * 1.4) - 0.4))); set(t285216, NM(30), Value(t285219), SITE(192436)); t285219; });
(void)({ const Value t285220 = x_116895; ({ const Value t285221[] = {Value(0.01), Value(0.01)}; invoke(t285220, NM(188), SITE(192437), t285221, uint32_t(2)); }); });
(void)({ const Value t285222 = tape2_116903; set(x_116895, NM(289), t285222, SITE(192438)); t285222; });
(void)({ const double t285223 = Jmax(3.0, (120.0 / num(k_116902))); set(x_116895, NM(290), Value(t285223), SITE(192439)); t285223; });
(void)({ const Value t285224 = x_116895; ({ const Value t285225[] = {get(P15_116901, NM(314), SITE(192440))}; invoke(t285224, NM(291), SITE(192441), t285225, uint32_t(1)); }); });
(void)({ const Value t285226 = x_116895; invoke(t285226, NM(40), SITE(192442), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t285227 = !truthy(P15_116901); t285227 ? Value(t285227) : get(G23_116900, NM(589), SITE(192443)); }))) {
{
double w_116928 = Jmin(0.3, (num(get(G23_116900, NM(85), SITE(192444))) * 0.16)); double a2_116929 = (num(get(G23_116900, NM(2149), SITE(192445))) - w_116928); double b_116930 = Jmax(0.24, num(get(G23_116900, NM(813), SITE(192446)))); double h4_116931 = Jmax(0.24, (num(get(G23_116900, NM(227), SITE(192447))) * 0.34));
if (less(n3_116897, Value(0.4), 1)) {
{
(void)({ const Value t285228 = p_116904; ({ const Value t285229[] = {listed({listed({Value(a2_116929), Value(b_116930)}), listed({Value((a2_116929 + (2.0 * w_116928))), Value((b_116930 + 0.02))}), listed({Value(((a2_116929 + (2.0 * w_116928)) - 0.03)), Value((b_116930 + h4_116931))}), listed({Value((a2_116929 + 0.02)), Value(((b_116930 + h4_116931) + 0.02))})}), (truthy(paper2_116898) ? TX(16803) : TX(16804)), TX(16805), Value(0.008)}; invoke(t285228, NM(124), SITE(192448), t285229, uint32_t(4)); }); });
(void)({ const Value t285230 = x_116895; invoke(t285230, NM(35), SITE(192449), nullptr, uint32_t(0)); });
(void)({ const Value t285231 = x_116895; invoke(t285231, NM(119), SITE(192450), nullptr, uint32_t(0)); });
(void)({ const Value t285232 = x_116895; ({ const Value t285233[] = {Value(a2_116929), Value(b_116930), Value((2.0 * w_116928)), Value(h4_116931)}; invoke(t285232, NM(120), SITE(192451), t285233, uint32_t(4)); }); });
(void)({ const Value t285234 = x_116895; invoke(t285234, NM(121), SITE(192452), nullptr, uint32_t(0)); });
if (truthy(paper2_116898)) {
{
(void)f21185(Value(a2_116929), Value(b_116930), Value((a2_116929 + (2.0 * w_116928))), Value((b_116930 + h4_116931)), null, Value(0.0), paper2_116898, p_116904);
(void)({ const Value t285235 = p_116904; ({ const Value t285236[] = {Value((a2_116929 + 0.02)), Value((b_116930 + (h4_116931 * 0.42))), Value(((2.0 * w_116928) - 0.04)), Value((h4_116931 * 0.44)), TX(16803), Value(0.0)}; invoke(t285235, NM(61), SITE(192453), t285236, uint32_t(6)); }); });
(void)({ const Value t285237 = p_116904; ({ const Value t285238[] = {TX(16806), Value((a2_116929 + w_116928)), Value((b_116930 + (h4_116931 * 0.66))), Value((w_116928 * 0.3)), TX(12190)}; invoke(t285237, NM(174), SITE(192454), t285238, uint32_t(5)); }); });
(void)({ const Value t285239 = p_116904; ({ const Value t285240[] = {TX(16807), Value((a2_116929 + w_116928)), Value((b_116930 + (h4_116931 * 0.46))), Value((w_116928 * 0.27)), TX(12190)}; invoke(t285239, NM(174), SITE(192455), t285240, uint32_t(5)); }); });
}
}
(void)({ const Value t285241 = x_116895; invoke(t285241, NM(40), SITE(192456), nullptr, uint32_t(0)); });
for (Walk t285242(listed({listed({Value(a2_116929), Value((b_116930 + h4_116931))}), listed({Value(((a2_116929 + (2.0 * w_116928)) - 0.03)), Value(((b_116930 + h4_116931) - 0.02))})})); t285242.next();) { Value q2_116932 = t285242.now();
(void)({ const Value t285243 = p_116904; ({ const Value t285244[] = {element(q2_116932, 0.0), element(q2_116932, 1.0), Value(function(w21189, "", 1, {tape2_116903}, 2)), Value(0.7)}; invoke(t285243, NM(638), SITE(192457), t285244, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t285245 = get(A3_116899, NM(236), SITE(192458)); ({ const Value t285246[] = {Value(function(w21190, "", 2, {n3_116897, p_116904, paper2_116898}, 2))}; invoke(t285245, NM(21), SITE(192459), t285246, uint32_t(1)); }); });
(void)({ const Value t285247 = x_116895; invoke(t285247, NM(40), SITE(192460), nullptr, uint32_t(0)); });
return undefined;
}
// sparks2 178228
Value w21197(const Call& c) { (void)c;     Value x_116965 = c[0]; Value X_116966 = c[1]; Value Y_116967 = c[2]; Value k_116968 = c[3]; Value t_116969 = c[4]; Value n3_116970 = c[5]; Value t285388 = c[6]; if (t285388.undef()) t285388 = Value(0.9); Value reach9_116971 = t285388; 
(void)({ const Value t285389 = TX(225); set(x_116965, NM(325), t285389, SITE(192549)); t285389; });
{ double i_116972 = 0.0;
for (; less(Value(i_116972), n3_116970, 0); (i_116972 = (i_116972 + 1.0))) {
{
const Value t285391 = listOf(f380(t_116969, Value(2.3), Value(i_116972), Value(5.0))); Value u_116973 = element(t285391, 0.0); Value r4_116974 = element(t285391, 1.0); double vx_116975 = (((num(({ const Value t285392[] = {Value(1.0)}; call(r4_116974, undefined, t285392, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116971)); double vy_116976 = (num(({ const Value t285393[] = {Value(2.0)}; call(r4_116974, undefined, t285393, uint32_t(1)); })) * 1.6); double a2_116977 = (vx_116975 * num(u_116973)); double b_116978 = ({ double t285394 = (vy_116976 * num(u_116973)); (t285394 - ((2.6 * num(u_116973)) * num(u_116973))); }); double d_116979 = 0.03;
(void)({ const Value t285395 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116973)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116973)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116973))), TX(22)}); set(x_116965, NM(289), t285395, SITE(192550)); t285395; });
(void)({ const double t285396 = Jmax(1.0, (0.014 * num(k_116968))); set(x_116965, NM(290), Value(t285396), SITE(192551)); t285396; });
(void)({ const Value t285397 = x_116965; invoke(t285397, NM(119), SITE(192552), nullptr, uint32_t(0)); });
(void)({ const Value t285398 = x_116965; ({ const Value t285399[] = {add(X_116966, Value((a2_116977 * num(k_116968)))), Value((num(Y_116967) - (b_116978 * num(k_116968))))}; invoke(t285398, NM(326), SITE(192553), t285399, uint32_t(2)); }); });
(void)({ const Value t285400 = x_116965; ({ const Value t285401[] = {add(X_116966, Value(((a2_116977 + (vx_116975 * d_116979)) * num(k_116968)))), Value((num(Y_116967) - ((b_116978 + ((vy_116976 - (5.2 * num(u_116973))) * d_116979)) * num(k_116968))))}; invoke(t285400, NM(276), SITE(192554), t285401, uint32_t(2)); }); });
(void)({ const Value t285402 = x_116965; invoke(t285402, NM(291), SITE(192555), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lift 178561
Value w21269(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6141;
}
// board8 178585
Value w21283(const Call& c) { (void)c;     Value x_117097 = c[0]; Value t285624 = c[1]; if (t285624.undef()) t285624 = Value(1.0); Value d_117098 = t285624; 
return Value(function(w21284, "", 1, {x_117097, d_117098}, 2));
}
// cat2 178892
Value w21312(const Call& c) { (void)c;     Value p_117176 = c[0]; Value t_117177 = c[1]; Value t285879 = c[2]; if (t285879.undef()) t285879 = Value(object()); Value s2_117178 = t285879; 
Value f3_117179 = TX(16880); Value d_117180 = TX(16881); double br_117181 = (std::sin((num(t_117177) * 1.7)) * 0.006); double ear_117182 = ((Jmod(num(t_117177), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_117178, NM(244), SITE(192938)))) {
{
(void)({ const Value t285880 = p_117176; ({ const Value t285881[] = {glue({TX(16882), Value((0.06 + (0.03 * std::sin((num(t_117177) * 1.6)))))}), Value(0.0), f3_117179, Value(0.035)}; invoke(t285880, NM(473), SITE(192939), t285881, uint32_t(4)); }); });
(void)({ const Value t285882 = p_117176; ({ const Value t285883[] = {TX(16883), f3_117179}; invoke(t285882, NM(473), SITE(192940), t285883, uint32_t(2)); }); });
(void)({ const Value t285884 = p_117176; ({ const Value t285885[] = {Value((-0.03)), Value(0.34), Value(function(w21313, "", 1, {t_117177, f3_117179, d_117180, Value(ear_117182)}, 2))}; invoke(t285884, NM(638), SITE(192941), t285885, uint32_t(3)); }); });
(void)({ const Value t285886 = p_117176; ({ const Value t285887[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16884), Value(0.0)}; invoke(t285886, NM(61), SITE(192942), t285887, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t285888 = p_117176; ({ const Value t285889[] = {glue({TX(16885), Value((0.2 + br_117181)), TX(4045), Value((0.25 + br_117181)), TX(16886)}), f3_117179}; invoke(t285888, NM(473), SITE(192943), t285889, uint32_t(2)); }); });
for (Walk t285890(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t285890.next();) { const Value t285891 = listOf(t285890.now()); Value a2_117184 = element(t285891, 0.0); Value b_117185 = element(t285891, 1.0);
(void)({ const Value t285892 = p_117176; ({ const Value t285893[] = {listed({listed({a2_117184, add(b_117185, Value(br_117181))}), listed({add(a2_117184, Value(0.015)), Value((num(b_117185) - 0.07))})}), d_117180, Value(0.014)}; invoke(t285892, NM(117), SITE(192944), t285893, uint32_t(3)); }); });
}
(void)({ const Value t285894 = p_117176; ({ const Value t285895[] = {glue({TX(16887), Value(((-0.02) + (truthy(get(s2_117178, NM(2447), SITE(192945))) ? (0.02 * std::sin((num(t_117177) * 9.0))) : 0.0))), TX(16888)}), Value(0.0), f3_117179, Value(0.045)}; invoke(t285894, NM(473), SITE(192946), t285895, uint32_t(4)); }); });
(void)({ const Value t285896 = p_117176; ({ const Value t285897[] = {TX(16889), Value(0.0), TX(16884), Value(0.045)}; invoke(t285896, NM(473), SITE(192947), t285897, uint32_t(4)); }); });
(void)({ const Value t285898 = p_117176; ({ const Value t285899[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_117178, NM(145), SITE(192948))) ? 0.07 : 0.0))), Value(function(w21314, "", 1, {t_117177, f3_117179, d_117180, s2_117178, Value(ear_117182)}, 2))}; invoke(t285898, NM(638), SITE(192949), t285899, uint32_t(3)); }); });
return undefined;
}
// function 179237
Value w21332(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117242 = c.fn->held_()[0]; const Value G23_117241 = c.fn->held_()[1];  Value p2_117250 = c[0]; 
(void)({ const Value t286078 = p2_117250; ({ const Value t286079[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t286078, NM(239), SITE(193045), t286079, uint32_t(3)); }); });
(void)({ const Value t286080[] = {p2_117250, add(up6_117242, get(G23_117241, NM(813), SITE(193046)))}; call(G.stand2_2442, undefined, t286080, uint32_t(2)); });
return undefined;
}
// handchain 179557
Value w21392(const Call& c) { (void)c;     Value x_117425 = c[0]; Value a2_117426 = c[1]; Value t_117427 = c[2]; 
return Value(function(w21393, "", 1, {t_117427, x_117425, a2_117426}, 2));
}
// function 179640
Value w21404(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117449 = c[0]; 
const Value t286489 = c2_117449; needObject(t286489); Value P15_117450 = get(t286489, NM(892), SITE(193401)); Value w_117451 = ({ const Value t286490[] = {TX(3160), get(P15_117450, NM(690), SITE(193402))}; construct(G.Way2_6083, t286490, uint32_t(2)); });
(void)({ const Value t286513 = ({ const Value t286511 = ({ const Value t286509 = ({ const Value t286507 = ({ const Value t286505 = ({ const Value t286503 = ({ const Value t286501 = ({ const Value t286499 = ({ const Value t286497 = ({ const Value t286495 = ({ const Value t286493 = ({ const Value t286491 = w_117451; ({ const Value t286492[] = {Value((-1.0))}; invoke(t286491, NM(169), SITE(193403), t286492, uint32_t(1)); }); }); ({ const Value t286494[] = {TX(117), Value(1.6)}; invoke(t286493, NM(1140), SITE(193404), t286494, uint32_t(2)); }); }); ({ const Value t286496[] = {Value(1.0)}; invoke(t286495, NM(169), SITE(193405), t286496, uint32_t(1)); }); }); ({ const Value t286498[] = {TX(1446), Value(1.2)}; invoke(t286497, NM(1140), SITE(193406), t286498, uint32_t(2)); }); }); ({ const Value t286500[] = {Value((num(get(P15_117450, NM(186), SITE(193407))) - 0.8)), Value(1.0)}; invoke(t286499, NM(1136), SITE(193408), t286500, uint32_t(2)); }); }); ({ const Value t286502[] = {Value(1.0)}; invoke(t286501, NM(169), SITE(193409), t286502, uint32_t(1)); }); }); ({ const Value t286504[] = {TX(1238), Value(1.8)}; invoke(t286503, NM(1140), SITE(193410), t286504, uint32_t(2)); }); }); ({ const Value t286506[] = {TX(1386), Value(1.4)}; invoke(t286505, NM(1140), SITE(193411), t286506, uint32_t(2)); }); }); ({ const Value t286508[] = {TX(1446), Value(1.2)}; invoke(t286507, NM(1140), SITE(193412), t286508, uint32_t(2)); }); }); ({ const Value t286510[] = {TX(1241), Value(1.6)}; invoke(t286509, NM(1140), SITE(193413), t286510, uint32_t(2)); }); }); ({ const Value t286512[] = {get(P15_117450, NM(690), SITE(193414)), Value(1.0)}; invoke(t286511, NM(1136), SITE(193415), t286512, uint32_t(2)); }); }); invoke(t286513, NM(101), SITE(193416), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117451, NM(174), SITE(193417)), listed({listed({Value((num(get(w_117451, NM(174), SITE(193418))) - 5.6)), TX(3160), TX(16956)})}), Value(array()), Value(function(w21405, "at", 1, {w_117451}, 2))});
}
// function 179754
Value w21447(const Call& c) { (void)c;     Value c2_117530 = c[0]; 
return Value((less(({ const Value t286774 = get(c2_117530, NM(2136), SITE(193602)); truthy(t286774) ? t286774 : Value(1.0); }), Value(4.0), 0) || less(get(c2_117530, NM(2136), SITE(193603)), Value(18.0), 1)));
}
// function 179814
Value w21493(const Call& c) { (void)c;   const Value h4_117539 = c.fn->held_()[0];  Value n3_117540 = c[0]; 
return ({ const Value t286781[] = {({ const Value t286782 = h4_117539; ({ const Value t286783[] = {n3_117540, add(n3_117540, Value(2.0))}; invoke(t286782, NM(74), SITE(193607), t286783, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193606)), undefined, t286781, uint32_t(2)); });
}
// things18 180321
Value w21526(const Call& c) { (void)c;      
return Value(array());
}
// function 180996
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117818 = c[0]; 
double u_117819 = Jmod((num(get(c2_117818, NM(174), SITE(194218))) * 0.13), 1.0); Value a2_117820 = ({ const Value t287603[] = {Value((num(get(get(c2_117818, NM(892), SITE(194219)), NM(12), SITE(194220))) - 0.1)), add(get(get(c2_117818, NM(892), SITE(194221)), NM(12), SITE(194222)), Value(0.9)), Value(((u_117819 < 0.7) ? (u_117819 / 0.7) : 1.0))}; call(G.mix23_6190, undefined, t287603, uint32_t(3)); });
if ((!equal(get(get(c2_117818, NM(103), SITE(194223)), NM(1468), SITE(194224)), TX(4370)) && !equal(get(get(c2_117818, NM(103), SITE(194225)), NM(1468), SITE(194226)), TX(4373)))) {
return undefined;
}
(void)({ const Value t287604 = get(c2_117818, NM(124), SITE(194227)); ({ const Value t287605[] = {({ const Value t287606 = c2_117818; ({ const Value t287607[] = {a2_117820}; invoke(t287606, NM(481), SITE(194228), t287607, uint32_t(1)); }); }), Value(({ Value t287609 = get(get(c2_117818, NM(806), SITE(194229)), NM(8), SITE(194230)); (num(t287609) - ({ double t287608 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117818, NM(174), SITE(194231))) * 2.0)))) * ((u_117819 < 0.7) ? 1.0 : 0.0))); (t287608 * num(get(get(c2_117818, NM(806), SITE(194232)), NM(152), SITE(194233)))); })); })), Value(function(w21601, "", 1, {c2_117818, Value(u_117819)}, 2))}; invoke(t287604, NM(81), SITE(194234), t287605, uint32_t(3)); }); });
return undefined;
}
// function 183585
Value w21918(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118673 = c[0]; 
const Value t289699 = c2_118673; needObject(t289699); Value P15_118674 = get(t289699, NM(892), SITE(195647)); Value g_118675 = ({ const Value t289700[] = {get(c2_118673, NM(1128), SITE(195648)), Value((num(get(P15_118674, NM(12), SITE(195649))) - 0.5))}; construct(G.Way2_6083, t289700, uint32_t(2)); }); Value h4_118676 = ({ const Value t289701[] = {TX(3161), get(P15_118674, NM(690), SITE(195650))}; construct(G.Way2_6083, t289701, uint32_t(2)); }); Value a2_118677 = get(P15_118674, NM(4426), SITE(195651));
(void)({ const Value t289704 = ({ const Value t289702 = g_118675; ({ const Value t289703[] = {a2_118677, Value(1.35)}; invoke(t289702, NM(1136), SITE(195652), t289703, uint32_t(2)); }); }); ({ const Value t289705[] = {Value(1.0)}; invoke(t289704, NM(169), SITE(195653), t289705, uint32_t(1)); }); });
Value t0_118678 = get(g_118675, NM(174), SITE(195654));
(void)({ const Value t289714 = ({ const Value t289712 = ({ const Value t289710 = ({ const Value t289708 = ({ const Value t289706 = g_118675; ({ const Value t289707[] = {TX(635), Value(3.0)}; invoke(t289706, NM(1140), SITE(195655), t289707, uint32_t(2)); }); }); ({ const Value t289709[] = {TX(1386), Value(0.8)}; invoke(t289708, NM(1140), SITE(195656), t289709, uint32_t(2)); }); }); ({ const Value t289711[] = {TX(1199), Value(3.0)}; invoke(t289710, NM(1140), SITE(195657), t289711, uint32_t(2)); }); }); ({ const Value t289713[] = {Value((num(get(P15_118674, NM(12), SITE(195658))) - 0.5)), Value(1.35)}; invoke(t289712, NM(1136), SITE(195659), t289713, uint32_t(2)); }); }); ({ const Value t289715[] = {Value(1.0)}; invoke(t289714, NM(101), SITE(195660), t289715, uint32_t(1)); }); });
(void)({ const Value t289724 = ({ const Value t289722 = ({ const Value t289720 = ({ const Value t289718 = ({ const Value t289716 = h4_118676; ({ const Value t289717[] = {Value((num(t0_118678) - 0.3))}; invoke(t289716, NM(1151), SITE(195661), t289717, uint32_t(1)); }); }); ({ const Value t289719[] = {Value((-1.0))}; invoke(t289718, NM(169), SITE(195662), t289719, uint32_t(1)); }); }); ({ const Value t289721[] = {TX(1400), Value(3.0)}; invoke(t289720, NM(1140), SITE(195663), t289721, uint32_t(2)); }); }); ({ const Value t289723[] = {TX(1380), Value(4.2), made(SHAPE(185), {TX(4621), TX(881)})}; invoke(t289722, NM(1140), SITE(195664), t289723, uint32_t(3)); }); }); invoke(t289724, NM(101), SITE(195665), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t289725[] = {g_118675, h4_118676}; call(G.long2_6330, undefined, t289725, uint32_t(2)); }), listed({listed({add(t0_118678, Value(0.2)), TX(3637), TX(17265)}), listed({add(t0_118678, Value(3.2)), TX(3161), TX(17290)})}), Value(array()), Value(function(w21919, "at", 1, {h4_118676, g_118675}, 2))});
}
// db4 184024
Value w21994(const Call& c) { (void)c;     Value v_118859 = c[0]; 
return Value(Jpow(10.0, (num(v_118859) / 20.0)));
}
// function 184522
Value w22053(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_119030 = c[0]; 
return Value(({ Value t290830 = element(l_119030, 1.0); !equal(t290830, ({ const Value t290829[] = {get(self, NM(647), SITE(196704))}; call(G.HOST_6373, undefined, t290829, uint32_t(1)); })); }));
}
// touch3 184769
Value w22097(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_119134 = c.fn->held_()[0];  Value id_119137 = c[0]; 
Value u_119138 = element(get(self, NM(1447), SITE(197256)), id_119137);
return Value((truthy(u_119138) ? (num(t_119134) - num(get(u_119138, NM(81), SITE(197257)))) : 99.0));
}
// rooms 185138
Value w22170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now5_119361 = ({ const Value t292061 = get(self, NM(1193), SITE(197931)); truthy(t292061) ? t292061 : get(self, NM(647), SITE(197932)); });
return glue({TX(17351), ({ const Value t292066 = ({ const Value t292064 = ({ const Value t292062 = global(NM(50), SITE(197933)); ({ const Value t292063[] = {G.ROOM17_6371}; invoke(t292062, NM(112), SITE(197934), t292063, uint32_t(1)); }); }); ({ const Value t292065[] = {Value(function(w22171, "", 1, {now5_119361, self}, 2))}; invoke(t292064, NM(16), SITE(197935), t292065, uint32_t(1)); }); }); ({ const Value t292067[] = {TX(2)}; invoke(t292066, NM(17), SITE(197936), t292067, uint32_t(1)); }); }), TX(2849)});
}
// cam 186399
Value w22366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119993 = c[0]; 
Value l_119994 = ({ const Value t293471 = G.lot3_6479; ({ const Value t293472[] = {c2_119993}; invoke(t293471, NM(1037), SITE(198908), t293472, uint32_t(1)); }); }); Value e_119995 = ({ const Value t293473 = G.lot3_6479; ({ const Value t293474[] = {l_119994}; invoke(t293473, NM(101), SITE(198909), t293474, uint32_t(1)); }); }); double f3_119996 = Jmin(1.0, ({ Value t293475 = get(c2_119993, NM(296), SITE(198910)); (num(t293475) / num(add(e_119995, Value(2.4)))); }));
if (truthy(get(c2_119993, NM(433), SITE(198911)))) {
return made(SHAPE(288), {Value((num(e_119995) / 2.0)), Value(f3_119996)});
}
Value at19_119997 = ({ const Value t293476 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t293477[] = {Value(function(w22367, "", 2, {l_119994, c2_119993}, 2)), Value(0.0)}; invoke(t293476, NM(132), SITE(198912), t293477, uint32_t(2)); }); }); Value u_119998 = ({ const Value t293478[] = {get(c2_119993, NM(174), SITE(198913)), Value((G.SIGN3_6477 + 0.1)), Value((G.SIGN3_6477 + 1.9))}; call(G.st3_6442, undefined, t293478, uint32_t(3)); }); double z_119999 = Jmax(0.6, f3_119996);
return made(SHAPE(288), {({ const Value t293479[] = {at19_119997, ({ const Value t293480[] = {Value((num(get(element(l_119994, 3.0), NM(302), SITE(198914))) - 0.6)), Value(0.0), e_119995}; call(G.clamp60_6439, undefined, t293480, uint32_t(3)); }), u_119998}; call(G.mix31_6440, undefined, t293479, uint32_t(3)); }), ({ const Value t293481[] = {Value(1.0), Value(z_119999), u_119998}; call(G.mix31_6440, undefined, t293481, uint32_t(3)); })});
}
// function 186756
Value w22416(const Call& c) { (void)c;     Value u_120183 = c[0]; 
return listed({Value(({ double t294019 = ((-0.046) + (num(u_120183) * 0.078)); (t294019 + (0.007 * std::sin((num(u_120183) * 31.0)))); })), Value(({ double t294022 = (0.0025 + ({ double t294021 = ({ double t294020 = (0.011 * (1.0 - (0.55 * num(u_120183)))); (t294020 + (less(u_120183, Value(0.16), 0) ? 0.008 : 0.0)); }); (t294021 * std::sin(((num(u_120183) * 31.0) + 1.2))); })); (t294022 + (0.004 * std::sin((num(u_120183) * 9.0)))); }))});
}
// taken 186837
Value w22428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120205 = c[0]; 
(void)({ const Value t294131 = null; set(self, NM(1435), t294131, SITE(199348)); t294131; });
(void)({ const Value t294132 = self; invoke(t294132, NM(2349), SITE(199349), nullptr, uint32_t(0)); });
(void)({ Value t294134; t294134 = ({ const Value t294135 = self; const Value t294136 = get(t294135, NM(542), SITE(199350)); if (t294136.none()) goto L294133; call(t294136, t294135, nullptr, uint32_t(0)); }); L294133: t294134; });
(void)({ const Value t294137 = null; set(self, NM(542), t294137, SITE(199351)); t294137; });
(void)({ const Value t294138 = self; ({ const Value t294139[] = {id_120205}; invoke(t294138, NM(304), SITE(199352), t294139, uint32_t(1)); }); });
return undefined;
}
// lay 187464
Value w22481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120528 = c[0]; Value z_120529 = c[1]; Value f3_120530 = c[2]; Value t295107 = c[3]; if (t295107.undef()) t295107 = Value(0.0); Value dx_120531 = t295107; Value t295108 = c[4]; if (t295108.undef()) t295108 = Value(0.0); Value dy_120532 = t295108; 
const Value t295109 = self; needObject(t295109); Value x_120533 = get(t295109, NM(7), SITE(200313)); Value L5_120534 = get(t295109, NM(207), SITE(200314)); Value k_120535 = get(L5_120534, NM(152), SITE(200315)); Value cx_120536 = add((equal(Value(kindOf(n3_120528)), TX(1963)) ? element(get(L5_120534, NM(331), SITE(200316)), n3_120528) : element(n3_120528, 0.0)), dx_120531); Value cy_120537 = add((equal(Value(kindOf(n3_120528)), TX(1963)) ? get(L5_120534, NM(330), SITE(200317)) : element(n3_120528, 1.0)), dy_120532); double sh4_120538 = ({ double t295112 = ({ double t295111 = ({ double t295110 = G.F5_6499; (t295110 * ((num(get(self, NM(4), SITE(200318))) / 2.0) - num(cx_120536))); }); (t295111 / Jmax(60.0, (num(cy_120537) - num(get(L5_120534, NM(2706), SITE(200319)))))); }); (t295112 * num(get(L5_120534, NM(245), SITE(200320)))); });
(void)({ const Value t295113 = x_120533; invoke(t295113, NM(35), SITE(200321), nullptr, uint32_t(0)); });
(void)({ const Value t295114 = x_120533; ({ const Value t295115[] = {k_120535, Value(0.0), Value((num(k_120535) * sh4_120538)), Value(({ double t295116 = (-num(k_120535)); (t295116 * G.F5_6499); })), cx_120536, Value((num(cy_120537) - ({ double t295117 = (num(z_120529) * num(k_120535)); (t295117 * G.UP2_6500); })))}; invoke(t295114, NM(1536), SITE(200322), t295115, uint32_t(6)); }); });
(void)({ const Value t295119 = ({ const Value t295118 = TX(225); set(x_120533, NM(325), t295118, SITE(200323)); t295118; }); set(x_120533, NM(303), t295119, SITE(200324)); t295119; });
(void)({ const Value t295120[] = {({ const Value t295121[] = {x_120533, k_120535}; construct(G.Pen5_6492, t295121, uint32_t(2)); })}; call(f3_120530, undefined, t295120, uint32_t(1)); });
(void)({ const Value t295122 = x_120533; invoke(t295122, NM(40), SITE(200325), nullptr, uint32_t(0)); });
return undefined;
}
// function 187603
Value w22517(const Call& c) { (void)c;   const double w_120659 = num(c.fn->held_()[0]); const double h4_120660 = num(c.fn->held_()[1]); const Value col_120689 = c.fn->held_()[2]; const Value more8_120691 = c.fn->held_()[3]; const Value r4_120688 = c.fn->held_()[4];  Value p_120692 = c[0]; 
return ({ const Value t295381 = p_120692; ({ const Value t295382[] = {Value((-0.012)), Value(0.0), Value(function(w22518, "", 1, {Value(w_120659), Value(h4_120660), col_120689, more8_120691}, 2)), r4_120688}; invoke(t295381, NM(638), SITE(200459), t295382, uint32_t(4)); }); });
}
// at19 188284
Value f22608(Value c2_120974, Value f3_120975, double g_120966, double w_120964, double h4_120965) { Globals& G = *now_; 
return ({ const Value t296233 = ({ const Value t296230[] = {({ const Value t296231 = c2_120974; ({ const Value t296232[] = {TX(20)}; invoke(t296231, NM(43), SITE(201073), t296232, uint32_t(1)); }); }), Value(g_120966)}; construct(G.Pen7_6543, t296230, uint32_t(2)); }); ({ const Value t296234[] = {Value((w_120964 / 2.0)), Value((h4_120965 - (G.DOWN3_6552 * g_120966))), f3_120975}; invoke(t296233, NM(81), SITE(201074), t296234, uint32_t(3)); }); });
}
// rain 188530
Value w22641(const Call& c) { Globals& G = *now_; (void)c;     Value p_121149 = c[0]; Value t_121150 = c[1]; Value w_121151 = c[2]; Value h4_121152 = c[3]; Value n3_121153 = c[4]; Value t296560 = c[5]; if (t296560.undef()) t296560 = Value(0.0); Value seed2_121154 = t296560; 
Value x_121155 = get(p_121149, NM(7), SITE(201294));
(void)({ const Value t296561 = TX(17837); set(x_121155, NM(289), t296561, SITE(201295)); t296561; });
(void)({ const Value t296564 = ({ const Value t296562 = p_121149; ({ const Value t296563[] = {Value(0.011)}; invoke(t296562, NM(4), SITE(201296), t296563, uint32_t(1)); }); }); set(x_121155, NM(290), t296564, SITE(201297)); t296564; });
(void)({ const Value t296565 = x_121155; invoke(t296565, NM(119), SITE(201298), nullptr, uint32_t(0)); });
{ double i_121156 = 0.0;
for (; less(Value(i_121156), n3_121153, 0); (i_121156 = (i_121156 + 1.0))) {
{
const Value t296567 = listOf(f380(t_121150, Value(1.5), Value(i_121156), seed2_121154)); Value u_121157 = element(t296567, 0.0); Value r4_121158 = element(t296567, 1.0); double a2_121159 = ({ Value t296569 = ({ const Value t296568[] = {Value(1.0)}; call(r4_121158, undefined, t296568, uint32_t(1)); }); (num(t296569) * num(add(w_121151, Value(0.5)))); }); Value y_121160 = ({ const Value t296570[] = {add(h4_121152, Value(0.2)), Value(((-0.3) * num(({ const Value t296571[] = {Value(2.0)}; call(r4_121158, undefined, t296571, uint32_t(1)); })))), u_121157}; call(G.mix37_6569, undefined, t296570, uint32_t(3)); });
(void)({ const Value t296572 = x_121155; ({ const Value t296573[] = {Value(a2_121159), y_121160}; invoke(t296572, NM(326), SITE(201299), t296573, uint32_t(2)); }); });
(void)({ const Value t296574 = x_121155; ({ const Value t296575[] = {Value((a2_121159 - 0.035)), ({ Value t296577 = add(y_121160, Value(0.17)); add(t296577, Value((0.08 * num(({ const Value t296576[] = {Value(3.0)}; call(r4_121158, undefined, t296576, uint32_t(1)); }))))); })}; invoke(t296574, NM(276), SITE(201300), t296575, uint32_t(2)); }); });
}
} }
(void)({ const Value t296578 = x_121155; invoke(t296578, NM(291), SITE(201301), nullptr, uint32_t(0)); });
return undefined;
}
// heardshop 188950
Value w22700(const Call& c) { (void)c;     Value q2_121390 = c[0]; 
return made(SHAPE(3099), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4714), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3140), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1143), Value((-3.0)), Value(0.3)})}), Value(function(w22701, "back", 3, {}, 2)), Value(function(w22704, "live", 2, {q2_121390}, 2))});
}
// live 189109
Value w22731(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121462 = c.fn->held_()[0];  Value p_121469 = c[0]; Value t_121470 = c[1]; 
return ({ const Value t297307 = p_121469; ({ const Value t297308[] = {({ const Value t297309[] = {Value(0.72), Value(0.56), ({ const Value t297310[] = {t_121470, Value(1.15), Value(2.1)}; call(G.st5_6524, undefined, t297310, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297309, uint32_t(3)); }), Value(0.045), Value(function(w22732, "", 1, {q2_121462}, 2)), Value(0.05)}; invoke(t297307, NM(638), SITE(201583), t297308, uint32_t(4)); }); });
}
// box 189355
Value w22768(const Call& c) { (void)c;     Value q2_121569 = c[0]; 
return made(SHAPE(3099), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(927), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4247), Value((-10.0)), Value(0.2)})}), Value(function(w22769, "back", 3, {}, 2)), Value(function(w22773, "live", 2, {}, 2))});
}
// function 189757
Value w22837(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121737 = c[0]; 
(void)({ const Value t298167 = p2_121737; ({ const Value t298168[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t298167, NM(239), SITE(201903), t298168, uint32_t(4)); }); });
(void)({ const Value t298169 = p2_121737; ({ const Value t298170[] = {Value(0.0), Value(0.0), Value(0.058), TX(4383), G.INK21_6567, Value(0.004)}; invoke(t298169, NM(171), SITE(201904), t298170, uint32_t(6)); }); });
(void)({ const Value t298171 = p2_121737; ({ const Value t298172[] = {Value(0.0), Value(0.0), Value(0.047), TX(18069), G.INK21_6567, Value(0.002)}; invoke(t298171, NM(171), SITE(201905), t298172, uint32_t(6)); }); });
(void)({ const Value t298173 = p2_121737; ({ const Value t298174[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4383), Value(0.013)}; invoke(t298173, NM(275), SITE(201906), t298174, uint32_t(7)); }); });
(void)({ const Value t298175 = p2_121737; ({ const Value t298176[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18070), Value(0.004)}; invoke(t298175, NM(275), SITE(201907), t298176, uint32_t(7)); }); });
return undefined;
}
// fence 190784
Value w22979(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122212 = c[0]; 
Value n3_122213 = ({ const Value t299340 = ({ Value t299338; t299338 = ({ const Value t299339 = get(q2_122212, NM(267), SITE(202539)); if (t299339.none()) goto L299337; get(t299339, NM(126), SITE(202540)); }); L299337: t299338; }); truthy(t299340) ? t299340 : Value(3.0); }); bool late3_122214 = less(n3_122213, Value(14.0), 3);
return ({ const Value t299341[] = {({ Obj* t299342 = object(3); t299342->put(NM(584), Value(!truthy(({ const Value t299347 = ({ Value t299344; t299344 = ({ const Value t299346 = ({ const Value t299345 = get(q2_122212, NM(267), SITE(202541)); if (t299345.none()) goto L299343; get(t299345, NM(116), SITE(202542)); }); if (t299346.none()) goto L299343; get(t299346, NM(100), SITE(202543)); }); L299343: t299344; }); !truthy(t299347) ? t299347 : Value(less(n3_122213, Value(10.0), 1)); })))); copyInto(t299342, (late3_122214 ? made(SHAPE(3146), {listed({TX(18273), TX(18274)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t299342->put(NM(780), (less(n3_122213, Value(6.0), 0) ? Value(function(w22980, "", 2, {}, 2)) : Value(0.0))); Value{t299342}; })}; call(G.FENCE2_6660, undefined, t299341, uint32_t(1)); });
}
// dotnear 191777
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122700 = c[0]; 
return ({ const Value t300722[] = {Value(1.7), Value(0.0), Value(function(w23156, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4898), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23157, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300722, uint32_t(4)); });
}
// function 191827
Value w23169(const Call& c) { Globals& G = *now_; (void)c;     Value p_122740 = c[0]; Value w_122741 = c[1]; Value h4_122742 = c[2]; Value q3_122743 = c[3]; 
(void)({ const Value t300811[] = {p_122740, w_122741, h4_122742, ({ Obj* t300812 = object(4); copyInto(t300812, G.NIGHTFIELD_6664); t300812->put(NM(8), Value(0.62)); t300812->put(NM(152), Value(0.34)); t300812->put(NM(670), Value(0.0)); Value{t300812}; })}; call(G.FAR15_6674, undefined, t300811, uint32_t(4)); });
Value f3_122744 = ({ const Value t300816 = ({ Value t300814; t300814 = ({ const Value t300815 = get(q3_122743, NM(267), SITE(203187)); if (t300815.none()) goto L300813; get(t300815, NM(116), SITE(203188)); }); L300813: t300814; }); truthy(t300816) ? t300816 : Value(object()); });
(void)({ const Value t300817[] = {p_122740, w_122741, Value((num(h4_122742) * 0.5)), TX(18529), TX(18530), Value(110.0), Value(0.2)}; call(G.grass2_6630, undefined, t300817, uint32_t(7)); });
if (truthy(get(f3_122744, NM(100), SITE(203189)))) {
{
(void)({ const Value t300818[] = {p_122740, Value((-0.1)), Value(0.5), Value((num(h4_122742) * 0.34)), Value(object())}; call(G.rail2_6635, undefined, t300818, uint32_t(5)); });
(void)({ const Value t300819 = p_122740; ({ const Value t300820[] = {glue({TX(18531), Value(((num(h4_122742) * 0.34) + 0.34)), TX(18532), Value(((num(h4_122742) * 0.34) + 0.2)), TX(18533), Value(((num(h4_122742) * 0.34) + 0.34)), TX(1829), Value(((num(h4_122742) * 0.34) + 0.64)), TX(18532), Value(((num(h4_122742) * 0.34) + 0.5)), TX(4739), Value(((num(h4_122742) * 0.34) + 0.64)), TX(4008)}), ({ const Value t300821 = p_122740; ({ const Value t300822[] = {Value(0.0), Value(((num(h4_122742) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_122742) * 0.34) + 0.64)), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}; invoke(t300821, NM(127), SITE(203190), t300822, uint32_t(7)); }); }), G.INK22_6622, Value(0.004)}; invoke(t300819, NM(473), SITE(203191), t300820, uint32_t(4)); }); });
(void)({ const Value t300823[] = {p_122740, Value(1.5), Value(2.1), Value((num(h4_122742) * 0.34)), Value(object())}; call(G.rail2_6635, undefined, t300823, uint32_t(5)); });
}
} else {
{
(void)({ const Value t300824[] = {p_122740, Value((-0.1)), Value(0.4), Value((num(h4_122742) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t300824, uint32_t(5)); });
(void)({ const Value t300825 = p_122740; ({ const Value t300826[] = {Value(0.4), Value(((num(h4_122742) * 0.34) + 0.5)), Value(function(w23170, "", 1, {}, 2)), Value((-0.8))}; invoke(t300825, NM(638), SITE(203192), t300826, uint32_t(4)); }); });
(void)({ const Value t300827[] = {p_122740, Value(1.72), Value(2.1), Value((num(h4_122742) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t300827, uint32_t(5)); });
}
}
return undefined;
}
// live 191964
Value w23201(const Call& c) { Globals& G = *now_; (void)c;     Value p_122835 = c[0]; Value t_122836 = c[1]; Value q3_122837 = c[2]; 
double y_122838 = (num(get(q3_122837, NM(552), SITE(203295))) / 2.0);
{ double i_122839 = 0.0;
for (; (i_122839 < 16.0); (i_122839 = (i_122839 + 1.0))) {
{
double a2_122840 = ((-0.04) + (i_122839 * 0.062)); double b_122841 = (((y_122838 + 0.22) + (0.012 * num(({ const Value t301031[] = {Value((i_122839 * 1.7))}; call(G.sin12_6625, undefined, t301031, uint32_t(1)); })))) - (((a2_122840 > 0.4) && (a2_122840 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t301032 = p_122835; ({ const Value t301033[] = {Value(a2_122840), Value(b_122841), Value(0.036), Value((truthy(Jmod(i_122839, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6622, Value(0.013)}; invoke(t301032, NM(472), SITE(203296), t301033, uint32_t(7)); }); });
(void)({ const Value t301034 = p_122835; ({ const Value t301035[] = {Value(a2_122840), Value(b_122841), Value(0.036), Value((truthy(Jmod(i_122839, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4354), Value(0.008)}; invoke(t301034, NM(472), SITE(203297), t301035, uint32_t(7)); }); });
}
} }
(void)({ double t301038 = (0.72 - (0.02 * num(({ const Value t301036[] = {q3_122837, t_122836, Value(0.4), Value(1.2)}; call(G.since2_6671, undefined, t301036, uint32_t(4)); })))); f6788(p_122835, TX(929), Value(t301038), Value((y_122838 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t301037 = object(2); copyInto(t301037, get(G.CUFF_6675, NM(4342), SITE(203298))); t301037->put(NM(370), Value((-1.0))); Value{t301037}; })); });
(void)({ const Value t301039 = p_122835; ({ const Value t301040[] = {Value((0.18 + (0.02 * num(({ const Value t301041[] = {Value((num(t_122836) * 0.4))}; call(G.sin12_6625, undefined, t301041, uint32_t(1)); }))))), Value((y_122838 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t301039, NM(472), SITE(203299), t301040, uint32_t(6)); }); });
return undefined;
}
// teonear 192012
Value w23210(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122868 = c[0]; 
return ({ const Value t301096[] = {Value(1.7), Value(0.0), Value(function(w23211, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4710), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18365), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23212, "live", 3, {}, 2)), Value(function(w23214, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301096, uint32_t(4)); });
}
// function 192117
Value w23229(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122933 = c[0]; 
return ({ const Value t301272 = p2_122933; ({ const Value t301273[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t301272, NM(472), SITE(203412), t301273, uint32_t(7)); }); });
}
// act 192411
Value w23292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123100 = c[0]; Value t_123101 = c[1]; Value who3_123102 = c[2]; Value a2_123103 = c[3]; Value t301671 = c[4]; if (t301671.undef()) t301671 = Value(object()); Value o_123104 = t301671; Value t301672 = c[5]; if (t301672.undef()) t301672 = Value(0.0); Value y_123105 = t301672; 
if ((!truthy(get(o_123104, NM(1833), SITE(203645))) && !truthy(({ const Value t301673 = self; ({ const Value t301674[] = {who3_123102}; invoke(t301673, NM(84), SITE(203646), t301674, uint32_t(1)); }); })))) {
return null;
}
Value on14_123106 = ({ const Value t301675 = self; ({ const Value t301676[] = {who3_123102, t_123101}; invoke(t301675, NM(2515), SITE(203647), t301676, uint32_t(2)); }); });
Value x_123107 = a2_123103; Value go4_123108 = Value(object());
if (truthy(({ const bool t301682 = ({ Value t301677 = get(o_123104, NM(1771), SITE(203648)); !equal(t301677, ({ 0.0; undefined; })); }); !t301682 ? Value(t301682) : ({ Value t301679; t301679 = ({ const Value t301680 = get(self, NM(504), SITE(203649)); if (t301680.none()) goto L301678; ({ const Value t301681[] = {who3_123102}; invoke(t301680, NM(84), SITE(203650), t301681, uint32_t(1)); }); }); L301678: t301679; }); }))) {
} else {
if ((({ Value t301683 = get(o_123104, NM(1771), SITE(203651)); !equal(t301683, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(778), SITE(203652))))) {
{
Value f3_123113 = element(get(self, NM(177), SITE(203653)), who3_123102);
if (equal(f3_123113, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(757), SITE(203654)))) {
{
Value u_123114 = ({ const Value t301684[] = {Value(((num(t_123101) - num(f3_123113)) / 2.2))}; call(G.clamp65_6623, undefined, t301684, uint32_t(1)); }); double v_123115 = (1.0 - Jpow((1.0 - num(u_123114)), 2.0));
(void)(x_123107 = ({ const Value t301685[] = {get(o_123104, NM(1771), SITE(203655)), a2_123103, Value(v_123115)}; call(G.mix38_6624, undefined, t301685, uint32_t(3)); }));
if ((less(u_123114, Value(1.0), 0) && !truthy(get(o_123104, NM(818), SITE(203656))))) {
(void)(go4_123108 = made(SHAPE(3224), {Value(({ double t301686 = (num(x_123107) * 4.8); (t301686 * Jsign((num(a2_123103) - num(get(o_123104, NM(1771), SITE(203657)))))); })), Value((truthy(get(o_123104, NM(84), SITE(203658))) ? 1.0 : 0.0)), Value(Jsign((num(a2_123103) - num(get(o_123104, NM(1771), SITE(203659))))))}));
}
}
}
}
} else {
if (({ Value t301687 = get(o_123104, NM(1771), SITE(203660)); !equal(t301687, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_123109 = ({ Value t301689; t301689 = ({ const Value t301690 = get(self, NM(4482), SITE(203661)); if (t301690.none()) goto L301688; element(t301690, who3_123102); }); L301688: t301689; }); Value own9_123110 = element(G.DOES_6686, does_123109); Value pose4_123111 = (truthy(does_123109) ? ({ const Value t301694 = ({ Value t301692; t301692 = ({ const Value t301693 = own9_123110; if (t301693.none()) goto L301691; get(t301693, NM(361), SITE(203662)); }); L301691: t301692; }); truthy(t301694) ? t301694 : does_123109; }) : (truthy(on14_123106) ? ({ const Value t301697 = ({ const Value t301696 = get(o_123104, NM(1182), SITE(203663)); truthy(t301696) ? t301696 : ({ Value t301695 = G.SAY7_6685; element(t301695, get(o_123104, NM(361), SITE(203664))); }); }); truthy(t301697) ? t301697 : (truthy(get(o_123104, NM(818), SITE(203665))) ? TX(1468) : TX(635)); }) : get(o_123104, NM(361), SITE(203666)))); Value q2_123112 = ({ Obj* t301698 = object(7); copyInto(t301698, ({ const Value t301699[] = {who3_123102}; call(G.LOOK9_6629, undefined, t301699, uint32_t(1)); })); copyInto(t301698, o_123104); copyInto(t301698, (truthy(get(o_123104, NM(310), SITE(203667))) ? made(SHAPE(3225), {Value(0.0), TX(18640), Value(0.0)}) : Value(0.0))); t301698->put(NM(361), pose4_123111); t301698->put(NM(174), add(t_123101, Value((num(lengthOf(who3_123102, SITE(203668))) * 1.7)))); copyInto(t301698, own9_123110); copyInto(t301698, go4_123108); Value{t301698}; });
if (truthy(({ const Value t301700 = on14_123106; !truthy(t301700) ? t301700 : Value(equal(get(o_123104, NM(361), SITE(203669)), TX(1467))); }))) {
(void)({ const double t301701 = 0.0; set(q2_123112, NM(84), Value(t301701), SITE(203670)); t301701; });
}
if (truthy(get(o_123104, NM(1507), SITE(203671)))) {
(void)({ const Value t301702 = p_123100; ({ const Value t301703[] = {x_123107, Value(0.3), Value(0.3), Value(0.04)}; invoke(t301702, NM(239), SITE(203672), t301703, uint32_t(4)); }); });
}
(void)({ const Value t301704[] = {p_123100, x_123107, who3_123102, q2_123112, ({ const Value t301705 = y_123105; truthy(t301705) ? t301705 : Value((truthy(get(o_123104, NM(1507), SITE(203673))) ? 0.001 : 0.0)); })}; call(G.man2_6577, undefined, t301704, uint32_t(5)); });
if (truthy(get(o_123104, NM(310), SITE(203674)))) {
(void)({ const Value t301706[] = {p_123100, x_123107, y_123105, Value(function(w23293, "", 2, {o_123104}, 2))}; call(G.px2_6449, undefined, t301706, uint32_t(4)); });
}
return x_123107;
}
// function 192673
Value w23323(const Call& c) { (void)c;   const Value k_123198 = c.fn->held_()[0];  Value c3_123200 = c[0]; 
return Value(equal(get(c3_123200, NM(152), SITE(204093)), k_123198));
}
// told 192812
Value w23355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_123282 = c[0]; 
return (truthy(b_123282) ? glue({TX(18686), ({ const Value t302294 = ({ const Value t302292 = get(b_123282, NM(117), SITE(204295)); ({ const Value t302293[] = {Value(function(w23356, "", 2, {b_123282, self}, 2))}; invoke(t302292, NM(16), SITE(204296), t302293, uint32_t(1)); }); }); ({ const Value t302295[] = {TX(2)}; invoke(t302294, NM(17), SITE(204297), t302295, uint32_t(1)); }); }), TX(2849)}) : TX(2));
}
// sitters 193142
Value w23413(const Call& c) { Globals& G = *now_; (void)c;     Value p_123540 = c[0]; Value w_123541 = c[1]; Value t_123542 = c[2]; Value E2_123543 = c[3]; Value clap_123544 = c[4]; 
{ Box* i_123545 = box(Value(0.0));
for (bool t302892 = false;; t302892 = true) { if (t302892) { i_123545 = box(i_123545->v); (i_123545->v = Value((num(i_123545->v) + 1.0)));
 } if (!less(i_123545->v, Value(5.0), 0)) break;
{
double a2_123546 = ({ double t302893 = (num(w_123541) * 0.4); (t302893 + (num(i_123545->v) * 0.92)); });
(void)({ const Value t302894 = p_123540; ({ const Value t302895[] = {Value(a2_123546), Value((G.FAR16_6711 - 0.02)), Value(function(w23414, "", 1, {Value(reinterpret_cast<uint64_t>(i_123545), 0), t_123542, clap_123544}, 2)), Value(0.0), Value(0.78)}; invoke(t302894, NM(638), SITE(204674), t302895, uint32_t(5)); }); });
}
} }
return undefined;
}
// count 193656
Value w23519(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123794 = c.fn->held_()[0];  Value v_123800 = c[0]; 
Value b_123801 = ({ const Value t303527 = el2_123794; ({ const Value t303528[] = {TX(18907)}; invoke(t303527, NM(2586), SITE(205024), t303528, uint32_t(1)); }); });
if (truthy(b_123801)) {
{
(void)({ const Value t303530 = ({ const Value t303529[] = {v_123800}; call(G.__2_6770, undefined, t303529, uint32_t(1)); }); set(b_123801, NM(109), t303530, SITE(205025)); t303530; });
(void)({ const Value t303531 = get(b_123801, NM(18), SITE(205026)); ({ const Value t303532[] = {TX(18908), Value(less(v_123800, Value(0.0), 0))}; invoke(t303531, NM(19), SITE(205027), t303532, uint32_t(2)); }); });
}
}
return undefined;
}
// function 193900
Value w23552(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123851 = c[0]; 
return Value(({ Value t303883 = get(x_123851, NM(80), SITE(205419)); equal(t303883, get(self, NM(220), SITE(205420))); }));
}
// function 194205
Value w23651(const Call& c) { (void)c;   const Value q2_124061 = c.fn->held_()[0];  Value a2_124064 = c[0]; Value c2_124065 = c[1]; 
return (({ double t304693 = std::fabs((num(get(c2_124065, NM(2306), SITE(206293))) - num(q2_124061))); (t304693 < (std::fabs((num(get(a2_124064, NM(2306), SITE(206294))) - num(q2_124061))) - 1e-9)); }) ? c2_124065 : a2_124064);
}
// curveOf 194566
Value w23754(const Call& c) { Globals& G = *now_; (void)c;     Value i_124279 = c[0]; 
Value t_124280 = ({ const Value t305348[] = {i_124279}; call(G.tuneOf_6818, undefined, t305348, uint32_t(1)); }); Value k_124281 = glue({get(t_124280, NM(2070), SITE(206947)), TX(254), get(t_124280, NM(2007), SITE(206948))});
Value s2_124282 = ({ const Value t305349 = G.store4_5170; ({ const Value t305350[] = {add(TX(14149), i_124279), null}; invoke(t305349, NM(75), SITE(206949), t305350, uint32_t(2)); }); });
return (truthy(({ const Value t305351 = s2_124282; !truthy(t305351) ? t305351 : Value(equal(get(s2_124282, NM(221), SITE(206951)), k_124281)); })) ? get(s2_124282, NM(2066), SITE(206950)) : null);
}
// overHeat 195139
Value w23795(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t305717; t305717 = ({ const Value t305718 = get(G.tour_7129, NM(2540), SITE(207288)); if (t305718.none()) goto L305716; get(t305718, NM(555), SITE(207289)); }); L305716: t305717; })) ? get(G.tour_7129, NM(2540), SITE(207287)) : null);
}
// can5 195354
Value w23812(const Call& c) { (void)c;   const Value out10_124362 = c.fn->held_()[0];   
return Value(!!truthy(out10_124362));
}
// function 195711
Value w23861(const Call& c) { (void)c;     Value c3_124422 = c[0]; 
return Value(equal(get(c3_124422, NM(152), SITE(207711)), TX(5463)));
}
// function 195820
Value w23875(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306263[] = {Value(false)}; call(G.power_6963, undefined, t306263, uint32_t(1)); });
return undefined;
}
// function 196527
Value w24030(const Call& c) { (void)c;     const Value t307086 = listOf(c[0]); Value k_124634 = element(t307086, 0.0); Value n3_124635 = element(t307086, 1.0); 
return listed({k_124634, n3_124635});
}
// room8 197672
Value w24233(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_7031) ? ({ const Value t308200[] = {TX(5361)}; call(G.__6783, undefined, t308200, uint32_t(1)); }) : (truthy(G.sheet9_7036) ? ({ const Value t308203 = ({ const Value t308201 = G.shEl_7038; ({ const Value t308202[] = {TX(5134)}; invoke(t308201, NM(2586), SITE(209533), t308202, uint32_t(1)); }); }); truthy(t308203) ? t308203 : G.shEl_7038; }) : (!truthy(get(G.S43_6810, NM(2558), SITE(209535))) ? ({ const Value t308204[] = {TX(5363)}; call(G.__6783, undefined, t308204, uint32_t(1)); }) : (truthy(call(G.open9_7168, undefined, nullptr, uint32_t(0))) ? ({ const Value t308205[] = {TX(5066)}; call(G.__6783, undefined, t308205, uint32_t(1)); }) : (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? ({ const Value t308206[] = {(equal(get(G.S43_6810, NM(545), SITE(209534)), TX(609)) ? TX(5194) : TX(5195))}; call(G.__6783, undefined, t308206, uint32_t(1)); }) : ({ const Value t308207[] = {TX(5193)}; call(G.__6783, undefined, t308207, uint32_t(1)); }))))));
}
// things20 197673
Value w24234(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308216 = ({ Arr* t308208 = array(2); spread(t308208, ({ const Value t308209 = call(G.room8_7170, undefined, nullptr, uint32_t(0)); ({ const Value t308210[] = {TX(19810)}; invoke(t308209, NM(2590), SITE(209536), t308210, uint32_t(1)); }); })); spread(t308208, (truthy(({ const Value t308215 = ({ const Value t308214 = ({ const Value t308213 = G.sheet9_7036; !truthy(t308213) ? t308213 : Value(!truthy(G.openK_7041)); }); !truthy(t308214) ? t308214 : Value(!truthy(G.hello_7031)); }); !truthy(t308215) ? t308215 : get(G.S43_6810, NM(2558), SITE(209539)); })) ? ({ const Value t308211 = global(NM(5), SITE(209537)); ({ const Value t308212[] = {TX(19811)}; invoke(t308211, NM(2590), SITE(209538), t308212, uint32_t(1)); }); }) : Value(array()))); Value{t308208}; }); ({ const Value t308217[] = {Value(function(w24235, "", 1, {}, 2))}; invoke(t308216, NM(70), SITE(209540), t308217, uint32_t(1)); }); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w133, "traffic.js:438 function"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f484, "germanyview.js:10 timber"}, {(const void*)w484, "germanyview.js:10 timber"},
{(const void*)f487, "germanyview.js:105 dyke"},
{(const void*)f556, "alpsview.js:177 r4"},
{(const void*)f562, "window.js:8 r4"},
{(const void*)w672, "road.js:151 function"},
{(const void*)w754, "road.js:201 function"},
{(const void*)f862, "shadows.js:40 hull4"},
{(const void*)f877, "roadfine.js:36 mirror5"},
{(const void*)f930, "roadcount.js:51 crowd2"},
{(const void*)w1006, "figure.js:207 pretzel"},
{(const void*)f1096, "fauna.js:157 ear"},
{(const void*)w1145, "wildkin.js:18 fill"},
{(const void*)w1195, "stationroom.js:71 r4"},
{(const void*)w1335, "restplace.js:83 function"},
{(const void*)g1417, "stationlocal.js:95 function"}, {(const void*)w1417, "stationlocal.js:95 function"},
{(const void*)g1478, "stationlocal.js:128 function"}, {(const void*)w1478, "stationlocal.js:128 function"},
{(const void*)g1547, "stationwild.js:16 function"}, {(const void*)w1547, "stationwild.js:16 function"},
{(const void*)w1671, "stationwild.js:62 function"},
{(const void*)g1782, "stationmoonrest.js:29 function"}, {(const void*)w1782, "stationmoonrest.js:29 function"},
{(const void*)f1839, "stationmoon.js:11 B14"},
{(const void*)g1876, "stationmoon.js:28 function"}, {(const void*)w1876, "stationmoon.js:28 function"},
{(const void*)w1887, "stationmoon.js:31 function"},
{(const void*)f1963, "roadherd.js:71 pose2"},
{(const void*)w1977, "cloudpaint.js:30 function"},
{(const void*)w2017, "clouds.js:271 function"},
{(const void*)w2030, "weather.js:235 function"},
{(const void*)f2041, "weather.js:262 pace"},
{(const void*)w2228, "roadpaint.js:95 function"},
{(const void*)f2297, "roadview.js:284 lane_"},
{(const void*)f2321, "roadview.js:394 lean_"},
{(const void*)w2367, "roadview.js:476 function"},
{(const void*)w2423, "roadview.js:571 function"},
{(const void*)f2446, "roadview.js:608 w2"},
{(const void*)f2471, "roadview.js:656 dim15"}, {(const void*)w2471, "roadview.js:656 dim15"},
{(const void*)f2492, "roadview.js:726 flush2"},
{(const void*)f2533, "roadview.js:788 laneTxt"}, {(const void*)w2533, "roadview.js:788 laneTxt"},
{(const void*)w2544, "roadview.js:810 function"},
{(const void*)f2554, "roadview.js:829 more8"},
{(const void*)f2614, "roadview.js:213 big4"}, {(const void*)w2614, "roadview.js:213 big4"},
{(const void*)f2636, "roadview.js:293 farAt"},
{(const void*)f2650, "roadview.js:312 clearOf"}, {(const void*)w2650, "roadview.js:312 clearOf"},
{(const void*)f2803, "nevadaview.js:116 faint"},
{(const void*)f2957, "nevadacity.js:130 glitterFronts"}, {(const void*)w2957, "nevadacity.js:130 glitterFronts"},
{(const void*)w2996, "africahouses.js:26 function"},
{(const void*)w3077, "stalls.js:55 function"},
{(const void*)w3150, "asiaview.js:190 function"},
{(const void*)f3164, "asiaview.js:419 under13"},
{(const void*)f3202, "asiaplaces.js:84 tiled"},
{(const void*)f3343, "floridaplaces.js:54 blackwater"},
{(const void*)w3363, "floridaplaces.js:96 function"},
{(const void*)f3467, "mooncity.js:66 dog2"},
{(const void*)w3477, "mooncity.js:84 function"},
{(const void*)w3529, "mooncity.js:129 function"},
{(const void*)f3649, "moonsky.js:56 fb2"},
{(const void*)f3650, "moonsky.js:63 heaven3"}, {(const void*)w3650, "moonsky.js:63 heaven3"},
{(const void*)f3660, "moonlockview.js:37 lockWalls"},
{(const void*)f3750, "dreamview.js:131 rock"},
{(const void*)w3866, "japantokyo.js:138 function"},
{(const void*)w3898, "japantokyo.js:176 function"},
{(const void*)f4014, "japanplaces.js:11 W9"},
{(const void*)f4071, "coarse.js:54 W9"},
{(const void*)w4095, "bridges.js:10 function"},
{(const void*)w4182, "earth.js:85 function"},
{(const void*)f4203, "earth.js:100 G23"}, {(const void*)w4203, "earth.js:100 G23"},
{(const void*)w4272, "stand.js:21 function"},
{(const void*)f4437, "fans.js:32 poly2"},
{(const void*)f4443, "fans.js:50 x"},
{(const void*)f4450, "sites.js:294 bush2"},
{(const void*)f4510, "mend.js:19 side8"},
{(const void*)f4550, "stop.js:18 mine7"},
{(const void*)f4572, "stop.js:87 r4"},
{(const void*)w4644, "form3.js:153 function"},
{(const void*)f4661, "form3.js:117 fan2"},
{(const void*)w4667, "form3.js:127 function"},
{(const void*)f4738, "houses.js:19 land3"},
{(const void*)w4762, "houses.js:42 function"},
{(const void*)w4985, "wetland.js:24 function"},
{(const void*)f5038, "skin.js:26 at19"},
{(const void*)w5086, "solid.js:24 function"},
{(const void*)f5133, "solid.js:68 sunk"},
{(const void*)w5262, "solid.js:157 top"},
{(const void*)f5301, "moonview.js:37 moonPools"},
{(const void*)f5364, "scene.js:200 limb3"},
{(const void*)f5489, "board.js:48 W9"},
{(const void*)w5645, "builder.js:53 function"},
{(const void*)f5705, "story.js:550 scene3"}, {(const void*)w5705, "story.js:550 scene3"},
{(const void*)w5711, "story.js:588 short"},
{(const void*)w5804, "career.js:354 function"},
{(const void*)w5888, "career.js:721 function"},
{(const void*)f5908, "career.js:746 go4"},
{(const void*)f5922, "career.js:788 drop4"},
{(const void*)w5985, "career.js:929 function"},
{(const void*)w6004, "career.js:942 function"},
{(const void*)w6172, "shopollie.js:65 function"},
{(const void*)w6254, "shopdrive.js:40 function"},
{(const void*)w6283, "shophome.js:48 function"},
{(const void*)w6325, "shophome.js:67 function"},
{(const void*)w6328, "shophome.js:68 function"},
{(const void*)w6441, "shopshed.js:219 function"},
{(const void*)w6540, "shoppaint.js:35 function"},
{(const void*)w6595, "shopacts.js:62 function"},
{(const void*)w6702, "shopdeal.js:91 function"},
{(const void*)f6931, "main.js:822 door4"},
{(const void*)w6992, "draw.js:91 peaks"},
{(const void*)w7016, "draw.js:132 function"},
{(const void*)w7062, "draw.js:230 roundel"},
{(const void*)w7101, "draw.js:277 function"},
{(const void*)w7212, "dials2.js:116 back"},
{(const void*)w7239, "dials2.js:193 function"},
{(const void*)f7278, "dials2.js:295 tape2"},
{(const void*)w7390, "dials.js:80 rect"},
{(const void*)w7448, "dials.js:151 water"},
{(const void*)w7512, "dials.js:312 front"},
{(const void*)w7517, "dials.js:318 function"},
{(const void*)w7594, "dials.js:428 function"},
{(const void*)w7720, "clocks.js:153 on"},
{(const void*)w7819, "report.js:17 function"},
{(const void*)w7860, "ready.js:12 function"},
{(const void*)w7880, "noise.js:3 hash"},
{(const void*)w7988, "paint.js:100 worn"},
{(const void*)w8045, "threewheel.js:21 function"},
{(const void*)w8097, "traffic.js:23 drv"},
{(const void*)w8165, "traffic.js:191 back"},
{(const void*)w8343, "traffic.js:505 back"},
{(const void*)w8400, "traffic.js:610 nose"},
{(const void*)w8425, "traffic.js:647 nose"},
{(const void*)w8525, "eight.js:630 bonnet"},
{(const void*)w8582, "bones.js:39 lines"},
{(const void*)w8658, "carart.js:1469 headOf"},
{(const void*)w8708, "young.js:7 curve"},
{(const void*)w8801, "young.js:665 draw"},
{(const void*)w8929, "icons.js:7 el"},
{(const void*)f9037, "cars3.js:216 p"},
{(const void*)w9060, "cars3.js:440 bonnet"},
{(const void*)w9067, "cars2.js:38 front"},
{(const void*)w9076, "cars2.js:147 rear"},
{(const void*)w9079, "cars2.js:167 front"},
{(const void*)w9099, "cars2.js:355 front"},
{(const void*)w9254, "room.js:49 pillar"},
{(const void*)w9307, "eight.js:57 door"},
{(const void*)w9308, "eight.js:66 door"},
{(const void*)w9365, "blades.js:31 function"},
{(const void*)w9391, "flow.js:21 to"},
{(const void*)w9419, "form.js:37 beginPath"},
{(const void*)w9443, "form.js:55 plain2"},
{(const void*)w9466, "water.js:86 near"},
{(const void*)w9557, "germanydom.js:6 matAt"},
{(const void*)w9617, "slabs.js:34 rimOf"},
{(const void*)w9629, "peoples.js:21 id"},
{(const void*)f9713, "germanystation.js:38 face7"},
{(const void*)w9734, "germanystation.js:72 function"},
{(const void*)w9908, "germanysights.js:71 smock"},
{(const void*)w9910, "germanysights.js:75 onionchurch"},
{(const void*)w10008, "germanyland.js:59 quay"},
{(const void*)w10088, "germanylittles.js:13 heap"},
{(const void*)w10095, "germanylittles.js:32 beachboat"},
{(const void*)w10292, "townfolk.js:29 function"},
{(const void*)w10302, "townside.js:28 cut3"},
{(const void*)w10461, "roadhorn.js:26 yard"},
{(const void*)w10538, "roadyard.js:15 nozzle"},
{(const void*)w10598, "roadclose.js:81 horn"},
{(const void*)w10692, "roadhand.js:58 ask"},
{(const void*)w10748, "roadpast.js:13 frame"},
{(const void*)w10749, "roadpast.js:18 need"},
{(const void*)w10811, "traffic.js:82 back_"},
{(const void*)w10812, "traffic.js:83 comes"},
{(const void*)w10886, "roadage.js:53 function"},
{(const void*)w10928, "roadage.js:99 function"},
{(const void*)f10932, "roadage.js:105 on14"}, {(const void*)w10932, "roadage.js:105 on14"},
{(const void*)w10948, "roadage.js:132 h4"},
{(const void*)w10959, "roadage.js:151 dirt2"},
{(const void*)w11057, "figure.js:78 punch"},
{(const void*)w11136, "fauna.js:114 function"},
{(const void*)w11157, "wildkin.js:137 monkey"},
{(const void*)w11272, "roadstop.js:48 glow"},
{(const void*)w11303, "roadstop.js:132 function"},
{(const void*)g11347, "stationlocal.js:6 function"}, {(const void*)w11347, "stationlocal.js:6 function"},
{(const void*)w11370, "stationlocal.js:33 table3"},
{(const void*)g11435, "stationplays.js:92 function"}, {(const void*)w11435, "stationplays.js:92 function"},
{(const void*)g11469, "stationplays.js:112 function"}, {(const void*)w11469, "stationplays.js:112 function"},
{(const void*)g11478, "stationplays.js:114 function"}, {(const void*)w11478, "stationplays.js:114 function"},
{(const void*)g11490, "stationplays.js:123 function"}, {(const void*)w11490, "stationplays.js:123 function"},
{(const void*)w11515, "stationlife.js:25 constructor"},
{(const void*)w11619, "stationlife.js:175 fits"},
{(const void*)w11667, "stationlife.js:222 alone"},
{(const void*)w11715, "stationlife.js:263 ball"},
{(const void*)w11855, "shopthings.js:1 hub"},
{(const void*)w11898, "cloudpaint.js:78 bank3"},
{(const void*)w11957, "clouds.js:85 function"},
{(const void*)w12319, "shopwrecks.js:62 hung"},
{(const void*)w12326, "shopwrecks.js:67 function"},
{(const void*)w12352, "shopwrecks.js:107 key"},
{(const void*)w12525, "roadview.js:133 crown"},
{(const void*)w12580, "alpssights.js:24 tower2"},
{(const void*)w12728, "alpsland.js:67 lookOf4"},
{(const void*)w12917, "nevadaview.js:168 diner"},
{(const void*)w12927, "nevadaview.js:196 city"},
{(const void*)w12968, "nevadaview.js:264 post"},
{(const void*)w13060, "nevadaland.js:30 jeffrey"},
{(const void*)w13193, "nevadasights.js:47 function"},
{(const void*)w13220, "nevadasights.js:79 localcasino"},
{(const void*)w13299, "nevadasights.js:163 function"},
{(const void*)w13376, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13394, "nevadalittles.js:121 logpile"},
{(const void*)w13396, "nevadalittles.js:124 kayaks"},
{(const void*)w13462, "nevadacity.js:11 function"},
{(const void*)w13711, "africalittles.js:92 photo"},
{(const void*)w13741, "africaview.js:27 function"},
{(const void*)w13779, "africaview.js:58 function"},
{(const void*)w13832, "stalls.js:18 function"},
{(const void*)w13914, "africamarket.js:77 function"},
{(const void*)w13949, "asiaview.js:42 palm4"},
{(const void*)w14004, "asiaview.js:218 bank5"},
{(const void*)w14120, "asiaview.js:468 B3"},
{(const void*)w14346, "africaplaces.js:217 carpets"},
{(const void*)w14444, "asiabazaar.js:21 grill"},
{(const void*)w14477, "asiabazaar.js:54 kinds"},
{(const void*)w14518, "asia.js:25 function"},
{(const void*)w14532, "asia.js:54 species"},
{(const void*)w14542, "asia.js:94 species"},
{(const void*)w14604, "floridaview.js:144 function"},
{(const void*)w14750, "floridaplaces.js:7 dark3"},
{(const void*)w14803, "floridaplaces.js:165 function"},
{(const void*)w14834, "floridaplaces.js:204 oakcamp"},
{(const void*)w14896, "floridaplaces.js:258 tubers"},
{(const void*)w15037, "moonlock.js:24 ends3"},
{(const void*)w15051, "moonplace.js:14 function"},
{(const void*)w15061, "moonplace.js:31 airAt"},
{(const void*)w15150, "moontown.js:46 campus"},
{(const void*)w15346, "moonlockview.js:123 function"},
{(const void*)w15390, "moonstation.js:41 function"},
{(const void*)w15416, "moonrest.js:48 function"},
{(const void*)w15423, "dreamview.js:15 hx6"},
{(const void*)w15442, "dreamview.js:109 function"},
{(const void*)w15460, "dreamview.js:126 rocketgarden"},
{(const void*)w15461, "dreamview.js:128 drillhole"},
{(const void*)w15668, "japansights.js:11 goes"},
{(const void*)w15697, "japanplaces.js:36 dam"},
{(const void*)w15751, "japanplaces.js:84 monkeybath"},
{(const void*)w16005, "track.js:64 lay3"},
{(const void*)w16082, "bridges.js:8 at12"},
{(const void*)w16133, "roofs.js:17 pane8"},
{(const void*)w16245, "portal.js:6 mixc8"},
{(const void*)w16278, "sites.js:38 bulbs"},
{(const void*)w16291, "sites.js:58 chair"},
{(const void*)f16333, "sites.js:116 q2"},
{(const void*)w16425, "sites.js:308 puffs3"},
{(const void*)w16459, "backs.js:7 florida"},
{(const void*)w16466, "close.js:4 sheet3"},
{(const void*)w16631, "moon.js:133 function"},
{(const void*)w16777, "moon.js:244 v"},
{(const void*)w16781, "form3.js:9 function"},
{(const void*)w16831, "meet.js:1 TREE"},
{(const void*)w16856, "lineup.js:30 hold"},
{(const void*)w16883, "cast.js:15 constructor"},
{(const void*)w16898, "meet.js:125 canopy3"},
{(const void*)w16929, "scene.js:13 function"},
{(const void*)w17050, "scene.js:204 x"},
{(const void*)f17094, "scene.js:233 o"},
{(const void*)w17143, "scene.js:287 signal"},
{(const void*)w17323, "pen.js:13 path3"},
{(const void*)w17347, "pen.js:38 function"},
{(const void*)w17383, "out.js:6 function"},
{(const void*)w17652, "others.js:46 function"},
{(const void*)w17672, "fall.js:5 mod3"},
{(const void*)w17742, "view.js:42 draw"},
{(const void*)w17744, "view.js:57 function"},
{(const void*)w17868, "cab.js:61 lowest"},
{(const void*)f17875, "cab.js:75 lay5"},
{(const void*)w17933, "heat.js:4 grain"},
{(const void*)w17990, "scene.js:161 plan"},
{(const void*)w18035, "scene.js:357 marshal"},
{(const void*)w18045, "scene.js:395 function"},
{(const void*)w18056, "scene.js:423 stuck"},
{(const void*)w18107, "scene.js:620 function"},
{(const void*)w18147, "crash.js:86 marks"},
{(const void*)w18175, "ride.js:17 rest"},
{(const void*)w18178, "ride.js:22 lost"},
{(const void*)w18182, "ride.js:27 set8"},
{(const void*)w18284, "profile.js:4 pre"},
{(const void*)w18457, "pace.js:25 constructor"},
{(const void*)w18494, "courses.js:41 function"},
{(const void*)w18505, "eveningroad.js:8 constructor"},
{(const void*)f18566, "evening.js:120 cell3"},
{(const void*)w18674, "surroundlife.js:6 lim3"},
{(const void*)w18796, "surroundlife.js:131 function"},
{(const void*)w18799, "surroundlife.js:134 function"},
{(const void*)w18866, "surroundlife.js:200 function"},
{(const void*)w18898, "surroundlife.js:211 function"},
{(const void*)w19004, "surround.js:139 function"},
{(const void*)w19034, "surround.js:164 function"},
{(const void*)w19086, "surround.js:231 old3"},
{(const void*)w19111, "surround.js:263 do"},
{(const void*)w19178, "station.js:127 function"},
{(const void*)w19191, "station.js:147 drop"},
{(const void*)w19341, "announcer.js:95 function"},
{(const void*)w19363, "announcer.js:113 function"},
{(const void*)w19489, "venue.js:71 function"},
{(const void*)f19603, "board.js:74 q2"},
{(const void*)w19622, "roaddock.js:21 constructor"},
{(const void*)w19678, "cast.js:13 step"},
{(const void*)w19692, "reins.js:10 function"},
{(const void*)w19742, "jolt.js:6 clamp36"},
{(const void*)w19764, "tour.js:19 today"},
{(const void*)w19961, "hello.js:34 move3"},
{(const void*)w19968, "hello.js:37 function"},
{(const void*)w20061, "rumble.js:41 function"},
{(const void*)w20073, "others.js:14 function"},
{(const void*)w20191, "story.js:108 act"},
{(const void*)w20291, "story.js:281 none"},
{(const void*)w20341, "story.js:366 tease"},
{(const void*)w20405, "story.js:486 function"},
{(const void*)w20409, "story.js:490 function"},
{(const void*)w20469, "career.js:83 by2"},
{(const void*)w20567, "career.js:317 ofWorth"},
{(const void*)w20577, "career.js:342 fuelPrice"},
{(const void*)w20694, "career.js:505 function"},
{(const void*)w20960, "career.js:1024 function"},
{(const void*)w21015, "career.js:1055 function"},
{(const void*)w21016, "career.js:1056 bank"},
{(const void*)w21017, "career.js:1056 function"},
{(const void*)w21028, "career.js:1072 levelwear"},
{(const void*)w21121, "shoprudy.js:1 planks"},
{(const void*)w21184, "shopcar.js:26 cover"},
{(const void*)w21197, "shopcar.js:55 sparks2"},
{(const void*)w21269, "shopollie.js:1 lift"},
{(const void*)w21283, "shopunder.js:8 board8"},
{(const void*)w21312, "shopollie.js:41 cat2"},
{(const void*)w21332, "shopollie.js:85 function"},
{(const void*)w21392, "shopollie.js:151 handchain"},
{(const void*)w21404, "shopollie.js:179 function"},
{(const void*)w21447, "shopollie.js:192 function"},
{(const void*)w21493, "shopdrive.js:7 function"},
{(const void*)w21526, "shopdrive.js:70 things18"},
{(const void*)w21600, "shophome.js:98 function"},
{(const void*)w21918, "shoplife.js:42 function"},
{(const void*)w21994, "shopsound.js:5 db4"},
{(const void*)w22053, "shop.js:30 function"},
{(const void*)w22097, "shop.js:72 touch3"},
{(const void*)w22170, "shopview.js:31 rooms"},
{(const void*)w22366, "firstplaces.js:106 cam"},
{(const void*)w22416, "firstevening.js:29 function"},
{(const void*)w22428, "firstevening.js:46 taken"},
{(const void*)w22481, "firstevening.js:161 lay"},
{(const void*)w22517, "firstevening.js:186 function"},
{(const void*)f22608, "lastweek.js:51 at19"},
{(const void*)w22641, "weekcard.js:28 rain"},
{(const void*)w22700, "weekcard.js:100 heardshop"},
{(const void*)w22731, "weekcard.js:120 live"},
{(const void*)w22768, "weekcard.js:145 box"},
{(const void*)w22837, "weekcard.js:189 function"},
{(const void*)w22979, "storyart.js:101 fence"},
{(const void*)w23155, "storyart.js:191 dotnear"},
{(const void*)w23169, "storyart.js:196 function"},
{(const void*)w23201, "storyart.js:207 live"},
{(const void*)w23210, "storyart.js:210 teonear"},
{(const void*)w23229, "storyart.js:215 function"},
{(const void*)w23292, "storyart.js:256 act"},
{(const void*)w23323, "storyview.js:62 function"},
{(const void*)w23355, "roadpages.js:35 told"},
{(const void*)w23413, "roadcards.js:57 sitters"},
{(const void*)w23519, "careerview.js:72 count"},
{(const void*)w23552, "careerview.js:115 function"},
{(const void*)w23651, "careerview.js:214 function"},
{(const void*)w23754, "main.js:45 curveOf"},
{(const void*)w23795, "main.js:178 overHeat"},
{(const void*)w23812, "main.js:233 can5"},
{(const void*)w23861, "main.js:282 function"},
{(const void*)w23875, "main.js:296 function"},
{(const void*)w24030, "main.js:431 function"},
{(const void*)w24233, "main.js:604 room8"},
{(const void*)w24234, "main.js:605 things20"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
