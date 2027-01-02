#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8562, Value ratios_8563, Value redline_8564, Value limiter_8565) { Globals& G = *now_; if (missing(limiter_8565)) limiter_8565 = Value(1.0); 
Value out10_8566 = Value(array()); double top3_8567 = (num(redline_8564) * Jmin((num(limiter_8565) * 0.975), 1.02));
{ double g_8568 = 0.0;
for (; ({ double t2 = (g_8568 + 1.0); less(Value(t2), lengthOf(ratios_8563, SITE(0)), 0); }); (g_8568 = (g_8568 + 1.0))) {
{
double step5_8569 = ({ Value t3 = element(ratios_8563, (g_8568 + 1.0)); (num(t3) / num(element(ratios_8563, g_8568))); });
double best2_8570 = 0.0;
{ double r4_8571 = (num(redline_8564) * 0.5);
for (; (r4_8571 < top3_8567); (void)(r4_8571 = ({ double t4 = r4_8571; (t4 + (num(redline_8564) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8562, NM(0), SITE(1)), get(dyno_8562, NM(1), SITE(2)), Value(r4_8571)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8562, NM(0), SITE(3)), get(dyno_8562, NM(1), SITE(4)), Value((r4_8571 * step5_8569))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8569)), 1); })) {
(void)(best2_8570 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8570); if (!truthy(t9)) { t9 = Value(r4_8571); best2_8570 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8566; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8570; truthy(t12) ? t12 : top3_8567; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8566;
}
// picture 10614
Value f62(Value p_9123, double w_9124, Value h4_9125) { Globals& G = *now_; 
Value key7_9126 = glue({get(p_9123, NM(110), SITE(369)), TX(67), Value(double(i32(w_9124) | i32(0.0))), TX(67), Value(double(i32(num(h4_9125)) | i32(0.0)))});
Value c2_9127 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9126}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9127)) {
{
(void)(c2_9127 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9128 = 2.0;
(void)({ const double t738 = (w_9124 * k_9128); set(c2_9127, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9127; ({ const double t739 = (num(h4_9125) * k_9128); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9129 = box(Value(7.0));
Value r4_9130 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9129), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9123, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9127; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9127, NM(29), SITE(377)), get(c2_9127, NM(42), SITE(378)), r4_9130}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9126, c2_9127}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9127;
}
// function 11391
Value w94(const Call& c) { (void)c;     Value p_9344 = c[0]; 
return element(p_9344, 1.0);
}
// function 14272
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9533 = c.fn->held_()[0]; const double w_9536 = num(c.fn->held_()[1]); const double y02_9534 = num(c.fn->held_()[2]); const double y12_9535 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9533; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9536)), Value(y02_9534), Value(w_9536), Value(y12_9535)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9537 = 0.0;
for (; (x_9537 < (w_9536 + 30.0)); (void)(x_9537 = (x_9537 + 28.0))) {
(void)({ const Value t1656 = P15_9533; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9537), Value(y02_9534)}), listed({Value((x_9537 + 14.0)), Value(y02_9534)}), listed({Value((x_9537 + 28.0)), Value(y12_9535)}), listed({Value((x_9537 + 14.0)), Value(y12_9535)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// lug 14885
Value f138(Value P15_9564, double x_9565, double r4_9566, double w_9567, Value small11_9568) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9564; ({ const Value t1810[] = {Value(x_9565), Value(r4_9566), Value(w_9567)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9569 = ({ const Value t1811[] = {Value((x_9565 - (w_9567 / 2.0))), Value(0.0), Value((x_9565 + (w_9567 / 2.0))), Value((2.0 * r4_9566)), Value((w_9567 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9564; ({ const Value t1813[] = {d_9569, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9570 = (truthy(small11_9568) ? 9.0 : 11.0);
{ double i_9571 = 0.0;
for (; (i_9571 < n3_9570); (i_9571 = (i_9571 + 1.0))) {
{
Value y_9572 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9566) - 8.0)), Value((i_9571 / (n3_9570 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9573 = (std::cos((((num(y_9572) / r4_9566) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9564; ({ const Value t1817[] = {glue({TX(89), Value(((x_9565 - (w_9567 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9572) - (k_9573 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9565 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9572, Value(k_9573))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9564; ({ const Value t1821[] = {glue({TX(89), Value(((x_9565 + (w_9567 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9572) - (k_9573 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9565 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9572, Value(k_9573)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9564; ({ const Value t1825[] = {d_9569, Value(0.0), Value((2.0 * r4_9566)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// S44 15394
double f143(double v_9603, double s2_9598) { 
return (v_9603 * s2_9598);
}
// function 19247
Value w165(const Call& c) { (void)c;     Value p_9729 = c[0]; 
return element(p_9729, 0.0);
}
// function 19701
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_10014 = c.fn->held_()[0]; const Value al_10025 = c.fn->held_()[1]; const Value B14_10015 = c.fn->held_()[2]; const Value fu_10026 = c.fn->held_()[3]; const Value H7_10017 = c.fn->held_()[4]; const Value kn_10023 = c.fn->held_()[5];  Value k_10031 = c[0]; Value n3_10032 = c[1]; 
Value S44_10033 = (truthy(get(s2_10014, NM(253), SITE(1226))) ? element(get(s2_10014, NM(253), SITE(1222)), n3_10032) : listed({element(get(s2_10014, NM(252), SITE(1223)), 0.0), element(get(s2_10014, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_10014, NM(252), SITE(1225)), 2.0)) * num(k_10031)))})); Value a2_10034 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_10033, al_10025, Value((-num(get(B14_10015, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_10026, get(B14_10015, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_10035 = ({ const Value t2697[] = {H7_10017, listed({Value(0.0), Value(0.0), Value((num(get(B14_10015, NM(246), SITE(1229))) * num(k_10031)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_10036 = ({ const Value t2698[] = {h4_10035, a2_10034, get(B14_10015, NM(263), SITE(1230)), get(B14_10015, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_10031) * num(kn_10023)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_10035, get(r4_10036, NM(58), SITE(1232)), get(r4_10036, NM(101), SITE(1233)), S44_10033, al_10025, fu_10026, get(r4_10036, NM(214), SITE(1234))});
}
// arm3 19734
Value f190(double n3_10046, Value a2_10047, Value J4_10037, Value l_10040) { Globals& G = *now_; if (missing(a2_10047)) a2_10047 = element(get(J4_10037, NM(257), SITE(1253)), n3_10046); 
(void)({ const Value t2721 = l_10040; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_10046), Value(1.0), ({ const Value t2723[] = {a2_10047}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_10046), Value(1.0), ({ const Value t2724[] = {a2_10047}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// headMesh 19914
Value f208(Value J4_10177, Value face7_10178, Value o_10179) { Globals& G = *now_; if (missing(o_10179)) o_10179 = Value(object()); 
Value a2_10180 = ({ Value t2873 = get(J4_10177, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10177, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10181 = std::cos(num(a2_10180)); double sa_10182 = std::sin(num(a2_10180)); Value M7_10183 = Value(function(w209, "M7", 1, {J4_10177, Value(ca_10181), Value(sa_10182)}, 2));

Value A3_10186 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10179, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10186, Value(function(w213, "", 2, {}, 2)), undefined, o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10186, Value(function(w214, "", 2, {}, 2)), undefined, o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
if (equal(get(o_10179, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10186, t2883, Value(function(w216, "", 2, {}, 2)), o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10186, t2887, Value(function(w218, "", 2, {}, 2)), o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
}
}
}
if (truthy(get(o_10179, NM(298), SITE(1367)))) {
{
Value l_10220 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10183}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10221 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10181, sa_10182); Value d_10222 = ({ const Value t2890 = n3_10221; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10221}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10222})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10224 = element(t2893, 0.0); Value w_10225 = element(t2893, 1.0);
{ double i_10226 = 0.0;
for (; (i_10226 < 6.0); (void)(i_10226 = (i_10226 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10220, element(q2_10224, i_10226)), element(l_10220, element(q2_10224, (i_10226 + 1.0))), element(l_10220, element(q2_10224, (i_10226 + 2.0))), w_10225, w_10225, w_10225, TX(206)}; call(face7_10178, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// X 38079
Value f420(Value a2_11547, Value x_11535, Box* ox_11545, double m3_11533, Value dir_11534) { 
return add(x_11535, Value(((num(add(a2_11547, ox_11545->v)) * m3_11533) * num(dir_11534))));
}
Value w420(const Call& c) { (void)c; const Value x_11535 = c.fn->held_()[0]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11533 = num(c.fn->held_()[2]); const Value dir_11534 = c.fn->held_()[3]; return Value(f420(c[0], x_11535, ox_11545, m3_11533, dir_11534)); }
// beam 38123
Value w428(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11533 = num(c.fn->held_()[1]);  Value a2_11568 = c[0]; Value b_11569 = c[1]; Value d_11570 = c[2]; Value e_11571 = c[3]; Value w_11572 = c[4]; Value q2_11573 = c[5]; 
double l_11574 = ({ const double t6140 = ({ double t6139 = (num(d_11570) - num(a2_11568)); Jhypot(t6139, (num(e_11571) - num(b_11569))); }); truthy(t6140) ? t6140 : 1.0; }); double u_11575 = ((((num(e_11571) - num(b_11569)) / l_11574) * num(w_11572)) / 2.0); double v_11576 = ((((num(d_11570) - num(a2_11568)) / l_11574) * num(w_11572)) / 2.0);
(void)({ const Value t6141 = P15_11546->v; ({ const Value t6142[] = {listed({listed({Value((num(a2_11568) - u_11575)), add(b_11569, Value(v_11576))}), listed({Value((num(d_11570) - u_11575)), add(e_11571, Value(v_11576))}), listed({add(d_11570, Value(u_11575)), Value((num(e_11571) - v_11576))}), listed({add(a2_11568, Value(u_11575)), Value((num(b_11569) - v_11576))})}), q2_11573, Value(((m3_11533 * num(w_11572)) > 2.2))}; invoke(t6141, NM(487), SITE(3707), t6142, uint32_t(3)); }); });
return undefined;
}
// function 40359
Value w515(const Call& c) { (void)c;     Value q2_12386 = c[0]; 
return Value(less(element(q2_12386, 1.0), Value(10.0), 0));
}
// function 45493
Value w590(const Call& c) { (void)c;   const Value w_12937 = c.fn->held_()[0];  const Value t9272 = listOf(c[0]); Value a2_12972 = element(t9272, 0.0); Value b_12973 = element(t9272, 1.0); 
return listed({Value((num(w_12937) - num(a2_12972))), b_12973});
}
// function 47866
Value w654(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13431 = c[0]; 
return Value(({ Value t10153 = get(q2_13431, NM(7), SITE(6195)); less(t10153, top3_13234->v, 0); }));
}
// has10 47580
Value f693(Value c2_13572, Value k_13573, Box* REG_13155) { 
return element(element(REG_13155->v, get(c2_13572, NM(199), SITE(6312))), k_13573);
}
// chapter2 48030
Value f735(double id_13669, Box* chapters_13164, Box* build9_13188) { 
return f694(chapters_13164->v, Value(id_13669), build9_13188->v, 40.0);
}
// function 49512
Value w848(const Call& c) { (void)c;   const double x_14334 = num(c.fn->held_()[0]); const double y_14335 = num(c.fn->held_()[1]);  Value __14336 = c[0]; Value i_14337 = c[1]; 
double u_14338 = ((num(i_14337) / 12.0) * M_PI);
return listed({Value((x_14334 - (std::cos(u_14338) * 0.6))), Value((y_14335 + (std::sin(u_14338) * 0.28)))});
}
// belt2 56523
Value f941(Value h4_15187, double rag_15188, double id_15189, Value col_15190, double holes2_15191, Value bot_15143, Value K2_15134, Value c2_15144, double N8_15139, double i0_15138, Value sd_15152, double n3_15135, Value Y_15142, double SP_15141, Value css12_15145, double g_15151, Value x02_15140) { Globals& G = *now_; if (missing(holes2_15191)) holes2_15191 = 0.0; 
double top3_15192 = f936(add(h4_15187, Value(rag_15188)), K2_15134, g_15151);
if (less(Value(top3_15192), bot_15143, 3)) {
return undefined;
}
double big4_15193 = Jmax(1.0, (num(get(K2_15134, NM(116), SITE(8736))) / 900.0));
Value was_15194 = null;
(void)({ const Value t13324 = c2_15144; invoke(t13324, NM(119), SITE(8737), nullptr, uint32_t(0)); });
(void)({ const Value t13325 = c2_15144; ({ const Value t13326[] = {f937(0.0, x02_15140, SP_15141), bot_15143}; invoke(t13325, NM(326), SITE(8738), t13326, uint32_t(2)); }); });
{ double i_15195 = 0.0;
for (; (i_15195 < N8_15139); (i_15195 = (i_15195 + 1.0))) {
{
double j_15196 = (i0_15138 + i_15195); double l_15197 = f936(Value(({ Value t13334 = ({ Value t13330 = add(h4_15187, Value((rag_15188 * num(({ const Value t13328[] = {sd_15152, Value((id_15189 + n3_15135)), Value((j_15196 / 6.3))}; call(G.noise_269, undefined, t13328, uint32_t(3)); }))))); add(t13330, Value(((rag_15188 * 0.45) * (num(({ const Value t13329[] = {sd_15152, Value(((id_15189 + n3_15135) + 20.0)), Value(j_15196)}; call(G.hash_268, undefined, t13329, uint32_t(3)); })) - 0.5)))); }); (num(t13334) - (truthy(holes2_15191) ? ({ double t13333 = ((1.9 * rag_15188) * (0.6 - num(({ const Value t13331[] = {sd_15152, Value(((id_15189 + n3_15135) + 110.0)), Value((j_15196 / 11.0))}; call(G.noise_269, undefined, t13331, uint32_t(3)); })))); (t13333 + ((0.5 * rag_15188) * num(({ const Value t13332[] = {sd_15152, Value(((id_15189 + n3_15135) + 120.0)), Value(std::floor((j_15196 / 1.7)))}; call(G.hash_268, undefined, t13332, uint32_t(3)); })))); }) : 0.0)); })), K2_15134, g_15151); Value gap3_15198 = (truthy(holes2_15191) ? ({ const Value t13335[] = {({ Value t13340 = ({ Value t13338 = ({ const Value t13336[] = {sd_15152, Value(((id_15189 + n3_15135) + 40.0)), Value((j_15196 / 14.0))}; call(G.noise_269, undefined, t13336, uint32_t(3)); }); add(t13338, Value((0.26 * num(({ const Value t13337[] = {sd_15152, Value(((id_15189 + n3_15135) + 60.0)), Value((j_15196 / 2.1))}; call(G.noise_269, undefined, t13337, uint32_t(3)); }))))); }); add(t13340, Value((0.22 * (num(({ const Value t13339[] = {sd_15152, Value(((id_15189 + n3_15135) + 80.0)), Value(j_15196)}; call(G.hash_268, undefined, t13339, uint32_t(3)); })) - 0.5)))); }), Value((holes2_15191 - 0.55)), Value((holes2_15191 + 0.75))}; call(G.ease_267, undefined, t13335, uint32_t(3)); }) : Value(0.0));
double yy_15199 = ({ double t13343 = ({ double t13341 = Jmax(num(element(Y_15142, i_15195)), l_15197); (t13341 + (((num(gap3_15198) * num(gap3_15198)) * 46.0) * big4_15193)); }); (t13343 + ((less(gap3_15198, Value(0.03), 1) && less(gap3_15198, Value(0.8), 0)) ? (5.0 * num(({ const Value t13342[] = {sd_15152, Value(((id_15189 + n3_15135) + 90.0)), Value(j_15196)}; call(G.hash_268, undefined, t13342, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t13345 = ({ const double t13344 = holes2_15191; !truthy(t13344) ? Value(t13344) : Value(!equal(was_15194, null)); }); !truthy(t13345) ? t13345 : Value(less(Value(yy_15199), bot_15143, 0)); }))) {
{
double T6_15200 = Jmax(2.0, Jmin(9.0, Jround((SP_15141 / 2.6))));
{ double k_15201 = 1.0;
for (; (k_15201 < T6_15200); (k_15201 = (k_15201 + 1.0))) {
(void)({ const Value t13347 = c2_15144; ({ const Value t13348[] = {({ Value t13349 = f937((i_15195 - 1.0), x02_15140, SP_15141); add(t13349, Value(((SP_15141 * k_15201) / T6_15200))); }), ({ Value t13353 = ({ const Value t13350[] = {was_15194, Value(yy_15199), Value((k_15201 / T6_15200))}; call(G.mix3_265, undefined, t13350, uint32_t(3)); }); add(t13353, Value(({ double t13352 = ((truthy(double(i32(k_15201) & i32(1.0))) ? (-1.0) : 0.7) * big4_15193); (t13352 * (0.5 + (1.5 * num(({ const Value t13351[] = {sd_15152, Value(((id_15189 + n3_15135) + 130.0)), Value(j_15196), Value(k_15201)}; call(G.hash_268, undefined, t13351, uint32_t(4)); }))))); }))); })}; invoke(t13347, NM(276), SITE(8739), t13348, uint32_t(2)); }); });
} }
}
}
(void)(was_15194 = Value(yy_15199));
(void)({ const Value t13354 = c2_15144; ({ const Value t13355[] = {f937(i_15195, x02_15140, SP_15141), Value(yy_15199)}; invoke(t13354, NM(276), SITE(8740), t13355, uint32_t(2)); }); });
}
} }
(void)({ const Value t13356 = c2_15144; ({ const Value t13357[] = {f937((N8_15139 - 1.0), x02_15140, SP_15141), bot_15143}; invoke(t13356, NM(276), SITE(8741), t13357, uint32_t(2)); }); });
(void)({ const Value t13359 = ({ const Value t13358[] = {col_15190}; call(css12_15145, undefined, t13358, uint32_t(1)); }); set(c2_15144, NM(27), t13359, SITE(8742)); t13359; });
(void)({ const Value t13360 = c2_15144; invoke(t13360, NM(204), SITE(8743), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 58401
Value w1047(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14487 = listed({listed({Value((num(x_15593) - 0.02)), Value((num(y_15594) - 0.03))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.1))})}); f992(t14487, 0.045, ({ const Value t14486[] = {TX(855)}; call(tint4_15585, undefined, t14486, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// gun 58468
Value w1065(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6]; const Value area6_15588 = c.fn->held_()[7];   
(void)({ Value t14582 = listed({listed({Value((num(x_15593) - 0.01)), Value((num(y_15594) - 0.1))}), listed({add(x_15593, Value(0.02)), add(y_15594, Value(0.01))})}); f992(t14582, 0.045, ({ const Value t14581[] = {TX(649)}; call(tint4_15585, undefined, t14581, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)f991(Value((num(x_15593) - 0.04)), y_15594, 0.17, 0.085, it_15595, undefined, area6_15588);
(void)({ Value t14584 = listed({listed({add(x_15593, Value(0.13)), add(y_15594, Value(0.042))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.042))})}); f992(t14584, 0.03, ({ const Value t14583[] = {TX(855)}; call(tint4_15585, undefined, t14583, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// toe 59142
Value f1102(Value l_15886, Value q2_15680, Box* c2_15674, Value suit2_15694, Value L42_15703, bool close3_15691, double down5_15720, Value o_15679, Value base11_15697) { Globals& G = *now_; 
const Value t15439 = listOf(element(get(l_15886, NM(124), SITE(9841)), 4.0)); Value fx2_15887 = element(t15439, 0.0); Value fy2_15888 = element(t15439, 1.0); Value w_15889 = element(get(l_15886, NM(4), SITE(9842)), 4.0);
if (truthy(get(q2_15680, NM(1011), SITE(9843)))) {
{
(void)({ const Value t15440 = c2_15674->v; invoke(t15440, NM(119), SITE(9844), nullptr, uint32_t(0)); });
(void)({ const Value t15441 = c2_15674->v; ({ const Value t15442[] = {add(fx2_15887, Value(0.022)), add(fy2_15888, Value(0.004)), Value((num(w_15889) * 1.5)), Value((num(w_15889) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15441, NM(324), SITE(9845), t15442, uint32_t(7)); }); });
(void)({ Value t15445 = c2_15674->v; ({ const Value t15444 = (truthy(suit2_15694) ? get(suit2_15694, NM(408), SITE(9846)) : (truthy(get(l_15886, NM(57), SITE(9847))) ? ({ const Value t15443[] = {L42_15703, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t15443, uint32_t(3)); }) : L42_15703)); set(t15445, NM(27), t15444, SITE(9848)); t15444; }); });
(void)({ const Value t15446 = c2_15674->v; invoke(t15446, NM(204), SITE(9849), nullptr, uint32_t(0)); });
if (((close3_15691 && !truthy(get(l_15886, NM(57), SITE(9850)))) && !truthy(suit2_15694))) {
{
(void)({ const Value t15447 = c2_15674->v; invoke(t15447, NM(119), SITE(9851), nullptr, uint32_t(0)); });
for (Walk t15448(listed({Value(0.0), Value(0.032)})); t15448.next();) { Value d_15891 = t15448.now();
{
(void)({ const Value t15449 = c2_15674->v; ({ const Value t15450[] = {add(add(fx2_15887, d_15891), Value(0.012)), add(fy2_15888, Value(0.012))}; invoke(t15449, NM(326), SITE(9852), t15450, uint32_t(2)); }); });
(void)({ const Value t15451 = c2_15674->v; ({ const Value t15452[] = {add(add(fx2_15887, d_15891), Value(0.022)), Value((num(fy2_15888) - 0.016))}; invoke(t15451, NM(276), SITE(9853), t15452, uint32_t(2)); }); });
}
}
(void)({ const Value t15453 = TX(944); set(c2_15674->v, NM(289), t15453, SITE(9854)); t15453; });
(void)({ const double t15454 = 0.008; set(c2_15674->v, NM(290), Value(t15454), SITE(9855)); t15454; });
(void)({ const Value t15455 = c2_15674->v; invoke(t15455, NM(291), SITE(9856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15890 = (less(fy2_15888, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15456 = c2_15674->v; invoke(t15456, NM(35), SITE(9857), nullptr, uint32_t(0)); });
(void)({ const Value t15457 = c2_15674->v; ({ const Value t15458[] = {fx2_15887, fy2_15888}; invoke(t15457, NM(187), SITE(9858), t15458, uint32_t(2)); }); });
(void)({ const Value t15459 = c2_15674->v; ({ const Value t15460[] = {Value((truthy(down5_15720) ? (-1.2) : up6_15890))}; invoke(t15459, NM(279), SITE(9859), t15460, uint32_t(1)); }); });
(void)({ const Value t15461 = c2_15674->v; invoke(t15461, NM(119), SITE(9860), nullptr, uint32_t(0)); });
(void)({ const Value t15462 = c2_15674->v; ({ const Value t15463[] = {Value(((-num(w_15889)) * 0.85)), Value(0.035)}; invoke(t15462, NM(326), SITE(9861), t15463, uint32_t(2)); }); });
(void)({ const Value t15464 = c2_15674->v; ({ const Value t15465[] = {Value((num(w_15889) * 0.8)), Value(0.035)}; invoke(t15464, NM(276), SITE(9862), t15465, uint32_t(2)); }); });
(void)({ const Value t15466 = c2_15674->v; ({ const Value t15467[] = {Value((num(w_15889) * 1.55)), Value((-0.02))}; invoke(t15466, NM(276), SITE(9863), t15467, uint32_t(2)); }); });
(void)({ const Value t15468 = c2_15674->v; ({ const Value t15469[] = {Value(((-num(w_15889)) * 1.05)), Value((-0.02))}; invoke(t15468, NM(276), SITE(9864), t15469, uint32_t(2)); }); });
(void)({ const Value t15470 = c2_15674->v; invoke(t15470, NM(277), SITE(9865), nullptr, uint32_t(0)); });
(void)({ Value t15476 = c2_15674->v; ({ const Value t15475 = (truthy(suit2_15694) ? get(suit2_15694, NM(408), SITE(9866)) : (truthy(({ const Value t15474 = get(o_15679, NM(168), SITE(9869)); !truthy(t15474) ? t15474 : get(q2_15680, NM(1034), SITE(9870)); })) ? ({ const Value t15471 = o_15679; ({ const Value t15472[] = {get(q2_15680, NM(1034), SITE(9867))}; invoke(t15471, NM(168), SITE(9868), t15472, uint32_t(1)); }); }) : ({ const Value t15473[] = {base11_15697, TX(945), Value(0.75)}; call(G.blend3_1968, undefined, t15473, uint32_t(3)); }))); set(t15476, NM(27), t15475, SITE(9871)); t15475; }); });
if (truthy(get(l_15886, NM(57), SITE(9872)))) {
(void)({ Value t15479 = c2_15674->v; ({ const Value t15478 = ({ const Value t15477[] = {get(c2_15674->v, NM(27), SITE(9873)), TX(915), Value(0.3)}; call(G.blend3_1968, undefined, t15477, uint32_t(3)); }); set(t15479, NM(27), t15478, SITE(9874)); t15478; }); });
}
(void)({ const Value t15480 = c2_15674->v; invoke(t15480, NM(204), SITE(9875), nullptr, uint32_t(0)); });
(void)({ const Value t15481 = c2_15674->v; invoke(t15481, NM(40), SITE(9876), nullptr, uint32_t(0)); });
return undefined;
}
Value w1102(const Call& c) { (void)c; const Value q2_15680 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15694 = c.fn->held_()[2]; const Value L42_15703 = c.fn->held_()[3]; const bool close3_15691 = truthy(c.fn->held_()[4]); const double down5_15720 = num(c.fn->held_()[5]); const Value o_15679 = c.fn->held_()[6]; const Value base11_15697 = c.fn->held_()[7]; return Value(f1102(c[0], q2_15680, c2_15674, suit2_15694, L42_15703, close3_15691, down5_15720, o_15679, base11_15697)); }
// head6 59190
Value f1105(double X_15894, double Y_15895, Value N8_15741, Value ha_15742, double hs_15739) { Globals& G = *now_; 
return listed({({ Value t15485 = element(N8_15741, 0.0); add(t15485, Value((({ double t15484 = (X_15894 * num(({ const Value t15482[] = {ha_15742}; call(G.cos4_1955, undefined, t15482, uint32_t(1)); }))); (t15484 - (Y_15895 * num(({ const Value t15483[] = {ha_15742}; call(G.sin5_1954, undefined, t15483, uint32_t(1)); })))); }) * hs_15739))); }), ({ Value t15489 = element(N8_15741, 1.0); add(t15489, Value((({ double t15488 = (X_15894 * num(({ const Value t15486[] = {ha_15742}; call(G.sin5_1954, undefined, t15486, uint32_t(1)); }))); (t15488 + (Y_15895 * num(({ const Value t15487[] = {ha_15742}; call(G.cos4_1955, undefined, t15487, uint32_t(1)); })))); }) * hs_15739))); })});
}
// function 59226
Value w1109(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15719 = num(c.fn->held_()[1]); const Value other2_15699 = c.fn->held_()[2]; const Value R6_15729 = c.fn->held_()[3]; const bool young2_15685 = truthy(c.fn->held_()[4]); const Value crest3_15743 = c.fn->held_()[5]; const Value C7_15736 = c.fn->held_()[6]; const bool fine2_15689 = truthy(c.fn->held_()[7]); const double drop4_15721 = num(c.fn->held_()[8]); const bool near14_15690 = truthy(c.fn->held_()[9]); const Value N8_15741 = c.fn->held_()[10]; const Value ha_15742 = c.fn->held_()[11]; const double hs_15739 = num(c.fn->held_()[12]);   
(void)({ const Value t15549 = c2_15674->v; ({ const Value t15550[] = {Value(0.0), Value((-bob_15719))}; invoke(t15549, NM(187), SITE(9908), t15550, uint32_t(2)); }); });
(void)({ const Value t15551 = other2_15699; set(c2_15674->v, NM(27), t15551, SITE(9909)); t15551; });
Value chin_15924 = f1105(0.27, (-0.09), N8_15741, ha_15742, hs_15739); Value thr_15925 = f1105(0.06, (-0.15), N8_15741, ha_15742, hs_15739); Value top3_15926 = f1105((-0.08), 0.14, N8_15741, ha_15742, hs_15739); Value S45_15927 = ({ const Value t15552 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15553[] = {Value(function(w1110, "", 1, {R6_15729}, 2))}; invoke(t15552, NM(16), SITE(9910), t15553, uint32_t(1)); }); }); Value low9_15928 = ({ const Value t15554[] = {Value(0.05), Value((num(element(chin_15924, 1.0)) - 0.17))}; call(G.max5_1957, undefined, t15554, uint32_t(2)); }); double len3_15929 = (young2_15685 ? 0.05 : 0.085);
(void)({ const Value t15555 = c2_15674->v; invoke(t15555, NM(119), SITE(9911), nullptr, uint32_t(0)); });
(void)({ const Value t15556 = c2_15674->v; ({ const Value t15557[] = {Value(({ double t15558 = (num(element(crest3_15743, 2.0)) * 0.5); (t15558 + (num(element(top3_15926, 0.0)) * 0.5)); })), Value((({ double t15559 = (num(element(crest3_15743, 3.0)) * 0.5); (t15559 + (num(element(top3_15926, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15556, NM(326), SITE(9912), t15557, uint32_t(2)); }); });
(void)({ const Value t15560 = c2_15674->v; ({ const Value t15561[] = {element(top3_15926, 0.0), element(top3_15926, 1.0)}; invoke(t15560, NM(276), SITE(9913), t15561, uint32_t(2)); }); });
(void)({ const Value t15562 = c2_15674->v; ({ const Value t15563[] = {element(chin_15924, 0.0), element(chin_15924, 1.0)}; invoke(t15562, NM(276), SITE(9914), t15563, uint32_t(2)); }); });
(void)f1106(listed({listed({element(chin_15924, 0.0), element(chin_15924, 1.0)}), listed({Value((num(element(chin_15924, 0.0)) - 0.035)), ({ const Value t15564[] = {element(chin_15924, 1.0), low9_15928, Value(0.6)}; call(G.mix3_265, undefined, t15564, uint32_t(3)); })}), listed({Value((num(element(chin_15924, 0.0)) - 0.085)), low9_15928}), listed({Value((num(({ const Value t15565[] = {element(chin_15924, 0.0), element(thr_15925, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15565, uint32_t(3)); })) - 0.04)), add(low9_15928, Value(0.03))})}), len3_15929, 0.05, c2_15674);
Value p_15930 = listed({Value((num(({ const Value t15566[] = {element(chin_15924, 0.0), element(thr_15925, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15566, uint32_t(3)); })) - 0.04)), add(low9_15928, Value(0.03))});
(void)f1106(listed({p_15930, listed({Value((num(element(C7_15736, 0.0)) - 0.05)), ({ const Value t15567[] = {Value(0.14), Value((num(element(C7_15736, 1.0)) - 0.07))}; call(G.max5_1957, undefined, t15567, uint32_t(2)); })}), element(S45_15927, 4.0)}), len3_15929, 0.065, c2_15674);
(void)f1106(listed({element(S45_15927, 4.0), element(S45_15927, 3.0), element(S45_15927, 2.0), element(S45_15927, 1.0), element(S45_15927, 0.0)}), 0.055, 0.075, c2_15674);
(void)({ const Value t15568 = c2_15674->v; invoke(t15568, NM(277), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15569 = c2_15674->v; invoke(t15569, NM(204), SITE(9916), nullptr, uint32_t(0)); });
if (!fine2_15689) {
return ({ ({ const Value t15570 = c2_15674->v; ({ const Value t15571[] = {Value(0.0), Value(bob_15719)}; invoke(t15570, NM(187), SITE(9917), t15571, uint32_t(2)); }); }); undefined; });
}
Value g2_15931 = ({ const Value t15572 = c2_15674->v; ({ const Value t15573[] = {Value(0.0), Value((1.1 - drop4_15721)), Value(0.0), Value(0.2)}; invoke(t15572, NM(301), SITE(9918), t15573, uint32_t(4)); }); });
(void)({ const Value t15574 = g2_15931; ({ const Value t15575[] = {Value(0.0), TX(947)}; invoke(t15574, NM(45), SITE(9919), t15575, uint32_t(2)); }); });
(void)({ const Value t15576 = g2_15931; ({ const Value t15577[] = {Value(0.5), TX(948)}; invoke(t15576, NM(45), SITE(9920), t15577, uint32_t(2)); }); });
(void)({ const Value t15578 = g2_15931; ({ const Value t15579[] = {Value(1.0), TX(949)}; invoke(t15578, NM(45), SITE(9921), t15579, uint32_t(2)); }); });
(void)({ const Value t15580 = g2_15931; set(c2_15674->v, NM(27), t15580, SITE(9922)); t15580; });
(void)({ const Value t15581 = c2_15674->v; invoke(t15581, NM(204), SITE(9923), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t15582 = c2_15674->v; invoke(t15582, NM(119), SITE(9924), nullptr, uint32_t(0)); });
{ double i_15933 = 0.0;
for (; (i_15933 < 22.0); (i_15933 = (i_15933 + 1.0))) {
{
Value u_15934 = ({ const Value t15584[] = {Value(i_15933), Value(91.0)}; call(G.hash_268, undefined, t15584, uint32_t(2)); }); Value v_15935 = ({ const Value t15585[] = {Value(i_15933), Value(92.0)}; call(G.hash_268, undefined, t15585, uint32_t(2)); }); Value X_15936 = ({ const Value t15586[] = {add(element(element(S45_15927, 2.0), 0.0), Value(0.06)), add(element(thr_15925, 0.0), Value(0.02)), u_15934}; call(G.mix3_265, undefined, t15586, uint32_t(3)); }); Value Y_15937 = ({ const Value t15587[] = {Value(({ double t15588 = (num(element(element(S45_15927, 1.0), 1.0)) - 0.02); (t15588 - (0.16 * num(u_15934))); })), ({ const Value t15589[] = {Value(0.2), Value((num(element(C7_15736, 1.0)) - 0.02))}; call(G.max5_1957, undefined, t15589, uint32_t(2)); }), v_15935}; call(G.mix3_265, undefined, t15587, uint32_t(3)); });
(void)({ const Value t15590 = c2_15674->v; ({ const Value t15591[] = {X_15936, Y_15937}; invoke(t15590, NM(326), SITE(9925), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15674->v; ({ const Value t15593[] = {Value((num(X_15936) - 0.014)), Value((num(Y_15937) - 0.03)), add(X_15936, Value(0.004)), Value((num(Y_15937) - 0.062))}; invoke(t15592, NM(327), SITE(9926), t15593, uint32_t(4)); }); });
}
} }
(void)({ const Value t15594 = TX(950); set(c2_15674->v, NM(289), t15594, SITE(9927)); t15594; });
(void)({ const double t15595 = 0.012; set(c2_15674->v, NM(290), Value(t15595), SITE(9928)); t15595; });
(void)({ const Value t15596 = c2_15674->v; invoke(t15596, NM(291), SITE(9929), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15597 = c2_15674->v; ({ const Value t15598[] = {Value(0.0), Value(bob_15719)}; invoke(t15597, NM(187), SITE(9930), t15598, uint32_t(2)); }); });
return undefined;
}
// function 59335
Value w1119(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15942 = c.fn->held_()[1];  Value g2_15943 = c[0]; 
Value k2_15944 = c2_15674->v;
(void)(c2_15674->v = g2_15943);
(void)call(f3_15942, undefined, nullptr, uint32_t(0));
(void)(c2_15674->v = k2_15944);
return undefined;
}
// function 59525
Value w1124(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15694 = c.fn->held_()[1]; const bool fine2_15689 = truthy(c.fn->held_()[2]);   
double Y_15984 = 0.98;
(void)({ const Value t15772 = c2_15674->v; invoke(t15772, NM(119), SITE(10072), nullptr, uint32_t(0)); });
(void)({ const Value t15773 = c2_15674->v; ({ const Value t15774[] = {Value((-0.28)), Value((Y_15984 + 0.02))}; invoke(t15773, NM(326), SITE(10073), t15774, uint32_t(2)); }); });
(void)({ const Value t15775 = c2_15674->v; ({ const Value t15776[] = {Value(0.12), Value((Y_15984 + 0.03))}; invoke(t15775, NM(276), SITE(10074), t15776, uint32_t(2)); }); });
(void)({ Value t15778 = c2_15674->v; ({ const Value t15777 = get(suit2_15694, NM(790), SITE(10075)); set(t15778, NM(289), t15777, SITE(10076)); t15777; }); });
(void)({ const double t15779 = 0.1; set(c2_15674->v, NM(290), Value(t15779), SITE(10077)); t15779; });
(void)({ const Value t15780 = c2_15674->v; invoke(t15780, NM(291), SITE(10078), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15781 = get(suit2_15694, NM(348), SITE(10079)); !truthy(t15781) ? t15781 : Value(fine2_15689); }))) {
{
(void)({ const Value t15782 = c2_15674->v; invoke(t15782, NM(119), SITE(10080), nullptr, uint32_t(0)); });
(void)({ const Value t15783 = c2_15674->v; ({ const Value t15784[] = {Value((-0.55)), Value(0.74)}; invoke(t15783, NM(326), SITE(10081), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15674->v; ({ const Value t15786[] = {Value(0.4), Value(0.72)}; invoke(t15785, NM(276), SITE(10082), t15786, uint32_t(2)); }); });
(void)({ Value t15788 = c2_15674->v; ({ const Value t15787 = get(suit2_15694, NM(348), SITE(10083)); set(t15788, NM(289), t15787, SITE(10084)); t15787; }); });
(void)({ const double t15789 = 0.035; set(c2_15674->v, NM(290), Value(t15789), SITE(10085)); t15789; });
(void)({ const Value t15790 = c2_15674->v; invoke(t15790, NM(291), SITE(10086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 60603
Value f1150(double off3_16297, double S44_16298, double up6_16299, Value going2_16268, Value f3_16285, double ph_16267) { Globals& G = *now_; 
if (!truthy(going2_16268)) {
return listed({Value((truthy(f3_16285) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16300 = Jmod((ph_16267 + off3_16297), 1.0); double d_16301 = 0.62;
if ((p_16300 < d_16301)) {
return listed({Value((S44_16298 * (1.0 - ((2.0 * p_16300) / d_16301)))), Value(0.0)});
}
double u_16302 = ((p_16300 - d_16301) / (1.0 - d_16301)); double v_16303 = ((u_16302 * u_16302) * (3.0 - (2.0 * u_16302)));
return listed({Value((S44_16298 * ((-1.0) + (2.0 * v_16303)))), Value((up6_16299 * Jpow(num(({ const Value t17306[] = {Value((u_16302 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17306, uint32_t(1)); })), 1.2)))});
}
// wear4 61663
Value f1186(Value id_16616, Value o_16617) { Globals& G = *now_; if (missing(o_16617)) o_16617 = Value(object()); 
bool kid3_16618 = less(({ const Value t18314 = get(o_16617, NM(152), SITE(11621)); truthy(t18314) ? t18314 : Value(1.0); }), Value(0.8), 0); double cut3_16619 = std::floor((num(({ const Value t18315[] = {id_16616, Value(8101.0)}; call(G.hash_268, undefined, t18315, uint32_t(2)); })) * 6.0)); Value top3_16620 = (equal(get(o_16617, NM(83), SITE(11623)), TX(1087)) ? TX(1086) : ({ const Value t18317 = get(o_16617, NM(13), SITE(11622)); truthy(t18317) ? t18317 : ({ const Value t18316[] = {(kid3_16618 ? G.KIDS_2061 : G.TOPS_2059), id_16616, Value(8102.0)}; call(G.q_2064, undefined, t18316, uint32_t(3)); }); })); Value legs_16621 = ((kid3_16618 && less(({ const Value t18319[] = {id_16616, Value(8103.0)}; call(G.hash_268, undefined, t18319, uint32_t(2)); }), Value(0.5), 0)) ? top3_16620 : ((cut3_16619 == 0.0) ? top3_16620 : ({ const Value t18318[] = {G.LEGS4_2060, id_16616, Value(8104.0)}; call(G.q_2064, undefined, t18318, uint32_t(3)); })));
return made(SHAPE(169), {top3_16620, legs_16621, ({ const Value t18320[] = {G.BOOTS_2062, id_16616, Value(8105.0)}; call(G.q_2064, undefined, t18320, uint32_t(3)); }), ({ const Value t18321[] = {G.PACKS_2063, id_16616, Value(8106.0)}; call(G.q_2064, undefined, t18321, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18322 = get(o_16617, NM(138), SITE(11624)); truthy(t18322) ? t18322 : ((cut3_16619 == 1.0) ? TX(1088) : Value(0.0)); }), ({ const Value t18323 = get(o_16617, NM(909), SITE(11625)); truthy(t18323) ? t18323 : Value(0.0); }), get(o_16617, NM(789), SITE(11626)), Value((truthy(({ const Value t18326 = get(o_16617, NM(582), SITE(11627)); !truthy(t18326) ? t18326 : Value(less(({ const Value t18325[] = {id_16616, Value(8107.0)}; call(G.hash_268, undefined, t18325, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18324[] = {id_16616, Value(8108.0)}; call(G.hash_268, undefined, t18324, uint32_t(2)); })))) : 0.0)), ({ const Value t18327[] = {(kid3_16618 ? G.KIDS_2061 : G.TOPS_2059), id_16616, Value(8109.0)}; call(G.q_2064, undefined, t18327, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18329 = ({ const Value t18328 = get(o_16617, NM(794), SITE(11628)); truthy(t18328) ? t18328 : get(o_16617, NM(394), SITE(11629)); }); truthy(t18329) ? t18329 : Value(0.0); }), ({ const Value t18330 = get(o_16617, NM(282), SITE(11630)); truthy(t18330) ? t18330 : Value(0.0); }), made(SHAPE(170), {(less(({ const Value t18332[] = {id_16616, Value(8110.0)}; call(G.hash_268, undefined, t18332, uint32_t(2)); }), Value(0.5), 0) ? legs_16621 : ({ const Value t18331[] = {G.BOOTS_2062, id_16616, Value(8111.0)}; call(G.q_2064, undefined, t18331, uint32_t(3)); })), (((cut3_16619 == 2.0) || kid3_16618) ? ({ const Value t18333[] = {listed({TX(1089), TX(1090), TX(824), TX(1091)}), id_16616, Value(8112.0)}; call(G.q_2064, undefined, t18333, uint32_t(3)); }) : Value(0.0)), ((cut3_16619 == 3.0) ? ({ const Value t18334[] = {G.TOPS_2059, id_16616, Value(8113.0)}; call(G.q_2064, undefined, t18334, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16619 == 1.0) || (cut3_16619 == 4.0)) || (cut3_16619 == 5.0))), Value((cut3_16619 == 4.0))})});
}
// function 63617
Value w1289(const Call& c) { (void)c;   const Value c2_17201 = c.fn->held_()[0];   
return ({ const Value t19789 = c2_17201; invoke(t19789, NM(204), SITE(12600), nullptr, uint32_t(0)); });
}
// function 64380
Value w1374(const Call& c) { (void)c;   const Value S44_17561 = c.fn->held_()[0];   
return ({ const Value t20965 = get(S44_17561, NM(117), SITE(13237)); ({ const Value t20966[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t20965, NM(529), SITE(13238), t20966, uint32_t(1)); }); });
}
// function 64927
Value w1476(const Call& c) { (void)c;     Value c2_17767 = c[0]; 
return Value(({ const double t22141 = 0.0; set(c2_17767, NM(1006), Value(t22141), SITE(14053)); t22141; }));
}
// function 66341
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18159 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25233 = S44_18159; ({ const Value t25234[] = {Value(6.0)}; invoke(t25233, NM(859), SITE(16157), t25234, uint32_t(1)); }); })});
if (truthy(get(get(S44_18159, NM(1093), SITE(16158)), NM(647), SITE(16159)))) {
(void)({ const Value t25235 = get(get(S44_18159, NM(1093), SITE(16160)), NM(647), SITE(16161)); ({ const Value t25236[] = {Value(9.0)}; invoke(t25235, NM(1169), SITE(16162), t25236, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25237[] = {S44_18159, Value(2.0)}; call(G.panic_7544, undefined, t25237, uint32_t(2)); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69196
Value w1853(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18780 = c[0]; 
return ({ const Value t28993 = a2_18780; ({ const Value t28994[] = {Value(1.0), G.slow3_2187}; invoke(t28993, NM(143), SITE(18575), t28994, uint32_t(2)); }); });
}
// function 69236
static Sleeper g1858(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18789 = c[0]; 
Value l_18790 = ({ const Value t29075[] = {S44_18789, listed({TX(1123), TX(1346), TX(1130)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2188, undefined, t29075, uint32_t(5)); });
(void)(co_await Each{({ const Value t29076 = S44_18789; ({ Arr* t29077 = array(1); spread(t29077, ({ const Value t29078 = l_18790; ({ const Value t29079[] = {Value(function(w1859, "", 2, {S44_18789}, 2))}; invoke(t29078, NM(16), SITE(18633), t29079, uint32_t(1)); }); })); const Value t29077r = invoke(t29076, NM(292), SITE(18634), t29077->a, uint32_t(t29077->n)); keep(t29077); t29077r; }); })});
(void)(co_await Each{({ const Value t29080 = element(l_18790, 0.0); ({ const Value t29081[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29080, NM(1140), SITE(18635), t29081, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29082 = S44_18789; ({ Arr* t29083 = array(1); spread(t29083, ({ const Value t29084 = l_18790; ({ const Value t29085[] = {Value(function(w1860, "", 1, {}, 2))}; invoke(t29084, NM(16), SITE(18636), t29085, uint32_t(1)); }); })); const Value t29083r = invoke(t29082, NM(292), SITE(18637), t29083->a, uint32_t(t29083->n)); keep(t29083); t29083r; }); })});
(void)(co_await Each{({ const Value t29086 = S44_18789; ({ const Value t29087[] = {({ const Value t29088 = element(l_18790, 0.0); ({ const Value t29089[] = {TX(929), Value(3.0)}; invoke(t29088, NM(1140), SITE(18638), t29089, uint32_t(2)); }); }), ({ const Value t29090 = element(l_18790, 1.0); ({ const Value t29091[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t29090, NM(1140), SITE(18639), t29091, uint32_t(3)); }); }), ({ const Value t29092 = element(l_18790, 2.0); ({ const Value t29093[] = {TX(1241), Value(3.0)}; invoke(t29092, NM(1140), SITE(18640), t29093, uint32_t(2)); }); })}; invoke(t29086, NM(292), SITE(18641), t29087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29094 = S44_18789; ({ Arr* t29095 = array(1); spread(t29095, ({ const Value t29096 = l_18790; ({ const Value t29097[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29096, NM(16), SITE(18642), t29097, uint32_t(1)); }); })); const Value t29095r = invoke(t29094, NM(292), SITE(18643), t29095->a, uint32_t(t29095->n)); keep(t29095); t29095r; }); })});
(void)(co_await Each{({ const Value t29098[] = {S44_18789, element(l_18790, 0.0), element(l_18790, 1.0), Value(9.0)}; call(G.chat_7562, undefined, t29098, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29099 = S44_18789; ({ Arr* t29100 = array(1); spread(t29100, ({ const Value t29101 = l_18790; ({ const Value t29102[] = {Value(function(w1862, "", 1, {}, 2))}; invoke(t29101, NM(16), SITE(18644), t29102, uint32_t(1)); }); })); const Value t29100r = invoke(t29099, NM(292), SITE(18645), t29100->a, uint32_t(t29100->n)); keep(t29100); t29100r; }); })});
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69311
static Sleeper g1874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18816 = c[0]; 
Value a2_18817 = ({ const Value t29259 = S44_18816; ({ const Value t29260[] = {TX(1367), TX(13)}; invoke(t29259, NM(1138), SITE(18755), t29260, uint32_t(2)); }); }); Value b_18818 = ({ const Value t29261 = S44_18816; ({ const Value t29262[] = {TX(1570), add(get(S44_18816, NM(7), SITE(18756)), Value(0.5)), get(S44_18816, NM(522), SITE(18757)), made(SHAPE(280), {({ const Value t29263 = S44_18816; ({ const Value t29264[] = {TX(1775), TX(1287), TX(1776)}; invoke(t29263, NM(1137), SITE(18758), t29264, uint32_t(3)); }); })})}; invoke(t29261, NM(411), SITE(18759), t29262, uint32_t(4)); }); }); Value k_18819 = ({ const Value t29265 = S44_18816; ({ const Value t29266[] = {TX(1440), Value((num(get(S44_18816, NM(7), SITE(18760))) - 0.5)), add(get(S44_18816, NM(522), SITE(18761)), Value(0.03))}; invoke(t29265, NM(411), SITE(18762), t29266, uint32_t(3)); }); });
(void)({ const Value t29267 = TX(1777); set(a2_18817, NM(907), t29267, SITE(18763)); t29267; });
(void)(co_await Each{({ const Value t29268 = a2_18817; ({ const Value t29269[] = {get(S44_18816, NM(7), SITE(18764)), get(S44_18816, NM(522), SITE(18765))}; invoke(t29268, NM(1136), SITE(18766), t29269, uint32_t(2)); }); })});
(void)({ const double t29270 = 1.0; set(a2_18817, NM(370), Value(t29270), SITE(18767)); t29270; });
(void)(co_await Each{({ const Value t29271 = a2_18817; ({ const Value t29272[] = {TX(808), ({ const Value t29273 = S44_18816; ({ const Value t29274[] = {Value(4.0), Value(7.0)}; invoke(t29273, NM(126), SITE(18768), t29274, uint32_t(2)); }); })}; invoke(t29271, NM(1140), SITE(18769), t29272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29275 = a2_18817; ({ const Value t29276[] = {TX(1239), ({ const Value t29277 = S44_18816; ({ const Value t29278[] = {Value(5.0), Value(9.0)}; invoke(t29277, NM(126), SITE(18770), t29278, uint32_t(2)); }); })}; invoke(t29275, NM(1140), SITE(18771), t29276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29279 = a2_18817; ({ const Value t29280[] = {TX(117), ({ const Value t29281 = S44_18816; ({ const Value t29282[] = {Value(3.0), Value(6.0)}; invoke(t29281, NM(126), SITE(18772), t29282, uint32_t(2)); }); })}; invoke(t29279, NM(1140), SITE(18773), t29280, uint32_t(2)); }); })});
if (truthy(({ const Value t29283 = S44_18816; ({ const Value t29284[] = {Value(0.6)}; invoke(t29283, NM(124), SITE(18774), t29284, uint32_t(1)); }); }))) {
{
Value c2_18820 = ({ const Value t29285 = S44_18816; ({ const Value t29286[] = {TX(1403), TX(9)}; invoke(t29285, NM(1138), SITE(18775), t29286, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29287 = c2_18820; ({ const Value t29288[] = {add(get(S44_18816, NM(7), SITE(18776)), Value(1.3)), get(S44_18816, NM(522), SITE(18777))}; invoke(t29287, NM(1136), SITE(18778), t29288, uint32_t(2)); }); })});
(void)({ const double t29289 = (-1.0); set(c2_18820, NM(370), Value(t29289), SITE(18779)); t29289; });
(void)(co_await Each{({ const Value t29290 = S44_18816; ({ const Value t29291[] = {({ const Value t29292 = c2_18820; ({ const Value t29293[] = {TX(929), Value(2.0)}; invoke(t29292, NM(1140), SITE(18780), t29293, uint32_t(2)); }); }), ({ const Value t29294 = a2_18817; ({ const Value t29295[] = {TX(635), Value(3.0)}; invoke(t29294, NM(1140), SITE(18781), t29295, uint32_t(2)); }); })}; invoke(t29290, NM(292), SITE(18782), t29291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29296 = S44_18816; ({ const Value t29297[] = {({ const Value t29298 = c2_18820; ({ const Value t29299[] = {TX(117), Value(4.0)}; invoke(t29298, NM(1140), SITE(18783), t29299, uint32_t(2)); }); }), ({ const Value t29300 = a2_18817; ({ const Value t29301[] = {TX(1213), Value(4.0)}; invoke(t29300, NM(1140), SITE(18784), t29301, uint32_t(2)); }); })}; invoke(t29296, NM(292), SITE(18785), t29297, uint32_t(2)); }); })});
(void)({ const Value t29302 = S44_18816; ({ const Value t29303[] = {({ const Value t29304 = c2_18820; ({ const Value t29305[] = {Value(1.0)}; invoke(t29304, NM(143), SITE(18786), t29305, uint32_t(1)); }); })}; invoke(t29302, NM(453), SITE(18787), t29303, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29306 = a2_18817; ({ const Value t29307[] = {TX(1133), Value(2.0)}; invoke(t29306, NM(1140), SITE(18788), t29307, uint32_t(2)); }); })});
(void)({ const bool t29308 = true; set(k_18819, NM(1144), Value(t29308), SITE(18789)); t29308; });
(void)({ const double t29309 = 1.0; set(b_18818, NM(1151), Value(t29309), SITE(18790)); t29309; });
(void)({ const bool t29310 = true; set(b_18818, NM(1144), Value(t29310), SITE(18791)); t29310; });
(void)(co_await Each{({ const Value t29311 = a2_18817; ({ const Value t29312[] = {Value((-1.0))}; invoke(t29311, NM(143), SITE(18792), t29312, uint32_t(1)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// billow 73094
static Sleeper g1978(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19437 = c[0]; Value h4_19438 = c[1]; Value seed2_19439 = c[2]; Value ph_19440 = c[3]; Value roots_19441 = c[4]; Value t31040 = c[5]; if (t31040.undef()) t31040 = Value(object()); const Value t31041 = t31040; needObject(t31041); Value t31042 = get(t31041, NM(1157), SITE(20225)); if (t31042.undef()) t31042 = Value(3.0); Value gen_19442 = t31042; Value t31043 = get(t31041, NM(1242), SITE(20226)); if (t31043.undef()) t31043 = Value(7.0); Value kids2_19443 = t31043; Value t31044 = get(t31041, NM(589), SITE(20227)); if (t31044.undef()) t31044 = Value(0.01); Value small11_19444 = t31044; Value t31045 = get(t31041, NM(1243), SITE(20228)); if (t31045.undef()) t31045 = Value(1.0); Value warp_19445 = t31045; Value t31046 = get(t31041, NM(191), SITE(20229)); if (t31046.undef()) t31046 = Value(0.06); Value foot8_19446 = t31046; Value t31047 = get(t31041, NM(1005), SITE(20230)); if (t31047.undef()) t31047 = null; Value calm2_19447 = t31047; Value t31048 = get(t31041, NM(211), SITE(20231)); if (t31048.undef()) t31048 = Value(1.0); Value soft9_19448 = t31048; 
double n3_19449 = (num(w_19437) * num(h4_19438)); double W9_19450 = (num(w_19437) / num(h4_19438)); Value S44_19451 = ({ const Value t31050 = ({ const Value t31049[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20232)), t31049, uint32_t(1)); }); ({ const Value t31051[] = {Value((-1.0))}; invoke(t31050, NM(204), SITE(20233), t31051, uint32_t(1)); }); }); Value Z7_19452 = ({ const Value t31052[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20234)), t31052, uint32_t(1)); }); Value wx_19453 = ({ const Value t31053[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20235)), t31053, uint32_t(1)); }); Value wy_19454 = ({ const Value t31054[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20236)), t31054, uint32_t(1)); }); Value ox_19455 = ({ const Value t31055[] = {seed2_19439, Value(1.0)}; call(G.hash_268, undefined, t31055, uint32_t(2)); }); Value oy_19456 = ({ Value t31057 = ({ const Value t31056[] = {seed2_19439, Value(2.0)}; call(G.hash_268, undefined, t31056, uint32_t(2)); }); add(t31057, Value((num(ph_19440) * 0.01))); }); Value r4_19457 = ({ const Value t31058[] = {seed2_19439, Value(31.0)}; call(G.dice3_2294, undefined, t31058, uint32_t(2)); });
{ double j_19466 = 0.0;
for (; less(Value(j_19466), h4_19438, 0); (j_19466 = (j_19466 + 1.0))) {
{
double y_19467 = (1.0 - ((j_19466 + 0.5) / num(h4_19438)));
{ double i_19468 = 0.0;
for (; less(Value(i_19468), w_19437, 0); (i_19468 = (i_19468 + 1.0))) {
{
double x_19469 = ((i_19468 + 0.5) / num(h4_19438)); Value a2_19470 = ({ const Value t31061[] = {add(Value((x_19469 * 0.8)), ox_19455), add(Value((y_19467 * 0.8)), oy_19456)}; call(G.fb_2288, undefined, t31061, uint32_t(2)); }); Value b_19471 = ({ const Value t31062[] = {add(add(Value((x_19469 * 0.8)), oy_19456), Value(0.37)), add(Value((y_19467 * 0.8)), ox_19455)}; call(G.fb_2288, undefined, t31062, uint32_t(2)); }); Value c2_19472 = ({ const Value t31063[] = {add(Value((x_19469 * 2.6)), oy_19456), add(Value((y_19467 * 2.6)), ox_19455)}; call(G.fb_2288, undefined, t31063, uint32_t(2)); });
(void)({ double t31067 = ({ double t31065 = (j_19466 * num(w_19437)); (t31065 + i_19468); }); ({ const double t31066 = (x_19469 + (num(warp_19445) * ({ double t31064 = (0.05 * num(a2_19470)); (t31064 + (0.012 * num(c2_19472))); }))); put(wx_19453, Value(t31067), Value(t31066)); t31066; }); });
(void)({ double t31071 = ({ double t31069 = (j_19466 * num(w_19437)); (t31069 + i_19468); }); ({ const double t31070 = (y_19467 + (num(warp_19445) * ({ double t31068 = (0.04 * num(b_19471)); (t31068 - (0.01 * num(c2_19472))); }))); put(wy_19454, Value(t31071), Value(t31070)); t31070; }); });
}
} }
(void)(co_await Rest{Value((num(w_19437) * 0.3))});
}
} }
Value level2_19458 = roots_19441; Value all6_19459 = ({ const Value t31072 = roots_19441; invoke(t31072, NM(74), SITE(20237), nullptr, uint32_t(0)); });
{ double g_19473 = 1.0;
for (; less(Value(g_19473), gen_19442, 0); (g_19473 = (g_19473 + 1.0))) {
{
Value next3_19474 = Value(array());
for (Walk t31074(level2_19458); t31074.next();) { const Value t31075 = listOf(t31074.now()); Value x_19475 = element(t31075, 0.0); Value y_19476 = element(t31075, 1.0); Value z_19477 = element(t31075, 2.0); Value R6_19478 = element(t31075, 3.0);
{
Value c2_19479 = (truthy(calm2_19447) ? ({ const Value t31076[] = {x_19475, y_19476}; call(calm2_19447, undefined, t31076, uint32_t(2)); }) : Value(0.0)); double m3_19480 = Jround((num(kids2_19443) * ((g_19473 == 1.0) ? 1.0 : 0.8)));
{ double k_19481 = 0.0;
for (; (k_19481 < m3_19480); (k_19481 = (k_19481 + 1.0))) {
{
Value a2_19482 = ({ Value t31081 = ({ const Value t31078[] = {Value(0.0), Value(G.TAU24_2278)}; call(r4_19457, undefined, t31078, uint32_t(2)); }); add(t31081, Value(({ double t31080 = (num(ph_19440) * 0.03); (t31080 * num(({ const Value t31079[] = {Value((-1.0)), Value(1.0)}; call(r4_19457, undefined, t31079, uint32_t(2)); }))); }))); }); double q2_19483 = std::sqrt(num(({ const Value t31082[] = {Value(0.05), Value(1.0)}; call(r4_19457, undefined, t31082, uint32_t(2)); }))); double up6_19484 = std::sin(num(a2_19482)); double size2_19485 = (num(R6_19478) * num(({ const Value t31083[] = {Value(0.3), Value(0.6)}; call(r4_19457, undefined, t31083, uint32_t(2)); }))); double far8_19486 = (0.8 + (0.1 * num(({ const Value t31084[] = {Value((-1.0)), Value(1.0)}; call(r4_19457, undefined, t31084, uint32_t(2)); })))); Value keep4_19487 = call(r4_19457, undefined, nullptr, uint32_t(0));
if (((((up6_19484 < (-0.2)) && less(keep4_19487, Value(0.6), 0)) || less(keep4_19487, Value((num(c2_19479) * 0.8)), 0)) || less(Value(size2_19485), small11_19444, 0))) {
continue;
}
Value Y_19488 = add(y_19476, Value((((num(R6_19478) * far8_19486) * q2_19483) * up6_19484)));
if (less(Y_19488, Value((num(foot8_19446) - (size2_19485 * 0.4))), 0)) {
continue;
}
(void)({ const Value t31085 = next3_19474; ({ const Value t31086[] = {listed({add(x_19475, Value((((num(R6_19478) * far8_19486) * q2_19483) * std::cos(num(a2_19482))))), Y_19488, add(z_19477, Value(((num(R6_19478) * far8_19486) * std::sqrt((1.0 - ((q2_19483 * q2_19483) * 0.96)))))), Value(size2_19485)})}; invoke(t31085, NM(2), SITE(20238), t31086, uint32_t(1)); }); });
}
} }
}
}
for (Walk t31087(next3_19474); t31087.next();) { Value q2_19489 = t31087.now();
(void)({ const Value t31088 = all6_19459; ({ const Value t31089[] = {q2_19489}; invoke(t31088, NM(2), SITE(20239), t31089, uint32_t(1)); }); });
}
(void)(level2_19458 = next3_19474);
}
} }
double done2_19460 = 0.0;
for (Walk t31090(all6_19459); t31090.next();) { const Value t31091 = listOf(t31090.now()); Value cx_19490 = element(t31091, 0.0); Value cy_19491 = element(t31091, 1.0); Value cz_19492 = element(t31091, 2.0); Value R6_19493 = element(t31091, 3.0);
{
Value m3_19494 = add(add(R6_19493, Value((0.05 * num(warp_19445)))), Value(0.02)); double i0_19495 = Jmax(0.0, std::floor(((num(cx_19490) - num(m3_19494)) * num(h4_19438)))); double i1_19496 = ({ double t31092 = (num(w_19437) - 1.0); Jmin(t31092, std::ceil((num(add(cx_19490, m3_19494)) * num(h4_19438)))); }); double j0_19497 = Jmax(0.0, std::floor((((1.0 - num(cy_19491)) - num(m3_19494)) * num(h4_19438)))); double j1_19498 = ({ double t31093 = (num(h4_19438) - 1.0); Jmin(t31093, std::ceil((num(add(Value((1.0 - num(cy_19491))), m3_19494)) * num(h4_19438)))); }); double R22_19499 = (num(R6_19493) * num(R6_19493)); double lim9_19500 = Jpow(num(add(R6_19493, Value(0.03))), 2.0); double kz_19501 = (num(R6_19493) * 0.24); double ks_19502 = (0.006 + (num(R6_19493) * 0.05));
{ double j_19503 = j0_19497;
for (; (j_19503 <= j1_19498); (j_19503 = (j_19503 + 1.0))) {
{
{ double o_19504 = ((j_19503 * num(w_19437)) + i0_19495); double e_19505 = ((j_19503 * num(w_19437)) + i1_19496);
for (; (o_19504 <= e_19505); (o_19504 = (o_19504 + 1.0))) {
{
double dx_19506 = (num(element(wx_19453, o_19504)) - num(cx_19490)); double dy_19507 = (num(element(wy_19454, o_19504)) - num(cy_19491)); double d2_19508 = ((dx_19506 * dx_19506) + (dy_19507 * dy_19507));
if ((d2_19508 > lim9_19500)) {
continue;
}
double s2_19509 = (num(R6_19493) - std::sqrt(d2_19508));
(void)({ double t31098 = o_19504; ({ const Value t31097 = (less(element(S44_19451, o_19504), Value((s2_19509 - ks_19502)), 0) ? Value(s2_19509) : (less(element(S44_19451, o_19504), Value((s2_19509 + ks_19502)), 1) ? element(S44_19451, o_19504) : ({ const Value t31096[] = {Value(s2_19509), element(S44_19451, o_19504), Value(ks_19502)}; call(G.join_2295, undefined, t31096, uint32_t(3)); }))); put(S44_19451, Value(t31098), t31097); t31097; }); });
if ((d2_19508 < R22_19499)) {
{
Value z_19510 = add(cz_19492, Value(std::sqrt((R22_19499 - d2_19508))));
(void)({ double t31103 = o_19504; ({ const Value t31102 = (({ Value t31101 = element(Z7_19452, o_19504); less(t31101, Value((num(z_19510) - kz_19501)), 0); }) ? z_19510 : (({ Value t31100 = element(Z7_19452, o_19504); less(t31100, add(z_19510, Value(kz_19501)), 1); }) ? element(Z7_19452, o_19504) : ({ const Value t31099[] = {z_19510, element(Z7_19452, o_19504), Value(kz_19501)}; call(G.join_2295, undefined, t31099, uint32_t(3)); }))); put(Z7_19452, Value(t31103), t31102); t31102; }); });
}
}
}
} }
if (((done2_19460 = (done2_19460 + ((i1_19496 - i0_19495) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19460)});
(void)(done2_19460 = 0.0);
}
}
}
} }
}
}
Value C7_19461 = ({ const Value t31104[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20240)), t31104, uint32_t(1)); }); Value box11_19462 = Value(function(w1979, "box11", 1, {Value(n3_19449), h4_19438, w_19437, S44_19451, Z7_19452}, 0));
Value B0_19463 = (co_await Each{({ const Value t31105[] = {Value(Jmax(3.0, Jround((num(h4_19438) * 0.075))))}; call(box11_19462, undefined, t31105, uint32_t(1)); })}); Value B1_19464 = (co_await Each{({ const Value t31106[] = {Value(Jmax(2.0, Jround((num(h4_19438) * 0.026))))}; call(box11_19462, undefined, t31106, uint32_t(1)); })}); Value B25_19465 = (co_await Each{({ const Value t31107[] = {Value(Jmax(1.0, Jround((num(h4_19438) * 0.009))))}; call(box11_19462, undefined, t31107, uint32_t(1)); })});
{ double o_19529 = 0.0;
for (; (o_19529 < n3_19449); (o_19529 = (o_19529 + 1.0))) {
{
if (!truthy(element(B1_19464, o_19529))) {
(void)({ double t31110 = o_19529; ({ const Value t31109 = element(B0_19463, o_19529); put(B1_19464, Value(t31110), t31109); t31109; }); });
}
if (!truthy(element(B25_19465, o_19529))) {
(void)({ double t31112 = o_19529; ({ const Value t31111 = element(B1_19464, o_19529); put(B25_19465, Value(t31112), t31111); t31111; }); });
}
Value z_19530 = (less(element(S44_19451, o_19529), Value(0.0), 1) ? element(Z7_19452, o_19529) : element(B25_19465, o_19529));
(void)({ double t31118 = o_19529; ({ const Value t31117 = ({ const Value t31113[] = {Value(({ double t31116 = (1.25 * ({ Value t31114 = element(B0_19463, o_19529); (num(t31114) - num(element(B1_19464, o_19529))); })); (t31116 + (1.5 * ({ Value t31115 = element(B1_19464, o_19529); (num(t31115) - num(element(B25_19465, o_19529))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t31113, uint32_t(3)); }); put(C7_19461, Value(t31118), t31117); t31117; }); });
(void)({ double t31127 = o_19529; ({ const Value t31126 = ({ Value t31125 = ({ Value t31123 = ({ Value t31120 = element(B0_19463, o_19529); add(t31120, Value((0.8 * ({ Value t31119 = element(B1_19464, o_19529); (num(t31119) - num(element(B0_19463, o_19529))); })))); }); add(t31123, Value(({ double t31122 = (num(soft9_19448) * 0.42); (t31122 * ({ Value t31121 = element(B25_19465, o_19529); (num(t31121) - num(element(B1_19464, o_19529))); })); }))); }); add(t31125, Value(({ double t31124 = (num(soft9_19448) * 0.05); (t31124 * (num(z_19530) - num(element(B25_19465, o_19529)))); }))); }); put(Z7_19452, Value(t31127), t31126); t31126; }); });
}
} }
(void)(co_await Rest{Value((num(w_19437) * 4.0))});
co_return made(SHAPE(376), {S44_19451, Z7_19452, C7_19461});
}
Value w1978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74932
Value w2017(const Call& c) { (void)c;   const Value z2_20199 = c.fn->held_()[0]; const Value f3_20020 = c.fn->held_()[1]; const Value dz_20021 = c.fn->held_()[2]; const Value id_20193 = c.fn->held_()[3]; const Value stay_20034 = c.fn->held_()[4]; const Value X_20195 = c.fn->held_()[5]; const Value m4_20198 = c.fn->held_()[6]; const Value carX_20027 = c.fn->held_()[7]; const Value S44_20191 = c.fn->held_()[8]; const double come_20204 = num(c.fn->held_()[9]); const Value H7_20028 = c.fn->held_()[10]; const double on14_20205 = num(c.fn->held_()[11]); const bool swift_20047 = truthy(c.fn->held_()[12]); const Value r4_20174 = c.fn->held_()[13]; const double seed2_20202 = num(c.fn->held_()[14]); const double half0_20048 = num(c.fn->held_()[15]); const Value box11_20016 = c.fn->held_()[16]; const Value right3_20017 = c.fn->held_()[17]; const Value yh_20019 = c.fn->held_()[18]; const double soon2_20040 = num(c.fn->held_()[19]); const Value here3_20025 = c.fn->held_()[20]; const double clear2_20032 = num(c.fn->held_()[21]); const Value L5_20015 = c.fn->held_()[22]; const Value K2_20013 = c.fn->held_()[23]; const Value cx_20030 = c.fn->held_()[24]; const Value rain2_20033 = c.fn->held_()[25]; Box* SPOT2_20056 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20024 = c.fn->held_()[28]; const Value c2_20014 = c.fn->held_()[29];  Value q2_20223 = c[0]; Value n3_20224 = c[1]; 
if (less(element(q2_20223, 2.0), Value(0.0), 2)) {
(void)f2015(q2_20223, n3_20224, z2_20199, f3_20020, dz_20021, id_20193, stay_20034, X_20195, m4_20198, carX_20027, S44_20191, come_20204, H7_20028, on14_20205, swift_20047, r4_20174, seed2_20202, half0_20048, box11_20016, right3_20017, yh_20019, soon2_20040, here3_20025, clear2_20032, L5_20015, K2_20013, cx_20030, rain2_20033, SPOT2_20056, drawn2_20044, time_20024, c2_20014);
}
return undefined;
}
// h4 79147
Value f2076(Value q2_20667, Value w_20646, double k_20664) { Globals& G = *now_; 
return ({ const Value t33348[] = {get(w_20646, NM(516), SITE(21518)), add(Value(1830.0), q2_20667), Value(k_20664)}; call(G.hash_268, undefined, t33348, uint32_t(3)); });
}
Value w2076(const Call& c) { (void)c; const Value w_20646 = c.fn->held_()[0]; const double k_20664 = num(c.fn->held_()[1]); return Value(f2076(c[0], w_20646, k_20664)); }
// function 79303
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const double v_20745 = num(c.fn->held_()[0]); const Value sd_20720 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2];  Value p_20746 = c[0]; 
return Value(({ Value t33678 = element(p_20746, 1.0); (num(t33678) - ((v_20745 + (0.5 * num(({ const Value t33677[] = {sd_20720, Value(1010.0), Value((num(element(p_20746, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33677, uint32_t(3)); })))) * num(m3_20710))); }));
}
// stones 79603
Value f2122(Value p_21033, Value x_21034, Value y_21035, Value k_21036, double top3_21037, Value c2_20930) { Globals& G = *now_; 
double N8_21038 = (1.0 + double(i32((num(get(p_21033, NM(580), SITE(21794))) * 3.0)) | i32(0.0)));
{ double e_21039 = 0.0;
for (; (e_21039 < N8_21038); (e_21039 = (e_21039 + 1.0))) {
{
double r4_21040 = ((0.14 + (0.34 * Jpow(num(({ const Value t33955[] = {get(p_21033, NM(532), SITE(21795)), Value((41.0 + e_21039))}; call(G.hash_268, undefined, t33955, uint32_t(2)); })), 2.0))) * num(k_21036)); Value X_21041 = add(x_21034, Value((((num(({ const Value t33956[] = {get(p_21033, NM(532), SITE(21796)), Value((44.0 + e_21039))}; call(G.hash_268, undefined, t33956, uint32_t(2)); })) - 0.5) * 2.4) * num(k_21036)))); Value Y_21042 = add(y_21035, Value((((num(({ const Value t33957[] = {get(p_21033, NM(532), SITE(21797)), Value((47.0 + e_21039))}; call(G.hash_268, undefined, t33957, uint32_t(2)); })) - 0.5) * 0.5) * num(k_21036))));
if ((r4_21040 < 0.7)) {
continue;
}
if (truthy(top3_21037)) {
{
(void)({ const Value t33958 = c2_20930; ({ const Value t33959[] = {Value((num(X_21041) - (r4_21040 * 0.8))), Value((num(Y_21042) - (r4_21040 * 0.5)))}; invoke(t33958, NM(326), SITE(21798), t33959, uint32_t(2)); }); });
(void)({ const Value t33960 = c2_20930; ({ const Value t33961[] = {Value((num(X_21041) - (r4_21040 * 0.25))), Value((num(Y_21042) - (r4_21040 * 1.02)))}; invoke(t33960, NM(276), SITE(21799), t33961, uint32_t(2)); }); });
(void)({ const Value t33962 = c2_20930; ({ const Value t33963[] = {add(X_21041, Value((r4_21040 * 0.55))), Value((num(Y_21042) - (r4_21040 * 0.86)))}; invoke(t33962, NM(276), SITE(21800), t33963, uint32_t(2)); }); });
(void)({ const Value t33964 = c2_20930; ({ const Value t33965[] = {add(X_21041, Value((r4_21040 * 0.75))), Value((num(Y_21042) - (r4_21040 * 0.5)))}; invoke(t33964, NM(276), SITE(21801), t33965, uint32_t(2)); }); });
(void)({ const Value t33966 = c2_20930; invoke(t33966, NM(277), SITE(21802), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33967 = c2_20930; ({ const Value t33968[] = {Value((num(X_21041) - r4_21040)), Y_21042}; invoke(t33967, NM(326), SITE(21803), t33968, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_20930; ({ const Value t33970[] = {Value((num(X_21041) - (r4_21040 * 0.85))), Value((num(Y_21042) - (r4_21040 * 0.6)))}; invoke(t33969, NM(276), SITE(21804), t33970, uint32_t(2)); }); });
(void)({ const Value t33971 = c2_20930; ({ const Value t33972[] = {Value((num(X_21041) - (r4_21040 * 0.25))), Value((num(Y_21042) - (r4_21040 * 1.05)))}; invoke(t33971, NM(276), SITE(21805), t33972, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_20930; ({ const Value t33974[] = {add(X_21041, Value((r4_21040 * 0.6))), Value((num(Y_21042) - (r4_21040 * 0.9)))}; invoke(t33973, NM(276), SITE(21806), t33974, uint32_t(2)); }); });
(void)({ const Value t33975 = c2_20930; ({ const Value t33976[] = {add(X_21041, Value((r4_21040 * 1.05))), Value((num(Y_21042) - (r4_21040 * 0.3)))}; invoke(t33975, NM(276), SITE(21807), t33976, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_20930; ({ const Value t33978[] = {add(X_21041, Value((r4_21040 * 0.95))), add(Y_21042, Value((r4_21040 * 0.05)))}; invoke(t33977, NM(276), SITE(21808), t33978, uint32_t(2)); }); });
(void)({ const Value t33979 = c2_20930; invoke(t33979, NM(277), SITE(21809), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// e0 80205
double f2157(Value X_21270, Value world_21246, Value noise4_21255, Value sd_21259, Value calm2_21265) { Globals& G = *now_; 
return ({ double t34423 = ({ double t34421 = (num(({ const Value t34417[] = {({ const Value t34418 = world_21246; ({ const Value t34419[] = {X_21270}; invoke(t34418, NM(661), SITE(22177), t34419, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34417, uint32_t(1)); })) - 0.25); (t34421 - (0.55 * num(({ const Value t34420[] = {sd_21259, Value(1741.0), Value((num(X_21270) / 7.0))}; call(noise4_21255, undefined, t34420, uint32_t(3)); })))); }); (t34423 - ((0.3 * num(({ const Value t34422[] = {sd_21259, Value(1742.0), Value((num(X_21270) / 1.9))}; call(noise4_21255, undefined, t34422, uint32_t(3)); }))) * num(calm2_21265))); });
}
Value w2157(const Call& c) { (void)c; const Value world_21246 = c.fn->held_()[0]; const Value noise4_21255 = c.fn->held_()[1]; const Value sd_21259 = c.fn->held_()[2]; const Value calm2_21265 = c.fn->held_()[3]; return Value(f2157(c[0], world_21246, noise4_21255, sd_21259, calm2_21265)); }
// function 80380
Value w2207(const Call& c) { (void)c;     Value q2_21458 = c[0]; 
return Value((f2200(q2_21458) && f2198(q2_21458)));
}
// function 83452
Value w2327(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]);  Value v2_22886 = c[0]; 
return Value((num(v2_22886) * lit8_22812));
}
// function 83935
Value w2376(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38993 = c2_22179->v; invoke(t38993, NM(204), SITE(24788), nullptr, uint32_t(0)); });
}
// sunk 85046
bool f2447(double X_23821, Value z_23822, Value world_22181, Box* land3_22197) { Globals& G = *now_; 
Value e_23823 = get(G.CAM_2643, NM(287), SITE(25783));
return ({ double t40659 = ({ Value t40656 = add(({ const Value t40654 = world_22181; ({ const Value t40655[] = {Value(X_23821)}; invoke(t40654, NM(42), SITE(25784), t40655, uint32_t(1)); }); }), e_23823); (num(t40656) - ((num(e_23823) * num(add(z_23822, Value(1.0)))) / 52.0)); }); less(Value(t40659), add(({ const Value t40657 = land3_22197->v; ({ const Value t40658[] = {Value(X_23821), z_23822}; invoke(t40657, NM(81), SITE(25785), t40658, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// fill 85131
Value f2458(Value o_23880, Value a2_23881, Box* tone3_22280, Value z_23865, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(a2_23881)) a2_23881 = Value(1.0); 
return ({ const Value t41028[] = {({ const Value t41029[] = {f2611(z_23865, ({ const Value t41030 = L5_22237->v; ({ const Value t41031[] = {o_23880}; invoke(t41030, NM(193), SITE(26004), t41031, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26005)), Value((0.35 * num(get(L5_22237->v, NM(65), SITE(26006)))))}; call(G.mixc3_2579, undefined, t41029, uint32_t(3)); }), a2_23881}; call(G.css2_2578, undefined, t41028, uint32_t(2)); });
}
Value w2458(const Call& c) { (void)c; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23865 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2458(c[0], c[1], tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// z 85798
double f2503(Value X_24185, Value world_22181) { 
return (num(f2634(X_24185, world_22181)) - 0.02);
}
// function 86295
Value w2543(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24463 = c[0]; Value i_24464 = c[1]; 
return (truthy(i_24464) ? ({ const Value t42433 = c2_22179->v; ({ Arr* t42434 = array(1); spread(t42434, q2_24463); const Value t42434r = invoke(t42433, NM(276), SITE(26852), t42434->a, uint32_t(t42434->n)); keep(t42434); t42434r; }); }) : ({ const Value t42435 = c2_22179->v; ({ Arr* t42436 = array(1); spread(t42436, q2_24463); const Value t42436r = invoke(t42435, NM(326), SITE(26853), t42436->a, uint32_t(t42436->n)); keep(t42436); t42436r; }); }));
}
// self2 86463
Value f2562(Box* lamps4_22250, Box* highK_22248, Box* here3_22207, Box* own9_22187, Box* len3_22198, Box* PX_22215, Box* zMe_22445, Value world_22181, Box* PY_22216, Box* lampK_22247, Box* thick_22256, Box* glare2_22254, Box* L5_22237, Box* me_22446, Box* c2_22179, Box* myX_22458, Box* carY_22457, Box* vel_22188, Box* stopK_22249, Box* WX_22238, Box* bored_22204, Value st6_22182, Box* T6_22443, Box* v_22189, Box* pitch_22459, Box* mine7_22463, Box* out10_22444, Box* time_22194, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bore2_22244, Box* SOFT11_22240, Box* onGround_22243, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* eye5_22208) { Globals& G = *now_; 
if (truthy(lamps4_22250->v)) {
{
double reach9_24567 = ({ Value t42688 = ({ const Value t42687[] = {Value(75.0), Value(120.0), highK_22248->v}; call(G.mix3_265, undefined, t42687, uint32_t(3)); }); Jmin(num(t42688), (14.0 + (0.9 * num(get(here3_22207->v, NM(730), SITE(27036)))))); }); Value X_24568 = add(own9_22187->v, Value((num(len3_22198->v) * 0.46))); Value fx2_24569 = f2590(X_24568, zMe_22445->v, carX_22210, s2_22202, f3_22200, dz_22192); Value X3_24570 = add(X_24568, Value(20.0)); Value H02_24571 = ({ const Value t42689 = world_22181; ({ const Value t42690[] = {X_24568}; invoke(t42689, NM(42), SITE(27037), t42690, uint32_t(1)); }); });
double air__24573 = ({ double t42700 = ({ double t42693 = ({ double t42691 = (Jmax(num(lampK_22247->v), num(highK_22248->v)) * (1.0 + (0.6 * num(highK_22248->v)))); (t42691 * (0.03 + (0.42 * num(thick_22256->v)))); }); (t42693 * num(({ const Value t42692[] = {Value(0.3), Value(1.0), glare2_22254->v}; call(G.mix3_265, undefined, t42692, uint32_t(3)); }))); }); (t42700 * (truthy(({ const Value t42699 = get(L5_22237->v, NM(1472), SITE(27038)); !truthy(t42699) ? t42699 : Value(!truthy(({ Value t42695; t42695 = ({ const Value t42696 = get(world_22181, NM(104), SITE(27039)); const Value t42697 = get(t42696, NM(601), SITE(27040)); if (t42697.none()) goto L42694; ({ const Value t42698[] = {world_22181, X_24568}; call(t42697, t42696, t42698, uint32_t(2)); }); }); L42694: t42695; }))); })) ? 0.0 : 1.0)); }); double hi_24574 = ((num(({ const Value t42701[] = {Value(1.7), Value(3.6), highK_22248->v}; call(G.mix3_265, undefined, t42701, uint32_t(3)); })) * reach9_24567) / 75.0); double y02_24575 = f2591(add(H02_24571, Value(0.66)), zMe_22445->v, yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ double t42702 = (reach9_24567 * num(me_22446->v)); double t42703 = (hi_24574 * num(me_22446->v)); f2561(fx2_24569, y02_24575, Value(1.0), t42702, t42703, (f2563(num(zMe_22445->v), PY_22216, world_22181, X3_24570, H02_24571, PX_22215, X_24568, yh_22212, H0_22209, f3_22200, dz_22192, carX_22210, s2_22202) - std::atan(((hi_24574 - 0.9) / (reach9_24567 / 2.0)))), (air__24573 * 1.5), undefined, c2_22179); });
}
}

(void)f2540(myX_22458->v, num(carY_22457->v), (num(len3_22198->v) * num(me_22446->v)), zMe_22445->v, undefined, f3_22200, dz_22192, world_22181, L5_22237, bore2_22244, SOFT11_22240, onGround_22243, s2_22202, carX_22210, PX_22215, PY_22216, c2_22179, yh_22212, H0_22209);
(void)({ Value t42705; t42705 = ({ const Value t42706 = get(world_22181, NM(104), SITE(27041)); const Value t42707 = get(t42706, NM(1588), SITE(27042)); if (t42707.none()) goto L42704; ({ const Value t42708[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(489), {own9_22187->v, vel_22188->v, Value(1.0), len3_22198->v, Value(true)}), myX_22458->v, carY_22457->v, me_22446->v, zMe_22445->v}; call(t42707, t42706, t42708, uint32_t(6)); }); }); L42704: t42705; });
if (truthy(lamps4_22250->v)) {
(void)({ Value t42709 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42710 = add(myX_22458->v, Value(((num(len3_22198->v) * 0.47) * num(me_22446->v)))); double t42711 = (num(carY_22457->v) - (0.66 * num(me_22446->v))); double t42712 = (4.0 * num(me_22446->v)); Value t42713 = G.LAMP4_2657; f2269(t42709, t42710, t42711, t42712, t42713, ((0.7 * Jmax(num(lampK_22247->v), num(highK_22248->v))) * (0.2 + (0.8 * num(glare2_22254->v))))); });
}
if (less(stopK_22249->v, Value(0.01), 1)) {
(void)({ Value t42714 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); double t42715 = (num(myX_22458->v) - ((num(len3_22198->v) * 0.485) * num(me_22446->v))); f2272(t42714, t42715, num(carY_22457->v), num(me_22446->v), stopK_22249->v, get(here3_22207->v, NM(729), SITE(27043))); });
}
if (truthy(({ const Value t42716 = WX_22238->v; !truthy(t42716) ? t42716 : Value(((truthy(bored_22204->v) ? f60(world_22181, own9_22187->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42717 = WX_22238->v; ({ const Value t42718[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), myX_22458->v, carY_22457->v, me_22446->v, len3_22198->v}; invoke(t42717, NM(1591), SITE(27044), t42718, uint32_t(5)); }); });
}
if (truthy(get(st6_22182, NM(1146), SITE(27045)))) {
{
(void)({ const Value t42719 = c2_22179->v; invoke(t42719, NM(35), SITE(27046), nullptr, uint32_t(0)); });
(void)f2544(Value(1.0), Value((num(get(T6_22443->v, NM(1592), SITE(27047))) * 3.7)), v_22189->v, myX_22458->v, num(carY_22457->v), undefined, c2_22179, eye5_22208);
(void)({ const Value t42720[] = {Value(function(w2565, "", 0, {st6_22182, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(myX_22458), 0), Value(reinterpret_cast<uint64_t>(carY_22457), 0), Value(reinterpret_cast<uint64_t>(me_22446), 0), Value(reinterpret_cast<uint64_t>(pitch_22459), 0), Value(reinterpret_cast<uint64_t>(mine7_22463), 0)}, 2))}; call(G.plain2_1077, undefined, t42720, uint32_t(1)); });
(void)({ const Value t42721 = c2_22179->v; invoke(t42721, NM(40), SITE(27048), nullptr, uint32_t(0)); });
}
}
if (less(highK_22248->v, Value(0.01), 1)) {
(void)({ Value t42722 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42723 = add(myX_22458->v, Value(((num(len3_22198->v) * 0.475) * num(me_22446->v)))); f2271(t42722, t42723, (num(carY_22457->v) - (0.66 * num(me_22446->v))), num(me_22446->v), highK_22248->v); });
}
if (truthy(({ const Value t42727 = ({ const bool t42726 = !equal(get(st6_22182, NM(449), SITE(27049)), Value(false)); !t42726 ? Value(t42726) : ({ const Value t42725 = ({ const Value t42724 = get(st6_22182, NM(1066), SITE(27050)); truthy(t42724) ? t42724 : Value(((!truthy(get(st6_22182, NM(442), SITE(27051))) && less(out10_22444->v, Value((-0.6)), 0)) && less(v_22189->v, Value(8.0), 0))); }); truthy(t42725) ? t42725 : Value(((std::fabs((num(get(T6_22443->v, NM(809), SITE(27052))) - num(out10_22444->v))) > 0.12) && less(v_22189->v, Value(1.0), 1))); }); }); !truthy(t42727) ? t42727 : Value((Jmod(num(time_22194->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42728 = c2_22179->v; invoke(t42728, NM(35), SITE(27053), nullptr, uint32_t(0)); });
(void)({ const Value t42729 = c2_22179->v; ({ const Value t42730[] = {myX_22458->v, carY_22457->v}; invoke(t42729, NM(187), SITE(27054), t42730, uint32_t(2)); }); });
(void)({ const Value t42731 = c2_22179->v; ({ const Value t42732[] = {Value((-num(pitch_22459->v)))}; invoke(t42731, NM(279), SITE(27055), t42732, uint32_t(1)); }); });
(void)({ Value t42735 = c2_22179->v; ({ const Value t42734 = ({ const Value t42733[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2578, undefined, t42733, uint32_t(1)); }); set(t42735, NM(27), t42734, SITE(27056)); t42734; }); });
(void)({ const Value t42736 = c2_22179->v; ({ const Value t42737[] = {Value((((-num(len3_22198->v)) * 0.485) * num(me_22446->v))), Value(((-0.72) * num(me_22446->v))), Value(2.2), Value(2.0)}; invoke(t42736, NM(46), SITE(27057), t42737, uint32_t(4)); }); });
(void)({ const Value t42738 = c2_22179->v; ({ const Value t42739[] = {Value(((num(len3_22198->v) * 0.47) * num(me_22446->v))), Value(((-0.66) * num(me_22446->v))), Value(2.2), Value(2.0)}; invoke(t42738, NM(46), SITE(27058), t42739, uint32_t(4)); }); });
(void)({ const Value t42740 = c2_22179->v; invoke(t42740, NM(40), SITE(27059), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2562(const Call& c) { (void)c; Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22181 = c.fn->held_()[7]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22446 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22458 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22457 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22249 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22204 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22182 = c.fn->held_()[21]; Box* T6_22443 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22459 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22463 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22444 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22180 = c.fn->held_()[44]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2562(lamps4_22250, highK_22248, here3_22207, own9_22187, len3_22198, PX_22215, zMe_22445, world_22181, PY_22216, lampK_22247, thick_22256, glare2_22254, L5_22237, me_22446, c2_22179, myX_22458, carY_22457, vel_22188, stopK_22249, WX_22238, bored_22204, st6_22182, T6_22443, v_22189, pitch_22459, mine7_22463, out10_22444, time_22194, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, bore2_22244, SOFT11_22240, onGround_22243, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, eye5_22208)); }
// function 86724
Value w2579(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24730 = c[0]; 
return ({ const Value t43213 = ({ const Value t43211 = ({ const Value t43210[] = {Value(double(i32(num(n4_24730)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43210, uint32_t(3)); }); ({ const Value t43212[] = {Value(16.0)}; invoke(t43211, NM(1202), SITE(27314), t43212, uint32_t(1)); }); }); ({ const Value t43214[] = {Value(2.0), TX(10)}; invoke(t43213, NM(1203), SITE(27315), t43214, uint32_t(2)); }); });
}
// lampsOf 82777
Value f2637(Value t_24970, Value fn_24971, Box* near14_22331, Box* X0_22315, Box* X1_22316, Box* LIT6_22322, Box* L5_22237, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193) { Globals& G = *now_; 
{ double N8_24972 = std::ceil((({ Value t43525 = ({ const Value t43524[] = {t_24970, near14_22331->v, Value(20.0)}; call(G.begins_998, undefined, t43524, uint32_t(3)); }); Jmax(num(t43525), ((num(X0_22315->v) - G.APART3_1884) - 9.0)); }) / 35.0));
for (; ({ double t43527 = (N8_24972 * 35.0); (t43527 < ({ double t43526 = (num(get(t_24970, NM(101), SITE(27474))) - 20.0); Jmin(t43526, num(add(add(X1_22316->v, Value(G.APART3_1884)), Value(9.0)))); })); }); (N8_24972 = (N8_24972 + 1.0))) {
{
Value l_24973 = f2296(t_24970, N8_24972, doy_22226, world_22181, now5_22262, RG_22193, near14_22331); double on14_24974 = (truthy(get(l_24973, NM(1291), SITE(27476))) ? 0.0 : (num(LIT6_22322->v) * num(({ const Value t43528[] = {L5_22237->v, get(l_24973, NM(516), SITE(27475))}; call(G.street_2617, undefined, t43528, uint32_t(2)); }))));
if ((on14_24974 > 0.01)) {
(void)({ const Value t43529[] = {l_24973, Value(on14_24974)}; call(fn_24971, undefined, t43529, uint32_t(2)); });
}
}
} }
return undefined;
}
// x 86514
Value f2709(Value X_25288, Value z_25289, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
return ({ const Value t43766[] = {f2590(X_25288, z_25289, carX_22210, s2_22202, f3_22200, dz_22192), Value((num(get(box11_22180, NM(7), SITE(27629))) - 9.0)), add(right3_22214->v, Value(9.0))}; call(G.clamp4_264, undefined, t43766, uint32_t(3)); });
}
// hut3 88581
Value f2753(Value K2_25556, Value x_25557, Value y_25558, Value m3_25559, Value o_25560) { Globals& G = *now_; 
const Value t44396 = K2_25556; needObject(t44396); Value c2_25561 = get(t44396, NM(186), SITE(28147)); Value css12_25562 = get(t44396, NM(479), SITE(28148)); Value mixc18_25563 = get(t44396, NM(480), SITE(28149)); Value L5_25564 = get(t44396, NM(207), SITE(28150)); Value type_25566 = get(({ const Value t44397 = get(K2_25556, NM(515), SITE(28151)); ({ const Value t44398[] = {get(o_25560, NM(481), SITE(28152)), Value(12.0)}; invoke(t44397, NM(81), SITE(28153), t44398, uint32_t(2)); }); }), NM(623), SITE(28154)); Value k_25567 = ({ const Value t44399 = element(G.HOUSE_2785, type_25566); !t44399.none() ? t44399 : Value(5.0); }); Value dim15_25568 = Value(function(w2755, "dim15", 1, {css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564}, 2)); Value X_25570 = Value(function(w2757, "X", 1, {x_25557, m3_25559}, 2)); Value Yb_25571 = Value(function(w2758, "Yb", 1, {y_25558, m3_25559}, 2));
(void)({ const Value t44404 = ({ const Value t44400[] = {({ const Value t44401[] = {get(K2_25556, NM(49), SITE(28155)), get(L5_25564, NM(506), SITE(28156)), ({ const Value t44402 = K2_25556; ({ const Value t44403[] = {get(o_25560, NM(522), SITE(28157))}; invoke(t44402, NM(519), SITE(28158), t44403, uint32_t(1)); }); })}; call(mixc18_25563, undefined, t44401, uint32_t(3)); }), Value((less(get(o_25560, NM(522), SITE(28159)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25562, undefined, t44400, uint32_t(2)); }); set(c2_25561, NM(289), t44404, SITE(28160)); t44404; });
(void)({ const double t44405 = 0.7; set(c2_25561, NM(290), Value(t44405), SITE(28161)); t44405; });
Value walls2_25573 = Value(array()); Value WOOD8_25576 = ({ Value t44406 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44406, double(i32((num(f2754(3.0, K2_25556, o_25560)) * 4.0)) | i32(0.0))); }); double w_25577 = (9.0 + (4.0 * num(f2754(2.0, K2_25556, o_25560))));
double W9_25578 = w_25577;
if (equal(k_25567, Value(0.0))) {
{
Value q2_25600 = ({ Value t44407 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44407, double(i32((num(f2754(4.0, K2_25556, o_25560)) * 5.0)) | i32(0.0))); });
(void)({ double t44408 = (W9_25578 = w_25577); double t44409 = (6.0 + (3.0 * double(less(f2754(5.0, K2_25556, o_25560), Value(0.4), 0)))); f2761(0.0, t44408, t44409, 1.8, q2_25600, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28162)))) {
{
(void)({ Value t44410 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2761((w_25577 + 0.4), 7.0, 5.0, 1.4, t44410, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
(void)(W9_25578 = (W9_25578 + 7.0));
}
}
if ((less(f2754(6.0, K2_25556, o_25560), Value(0.5), 0) && less(m3_25559, Value(0.5), 1))) {
(void)({ Value t44411 = listed({listed({Value((W9_25578 + 2.0)), Value(0.0)}), listed({Value((W9_25578 + 1.2)), Value(4.0)}), listed({Value((W9_25578 + 2.4)), Value(13.0)}), listed({Value((W9_25578 + 3.6)), Value(4.0)}), listed({Value((W9_25578 + 2.8)), Value(0.0)})}); f2759(t44411, f2755(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
if (equal(k_25567, Value(1.0))) {
{
(void)({ double t44413 = (W9_25578 = (w_25577 + 3.0)); Value t44414 = ({ Value t44412 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44412, double(i32((num(f2754(4.0, K2_25556, o_25560)) * 3.0)) | i32(0.0))); }); f2760(0.0, t44413, 7.4, 2.8, t44414, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28163)))) {
(void)({ double t44415 = W9_25578; f2761(t44415, 12.0, 6.0, 2.4, WOOD8_25576, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
if (equal(k_25567, Value(2.0))) {
{
(void)({ double t44416 = (W9_25578 = (w_25577 * 0.7)); Value t44417 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2760(0.0, t44416, 2.6, 2.0, t44417, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
} else {
if (equal(k_25567, Value(3.0))) {
{
(void)({ double t44418 = (W9_25578 = (w_25577 * 0.85)); Value t44419 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2760(0.0, t44418, 5.0, 2.4, t44419, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25576, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28164)))) {
(void)({ double t44420 = (W9_25578 + 3.0); f2761(t44420, 11.0, 3.6, 2.6, WOOD8_25576, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
if (equal(k_25567, Value(4.0))) {
{
if (less(f2754(4.0, K2_25556, o_25560), Value(0.5), 0)) {
(void)({ double t44421 = (W9_25578 = (w_25577 * 0.8)); Value t44422 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2760(0.0, t44421, 7.0, 2.8, t44422, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
} else {
(void)({ double t44423 = (W9_25578 = (w_25577 * 0.8)); Value t44424 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44425 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2760(0.0, t44423, 6.4, 2.8, t44424, t44425, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
if (truthy(get(o_25560, NM(34), SITE(28165)))) {
(void)({ double t44426 = (W9_25578 + 1.0); Value t44427 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2760(t44426, 6.0, 5.0, 2.4, t44427, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
{
(void)({ double t44428 = (W9_25578 = (w_25577 + 1.0)); Value t44429 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2760(0.0, t44428, 6.0, 3.2, t44429, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25576, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28166)))) {
(void)({ double t44430 = W9_25578; f2761(t44430, 13.0, 4.8, 3.2, WOOD8_25576, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
}
}
}
}
}
if (less(m3_25559, Value(0.6), 1)) {
(void)({ const Value t44431[] = {c2_25561, walls2_25573, X_25570, Yb_25571, m3_25559, dim15_25568}; call(G.panes2_1349, undefined, t44431, uint32_t(6)); });
}
if (less(get(o_25560, NM(66), SITE(28167)), Value(0.01), 1)) {
{
Value s2_25601 = ({ const Value t44432[] = {Value((1.5 * num(m3_25559))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44432, uint32_t(3)); });
(void)({ const Value t44434 = ({ const Value t44433[] = {G.WARM3_1031, get(o_25560, NM(66), SITE(28168))}; call(css12_25562, undefined, t44433, uint32_t(2)); }); set(c2_25561, NM(27), t44434, SITE(28169)); t44434; });
(void)({ const Value t44435 = c2_25561; ({ const Value t44436[] = {f2757(Value((W9_25578 * 0.2)), x_25557, m3_25559), Value(f2758(Value(2.6), y_25558, m3_25559)), s2_25601, Value((num(s2_25601) * 1.1))}; invoke(t44435, NM(46), SITE(28170), t44436, uint32_t(4)); }); });
if (less(f2754(8.0, K2_25556, o_25560), Value(0.6), 0)) {
(void)({ const Value t44437 = c2_25561; ({ const Value t44438[] = {f2757(Value((W9_25578 * 0.62)), x_25557, m3_25559), Value(f2758(Value(2.6), y_25558, m3_25559)), s2_25601, Value((num(s2_25601) * 1.1))}; invoke(t44437, NM(46), SITE(28171), t44438, uint32_t(4)); }); });
}
if (less(f2754(9.0, K2_25556, o_25560), Value(0.4), 0)) {
(void)({ const Value t44439 = c2_25561; ({ const Value t44440[] = {f2757(Value((W9_25578 * 0.4)), x_25557, m3_25559), Value(f2758(Value(5.0), y_25558, m3_25559)), s2_25601, s2_25601}; invoke(t44439, NM(46), SITE(28172), t44440, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2753(const Call& c) { (void)c;  return Value(f2753(c[0], c[1], c[2], c[3], c[4])); }
// tint4 90252
Value f2785(Value q2_25717, Value mixc18_25698, Value L5_25696, Value glowK_25704, Value K2_25689, Value z_25701) { 
return f2784(({ const Value t44763[] = {({ const Value t44764[] = {({ const Value t44765 = L5_25696; ({ const Value t44766[] = {q2_25717}; invoke(t44765, NM(193), SITE(28415), t44766, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25704)))}; call(mixc18_25698, undefined, t44764, uint32_t(3)); }), get(L5_25696, NM(104), SITE(28416)), Value((0.24 * (1.0 - num(get(L5_25696, NM(502), SITE(28417))))))}; call(mixc18_25698, undefined, t44763, uint32_t(3)); }), mixc18_25698, L5_25696, K2_25689, z_25701);
}
// footAt2 90370
Value f2797(Value i_25807, Value i0_25784, Value feet4_25798, Value Rw_25797, Value K2_25781, Value n3_25782, Value z_25783) { Globals& G = *now_; 
double u_25808 = (num(add(i0_25784, i_25807)) / 32.0); double b_25809 = std::floor(u_25808);
return ({ const Value t44919[] = {f2796(b_25809, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783), f2796((b_25809 + 1.0), feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783), Value((u_25808 - b_25809))}; call(G.mix3_265, undefined, t44919, uint32_t(3)); });
}
// flush2 90544
Value f2819(Value top3_25946, Value c2_25936, Value low9_25947, Value css12_25937, Value K2_25929, double z_25943, Value L5_25939, Value mixc18_25938, Value wet7_25945, Value sd_25942, double m3_25944) { Globals& G = *now_; 
if (less(lengthOf(top3_25946, SITE(28659)), Value(3.0), 1)) {
{

(void)f2820(MISSING, c2_25936, top3_25946, low9_25947);
(void)({ const Value t45146 = ({ const Value t45140[] = {({ const Value t45141 = K2_25929; ({ const Value t45142[] = {Value(z_25943), ({ const Value t45143 = L5_25939; ({ const Value t45144[] = {({ const Value t45145[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25945}; call(mixc18_25938, undefined, t45145, uint32_t(3)); })}; invoke(t45143, NM(193), SITE(28660), t45144, uint32_t(1)); }); })}; invoke(t45141, NM(372), SITE(28661), t45142, uint32_t(2)); }); })}; call(css12_25937, undefined, t45140, uint32_t(1)); }); set(c2_25936, NM(27), t45146, SITE(28662)); t45146; });
(void)({ const Value t45147 = c2_25936; invoke(t45147, NM(204), SITE(28663), nullptr, uint32_t(0)); });
(void)({ const Value t45148 = c2_25936; invoke(t45148, NM(119), SITE(28664), nullptr, uint32_t(0)); });
(void)({ const Value t45149 = top3_25946; ({ const Value t45150[] = {Value(function(w2822, "", 2, {c2_25936}, 2))}; invoke(t45149, NM(21), SITE(28665), t45150, uint32_t(1)); }); });
{ double i_25960 = (num(lengthOf(top3_25946, SITE(28666))) - 1.0);
for (; (i_25960 >= 0.0); (i_25960 = (i_25960 - 1.0))) {
(void)({ const Value t45152 = c2_25936; ({ const Value t45153[] = {element(element(top3_25946, i_25960), 0.0), ({ Value t45156 = element(element(top3_25946, i_25960), 1.0); add(t45156, Value(({ double t45155 = ((0.1 + (0.22 * num(({ const Value t45154[] = {sd_25942, Value(1812.0), Value(Jround((num(element(element(top3_25946, i_25960), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t45154, uint32_t(3)); })))) * m3_25944); (t45155 * num(element(element(top3_25946, i_25960), 3.0))); }))); })}; invoke(t45152, NM(276), SITE(28667), t45153, uint32_t(2)); }); });
} }
(void)({ const Value t45157 = c2_25936; invoke(t45157, NM(277), SITE(28668), nullptr, uint32_t(0)); });
(void)({ const Value t45162 = ({ const Value t45158[] = {({ const Value t45159[] = {({ const Value t45160 = L5_25939; ({ const Value t45161[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t45160, NM(193), SITE(28669), t45161, uint32_t(1)); }); }), get(L5_25939, NM(104), SITE(28670)), Value(0.25)}; call(mixc18_25938, undefined, t45159, uint32_t(3)); })}; call(css12_25937, undefined, t45158, uint32_t(1)); }); set(c2_25936, NM(27), t45162, SITE(28671)); t45162; });
(void)({ const Value t45163 = c2_25936; invoke(t45163, NM(204), SITE(28672), nullptr, uint32_t(0)); });
(void)({ const Value t45164 = c2_25936; invoke(t45164, NM(119), SITE(28673), nullptr, uint32_t(0)); });
(void)({ const Value t45165 = top3_25946; ({ const Value t45166[] = {Value(function(w2823, "", 2, {c2_25936}, 2))}; invoke(t45165, NM(21), SITE(28674), t45166, uint32_t(1)); }); });
(void)({ const Value t45168 = ({ const Value t45167[] = {get(K2_25929, NM(49), SITE(28675)), Value(0.5)}; call(css12_25937, undefined, t45167, uint32_t(2)); }); set(c2_25936, NM(289), t45168, SITE(28676)); t45168; });
(void)({ const double t45169 = 0.9; set(c2_25936, NM(290), Value(t45169), SITE(28677)); t45169; });
(void)({ const Value t45170 = c2_25936; invoke(t45170, NM(291), SITE(28678), nullptr, uint32_t(0)); });
if (less(wet7_25945, Value(0.1), 1)) {
{
(void)({ const Value t45173 = ({ const Value t45171[] = {({ const Value t45172[] = {get(L5_25939, NM(506), SITE(28679)), G.WHITE11_2842, Value(0.2)}; call(mixc18_25938, undefined, t45172, uint32_t(3)); }), Value((0.4 * num(wet7_25945)))}; call(css12_25937, undefined, t45171, uint32_t(2)); }); set(c2_25936, NM(27), t45173, SITE(28680)); t45173; });
{ double i_25963 = 1.0;
for (; ({ double t45175 = i_25963; (t45175 < (num(lengthOf(top3_25946, SITE(28681))) - 1.0)); }); (void)(i_25963 = (i_25963 + 2.0))) {
(void)({ const Value t45176 = c2_25936; ({ const Value t45177[] = {({ Value t45178 = element(element(top3_25946, i_25963), 0.0); add(t45178, Value(Jmod((num(get(K2_25929, NM(507), SITE(28682))) * 14.0), 20.0))); }), ({ const Value t45179[] = {element(element(top3_25946, i_25963), 1.0), element(element(low9_25947, i_25963), 1.0), Value((0.3 + (0.5 * num(({ const Value t45180[] = {Value(i_25963), Value(9.0)}; call(G.hash_268, undefined, t45180, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t45179, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t45176, NM(46), SITE(28683), t45177, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t45182 = ({ const double t45181 = 0.0; set(low9_25947, NM(82), Value(t45181), SITE(28684)); t45181; }); set(top3_25946, NM(82), Value(t45182), SITE(28685)); t45182; });
return undefined;
}
// function 91980
Value w2849(const Call& c) { (void)c;   const Value c2_26150 = c.fn->held_()[0];  const Value t45714 = listOf(c[0]); Value x_26161 = element(t45714, 0.0); Value y_26162 = element(t45714, 1.0); Value e_26163 = c[1]; 
return ({ const Value t45715 = c2_26150; const Value t45716 = element(t45715, (truthy(e_26163) ? TX(257) : TX(258))); ({ const Value t45717[] = {x_26161, y_26162}; call(t45716, t45715, t45717, uint32_t(2)); }); });
}
// roof6 92206
Value f2876(Value q2_26408, Value K2_26389, Value css12_26395, Value mixc18_26396, Value o_26393, Value L5_26397) { 
return (less(get(K2_26389, NM(559), SITE(29213)), Value(0.3), 1) ? f2875(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397) : ({ const Value t46086[] = {({ const Value t46087[] = {({ const Value t46088 = K2_26389; ({ const Value t46089[] = {get(o_26393, NM(522), SITE(29208)), ({ const Value t46090 = L5_26397; ({ const Value t46091[] = {q2_26408}; invoke(t46090, NM(624), SITE(29209), t46091, uint32_t(1)); }); })}; invoke(t46088, NM(372), SITE(29210), t46089, uint32_t(2)); }); }), get(L5_26397, NM(104), SITE(29211)), Value((0.5 * (1.0 - num(get(L5_26397, NM(502), SITE(29212))))))}; call(mixc18_26396, undefined, t46087, uint32_t(3)); })}; call(css12_26395, undefined, t46086, uint32_t(1)); }));
}
// piece2 93278
Value f2929(double a3_26694, double b_26695, Value K2_26668, Value D11_26689, double sh4_26690, Value z_26670, double m3_26685, Value sd_26684, Value i0_26671, Value dx_26674, Value on14_26686, Value css12_26679, Value c2_26678, Value x02_26673, Value SP_26675, Value Y_26676, double st6_26687, Value tone3_26683, Value L5_26681, Value n3_26669, Value mixc18_26680) { Globals& G = *now_; 
double X0_26697 = (num(add(i0_26671, Value(a3_26694))) * num(dx_26674)); double X1_26698 = (num(add(i0_26671, Value(b_26695))) * num(dx_26674)); Value w0_26699 = ({ const Value t46731[] = {Value(X0_26697)}; call(on14_26686, undefined, t46731, uint32_t(1)); }); Value w1_26700 = ({ const Value t46732[] = {Value(X1_26698)}; call(on14_26686, undefined, t46732, uint32_t(1)); }); bool whole3_26701 = (less(w0_26699, Value(0.98), 1) && less(w1_26700, Value(0.98), 1));
double hi_26703 = 1000000000.0;
{ double i_26720 = a3_26694;
for (; (i_26720 <= b_26695); (i_26720 = (i_26720 + 1.0))) {
(void)(hi_26703 = ({ double t46734 = hi_26703; Jmin(t46734, num(element(Y_26676, i_26720))); }));
} }
(void)({ const Value t46735 = c2_26678; invoke(t46735, NM(35), SITE(29582), nullptr, uint32_t(0)); });
(void)({ const Value t46736 = c2_26678; invoke(t46736, NM(119), SITE(29583), nullptr, uint32_t(0)); });
(void)({ const Value t46737 = c2_26678; ({ const Value t46738[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), element(Y_26676, a3_26694)}; invoke(t46737, NM(326), SITE(29584), t46738, uint32_t(2)); }); });
{ double i_26721 = (a3_26694 + 1.0);
for (; (i_26721 <= b_26695); (i_26721 = (i_26721 + 1.0))) {
(void)({ const Value t46740 = c2_26678; ({ const Value t46741[] = {add(x02_26673, Value((i_26721 * num(SP_26675)))), element(Y_26676, i_26721)}; invoke(t46740, NM(276), SITE(29585), t46741, uint32_t(2)); }); });
} }
(void)({ const Value t46742 = c2_26678; ({ const Value t46743[] = {add(x02_26673, Value((b_26695 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29586)), Value(4.0))}; invoke(t46742, NM(276), SITE(29587), t46743, uint32_t(2)); }); });
(void)({ const Value t46744 = c2_26678; ({ const Value t46745[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29588)), Value(4.0))}; invoke(t46744, NM(276), SITE(29589), t46745, uint32_t(2)); }); });
(void)({ const Value t46746 = c2_26678; invoke(t46746, NM(277), SITE(29590), nullptr, uint32_t(0)); });
(void)({ const Value t46747 = c2_26678; invoke(t46747, NM(121), SITE(29591), nullptr, uint32_t(0)); });
Value edges2_26704 = Value(object()); Value warm16_26706 = listed({Value(array()), Value(array())});
Value at19_26707 = null; Value seen4_26708 = get(K2_26668, NM(521), SITE(29592));
{
double m22_26725 = ({ Value t46748 = get(K2_26668, NM(116), SITE(29593)); (num(t46748) / num(add(Value(53.0), get(K2_26668, NM(517), SITE(29594))))); }); Value x2_26726 = ({ const Value t46749 = K2_26668; ({ const Value t46750[] = {get(K2_26668, NM(103), SITE(29595)), Value(53.0)}; invoke(t46749, NM(523), SITE(29596), t46750, uint32_t(2)); }); });
(void)(seen4_26708 = Value((-1000000000.0)));
{ double e_26727 = 0.0;
for (; (e_26727 <= 6.0); (e_26727 = (e_26727 + 1.0))) {
{
Value X_26728 = ({ Value t46753 = get(K2_26668, NM(103), SITE(29597)); add(t46753, Value(((num(add(x02_26673, Value((num(({ const Value t46752[] = {Value(a3_26694), Value(b_26695), Value((e_26727 / 6.0))}; call(G.mix3_265, undefined, t46752, uint32_t(3)); })) * num(SP_26675))))) - num(x2_26726)) / m22_26725))); });
(void)(seen4_26708 = Value(({ Value t46758 = seen4_26708; Jmax(num(t46758), num(add(({ const Value t46754 = K2_26668; ({ const Value t46755[] = {({ const Value t46756 = get(K2_26668, NM(104), SITE(29598)); ({ const Value t46757[] = {X_26728, Value(53.0)}; invoke(t46756, NM(81), SITE(29599), t46757, uint32_t(2)); }); }), Value(53.0)}; invoke(t46754, NM(524), SITE(29600), t46755, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26729 = box(Value(0.0));
for (bool t46759 = false;; t46759 = true) { if (t46759) { e_26729 = box(e_26729->v); (e_26729->v = Value((num(e_26729->v) + 1.0)));
 } if (!({ Value t46760 = e_26729->v; less(t46760, lengthOf(G.LAYERS2_2975, SITE(29601)), 0); })) break;
{
const Value t46762 = listOf(({ Value t46761 = G.LAYERS2_2975; element(t46761, e_26729->v); })); Value h4_26730 = element(t46762, 0.0); Value q2_26731 = element(t46762, 1.0); Value h1_26732 = ({ const Value t46767 = ({ Value t46764; t46764 = ({ const Value t46766 = ({ Value t46765 = G.LAYERS2_2975; element(t46765, add(e_26729->v, Value(1.0))); }); if (t46766.none()) goto L46763; element(t46766, 0.0); }); L46763: t46764; }); !t46767.none() ? t46767 : Value(0.0); }); Value y02_26733 = ({ const Value t46768 = K2_26668; ({ const Value t46769[] = {add(h4_26730, D11_26689), z_26670}; invoke(t46768, NM(524), SITE(29602), t46769, uint32_t(2)); }); }); Value y12_26734 = ({ const Value t46770 = K2_26668; ({ const Value t46771[] = {add(h1_26732, D11_26689), z_26670}; invoke(t46770, NM(524), SITE(29603), t46771, uint32_t(2)); }); });
if ((((less(y12_26734, Value((hi_26703 - 6.0)), 0) && ({ Value t46772 = e_26729->v; less(t46772, Value((num(lengthOf(G.LAYERS2_2975, SITE(29604))) - 1.0)), 0); })) || less(y02_26733, add(get(K2_26668, NM(521), SITE(29605)), Value(6.0)), 1)) || ({ Value t46776 = ({ const Value t46773 = K2_26668; ({ const Value t46774[] = {add(add(h4_26730, D11_26689), Value(sh4_26690)), z_26670}; invoke(t46773, NM(524), SITE(29606), t46774, uint32_t(2)); }); }); less(t46776, add(({ Value t46775 = seen4_26708; add(t46775, Value(((2.0 * m3_26685) * ((num(z_26670) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46777 = c2_26678; invoke(t46777, NM(119), SITE(29607), nullptr, uint32_t(0)); });
Value E2_26735 = ({ const Value t46778 = e_26729->v; !truthy(t46778) ? t46778 : f2932(h4_26730, edges2_26704, a3_26694, b_26695, st6_26687, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674); });
{ double i_26738 = a3_26694; double k_26739 = 0.0;
for (; (i_26738 <= (b_26695 + st6_26687)); (void)(i_26738 = (i_26738 + st6_26687)), (k_26739 = (k_26739 + 1.0))) {
(void)({ const Value t46780 = c2_26678; ({ const Value t46781[] = {add(x02_26673, Value((Jmin(i_26738, b_26695) * num(SP_26675)))), (truthy(e_26729->v) ? element(E2_26735, k_26739) : Value((hi_26703 - 4.0)))}; invoke(t46780, NM(276), SITE(29608), t46781, uint32_t(2)); }); });
} }
if ((whole3_26701 || ({ Value t46782 = e_26729->v; equal(t46782, Value((num(lengthOf(G.LAYERS2_2975, SITE(29609))) - 1.0))); }))) {
{
(void)({ const Value t46783 = c2_26678; ({ const Value t46784[] = {add(x02_26673, Value((b_26695 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29610)), Value(6.0))}; invoke(t46783, NM(276), SITE(29611), t46784, uint32_t(2)); }); });
(void)({ const Value t46785 = c2_26678; ({ const Value t46786[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29612)), Value(6.0))}; invoke(t46785, NM(276), SITE(29613), t46786, uint32_t(2)); }); });
}
} else {
{
Value F6_26740 = f2932(h1_26732, edges2_26704, a3_26694, b_26695, st6_26687, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674);
{ Value k_26741 = lengthOf(F6_26740, SITE(29614));
for (; truthy(({ const double t46788 = num(k_26741); k_26741 = Value((t46788 - 1.0)); t46788; })); ) {
(void)({ const Value t46789 = c2_26678; ({ const Value t46790[] = {add(x02_26673, Value((Jmin((a3_26694 + (num(k_26741) * st6_26687)), b_26695) * num(SP_26675)))), add(element(F6_26740, k_26741), Value(0.6))}; invoke(t46789, NM(276), SITE(29615), t46790, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46791 = c2_26678; invoke(t46791, NM(277), SITE(29616), nullptr, uint32_t(0)); });
(void)({ const Value t46798 = f2931(({ const Value t46792[] = {z_26670, ({ const Value t46793 = K2_26668; ({ const Value t46794[] = {({ const Value t46795 = L5_26681; ({ const Value t46796[] = {q2_26731}; invoke(t46795, NM(193), SITE(29617), t46796, uint32_t(1)); }); }), Value((truthy(element(({ Value t46797 = G.LAYERS2_2975; element(t46797, e_26729->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46793, NM(512), SITE(29618), t46794, uint32_t(2)); }); })}; call(tone3_26683, undefined, t46792, uint32_t(2)); }), MISSING, whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(27), t46798, SITE(29619)); t46798; });
(void)({ const Value t46799[] = {Value(function(w2933, "", 0, {c2_26678}, 2))}; call(G.row_1074, undefined, t46799, uint32_t(1)); });
double tall2_26736 = ((num(y12_26734) - num(y02_26733)) / m3_26685); Value beds__26737 = ({ const Value t46803 = ({ const Value t46802 = ({ const bool t46801 = less(z_26670, Value(1000.0), 0); !t46801 ? Value(t46801) : element(({ Value t46800 = G.LAYERS2_2975; element(t46800, e_26729->v); }), 2.0); }); !truthy(t46802) ? t46802 : Value(((num(y12_26734) - num(y02_26733)) > 40.0)); }); !truthy(t46803) ? t46803 : Value(less(y02_26733, add(seen4_26708, Value((std::fabs(sh4_26690) * m3_26685))), 0)); });
if (truthy(beds__26737)) {
{
double nb_26742 = Jmin(9.0, Jround((tall2_26736 / (less(z_26670, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26743 = (st6_26687 * 6.0);
if (!truthy(at19_26707)) {
{
(void)(at19_26707 = Value(array()));
{ double i_26744 = (a3_26694 - Jmod((Jmod(num(add(i0_26671, Value(a3_26694))), st22_26743) + st22_26743), st22_26743));
for (; (i_26744 < (b_26695 + st22_26743)); (void)(i_26744 = (i_26744 + st22_26743))) {
{
Value p_26745 = ({ const Value t46805[] = {Value(i_26744), Value(a3_26694), Value(b_26695)}; call(G.clamp4_264, undefined, t46805, uint32_t(3)); }); double X_26746 = (num(add(i0_26671, p_26745)) * num(dx_26674));
(void)({ const Value t46806 = at19_26707; ({ const Value t46807[] = {listed({add(x02_26673, Value((num(p_26745) * num(SP_26675)))), Value((0.35 * (num(f2930(p_26745, h4_26730, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674)) - num(y02_26733)))), ({ const Value t46808[] = {sd_26684, Value(1776.0), Value((X_26746 / ((num(z_26670) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46808, uint32_t(3)); }), ({ const Value t46809[] = {sd_26684, Value(1778.0), Value((X_26746 / ((num(z_26670) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46809, uint32_t(3)); })})}; invoke(t46806, NM(2), SITE(29620), t46807, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26747 = box(Value(0.0));
for (bool t46810 = false;; t46810 = true) { if (t46810) { j_26747 = box(j_26747->v); (j_26747->v = Value((num(j_26747->v) + 1.0)));
 } if (!less(j_26747->v, Value(nb_26742), 0)) break;
{
double v0_26749 = (num(({ Value t46811 = add(j_26747->v, Value(0.15)); add(t46811, Value((0.6 * num(f2934(0.0, sd_26684, e_26729, j_26747, n3_26669))))); })) / nb_26742); double t0_26750 = ({ double t46812 = ((num(y12_26734) - num(y02_26733)) / nb_26742); (t46812 * (0.14 + (0.5 * Jpow(num(f2934(1.0, sd_26684, e_26729, j_26747, n3_26669)), 1.6)))); }); Value up6_26751 = Value(array()); Value lo_26752 = Value(array());
if ((({ Value t46813 = add(Value((v0_26749 * (num(y12_26734) - num(y02_26733)))), y02_26733); less(t46813, add(seen4_26708, Value((std::fabs(sh4_26690) * m3_26685))), 1); }) || ({ Value t46814 = add(y02_26733, Value(((v0_26749 + 0.3) * (num(y12_26734) - num(y02_26733))))); less(t46814, Value(hi_26703), 0); }))) {
continue;
}
Value y__26753 = ({ const Value t46815[] = {y02_26733, y12_26734, Value(v0_26749)}; call(G.mix3_265, undefined, t46815, uint32_t(3)); }); double q1_26754 = (truthy(double(i32(num(j_26747->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26755 = (Jmod(num(j_26747->v), 3.0) - 1.0);
for (Walk t46816(at19_26707); t46816.next();) { const Value t46817 = listOf(t46816.now()); Value x_26757 = element(t46817, 0.0); Value o_26758 = element(t46817, 1.0); Value u_26759 = element(t46817, 2.0); Value w_26760 = element(t46817, 3.0);
{
Value y_26761 = ({ Value t46819 = add(y__26753, o_26758); add(t46819, Value((1.2 * ({ double t46818 = (q22_26755 * num(w_26760)); (t46818 + (0.4 * num(u_26759))); })))); });
(void)({ const Value t46820 = up6_26751; ({ const Value t46821[] = {listed({x_26757, y_26761})}; invoke(t46820, NM(2), SITE(29621), t46821, uint32_t(1)); }); });
(void)({ const Value t46822 = lo_26752; ({ const Value t46823[] = {listed({x_26757, add(y_26761, Value((t0_26750 * num(({ const Value t46824[] = {Value(({ double t46825 = (0.7 + (q1_26754 * num(u_26759))); (t46825 + ((0.5 * q22_26755) * num(w_26760))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46824, uint32_t(3)); })))))})}; invoke(t46822, NM(2), SITE(29622), t46823, uint32_t(1)); }); });
}
}
(void)({ const Value t46826 = element(warm16_26706, (less(f2934(2.0, sd_26684, e_26729, j_26747, n3_26669), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46827[] = {listed({up6_26751, lo_26752})}; invoke(t46826, NM(2), SITE(29623), t46827, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46831 = ({ const Value t46830 = ({ const bool t46829 = ((num(y12_26734) - num(y02_26733)) > 7.0); !t46829 ? Value(t46829) : element(({ Value t46828 = G.LAYERS2_2975; element(t46828, e_26729->v); }), 2.0); }); !truthy(t46830) ? t46830 : Value(!truthy(beds__26737)); }); !truthy(t46831) ? t46831 : Value(less(y02_26733, add(seen4_26708, Value((std::fabs(sh4_26690) * m3_26685))), 0)); }))) {
{
(void)({ const Value t46832 = c2_26678; invoke(t46832, NM(119), SITE(29624), nullptr, uint32_t(0)); });
for (Walk t46833(listed({Value(0.36), Value(0.7)})); t46833.next();) { Value v_26762 = t46833.now();
{
bool pen7_26763 = false;
{ double i_26764 = a3_26694;
for (; (i_26764 <= (b_26695 + st6_26687)); (void)(i_26764 = (i_26764 + st6_26687))) {
{
double p_26765 = Jmin(i_26764, b_26695);
if (less(({ const Value t46835[] = {sd_26684, ({ Value t46836 = add(Value(1720.0), e_26729->v); add(t46836, Value((num(v_26762) * 10.0))); }), Value(({ double t46837 = (num(add(i0_26671, Value(p_26765))) * num(dx_26674)); (t46837 / (num(z_26670) * 0.06)); }))}; call(G.noise_269, undefined, t46835, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26763 = false);
continue;
}
}
Value x_26766 = add(x02_26673, Value((p_26765 * num(SP_26675)))); Value y_26767 = ({ const Value t46838[] = {f2930(Value(p_26765), h4_26730, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674), y12_26734, v_26762}; call(G.mix3_265, undefined, t46838, uint32_t(3)); });
if (pen7_26763) { (void)({ const Value t46839 = c2_26678; ({ const Value t46840[] = {x_26766, y_26767}; invoke(t46839, NM(276), SITE(29625), t46840, uint32_t(2)); }); });
 } else { (void)({ const Value t46841 = c2_26678; ({ const Value t46842[] = {x_26766, y_26767}; invoke(t46841, NM(326), SITE(29626), t46842, uint32_t(2)); }); });
 }
(void)(pen7_26763 = true);
}
} }
}
}
(void)({ const Value t46850 = ({ Value t46849 = ({ const Value t46843[] = {({ const Value t46844[] = {z_26670, ({ const Value t46845 = L5_26681; ({ const Value t46846[] = {q2_26731}; invoke(t46845, NM(193), SITE(29627), t46846, uint32_t(1)); }); })}; call(tone3_26683, undefined, t46844, uint32_t(2)); }), G.BLACK3_1032, Value(0.34)}; call(mixc18_26680, undefined, t46843, uint32_t(3)); }); f2931(t46849, (0.34 * (1.0 - num(({ const Value t46847 = K2_26668; ({ const Value t46848[] = {z_26670}; invoke(t46847, NM(519), SITE(29628), t46848, uint32_t(1)); }); })))), whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); }); set(c2_26678, NM(289), t46850, SITE(29629)); t46850; });
(void)({ const double t46851 = 0.8; set(c2_26678, NM(290), Value(t46851), SITE(29630)); t46851; });
(void)({ const Value t46852 = c2_26678; invoke(t46852, NM(291), SITE(29631), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46853(({ const Value t46855 = warm16_26706; invoke(t46855, NM(71), SITE(29632), nullptr, uint32_t(0)); })); t46853.next();) { const Value t46854 = listOf(t46853.now()); Value k_26768 = element(t46854, 0.0); Value l_26769 = element(t46854, 1.0);
{
if (!truthy(lengthOf(l_26769, SITE(29633)))) {
continue;
}
(void)({ const Value t46856 = c2_26678; invoke(t46856, NM(119), SITE(29634), nullptr, uint32_t(0)); });
for (Walk t46857(l_26769); t46857.next();) { const Value t46858 = listOf(t46857.now()); Value up6_26770 = element(t46858, 0.0); Value lo_26771 = element(t46858, 1.0);
{
(void)({ const Value t46859 = up6_26770; ({ const Value t46860[] = {Value(function(w2935, "", 2, {c2_26678}, 2))}; invoke(t46859, NM(21), SITE(29635), t46860, uint32_t(1)); }); });
{ double i_26774 = (num(lengthOf(lo_26771, SITE(29636))) - 1.0);
for (; (i_26774 >= 0.0); (i_26774 = (i_26774 - 1.0))) {
(void)({ const Value t46862 = c2_26678; ({ const Value t46863[] = {element(element(lo_26771, i_26774), 0.0), element(element(lo_26771, i_26774), 1.0)}; invoke(t46862, NM(276), SITE(29637), t46863, uint32_t(2)); }); });
} }
(void)({ const Value t46864 = c2_26678; invoke(t46864, NM(277), SITE(29638), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46870 = f2931(({ const Value t46865[] = {z_26670, ({ const Value t46866 = K2_26668; ({ const Value t46867[] = {({ const Value t46868 = L5_26681; ({ const Value t46869[] = {(truthy(k_26768) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46868, NM(193), SITE(29639), t46869, uint32_t(1)); }); }), Value(0.22)}; invoke(t46866, NM(512), SITE(29640), t46867, uint32_t(2)); }); })}; call(tone3_26683, undefined, t46865, uint32_t(2)); }), 0.5, whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(27), t46870, SITE(29641)); t46870; });
(void)({ const Value t46871[] = {Value(function(w2936, "", 0, {c2_26678}, 2))}; call(G.plain2_1077, undefined, t46871, uint32_t(1)); });
}
}
double sun_26709 = 1.0; double day17_26710 = (0.25 + (0.75 * num(get(L5_26681, NM(502), SITE(29642))))); Value airy2_26711 = ({ const Value t46872 = K2_26668; ({ const Value t46873[] = {z_26670}; invoke(t46872, NM(519), SITE(29643), t46873, uint32_t(1)); }); }); double hard_26712 = ({ double t46874 = (1.0 - (0.6 * num(airy2_26711))); (t46874 * (0.35 + (0.65 * num(get(L5_26681, NM(513), SITE(29644)))))); }); Value beds3_26713 = ({ const Value t46875 = G.LAYERS2_2975; ({ const Value t46876[] = {Value(function(w2937, "", 1, {K2_26668, D11_26689, z_26670}, 2))}; invoke(t46875, NM(16), SITE(29645), t46876, uint32_t(1)); }); });
for (Walk t46877(listed({listed({Value(((num(z_26670) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1032, Value(0.62)}), listed({Value(((num(z_26670) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1032, Value(0.42)}), listed({Value(((num(z_26670) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46877.next();) { const Value t46878 = listOf(t46877.now()); Value w_26776 = element(t46878, 0.0); Value k_26777 = element(t46878, 1.0); Value al_26778 = element(t46878, 2.0); Value col_26779 = element(t46878, 3.0); Value few2_26780 = element(t46878, 4.0);
{
if (((num(w_26776) * m3_26685) < 3.0)) {
continue;
}

(void)({ const Value t46879 = c2_26678; invoke(t46879, NM(119), SITE(29646), nullptr, uint32_t(0)); });
double p0_26783 = (-1.0);
{ double i_26786 = a3_26694;
for (; (i_26786 <= (b_26695 + 1.0)); (i_26786 = (i_26786 + 1.0))) {
{
bool q2_26787 = ((i_26786 <= b_26695) && (f2939(i_26786, i0_26671, dx_26674, w_26776, sun_26709, k_26777, sd_26684, n3_26669) > 0.16));
if ((q2_26787 && (p0_26783 < 0.0))) {
(void)(p0_26783 = i_26786);
}
if ((q2_26787 || (p0_26783 < 0.0))) {
continue;
}
Value at20_26788 = add(i0_26671, Value(p0_26783)); Value xa_26790 = add(x02_26673, Value((p0_26783 * num(SP_26675)))); Value xb_26791 = add(x02_26673, Value(((i_26786 - 1.0) * num(SP_26675)))); double W9_26792 = (num(xb_26791) - num(xa_26790)); double mid6_26793 = double(i32((({ double t46881 = p0_26783; (t46881 + i_26786); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26794 = (({ Value t46882 = element(Y_26676, p0_26783); Value t46883 = element(Y_26676, (i_26786 - 1.0)); Jmin(Jmin(num(t46882), num(t46883)), num(element(Y_26676, mid6_26793))); }) - 1.0);
(void)(p0_26783 = (-1.0));
if (((W9_26792 < 1.0) || less(f2940(0.0, sd_26684, at20_26788), few2_26780, 1))) {
continue;
}
Value end2_26795 = ({ Value t46885 = element(Y_26676, mid6_26793); add(t46885, Value(({ double t46884 = (((num(z_26670) * 0.05) + 26.0) * m3_26685); (t46884 * (0.35 + (2.6 * Jpow(num(f2940(1.0, sd_26684, at20_26788)), 2.2)))); }))); });
Value u_26796 = xa_26790; Value v_26797 = xb_26791; Value y_26798 = Value(y02_26794);
Value left_26799 = listed({listed({u_26796, Value(y02_26794)})}); Value right3_26800 = listed({listed({v_26797, Value(y02_26794)})});
{ Box* e_26802 = box(Value(1.0));
for (bool t46886 = false;; t46886 = true) { if (t46886) { e_26802 = box(e_26802->v); (e_26802->v = Value((num(e_26802->v) + 1.0)));
 } if (!({ Value t46887 = e_26802->v; less(t46887, lengthOf(beds3_26713, SITE(29647)), 0); })) break;
{
Value to2_26803 = element(beds3_26713, e_26802->v);
if (less(to2_26803, add(y_26798, Value(2.0)), 0)) {
continue;
}
Value cliff_26804 = element(({ Value t46888 = G.LAYERS2_2975; element(t46888, (num(e_26802->v) - 1.0)); }), 2.0);
if (truthy(cliff_26804)) {
{
double part3_26805 = ((less(z_26670, Value(200.0), 0) ? 4.2 : ((num(z_26670) * 0.022) + 8.0)) * m3_26685); Value y12_26806 = y_26798;
{ Box* g_26807 = box(Value(1.0));
for (bool t46889 = false;; t46889 = true) { if (t46889) { g_26807 = box(g_26807->v); (g_26807->v = Value((num(g_26807->v) + 1.0)));
 } if (!less(g_26807->v, Value(7.0), 0)) break;
{
double V5_26809 = ({ Value t46890 = v_26797; (num(t46890) - num(u_26796)); }); Value yy_26810 = add(y12_26806, Value((part3_26805 * num(({ Value t46891 = g_26807->v; add(t46891, Value((0.6 * (num(f2941(0.0, sd_26684, at20_26788, e_26802, g_26807)) - 0.5)))); })))));
if ((less(yy_26810, end2_26795, 1) || less(yy_26810, Value((num(to2_26803) - (part3_26805 * 0.4))), 1))) {
break;
}
double in0_26811 = ((V5_26809 * 0.3) * Jpow(num(f2941(1.0, sd_26684, at20_26788, e_26802, g_26807)), 2.0)); double in1_26812 = ((V5_26809 * 0.34) * Jpow(num(f2941(2.0, sd_26684, at20_26788, e_26802, g_26807)), 2.0)); double aside7_26813 = ((V5_26809 * 0.1) * (num(f2941(3.0, sd_26684, at20_26788, e_26802, g_26807)) - 0.5));
(void)({ const Value t46892 = left_26799; ({ const Value t46893[] = {listed({u_26796, Value((num(yy_26810) - (part3_26805 * 0.18)))})}; invoke(t46892, NM(2), SITE(29648), t46893, uint32_t(1)); }); });
(void)({ const Value t46894 = right3_26800; ({ const Value t46895[] = {listed({v_26797, yy_26810})}; invoke(t46894, NM(2), SITE(29649), t46895, uint32_t(1)); }); });
(void)(u_26796 = add(u_26796, Value((in0_26811 + aside7_26813))));
(void)(v_26797 = Value((num(v_26797) - (in1_26812 - aside7_26813))));
(void)({ const Value t46896 = left_26799; ({ const Value t46897[] = {listed({u_26796, yy_26810})}; invoke(t46896, NM(2), SITE(29650), t46897, uint32_t(1)); }); });
(void)({ const Value t46898 = right3_26800; ({ const Value t46899[] = {listed({v_26797, add(yy_26810, Value((part3_26805 * 0.18)))})}; invoke(t46898, NM(2), SITE(29651), t46899, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26804)) {
{
(void)(u_26796 = ({ Value t46903 = u_26796; add(t46903, Value(({ double t46902 = (({ Value t46900 = v_26797; (num(t46900) - num(u_26796)); }) * 0.26); (t46902 * num(({ const Value t46901[] = {sd_26684, Value(1734.0), at20_26788, e_26802->v}; call(G.hash_268, undefined, t46901, uint32_t(4)); }))); }))); }));
(void)(v_26797 = Value(({ Value t46907 = v_26797; (num(t46907) - ({ double t46906 = (({ Value t46904 = v_26797; (num(t46904) - num(u_26796)); }) * 0.3); (t46906 * num(({ const Value t46905[] = {sd_26684, Value(1735.0), at20_26788, e_26802->v}; call(G.hash_268, undefined, t46905, uint32_t(4)); }))); })); })));
}
}
(void)(y_26798 = to2_26803);
(void)({ const Value t46908 = left_26799; ({ const Value t46909[] = {listed({u_26796, y_26798})}; invoke(t46908, NM(2), SITE(29652), t46909, uint32_t(1)); }); });
(void)({ const Value t46910 = right3_26800; ({ const Value t46911[] = {listed({v_26797, y_26798})}; invoke(t46910, NM(2), SITE(29653), t46911, uint32_t(1)); }); });
if (truthy(cliff_26804)) {
{
double g_26815 = ({ double t46914 = (({ Value t46912 = v_26797; (num(t46912) - num(u_26796)); }) * 0.12); (t46914 * (num(({ const Value t46913[] = {sd_26684, Value(1736.0), at20_26788, e_26802->v}; call(G.hash_268, undefined, t46913, uint32_t(4)); })) - 0.3)); });
(void)(u_26796 = add(u_26796, Value(g_26815)));
(void)(v_26797 = add(v_26797, Value(((g_26815 * 0.4) * sun_26709))));
(void)({ const Value t46915 = left_26799; ({ const Value t46916[] = {listed({u_26796, y_26798})}; invoke(t46915, NM(2), SITE(29654), t46916, uint32_t(1)); }); });
(void)({ const Value t46917 = right3_26800; ({ const Value t46918[] = {listed({v_26797, y_26798})}; invoke(t46917, NM(2), SITE(29655), t46918, uint32_t(1)); }); });
}
}
if ((less(y_26798, end2_26795, 1) || (({ Value t46919 = v_26797; (num(t46919) - num(u_26796)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26799, SITE(29656)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46920 = c2_26678; ({ const Value t46921[] = {element(element(left_26799, 0.0), 0.0), Value(y02_26794)}; invoke(t46920, NM(326), SITE(29657), t46921, uint32_t(2)); }); });
for (Walk t46922(left_26799); t46922.next();) { Value q3_26816 = t46922.now();
(void)({ const Value t46923 = c2_26678; ({ const Value t46924[] = {element(q3_26816, 0.0), element(q3_26816, 1.0)}; invoke(t46923, NM(276), SITE(29658), t46924, uint32_t(2)); }); });
}
(void)({ const Value t46925 = c2_26678; ({ const Value t46926[] = {({ const Value t46927[] = {u_26796, v_26797, Value((0.2 + (0.6 * num(f2940(2.0, sd_26684, at20_26788)))))}; call(G.mix3_265, undefined, t46927, uint32_t(3)); }), ({ Value t46929 = y_26798; add(t46929, Value(Jmin(14.0, (({ Value t46928 = v_26797; (num(t46928) - num(u_26796)); }) * 0.8)))); })}; invoke(t46925, NM(276), SITE(29659), t46926, uint32_t(2)); }); });
{ Value e_26817 = lengthOf(right3_26800, SITE(29660));
for (; truthy(({ const double t46931 = num(e_26817); e_26817 = Value((t46931 - 1.0)); t46931; })); ) {
(void)({ const Value t46932 = c2_26678; ({ const Value t46933[] = {element(element(right3_26800, e_26817), 0.0), element(element(right3_26800, e_26817), 1.0)}; invoke(t46932, NM(276), SITE(29661), t46933, uint32_t(2)); }); });
} }
(void)({ const Value t46934 = c2_26678; invoke(t46934, NM(277), SITE(29662), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46938 = f2931(col_26779, ({ double t46937 = ({ double t46936 = ({ double t46935 = (num(al_26778) * day17_26710); (t46935 * (less(z_26670, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46936 * (truthy(k_26777) ? (hard_26712 * num(get(L5_26681, NM(502), SITE(29663)))) : (0.4 + (0.6 * hard_26712)))); }); (t46937 * (1.0 - (0.55 * num(airy2_26711)))); }), whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(27), t46938, SITE(29664)); t46938; });
(void)({ const Value t46939 = c2_26678; invoke(t46939, NM(204), SITE(29665), nullptr, uint32_t(0)); });
}
}
if (less(z_26670, Value(5000.0), 0)) {
{
(void)({ const Value t46940 = c2_26678; invoke(t46940, NM(119), SITE(29666), nullptr, uint32_t(0)); });
double G23_26818 = ((num(z_26670) * 0.012) + 3.0);
{ double j_26819 = std::floor((X0_26697 / G23_26818));
for (; (j_26819 < (X1_26698 / G23_26818)); (j_26819 = (j_26819 + 1.0))) {
{
Value r4_26820 = ({ const Value t46942[] = {sd_26684, add(Value(1741.0), n3_26669), Value(j_26819)}; call(G.hash_268, undefined, t46942, uint32_t(3)); });
if (less(r4_26820, Value(0.7), 1)) {
continue;
}
double X_26821 = (num(add(Value(j_26819), r4_26820)) * G23_26818); double i_26822 = Jround(((X_26821 / num(dx_26674)) - num(i0_26671))); Value e_26823 = ({ Value t46944 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46944, double(i32((num(({ const Value t46943[] = {sd_26684, add(Value(1742.0), n3_26669), Value(j_26819)}; call(G.hash_268, undefined, t46943, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26822 <= a3_26694) || (i_26822 >= b_26695))) {
continue;
}
double y02_26824 = ({ Value t46945 = element(Y_26676, i_26822); Jmax(num(t46945), num(f2930(Value(i_26822), element(element(G.LAYERS2_2975, e_26823), 0.0), K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674))); }); Value y12_26825 = ({ const Value t46946 = K2_26668; ({ const Value t46947[] = {add(element(({ Value t46948 = G.LAYERS2_2975; element(t46948, add(e_26823, Value(1.0))); }), 0.0), D11_26689), z_26670}; invoke(t46946, NM(524), SITE(29667), t46947, uint32_t(2)); }); });
if (((num(y12_26825) - y02_26824) < 5.0)) {
continue;
}
Value x_26826 = add(x02_26673, Value((i_26822 * num(SP_26675))));
(void)({ const Value t46949 = c2_26678; ({ const Value t46950[] = {x_26826, Value((y02_26824 + 1.0))}; invoke(t46949, NM(326), SITE(29668), t46950, uint32_t(2)); }); });
(void)({ const Value t46951 = c2_26678; ({ const Value t46952[] = {add(x_26826, Value(((num(r4_26820) - 0.35) * 3.0))), ({ const Value t46953[] = {Value(y02_26824), y12_26825, Value((0.5 + (0.4 * num(r4_26820))))}; call(G.mix3_265, undefined, t46953, uint32_t(3)); })}; invoke(t46951, NM(276), SITE(29669), t46952, uint32_t(2)); }); });
}
} }
(void)({ const Value t46955 = f2931(({ const Value t46954[] = {get(L5_26681, NM(104), SITE(29670)), G.BLACK3_1032, Value(0.3)}; call(mixc18_26680, undefined, t46954, uint32_t(3)); }), (0.3 * day17_26710), whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(289), t46955, SITE(29671)); t46955; });
(void)({ const double t46956 = 0.8; set(c2_26678, NM(290), Value(t46956), SITE(29672)); t46956; });
(void)({ const Value t46957 = c2_26678; invoke(t46957, NM(291), SITE(29673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46958 = c2_26678; invoke(t46958, NM(40), SITE(29674), nullptr, uint32_t(0)); });
return undefined;
}
// back 98129
Value w2998(const Call& c) { (void)c;   const double x_27169 = num(c.fn->held_()[0]); const double r4_27170 = num(c.fn->held_()[1]); const Value s2_27171 = c.fn->held_()[2]; const Value P15_27167 = c.fn->held_()[3]; const Value wood5_27172 = c.fn->held_()[4];   
return f2997(0.9, 3.0, x_27169, r4_27170, s2_27171, P15_27167, wood5_27172);
}
// weaver 98895
Value f3011(Value K2_27307, Value P15_27308, Value mat5_27309, double x_27310, double y_27311, double w_27312, double h4_27313, Value s2_27314) { Globals& G = *now_; 
Value l_27315 = Value(array());
{ double i_27316 = 0.0;
for (; (i_27316 <= 14.0); (i_27316 = (i_27316 + 1.0))) {
{
double a2_27317 = (M_PI * (1.0 - (i_27316 / 14.0)));
(void)({ const Value t48091 = l_27315; ({ const Value t48092[] = {listed({Value((x_27310 + ((std::cos(a2_27317) * w_27312) * (0.9 + (0.16 * num(({ const Value t48093[] = {s2_27314, Value(i_27316)}; call(G.hash_268, undefined, t48093, uint32_t(2)); }))))))), Value((y_27311 + ((std::sin(a2_27317) * h4_27313) * (0.88 + (0.2 * num(({ const Value t48094[] = {s2_27314, Value(i_27316), Value(2.0)}; call(G.hash_268, undefined, t48094, uint32_t(3)); })))))))})}; invoke(t48091, NM(2), SITE(30381), t48092, uint32_t(1)); }); });
}
} }
{ double i_27318 = 7.0;
for (; (i_27318 >= 0.0); (i_27318 = (i_27318 - 1.0))) {
(void)({ const Value t48096 = l_27315; ({ const Value t48097[] = {listed({Value(((x_27310 - (w_27312 * 0.9)) + (((1.8 * w_27312) * i_27318) / 7.0))), Value((y_27311 - ((truthy(double(i32(i_27318) & i32(1.0))) ? 0.3 : 0.06) * h4_27313)))})}; invoke(t48096, NM(2), SITE(30382), t48097, uint32_t(1)); }); });
} }
(void)({ const Value t48098 = P15_27308; ({ const Value t48099[] = {l_27315, ({ const Value t48100[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27309, undefined, t48100, uint32_t(1)); })}; invoke(t48098, NM(487), SITE(30383), t48099, uint32_t(2)); }); });
if (less(get(P15_27308, NM(302), SITE(30384)), Value(4.0), 1)) {
{
(void)({ const Value t48101 = P15_27308; ({ const Value t48102[] = {({ const Value t48103 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t48104[] = {Value(function(w3012, "", 1, {Value(x_27310), Value(w_27312), Value(y_27311), Value(h4_27313)}, 2))}; invoke(t48103, NM(16), SITE(30385), t48104, uint32_t(1)); }); }), ({ const Value t48105 = K2_27307; ({ const Value t48106[] = {G.BLACK10_3111, Value(0.2)}; invoke(t48105, NM(479), SITE(30386), t48106, uint32_t(2)); }); }), Value(0.8)}; invoke(t48101, NM(210), SITE(30387), t48102, uint32_t(3)); }); });
{ double e_27320 = 0.0;
for (; (e_27320 < 5.0); (e_27320 = (e_27320 + 1.0))) {
(void)({ const Value t48108 = P15_27308; ({ const Value t48109[] = {Value(((x_27310 - (w_27312 * 0.66)) + ((e_27320 * w_27312) * 0.33))), Value((y_27311 - (0.06 * h4_27313))), Value(0.07), ({ const Value t48110 = K2_27307; ({ const Value t48111[] = {G.BLACK10_3111, Value(0.6)}; invoke(t48110, NM(479), SITE(30388), t48111, uint32_t(2)); }); })}; invoke(t48108, NM(349), SITE(30389), t48109, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27307, NM(207), SITE(30390)), NM(502), SITE(30391)), Value(0.3), 1)) {
{ double j_27321 = 0.0;
for (; (j_27321 < 5.0); (j_27321 = (j_27321 + 1.0))) {
{
double t_27322 = ({ double t48115 = ({ Value t48114 = get(K2_27307, NM(507), SITE(30392)); (num(t48114) * (0.5 + (0.2 * num(({ const Value t48113[] = {s2_27314, Value(j_27321), Value(7.0)}; call(G.hash_268, undefined, t48113, uint32_t(3)); }))))); }); (t48115 + (j_27321 * 3.0)); });
(void)({ Value t48119 = get(K2_27307, NM(186), SITE(30394)); ({ const Value t48118 = ({ const Value t48116 = K2_27307; ({ const Value t48117[] = {G.BLACK10_3111, Value(0.7)}; invoke(t48116, NM(479), SITE(30393), t48117, uint32_t(2)); }); }); set(t48119, NM(27), t48118, SITE(30395)); t48118; }); });
(void)({ const Value t48120 = get(K2_27307, NM(186), SITE(30396)); invoke(t48120, NM(119), SITE(30397), nullptr, uint32_t(0)); });
(void)({ const Value t48121 = get(K2_27307, NM(186), SITE(30398)); ({ const Value t48122[] = {({ const Value t48123 = P15_27308; ({ const Value t48124[] = {Value((x_27310 + (std::cos(t_27322) * ((w_27312 + 0.8) + (j_27321 * 0.3)))))}; invoke(t48123, NM(481), SITE(30399), t48124, uint32_t(1)); }); }), ({ const Value t48125 = P15_27308; ({ const Value t48126[] = {Value(((y_27311 + (0.4 * h4_27313)) + ((std::sin((t_27322 * 1.7)) * h4_27313) * 0.8)))}; invoke(t48125, NM(485), SITE(30400), t48126, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27308, NM(302), SITE(30401)))))), Value(0.0), Value(G.TAU39_3108)}; invoke(t48121, NM(275), SITE(30402), t48122, uint32_t(5)); }); });
(void)({ const Value t48127 = get(K2_27307, NM(186), SITE(30403)); invoke(t48127, NM(204), SITE(30404), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// backs 100865
Value f3089(Value K2_27858, Value zr_27859, Value i0_27860, Value N8_27861, Value dx_27862, Value houses3_27863) { Globals& G = *now_; 
Value at19_27864 = element(made(SHAPE(528), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27859);
if (!truthy(at19_27864)) {
return undefined;
}
const Value t49262 = listOf(at19_27864); Value z_27865 = element(t49262, 0.0); Value G23_27866 = element(t49262, 1.0); Value n3_27867 = element(t49262, 2.0); const Value t49263 = K2_27858; needObject(t49263); Value world_27868 = get(t49263, NM(515), SITE(31088)); double m3_27869 = ({ Value t49264 = get(K2_27858, NM(116), SITE(31089)); (num(t49264) / num(add(z_27865, get(K2_27858, NM(517), SITE(31090))))); }); Value xl_27870 = ({ const Value t49265 = K2_27858; ({ const Value t49266[] = {get(K2_27858, NM(103), SITE(31091)), z_27865}; invoke(t49265, NM(523), SITE(31092), t49266, uint32_t(2)); }); }); double a2_27871 = (std::floor((({ Value t49267 = get(K2_27858, NM(103), SITE(31093)); (num(t49267) - ((num(xl_27870) - num(get(get(K2_27858, NM(488), SITE(31094)), NM(7), SITE(31095)))) / m3_27869)); }) / num(G23_27866))) - 1.0); double b_27872 = (std::ceil((num(({ Value t49268 = get(K2_27858, NM(103), SITE(31096)); add(t49268, Value(((num(get(K2_27858, NM(526), SITE(31097))) - num(xl_27870)) / m3_27869))); })) / num(G23_27866))) + 1.0); Value mat5_27873 = Value(function(w3090, "mat5", 1, {K2_27858, z_27865}, 2)); Value ink2_27874 = ({ const Value t49269 = K2_27858; ({ const Value t49270[] = {get(K2_27858, NM(49), SITE(31098)), Value(0.55)}; invoke(t49269, NM(479), SITE(31099), t49270, uint32_t(2)); }); });
(void)({ const double t49271 = 0.8; set(get(K2_27858, NM(186), SITE(31100)), NM(290), Value(t49271), SITE(31101)); t49271; });
(void)({ const Value t49272 = ink2_27874; set(get(K2_27858, NM(186), SITE(31102)), NM(289), t49272, SITE(31103)); t49272; });
{ Box* i_27876 = box(Value(a2_27871));
for (bool t49273 = false;; t49273 = true) { if (t49273) { i_27876 = box(i_27876->v); (i_27876->v = Value((num(i_27876->v) + 1.0)));
 } if (!less(i_27876->v, Value(b_27872), 2)) break;
{
Value r4_27877 = Value(function(w3091, "r4", 1, {world_27868, n3_27867, Value(reinterpret_cast<uint64_t>(i_27876), 0)}, 2)); double X_27878 = (num(({ Value t49274 = i_27876->v; add(t49274, Value((0.6 * num(f3091(Value(0.0), world_27868, n3_27867, i_27876))))); })) * num(G23_27866)); Value look7_27879 = ({ Value t49277 = get(K2_27858, NM(619), SITE(31104)); element(t49277, get(({ const Value t49275 = world_27868; ({ const Value t49276[] = {Value(X_27878)}; invoke(t49275, NM(455), SITE(31105), t49276, uint32_t(1)); }); }), NM(199), SITE(31106))); });
if (((!truthy(get(look7_27879, NM(1675), SITE(31107))) || !truthy(({ const Value t49278 = listed({TX(2180), TX(2181), ({ 0.0; undefined; })}); ({ const Value t49279[] = {get(look7_27879, NM(256), SITE(31108))}; invoke(t49278, NM(443), SITE(31109), t49279, uint32_t(1)); }); }))) || ({ Value t49280 = f3091(Value(1.0), world_27868, n3_27867, i_27876); less(t49280, Value((truthy(get(look7_27879, NM(256), SITE(31110))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49287 = (!truthy(({ const Value t49281 = get(K2_27858, NM(450), SITE(31111)); ({ const Value t49282[] = {Value(function(w3092, "", 1, {Value(X_27878)}, 2))}; invoke(t49281, NM(73), SITE(31112), t49282, uint32_t(1)); }); })) || !truthy(({ const Value t49283 = K2_27858; ({ const Value t49284[] = {Value(X_27878), Value(20.0)}; invoke(t49283, NM(530), SITE(31113), t49284, uint32_t(2)); }); }))); t49287 ? Value(t49287) : ({ const Value t49285 = get(K2_27858, NM(450), SITE(31114)); ({ const Value t49286[] = {Value(function(w3093, "", 1, {z_27865, Value(X_27878)}, 2))}; invoke(t49285, NM(73), SITE(31115), t49286, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27880 = ({ const Value t49288[] = {K2_27858, ({ const Value t49289 = K2_27858; ({ const Value t49290[] = {Value(X_27878), z_27865}; invoke(t49289, NM(523), SITE(31116), t49290, uint32_t(2)); }); }), add(({ const Value t49291 = K2_27858; ({ const Value t49292[] = {({ const Value t49293 = get(K2_27858, NM(104), SITE(31117)); ({ const Value t49294[] = {Value((X_27878 + 4.0)), z_27865}; invoke(t49293, NM(81), SITE(31118), t49294, uint32_t(2)); }); }), z_27865}; invoke(t49291, NM(524), SITE(31119), t49292, uint32_t(2)); }); }), Value(2.0)), Value(m3_27869), ink2_27874}; call(G.pen4_2849, undefined, t49288, uint32_t(5)); });
(void)({ const Value t49295[] = {K2_27858, P15_27880, mat5_27873, get(look7_27879, NM(256), SITE(31120)), add(Value((double(i32(num(i_27876->v)) & i32(1023.0)) * 3.0)), n3_27867), r4_27877}; call(houses3_27863, undefined, t49295, uint32_t(6)); });
}
} }
return undefined;
}
// path4 101318
Value f3101(double a0_27945, double a1_27946, double v0_27947, double v1_27948, Value c2_27899, Value l1_27928, Value r12_27929, Value l2_27930, Value r22_27931, Value ya_27932, Value yb_27933, Value yc_27934, Value yd_27935) { 
(void)({ const Value t49425 = c2_27899; invoke(t49425, NM(119), SITE(31205), nullptr, uint32_t(0)); });
(void)({ const Value t49426 = c2_27899; ({ Arr* t49427 = array(1); spread(t49427, f3100(a0_27945, v0_27947, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49427r = invoke(t49426, NM(326), SITE(31206), t49427->a, uint32_t(t49427->n)); keep(t49427); t49427r; }); });
(void)({ const Value t49428 = c2_27899; ({ Arr* t49429 = array(1); spread(t49429, f3100(a1_27946, v0_27947, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49429r = invoke(t49428, NM(276), SITE(31207), t49429->a, uint32_t(t49429->n)); keep(t49429); t49429r; }); });
(void)({ const Value t49430 = c2_27899; ({ Arr* t49431 = array(1); spread(t49431, f3100(a1_27946, v1_27948, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49431r = invoke(t49430, NM(276), SITE(31208), t49431->a, uint32_t(t49431->n)); keep(t49431); t49431r; }); });
(void)({ const Value t49432 = c2_27899; ({ Arr* t49433 = array(1); spread(t49433, f3100(a0_27945, v1_27948, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49433r = invoke(t49432, NM(276), SITE(31209), t49433->a, uint32_t(t49433->n)); keep(t49433); t49433r; }); });
(void)({ const Value t49434 = c2_27899; invoke(t49434, NM(277), SITE(31210), nullptr, uint32_t(0)); });
return undefined;
}
// function 105532
Value w3236(const Call& c) { (void)c;   const Value world_29171 = c.fn->held_()[0]; const Value K2_29158 = c.fn->held_()[1];  Value q2_29187 = c[0]; 
return Value((less(f3235(q2_29187, world_29171, K2_29158), Value(6000.0), 0) ? 1.0 : 0.0));
}
// mudhouse 105690
Value f3248(Value K2_29314, Value P15_29315, Value mat5_29316, Value r4_29317, Value w_29318, Value h4_29319, Value col_29320, bool big4_29321) { Globals& G = *now_; 
Value c1_29322 = ({ const Value t52310[] = {col_29320}; call(mat5_29316, undefined, t52310, uint32_t(1)); });
(void)({ const Value t52311 = P15_29315; ({ const Value t52312[] = {listed({listed({Value((((-num(w_29318)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29318)) / 2.0)), h4_29319}), listed({Value((num(w_29318) / 2.0)), h4_29319}), listed({Value(((num(w_29318) / 2.0) + 0.2)), Value(0.0)})}), c1_29322}; invoke(t52311, NM(487), SITE(32819), t52312, uint32_t(2)); }); });
if (big4_29321) {
{
{ double e_29323 = 0.0;
for (; ({ double t52314 = e_29323; (t52314 < (num(w_29318) / 1.1)); }); (e_29323 = (e_29323 + 1.0))) {
(void)({ const Value t52315 = P15_29315; ({ const Value t52316[] = {Value((({ double t52317 = ((-num(w_29318)) / 2.0); (t52317 + (e_29323 * 1.1)); }) + 0.1)), h4_29319, Value(0.55), Value(0.45), c1_29322}; invoke(t52315, NM(488), SITE(32820), t52316, uint32_t(5)); }); });
} }
(void)({ const Value t52318 = P15_29315; ({ const Value t52319[] = {listed({listed({listed({Value(((-num(w_29318)) / 2.0)), Value((num(h4_29319) - 0.3))}), listed({Value((num(w_29318) / 2.0)), Value((num(h4_29319) - 0.3))})})}), ({ const Value t52320[] = {K2_29314, Value(0.2)}; call(G.shade8_3316, undefined, t52320, uint32_t(2)); }), Value(0.8)}; invoke(t52318, NM(210), SITE(32821), t52319, uint32_t(3)); }); });
}
}
(void)({ const Value t52321 = P15_29315; ({ const Value t52322[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52323[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29316, undefined, t52323, uint32_t(1)); })}; invoke(t52321, NM(722), SITE(32822), t52322, uint32_t(2)); }); });
for (Walk t52324(listed({Value((-1.0)), Value(1.0)})); t52324.next();) { Value d_29324 = t52324.now();
if (less(w_29318, Value(5.0), 1)) {
(void)({ const Value t52325 = P15_29315; ({ const Value t52326[] = {Value((((num(d_29324) * num(w_29318)) * 0.32) - 0.3)), Value((num(h4_29319) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52327[] = {K2_29314, ({ const Value t52328[] = {add(Value(30.0), d_29324)}; call(r4_29317, undefined, t52328, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52327, uint32_t(2)); })}; invoke(t52325, NM(488), SITE(32823), t52326, uint32_t(5)); }); });
}
}
return undefined;
}
// robed 106598
Value f3276(Value K2_29515, Value X_29516, Value z_29517, Value i_29518, Value dir_29519, Value walk6_29520) { Globals& G = *now_; if (missing(dir_29519)) dir_29519 = Value(1.0); 
double s2_29521 = (equal(walk6_29520, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29520)) * 0.07)); Value q2_29522 = ({ Value t52822 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52822, Jmod(double(i32(num(i_29518)) & i32(255.0)), 6.0)); });
(void)({ const Value t52823 = K2_29515; ({ const Value t52824[] = {X_29516, z_29517, ({ Obj* t52825 = object(4); copyInto(t52825, ({ const Value t52826 = K2_29515; ({ const Value t52827[] = {i_29518}; invoke(t52826, NM(578), SITE(33054), t52827, uint32_t(1)); }); })); t52825->put(NM(370), dir_29519); t52825->put(NM(784), walk6_29520); t52825->put(NM(258), TX(2235)); Value{t52825}; })}; invoke(t52823, NM(579), SITE(33055), t52824, uint32_t(3)); }); });
Value P15_29523 = ({ const Value t52828[] = {K2_29515, X_29516, z_29517, dir_29519, listed({listed({Value(((-0.27) - s2_29521)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29521)), Value(0.1)})}), q2_29522}; call(G.cloth_3339, undefined, t52828, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29518)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29523, NM(302), SITE(33056)), Value(3.0), 1))) {
(void)({ const Value t52829 = P15_29523; ({ const Value t52830[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52831 = K2_29515; ({ const Value t52832[] = {({ const Value t52833 = K2_29515; ({ const Value t52834[] = {({ const Value t52835 = get(K2_29515, NM(207), SITE(33057)); ({ const Value t52836[] = {(truthy(Jmod(double(i32(num(i_29518)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29522)}; invoke(t52835, NM(193), SITE(33058), t52836, uint32_t(1)); }); }), get(get(K2_29515, NM(207), SITE(33059)), NM(104), SITE(33060)), Value((0.3 * num(get(get(K2_29515, NM(207), SITE(33061)), NM(65), SITE(33062)))))}; invoke(t52833, NM(480), SITE(33063), t52834, uint32_t(3)); }); })}; invoke(t52831, NM(479), SITE(33064), t52832, uint32_t(1)); }); })}; invoke(t52829, NM(487), SITE(33065), t52830, uint32_t(2)); }); });
}
return undefined;
}
// q2 108420
Value f3279(double n3_29554, Value sd_29536, double b_29538) { Globals& G = *now_; 
return ({ const Value t52982[] = {sd_29536, Value((3300.0 + n3_29554)), Value(b_29538)}; call(G.hash_268, undefined, t52982, uint32_t(3)); });
}
// locksFor 115369
Value f3391(Value t_30669, Value kind3_30670) { Globals& G = *now_; 
Value l_30671 = Value(array()); Value n3_30672 = ({ const Value t55373 = get(t_30669, NM(91), SITE(34449)); truthy(t55373) ? t55373 : TX(2); });
if (equal(kind3_30670, TX(273))) {
{
(void)({ const Value t55374 = l_30671; ({ const Value t55375[] = {({ const Value t55376[] = {add(TX(199), Value(Jround(num(get(t_30669, NM(103), SITE(34450)))))), ({ const Value t55377[] = {Value((({ Value t55378 = get(t_30669, NM(103), SITE(34451)); (num(t55378) - (3.0 * G.ROOM10_3604)); }) + 14.0)), Value(4.0)}; call(G.row4_3610, undefined, t55377, uint32_t(2)); }), Value(1.0), TX(273), n3_30672}; call(G.lock_3611, undefined, t55376, uint32_t(5)); }), ({ const Value t55379[] = {add(TX(2289), Value(Jround(num(get(t_30669, NM(103), SITE(34452)))))), ({ const Value t55380[] = {Value((({ Value t55381 = get(t_30669, NM(101), SITE(34453)); (num(t55381) - G.ROOM10_3604); }) - 14.0)), Value(4.0)}; call(G.row4_3610, undefined, t55380, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30672}; call(G.lock_3611, undefined, t55379, uint32_t(5)); })}; invoke(t55374, NM(2), SITE(34454), t55375, uint32_t(2)); }); });
return l_30671;
}
}
Value H7_30673 = get(t_30669, NM(102), SITE(34455));
(void)({ const Value t55382 = l_30671; ({ const Value t55383[] = {({ const Value t55384[] = {add(TX(246), Value(Jround(num(get(t_30669, NM(103), SITE(34456)))))), ({ const Value t55385[] = {add(get(t_30669, NM(103), SITE(34457)), Value(12.0)), Value(4.0)}; call(G.row4_3610, undefined, t55385, uint32_t(2)); }), Value(1.0), TX(1969), n3_30672, made(SHAPE(542), {element(H7_30673, 0.0)})}; call(G.lock_3611, undefined, t55384, uint32_t(6)); })}; invoke(t55382, NM(2), SITE(34458), t55383, uint32_t(1)); }); });
{ double i_30674 = 1.0;
for (; ({ double t55387 = i_30674; less(Value(t55387), lengthOf(H7_30673, SITE(34459)), 0); }); (i_30674 = (i_30674 + 1.0))) {
if (({ bool t55388 = equal(get(element(H7_30673, (i_30674 - 1.0)), NM(83), SITE(34460)), TX(1995)); !(t55388 == equal(get(element(H7_30673, i_30674), NM(83), SITE(34461)), TX(1995))); })) {
{
double m3_30675 = (num(({ Value t55389 = get(element(H7_30673, (i_30674 - 1.0)), NM(129), SITE(34462)); add(t55389, get(element(H7_30673, i_30674), NM(60), SITE(34463))); })) / 2.0);
(void)({ const Value t55390 = l_30671; ({ const Value t55391[] = {({ const Value t55392[] = {add(TX(2290), Value(Jround(m3_30675))), ({ const Value t55393[] = {Value((m3_30675 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3610, undefined, t55393, uint32_t(3)); }), Value(0.0), TX(1824), n3_30672, made(SHAPE(543), {element(H7_30673, i_30674), element(H7_30673, (i_30674 - 1.0))})}; call(G.lock_3611, undefined, t55392, uint32_t(6)); })}; invoke(t55390, NM(2), SITE(34464), t55391, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55394 = l_30671; ({ const Value t55395[] = {({ const Value t55396[] = {add(TX(17), Value(Jround(num(get(t_30669, NM(103), SITE(34465)))))), ({ const Value t55397[] = {Value(({ double t55398 = (num(get(t_30669, NM(101), SITE(34466))) - 12.0); (t55398 - G.CHAMBER_3607); })), Value(4.0)}; call(G.row4_3610, undefined, t55397, uint32_t(2)); }), Value((-1.0)), TX(1969), n3_30672, made(SHAPE(542), {({ const Value t55399 = H7_30673; ({ const Value t55400[] = {Value((-1.0))}; invoke(t55399, NM(81), SITE(34467), t55400, uint32_t(1)); }); })})}; call(G.lock_3611, undefined, t55396, uint32_t(6)); })}; invoke(t55394, NM(2), SITE(34468), t55395, uint32_t(1)); }); });
return l_30671;
}
// P15 115598
Value f3412(Value i_30814, Value lo_30728, Value q2_30699, Value hi_30729, Box* S44_30700) { 
return (less(i_30814, Value(0.0), 0) ? lo_30728 : (less(i_30814, get(q2_30699, NM(1719), SITE(34794)), 3) ? hi_30729 : element(get(S44_30700->v, NM(124), SITE(34793)), i_30814)));
}
// towers 117155
Value f3438(Value K2_30994, Value Q6_30995, Value z_30996, Value o_30997) { Globals& G = *now_; 
const Value t56121 = listOf(({ const Value t56120[] = {K2_30994, z_30996, Value(46.0)}; call(G.span3_3705, undefined, t56120, uint32_t(3)); })); Value x02_30998 = element(t56121, 0.0); Value x12_30999 = element(t56121, 1.0); Value a2_31000 = ({ const Value t56122 = Q6_30995; ({ const Value t56123[] = {z_30996}; invoke(t56122, NM(60), SITE(35021), t56123, uint32_t(1)); }); }); Value b_31001 = ({ const Value t56124 = Q6_30995; ({ const Value t56125[] = {z_30996}; invoke(t56124, NM(129), SITE(35022), t56125, uint32_t(1)); }); }); double i0_31002 = std::floor((Jmax(num(x02_30998), num(a2_31000)) / num(get(o_30997, NM(1734), SITE(35023))))); double i1_31003 = std::ceil((Jmin(num(x12_30999), num(b_31001)) / num(get(o_30997, NM(1734), SITE(35024)))));
{ Box* i_31004 = box(Value(i0_31002));
for (bool t56126 = false;; t56126 = true) { if (t56126) { i_31004 = box(i_31004->v); (i_31004->v = Value((num(i_31004->v) + 1.0)));
 } if (!less(i_31004->v, Value(i1_31003), 2)) break;
{

if (({ Value t56128 = f3439(0.0, Q6_30995, z_30996, i_31004); less(t56128, ({ const Value t56127 = get(o_30997, NM(87), SITE(35025)); !t56127.none() ? t56127 : Value(0.85); }), 1); })) {
continue;
}
double X_31007 = ({ Value t56130 = ({ Value t56129 = add(i_31004->v, Value(0.5)); add(t56129, Value((0.3 * (num(f3439(1.0, Q6_30995, z_30996, i_31004)) - 0.5)))); }); (num(t56130) * num(get(o_30997, NM(1734), SITE(35026)))); }); Value D11_31008 = ({ Obj* t56131 = object(1); copyInto(t56131, f3434(Q6_30995, z_30996, (({ double t56132 = f3440(num(i_31004->v), Q6_30995, z_30996, o_30997); (t56132 == f3440((num(i_31004->v) - 1.0), Q6_30995, z_30996, o_30997)); }) ? (f3440(num(i_31004->v), Q6_30995, z_30996, o_30997) + 1.0) : f3440(num(i_31004->v), Q6_30995, z_30996, o_30997)), o_30997)); Value{t56131}; });
if ((({ double t56133 = (X_31007 - (num(get(D11_31008, NM(4), SITE(35027))) / 2.0)); less(Value(t56133), add(a2_31000, Value(3.0)), 0); }) || ({ double t56134 = (X_31007 + (num(get(D11_31008, NM(4), SITE(35028))) / 2.0)); (t56134 > (num(b_31001) - 3.0)); }))) {
continue;
}
Value most2_31009 = ({ const Value t56135 = Q6_30995; ({ const Value t56136[] = {Value(X_31007), z_30996}; invoke(t56135, NM(1314), SITE(35029), t56136, uint32_t(2)); }); });
if (less(get(D11_31008, NM(140), SITE(35030)), most2_31009, 1)) {
{
if (less(most2_31009, Value(7.0), 0)) {
continue;
}
(void)({ const double t56137 = Jmax(6.0, (std::floor((num(most2_31009) / 12.0)) * 12.0)); set(D11_31008, NM(140), Value(t56137), SITE(35031)); t56137; });
}
}
(void)({ Value t56142 = ({ Value t56141 = ({ const Value t56138 = Q6_30995; ({ const Value t56139[] = {Value(X_31007)}; invoke(t56138, NM(611), SITE(35032), t56139, uint32_t(1)); }); }); add(t56141, ({ const Value t56140 = get(o_30997, NM(898), SITE(35033)); truthy(t56140) ? t56140 : Value(0.0); })); }); f3436(K2_30994, Q6_30995, D11_31008, Value(X_31007), z_30996, t56142, ((equal(get(o_30997, NM(83), SITE(35034)), TX(2297)) && less(f3439(8.0, Q6_30995, z_30996, i_31004), Value(0.5), 0)) ? made(SHAPE(551), {Value(true)}) : Value(object()))); });
if (({ Value t56143 = get(o_30997, NM(397), SITE(35035)); !equal(t56143, ({ 0.0; undefined; })); })) {
(void)f3441(K2_30994, Q6_30995, D11_31008, X_31007, z_30996, o_30997);
}
if (truthy(({ const Value t56146 = ({ const Value t56145 = get(o_30997, NM(1187), SITE(35036)); !truthy(t56145) ? t56145 : Value(({ Value t56144 = f3439(5.0, Q6_30995, z_30996, i_31004); less(t56144, get(o_30997, NM(1187), SITE(35037)), 0); })); }); !truthy(t56146) ? t56146 : Value(less(get(D11_31008, NM(140), SITE(35038)), Value(40.0), 1)); }))) {
(void)({ double t56152 = (X_31007 + (({ double t56147 = (num(f3439(6.0, Q6_30995, z_30996, i_31004)) - 0.5); (t56147 * num(get(D11_31008, NM(4), SITE(35039)))); }) * 0.8)); Value t56153 = ({ const Value t56148 = Q6_30995; ({ const Value t56149[] = {Value(X_31007)}; invoke(t56148, NM(611), SITE(35040), t56149, uint32_t(1)); }); }); double t56154 = ({ double t56151 = (num(get(D11_31008, NM(140), SITE(35041))) - 4.0); Jmin(t56151, num(({ const Value t56150[] = {K2_30994, z_30996}; call(G.up2_3718, undefined, t56150, uint32_t(2)); }))); }); f3442(K2_30994, t56152, z_30996, t56153, t56154, f3439(7.0, Q6_30995, z_30996, i_31004)); });
}
}
} }
return undefined;
}
// farWall 118412
Value f3575(Value B14_31875, double T6_31876, Value kind3_31877, Value sd_31878) { Globals& G = *now_; 
Value q2_31880 = element(made(SHAPE(566), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31877);
double n3_31881 = (equal(kind3_31877, TX(2297)) ? 3.0 : 9.0);
{ double j_31883 = 0.0;
for (; (j_31883 < n3_31881); (j_31883 = (j_31883 + 1.0))) {
{
double y_31884 = ({ double t58350 = (6.0 + (j_31883 * 13.0)); (t58350 + (5.0 * num(f3576(j_31883, sd_31878)))); }); double x_31885 = (((-T6_31876) / 2.0) + ((T6_31876 * 0.04) * num(f3576((j_31883 + 9.0), sd_31878)))); double W9_31886 = (T6_31876 * (0.5 + (0.5 * num(f3576((j_31883 + 20.0), sd_31878)))));
(void)({ const Value t58351 = B14_31875; ({ const Value t58352[] = {Value((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878))))), Value(y_31884), Value(W9_31886), Value(7.4), ({ const Value t58353 = q2_31880; ({ const Value t58354[] = {Value(function(w3577, "", 1, {}, 2))}; invoke(t58353, NM(16), SITE(36337), t58354, uint32_t(1)); }); }), Value(0.0)}; invoke(t58351, NM(488), SITE(36338), t58352, uint32_t(6)); }); });
(void)({ const Value t58355 = B14_31875; ({ const Value t58356[] = {Value(((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878)))) + 1.0)), Value((((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878)))) + W9_31886) - 1.0)), Value((y_31884 + 1.0)), Value((y_31884 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31878, Value(j_31883)), Value((equal(kind3_31877, TX(2297)) ? 0.3 : 0.6)), ((Jmod(j_31883, 3.0) == 1.0) ? G.COOL2_3649 : G.WARM21_3648)}; invoke(t58355, NM(1738), SITE(36339), t58356, uint32_t(11)); }); });
if (!equal(kind3_31877, TX(1995))) {
(void)({ const Value t58357 = B14_31875; ({ const Value t58358[] = {Value((x_31885 + ((T6_31876 - W9_31886) * num(f3576((j_31883 + 30.0), sd_31878))))), Value((y_31884 - 0.6)), Value(W9_31886), Value(1.9), add(sd_31878, Value(j_31883)), Value(0.5)}; invoke(t58357, NM(97), SITE(36340), t58358, uint32_t(6)); }); });
}
}
} }
{ double i_31888 = 0.0;
for (; (i_31888 < 4.0); (i_31888 = (i_31888 + 1.0))) {
{
double x_31889 = (((-T6_31876) / 2.0) + (T6_31876 * num(f3576((50.0 + i_31888), sd_31878))));
(void)({ const Value t58360 = B14_31875; ({ const Value t58361[] = {listed({listed({Value(x_31889), Value(0.0)}), listed({Value(x_31889), Value(120.0)})}), ({ const Value t58362 = B14_31875; ({ const Value t58363[] = {(truthy(double(i32(i_31888) & i32(1.0))) ? G.COOL2_3649 : G.WARM21_3648), Value(0.8), Value(0.3)}; invoke(t58362, NM(220), SITE(36341), t58363, uint32_t(3)); }); }), Value(0.7)}; invoke(t58360, NM(49), SITE(36342), t58361, uint32_t(3)); }); });
}
} }
if (equal(kind3_31877, TX(1995))) {
{ double i_31890 = 0.0;
for (; (i_31890 < 4.0); (i_31890 = (i_31890 + 1.0))) {
(void)({ const Value t58365 = B14_31875; ({ const Value t58366[] = {listed({listed({Value(((-T6_31876) / 2.0)), Value((20.0 + (i_31890 * 26.0)))}), listed({Value((T6_31876 / 2.0)), Value((20.0 + (i_31890 * 26.0)))})}), ({ Value t58367 = G.METAL2_3656; element(t58367, Jmod(i_31890, 3.0)); }), Value(3.0)}; invoke(t58365, NM(49), SITE(36343), t58366, uint32_t(3)); }); });
} }
}
return undefined;
}
// r4 118413
Value f3576(double i_31882, Value sd_31878) { Globals& G = *now_; 
return ({ const Value t58368[] = {sd_31878, Value(90.0), Value(i_31882)}; call(G.hash_268, undefined, t58368, uint32_t(3)); });
}
// function 118450
Value w3582(const Call& c) { (void)c;   const Value c2_31893 = c.fn->held_()[0];  Value q2_31918 = c[0]; Value i_31919 = c[1]; 
return ({ const Value t58421 = c2_31893; const Value t58422 = element(t58421, (truthy(i_31919) ? TX(257) : TX(258))); ({ const Value t58423[] = {element(q2_31918, 0.0), element(q2_31918, 1.0)}; call(t58422, t58421, t58423, uint32_t(2)); }); });
}
// P15 118476
Value f3588(Value q2_31943, Value K2_31923) { 
return ({ const Value t58507 = K2_31923; ({ const Value t58508[] = {({ const Value t58509 = K2_31923; ({ const Value t58510[] = {q2_31943, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58509, NM(480), SITE(36441), t58510, uint32_t(3)); }); })}; invoke(t58507, NM(479), SITE(36442), t58508, uint32_t(1)); }); });
}
// shopfront2 123402
Value f3838(Value K2_33913, Value P15_33914, Value a2_33915, double w_33916, double h4_33917, Value s2_33918, Value X_33919, Value o_33920) { Globals& G = *now_; if (missing(o_33920)) o_33920 = Value(object()); 
const Value t62573 = K2_33913; needObject(t62573); Value L5_33921 = get(t62573, NM(207), SITE(38990)); Value k_33922 = ({ const Value t62575 = get(o_33920, NM(152), SITE(38991)); !t62575.none() ? t62575 : ({ const Value t62574[] = {s2_33918, Value(1.0)}; call(G.hash_268, undefined, t62574, uint32_t(2)); }); }); Value f3_33923 = ({ const Value t62576[] = {K2_33913}; call(G.near6_3195, undefined, t62576, uint32_t(1)); }); bool big4_33924 = less(get(P15_33914, NM(302), SITE(38992)), Value(5.0), 1); Value t_33925 = ({ const Value t62577[] = {K2_33913}; call(G.hourOf_3917, undefined, t62577, uint32_t(1)); }); bool open11_33926 = ((less(t_33925, Value((7.0 + (3.0 * num(({ const Value t62578[] = {s2_33918, Value(2.0)}; call(G.hash_268, undefined, t62578, uint32_t(2)); }))))), 1) && less(t_33925, Value((22.5 + (2.0 * num(({ const Value t62579[] = {s2_33918, Value(3.0)}; call(G.hash_268, undefined, t62579, uint32_t(2)); }))))), 0)) || less(t_33925, Value((1.4 * num(({ const Value t62580[] = {s2_33918, Value(4.0)}; call(G.hash_268, undefined, t62580, uint32_t(2)); })))), 0)); Value warm16_33927 = ({ const Value t62581 = K2_33913; ({ const Value t62582[] = {({ const Value t62583 = K2_33913; ({ const Value t62584[] = {({ const Value t62585 = L5_33921; ({ const Value t62586[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62585, NM(193), SITE(38993), t62586, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33926 ? ((0.86 * num(({ const Value t62587[] = {K2_33913}; call(G.eve3_3928, undefined, t62587, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62583, NM(480), SITE(38994), t62584, uint32_t(3)); }); })}; invoke(t62581, NM(479), SITE(38995), t62582, uint32_t(1)); }); }); Value cool_33928 = ({ const Value t62588 = K2_33913; ({ const Value t62589[] = {({ const Value t62590 = K2_33913; ({ const Value t62591[] = {({ const Value t62592 = L5_33921; ({ const Value t62593[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62592, NM(193), SITE(38996), t62593, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33926 ? ((0.9 * num(({ const Value t62594[] = {K2_33913}; call(G.eve3_3928, undefined, t62594, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62590, NM(480), SITE(38997), t62591, uint32_t(3)); }); })}; invoke(t62588, NM(479), SITE(38998), t62589, uint32_t(1)); }); }); Value q2_33929 = ({ Value t62596 = G.BAND_3915; element(t62596, double(i32((num(({ const Value t62595[] = {s2_33918, Value(5.0)}; call(G.hash_268, undefined, t62595, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33926 && less(({ const Value t62597[] = {K2_33913}; call(G.eve3_3928, undefined, t62597, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62598[] = {K2_33913, add(add(X_33919, a2_33915), Value((w_33916 / 2.0))), ({ Value t62599 = G.SHOPLIGHT_4004; element(t62599, (less(k_33922, Value(0.26), 0) ? 0.0 : (less(k_33922, Value(0.46), 0) ? 1.0 : (less(k_33922, Value(0.6), 0) ? 2.0 : (less(k_33922, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_4020, undefined, t62598, uint32_t(4)); });
}
if (!open11_33926) {
{
(void)({ const Value t62600 = P15_33914; ({ const Value t62601[] = {a2_33915, Value(0.0), Value(w_33916), Value((h4_33917 - 0.7)), ({ const Value t62602[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33923, undefined, t62602, uint32_t(1)); })}; invoke(t62600, NM(488), SITE(38999), t62601, uint32_t(5)); }); });
if (big4_33924) {
(void)({ const Value t62603 = P15_33914; ({ const Value t62604[] = {({ const Value t62605 = global(NM(122), SITE(39000)); ({ const Value t62606[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3839, "", 2, {a2_33915, Value(w_33916)}, 2))}; invoke(t62605, NM(123), SITE(39001), t62606, uint32_t(2)); }); }), ({ const Value t62607[] = {K2_33913, Value(0.18)}; call(G.shade9_3936, undefined, t62607, uint32_t(2)); }), Value(0.6)}; invoke(t62603, NM(210), SITE(39002), t62604, uint32_t(3)); }); });
}
(void)({ const Value t62608[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 0.75)), Value(w_33916), Value(0.75), ({ const Value t62609[] = {get(G.WORD_3925, NM(1083), SITE(39003)), s2_33918}; call(G.turnOf2_3980, undefined, t62609, uint32_t(2)); }), q2_33929, made(SHAPE(613), {Value(0.1)})}; call(G.plate5_3934, undefined, t62608, uint32_t(9)); });
return undefined;
}
}
if (less(k_33922, Value(0.3), 0)) {
{
(void)({ const Value t62610 = P15_33914; ({ const Value t62611[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62612[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33923, undefined, t62612, uint32_t(1)); })}; invoke(t62610, NM(488), SITE(39004), t62611, uint32_t(5)); }); });
(void)({ const Value t62613 = P15_33914; ({ const Value t62614[] = {add(a2_33915, Value(0.3)), Value(0.9), Value((w_33916 * 0.5)), Value(1.35), warm16_33927}; invoke(t62613, NM(488), SITE(39005), t62614, uint32_t(5)); }); });
(void)({ const Value t62615 = P15_33914; ({ const Value t62616[] = {add(a2_33915, Value((w_33916 * 0.6))), Value(0.0), Value((w_33916 * 0.32)), Value(2.15), warm16_33927}; invoke(t62615, NM(488), SITE(39006), t62616, uint32_t(5)); }); });
if (big4_33924) {
(void)({ const Value t62617 = P15_33914; ({ const Value t62618[] = {({ Arr* t62619 = array(1); spread(t62619, ({ const Value t62620 = global(NM(122), SITE(39007)); ({ const Value t62621[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3840, "", 2, {a2_33915, Value(w_33916)}, 2))}; invoke(t62620, NM(123), SITE(39008), t62621, uint32_t(2)); }); })); Value{t62619}; }), ({ const Value t62622[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33923, undefined, t62622, uint32_t(1)); }), Value(0.8)}; invoke(t62617, NM(210), SITE(39009), t62618, uint32_t(3)); }); });
}
(void)({ const Value t62623[] = {K2_33913, P15_33914, add(a2_33915, Value((w_33916 * 0.55))), Value(2.35), Value((w_33916 * 0.42)), Value(0.78), ({ Value t62624 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62624, (truthy(double(i32(num(s2_33918)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62625[] = {listed({TX(2404), TX(2405), TX(2406), TX(2407), TX(2408), TX(2407)}), s2_33918}; call(G.turnOf2_3980, undefined, t62625, uint32_t(2)); })}; call(G.noren_3942, undefined, t62623, uint32_t(8)); });
(void)({ const Value t62626[] = {K2_33913, P15_33914, Value(function(w3841, "", 2, {a2_33915, Value(h4_33917), Value(w_33916), s2_33918}, 2))}; call(G.alive_2632, undefined, t62626, uint32_t(3)); });
(void)({ const Value t62627[] = {K2_33913, P15_33914, Value(function(w3842, "", 2, {a2_33915, Value(w_33916), s2_33918}, 2))}; call(G.alive_2632, undefined, t62627, uint32_t(3)); });
if (less(({ const Value t62628[] = {s2_33918, Value(10.0)}; call(G.hash_268, undefined, t62628, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62629 = P15_33914; ({ const Value t62630[] = {add(a2_33915, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62631[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33923, undefined, t62631, uint32_t(1)); })}; invoke(t62629, NM(488), SITE(39010), t62630, uint32_t(5)); }); });
}
}
} else {
if (less(k_33922, Value(0.46), 0)) {
{
(void)({ const Value t62632 = P15_33914; ({ const Value t62633[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), cool_33928}; invoke(t62632, NM(488), SITE(39011), t62633, uint32_t(5)); }); });
{ double e_33938 = 0.0;
for (; (e_33938 < (w_33916 / 0.62)); (e_33938 = (e_33938 + 1.0))) {
{ double j_33939 = 0.0;
for (; (j_33939 < 3.0); (j_33939 = (j_33939 + 1.0))) {
(void)({ const Value t62636 = P15_33914; ({ const Value t62637[] = {({ Value t62638 = add(a2_33915, Value(0.1)); add(t62638, Value((e_33938 * 0.62))); }), Value((0.1 + (j_33939 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62639[] = {({ Value t62641 = G.BAND_3915; element(t62641, double(i32((num(({ const Value t62640[] = {s2_33918, Value(e_33938), Value((j_33939 + 20.0))}; call(G.hash_268, undefined, t62640, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62639, uint32_t(1)); }), Value(false)}; invoke(t62636, NM(488), SITE(39012), t62637, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62642[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 0.95)), Value(w_33916), Value(0.95), ({ const Value t62643[] = {listed({TX(2409), TX(2410), TX(2411), TX(2412), TX(2403), TX(2413)}), s2_33918}; call(G.turnOf2_3980, undefined, t62643, uint32_t(2)); }), (less(({ const Value t62644[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62644, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33929), made(SHAPE(614), {Value(1.0), (less(({ const Value t62645[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62645, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3934, undefined, t62642, uint32_t(9)); });
}
} else {
if (less(k_33922, Value(0.53), 0)) {
{
(void)({ const Value t62646 = P15_33914; ({ const Value t62647[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62648 = K2_33913; ({ const Value t62649[] = {({ const Value t62650 = K2_33913; ({ const Value t62651[] = {({ const Value t62652 = L5_33921; ({ const Value t62653[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62652, NM(193), SITE(39013), t62653, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62654[] = {K2_33913}; call(G.eve3_3928, undefined, t62654, uint32_t(1)); }))))}; invoke(t62650, NM(480), SITE(39014), t62651, uint32_t(3)); }); })}; invoke(t62648, NM(479), SITE(39015), t62649, uint32_t(1)); }); })}; invoke(t62646, NM(488), SITE(39016), t62647, uint32_t(5)); }); });
{ double e_33940 = 0.0;
for (; (e_33940 < 4.0); (e_33940 = (e_33940 + 1.0))) {
{
(void)({ const Value t62656 = P15_33914; ({ const Value t62657[] = {({ Value t62658 = add(a2_33915, Value(0.3)); add(t62658, Value(((e_33940 * (w_33916 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33916 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62659 = K2_33913; ({ const Value t62660[] = {({ const Value t62661 = K2_33913; ({ const Value t62662[] = {({ const Value t62663 = L5_33921; ({ const Value t62664[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62663, NM(193), SITE(39017), t62664, uint32_t(1)); }); }), ({ const Value t62665[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62666[] = {s2_33918, Value(e_33940), Value(3.0)}; call(G.hash_268, undefined, t62666, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62665, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62667[] = {K2_33913}; call(G.eve3_3928, undefined, t62667, uint32_t(1)); }))) + 0.1))}; invoke(t62661, NM(480), SITE(39018), t62662, uint32_t(3)); }); })}; invoke(t62659, NM(479), SITE(39019), t62660, uint32_t(1)); }); })}; invoke(t62656, NM(488), SITE(39020), t62657, uint32_t(5)); }); });
}
} }
(void)({ const Value t62668[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 1.0)), Value(w_33916), Value(1.0), ({ const Value t62669[] = {listed({TX(2414), TX(2415), TX(2416), TX(2417)}), ({ const Value t62670[] = {s2_33918, Value(7.0)}; call(G.hash_268, undefined, t62670, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62669, uint32_t(2)); }), ({ const Value t62671[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62672[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62672, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62671, uint32_t(2)); }), made(SHAPE(614), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3934, undefined, t62668, uint32_t(9)); });
(void)({ const Value t62673[] = {K2_33913, P15_33914, ({ const Value t62676 = ({ const Value t62674 = global(NM(122), SITE(39021)); ({ const Value t62675[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33916 * 1.4)) | i32(0.0))))}), Value(function(w3843, "", 3, {a2_33915, Value(h4_33917)}, 2))}; invoke(t62674, NM(123), SITE(39022), t62675, uint32_t(2)); }); }); ({ const Value t62677[] = {Value(function(w3844, "", 2, {K2_33913}, 2))}; invoke(t62676, NM(70), SITE(39023), t62677, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3258, undefined, t62673, uint32_t(6)); });
}
} else {
if (less(k_33922, Value(0.8), 0)) {
{
(void)({ const Value t62678 = P15_33914; ({ const Value t62679[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62680[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33923, undefined, t62680, uint32_t(1)); })}; invoke(t62678, NM(488), SITE(39024), t62679, uint32_t(5)); }); });
(void)({ const Value t62681 = P15_33914; ({ const Value t62682[] = {add(a2_33915, Value(0.3)), Value(0.25), Value((w_33916 - 0.6)), Value((h4_33917 - 1.3)), warm16_33927}; invoke(t62681, NM(488), SITE(39025), t62682, uint32_t(5)); }); });
if (big4_33924) {
{
(void)({ const Value t62683 = P15_33914; ({ const Value t62684[] = {listed({listed({listed({add(a2_33915, Value((w_33916 * 0.5))), Value(0.25)}), listed({add(a2_33915, Value((w_33916 * 0.5))), Value((h4_33917 - 1.05))})})}), ({ const Value t62685[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33923, undefined, t62685, uint32_t(1)); }), Value(1.0)}; invoke(t62683, NM(210), SITE(39026), t62684, uint32_t(3)); }); });
Value what_33946 = ({ const Value t62686[] = {listed({TX(2418), TX(2419), TX(2420), TX(2421), TX(2422), TX(2423)}), s2_33918}; call(G.turnOf2_3980, undefined, t62686, uint32_t(2)); }); Value wood5_33947 = ({ const Value t62687[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33923, undefined, t62687, uint32_t(1)); });
if (equal(what_33946, TX(2419))) {
{ double e_33948 = 0.0;
for (; (e_33948 < 3.0); (e_33948 = (e_33948 + 1.0))) {
{
Value x_33949 = add(a2_33915, Value((w_33916 * (0.2 + (0.24 * e_33948)))));
(void)({ const Value t62689 = P15_33914; ({ const Value t62690[] = {x_33949, Value(1.62), Value(0.13), ({ const Value t62691[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33923, undefined, t62691, uint32_t(1)); }), Value(false)}; invoke(t62689, NM(349), SITE(39027), t62690, uint32_t(5)); }); });
(void)({ const Value t62692 = P15_33914; ({ const Value t62693[] = {listed({listed({Value((num(x_33949) - 0.24)), Value(1.44)}), listed({add(x_33949, Value(0.24)), Value(1.44)}), listed({add(x_33949, Value(0.17)), Value(0.6)}), listed({Value((num(x_33949) - 0.17)), Value(0.6)})}), ({ const Value t62694[] = {({ Value t62696 = G.BAND_3915; element(t62696, double(i32((num(({ const Value t62695[] = {s2_33918, Value(e_33948), Value(9.0)}; call(G.hash_268, undefined, t62695, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62694, uint32_t(1)); }), Value(false)}; invoke(t62692, NM(487), SITE(39028), t62693, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33946, TX(2420)) || equal(what_33946, TX(2422)))) {
{ double e_33950 = 0.0;
for (; (e_33950 < 3.0); (e_33950 = (e_33950 + 1.0))) {
{
Value x_33951 = add(a2_33915, Value((w_33916 * (0.2 + (0.27 * e_33950)))));
(void)({ const Value t62698 = P15_33914; ({ const Value t62699[] = {Value((num(x_33951) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33947, Value(false)}; invoke(t62698, NM(488), SITE(39029), t62699, uint32_t(6)); }); });
(void)({ const Value t62700 = P15_33914; ({ const Value t62701[] = {Value((num(x_33951) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33947, Value(false)}; invoke(t62700, NM(488), SITE(39030), t62701, uint32_t(6)); }); });
for (Walk t62702(listed({Value((-1.0)), Value(1.0)})); t62702.next();) { Value d_33952 = t62702.now();
if (less(({ const Value t62703[] = {s2_33918, Value(e_33950), add(Value(20.0), d_33952)}; call(G.hash_268, undefined, t62703, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62704 = P15_33914; ({ const Value t62705[] = {add(x_33951, Value((num(d_33952) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62706[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33923, undefined, t62706, uint32_t(1)); }), Value(false)}; invoke(t62704, NM(349), SITE(39031), t62705, uint32_t(5)); }); });
(void)({ const Value t62707 = P15_33914; ({ const Value t62708[] = {listed({listed({add(x_33951, Value((num(d_33952) * 0.5))), Value(1.36)}), listed({add(x_33951, Value((num(d_33952) * 0.84))), Value(1.36)}), listed({add(x_33951, Value((num(d_33952) * 0.88))), Value(0.7)}), listed({add(x_33951, Value((num(d_33952) * 0.46))), Value(0.7)})}), ({ const Value t62709[] = {({ const Value t62712 = ({ Value t62711 = G.BAND_3915; element(t62711, double(i32((num(({ const Value t62710[] = {s2_33918, Value(e_33950), add(Value(30.0), d_33952)}; call(G.hash_268, undefined, t62710, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62713[] = {Value(function(w3845, "", 1, {}, 2))}; invoke(t62712, NM(16), SITE(39032), t62713, uint32_t(1)); }); })}; call(f3_33923, undefined, t62709, uint32_t(1)); }), Value(false)}; invoke(t62707, NM(487), SITE(39033), t62708, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62714 = P15_33914; ({ const Value t62715[] = {Value((num(x_33951) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62716[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33923, undefined, t62716, uint32_t(1)); }), Value(false)}; invoke(t62714, NM(488), SITE(39034), t62715, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33946, TX(2423))) {
{ double j_33954 = 0.0;
for (; (j_33954 < 3.0); (j_33954 = (j_33954 + 1.0))) {
{
(void)({ const Value t62718 = P15_33914; ({ const Value t62719[] = {add(a2_33915, Value(0.5)), Value((0.5 + (j_33954 * 0.55))), Value((w_33916 - 1.0)), Value(0.06), wood5_33947, Value(false)}; invoke(t62718, NM(488), SITE(39035), t62719, uint32_t(6)); }); });
{ double e_33955 = 0.0;
for (; (e_33955 < ((w_33916 - 1.2) / 0.3)); (e_33955 = (e_33955 + 1.0))) {
(void)({ const Value t62721 = P15_33914; ({ const Value t62722[] = {({ Value t62723 = add(a2_33915, Value(0.6)); add(t62723, Value((e_33955 * 0.3))); }), Value((0.56 + (j_33954 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62724[] = {s2_33918, Value(e_33955), Value(j_33954)}; call(G.hash_268, undefined, t62724, uint32_t(3)); }))))), ({ const Value t62725[] = {({ Value t62727 = G.BAND_3915; element(t62727, double(i32((num(({ const Value t62726[] = {s2_33918, Value(e_33955), Value((j_33954 + 40.0))}; call(G.hash_268, undefined, t62726, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62725, uint32_t(1)); }), Value(false)}; invoke(t62721, NM(488), SITE(39036), t62722, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33946, TX(2421))) {
{ double e_33956 = 0.0;
for (; (e_33956 < 7.0); (e_33956 = (e_33956 + 1.0))) {
{
Value x_33957 = ({ Value t62729 = add(a2_33915, Value(0.8)); add(t62729, Value(((e_33956 * (w_33916 - 1.6)) / 6.0))); }); Value q3_33958 = ({ Value t62731 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62731, double(i32((num(({ const Value t62730[] = {s2_33918, Value(e_33956), Value(44.0)}; call(G.hash_268, undefined, t62730, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62732 = P15_33914; ({ const Value t62733[] = {Value((num(x_33957) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62734[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33923, undefined, t62734, uint32_t(1)); }), Value(false)}; invoke(t62732, NM(488), SITE(39037), t62733, uint32_t(6)); }); });
(void)({ const Value t62735 = P15_33914; ({ const Value t62736[] = {listed({listed({Value((num(x_33957) - 0.15)), Value(0.7)}), listed({add(x_33957, Value(0.15)), Value(0.7)}), listed({add(x_33957, Value(0.28)), Value(1.15)}), listed({Value((num(x_33957) - 0.28)), Value(1.15)})}), ({ const Value t62737[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33923, undefined, t62737, uint32_t(1)); }), Value(false)}; invoke(t62735, NM(487), SITE(39038), t62736, uint32_t(3)); }); });
for (Walk t62738(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62738.next();) { Value d_33959 = t62738.now();
(void)({ const Value t62739 = P15_33914; ({ const Value t62740[] = {add(x_33957, d_33959), Value((1.2 + (0.08 * num(({ const Value t62741[] = {s2_33918, Value(e_33956), Value(((num(d_33959) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62741, uint32_t(3)); }))))), Value(0.1), ({ const Value t62742[] = {q3_33958}; call(f3_33923, undefined, t62742, uint32_t(1)); }), Value(false)}; invoke(t62739, NM(349), SITE(39039), t62740, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33960 = 0.0;
for (; (j_33960 < 2.0); (j_33960 = (j_33960 + 1.0))) {
{
(void)({ const Value t62744 = P15_33914; ({ const Value t62745[] = {add(a2_33915, Value(0.5)), Value((0.8 + (j_33960 * 0.6))), Value((w_33916 - 1.0)), Value(0.05), ({ const Value t62746[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33923, undefined, t62746, uint32_t(1)); }), Value(false)}; invoke(t62744, NM(488), SITE(39040), t62745, uint32_t(6)); }); });
{ double e_33961 = 0.0;
for (; (e_33961 < ((w_33916 - 1.4) / 0.62)); (e_33961 = (e_33961 + 1.0))) {
{
(void)({ const Value t62748 = P15_33914; ({ const Value t62749[] = {({ Value t62750 = add(a2_33915, Value(0.7)); add(t62750, Value((e_33961 * 0.62))); }), Value((0.9 + (j_33960 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62751[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33923, undefined, t62751, uint32_t(1)); }), Value(false)}; invoke(t62748, NM(488), SITE(39041), t62749, uint32_t(6)); }); });
(void)({ const Value t62752 = P15_33914; ({ const Value t62753[] = {({ Value t62754 = add(a2_33915, Value(0.9)); add(t62754, Value((e_33961 * 0.62))); }), Value((0.9 + (j_33960 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62755[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33923, undefined, t62755, uint32_t(1)); }), Value(false)}; invoke(t62752, NM(488), SITE(39042), t62753, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t62756[] = {K2_33913, P15_33914, add(a2_33915, Value(0.2)), Value((h4_33917 - 0.92)), Value((w_33916 - 0.4)), Value(0.74), ({ const Value t62757[] = {listed({TX(2418), TX(2419), TX(2420), TX(2421), TX(2422), TX(2423)}), s2_33918}; call(G.turnOf2_3980, undefined, t62757, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(615), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3934, undefined, t62756, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62758 = P15_33914; ({ const Value t62759[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62760[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33923, undefined, t62760, uint32_t(1)); })}; invoke(t62758, NM(488), SITE(39043), t62759, uint32_t(5)); }); });
(void)({ const Value t62761 = P15_33914; ({ const Value t62762[] = {add(a2_33915, Value((w_33916 * 0.56))), Value(0.0), Value((w_33916 * 0.36)), Value(2.4), cool_33928}; invoke(t62761, NM(488), SITE(39044), t62762, uint32_t(5)); }); });
(void)({ const Value t62763 = P15_33914; ({ const Value t62764[] = {add(a2_33915, Value(0.2)), Value(0.7), Value((w_33916 * 0.3)), Value(1.9), ({ const Value t62765[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33923, undefined, t62765, uint32_t(1)); })}; invoke(t62763, NM(488), SITE(39045), t62764, uint32_t(5)); }); });
if (big4_33924) {
{ double e_33962 = 0.0;
for (; (e_33962 < 5.0); (e_33962 = (e_33962 + 1.0))) {
(void)({ const Value t62767 = P15_33914; ({ const Value t62768[] = {add(a2_33915, Value(0.28)), Value((0.84 + (e_33962 * 0.34))), Value(((w_33916 * 0.3) - 0.16)), Value(0.26), ({ const Value t62769[] = {K2_33913, ({ Value t62771 = G.BAND_3915; element(t62771, double(i32((num(({ const Value t62770[] = {s2_33918, Value(e_33962)}; call(G.hash_268, undefined, t62770, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3930, undefined, t62769, uint32_t(3)); }), Value(false)}; invoke(t62767, NM(488), SITE(39046), t62768, uint32_t(6)); }); });
} }
}
(void)f3846(K2_33913, P15_33914, add(a2_33915, Value((w_33916 * 0.36))), s2_33918, MISSING);
(void)({ const Value t62772[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 0.7)), Value(w_33916), Value(0.7), ({ const Value t62773[] = {get(G.WORD_3925, NM(1769), SITE(39047)), s2_33918}; call(G.turnOf2_3980, undefined, t62773, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(615), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3934, undefined, t62772, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// top3 123803
Value f3889(Value X_34225, Value z_34226, Value h4_34227, Value PY_34195, Value world_34193) { 
return ({ const Value t63533[] = {add(({ const Value t63534 = world_34193; ({ const Value t63535[] = {X_34225}; invoke(t63534, NM(42), SITE(39338), t63535, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34227)))), z_34226}; call(PY_34195, undefined, t63533, uint32_t(2)); });
}
// up6 123822
Value f3895(double d_34243, double H7_34188, Value a0_34211, Value b0_34212) { 
return Value(function(w3896, "", 1, {Value(d_34243), Value(H7_34188), a0_34211, b0_34212}, 2));
}
// r4 124407
Value f3952(double n3_34641, double s2_34631) { Globals& G = *now_; 
return ({ const Value t64519[] = {Value(s2_34631), Value(n3_34641), Value(63.0)}; call(G.hash_268, undefined, t64519, uint32_t(3)); });
}
// arcadegate 124711
Value f3967(Value K2_34761, Value i_34762, Value T6_34763) { Globals& G = *now_; 
Value P15_34764 = ({ const Value t64907[] = {K2_34761, T6_34763}; call(G.at10_4036, undefined, t64907, uint32_t(2)); }); Value f3_34765 = ({ const Value t64908[] = {K2_34761}; call(G.near6_3195, undefined, t64908, uint32_t(1)); }); const Value t64909 = K2_34761; needObject(t64909); Value L5_34766 = get(t64909, NM(207), SITE(40021)); Value c2_34767 = get(t64909, NM(186), SITE(40022)); Value s2_34768 = get(i_34762, NM(516), SITE(40023)); Value n3_34769 = ({ const Value t64910[] = {K2_34761}; call(G.eve3_3928, undefined, t64910, uint32_t(1)); }); Value name_34770 = ({ Value t64912 = listed({TX(2485), TX(2486), TX(2487), TX(2488)}); element(t64912, ({ const Value t64911[] = {s2_34768, Value(4.0)}; call(G.mod2_3982, undefined, t64911, uint32_t(2)); })); });
Value signs_34771 = Value(array());
{ Box* q2_34773 = box(Value(0.0));
for (bool t64913 = false;; t64913 = true) { if (t64913) { q2_34773 = box(q2_34773->v); (q2_34773->v = Value((num(q2_34773->v) + 1.0)));
 } if (!less(q2_34773->v, Value(5.0), 2)) break;
{
double k_34774 = (1.0 - (num(q2_34773->v) * 0.13)); double y_34775 = (1.6 * (1.0 - k_34774));
(void)({ const Value t64914 = P15_34764; ({ const Value t64915[] = {listed({listed({Value(((-5.6) * k_34774)), Value(y_34775)}), listed({Value(((-5.6) * k_34774)), Value(((6.0 * k_34774) + y_34775))}), listed({Value(((-5.4) * k_34774)), Value(((9.0 * k_34774) + y_34775)), Value(0.0), Value(((9.2 * k_34774) + y_34775))}), listed({Value((5.4 * k_34774)), Value(((9.0 * k_34774) + y_34775)), Value((5.6 * k_34774)), Value(((6.0 * k_34774) + y_34775))}), listed({Value((5.6 * k_34774)), Value(y_34775)})}), ({ const Value t64916 = K2_34761; ({ const Value t64917[] = {({ const Value t64918 = K2_34761; ({ const Value t64919[] = {({ const Value t64920 = K2_34761; ({ const Value t64921[] = {({ const Value t64922 = L5_34766; ({ const Value t64923[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64922, NM(193), SITE(40024), t64923, uint32_t(1)); }); }), G.BLACK21_3911, Value((0.1 * num(q2_34773->v)))}; invoke(t64920, NM(480), SITE(40025), t64921, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34769))))}; invoke(t64918, NM(480), SITE(40026), t64919, uint32_t(3)); }); })}; invoke(t64916, NM(479), SITE(40027), t64917, uint32_t(1)); }); })}; invoke(t64914, NM(722), SITE(40028), t64915, uint32_t(2)); }); });
for (Walk t64924(listed({Value((-1.0)), Value(1.0)})); t64924.next();) { Value d_34776 = t64924.now();
(void)({ const Value t64925 = signs_34771; ({ const Value t64926[] = {Value(function(w3968, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34773), 0), K2_34761, P15_34764, d_34776, Value(k_34774), Value(y_34775), s2_34768}, 2))}; invoke(t64925, NM(1190), SITE(40029), t64926, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64927 = P15_34764; ({ const Value t64928[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64929 = K2_34761; ({ const Value t64930[] = {({ const Value t64931 = K2_34761; ({ const Value t64932[] = {({ const Value t64933 = L5_34766; ({ const Value t64934[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64933, NM(193), SITE(40030), t64934, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34769))))}; invoke(t64931, NM(480), SITE(40031), t64932, uint32_t(3)); }); })}; invoke(t64929, NM(479), SITE(40032), t64930, uint32_t(1)); }); }), Value(false)}; invoke(t64927, NM(487), SITE(40033), t64928, uint32_t(3)); }); });
for (Walk t64935(listed({Value((-1.0)), Value(1.0)})); t64935.next();) { Value d_34778 = t64935.now();
{ double q2_34779 = 0.0;
for (; (q2_34779 < 5.0); (q2_34779 = (q2_34779 + 1.0))) {
{
double k_34780 = (1.0 - (q2_34779 * 0.13)); double k2_34781 = (k_34780 - 0.115); double y_34782 = (1.6 * (1.0 - k_34780)); double y2_34783 = (1.6 * (1.0 - k2_34781));
(void)({ const Value t64937 = P15_34764; ({ const Value t64938[] = {listed({listed({Value(((num(d_34778) * 5.55) * k_34780)), Value(y_34782)}), listed({Value(((num(d_34778) * 5.55) * k2_34781)), Value(y2_34783)}), listed({Value(((num(d_34778) * 5.55) * k2_34781)), Value((y2_34783 + (2.5 * k2_34781)))}), listed({Value(((num(d_34778) * 5.55) * k_34780)), Value((y_34782 + (2.5 * k_34780)))})}), ({ const Value t64939 = K2_34761; ({ const Value t64940[] = {({ const Value t64941 = K2_34761; ({ const Value t64942[] = {({ const Value t64943 = K2_34761; ({ const Value t64944[] = {({ const Value t64945 = L5_34766; ({ const Value t64946[] = {({ Value t64948 = G.BAND_3915; element(t64948, ({ const Value t64947[] = {add(add(s2_34768, Value((q2_34779 * 3.0))), d_34778), Value(8.0)}; call(G.mod2_3982, undefined, t64947, uint32_t(2)); })); })}; invoke(t64945, NM(193), SITE(40034), t64946, uint32_t(1)); }); }), ({ const Value t64949 = K2_34761; ({ const Value t64950[] = {G.WARM25_3909, get(L5_34766, NM(104), SITE(40035)), Value(0.4)}; invoke(t64949, NM(480), SITE(40036), t64950, uint32_t(3)); }); }), Value(0.55)}; invoke(t64943, NM(480), SITE(40037), t64944, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34769)))}; invoke(t64941, NM(480), SITE(40038), t64942, uint32_t(3)); }); })}; invoke(t64939, NM(479), SITE(40039), t64940, uint32_t(1)); }); }), Value(false)}; invoke(t64937, NM(487), SITE(40040), t64938, uint32_t(3)); }); });
}
} }
}
for (Walk t64951(signs_34771); t64951.next();) { Value g_34784 = t64951.now();
(void)call(g_34784, undefined, nullptr, uint32_t(0));
}
{ double e_34785 = 0.0;
for (; (e_34785 < 5.0); (e_34785 = (e_34785 + 1.0))) {
(void)({ const Value t64953[] = {K2_34761, get(i_34762, NM(103), SITE(40041)), add(get(i_34762, NM(522), SITE(40042)), Value(0.1)), Value(({ double t64954 = (num(s2_34768) * 9.0); (t64954 + e_34785); })), Value(9.0), Value((0.9 + (0.1 * e_34785))), made(SHAPE(230), {Value(0.86)})}; call(G.goes_4040, undefined, t64953, uint32_t(7)); });
} }
for (Walk t64955(listed({Value((-1.0)), Value(1.0)})); t64955.next();) { Value d_34786 = t64955.now();
(void)({ const Value t64956 = P15_34764; ({ const Value t64957[] = {Value(((num(d_34786) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64958[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34765, undefined, t64958, uint32_t(1)); })}; invoke(t64956, NM(488), SITE(40043), t64957, uint32_t(5)); }); });
}
(void)({ const Value t64959 = P15_34764; ({ const Value t64960[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64961[] = {K2_34761, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3930, undefined, t64961, uint32_t(3)); })}; invoke(t64959, NM(722), SITE(40044), t64960, uint32_t(2)); }); });
(void)({ const Value t64962[] = {K2_34761, P15_34764, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34770, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3934, undefined, t64962, uint32_t(9)); });
Value l_34772 = Value(array());
{ double e_34787 = 0.0;
for (; (e_34787 <= 22.0); (e_34787 = (e_34787 + 1.0))) {
{
double a2_34788 = ((M_PI * e_34787) / 22.0);
(void)({ const Value t64964 = l_34772; ({ const Value t64965[] = {listed({Value(((-std::cos(a2_34788)) * 6.7)), Value((6.0 + (std::sin(a2_34788) * 5.0)))})}; invoke(t64964, NM(2), SITE(40045), t64965, uint32_t(1)); }); });
}
} }
(void)({ const Value t64966[] = {K2_34761, P15_34764, l_34772, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34769))), Value(1.2)}; call(G.lampRow_3258, undefined, t64966, uint32_t(6)); });
return undefined;
}
Value w3967(const Call& c) { (void)c;  return Value(f3967(c[0], c[1], c[2])); }
// commuter 124989
Value f3990(Value K2_34987, Value P15_34988, double x_34989, double dir_34990, bool head6_34991, bool tail4_34992, Value k_34993) { Globals& G = *now_; 
Value f3_34994 = ({ const Value t65552[] = {K2_34987}; call(G.near6_3195, undefined, t65552, uint32_t(1)); }); Value q2_34995 = ({ Value t65553 = G.LINE2_4048; element(t65553, double(i32(num(k_34993)) & i32(3.0))); }); const Value t65554 = K2_34987; needObject(t65554); Value L5_34996 = get(t65554, NM(207), SITE(40298)); double a2_34997 = (x_34989 - 9.9);
if ((({ Value t65557 = ({ const Value t65555 = P15_34988; ({ const Value t65556[] = {Value((a2_34997 + 20.0))}; invoke(t65555, NM(481), SITE(40299), t65556, uint32_t(1)); }); }); less(t65557, Value((num(get(get(K2_34987, NM(488), SITE(40300)), NM(7), SITE(40301))) - 5.0)), 0); }) || ({ Value t65560 = ({ const Value t65558 = P15_34988; ({ const Value t65559[] = {Value(a2_34997)}; invoke(t65558, NM(481), SITE(40302), t65559, uint32_t(1)); }); }); less(t65560, add(get(K2_34987, NM(526), SITE(40303)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65561 = P15_34988; ({ const Value t65562[] = {Value(a2_34997), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65563[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34994, undefined, t65563, uint32_t(1)); })}; invoke(t65561, NM(488), SITE(40304), t65562, uint32_t(5)); }); });
(void)({ const Value t65564 = P15_34988; ({ const Value t65565[] = {Value(a2_34997), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65566[] = {q2_34995}; call(f3_34994, undefined, t65566, uint32_t(1)); }), Value(false)}; invoke(t65564, NM(488), SITE(40305), t65565, uint32_t(6)); }); });
(void)({ const Value t65567 = P15_34988; ({ const Value t65568[] = {Value(a2_34997), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65569[] = {q2_34995}; call(f3_34994, undefined, t65569, uint32_t(1)); }), Value(false)}; invoke(t65567, NM(488), SITE(40306), t65568, uint32_t(6)); }); });
Value l_34998 = ({ const Value t65570 = K2_34987; ({ const Value t65571[] = {({ const Value t65572 = K2_34987; ({ const Value t65573[] = {({ const Value t65574 = K2_34987; ({ const Value t65575[] = {({ const Value t65576 = L5_34996; ({ const Value t65577[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65576, NM(193), SITE(40307), t65577, uint32_t(1)); }); }), get(L5_34996, NM(506), SITE(40308)), Value(0.25)}; invoke(t65574, NM(480), SITE(40309), t65575, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65578[] = {K2_34987}; call(G.eve3_3928, undefined, t65578, uint32_t(1)); }))))}; invoke(t65572, NM(480), SITE(40310), t65573, uint32_t(3)); }); })}; invoke(t65570, NM(479), SITE(40311), t65571, uint32_t(1)); }); });
{ double e_34999 = 0.0;
for (; (e_34999 < 4.0); (e_34999 = (e_34999 + 1.0))) {
{
(void)({ const Value t65580 = P15_34988; ({ const Value t65581[] = {Value(((a2_34997 + 1.0) + (e_34999 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65582[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34994, undefined, t65582, uint32_t(1)); })}; invoke(t65580, NM(488), SITE(40312), t65581, uint32_t(5)); }); });
(void)({ const Value t65583 = P15_34988; ({ const Value t65584[] = {Value(((a2_34997 + 1.15) + (e_34999 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34998, Value(false)}; invoke(t65583, NM(488), SITE(40313), t65584, uint32_t(6)); }); });
(void)({ const Value t65585 = P15_34988; ({ const Value t65586[] = {Value(((a2_34997 + 2.7) + (e_34999 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34998, Value(false)}; invoke(t65585, NM(488), SITE(40314), t65586, uint32_t(6)); }); });
}
} }
if ((head6_34991 || tail4_34992)) {
{
double e_35000 = ((((head6_34991 ? 1.0 : (-1.0)) * dir_34990) > 0.0) ? (a2_34997 + 18.9) : (a2_34997 - 0.05));
(void)({ const Value t65587 = P15_34988; ({ const Value t65588[] = {Value(e_35000), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65589[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34994, undefined, t65589, uint32_t(1)); })}; invoke(t65587, NM(488), SITE(40315), t65588, uint32_t(5)); }); });
if ((less(({ const Value t65590[] = {K2_34987}; call(G.eve3_3928, undefined, t65590, uint32_t(1)); }), Value(0.05), 1) || head6_34991)) {
(void)({ const Value t65591[] = {K2_34987, ({ const Value t65592 = P15_34988; ({ const Value t65593[] = {Value(((((head6_34991 ? 1.0 : (-1.0)) * dir_34990) > 0.0) ? (a2_34997 + 19.9) : a2_34997))}; invoke(t65592, NM(481), SITE(40316), t65593, uint32_t(1)); }); }), ({ const Value t65594 = P15_34988; ({ const Value t65595[] = {Value(1.6)}; invoke(t65594, NM(485), SITE(40317), t65595, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34988, NM(302), SITE(40318))))), (head6_34991 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3912), Value((0.3 + (0.5 * num(({ const Value t65596[] = {K2_34987}; call(G.eve3_3928, undefined, t65596, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t65591, uint32_t(6)); });
}
}
}
(void)({ const Value t65597 = P15_34988; ({ const Value t65598[] = {Value((a2_34997 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65599[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34994, undefined, t65599, uint32_t(1)); })}; invoke(t65597, NM(488), SITE(40319), t65598, uint32_t(5)); }); });
(void)({ const Value t65600 = P15_34988; ({ const Value t65601[] = {Value((a2_34997 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65602[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34994, undefined, t65602, uint32_t(1)); })}; invoke(t65600, NM(488), SITE(40320), t65601, uint32_t(5)); }); });
(void)({ const Value t65603 = P15_34988; ({ const Value t65604[] = {listed({listed({listed({Value((a2_34997 + 9.0)), Value(3.75)}), listed({Value((a2_34997 + 9.8)), Value(4.7)}), listed({Value((a2_34997 + 10.6)), Value(3.75)})})}), ({ const Value t65605[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34994, undefined, t65605, uint32_t(1)); }), Value(1.0)}; invoke(t65603, NM(210), SITE(40321), t65604, uint32_t(3)); }); });
return undefined;
}
// f3 127510
Value f4037(Value q2_35404, double d_35405, Value K2_35388) { Globals& G = *now_; if (missing(d_35405)) d_35405 = 0.3; 
return ({ const Value t66771 = K2_35388; ({ const Value t66772[] = {({ const Value t66773 = K2_35388; ({ const Value t66774[] = {({ const Value t66775 = get(K2_35388, NM(207), SITE(40998)); ({ const Value t66776[] = {q2_35404}; invoke(t66775, NM(193), SITE(40999), t66776, uint32_t(1)); }); }), G.BLACK21_3911, Value(d_35405)}; invoke(t66773, NM(480), SITE(41000), t66774, uint32_t(3)); }); })}; invoke(t66771, NM(479), SITE(41001), t66772, uint32_t(1)); }); });
}
// function 127571
Value w4038(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35424 = c.fn->held_()[0]; const Value b_35425 = c.fn->held_()[1]; const Value n3_35426 = c.fn->held_()[2]; const Value yy_35423 = c.fn->held_()[3];  Value __35428 = c[0]; Value e_35429 = c[1]; 
return listed({({ const Value t66777[] = {a2_35424, b_35425, Value((num(e_35429) / (num(n3_35426) - 1.0)))}; call(G.mix3_265, undefined, t66777, uint32_t(3)); }), yy_35423});
}
// farms 129622
Value f4081(Value sc_35756, Value L5_35757, Value out10_35758, double S03_35759, Value len3_35760, Value free4_35761) { Globals& G = *now_; 
Value w_35762 = get(sc_35756, NM(4), SITE(41247)); Value F6_35763 = ({ Value t67222 = G.FORM3_4199; element(t67222, get(get(w_35762, NM(104), SITE(41248)), NM(80), SITE(41249))); }); Value sd_35764 = get(w_35762, NM(516), SITE(41250));
if (truthy(({ const bool t67223 = !truthy(F6_35763); t67223 ? Value(t67223) : get(w_35762, NM(457), SITE(41251)); }))) {
return undefined;
}
Value snow2_35767 = (less(get(sc_35756, NM(559), SITE(41252)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67224(listed({Value((-1.0)), Value(1.0)})); t67224.next();) { Value side8_35772 = t67224.now();
{ double n3_35773 = 5.0;
for (; (n3_35773 <= 7.0); (n3_35773 = (n3_35773 + 1.0))) {
{
Value z_35774 = ({ Value t67226 = G.Z4_4184; element(t67226, n3_35773); }); Value G23_35775 = ({ const Value t67227[] = {z_35774, Value(1.0)}; call(G.HOME4_4198, undefined, t67227, uint32_t(2)); });
{ double i_35776 = std::ceil((S03_35759 / num(G23_35775)));
for (; ({ double t67229 = (i_35776 * num(G23_35775)); less(Value(t67229), add(Value(S03_35759), len3_35760), 0); }); (i_35776 = (i_35776 + 1.0))) {
{
double X_35777 = (i_35776 * num(G23_35775)); double k_35778 = ({ double t67230 = i_35776; (t67230 + (less(side8_35772, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); }); Value r4_35779 = ({ const Value t67231[] = {sd_35764, Value((760.0 + n3_35773)), Value(k_35778)}; call(G.hash_268, undefined, t67231, uint32_t(3)); }); double p_35780 = (num(({ const Value t67232 = w_35762; ({ const Value t67233[] = {Value(X_35777), Value(function(w4084, "", 1, {}, 2))}; invoke(t67232, NM(267), SITE(41253), t67233, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35779, Value(0.85), 1) || less(r4_35779, Value(p_35780), 1)) || ({ Value t67234 = f814(w_35762, Value(X_35777), side8_35772); less(t67234, Value((num(z_35774) - 20.0)), 0); })) || !truthy(({ const Value t67235[] = {Value(X_35777), Value(30.0)}; call(free4_35761, undefined, t67235, uint32_t(2)); }))) || !truthy(({ const Value t67236 = get(sc_35756, NM(104), SITE(41254)); ({ const Value t67237[] = {Value(X_35777), z_35774, side8_35772}; invoke(t67236, NM(1544), SITE(41255), t67237, uint32_t(3)); }); })))) {
continue;
}
Value q0_35781 = ({ const Value t67238 = sc_35756; ({ const Value t67239[] = {Value(X_35777), out10_35758}; invoke(t67238, NM(178), SITE(41256), t67239, uint32_t(2)); }); }); double o_35782 = (num(side8_35772) * (less(side8_35772, Value(0.0), 0) ? (num(z_35774) - 30.0) : (num(add(get(q0_35781, NM(774), SITE(41257)), z_35774)) - 47.5))); Value q2_35783 = ({ const Value t67240[] = {q0_35781, Value(o_35782)}; call(G.square_4173, undefined, t67240, uint32_t(2)); });
if ((less(side8_35772, Value(0.0), 0) && !equal(({ const Value t67241 = sc_35756; ({ const Value t67242[] = {Value(X_35777), z_35774, ({ const Value t67243 = sc_35756; ({ const Value t67244[] = {q2_35783, side8_35772, Value(std::fabs(o_35782)), Value(X_35777)}; invoke(t67243, NM(775), SITE(41258), t67244, uint32_t(4)); }); })}; invoke(t67241, NM(777), SITE(41259), t67242, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67245 = listOf(F6_35763); Value walls2_35785 = element(t67245, 0.0); Value roofs_35786 = element(t67245, 1.0); Value H7_35787 = element(t67245, 2.0); Value R6_35788 = element(t67245, 3.0); Value w0_35789 = element(t67245, 4.0); Value w1_35790 = element(t67245, 5.0); Value eaves_35791 = element(t67245, 6.0); Value wood5_35792 = element(t67245, 7.0); bool big4_35793 = less(r4_35779, Value((p_35780 * 0.5)), 0);
Value v_35794 = ({ const Value t67246[] = {q2_35783, Value(o_35782)}; call(G.bow2_4175, undefined, t67246, uint32_t(2)); });
Box* y02_35796 = box(Value(0.0));
{
double lo_35810 = 1000000000.0; double hi_35811 = (-1000000000.0);
for (Walk t67247(listed({Value((-8.0)), add(w0_35789, Value(6.0)), Value(((2.0 * num(w0_35789)) + 12.0))})); t67247.next();) { Value a2_35812 = t67247.now();
for (Walk t67248(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67248.next();) { Value b_35813 = t67248.now();
{
Value g_35814 = f4086(a2_35812, b_35813, sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777);
(void)(lo_35810 = Jmin(lo_35810, num(g_35814)));
(void)(hi_35811 = Jmax(hi_35811, num(g_35814)));
}
}
}
if (({ double t67250 = ({ double t67249 = hi_35811; (t67249 - lo_35810); }); (t67250 > (equal(get(get(w_35762, NM(104), SITE(41260)), NM(80), SITE(41261)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35800 = add(w0_35789, Value((num(w1_35790) * num(f4085(0.0, sd_35764, k_35778))))); Value u_35801 = f4085(1.0, sd_35764, k_35778); Value wall6_35802 = f4082(walls2_35785, u_35801); Value roof6_35803 = f4082(roofs_35786, f4085(2.0, sd_35764, k_35778)); double deep4_35804 = (truthy(eaves_35791) ? 8.0 : 11.0);
(void)f4089(Value(0.0), W9_35800, 0.0, deep4_35804, H7_35787, R6_35788, wall6_35802, roof6_35803, eaves_35791, snow2_35767, y02_35796, out10_35758, L5_35757, wood5_35792, sc_35756, q2_35783, v_35794, side8_35772, X_35777);
Value lamp8_35805 = f4087(Value((num(W9_35800) * 0.3)), (-0.3), Value(1.7), q2_35783, v_35794, side8_35772, y02_35796, out10_35758);
if ((big4_35793 && !equal(get(get(w_35762, NM(104), SITE(41262)), NM(80), SITE(41263)), TX(487)))) {
(void)({ Value t67252 = add(W9_35800, Value(3.0)); Value t67253 = ({ Value t67251 = add(W9_35800, Value(3.0)); add(t67251, Value((num(W9_35800) * 1.1))); }); double t67254 = (num(H7_35787) * 0.8); f4089(t67252, t67253, 2.0, 11.0, Value(t67254), Value(2.2), ((equal(get(get(w_35762, NM(104), SITE(41264)), NM(80), SITE(41265)), TX(49)) && less(u_35801, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4083(wall6_35802, 0.86)), roof6_35803, Value(1.0), snow2_35767, y02_35796, out10_35758, L5_35757, wood5_35792, sc_35756, q2_35783, v_35794, side8_35772, X_35777); });
} else {
if (big4_35793) {
(void)({ Value t67255 = add(W9_35800, Value(3.0)); Value t67256 = add(W9_35800, Value(7.5)); f4089(t67255, t67256, 1.0, 6.0, Value(2.5), Value(2.0), f4083(wall6_35802, 0.96), roof6_35803, eaves_35791, snow2_35767, y02_35796, out10_35758, L5_35757, wood5_35792, sc_35756, q2_35783, v_35794, side8_35772, X_35777); });
}
}
if (less(({ const Value t67257[] = {sd_35764, Value(761.0), Value(k_35778), Value(n3_35773)}; call(G.hash_268, undefined, t67257, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67258 = get(out10_35758, NM(197), SITE(41266)); ({ const Value t67259[] = {made(SHAPE(660), {lamp8_35805, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67258, NM(2), SITE(41267), t67259, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// base11 129651
Value f4090(Value a2_35837, double b_35838, Value c2_35839, double d2_35840, double k2_35841, Value wall7_35826, Value under13_35832, Value out10_35758, Value L5_35757, Box* y02_35796, Value sc_35756, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { Globals& G = *now_; 
Value C7_35842 = f4083(({ const Value t67329[] = {wall7_35826, under13_35832, Value(0.55)}; call(G.mixc6_4186, undefined, t67329, uint32_t(3)); }), k2_35841); Value p2_35843 = f4088(a2_35837, b_35838, y02_35796, sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777); Value q3_35844 = f4088(c2_35839, d2_35840, y02_35796, sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777);
double low9_35845 = 0.0;
{ double e_35846 = 1.0;
for (; (e_35846 < 8.0); (e_35846 = (e_35846 + 1.0))) {
{
double u2_35847 = (e_35846 / 8.0);
(void)(low9_35845 = ({ double t67337 = low9_35845; Jmin(t67337, ({ double t67336 = (({ Value t67334 = ({ Value t67333 = ({ const Value t67331[] = {a2_35837, c2_35839, Value(u2_35847)}; call(G.mix3_265, undefined, t67331, uint32_t(3)); }); f4086(t67333, ({ const Value t67332[] = {Value(b_35838), Value(d2_35840), Value(u2_35847)}; call(G.mix3_265, undefined, t67332, uint32_t(3)); }), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777); }); (num(t67334) - num(get(out10_35758, NM(8), SITE(41299)))); }) - 0.15); (t67336 - num(({ const Value t67335[] = {element(p2_35843, 1.0), element(q3_35844, 1.0), Value(u2_35847)}; call(G.mix3_265, undefined, t67335, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67338 = p2_35843; const Value t67339 = Value(1.0); const Value t67340 = element(t67338, t67339); const Value t67341 = add(t67340, Value(low9_35845)); put(t67338, t67339, t67341); t67341; });
(void)({ const Value t67342 = q3_35844; const Value t67343 = Value(1.0); const Value t67344 = element(t67342, t67343); const Value t67345 = add(t67344, Value(low9_35845)); put(t67342, t67343, t67345); t67345; });
(void)({ const Value t67346 = L5_35757; ({ const Value t67347[] = {p2_35843, q3_35844, f4087(c2_35839, d2_35840, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a2_35837, b_35838, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), C7_35842, Value(3.0)}; invoke(t67346, NM(767), SITE(41300), t67347, uint32_t(6)); }); });
return undefined;
}
// function 129731
Value w4093(const Call& c) { (void)c;   const Value fine2_35863 = c.fn->held_()[0];  Value x_35869 = c[0]; Value i_35870 = c[1]; 
return ({ const Value t67372 = fine2_35863; truthy(t67372) ? t67372 : Value((Jmod(num(i_35870), 2.0) == 0.0)); });
}
// wall3 131546
Value w4364(const Call& c) { (void)c;     Value T6_37727 = c[0]; Value L5_37728 = c[1]; Value i_37729 = c[2]; Value tar5_37730 = c[3]; const Value t70428 = listOf(c[4]); Value b0_37731 = element(t70428, 0.0); Value b1_37732 = element(t70428, 1.0); 
const Value t70429 = T6_37727; needObject(t70429); Value a2_37733 = get(t70429, NM(60), SITE(43564)); Value up6_37734 = get(t70429, NM(145), SITE(43565)); Value m3_37735 = get(i_37729, NM(103), SITE(43566)); double H7_37736 = 2.15; Value c2_37737 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4365((-60.0), ((-num(b1_37732)) - 0.3), m3_37735, tar5_37730, i_37729, up6_37734, L5_37728, a2_37733, H7_37736, c2_37737);
(void)f4365(((-num(b0_37731)) + 0.3), 60.0, m3_37735, tar5_37730, i_37729, up6_37734, L5_37728, a2_37733, H7_37736, c2_37737);
return undefined;
}
// slab4 132245
Value f4384(double x02_37944, Value x12_37945, double y_37946, double h4_37947, Value col_37948, double e0_37949, double e1_37950, Value at19_37854, Value sc_37841, Value L5_37842) { Globals& G = *now_; if (missing(e0_37949)) e0_37949 = (-0.75); if (missing(e1_37950)) e1_37950 = 0.35; 
(void)({ Value t70836 = ({ const Value t70832[] = {Value(x02_37944), Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70832, uint32_t(3)); }); Value t70837 = ({ const Value t70833[] = {x12_37945, Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70833, uint32_t(3)); }); Value t70838 = ({ const Value t70834[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70834, uint32_t(3)); }); f4378(t70836, t70837, t70838, ({ const Value t70835[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70835, uint32_t(3)); }), col_37948, L5_37842); });
(void)({ Value t70846 = ({ const Value t70839[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70839, uint32_t(3)); }); Value t70847 = ({ const Value t70840[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70840, uint32_t(3)); }); Value t70848 = ({ const Value t70841[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70841, uint32_t(3)); }); Value t70849 = ({ const Value t70842[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70842, uint32_t(3)); }); f4378(t70846, t70847, t70848, t70849, ({ const Value t70843 = sc_37841; ({ const Value t70844[] = {({ const Value t70845[] = {col_37948, Value(1.06)}; call(G.dim8_4353, undefined, t70845, uint32_t(2)); })}; invoke(t70843, NM(512), SITE(43735), t70844, uint32_t(1)); }); }), L5_37842); });
(void)({ Value t70855 = ({ const Value t70850[] = {Value(x02_37944), Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70850, uint32_t(3)); }); Value t70856 = ({ const Value t70851[] = {x12_37945, Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70851, uint32_t(3)); }); Value t70857 = ({ const Value t70852[] = {x12_37945, Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70852, uint32_t(3)); }); Value t70858 = ({ const Value t70853[] = {Value(x02_37944), Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70853, uint32_t(3)); }); f4378(t70855, t70856, t70857, t70858, ({ const Value t70854[] = {col_37948, Value(0.55)}; call(G.dim8_4353, undefined, t70854, uint32_t(2)); }), L5_37842); });
(void)({ Value t70864 = ({ const Value t70859[] = {Value(x02_37944), Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70859, uint32_t(3)); }); Value t70865 = ({ const Value t70860[] = {Value(x02_37944), Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70860, uint32_t(3)); }); Value t70866 = ({ const Value t70861[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70861, uint32_t(3)); }); Value t70867 = ({ const Value t70862[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70862, uint32_t(3)); }); f4378(t70864, t70865, t70866, t70867, ({ const Value t70863[] = {col_37948, Value(0.82)}; call(G.dim8_4353, undefined, t70863, uint32_t(2)); }), L5_37842); });
(void)({ Value t70873 = ({ const Value t70868[] = {x12_37945, Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70868, uint32_t(3)); }); Value t70874 = ({ const Value t70869[] = {x12_37945, Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70869, uint32_t(3)); }); Value t70875 = ({ const Value t70870[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70870, uint32_t(3)); }); Value t70876 = ({ const Value t70871[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70871, uint32_t(3)); }); f4378(t70873, t70874, t70875, t70876, ({ const Value t70872[] = {col_37948, Value(0.74)}; call(G.dim8_4353, undefined, t70872, uint32_t(2)); }), L5_37842); });
return undefined;
}
// lines7 135147
Value f4504(double s2_38859, Value w_38827) { 
Value q2_38860 = ({ const Value t72243 = w_38827; ({ const Value t72244[] = {Value(s2_38859)}; invoke(t72243, NM(661), SITE(44346), t72244, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72247 = (3.7 * (num(({ Value t72245 = get(q2_38860, NM(126), SITE(44347)); add(t72245, get(q2_38860, NM(302), SITE(44348))); })) - 1.0)); add(Value(t72247), ({ const Value t72246 = get(q2_38860, NM(1430), SITE(44349)); truthy(t72246) ? t72246 : Value(0.0); })); }), Value(1.78))});
}
// on_ 135262
Value f4520(Value l_38980, Value w_38827) { 
return ({ const Value t72372 = l_38980; ({ const Value t72373[] = {Value(function(w4521, "", 1, {w_38827}, 2))}; invoke(t72372, NM(16), SITE(44383), t72373, uint32_t(1)); }); });
}
// function 138018
Value w4652(const Call& c) { (void)c;   const Value p_39883 = c.fn->held_()[0]; const Value q2_39884 = c.fn->held_()[1];  Value y2_39909 = c[0]; 
return listed({y2_39909, Value(f4651(y2_39909, p_39883, q2_39884))});
}
// function 138159
Value w4683(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40056 = c.fn->held_()[0]; const Value y_40065 = c.fn->held_()[1]; const Value e2_40067 = c.fn->held_()[2];  Value q2_40079 = c[0]; 
return Value(((((less(({ const Value t74386[] = {Value((num(get(q2_40079, NM(7), SITE(46017))) - num(x_40056)))}; call(G.abs10_4509, undefined, t74386, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74387 = get(q2_40079, NM(8), SITE(46018)); less(t74387, add(y_40065, Value(2.6)), 0); })) && ({ Value t74389 = ({ Value t74388 = get(q2_40079, NM(8), SITE(46019)); add(t74388, get(q2_40079, NM(140), SITE(46020))); }); less(t74389, add(y_40065, Value(1.5)), 1); })) && ({ Value t74390 = get(q2_40079, NM(129), SITE(46021)); less(t74390, add(e2_40067, Value(1.7)), 0); })) && ({ Value t74392 = ({ Value t74391 = get(q2_40079, NM(129), SITE(46022)); add(t74391, get(q2_40079, NM(4), SITE(46023))); }); less(t74392, Value((num(e2_40067) - 0.5)), 1); })));
}
// function 139962
Value w4841(const Call& c) { (void)c;   const Value y_41023 = c.fn->held_()[0]; const Value s2_41008 = c.fn->held_()[1]; const Value out10_40966 = c.fn->held_()[2]; const Value cache2_40971 = c.fn->held_()[3]; const Value sc_40964 = c.fn->held_()[4]; const Value S03_40968 = c.fn->held_()[5];  Value v_41025 = c[0]; 
return ({ Value t76307 = element(v_41025, 0.0); Value t76308 = f4839(element(v_41025, 2.0), s2_41008); f4853(t76307, t76308, add(element(v_41025, 1.0), y_41023), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// hall5 139899
double f4860(double n3_41126, Value s2_41127) { Globals& G = *now_; 
return ((less(s2_41127, Value(0.0), 0) && (n3_41126 == 1.0)) ? 0.0 : ((less(s2_41127, Value(0.0), 0) && (n3_41126 == 0.0)) ? 1.0 : ((less(({ const Value t76386[] = {Value(5.0), Value(n3_41126), add(s2_41127, Value(2.0))}; call(G.hash_268, undefined, t76386, uint32_t(3)); }), Value(0.3), 0) && ((n3_41126 * G.G15_4621) < 330.0)) ? 2.0 : 1.0)));
}
// col 140446
Value f4903(Value X_41488, Value cache2_41470, Value sc_41463, Value out10_41465) { 
Value p_41489 = ({ const Value t77058 = cache2_41470; ({ const Value t77059[] = {X_41488}; invoke(t77058, NM(75), SITE(47917), t77059, uint32_t(1)); }); });
if (!truthy(p_41489)) {
(void)({ const Value t77060 = cache2_41470; ({ const Value t77061[] = {X_41488, (p_41489 = ({ const Value t77062 = sc_41463; ({ const Value t77063[] = {X_41488, out10_41465}; invoke(t77062, NM(178), SITE(47918), t77063, uint32_t(2)); }); }))}; invoke(t77060, NM(76), SITE(47919), t77061, uint32_t(2)); }); });
}
return p_41489;
}
// pt 140645
Value f4932(double t_41672, Value a2_41666, Value b_41667, Value sag_41668) { 
return listed({({ Value t77189 = element(a2_41666, 0.0); add(t77189, Value((({ Value t77188 = element(b_41667, 0.0); (num(t77188) - num(element(a2_41666, 0.0))); }) * t_41672))); }), Value(({ Value t77192 = ({ Value t77191 = element(a2_41666, 1.0); add(t77191, Value((({ Value t77190 = element(b_41667, 1.0); (num(t77190) - num(element(a2_41666, 1.0))); }) * t_41672))); }); (num(t77192) - (((4.0 * num(sag_41668)) * t_41672) * (1.0 - t_41672))); })), ({ Value t77194 = element(a2_41666, 2.0); add(t77194, Value((({ Value t77193 = element(b_41667, 2.0); (num(t77193) - num(element(a2_41666, 2.0))); }) * t_41672))); })});
}
// v 140908
double f4969(double b_41942, Value n3_41933, Value sd_41903, Value C7_41906, Value X_41920, double z_41912) { Globals& G = *now_; 
return ((b_41942 + (((b_41942 > 0.0) && less(Value(b_41942), n3_41933, 0)) ? (0.7 * num(({ const Value t77559[] = {add(sd_41903, get(C7_41906, NM(221), SITE(48252))), Value((1621.0 + b_41942)), Value(((num(X_41920) / 130.0) + z_41912))}; call(G.noise_269, undefined, t77559, uint32_t(3)); }))) : 0.0)) / num(n3_41933));
}
// function 141074
Value w5004(const Call& c) { (void)c;   const Value v_42132 = c.fn->held_()[0]; const double i_42133 = num(c.fn->held_()[1]);  Value k_42142 = c[0]; 
return Value(({ Value t77759 = element(v_42132, add(Value((i_42133 + 5.0)), k_42142)); (num(t77759) - num(element(v_42132, add(Value(i_42133), k_42142)))); }));
}
// function 144136
Value w5008(const Call& c) { (void)c;   const double reach9_42159 = num(c.fn->held_()[0]); const Value plan9_42150 = c.fn->held_()[1]; const Value from4_42152 = c.fn->held_()[2]; const Value len3_42151 = c.fn->held_()[3];  Value dir_42170 = c[0]; 
Value l_42171 = Value(array());
{ double d_42172 = 0.0;
for (; (d_42172 < reach9_42159); (void)(d_42172 = (d_42172 + 0.5))) {
(void)({ const Value t77779 = l_42171; ({ const Value t77780[] = {Value(std::fabs(({ Value t77785 = ({ const Value t77781[] = {({ Value t77782 = (less(dir_42170, Value(0.0), 1) ? from4_42152 : len3_42151); add(t77782, Value((num(dir_42170) * (d_42172 + 0.5)))); })}; call(plan9_42150, undefined, t77781, uint32_t(1)); }); (num(t77785) - num(({ const Value t77783[] = {({ Value t77784 = (less(dir_42170, Value(0.0), 1) ? from4_42152 : len3_42151); add(t77784, Value((num(dir_42170) * d_42172))); })}; call(plan9_42150, undefined, t77783, uint32_t(1)); }))); })))}; invoke(t77779, NM(2), SITE(48354), t77780, uint32_t(1)); }); });
} }
return l_42171;
}
// smooth3 144206
Value f5031(Value l_42278, double r4_42279) { 
Value have3_42280 = ({ const Value t78064 = ({ const Value t78062 = l_42278; ({ const Value t78063[] = {Value(function(w5032, "", 2, {}, 2))}; invoke(t78062, NM(16), SITE(48490), t78063, uint32_t(1)); }); }); ({ const Value t78065[] = {Value(function(w5033, "", 1, {}, 2))}; invoke(t78064, NM(70), SITE(48491), t78065, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42280, SITE(48492)))) {
return null;
}
return ({ const Value t78066 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t78067[] = {Value(function(w5034, "", 1, {l_42278, have3_42280, Value(r4_42279)}, 2))}; invoke(t78066, NM(16), SITE(48493), t78067, uint32_t(1)); }); });
}
// function 144394
Value w5065(const Call& c) { (void)c;     Value a2_42468 = c[0]; Value c2_42469 = c[1]; 
return ({ double t78198 = (num(a2_42468) * 7.0); add(Value(t78198), ({ const Value t78196 = c2_42469; ({ const Value t78197[] = {Value(0.0)}; invoke(t78196, NM(738), SITE(48627), t78197, uint32_t(1)); }); })); });
}
// function 144514
Value w5089(const Call& c) { (void)c;     Value v_42614 = c[0]; 
return Value((num(v_42614) * 0.3));
}
// function 144950
Value w5173(const Call& c) { (void)c;   const Value base11_42807 = c.fn->held_()[0];  Value __43022 = c[0]; Value i_43023 = c[1]; 
return add(base11_42807, i_43023);
}
// function 145285
Value w5248(const Call& c) { (void)c;   const Value l_43525 = c.fn->held_()[0];  Value q2_43526 = c[0]; Value i_43527 = c[1]; 
return listed({listed({element(l_43525, 0.0), element(l_43525, add(i_43527, Value(1.0))), q2_43526})});
}
// function 145308
Value w5256(const Call& c) { (void)c;   const Value liftH_42597 = c.fn->held_()[0]; const double d_43558 = num(c.fn->held_()[1]);  Value x_43559 = c[0]; 
return ({ const Value t79935[] = {x_43559, Value((d_43558 + 14.0))}; call(liftH_42597, undefined, t79935, uint32_t(2)); });
}
// function 146199
Value w5289(const Call& c) { Globals& G = *now_; (void)c;     Value e_43707 = c[0]; 
return ({ const Value t80132 = G.SPECIAL_4800; ({ const Value t80133[] = {element(e_43707, 1.0)}; invoke(t80132, NM(84), SITE(49672), t80133, uint32_t(1)); }); });
}
// function 146204
Value w5292(const Call& c) { (void)c;      
return Value(1.0);
}
// listen 156887
Value w5437(const Call& c) { Globals& G = *now_; (void)c;     const Value t82478 = c[0]; needObject(t82478); Value restage2_44833 = get(t82478, NM(2031), SITE(51268)); Value news2_44834 = get(t82478, NM(1339), SITE(51269)); 
if (!truthy(G.N7_5199)) {
return undefined;
}
(void)({ Value t82480 = G.N7_5199; ({ const Value t82479 = Value(function(w5438, "", 0, {restage2_44833}, 2)); set(t82480, NM(2032), t82479, SITE(51270)); t82479; }); });
(void)({ const Value t82481 = news2_44834; set(G.N7_5199, NM(2033), t82481, SITE(51271)); t82481; });
return undefined;
}
// function 171998
Value w5566(const Call& c) { (void)c;   const Value id_45789 = c.fn->held_()[0];  Value c2_45795 = c[0]; 
return Value(!equal(get(c2_45795, NM(80), SITE(52827)), id_45789));
}
// wonder 172159
Value f5597(Value s2_45898, Value c2_45899, Box* stamp3_45672, Box* ours3_45683, Value K2_45659, Box* ch2_45679) { Globals& G = *now_; 
Value D11_45900 = ({ Value t84566 = G.DOOMED_131; element(t84566, get(c2_45899, NM(2161), SITE(53193))); }); bool dead2_45901 = (less(get(c2_45899, NM(2001), SITE(53194)), Value(0.0), 2) || less(get(c2_45899, NM(2008), SITE(53195)), Value(0.0), 2)); Value off3_45902 = (({ Value t84568 = get(c2_45899, NM(143), SITE(53196)); less(t84568, ({ const Value t84567[] = {s2_45898}; call(stamp3_45672->v, undefined, t84567, uint32_t(1)); }), 1); }) ? TX(3165) : (dead2_45901 ? TX(3166) : TX(2)));
return made(SHAPE(861), {TX(609), ({ const Value t84569[] = {get(c2_45899, NM(532), SITE(53197))}; call(ours3_45683->v, undefined, t84569, uint32_t(1)); }), get(c2_45899, NM(532), SITE(53198)), ({ const Value t84570 = K2_45659; ({ const Value t84571[] = {c2_45899}; invoke(t84570, NM(2187), SITE(53199), t84571, uint32_t(1)); }); }), listed({TX(3167)}), (dead2_45901 ? glue({get(D11_45900, NM(2162), SITE(53200)), TX(3168)}) : (truthy(off3_45902) ? TX(3169) : get(D11_45900, NM(219), SITE(53201)))), (truthy(({ const bool t84574 = dead2_45901; t84574 ? Value(t84574) : off3_45902; })) ? null : ({ const Value t84572 = K2_45659; ({ const Value t84573[] = {s2_45898, c2_45899}; invoke(t84572, NM(2197), SITE(53202), t84573, uint32_t(2)); }); })), (truthy(({ const bool t84575 = dead2_45901; t84575 ? Value(t84575) : off3_45902; })) ? null : get(c2_45899, NM(80), SITE(53203))), get(D11_45900, NM(2198), SITE(53204)), listed({listed({TX(2814), ((dead2_45901 && less(get(c2_45899, NM(2001), SITE(53205)), Value(0.0), 2)) ? TX(3170) : TX(3171))}), listed({TX(2832), (less(get(c2_45899, NM(2008), SITE(53206)), Value(0.0), 2) ? TX(3172) : TX(3173))}), listed({TX(3174), TX(305)})}), listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3175), listed({TX(3063), get(c2_45899, NM(80), SITE(53207))}), TX(3176), off3_45902}), ({ const Value t84576[] = {TX(3177), listed({TX(3011), get(c2_45899, NM(80), SITE(53208))}), made(SHAPE(862), {Value(200.0), Value(1.0), off3_45902})}; call(ch2_45679->v, undefined, t84576, uint32_t(3)); }), ({ const Value t84577[] = {TX(3178), listed({TX(3179), get(c2_45899, NM(80), SITE(53209))}), made(SHAPE(860), {TX(3180), off3_45902})}; call(ch2_45679->v, undefined, t84577, uint32_t(3)); })})}), made(SHAPE(850), {TX(3181), TX(3182), Value(array())})})});
}
Value w5597(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45659 = c.fn->held_()[2]; Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5597(c[0], c[1], stamp3_45672, ours3_45683, K2_45659, ch2_45679)); }
// other2 171724
Value f5608(Value b_45920) { Globals& G = *now_; 
return ({ const Value t84613 = get(b_45920, NM(400), SITE(53238)); !truthy(t84613) ? t84613 : Value(!!truthy(({ Value t84608; t84608 = get(({ const Value t84612 = ({ const Value t84610 = get(({ Value t84609 = G.KITS_130; element(t84609, get(b_45920, NM(152), SITE(53239))); }), NM(885), SITE(53240)); ({ const Value t84611[] = {Value(function(w5609, "", 1, {}, 2))}; invoke(t84610, NM(208), SITE(53241), t84611, uint32_t(1)); }); }); if (t84612.none()) goto L84607; get(t84612, NM(400), SITE(53242)); }), NM(2200), SITE(53243)); L84607: t84608; }))); });
}
// function 174398
Value w5843(const Call& c) { Globals& G = *now_; (void)c;     Value k_46684 = c[0]; 
return ({ Value t86726; t86726 = ({ const Value t86727 = element(G.LAND2_5901, k_46684); if (t86727.none()) goto L86725; get(t86727, NM(1580), SITE(55161)); }); L86725: t86726; });
}
// mayEnter 175594
Value f5879(Value s2_46823, Value key7_46824, Value ref_46825) { Globals& G = *now_; 
Value q2_46826 = f5871(s2_46823, key7_46824);
if (!truthy(q2_46826)) {
return made(SHAPE(945), {TX(3613)});
}
if (truthy(get(q2_46826, NM(1128), SITE(55524)))) {
return made(SHAPE(946), {TX(2), null, q2_46826, Value(array())});
}
Value drive3_46827 = (truthy(({ const Value t87146 = Value(toStr(ref_46825)); ({ const Value t87147[] = {TX(2387)}; invoke(t87146, NM(201), SITE(55527), t87147, uint32_t(1)); }); })) ? ({ Value t87145 = get(s2_46823, NM(2291), SITE(55525)); element(t87145, num(element(({ const Value t87143 = Value(toStr(ref_46825)); ({ const Value t87144[] = {TX(115)}; invoke(t87143, NM(20), SITE(55526), t87144, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t87148 = drive3_46827; !truthy(t87148) ? t87148 : Value(!equal(get(drive3_46827, NM(221), SITE(55528)), key7_46824)); }))) {
return made(SHAPE(945), {TX(3614)});
}
Value car3_46828 = (truthy(drive3_46827) ? ({ const Value t87149[] = {s2_46823, drive3_46827}; call(G.lent_5978, undefined, t87149, uint32_t(2)); }) : (equal(ref_46825, TX(3615)) ? get(s2_46823, NM(2103), SITE(55529)) : ({ const Value t87150[] = {s2_46823, ref_46825}; call(G.own8_5871, undefined, t87150, uint32_t(2)); })));
if (!truthy(car3_46828)) {
return made(SHAPE(945), {TX(3616)});
}
double et_46829 = ({ Value t87152 = ({ const Value t87151[] = {car3_46828}; call(G.expected_5864, undefined, t87151, uint32_t(1)); }); Jmin(num(t87152), (f5779(car3_46828, undefined, undefined) * 1.0)); }); Value all6_46830 = ({ Arr* t87153 = array(2); t87153->push(Value(et_46829)); spread(t87153, ({ const Value t87158 = ({ const Value t87156 = ({ const Value t87154 = get(car3_46828, NM(2104), SITE(55530)); ({ const Value t87155[] = {Value(function(w5880, "", 1, {}, 2))}; invoke(t87154, NM(70), SITE(55531), t87155, uint32_t(1)); }); }); ({ const Value t87157[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t87156, NM(16), SITE(55532), t87157, uint32_t(1)); }); }); ({ const Value t87159[] = {Value((-8.0))}; invoke(t87158, NM(74), SITE(55533), t87159, uint32_t(1)); }); })); Value{t87153}; }); double quick2_46831 = (num(({ const Value t87160 = global(NM(14), SITE(55534)); ({ Arr* t87161 = array(1); spread(t87161, all6_46830); const Value t87161r = invoke(t87160, NM(134), SITE(55535), t87161->a, uint32_t(t87161->n)); keep(t87161); t87161r; }); })) * 0.997);
Value off3_46832 = TX(2);
if (less(get(s2_46823, NM(2121), SITE(55536)), Value(0.0), 0)) {
(void)(off3_46832 = TX(3297));
} else {
if ((equal(get(q2_46826, NM(502), SITE(55537)), TX(3237)) && less(get(s2_46823, NM(2188), SITE(55538)), Value(1.0), 0))) {
(void)(off3_46832 = TX(3200));
} else {
if (truthy(({ const bool t87163 = equal(get(q2_46826, NM(502), SITE(55539)), TX(3237)); !t87163 ? Value(t87163) : ({ const Value t87162 = get(s2_46823, NM(2284), SITE(55540)); truthy(t87162) ? t87162 : get(s2_46823, NM(2285), SITE(55541)); }); }))) {
(void)(off3_46832 = TX(3617));
} else {
if (truthy(({ const bool t87164 = !equal(get(q2_46826, NM(502), SITE(55542)), TX(3237)); !t87164 ? Value(t87164) : get(s2_46823, NM(2285), SITE(55543)); }))) {
(void)(off3_46832 = TX(3618));
} else {
if (!truthy(({ const Value t87165[] = {s2_46823, car3_46828}; call(G.ready6_5868, undefined, t87165, uint32_t(2)); }))) {
(void)(off3_46832 = (({ Value t87167 = get(car3_46828, NM(143), SITE(55545)); less(t87167, ({ const Value t87166[] = {s2_46823}; call(G.stamp2_5870, undefined, t87166, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(car3_46828, NM(2148), SITE(55544))) ? TX(3288) : TX(3220))));
} else {
if (less(get(get(car3_46828, NM(1845), SITE(55546)), NM(12), SITE(55547)), Value(4.0), 2)) {
(void)(off3_46832 = TX(3619));
} else {
if (truthy(({ const Value t87170 = get(q2_46826, NM(1516), SITE(55548)); !truthy(t87170) ? t87170 : Value(!truthy(({ const Value t87168 = get(q2_46826, NM(1516), SITE(55549)); ({ const Value t87169[] = {get(car3_46828, NM(532), SITE(55550))}; invoke(t87168, NM(443), SITE(55551), t87169, uint32_t(1)); }); }))); }))) {
(void)(off3_46832 = TX(3620));
} else {
if (truthy(({ const Value t87171 = get(q2_46826, NM(319), SITE(55552)); !truthy(t87171) ? t87171 : Value(less(Value(quick2_46831), get(q2_46826, NM(319), SITE(55553)), 0)); }))) {
(void)(off3_46832 = glue({TX(3621)}));
} else {
if (truthy(({ const Value t87172 = get(q2_46826, NM(320), SITE(55554)); !truthy(t87172) ? t87172 : Value(less(Value(quick2_46831), get(q2_46826, NM(320), SITE(55555)), 1)); }))) {
(void)(off3_46832 = TX(3622));
} else {
if (truthy(({ const Value t87177 = ({ const Value t87176 = get(q2_46826, NM(2310), SITE(55556)); !truthy(t87176) ? t87176 : ({ Value t87174; t87174 = ({ const Value t87175 = get(get(s2_46823, NM(2158), SITE(55557)), NM(145), SITE(55558)); if (t87175.none()) goto L87173; element(t87175, get(q2_46826, NM(2310), SITE(55559))); }); L87173: t87174; }); }); !truthy(t87177) ? t87177 : Value(!truthy(drive3_46827)); }))) {
(void)(off3_46832 = TX(3623));
} else {
if (truthy(({ const Value t87181 = ({ const Value t87179 = ({ const Value t87178 = get(q2_46826, NM(127), SITE(55560)); !truthy(t87178) ? t87178 : Value(!truthy(drive3_46827)); }); !truthy(t87179) ? t87179 : Value(!equal(ref_46825, TX(3615))); }); !truthy(t87181) ? t87181 : Value(({ Value t87180 = get(get(q2_46826, NM(127), SITE(55561)), NM(1146), SITE(55562)); !equal(t87180, get(car3_46828, NM(80), SITE(55563))); })); }))) {
(void)(off3_46832 = TX(3624));
} else {
if (truthy(({ const Value t87182 = get(q2_46826, NM(127), SITE(55564)); !truthy(t87182) ? t87182 : Value(equal(ref_46825, TX(3615))); }))) {
(void)(off3_46832 = TX(3625));
} else {
if (truthy(({ const bool t87184 = equal(get(q2_46826, NM(1903), SITE(55565)), TX(609)); !t87184 ? Value(t87184) : ({ const Value t87183[] = {get(car3_46828, NM(532), SITE(55566))}; call(G.noRoof_5974, undefined, t87183, uint32_t(1)); }); }))) {
(void)(off3_46832 = (equal(get(({ Value t87185 = G.CARS6_5767; element(t87185, get(car3_46828, NM(532), SITE(55567))); }), NM(83), SITE(55568)), TX(3356)) ? TX(3626) : TX(3627)));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_46833 = ({ Value t87187 = ({ const Value t87186[] = {car3_46828, Value(quick2_46831)}; call(G.trapOf_5854, undefined, t87186, uint32_t(2)); }); f5780(s2_46823, car3_46828, Value(quick2_46831), t87187, Value((!truthy(get(car3_46828, NM(2182), SITE(55569))) && !truthy(drive3_46827)))); }); Value parts5_46834 = (truthy(drive3_46827) ? Value(array()) : ({ const Value t87192 = listed({listed({TX(3628), get(q2_46826, NM(2249), SITE(55570))}), listed({TX(3305), (truthy(({ const Value t87189[] = {s2_46823, q2_46826, car3_46828}; call(G.isThere_5975, undefined, t87189, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87188 = get(q2_46826, NM(2270), SITE(55571)); truthy(t87188) ? t87188 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t87191[] = {s2_46823, q2_46826, car3_46828}; call(G.isThere_5975, undefined, t87191, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87190[] = {q2_46826, car3_46828}; call(G.tripFuel_5976, undefined, t87190, uint32_t(2)); }))})}); ({ const Value t87193[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t87192, NM(70), SITE(55572), t87193, uint32_t(1)); }); })); Value fee_46835 = ({ const Value t87194[] = {({ const Value t87195 = parts5_46834; ({ const Value t87196[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t87195, NM(16), SITE(55573), t87196, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t87194, uint32_t(1)); });
if (truthy(({ const bool t87197 = !truthy(off3_46832); !t87197 ? Value(t87197) : lengthOf(miss_46833, SITE(55574)); }))) {
(void)(off3_46832 = glue({get(({ Value t87198 = G.GEAR_5872; element(t87198, element(miss_46833, 0.0)); }), NM(91), SITE(55575)), TX(3629), get(({ Value t87199 = G.GEAR_5872; element(t87199, element(miss_46833, 0.0)); }), NM(2307), SITE(55576)), TX(3630)}));
}
if ((!truthy(off3_46832) && less(get(s2_46823, NM(2121), SITE(55577)), fee_46835, 0))) {
(void)(off3_46832 = TX(3527));
}
bool must_46836 = ((!!truthy(({ Value t87201; t87201 = ({ const Value t87202 = get(s2_46823, NM(2190), SITE(55578)); if (t87202.none()) goto L87200; get(t87202, NM(220), SITE(55579)); }); L87200: t87201; })) && ({ Value t87203 = get(get(s2_46823, NM(2190), SITE(55580)), NM(220), SITE(55581)); equal(t87203, get(car3_46828, NM(80), SITE(55582))); })) && equal(get(q2_46826, NM(502), SITE(55583)), TX(3236)));
if (((!truthy(off3_46832) && must_46836) && ({ Value t87205 = get(s2_46823, NM(2288), SITE(55584)); less(t87205, ({ const Value t87204[] = {s2_46823}; call(G.stamp2_5870, undefined, t87204, uint32_t(1)); }), 1); }))) {
(void)(off3_46832 = TX(3631));
}
if (truthy(({ const Value t87209 = ({ const Value t87208 = ({ const bool t87206 = !truthy(off3_46832); !t87206 ? Value(t87206) : get(q2_46826, NM(127), SITE(55585)); }); !truthy(t87208) ? t87208 : Value(({ Value t87207 = get(s2_46823, NM(2121), SITE(55586)); less(t87207, get(get(q2_46826, NM(127), SITE(55587)), NM(2319), SITE(55588)), 0); })); }); !truthy(t87209) ? t87209 : Value(!truthy(get(get(q2_46826, NM(127), SITE(55589)), NM(1042), SITE(55590)))); }))) {
(void)(off3_46832 = TX(3632));
}
return made(SHAPE(947), {off3_46832, q2_46826, car3_46828, drive3_46827, miss_46833, fee_46835, parts5_46834, Value(must_46836)});
}
// p 175817
Value f5915(Value s2_46941) { 
return ({ const Value t87625 = ({ Value t87623; t87623 = ({ const Value t87624 = get(s2_46941, NM(2179), SITE(56039)); if (t87624.none()) goto L87622; get(t87624, NM(2365), SITE(56040)); }); L87622: t87623; }); truthy(t87625) ? t87625 : Value(0.0); });
}
// build 176406
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];   
Value c2_47130 = element(({ const Value t88631 = ({ const Value t88629 = get(s2_47127, NM(1516), SITE(57140)); ({ const Value t88630[] = {Value(function(w5956, "", 1, {}, 2))}; invoke(t88629, NM(70), SITE(57141), t88630, uint32_t(1)); }); }); ({ const Value t88632[] = {Value(function(w5957, "", 2, {}, 2))}; invoke(t88631, NM(78), SITE(57142), t88632, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88633[] = {c2_47130, TX(3923)}; call(G.need2_5943, undefined, t88633, uint32_t(2)); });
Value p_47131 = ({ const Value t88634[] = {c2_47130}; call(G.buildPrice_5993, undefined, t88634, uint32_t(1)); });
(void)({ const Value t88635[] = {s2_47127, p_47131}; call(G.cash_5946, undefined, t88635, uint32_t(2)); });
(void)f5774(s2_47127, Value((-num(p_47131))), TX(3194));
(void)({ const double t88636 = Jmax(num(get(c2_47130, NM(2001), SITE(57143))), 95.0); set(c2_47130, NM(2001), Value(t88636), SITE(57144)); t88636; });
(void)({ const double t88637 = Jmax(num(get(c2_47130, NM(2008), SITE(57145))), 90.0); set(c2_47130, NM(2008), Value(t88637), SITE(57146)); t88637; });
(void)({ const double t88638 = Jmax(num(get(c2_47130, NM(2152), SITE(57147))), 90.0); set(c2_47130, NM(2152), Value(t88638), SITE(57148)); t88638; });
(void)({ const double t88640 = ({ Value t88639 = get(c2_47130, NM(6), SITE(57149)); Jmax(num(t88639), Jmin(92.0, num(add(get(c2_47130, NM(6), SITE(57150)), Value(20.0))))); }); set(c2_47130, NM(6), Value(t88640), SITE(57151)); t88640; });
(void)({ const Value t88641 = Value(array()); set(c2_47130, NM(2147), t88641, SITE(57152)); t88641; });
(void)eraseName(c2_47130, NM(662));
(void)({ const double t88642 = 0.8; set(c2_47130, NM(2153), Value(t88642), SITE(57153)); t88642; });
(void)({ const double t88643 = 0.0; set(c2_47130, NM(328), Value(t88643), SITE(57154)); t88643; });
(void)({ const Value t88644 = null; set(c2_47130, NM(845), t88644, SITE(57155)); t88644; });
(void)({ const double t88645 = 9999.0; set(c2_47130, NM(1628), Value(t88645), SITE(57156)); t88645; });
(void)({ const Value t88646 = null; set(c2_47130, NM(2148), t88646, SITE(57157)); t88646; });
(void)({ const Value t88647[] = {c2_47130, Value(0.35)}; call(G.learn_5889, undefined, t88647, uint32_t(2)); });
(void)({ const Value t88650 = ({ const Value t88648[] = {({ Value t88649 = get(s2_47127, NM(260), SITE(57158)); add(t88649, Value(((100.0 - num(get(s2_47127, NM(260), SITE(57159)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t88648, uint32_t(3)); }); set(s2_47127, NM(260), t88650, SITE(57160)); t88650; });
(void)({ const Value t88651[] = {s2_47127, glue({TX(3924), ({ const Value t88652[] = {get(c2_47130, NM(532), SITE(57161))}; call(G.the_5777, undefined, t88652, uint32_t(1)); }), TX(3925)})}; call(G.note_5833, undefined, t88651, uint32_t(2)); });
return undefined;
}
// function 176559
Value w5991(const Call& c) { (void)c;   const Value sat_47168 = c.fn->held_()[0];  Value r4_47210 = c[0]; 
return Value(({ Value t88957 = get(get(r4_47210, NM(779), SITE(57413)), NM(221), SITE(57414)); equal(t88957, element(get(get(sat_47168, NM(2086), SITE(57415)), NM(428), SITE(57416)), 1.0)); }));
}
// at19 178990
Value f6166(Value id_47867, Value P15_47811) { 
return element(get(P15_47811, NM(81), SITE(58350)), id_47867);
}
// function 179085
Value w6181(const Call& c) { (void)c;   const Value p2_47904 = c.fn->held_()[0];  const Value t90549 = listOf(c[0]); Value n3_47905 = element(t90549, 0.0); Value z_47906 = element(t90549, 1.0); Value i_47907 = c[1]; 
double a2_47908 = (0.1 + (num(i_47907) * 0.2));
(void)({ const Value t90550 = p2_47904; ({ const Value t90551[] = {Value(a2_47908), Value(0.4), Value(function(w6182, "", 1, {}, 2)), Value(0.0), Value((num(z_47906) * 0.8))}; invoke(t90550, NM(638), SITE(58422), t90551, uint32_t(5)); }); });
(void)({ const Value t90552 = p2_47904; ({ const Value t90553[] = {Value((a2_47908 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4308), TX(4309), Value(0.005)}; invoke(t90552, NM(61), SITE(58423), t90553, uint32_t(7)); }); });
(void)({ const Value t90554 = p2_47904; ({ const Value t90555[] = {n3_47905, Value(a2_47908), Value(0.03), Value(0.034), TX(4310)}; invoke(t90554, NM(174), SITE(58424), t90555, uint32_t(5)); }); });
return undefined;
}
// function 179463
Value w6205(const Call& c) { (void)c;     Value p2_47979 = c[0]; 
(void)({ const Value t90728 = p2_47979; ({ const Value t90729[] = {Value(0.06), Value(0.02), Value(function(w6206, "", 1, {}, 2)), Value((-0.5))}; invoke(t90728, NM(638), SITE(58524), t90729, uint32_t(4)); }); });
return undefined;
}
// function 180694
Value w6299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48314 = c[0]; 
return ({ const Value t91817[] = {p2_48314}; call(G.helmet_6218, undefined, t91817, uint32_t(1)); });
}
// sink 182056
Value f6420(Value t_48645, double dead2_48640) { Globals& G = *now_; 
return ({ const Value t92705[] = {Value((-0.05)), Value(G.CHIN_6263), Value(Jpow(num(({ const Value t92706[] = {Value((((num(t_48645) - dead2_48640) + 0.2) / 1.1))}; call(G.clamp52_6238, undefined, t92706, uint32_t(1)); })), 2.0))}; call(G.mix24_6237, undefined, t92705, uint32_t(3)); });
}
// push 182242
Value f6489(Value t_48847, double hit3_48841) { Globals& G = *now_; 
return (less(t_48847, Value(hit3_48841), 0) ? Value(0.0) : ({ const Value t93024[] = {Value(((f6488(t_48847, hit3_48841) * 1.6) + 0.05))}; call(G.clamp52_6238, undefined, t93024, uint32_t(1)); }));
}
// at 182298
Value w6511(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48906 = c.fn->held_()[0]; const bool v_48905 = truthy(c.fn->held_()[1]); const Value d_48902 = c.fn->held_()[2]; const Value G23_48904 = c.fn->held_()[3];  Value t_48909 = c[0]; 
Value r4_48910 = ({ Value t93113 = listed({listed({Value(0.0), add(X_48906, Value(0.95)), TX(635)}), listed({Value(3.6), add(X_48906, Value(0.95)), TX(4244)}), listed({Value(8.0), add(X_48906, Value(0.95)), TX(509)})}); f6115(t_48909, TX(3052), t93113, made(SHAPE(273), {Value((-1.0))})); }); Value z_48911 = ({ Value t93114 = listed({listed({Value(0.0), add(X_48906, Value(1.6)), TX(509)}), listed({Value((v_48905 ? 8.0 : 5.0)), add(X_48906, Value(1.6)), TX(635)}), listed({Value(9.0), add(X_48906, Value(1.6)), TX(1568)})}); f6115(t_48909, TX(3071), t93114, made(SHAPE(273), {Value((-1.0))})); }); Value y_48912 = made(SHAPE(1079), {TX(3155), Value((num(X_48906) - 0.05)), Value(1.0), (less(t_48909, Value(9.0), 0) ? TX(1400) : TX(509)), t_48909});
if (equal(get(d_48902, NM(152), SITE(59876)), TX(4686))) {
(void)({ const double t93115 = 1.0; set(r4_48910, NM(286), Value(t93115), SITE(59877)); t93115; });
}
if (truthy(({ const Value t93116[] = {t_48909, Value(3.6), Value(8.0)}; call(G.on7_6243, undefined, t93116, uint32_t(3)); }))) {
{
(void)({ const Value t93117 = made(SHAPE(1092), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48910, NM(892), t93117, SITE(59878)); t93117; });
}
}
return ({ Obj* t93118 = object(3); copyInto(t93118, ({ const Value t93119[] = {d_48902, G23_48904, t_48909}; call(G.dead_6270, undefined, t93119, uint32_t(3)); })); t93118->put(NM(2426), listed({z_48911, r4_48910, y_48912})); t93118->put(NM(149), listed({Value(function(w6512, "", 1, {t_48909, X_48906, Value(v_48905)}, 2))})); Value{t93118}; });
}
// at19 183728
Value f6665(double k_49550, Value v_49551, Value s2_49552) { 
return (truthy(Jmod(k_49550, 2.0)) ? Value((((k_49550 + 1.0) * num(s2_49552)) - num(v_49551))) : add(Value((k_49550 * num(s2_49552))), v_49551));
}
// pedal 195269
Value f6852(Value el2_50318, Value key7_50319) { 
Box* id_50320 = box(null);
Value set8_50321 = Value(function(w6853, "set8", 1, {key7_50319, el2_50318}, 2));

(void)({ const Value t96102 = el2_50318; ({ const Value t96103[] = {TX(5109), Value(function(w6855, "", 1, {Value(reinterpret_cast<uint64_t>(id_50320), 0), el2_50318, set8_50321, key7_50319}, 2))}; invoke(t96102, NM(2572), SITE(62198), t96103, uint32_t(2)); }); });
(void)({ const Value t96104 = el2_50318; ({ const Value t96105[] = {TX(5110), Value(function(w6856, "", 1, {Value(reinterpret_cast<uint64_t>(id_50320), 0), el2_50318, set8_50321, key7_50319}, 2))}; invoke(t96104, NM(2572), SITE(62199), t96105, uint32_t(2)); }); });
for (Walk t96106(listed({TX(5111), TX(5112), TX(5113)})); t96106.next();) { Value n3_50333 = t96106.now();
(void)({ const Value t96107 = el2_50318; ({ const Value t96108[] = {n3_50333, Value(function(w6857, "", 1, {Value(reinterpret_cast<uint64_t>(id_50320), 0), set8_50321, key7_50319, el2_50318}, 2))}; invoke(t96107, NM(2572), SITE(62200), t96108, uint32_t(2)); }); });
}
return set8_50321;
}
// padSet 198009
Value f6903() { Globals& G = *now_; 
Value c2_50461 = ({ const Value t96918 = G.store4_5170; ({ const Value t96919[] = {TX(31), Value(object())}; invoke(t96918, NM(75), SITE(63068), t96919, uint32_t(2)); }); });
if (truthy(({ const Value t96920 = get(c2_50461, NM(16), SITE(63069)); !truthy(t96920) ? t96920 : Value(isIn(TX(3027), get(c2_50461, NM(16), SITE(63070)))); }))) {
{
(void)eraseName(c2_50461, NM(16));
(void)({ const Value t96921 = G.store4_5170; ({ const Value t96922[] = {TX(31), c2_50461}; invoke(t96921, NM(76), SITE(63071), t96922, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96924; t96924 = ({ const Value t96925 = get(c2_50461, NM(16), SITE(63072)); if (t96925.none()) goto L96923; get(t96925, NM(221), SITE(63073)); }); L96923: t96924; }), TX(5240)) && equal(get(get(c2_50461, NM(16), SITE(63074)), NM(2623), SITE(63075)), TX(5241)))) {
{
(void)({ const Value t96926 = TX(5241); set(get(c2_50461, NM(16), SITE(63076)), NM(221), t96926, SITE(63077)); t96926; });
(void)({ const Value t96927 = TX(5240); set(get(c2_50461, NM(16), SITE(63078)), NM(2623), t96927, SITE(63079)); t96927; });
(void)({ const Value t96928 = G.store4_5170; ({ const Value t96929[] = {TX(31), c2_50461}; invoke(t96928, NM(76), SITE(63080), t96929, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96931; t96931 = ({ const Value t96932 = get(c2_50461, NM(16), SITE(63081)); if (t96932.none()) goto L96930; get(t96932, NM(1028), SITE(63082)); }); L96930: t96931; }), TX(5242)) && equal(get(get(c2_50461, NM(16), SITE(63083)), NM(972), SITE(63084)), TX(5243)))) {
{
(void)({ const Value t96933 = TX(5243); set(get(c2_50461, NM(16), SITE(63085)), NM(1028), t96933, SITE(63086)); t96933; });
(void)({ const Value t96934 = TX(5242); set(get(c2_50461, NM(16), SITE(63087)), NM(972), t96934, SITE(63088)); t96934; });
(void)({ const Value t96935 = G.store4_5170; ({ const Value t96936[] = {TX(31), c2_50461}; invoke(t96935, NM(76), SITE(63089), t96936, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96938; t96938 = ({ const Value t96939 = get(c2_50461, NM(16), SITE(63090)); if (t96939.none()) goto L96937; get(t96939, NM(972), SITE(63091)); }); L96937: t96938; }), TX(5242)) && equal(get(get(c2_50461, NM(16), SITE(63092)), NM(1850), SITE(63093)), TX(5244)))) {
{
(void)({ const Value t96940 = TX(5244); set(get(c2_50461, NM(16), SITE(63094)), NM(972), t96940, SITE(63095)); t96940; });
(void)({ const Value t96941 = TX(5242); set(get(c2_50461, NM(16), SITE(63096)), NM(1850), t96941, SITE(63097)); t96941; });
(void)({ const Value t96942 = G.store4_5170; ({ const Value t96943[] = {TX(31), c2_50461}; invoke(t96942, NM(76), SITE(63098), t96943, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96944 = get(c2_50461, NM(16), SITE(63099)); !truthy(t96944) ? t96944 : Value(!less(get(c2_50461, NM(296), SITE(63100)), Value(3.0), 3)); }))) {
{
Value m3_50464 = get(c2_50461, NM(16), SITE(63101));
if (equal(get(m3_50464, NM(2623), SITE(63102)), TX(5240))) {
(void)eraseName(m3_50464, NM(2623));
}
if (equal(get(m3_50464, NM(972), SITE(63103)), TX(5244))) {
(void)eraseName(m3_50464, NM(972));
}
if (equal(get(c2_50461, NM(296), SITE(63104)), Value(2.0))) {
{
(void)({ const double t96945 = 3.0; set(c2_50461, NM(296), Value(t96945), SITE(63105)); t96945; });
(void)({ const Value t96946 = G.store4_5170; ({ const Value t96947[] = {TX(31), c2_50461}; invoke(t96946, NM(76), SITE(63106), t96947, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96948 = get(c2_50461, NM(16), SITE(63107)); !truthy(t96948) ? t96948 : Value(!less(get(c2_50461, NM(296), SITE(63108)), Value(3.0), 3)); }))) {
{
Value m3_50465 = get(c2_50461, NM(16), SITE(63109));
if ((equal(get(m3_50465, NM(2622), SITE(63110)), TX(5245)) && !truthy(get(m3_50465, NM(526), SITE(63111))))) {
{
(void)({ const Value t96949 = TX(5245); set(m3_50465, NM(526), t96949, SITE(63112)); t96949; });
(void)({ const Value t96950 = TX(2); set(m3_50465, NM(2622), t96950, SITE(63113)); t96950; });
}
}
if (equal(get(m3_50465, NM(2027), SITE(63114)), TX(5246))) {
{
(void)({ const double t96951 = 3.0; set(c2_50461, NM(2624), Value(t96951), SITE(63115)); t96951; });
for (Walk t96952(listed({TX(5217), TX(5218), TX(4928)})); t96952.next();) { Value a2_50467 = t96952.now();
(void)eraseAt(m3_50465, a2_50467);
}
}
}
Value base11_50466 = ({ const Value t96953[] = {Value(0.0), ({ const Value t96954 = get(c2_50461, NM(2624), SITE(63116)); truthy(t96954) ? t96954 : Value(1.0); })}; call(G.layout3_5639, undefined, t96953, uint32_t(2)); });
(void)({ const Value t96961 = ({ const Value t96955 = global(NM(50), SITE(63117)); ({ const Value t96956[] = {({ const Value t96959 = ({ const Value t96957 = global(NM(50), SITE(63118)); ({ const Value t96958[] = {m3_50465}; invoke(t96957, NM(71), SITE(63119), t96958, uint32_t(1)); }); }); ({ const Value t96960[] = {Value(function(w6904, "", 1, {base11_50466}, 2))}; invoke(t96959, NM(70), SITE(63120), t96960, uint32_t(1)); }); })}; invoke(t96955, NM(1388), SITE(63121), t96956, uint32_t(1)); }); }); set(c2_50461, NM(16), t96961, SITE(63122)); t96961; });
(void)({ const double t96962 = 3.0; set(c2_50461, NM(296), Value(t96962), SITE(63123)); t96962; });
(void)({ const Value t96963 = G.store4_5170; ({ const Value t96964[] = {TX(31), c2_50461}; invoke(t96963, NM(76), SITE(63124), t96964, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96965 = get(c2_50461, NM(16), SITE(63125)); !truthy(t96965) ? t96965 : Value(equal(get(c2_50461, NM(296), SITE(63126)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50461, NM(16), SITE(63127)), NM(2623), SITE(63128)))) {
(void)eraseName(get(c2_50461, NM(16), SITE(63129)), NM(2623));
}
(void)({ const double t96966 = 4.0; set(c2_50461, NM(296), Value(t96966), SITE(63130)); t96966; });
(void)({ const Value t96967 = G.store4_5170; ({ const Value t96968[] = {TX(31), c2_50461}; invoke(t96967, NM(76), SITE(63131), t96968, uint32_t(2)); }); });
}
}
Value own9_50462 = ({ const Value t96969 = get(c2_50461, NM(16), SITE(63132)); truthy(t96969) ? t96969 : Value(object()); }); Value used_50463 = ({ const Value t96972 = ({ const Value t96970 = global(NM(50), SITE(63133)); ({ const Value t96971[] = {own9_50462}; invoke(t96970, NM(1419), SITE(63134), t96971, uint32_t(1)); }); }); ({ const Value t96973[] = {G.codes_5630}; invoke(t96972, NM(206), SITE(63135), t96973, uint32_t(1)); }); });
(void)({ Value t96984 = G.pad2_7200; ({ const Value t96983 = ({ const Value t96974[] = {({ const Value t96975 = global(NM(50), SITE(63136)); ({ const Value t96976[] = {({ const Value t96981 = ({ const Value t96977 = global(NM(50), SITE(63137)); ({ const Value t96978[] = {({ const Value t96979[] = {get(c2_50461, NM(2625), SITE(63138)), (G.padFeet_7099 = ({ const Value t96980[] = {c2_50461}; call(G.feet3_7100, undefined, t96980, uint32_t(1)); }))}; call(G.layout3_5639, undefined, t96979, uint32_t(2)); })}; invoke(t96977, NM(71), SITE(63139), t96978, uint32_t(1)); }); }); ({ const Value t96982[] = {Value(function(w6905, "", 1, {own9_50462, used_50463}, 2))}; invoke(t96981, NM(16), SITE(63140), t96982, uint32_t(1)); }); })}; invoke(t96975, NM(1388), SITE(63141), t96976, uint32_t(1)); }); })}; call(G.withMenu_5633, undefined, t96974, uint32_t(1)); }); set(t96984, NM(16), t96983, SITE(63142)); t96983; }); });
(void)({ Value t96987 = G.pad2_7200; ({ const Value t96986 = ({ const Value t96985 = get(c2_50461, NM(632), SITE(63143)); truthy(t96985) ? t96985 : TX(307); }); set(t96987, NM(632), t96986, SITE(63144)); t96986; }); });
(void)({ Value t96990 = G.pad2_7200; ({ const Value t96989 = ({ const Value t96988 = get(c2_50461, NM(722), SITE(63145)); !t96988.none() ? t96988 : Value(1.0); }); set(t96990, NM(722), t96989, SITE(63146)); t96989; }); });
(void)f6902();
return undefined;
}
// text 198073
Value f6907(Value el2_50473, Value s2_50474) { 
if (!equal(get(get(el2_50473, NM(105), SITE(63150)), NM(103), SITE(63151)), s2_50474)) {
{
(void)({ const Value t97000 = s2_50474; set(get(el2_50473, NM(105), SITE(63152)), NM(103), t97000, SITE(63153)); t97000; });
(void)({ const Value t97001 = s2_50474; set(el2_50473, NM(109), t97001, SITE(63154)); t97001; });
(void)({ const Value t97002 = el2_50473; ({ const Value t97003[] = {({ const Value t97004 = global(NM(5), SITE(63155)); ({ const Value t97005[] = {TX(2585)}; invoke(t97004, NM(41), SITE(63156), t97005, uint32_t(1)); }); })}; invoke(t97002, NM(2565), SITE(63157), t97003, uint32_t(1)); }); });
}
}
return undefined;
}
// function 198704
Value w6919(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97909 = G.stage_6803; ({ const Value t97910[] = {t_50556->v}; invoke(t97909, NM(451), SITE(64197), t97910, uint32_t(1)); }); });
}
// ownOf 791
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50878 = c[0]; Value t_50879 = c[1]; Value calm2_50880 = c[2]; Value but_50881 = c[3]; 
Value L5_50882 = ({ const Value t98786 = ({ const Value t98784 = ({ const Value t98783[] = {car3_50878}; call(G.suits_87, undefined, t98783, uint32_t(1)); }); ({ const Value t98785[] = {Value(function(w7047, "", 1, {but_50881}, 2))}; invoke(t98784, NM(70), SITE(65051), t98785, uint32_t(1)); }); }); ({ const Value t98787[] = {Value(function(w7048, "", 1, {t_50879, calm2_50880}, 2))}; invoke(t98786, NM(16), SITE(65052), t98787, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1182), SITE(65053)), NM(809), SITE(65054)))) {
(void)({ double t98789 = Jmin(num(lengthOf(L5_50882, SITE(65057))), 1.0); ({ const Value t98788 = get(get(G.HUD_71, NM(1182), SITE(65055)), NM(809), SITE(65056)); put(L5_50882, Value(t98789), t98788); t98788; }); });
}
return L5_50882;
}
// function 2263
Value w7224(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51838 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_51843 = c.fn->held_()[3]; const Value hub2_51844 = c.fn->held_()[4];  Value f3_51845 = c[0]; Value i_51846 = c[1]; 
const Value t101011 = listOf(element(get(self, NM(1262), SITE(66695)), i_51846)); Value X_51847 = element(t101011, 0.0); Value y_51848 = element(t101011, 1.0);
(void)({ const Value t101012 = p_51838; ({ const Value t101013[] = {X_51847, add(y_51848, Value(8.0)), ({ const Value t101014[] = {Value(((-56.0) + (112.0 * num(({ const Value t101015[] = {f3_51845, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101015, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101014, uint32_t(1)); }), TX(1393), Value(18.0), Value(2.0), N8_51843, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101012, NM(1520), SITE(66696), t101013, uint32_t(9)); }); });
(void)({ const Value t101016 = p_51838; ({ const Value t101017[] = {X_51847, add(y_51848, Value(8.0)), Value(3.6), hub2_51844}; invoke(t101016, NM(349), SITE(66697), t101017, uint32_t(4)); }); });
return undefined;
}
// function 3432
Value w7326(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52571 = c.fn->held_()[1]; const Value W9_52574 = c.fn->held_()[2];  const Value t102798 = listOf(c[0]); Value x_52577 = element(t102798, 0.0); Value y_52578 = element(t102798, 1.0); Value i_52579 = c[1]; 
{ double k_52580 = 0.0;
for (; (k_52580 <= 4.0); (k_52580 = (k_52580 + 1.0))) {
{
Value a2_52581 = ({ const Value t102800[] = {Value(((-58.0) + (k_52580 * 29.0)))}; call(clk2_51402, undefined, t102800, uint32_t(1)); }); double c2_52582 = std::cos(num(a2_52581)); double s2_52583 = std::sin(num(a2_52581));
(void)({ const Value t102801 = p_52571; ({ const Value t102802[] = {((equal(i_52579, Value(1.0)) ? (k_52580 == 0.0) : (less(i_52579, Value(1.0), 1) && (k_52580 == 4.0))) ? TX(5868) : W9_52574), Value((truthy(Jmod(k_52580, 2.0)) ? 1.1 : 2.0)), add(x_52577, Value((c2_52582 * 24.0))), add(add(y_52578, Value(9.0)), Value((s2_52583 * 24.0))), add(x_52577, Value((c2_52582 * 18.0))), add(add(y_52578, Value(9.0)), Value((s2_52583 * 18.0)))}; invoke(t102801, NM(49), SITE(67733), t102802, uint32_t(6)); }); });
}
} }
(void)({ const Value t102803 = p_52571; ({ const Value t102804[] = {element(listed({TX(4147), TX(5491), TX(5487), TX(5495)}), i_52579), x_52577, add(y_52578, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1311), {Value(5.4), Value(44.0)})}; invoke(t102803, NM(440), SITE(67734), t102804, uint32_t(6)); }); });
return undefined;
}
// z 4563
Value f7382(Value k_52958, double ax2_52959, double ay2_52960, double bx4_52961, double by3_52962, Value lit8_52945, Value x_52938, Value ch2_52948) { 
if (equal(Value(f7381(k_52958, ch2_52948)), lit8_52945)) {
{
(void)({ const Value t103545 = x_52938; ({ const Value t103546[] = {Value(ax2_52959), Value(ay2_52960)}; invoke(t103545, NM(326), SITE(68197), t103546, uint32_t(2)); }); });
(void)({ const Value t103547 = x_52938; ({ const Value t103548[] = {Value(bx4_52961), Value(by3_52962)}; invoke(t103547, NM(276), SITE(68198), t103548, uint32_t(2)); }); });
}
}
return undefined;
}
// top 5622
Value w7492(const Call& c) { (void)c;     Value f3_53526 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53526) * 1.9))), 1.7))));
}
// pos 5623
Value w7493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53527 = c[0]; Value r4_53528 = c[1]; 
Value f3_53529 = ({ const Value t105095[] = {Value((num(r4_53528) / num(get(S44_53527, NM(130), SITE(69205)))))}; call(G.clamp2_136, undefined, t105095, uint32_t(1)); });
return listed({({ const Value t105096 = self; ({ const Value t105097[] = {f3_53529}; invoke(t105096, NM(481), SITE(69206), t105097, uint32_t(1)); }); }), ({ Value t105101 = add(({ const Value t105098 = self; ({ const Value t105099[] = {f3_53529}; invoke(t105098, NM(13), SITE(69207), t105099, uint32_t(1)); }); }), Value(12.0)); add(t105101, Value((9.0 * num(({ const Value t105100[] = {Value((num(f3_53529) * 3.0))}; call(G.clamp2_136, undefined, t105100, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// front 5831
Value w7510(const Call& c) { (void)c;     Value p_53618 = c[0]; Value S44_53619 = c[1]; 
Value a2_53620 = ({ const Value t105409 = p_53618; ({ const Value t105410[] = {S44_53619, get(S44_53619, NM(24), SITE(69402))}; invoke(t105409, NM(1510), SITE(69403), t105410, uint32_t(2)); }); }); double c2_53621 = std::cos(num(a2_53620)); double s2_53622 = std::sin(num(a2_53620));
(void)({ const Value t105411 = p_53618; ({ const Value t105412[] = {TX(6410), Value(3.4), Value((c2_53621 * 75.0)), Value(((-11.0) + (s2_53622 * 75.0))), Value((c2_53621 * 86.0)), Value(((-11.0) + (s2_53622 * 86.0)))}; invoke(t105411, NM(49), SITE(69404), t105412, uint32_t(6)); }); });
return undefined;
}
// X 6230
Value w7541(const Call& c) { (void)c;     Value f3_53807 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53807))));
}
// rgb 7469
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54454 = c[0]; 
if (truthy(({ const Value t107721 = global(NM(122), SITE(71295)); ({ const Value t107722[] = {c2_54454}; invoke(t107721, NM(773), SITE(71296), t107722, uint32_t(1)); }); }))) {
return c2_54454;
}
Value q2_54455 = ({ const Value t107723 = G.HEX_191; ({ const Value t107724[] = {c2_54454}; invoke(t107723, NM(75), SITE(71297), t107724, uint32_t(1)); }); });
if (!truthy(q2_54455)) {
(void)({ const Value t107725 = G.HEX_191; ({ const Value t107726[] = {c2_54454, (q2_54455 = ({ const Value t107727 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107728[] = {Value(function(w7671, "", 1, {c2_54454}, 2))}; invoke(t107727, NM(16), SITE(71298), t107728, uint32_t(1)); }); }))}; invoke(t107725, NM(76), SITE(71299), t107726, uint32_t(2)); }); });
}
return q2_54455;
}
// num 7541
Value w7691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54509 = c[0]; Value x_54510 = c[1]; Value y_54511 = c[2]; Value h4_54512 = c[3]; Value c2_54513 = c[4]; Value t107799 = c[5]; if (t107799.undef()) t107799 = G.DIN2_199; Value st6_54514 = t107799; 
return Value((({ double t107802 = (num(h4_54512) * num(get(self, NM(2789), SITE(71340)))); (t107802 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107800 = self; ({ const Value t107801[] = {s2_54509, x_54510, y_54511, h4_54512, c2_54513, st6_54514}; invoke(t107800, NM(2747), SITE(71339), t107801, uint32_t(6)); }); }); (1.0); })));
}
// function 11275
Value w8073(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56282 = c[0]; 
return ({ const Value t111552 = K2_56278; ({ const Value t111553[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56282) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56282) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111552, NM(496), SITE(74199), t111553, uint32_t(5)); }); });
}
// nose 11573
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56407 = c[0]; 
Value d_56408 = ({ const Value t111761[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111761, uint32_t(5)); });
(void)({ const Value t111762[] = {P15_56407, d_56408, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111762, uint32_t(4)); });
(void)({ const Value t111763[] = {P15_56407, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111763, uint32_t(8)); });
(void)({ const Value t111764 = P15_56407; ({ const Value t111765[] = {d_56408, Value(1.0), TX(116), Value(0.8)}; invoke(t111764, NM(117), SITE(74255), t111765, uint32_t(4)); }); });
(void)f96(P15_56407, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111766 = P15_56407; ({ const Value t111767[] = {TX(143), ({ const Value t111768[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111768, uint32_t(5)); })}; invoke(t111766, NM(133), SITE(74256), t111767, uint32_t(2)); }); });
(void)({ const Value t111769 = P15_56407; ({ const Value t111770[] = {({ const Value t111771[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111771, uint32_t(4)); }), TX(119)}; invoke(t111769, NM(129), SITE(74257), t111770, uint32_t(2)); }); });
return undefined;
}
// function 12948
Value w8205(const Call& c) { (void)c;   const Value P15_56641 = c.fn->held_()[0]; const Value s2_56642 = c.fn->held_()[1];   
return ({ double t113239 = ((-num(s2_56642)) * 38.0); Value t113240 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t113241 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56641, Value(t113239), Value(172.0), 1.0, t113240, t113241, ({ 0.0; undefined; }), Value(true)); });
}
// back 13954
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56799 = c[0]; 
Value g_56800 = ({ const Value t114168[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t114168, uint32_t(4)); });
(void)({ const Value t114169 = P15_56799; ({ const Value t114170[] = {g_56800, Value(1.4), TX(123), Value(0.85)}; invoke(t114169, NM(117), SITE(74945), t114170, uint32_t(4)); }); });
(void)({ const Value t114171 = P15_56799; ({ const Value t114172[] = {g_56800, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114171, NM(127), SITE(74946), t114172, uint32_t(4)); }); });
for (Walk t114173(listed({Value(0.0), Value(58.0)})); t114173.next();) { Value x_56801 = t114173.now();
{
(void)({ const Value t114174 = P15_56799; ({ const Value t114175[] = {({ const Value t114176[] = {Value((num(x_56801) - (truthy(x_56801) ? 4.0 : 0.0))), Value(120.0), add(x_56801, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t114176, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114174, NM(129), SITE(74947), t114175, uint32_t(3)); }); });
(void)({ const Value t114177 = P15_56799; ({ const Value t114178[] = {glue({TX(89), add(x_56801, Value(4.0)), TX(7095), add(x_56801, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t114177, NM(128), SITE(74948), t114178, uint32_t(4)); }); });
}
}
for (Walk t114179(listed({Value(158.0), Value(214.0)})); t114179.next();) { Value y_56802 = t114179.now();
{
(void)({ const Value t114180 = P15_56799; ({ const Value t114181[] = {({ const Value t114182[] = {Value((-114.0)), y_56802, Value(114.0), add(y_56802, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t114182, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114180, NM(116), SITE(74949), t114181, uint32_t(3)); }); });
(void)({ const Value t114183 = P15_56799; ({ const Value t114184[] = {glue({TX(7097), y_56802, TX(7098), y_56802}), Value(0.8), TX(70), Value(0.45)}; invoke(t114183, NM(117), SITE(74950), t114184, uint32_t(4)); }); });
(void)({ const Value t114185 = P15_56799; ({ const Value t114186[] = {glue({TX(7097), add(y_56802, Value(7.0)), TX(7098), add(y_56802, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t114185, NM(117), SITE(74951), t114186, uint32_t(4)); }); });
}
}
(void)({ const Value t114187 = P15_56799; ({ const Value t114188[] = {({ const Value t114189[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t114189, uint32_t(3)); }), TX(128)}; invoke(t114187, NM(129), SITE(74952), t114188, uint32_t(2)); }); });
(void)({ const Value t114190 = P15_56799; ({ const Value t114191[] = {({ const Value t114192[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t114192, uint32_t(3)); }), TX(70)}; invoke(t114190, NM(129), SITE(74953), t114191, uint32_t(2)); }); });
(void)({ const Value t114193 = P15_56799; ({ const Value t114194[] = {({ const Value t114195[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t114195, uint32_t(5)); }), TX(128)}; invoke(t114193, NM(129), SITE(74954), t114194, uint32_t(2)); }); });
(void)({ const Value t114196 = P15_56799; ({ const Value t114197[] = {({ const Value t114198[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t114198, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t114196, NM(127), SITE(74955), t114197, uint32_t(4)); }); });
(void)f131(P15_56799, 104.0, undefined);
return undefined;
}
// face 14762
Value w8345(const Call& c) { (void)c;     Value P15_56969 = c[0]; 
(void)({ const Value t115065 = P15_56969; ({ const Value t115066[] = {TX(7148), TX(165), Value(0.92)}; invoke(t115065, NM(116), SITE(75230), t115066, uint32_t(3)); }); });
(void)({ const Value t115067 = P15_56969; ({ const Value t115068[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115067, NM(116), SITE(75231), t115068, uint32_t(3)); }); });
return undefined;
}
// nose 15875
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57200 = c[0]; 
(void)({ const Value t116434[] = {P15_57200, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116434, uint32_t(5)); });
(void)({ Value t116435 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57200, t116435, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57201 = ({ const Value t116436[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116436, uint32_t(5)); });
(void)({ const Value t116437 = P15_57200; ({ const Value t116438[] = {d_57201, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116437, NM(116), SITE(75733), t116438, uint32_t(2)); }); });
(void)({ const Value t116439[] = {P15_57200, TX(117), ({ const Value t116440[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116440, uint32_t(5)); })}; call(G.strip_564, undefined, t116439, uint32_t(3)); });
(void)({ const Value t116441[] = {P15_57200, TX(143), ({ const Value t116442[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116442, uint32_t(5)); })}; call(G.strip_564, undefined, t116441, uint32_t(3)); });
(void)({ const Value t116443[] = {P15_57200, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7286, undefined, t116443, uint32_t(6)); });
(void)({ const Value t116444 = P15_57200; ({ const Value t116445[] = {({ const Value t116446[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116446, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116444, NM(116), SITE(75734), t116445, uint32_t(3)); }); });
(void)({ const Value t116447 = P15_57200; ({ const Value t116448[] = {({ const Value t116449[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116449, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116447, NM(116), SITE(75735), t116448, uint32_t(3)); }); });
return undefined;
}
// front 18223
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57765 = c[0]; 
Value B14_57766 = ({ const Value t120836[] = {G.S4_593, TX(8075)}; call(G.hull_578, undefined, t120836, uint32_t(2)); });
(void)({ const Value t120837 = P15_57765; ({ const Value t120838[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120837, NM(150), SITE(77245), t120838, uint32_t(3)); }); });
(void)({ const Value t120839 = P15_57765; ({ const Value t120840[] = {({ const Value t120841[] = {TX(8076)}; call(G.m_577, undefined, t120841, uint32_t(1)); }), TX(70)}; invoke(t120839, NM(116), SITE(77246), t120840, uint32_t(2)); }); });
(void)({ const Value t120842 = P15_57765; ({ const Value t120843[] = {B14_57766}; invoke(t120842, NM(116), SITE(77247), t120843, uint32_t(1)); }); });
(void)({ const Value t120844[] = {P15_57765, B14_57766, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120844, uint32_t(6)); });
(void)({ const Value t120845 = P15_57765; ({ const Value t120846[] = {({ const Value t120847[] = {TX(8077)}; call(G.s_576, undefined, t120847, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120845, NM(128), SITE(77248), t120846, uint32_t(4)); }); });
(void)({ const Value t120848 = P15_57765; ({ const Value t120849[] = {({ const Value t120850[] = {TX(8078)}; call(G.m_577, undefined, t120850, uint32_t(1)); }), TX(70)}; invoke(t120848, NM(116), SITE(77249), t120849, uint32_t(2)); }); });
(void)({ const Value t120851 = P15_57765; ({ const Value t120852[] = {({ const Value t120853[] = {TX(8079)}; call(G.m_577, undefined, t120853, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120851, NM(127), SITE(77250), t120852, uint32_t(4)); }); });
(void)({ const Value t120854 = P15_57765; ({ const Value t120855[] = {({ const Value t120856[] = {TX(8080)}; call(G.s_576, undefined, t120856, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120854, NM(117), SITE(77251), t120855, uint32_t(4)); }); });
(void)({ const Value t120857 = P15_57765; ({ const Value t120858[] = {({ const Value t120859[] = {TX(8081)}; call(G.s_576, undefined, t120859, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120857, NM(117), SITE(77252), t120858, uint32_t(4)); }); });
(void)({ const Value t120860 = P15_57765; ({ const Value t120861[] = {({ const Value t120862[] = {TX(8082)}; call(G.s_576, undefined, t120862, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120860, NM(128), SITE(77253), t120861, uint32_t(4)); }); });
Value R6_57767 = ({ const Value t120863[] = {TX(8083)}; call(G.s_576, undefined, t120863, uint32_t(1)); });
(void)({ const Value t120864 = P15_57765; ({ const Value t120865[] = {({ const Value t120866[] = {TX(8084)}; call(G.s_576, undefined, t120866, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120864, NM(128), SITE(77254), t120865, uint32_t(4)); }); });
(void)({ const Value t120867 = P15_57765; ({ const Value t120868[] = {R6_57767}; invoke(t120867, NM(129), SITE(77255), t120868, uint32_t(1)); }); });
(void)({ const Value t120869 = P15_57765; ({ const Value t120870[] = {R6_57767, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120869, NM(135), SITE(77256), t120870, uint32_t(4)); }); });
(void)({ const Value t120871 = P15_57765; ({ const Value t120872[] = {R6_57767, Value(0.35), TX(123), Value(0.6)}; invoke(t120871, NM(128), SITE(77257), t120872, uint32_t(4)); }); });
Value K2_57768 = ({ const Value t120873[] = {TX(8085)}; call(G.m_577, undefined, t120873, uint32_t(1)); });
(void)({ const Value t120874 = P15_57765; ({ const Value t120875[] = {K2_57768, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120874, NM(127), SITE(77258), t120875, uint32_t(4)); }); });
(void)({ const Value t120876 = P15_57765; ({ const Value t120877[] = {({ const Value t120878[] = {TX(8086)}; call(G.s_576, undefined, t120878, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120876, NM(135), SITE(77259), t120877, uint32_t(4)); }); });
(void)({ const Value t120879 = P15_57765; ({ const Value t120880[] = {({ const Value t120881[] = {TX(8087)}; call(G.s_576, undefined, t120881, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120879, NM(128), SITE(77260), t120880, uint32_t(4)); }); });
(void)({ const Value t120882 = P15_57765; ({ const Value t120883[] = {({ const Value t120884[] = {TX(8088)}; call(G.s_576, undefined, t120884, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120882, NM(117), SITE(77261), t120883, uint32_t(4)); }); });
(void)({ const Value t120885 = P15_57765; ({ const Value t120886[] = {TX(8089), Value(0.45), TX(123), Value(0.75)}; invoke(t120885, NM(128), SITE(77262), t120886, uint32_t(4)); }); });
(void)({ const Value t120887 = P15_57765; ({ const Value t120888[] = {({ const Value t120889[] = {TX(8090)}; call(G.s_576, undefined, t120889, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120887, NM(128), SITE(77263), t120888, uint32_t(4)); }); });
(void)({ const Value t120890 = P15_57765; ({ const Value t120891[] = {({ const Value t120892[] = {TX(8091)}; call(G.s_576, undefined, t120892, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120890, NM(135), SITE(77264), t120891, uint32_t(4)); }); });
(void)({ const Value t120893 = P15_57765; ({ const Value t120894[] = {({ const Value t120895[] = {TX(8092)}; call(G.m_577, undefined, t120895, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120893, NM(127), SITE(77265), t120894, uint32_t(4)); }); });
Value A3_57769 = ({ const Value t120896[] = {TX(8093)}; call(G.s_576, undefined, t120896, uint32_t(1)); });
(void)({ const Value t120897 = P15_57765; ({ const Value t120898[] = {A3_57769, TX(70)}; invoke(t120897, NM(129), SITE(77266), t120898, uint32_t(2)); }); });
(void)({ const Value t120899 = P15_57765; ({ const Value t120900[] = {A3_57769, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120899, NM(135), SITE(77267), t120900, uint32_t(4)); }); });
(void)({ const Value t120901 = P15_57765; ({ const Value t120902[] = {A3_57769, Value(0.4), TX(123), Value(0.7)}; invoke(t120901, NM(128), SITE(77268), t120902, uint32_t(4)); }); });
Value L5_57770 = ({ const Value t120903[] = {TX(8094)}; call(G.s_576, undefined, t120903, uint32_t(1)); });
(void)({ const Value t120904 = P15_57765; ({ const Value t120905[] = {L5_57770, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120904, NM(129), SITE(77269), t120905, uint32_t(2)); }); });
(void)({ const Value t120906 = P15_57765; ({ const Value t120907[] = {L5_57770, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120906, NM(135), SITE(77270), t120907, uint32_t(4)); }); });
(void)({ const Value t120908 = P15_57765; ({ const Value t120909[] = {({ const Value t120910[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120910, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120908, NM(129), SITE(77271), t120909, uint32_t(2)); }); });
(void)({ const Value t120911 = P15_57765; ({ const Value t120912[] = {TX(117), ({ const Value t120913[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120913, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120911, NM(133), SITE(77272), t120912, uint32_t(3)); }); });
(void)({ const Value t120914 = P15_57765; ({ const Value t120915[] = {({ const Value t120916[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120916, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120914, NM(128), SITE(77273), t120915, uint32_t(4)); }); });
{ double q2_57776 = 0.0;
for (; (q2_57776 < 3.0); (q2_57776 = (q2_57776 + 1.0))) {
(void)({ const Value t120918 = P15_57765; ({ const Value t120919[] = {({ const Value t120920[] = {Value((80.6 + (q2_57776 * 0.5))), Value((75.4 - (q2_57776 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120920, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120918, NM(129), SITE(77274), t120919, uint32_t(2)); }); });
} }
(void)({ const Value t120921 = P15_57765; ({ const Value t120922[] = {TX(143), ({ const Value t120923[] = {TX(8095)}; call(G.s_576, undefined, t120923, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120921, NM(133), SITE(77275), t120922, uint32_t(3)); }); });
(void)({ const Value t120924 = P15_57765; ({ const Value t120925[] = {TX(7020), ({ const Value t120926[] = {TX(8096)}; call(G.s_576, undefined, t120926, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120924, NM(133), SITE(77276), t120925, uint32_t(3)); }); });
(void)({ const Value t120927 = P15_57765; ({ const Value t120928[] = {L5_57770, Value(0.5), TX(123), Value(0.9)}; invoke(t120927, NM(128), SITE(77277), t120928, uint32_t(4)); }); });
Value M7_57771 = ({ const Value t120929[] = {TX(8097)}; call(G.m_577, undefined, t120929, uint32_t(1)); });
(void)({ const Value t120930 = P15_57765; ({ const Value t120931[] = {M7_57771, TX(70)}; invoke(t120930, NM(116), SITE(77278), t120931, uint32_t(2)); }); });
(void)({ const Value t120932 = P15_57765; ({ const Value t120933[] = {M7_57771, Value(0.5), TX(123), Value(0.8)}; invoke(t120932, NM(117), SITE(77279), t120933, uint32_t(4)); }); });
Value N8_57772 = ({ const Value t120934[] = {TX(8098)}; call(G.m_577, undefined, t120934, uint32_t(1)); });
(void)({ const Value t120935 = P15_57765; ({ const Value t120936[] = {N8_57772, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120935, NM(116), SITE(77280), t120936, uint32_t(2)); }); });
{ double y_57777 = 26.2; double q2_57778 = 0.0;
for (; (y_57777 < 47.4); (void)(y_57777 = (y_57777 + 1.2)), (q2_57778 = (q2_57778 + 1.0))) {
{ double x_57779 = (Jmod(q2_57778, 2.0) * 1.1);
for (; (x_57779 < 60.0); (void)(x_57779 = (x_57779 + 2.2))) {
if ((x_57779 < 0.1)) {
(void)({ const Value t120939 = P15_57765; ({ const Value t120940[] = {glue({TX(8099), Value(y_57777), TX(127), Value((y_57777 + 0.5)), TX(8100), Value(y_57777), TX(127), Value((y_57777 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120939, NM(116), SITE(77281), t120940, uint32_t(3)); }); });
} else {
if (({ double t120941 = x_57779; (t120941 < ((y_57777 < 32.0) ? (42.0 + ((y_57777 - 25.4) * 1.6)) : (52.6 + ((y_57777 - 32.0) * 0.52)))); })) {
(void)({ const Value t120942 = P15_57765; ({ const Value t120943[] = {glue({TX(89), Value((x_57779 - 0.9)), TX(1), Value(y_57777), TX(69), Value(x_57779), TX(1), Value((y_57777 + 0.5)), TX(69), Value((x_57779 + 0.9)), TX(1), Value(y_57777), TX(69), Value(x_57779), TX(1), Value((y_57777 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120942, NM(129), SITE(77282), t120943, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120944 = P15_57765; ({ const Value t120945[] = {({ const Value t120946[] = {TX(8101)}; call(G.s_576, undefined, t120946, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120944, NM(117), SITE(77283), t120945, uint32_t(4)); }); });
Value T6_57773 = ({ const Value t120947[] = {TX(8102)}; call(G.s_576, undefined, t120947, uint32_t(1)); });
(void)({ const Value t120948 = P15_57765; ({ const Value t120949[] = {T6_57773, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120948, NM(129), SITE(77284), t120949, uint32_t(2)); }); });
(void)({ const Value t120950 = P15_57765; ({ const Value t120951[] = {T6_57773, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120950, NM(135), SITE(77285), t120951, uint32_t(4)); }); });
(void)({ const Value t120952 = P15_57765; ({ const Value t120953[] = {({ const Value t120954[] = {TX(8103)}; call(G.s_576, undefined, t120954, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120952, NM(128), SITE(77286), t120953, uint32_t(4)); }); });
{ double y_57780 = 27.0; double q2_57781 = 0.0;
for (; (y_57780 < 46.6); (void)(y_57780 = (y_57780 + 1.2)), (q2_57781 = (q2_57781 + 1.0))) {
{ double x_57782 = (58.0 + (Jmod(q2_57781, 2.0) * 1.1));
for (; (x_57782 < 74.0); (void)(x_57782 = (x_57782 + 2.2))) {
if ((({ double t120957 = x_57782; (t120957 > (57.6 + ((y_57780 - 27.0) * 0.42))); }) && ({ double t120958 = x_57782; (t120958 < (66.6 + ((y_57780 - 26.0) * 0.44))); }))) {
(void)({ const Value t120959 = P15_57765; ({ const Value t120960[] = {glue({TX(89), Value((x_57782 - 0.9)), TX(1), Value(y_57780), TX(69), Value(x_57782), TX(1), Value((y_57780 + 0.5)), TX(69), Value((x_57782 + 0.9)), TX(1), Value(y_57780), TX(69), Value(x_57782), TX(1), Value((y_57780 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120959, NM(129), SITE(77287), t120960, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120961 = P15_57765; ({ const Value t120962[] = {({ const Value t120963[] = {TX(8104)}; call(G.s_576, undefined, t120963, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120961, NM(129), SITE(77288), t120962, uint32_t(2)); }); });
(void)({ const Value t120964[] = {P15_57765, ({ const Value t120965[] = {TX(8105)}; call(G.m_577, undefined, t120965, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120964, uint32_t(6)); });
(void)({ const Value t120966 = P15_57765; ({ const Value t120967[] = {({ const Value t120968[] = {TX(8106)}; call(G.s_576, undefined, t120968, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120966, NM(117), SITE(77289), t120967, uint32_t(4)); }); });
(void)({ const Value t120969 = P15_57765; ({ const Value t120970[] = {({ const Value t120971[] = {TX(8107)}; call(G.s_576, undefined, t120971, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120969, NM(135), SITE(77290), t120970, uint32_t(4)); }); });
Value Y_57774 = ({ const Value t120972[] = {TX(8108)}; call(G.m_577, undefined, t120972, uint32_t(1)); });
(void)({ const Value t120973 = P15_57765; ({ const Value t120974[] = {Y_57774}; invoke(t120973, NM(116), SITE(77291), t120974, uint32_t(1)); }); });
(void)({ const Value t120975 = P15_57765; ({ const Value t120976[] = {Y_57774, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120975, NM(127), SITE(77292), t120976, uint32_t(4)); }); });
(void)({ const Value t120977 = P15_57765; ({ const Value t120978[] = {({ const Value t120979[] = {TX(8109)}; call(G.s_576, undefined, t120979, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120977, NM(117), SITE(77293), t120978, uint32_t(4)); }); });
Value W9_57775 = ({ const Value t120980[] = {TX(8110)}; call(G.s_576, undefined, t120980, uint32_t(1)); });
(void)({ const Value t120981 = P15_57765; ({ const Value t120982[] = {W9_57775, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120981, NM(129), SITE(77294), t120982, uint32_t(2)); }); });
(void)({ const Value t120983 = P15_57765; ({ const Value t120984[] = {W9_57775, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120983, NM(135), SITE(77295), t120984, uint32_t(4)); }); });
(void)({ const Value t120985 = P15_57765; ({ const Value t120986[] = {({ const Value t120987[] = {TX(8111)}; call(G.s_576, undefined, t120987, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120985, NM(128), SITE(77296), t120986, uint32_t(4)); }); });
return undefined;
}
// VISOR2 23847
Value w8651(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121951 = G.visor_697; if (t121951.none()) { t121951 = ({ const Value t121952[] = {TX(8169)}; call(G.make2_690, undefined, t121952, uint32_t(1)); }); G.visor_697 = t121951; } t121951; });
}
// function 24028
Value w8688(const Call& c) { (void)c;   const double t_58268 = num(c.fn->held_()[0]);  Value q2_58271 = c[0]; 
return ({ const Value t122157 = ({ const Value t122155 = Value(Jround(((num(q2_58271) * 255.0) / t_58268))); ({ const Value t122156[] = {Value(16.0)}; invoke(t122155, NM(1202), SITE(77922), t122156, uint32_t(1)); }); }); ({ const Value t122158[] = {Value(2.0), TX(10)}; invoke(t122157, NM(1203), SITE(77923), t122158, uint32_t(2)); }); });
}
// rear 26338
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58592 = c[0]; 
(void)({ const Value t124168 = P15_58592; ({ const Value t124169[] = {({ const Value t124170[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t124170, uint32_t(4)); }), TX(70)}; invoke(t124168, NM(116), SITE(78584), t124169, uint32_t(2)); }); });
(void)({ const Value t124171 = P15_58592; ({ const Value t124172[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t124171, NM(150), SITE(78585), t124172, uint32_t(3)); }); });
(void)({ const Value t124173 = P15_58592; ({ const Value t124174[] = {({ const Value t124175[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t124175, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124173, NM(127), SITE(78586), t124174, uint32_t(4)); }); });
(void)({ const Value t124176[] = {P15_58592, ({ const Value t124177[] = {G.E58r_765}; call(G.half_737, undefined, t124177, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t124176, uint32_t(6)); });
(void)({ const Value t124178 = P15_58592; ({ const Value t124179[] = {({ const Value t124180[] = {TX(8520)}; call(G.run2_740, undefined, t124180, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t124178, NM(128), SITE(78587), t124179, uint32_t(4)); }); });
(void)({ const Value t124181 = P15_58592; ({ const Value t124182[] = {({ const Value t124183[] = {TX(8521)}; call(G.shut_739, undefined, t124183, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t124181, NM(129), SITE(78588), t124182, uint32_t(3)); }); });
(void)({ const Value t124184[] = {P15_58592, ({ const Value t124185[] = {TX(8522)}; call(G.half_737, undefined, t124185, uint32_t(1)); }), ({ const Value t124186[] = {TX(8523)}; call(G.half_737, undefined, t124186, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t124184, uint32_t(5)); });
(void)({ const Value t124187 = P15_58592; ({ const Value t124188[] = {({ const Value t124189[] = {TX(8524)}; call(G.half_737, undefined, t124189, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t124187, NM(116), SITE(78589), t124188, uint32_t(2)); }); });
(void)({ const Value t124190 = P15_58592; ({ const Value t124191[] = {({ const Value t124192[] = {TX(8525)}; call(G.arch_738, undefined, t124192, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t124190, NM(117), SITE(78590), t124191, uint32_t(4)); }); });
(void)({ const Value t124193 = P15_58592; ({ const Value t124194[] = {({ const Value t124195[] = {TX(8526)}; call(G.shut_739, undefined, t124195, uint32_t(1)); }), TX(70)}; invoke(t124193, NM(116), SITE(78591), t124194, uint32_t(2)); }); });
(void)({ const Value t124196 = P15_58592; ({ const Value t124197[] = {({ const Value t124198[] = {TX(8527)}; call(G.shut_739, undefined, t124198, uint32_t(1)); }), TX(70)}; invoke(t124196, NM(129), SITE(78592), t124197, uint32_t(2)); }); });
(void)({ const Value t124199 = P15_58592; ({ const Value t124200[] = {({ const Value t124201[] = {TX(8528)}; call(G.half_737, undefined, t124201, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t124199, NM(127), SITE(78593), t124200, uint32_t(4)); }); });
for (Walk t124202(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t124202.next();) { Value y_58593 = t124202.now();
(void)({ const Value t124203 = P15_58592; ({ const Value t124204[] = {glue({TX(8529), y_58593, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t124203, NM(117), SITE(78594), t124204, uint32_t(4)); }); });
}
(void)({ const Value t124205 = P15_58592; ({ const Value t124206[] = {({ const Value t124207[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124207, uint32_t(3)); }), TX(70)}; invoke(t124205, NM(116), SITE(78595), t124206, uint32_t(2)); }); });
(void)({ const Value t124208 = P15_58592; ({ const Value t124209[] = {({ const Value t124210[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124210, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t124208, NM(117), SITE(78596), t124209, uint32_t(4)); }); });
(void)({ const Value t124211 = P15_58592; ({ const Value t124212[] = {TX(143), ({ const Value t124213[] = {TX(8531)}; call(G.shut_739, undefined, t124213, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t124211, NM(133), SITE(78597), t124212, uint32_t(3)); }); });
(void)({ const Value t124214 = P15_58592; ({ const Value t124215[] = {TX(60), ({ const Value t124216[] = {TX(8532)}; call(G.shut_739, undefined, t124216, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t124214, NM(133), SITE(78598), t124215, uint32_t(3)); }); });
(void)({ const Value t124217 = P15_58592; ({ const Value t124218[] = {TX(144), ({ const Value t124219[] = {TX(8533)}; call(G.shut_739, undefined, t124219, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t124217, NM(133), SITE(78599), t124218, uint32_t(3)); }); });
(void)({ const Value t124220 = P15_58592; ({ const Value t124221[] = {({ const Value t124222[] = {TX(8534)}; call(G.shut_739, undefined, t124222, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124220, NM(129), SITE(78600), t124221, uint32_t(2)); }); });
for (Walk t124223(listed({Value(57.2), Value(62.6), Value(65.0)})); t124223.next();) { Value y_58594 = t124223.now();
(void)({ const Value t124224 = P15_58592; ({ const Value t124225[] = {glue({TX(8535), y_58594, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t124224, NM(128), SITE(78601), t124225, uint32_t(4)); }); });
}
(void)({ const Value t124226 = P15_58592; ({ const Value t124227[] = {({ const Value t124228[] = {TX(8537)}; call(G.shut_739, undefined, t124228, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t124226, NM(135), SITE(78602), t124227, uint32_t(4)); }); });
(void)({ const Value t124229 = P15_58592; ({ const Value t124230[] = {({ const Value t124231[] = {TX(8538)}; call(G.shut_739, undefined, t124231, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124229, NM(129), SITE(78603), t124230, uint32_t(2)); }); });
(void)({ const Value t124232 = P15_58592; ({ const Value t124233[] = {({ const Value t124234[] = {TX(8539)}; call(G.half_737, undefined, t124234, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124232, NM(127), SITE(78604), t124233, uint32_t(4)); }); });
(void)({ const Value t124235 = P15_58592; ({ const Value t124236[] = {({ const Value t124237[] = {TX(8540)}; call(G.arch_738, undefined, t124237, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124235, NM(117), SITE(78605), t124236, uint32_t(4)); }); });
(void)({ const Value t124238 = P15_58592; ({ const Value t124239[] = {({ const Value t124240[] = {TX(8541)}; call(G.arch_738, undefined, t124240, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124238, NM(117), SITE(78606), t124239, uint32_t(4)); }); });
(void)({ const Value t124241 = P15_58592; ({ const Value t124242[] = {({ const Value t124243[] = {TX(8542)}; call(G.arch_738, undefined, t124243, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124241, NM(117), SITE(78607), t124242, uint32_t(4)); }); });
(void)({ const Value t124244 = P15_58592; ({ const Value t124245[] = {({ const Value t124246[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t124246, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t124244, NM(129), SITE(78608), t124245, uint32_t(3)); }); });
(void)({ const Value t124247 = P15_58592; ({ const Value t124248[] = {({ const Value t124249[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124249, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t124247, NM(129), SITE(78609), t124248, uint32_t(2)); }); });
(void)({ const Value t124250 = P15_58592; ({ const Value t124251[] = {({ const Value t124252[] = {TX(8543)}; call(G.half_737, undefined, t124252, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t124250, NM(116), SITE(78610), t124251, uint32_t(3)); }); });
(void)({ const Value t124253 = P15_58592; ({ const Value t124254[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t124253, NM(136), SITE(78611), t124254, uint32_t(4)); }); });
(void)({ const Value t124255 = P15_58592; ({ const Value t124256[] = {({ const Value t124257[] = {TX(8544)}; call(G.arch_738, undefined, t124257, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t124255, NM(117), SITE(78612), t124256, uint32_t(4)); }); });
(void)({ const Value t124258 = P15_58592; ({ const Value t124259[] = {({ const Value t124260[] = {TX(8545)}; call(G.shut_739, undefined, t124260, uint32_t(1)); }), TX(70)}; invoke(t124258, NM(116), SITE(78613), t124259, uint32_t(2)); }); });
(void)({ const Value t124261 = P15_58592; ({ const Value t124262[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t124261, NM(153), SITE(78614), t124262, uint32_t(5)); }); });
(void)({ const Value t124263 = P15_58592; ({ const Value t124264[] = {({ const Value t124265[] = {TX(8546)}; call(G.run2_740, undefined, t124265, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124263, NM(128), SITE(78615), t124264, uint32_t(4)); }); });
return undefined;
}
// rear 28461
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59070 = c[0]; 
Value D11_59071 = ({ const Value t127262[] = {G.B10_815}; call(G.sym_803, undefined, t127262, uint32_t(1)); });
(void)({ const Value t127263 = P15_59070; ({ const Value t127264[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127263, NM(150), SITE(79670), t127264, uint32_t(3)); }); });
(void)({ const Value t127265[] = {P15_59070, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t127265, uint32_t(4)); });
(void)({ const Value t127266 = P15_59070; ({ const Value t127267[] = {D11_59071}; invoke(t127266, NM(116), SITE(79671), t127267, uint32_t(1)); }); });
(void)({ const Value t127268[] = {P15_59070, D11_59071, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t127268, uint32_t(5)); });
(void)({ const Value t127269[] = {P15_59070, D11_59071, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t127269, uint32_t(7)); });
(void)({ const Value t127270[] = {P15_59070, D11_59071, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t127270, uint32_t(7)); });
(void)({ const Value t127271[] = {P15_59070, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t127271, uint32_t(5)); });
(void)({ const Value t127272 = P15_59070; ({ const Value t127273[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t127272, NM(128), SITE(79672), t127273, uint32_t(4)); }); });
(void)({ const Value t127274 = P15_59070; ({ const Value t127275[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t127274, NM(127), SITE(79673), t127275, uint32_t(4)); }); });
(void)({ const Value t127276 = P15_59070; ({ const Value t127277[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t127276, NM(117), SITE(79674), t127277, uint32_t(4)); }); });
(void)({ const Value t127278 = P15_59070; ({ const Value t127279[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t127278, NM(128), SITE(79675), t127279, uint32_t(4)); }); });
(void)({ const Value t127280 = P15_59070; ({ const Value t127281[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t127280, NM(135), SITE(79676), t127281, uint32_t(4)); }); });
(void)({ const Value t127282 = P15_59070; ({ const Value t127283[] = {({ const Value t127284[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t127284, uint32_t(3)); }), TX(281)}; invoke(t127282, NM(116), SITE(79677), t127283, uint32_t(2)); }); });
(void)({ const Value t127285 = P15_59070; ({ const Value t127286[] = {({ const Value t127287[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t127287, uint32_t(3)); }), TX(152)}; invoke(t127285, NM(116), SITE(79678), t127286, uint32_t(2)); }); });
(void)({ const Value t127288 = P15_59070; ({ const Value t127289[] = {TX(9049), Value(0.9), TX(70)}; invoke(t127288, NM(117), SITE(79679), t127289, uint32_t(3)); }); });
(void)({ const Value t127290 = P15_59070; ({ const Value t127291[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t127290, NM(117), SITE(79680), t127291, uint32_t(4)); }); });
(void)({ const Value t127292 = P15_59070; ({ const Value t127293[] = {({ const Value t127294[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t127294, uint32_t(4)); }), TX(70)}; invoke(t127292, NM(116), SITE(79681), t127293, uint32_t(2)); }); });
Value L5_59072 = TX(9051);
(void)({ const Value t127295 = P15_59070; ({ const Value t127296[] = {L5_59072, TX(70)}; invoke(t127295, NM(129), SITE(79682), t127296, uint32_t(2)); }); });
(void)({ const Value t127297 = P15_59070; ({ const Value t127298[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t127297, NM(133), SITE(79683), t127298, uint32_t(3)); }); });
Value C7_59073 = TX(9053);
(void)({ const Value t127299 = P15_59070; ({ const Value t127300[] = {C7_59073, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t127299, NM(129), SITE(79684), t127300, uint32_t(2)); }); });
(void)({ const Value t127301 = P15_59070; ({ const Value t127302[] = {C7_59073, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127301, NM(135), SITE(79685), t127302, uint32_t(4)); }); });
(void)({ const Value t127303 = P15_59070; ({ const Value t127304[] = {C7_59073, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t127303, NM(128), SITE(79686), t127304, uint32_t(4)); }); });
for (Walk t127305(listed({Value(84.0), Value(86.6), Value(89.0)})); t127305.next();) { Value y_59076 = t127305.now();
(void)({ const Value t127306 = P15_59070; ({ const Value t127307[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_59076)) * 0.5))), TX(1), y_59076, TX(7205), add(y_59076, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t127306, NM(128), SITE(79687), t127307, uint32_t(4)); }); });
}
for (Walk t127308(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t127308.next();) { const Value t127309 = listOf(t127308.now()); Value k_59077 = element(t127309, 0.0); Value x_59078 = element(t127309, 1.0); Value y_59079 = element(t127309, 2.0); Value r4_59080 = element(t127309, 3.0);
{
(void)({ const Value t127310 = P15_59070; ({ const Value t127311[] = {({ const Value t127312[] = {x_59078, y_59079, add(r4_59080, Value(0.7))}; call(G.ell_805, undefined, t127312, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t127310, NM(129), SITE(79688), t127311, uint32_t(2)); }); });
(void)({ const Value t127313 = P15_59070; ({ const Value t127314[] = {k_59077, ({ const Value t127315[] = {x_59078, y_59079, r4_59080}; call(G.ell_805, undefined, t127315, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t127313, NM(133), SITE(79689), t127314, uint32_t(3)); }); });
(void)({ const Value t127316 = P15_59070; ({ const Value t127317[] = {({ const Value t127318[] = {x_59078, y_59079, Value((num(r4_59080) * 0.55))}; call(G.ell_805, undefined, t127318, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t127316, NM(128), SITE(79690), t127317, uint32_t(4)); }); });
(void)({ const Value t127319 = P15_59070; ({ const Value t127320[] = {({ const Value t127321[] = {Value((num(x_59078) - (num(r4_59080) * 0.3))), add(y_59079, Value((num(r4_59080) * 0.4))), Value((num(r4_59080) * 0.32)), Value((num(r4_59080) * 0.2))}; call(G.ell_805, undefined, t127321, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t127319, NM(129), SITE(79691), t127320, uint32_t(3)); }); });
}
}
(void)({ const Value t127322 = P15_59070; ({ const Value t127323[] = {L5_59072, Value(0.5), TX(123), Value(0.8)}; invoke(t127322, NM(128), SITE(79692), t127323, uint32_t(4)); }); });
(void)({ const Value t127324 = P15_59070; ({ const Value t127325[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t127324, NM(128), SITE(79693), t127325, uint32_t(4)); }); });
Value N8_59074 = TX(9055);
(void)({ const Value t127326 = P15_59070; ({ const Value t127327[] = {N8_59074, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.85)})})}; invoke(t127326, NM(127), SITE(79694), t127327, uint32_t(4)); }); });
(void)({ const Value t127328 = P15_59070; ({ const Value t127329[] = {N8_59074, Value(0.4), TX(123), Value(0.5)}; invoke(t127328, NM(117), SITE(79695), t127329, uint32_t(4)); }); });
(void)({ const Value t127330 = P15_59070; ({ const Value t127331[] = {({ const Value t127332[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t127332, uint32_t(5)); }), TX(70)}; invoke(t127330, NM(116), SITE(79696), t127331, uint32_t(2)); }); });
(void)({ const Value t127333 = P15_59070; ({ const Value t127334[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t127333, NM(136), SITE(79697), t127334, uint32_t(4)); }); });
(void)({ const Value t127335 = P15_59070; ({ const Value t127336[] = {TX(9056), TX(70)}; invoke(t127335, NM(116), SITE(79698), t127336, uint32_t(2)); }); });
(void)({ const Value t127337 = P15_59070; ({ const Value t127338[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t127337, NM(153), SITE(79699), t127338, uint32_t(5)); }); });
(void)({ const Value t127339 = P15_59070; ({ const Value t127340[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t127339, NM(128), SITE(79700), t127340, uint32_t(4)); }); });
Value G23_59075 = TX(9058);
(void)({ const Value t127341 = P15_59070; ({ const Value t127342[] = {G23_59075}; invoke(t127341, NM(116), SITE(79701), t127342, uint32_t(1)); }); });
(void)({ const Value t127343 = P15_59070; ({ const Value t127344[] = {G23_59075, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127343, NM(127), SITE(79702), t127344, uint32_t(4)); }); });
(void)({ const Value t127345 = P15_59070; ({ const Value t127346[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t127345, NM(117), SITE(79703), t127346, uint32_t(4)); }); });
(void)({ const Value t127347 = P15_59070; ({ const Value t127348[] = {TX(287), TX(9060)}; invoke(t127347, NM(133), SITE(79704), t127348, uint32_t(2)); }); });
if (!truthy(get(get(P15_59070, NM(171), SITE(79705)), NM(1194), SITE(79706)))) {
{
Value U2_59081 = TX(9061);
(void)({ const Value t127349 = P15_59070; ({ const Value t127350[] = {U2_59081}; invoke(t127349, NM(129), SITE(79707), t127350, uint32_t(1)); }); });
(void)({ const Value t127351 = P15_59070; ({ const Value t127352[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127351, NM(131), SITE(79708), t127352, uint32_t(4)); }); });
(void)({ const Value t127353 = P15_59070; ({ const Value t127354[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127353, NM(131), SITE(79709), t127354, uint32_t(4)); }); });
(void)({ const Value t127355 = P15_59070; ({ const Value t127356[] = {U2_59081, Value(0.4), TX(123), Value(0.6)}; invoke(t127355, NM(128), SITE(79710), t127356, uint32_t(4)); }); });
Value W9_59082 = TX(9063);
(void)({ const Value t127357 = P15_59070; ({ const Value t127358[] = {W9_59082}; invoke(t127357, NM(116), SITE(79711), t127358, uint32_t(1)); }); });
(void)({ const Value t127359 = P15_59070; ({ const Value t127360[] = {W9_59082, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127359, NM(127), SITE(79712), t127360, uint32_t(4)); }); });
(void)({ const Value t127361 = P15_59070; ({ const Value t127362[] = {W9_59082, Value(0.4), TX(123), Value(0.6)}; invoke(t127361, NM(117), SITE(79713), t127362, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 29072
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59183 = c[0]; 
(void)({ const Value t128292 = P15_59183; ({ const Value t128293[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t128292, NM(116), SITE(80088), t128293, uint32_t(2)); }); });
(void)({ const Value t128294 = P15_59183; ({ const Value t128295[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t128294, NM(127), SITE(80089), t128295, uint32_t(4)); }); });
Value A3_59184 = TX(9290); Value M7_59185 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t128296 = P15_59183; ({ const Value t128297[] = {A3_59184, Value((-36.0)), Value((-18.0)), M7_59185}; invoke(t128296, NM(127), SITE(80090), t128297, uint32_t(4)); }); });
(void)({ const Value t128298 = P15_59183; ({ const Value t128299[] = {A3_59184, Value(0.6), TX(152), Value(0.8)}; invoke(t128298, NM(117), SITE(80091), t128299, uint32_t(4)); }); });
(void)({ const Value t128300[] = {P15_59183, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t128300, uint32_t(7)); });
(void)({ const Value t128301 = P15_59183; ({ const Value t128302[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_59185}; invoke(t128301, NM(127), SITE(80092), t128302, uint32_t(4)); }); });
(void)({ const Value t128303 = P15_59183; ({ const Value t128304[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t128303, NM(117), SITE(80093), t128304, uint32_t(4)); }); });
(void)({ const Value t128305 = P15_59183; ({ const Value t128306[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t128305, NM(116), SITE(80094), t128306, uint32_t(2)); }); });
(void)({ const Value t128307 = P15_59183; ({ const Value t128308[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128307, NM(116), SITE(80095), t128308, uint32_t(2)); }); });
(void)({ const Value t128309 = P15_59183; ({ const Value t128310[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t128309, NM(117), SITE(80096), t128310, uint32_t(4)); }); });
(void)({ const Value t128311 = P15_59183; ({ const Value t128312[] = {({ const Value t128313[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t128313, uint32_t(5)); }), TX(70)}; invoke(t128311, NM(116), SITE(80097), t128312, uint32_t(2)); }); });
(void)({ const Value t128314 = P15_59183; ({ const Value t128315[] = {({ const Value t128316[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128316, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t128314, NM(116), SITE(80098), t128315, uint32_t(2)); }); });
for (Walk t128317(listed({Value(33.6), Value(48.4)})); t128317.next();) { Value x_59186 = t128317.now();
{
(void)({ const Value t128318 = P15_59183; ({ const Value t128319[] = {({ const Value t128320[] = {x_59186, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t128320, uint32_t(3)); }), TX(152)}; invoke(t128318, NM(116), SITE(80099), t128319, uint32_t(2)); }); });
(void)({ const Value t128321 = P15_59183; ({ const Value t128322[] = {({ const Value t128323[] = {x_59186, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t128323, uint32_t(3)); }), TX(129)}; invoke(t128321, NM(116), SITE(80100), t128322, uint32_t(2)); }); });
}
}
(void)({ const Value t128324 = P15_59183; ({ const Value t128325[] = {({ const Value t128326[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t128326, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128324, NM(116), SITE(80101), t128325, uint32_t(3)); }); });
{ double x_59187 = 34.6;
for (; (x_59187 < 48.0); (void)(x_59187 = (x_59187 + 1.6))) {
(void)({ const Value t128328 = P15_59183; ({ const Value t128329[] = {glue({TX(89), Value(x_59187), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t128328, NM(117), SITE(80102), t128329, uint32_t(4)); }); });
} }
(void)({ const Value t128330[] = {P15_59183, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t128330, uint32_t(5)); });
return undefined;
}
// front 32564
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60132 = c[0]; 
Value D11_60133 = ({ const Value t134259[] = {G.F40_881}; call(G.sym_803, undefined, t134259, uint32_t(1)); }); Value Q6_60134 = TX(10462);
(void)({ const Value t134260 = P15_60132; ({ const Value t134261[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134260, NM(150), SITE(82436), t134261, uint32_t(3)); }); });
(void)({ const Value t134262[] = {P15_60132, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t134262, uint32_t(4)); });
(void)({ const Value t134263 = P15_60132; ({ const Value t134264[] = {Q6_60134, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134263, NM(129), SITE(82437), t134264, uint32_t(2)); }); });
(void)({ const Value t134265 = P15_60132; ({ const Value t134266[] = {D11_60133}; invoke(t134265, NM(116), SITE(82438), t134266, uint32_t(1)); }); });
(void)({ const Value t134267[] = {P15_60132, D11_60133, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t134267, uint32_t(5)); });
(void)({ const Value t134268 = P15_60132; ({ const Value t134269[] = {Q6_60134, Value(0.3), TX(123), Value(0.7)}; invoke(t134268, NM(128), SITE(82439), t134269, uint32_t(4)); }); });
Value W9_60135 = TX(10479);
(void)({ const Value t134270[] = {P15_60132, W9_60135, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t134270, uint32_t(5)); });
(void)({ const Value t134271 = P15_60132; ({ const Value t134272[] = {TX(10481), Value(1.0), TX(70)}; invoke(t134271, NM(117), SITE(82440), t134272, uint32_t(3)); }); });
(void)({ const Value t134273 = P15_60132; ({ const Value t134274[] = {({ const Value t134275[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t134275, uint32_t(3)); }), TX(70)}; invoke(t134273, NM(116), SITE(82441), t134274, uint32_t(2)); }); });
(void)({ const Value t134276 = P15_60132; ({ const Value t134277[] = {({ const Value t134278[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t134278, uint32_t(3)); }), TX(70)}; invoke(t134276, NM(116), SITE(82442), t134277, uint32_t(2)); }); });
Value N8_60136 = TX(10482);
(void)({ const Value t134279 = P15_60132; ({ const Value t134280[] = {N8_60136, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134279, NM(127), SITE(82443), t134280, uint32_t(4)); }); });
(void)({ const Value t134281 = P15_60132; ({ const Value t134282[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t134281, NM(135), SITE(82444), t134282, uint32_t(4)); }); });
(void)({ const Value t134283 = P15_60132; ({ const Value t134284[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t134283, NM(128), SITE(82445), t134284, uint32_t(4)); }); });
(void)({ const Value t134285 = P15_60132; ({ const Value t134286[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t134285, NM(128), SITE(82446), t134286, uint32_t(4)); }); });
(void)({ const Value t134287 = P15_60132; ({ const Value t134288[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t134287, NM(117), SITE(82447), t134288, uint32_t(4)); }); });
(void)({ const Value t134289 = P15_60132; ({ const Value t134290[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t134289, NM(128), SITE(82448), t134290, uint32_t(4)); }); });
Value G23_60137 = TX(10488);
(void)({ const Value t134291 = P15_60132; ({ const Value t134292[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134291, NM(127), SITE(82449), t134292, uint32_t(4)); }); });
(void)({ const Value t134293 = P15_60132; ({ const Value t134294[] = {G23_60137, TX(116)}; invoke(t134293, NM(116), SITE(82450), t134294, uint32_t(2)); }); });
(void)({ const Value t134295 = P15_60132; ({ const Value t134296[] = {G23_60137, Value(0.4), TX(123), Value(0.8)}; invoke(t134295, NM(117), SITE(82451), t134296, uint32_t(4)); }); });
Value V5_60138 = TX(10490);
(void)({ const Value t134297 = P15_60132; ({ const Value t134298[] = {V5_60138, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134297, NM(116), SITE(82452), t134298, uint32_t(2)); }); });
{ double x_60142 = (-26.0);
for (; (x_60142 < 27.0); (void)(x_60142 = (x_60142 + 2.2))) {
(void)({ const Value t134300 = P15_60132; ({ const Value t134301[] = {glue({TX(89), Value((x_60142 * 0.98)), TX(10491), Value((x_60142 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t134300, NM(117), SITE(82453), t134301, uint32_t(4)); }); });
} }
(void)({ const Value t134302 = P15_60132; ({ const Value t134303[] = {TX(10492), Value(1.7), TX(116)}; invoke(t134302, NM(117), SITE(82454), t134303, uint32_t(3)); }); });
(void)({ const Value t134304 = P15_60132; ({ const Value t134305[] = {({ const Value t134306[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134306, uint32_t(5)); }), TX(116)}; invoke(t134304, NM(116), SITE(82455), t134305, uint32_t(2)); }); });
(void)({ const Value t134307 = P15_60132; ({ const Value t134308[] = {({ const Value t134309[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t134309, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t134307, NM(116), SITE(82456), t134308, uint32_t(2)); }); });
(void)({ const Value t134310 = P15_60132; ({ const Value t134311[] = {({ const Value t134312[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134312, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134310, NM(117), SITE(82457), t134311, uint32_t(4)); }); });
Value L5_60139 = TX(10493);
(void)({ const Value t134313 = P15_60132; ({ const Value t134314[] = {L5_60139, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t134313, NM(129), SITE(82458), t134314, uint32_t(2)); }); });
(void)({ const Value t134315 = P15_60132; ({ const Value t134316[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t134315, NM(129), SITE(82459), t134316, uint32_t(2)); }); });
(void)({ const Value t134317 = P15_60132; ({ const Value t134318[] = {TX(7020), ({ const Value t134319[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t134319, uint32_t(5)); })}; invoke(t134317, NM(133), SITE(82460), t134318, uint32_t(2)); }); });
(void)({ const Value t134320 = P15_60132; ({ const Value t134321[] = {TX(117), ({ const Value t134322[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t134322, uint32_t(5)); })}; invoke(t134320, NM(133), SITE(82461), t134321, uint32_t(2)); }); });
(void)({ const Value t134323 = P15_60132; ({ const Value t134324[] = {({ const Value t134325[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t134325, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t134323, NM(129), SITE(82462), t134324, uint32_t(3)); }); });
{ double x_60143 = 36.6;
for (; (x_60143 < 66.0); (void)(x_60143 = (x_60143 + 1.5))) {
(void)({ const Value t134327 = P15_60132; ({ const Value t134328[] = {glue({TX(89), Value(x_60143), TX(10495), Value(x_60143), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t134327, NM(128), SITE(82463), t134328, uint32_t(4)); }); });
} }
(void)({ const Value t134329 = P15_60132; ({ const Value t134330[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t134329, NM(133), SITE(82464), t134330, uint32_t(3)); }); });
(void)({ const Value t134331 = P15_60132; ({ const Value t134332[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t134331, NM(128), SITE(82465), t134332, uint32_t(4)); }); });
(void)({ const Value t134333 = P15_60132; ({ const Value t134334[] = {L5_60139, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134333, NM(135), SITE(82466), t134334, uint32_t(4)); }); });
(void)({ const Value t134335 = P15_60132; ({ const Value t134336[] = {L5_60139, Value(0.5), TX(123), Value(0.85)}; invoke(t134335, NM(128), SITE(82467), t134336, uint32_t(4)); }); });
(void)({ const Value t134337 = P15_60132; ({ const Value t134338[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t134337, NM(128), SITE(82468), t134338, uint32_t(4)); }); });
Value U2_60140 = TX(10500);
(void)({ const Value t134339 = P15_60132; ({ const Value t134340[] = {U2_60140, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134339, NM(116), SITE(82469), t134340, uint32_t(2)); }); });
(void)({ const Value t134341 = P15_60132; ({ const Value t134342[] = {U2_60140, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134341, NM(127), SITE(82470), t134342, uint32_t(4)); }); });
(void)({ const Value t134343 = P15_60132; ({ const Value t134344[] = {U2_60140, Value(0.4), TX(123), Value(0.8)}; invoke(t134343, NM(117), SITE(82471), t134344, uint32_t(4)); }); });
(void)({ const Value t134345 = P15_60132; ({ const Value t134346[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134345, NM(127), SITE(82472), t134346, uint32_t(4)); }); });
(void)({ const Value t134347 = P15_60132; ({ const Value t134348[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t134347, NM(117), SITE(82473), t134348, uint32_t(4)); }); });
(void)({ const Value t134349 = P15_60132; ({ const Value t134350[] = {({ const Value t134351[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134351, uint32_t(5)); }), TX(70)}; invoke(t134349, NM(116), SITE(82474), t134350, uint32_t(2)); }); });
{ double y_60144 = 30.0;
for (; (y_60144 < 36.0); (void)(y_60144 = (y_60144 + 1.4))) {
(void)({ const Value t134353 = P15_60132; ({ const Value t134354[] = {glue({TX(9346), Value(y_60144), TX(10503), Value(y_60144)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134353, NM(117), SITE(82475), t134354, uint32_t(4)); }); });
} }
Value O2_60141 = TX(10504);
(void)({ const Value t134355 = P15_60132; ({ const Value t134356[] = {O2_60141, TX(70)}; invoke(t134355, NM(129), SITE(82476), t134356, uint32_t(2)); }); });
(void)({ const Value t134357 = P15_60132; ({ const Value t134358[] = {O2_60141, Value(0.45), TX(123), Value(0.7)}; invoke(t134357, NM(128), SITE(82477), t134358, uint32_t(4)); }); });
(void)({ const Value t134359 = P15_60132; ({ const Value t134360[] = {({ const Value t134361[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134361, uint32_t(5)); }), TX(116)}; invoke(t134359, NM(129), SITE(82478), t134360, uint32_t(2)); }); });
(void)({ const Value t134362 = P15_60132; ({ const Value t134363[] = {TX(7020), ({ const Value t134364[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134364, uint32_t(5)); })}; invoke(t134362, NM(133), SITE(82479), t134363, uint32_t(2)); }); });
{ double y_60145 = 30.2;
for (; (y_60145 < 36.0); (void)(y_60145 = (y_60145 + 1.4))) {
(void)({ const Value t134366 = P15_60132; ({ const Value t134367[] = {glue({TX(10505), Value(y_60145), TX(10506), Value(y_60145)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134366, NM(128), SITE(82480), t134367, uint32_t(4)); }); });
} }
(void)({ const Value t134368 = P15_60132; ({ const Value t134369[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134368, NM(117), SITE(82481), t134369, uint32_t(4)); }); });
(void)({ const Value t134370 = P15_60132; ({ const Value t134371[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134370, NM(127), SITE(82482), t134371, uint32_t(4)); }); });
(void)({ const Value t134372 = P15_60132; ({ const Value t134373[] = {({ const Value t134374[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134374, uint32_t(5)); }), TX(70)}; invoke(t134372, NM(116), SITE(82483), t134373, uint32_t(2)); }); });
(void)({ const Value t134375 = P15_60132; ({ const Value t134376[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134375, NM(136), SITE(82484), t134376, uint32_t(4)); }); });
(void)({ const Value t134377 = P15_60132; ({ const Value t134378[] = {({ const Value t134379[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134379, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134377, NM(129), SITE(82485), t134378, uint32_t(2)); }); });
return undefined;
}
// rgb5 34446
Value w9114(const Call& c) { (void)c;     Value h4_60580 = c[0]; 
return ({ const Value t137831 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137832[] = {Value(function(w9115, "", 1, {h4_60580}, 2))}; invoke(t137831, NM(16), SITE(83702), t137832, uint32_t(1)); }); });
}
// draw 35530
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61125 = c[0]; Value L5_61126 = c[1]; Value X_61127 = c[2]; 
double y_61128 = (num(L5_61126) - 9.0); Value q2_61129 = ({ const Value t139771[] = {Value((num(L5_61126) - 20.0))}; call(X_61127, undefined, t139771, uint32_t(1)); }); double a2_61130 = (num(q2_61129) * 0.44); double b_61131 = (num(({ const Value t139772[] = {Value(4.0)}; call(X_61127, undefined, t139772, uint32_t(1)); })) * 0.82); double c2_61132 = (num(({ const Value t139773[] = {Value((num(L5_61126) - 36.0))}; call(X_61127, undefined, t139773, uint32_t(1)); })) * 0.84);
(void)f9204(0.0, 0.7, TX(70), 0.85, P15_61125, b_61131, c2_61132, L5_61126, a2_61130, y_61128);
if (truthy(get(get(P15_61125, NM(171), SITE(84254)), NM(628), SITE(84255)))) {
(void)f9204(0.55, 0.3, TX(92), (truthy(({ const Value t139774[] = {P15_61125}; call(G.pale_927, undefined, t139774, uint32_t(1)); })) ? 0.5 : 0.26), P15_61125, b_61131, c2_61132, L5_61126, a2_61130, y_61128);
}
(void)({ const Value t139775[] = {P15_61125, ({ const Value t139776[] = {Value((b_61131 * 0.7)), Value(0.0), Value((a2_61130 * 1.02)), Value((y_61128 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139776, uint32_t(5)); }), Value(0.0), Value(y_61128), Value(0.06)}; call(G.raise_929, undefined, t139775, uint32_t(5)); });
(void)({ const Value t139777[] = {P15_61125, ({ const Value t139778[] = {Value((b_61131 * 0.7)), Value(0.0), Value((a2_61130 * 1.02)), Value((y_61128 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139778, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139777, uint32_t(3)); });
(void)({ const Value t139779[] = {P15_61125, Value(a2_61130), Value((num(q2_61129) * 0.84)), Value((num(L5_61126) - 34.0)), Value((num(L5_61126) - 10.0))}; call(G.lid3_933, undefined, t139779, uint32_t(5)); });
(void)({ const Value t139780[] = {P15_61125, Value((b_61131 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139780, uint32_t(3)); });
return undefined;
}
// paneOf 37575
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value i_61828 = c[0]; 
Value p_61829 = ({ const Value t142337 = G.kept6_982; ({ const Value t142338[] = {i_61828}; invoke(t142337, NM(75), SITE(85504), t142338, uint32_t(1)); }); });
if (({ Value t142339 = p_61829; equal(t142339, ({ 0.0; undefined; })); })) {
(void)({ const Value t142340 = G.kept6_982; ({ const Value t142341[] = {i_61828, (p_61829 = (truthy(({ const Value t142347 = ({ const Value t142343 = element(G.PANES_978, i_61828); !truthy(t142343) ? t142343 : element(G.SIDES_971, i_61828); }); !truthy(t142347) ? t142347 : ({ Value t142345; t142345 = ({ const Value t142346 = element(G.ENDS_940, i_61828); if (t142346.none()) goto L142344; get(t142346, NM(1582), SITE(85505)); }); L142344: t142345; }); })) ? ({ const Value t142342[] = {i_61828, element(G.PANES_978, i_61828)}; construct(G.Pane_981, t142342, uint32_t(2)); }) : null))}; invoke(t142340, NM(76), SITE(85506), t142341, uint32_t(2)); }); });
}
return p_61829;
}
// function 38937
Value w9452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62123 = c[0]; 
return ({ const Value t142786[] = {({ const Value t142787 = get(self, NM(4), SITE(85893)); ({ const Value t142788[] = {X_62123}; invoke(t142787, NM(661), SITE(85894), t142788, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t142786, uint32_t(1)); });
}
// list 38959
Value w9454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62127 = c[0]; Value b_62128 = c[1]; 
Value out10_62129 = Value(array()); Value w_62130 = get(self, NM(4), SITE(85908));
if (((({ Value t142798 = get(self, NM(60), SITE(85909)); !equal(t142798, ({ 0.0; undefined; })); }) && less(a2_62127, get(self, NM(60), SITE(85910)), 3)) && less(b_62128, get(self, NM(129), SITE(85911)), 2))) {
{
for (Walk t142799(get(self, NM(117), SITE(85912))); t142799.next();) { Value q2_62134 = t142799.now();
if ((less(({ Value t142801 = get(q2_62134, NM(103), SITE(85913)); add(t142801, ({ const Value t142800[] = {q2_62134}; call(G.wide_1085, undefined, t142800, uint32_t(1)); })); }), a2_62127, 1) && less(Value(({ Value t142803 = get(q2_62134, NM(103), SITE(85914)); (num(t142803) - num(({ const Value t142802[] = {q2_62134}; call(G.wide_1085, undefined, t142802, uint32_t(1)); }))); })), b_62128, 0))) {
(void)({ const Value t142804 = out10_62129; ({ const Value t142805[] = {q2_62134}; invoke(t142804, NM(2), SITE(85915), t142805, uint32_t(1)); }); });
}
}
return out10_62129;
}
}
double a0_62131 = (num(a2_62127) - 3000.0); Value b0_62132 = add(b_62128, Value(3000.0)); Value l_62133 = Value(array());
{ double i_62135 = std::floor(((a0_62131 - 12000.0) / G.CELL3_1080));
for (; ({ double t142808 = i_62135; (t142808 <= ({ Value t142807 = add(b0_62132, Value(12000.0)); (num(t142807) / G.CELL3_1080); })); }); (i_62135 = (i_62135 + 1.0))) {
{
Value q2_62136 = ({ const Value t142809 = self; ({ const Value t142810[] = {Value(i_62135)}; invoke(t142809, NM(1734), SITE(85916), t142810, uint32_t(1)); }); });
if (truthy(({ const Value t142816 = ({ const Value t142813 = q2_62136; !truthy(t142813) ? t142813 : Value(less(({ Value t142812 = get(q2_62136, NM(103), SITE(85917)); add(t142812, ({ const Value t142811[] = {q2_62136}; call(G.wide_1085, undefined, t142811, uint32_t(1)); })); }), Value(a0_62131), 1)); }); !truthy(t142816) ? t142816 : Value(less(Value(({ Value t142815 = get(q2_62136, NM(103), SITE(85918)); (num(t142815) - num(({ const Value t142814[] = {q2_62136}; call(G.wide_1085, undefined, t142814, uint32_t(1)); }))); })), b0_62132, 0)); }))) {
(void)({ const Value t142817 = l_62133; ({ const Value t142818[] = {q2_62136}; invoke(t142817, NM(2), SITE(85919), t142818, uint32_t(1)); }); });
}
}
} }
for (Walk t142819(({ const Value t142820 = w_62130; ({ const Value t142821[] = {Value((a0_62131 - 700.0)), add(b0_62132, Value(700.0)), TX(587)}; invoke(t142820, NM(100), SITE(85920), t142821, uint32_t(3)); }); })); t142819.next();) { Value i_62137 = t142819.now();
if ((equal(get(i_62137, NM(603), SITE(85921)), TX(599)) && !truthy(get(get(w_62130, NM(104), SITE(85922)), NM(1079), SITE(85923))))) {
{
Value q2_62138 = ({ const Value t142822 = self; ({ const Value t142823[] = {i_62137}; invoke(t142822, NM(2917), SITE(85924), t142823, uint32_t(1)); }); });
if (truthy(q2_62138)) {
(void)({ const Value t142824 = l_62133; ({ const Value t142825[] = {q2_62138}; invoke(t142824, NM(2), SITE(85925), t142825, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142826 = l_62133; ({ const Value t142827[] = {Value(function(w9455, "", 2, {}, 2))}; invoke(t142826, NM(78), SITE(85926), t142827, uint32_t(1)); }); });
(void)({ const Value t142832 = ({ const Value t142830 = ({ const Value t142828 = l_62133; ({ const Value t142829[] = {Value(function(w9456, "", 2, {l_62133}, 2))}; invoke(t142828, NM(70), SITE(85927), t142829, uint32_t(1)); }); }); ({ const Value t142831[] = {Value(function(w9458, "", 2, {}, 2))}; invoke(t142830, NM(78), SITE(85928), t142831, uint32_t(1)); }); }); set(self, NM(117), t142832, SITE(85929)); t142832; });
(void)({ const double t142833 = a0_62131; set(self, NM(60), Value(t142833), SITE(85930)); t142833; });
(void)({ const Value t142834 = b0_62132; set(self, NM(129), t142834, SITE(85931)); t142834; });
return ({ const Value t142835 = self; ({ const Value t142836[] = {a2_62127, b_62128}; invoke(t142835, NM(100), SITE(85932), t142836, uint32_t(2)); }); });
}
// function 39302
Value w9476(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value x_62205 = c.fn->held_()[3]; const Value m3_62207 = c.fn->held_()[4]; const Value dir_62209 = c.fn->held_()[5]; const Value y_62206 = c.fn->held_()[6];  const Value t142982 = listOf(c[0]); Value a2_62218 = element(t142982, 0.0); Value b_62219 = element(t142982, 1.0); Value i_62220 = c[1]; 
return ({ const Value t142983 = c2_62210; const Value t142984 = element(t142983, (truthy(i_62220) ? TX(257) : TX(258))); ({ const Value t142985[] = {f9473(a2_62218, x_62205, m3_62207, dir_62209), Value(f9474(b_62219, y_62206, m3_62207))}; call(t142984, t142983, t142985, uint32_t(2)); }); });
}
// hallig 39563
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62385 = c[0]; Value i_62386 = c[1]; Value T6_62387 = c[2]; 
const Value t143502 = T6_62387; needObject(t143502); Value r4_62388 = get(t143502, NM(61), SITE(86390)); double m3_62389 = Jmax(num(get(T6_62387, NM(302), SITE(86391))), 0.3); Value y_62390 = ({ const Value t143503 = K2_62385; ({ const Value t143504[] = {Value(0.0), get(i_62386, NM(522), SITE(86392))}; invoke(t143503, NM(524), SITE(86393), t143504, uint32_t(2)); }); }); Value P15_62391 = ({ const Value t143505[] = {K2_62385, get(T6_62387, NM(481), SITE(86394)), y_62390, Value(m3_62389), get(T6_62387, NM(49), SITE(86395))}; call(G.pen_1102, undefined, t143505, uint32_t(5)); });
(void)({ const double t143506 = 0.8; set(get(K2_62385, NM(186), SITE(86396)), NM(290), Value(t143506), SITE(86397)); t143506; });
(void)({ const Value t143507 = P15_62391; ({ const Value t143508[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143509 = K2_62385; ({ const Value t143510[] = {({ const Value t143511 = K2_62385; ({ const Value t143512[] = {get(i_62386, NM(522), SITE(86398)), ({ const Value t143513 = K2_62385; ({ const Value t143514[] = {({ const Value t143515 = get(K2_62385, NM(207), SITE(86399)); ({ const Value t143516[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143515, NM(193), SITE(86400), t143516, uint32_t(1)); }); })}; invoke(t143513, NM(512), SITE(86401), t143514, uint32_t(1)); }); })}; invoke(t143511, NM(372), SITE(86402), t143512, uint32_t(2)); }); })}; invoke(t143509, NM(479), SITE(86403), t143510, uint32_t(1)); }); })}; invoke(t143507, NM(487), SITE(86404), t143508, uint32_t(2)); }); });
{ double e_62392 = 0.0;
for (; (e_62392 < 4.0); (e_62392 = (e_62392 + 1.0))) {
{
double a2_62393 = ((-23.0) + (e_62392 * 12.4)); double w_62394 = (8.0 + (3.0 * num(({ const Value t143518[] = {Value(e_62392)}; call(r4_62388, undefined, t143518, uint32_t(1)); }))));
(void)({ const Value t143519 = P15_62391; ({ const Value t143520[] = {Value(a2_62393), Value(6.6), Value(w_62394), Value(4.0), ({ const Value t143521 = T6_62387; ({ const Value t143522[] = {(less(({ const Value t143523[] = {Value((e_62392 + 9.0))}; call(r4_62388, undefined, t143523, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143521, NM(484), SITE(86405), t143522, uint32_t(1)); }); })}; invoke(t143519, NM(488), SITE(86406), t143520, uint32_t(5)); }); });
(void)({ const Value t143524 = P15_62391; ({ const Value t143525[] = {listed({listed({Value((a2_62393 - 0.8)), Value(10.4)}), listed({Value((a2_62393 + 2.0)), Value(16.0)}), listed({Value(((a2_62393 + w_62394) - 2.0)), Value(16.0)}), listed({Value(((a2_62393 + w_62394) + 0.8)), Value(10.4)})}), ({ const Value t143526 = T6_62387; ({ const Value t143527[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143526, NM(484), SITE(86407), t143527, uint32_t(1)); }); })}; invoke(t143524, NM(487), SITE(86408), t143525, uint32_t(2)); }); });
}
} }
(void)({ Value t143531 = get(K2_62385, NM(186), SITE(86410)); ({ const Value t143530 = ({ const Value t143528 = T6_62387; ({ const Value t143529[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143528, NM(484), SITE(86409), t143529, uint32_t(1)); }); }); set(t143531, NM(27), t143530, SITE(86411)); t143530; }); });
(void)({ const Value t143532 = get(K2_62385, NM(186), SITE(86412)); invoke(t143532, NM(119), SITE(86413), nullptr, uint32_t(0)); });
(void)({ const Value t143533 = get(K2_62385, NM(186), SITE(86414)); ({ const Value t143534[] = {({ const Value t143535 = P15_62391; ({ const Value t143536[] = {Value(30.0)}; invoke(t143535, NM(481), SITE(86415), t143536, uint32_t(1)); }); }), ({ const Value t143537 = P15_62391; ({ const Value t143538[] = {Value(9.6)}; invoke(t143537, NM(485), SITE(86416), t143538, uint32_t(1)); }); }), Value((3.6 * m3_62389)), Value(0.0), Value(G.TAU10_1097)}; invoke(t143533, NM(275), SITE(86417), t143534, uint32_t(5)); }); });
(void)({ const Value t143539 = get(K2_62385, NM(186), SITE(86418)); invoke(t143539, NM(204), SITE(86419), nullptr, uint32_t(0)); });
if (less(get(get(K2_62385, NM(207), SITE(86420)), NM(65), SITE(86421)), Value(0.01), 1)) {
{
(void)({ Value t143543 = get(K2_62385, NM(186), SITE(86423)); ({ const Value t143542 = ({ const Value t143540 = T6_62387; ({ const Value t143541[] = {Value(0.9)}; invoke(t143540, NM(66), SITE(86422), t143541, uint32_t(1)); }); }); set(t143543, NM(27), t143542, SITE(86424)); t143542; }); });
for (Walk t143544(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143544.next();) { Value a2_62395 = t143544.now();
(void)({ const Value t143545 = get(K2_62385, NM(186), SITE(86425)); ({ const Value t143546[] = {({ const Value t143547 = P15_62391; ({ const Value t143548[] = {a2_62395}; invoke(t143547, NM(481), SITE(86426), t143548, uint32_t(1)); }); }), ({ const Value t143549 = P15_62391; ({ const Value t143550[] = {Value(9.4)}; invoke(t143549, NM(485), SITE(86427), t143550, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143545, NM(46), SITE(86428), t143546, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rib 40566
Value f9599(Value X_62940, Value col_62941, double w_62942, Value cut3_62924, double N8_62926, Value H7_62914, Value c2_62909, double z0_62912, Value B14_62911, Value K2_62905) { Globals& G = *now_; 
{ double a2_62943 = 0.0;
for (; (a2_62943 < 3.0); (a2_62943 = (a2_62943 + 1.0))) {
{
Value u0_62944 = element(cut3_62924, a2_62943); Value u1_62945 = element(cut3_62924, (a2_62943 + 1.0)); double rise_62946 = ((a2_62943 == 1.0) ? 15.0 : 11.0); Value up6_62947 = Value(array()); Value lo_62948 = Value(array()); Value bars7_62949 = Value(array());
{ double e_62950 = 0.0;
for (; (e_62950 <= N8_62926); (e_62950 = (e_62950 + 1.0))) {
{
double v_62951 = (e_62950 / N8_62926); Value z_62952 = f9598(({ const Value t144873[] = {u0_62944, u1_62945, Value(v_62951)}; call(G.mix3_265, undefined, t144873, uint32_t(3)); }), z0_62912, B14_62911); double h4_62953 = (((4.0 * v_62951) * (1.0 - v_62951)) * rise_62946);
(void)({ const Value t144874 = up6_62947; ({ const Value t144875[] = {f9595(X_62940, add(add(H7_62914, Value(h4_62953)), Value(1.6)), z_62952, K2_62905)}; invoke(t144874, NM(2), SITE(87253), t144875, uint32_t(1)); }); });
(void)({ const Value t144876 = lo_62948; ({ const Value t144877[] = {f9595(X_62940, Value((num(add(H7_62914, Value((h4_62953 * 0.9)))) - 0.2)), z_62952, K2_62905)}; invoke(t144876, NM(2), SITE(87254), t144877, uint32_t(1)); }); });
if (truthy(({ const double t144878 = e_62950; !truthy(t144878) ? Value(t144878) : Value((e_62950 < N8_62926)); }))) {
(void)({ const Value t144879 = bars7_62949; ({ const Value t144880[] = {listed({f9595(X_62940, H7_62914, z_62952, K2_62905), f9595(X_62940, add(H7_62914, Value(h4_62953)), z_62952, K2_62905)})}; invoke(t144879, NM(2), SITE(87255), t144880, uint32_t(1)); }); });
}
}
} }
(void)f9596(({ Arr* t144881 = array(2); spread(t144881, up6_62947); spread(t144881, ({ const Value t144882 = lo_62948; invoke(t144882, NM(59), SITE(87256), nullptr, uint32_t(0)); })); Value{t144881}; }), col_62941, undefined, c2_62909, K2_62905);
(void)({ const Value t144883 = c2_62909; invoke(t144883, NM(119), SITE(87257), nullptr, uint32_t(0)); });
for (Walk t144884(bars7_62949); t144884.next();) { const Value t144885 = listOf(t144884.now()); Value s2_62954 = element(t144885, 0.0); Value t_62955 = element(t144885, 1.0);
{
(void)({ const Value t144886 = c2_62909; ({ Arr* t144887 = array(1); spread(t144887, s2_62954); const Value t144887r = invoke(t144886, NM(326), SITE(87258), t144887->a, uint32_t(t144887->n)); keep(t144887); t144887r; }); });
(void)({ const Value t144888 = c2_62909; ({ Arr* t144889 = array(1); spread(t144889, t_62955); const Value t144889r = invoke(t144888, NM(276), SITE(87259), t144889->a, uint32_t(t144889->n)); keep(t144889); t144889r; }); });
}
}
(void)({ const Value t144890 = col_62941; set(c2_62909, NM(289), t144890, SITE(87260)); t144890; });
(void)({ const double t144891 = w_62942; set(c2_62909, NM(290), Value(t144891), SITE(87261)); t144891; });
(void)({ const Value t144892 = c2_62909; invoke(t144892, NM(291), SITE(87262), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// on14 41558
Value f9744(Value q2_63520, Value K2_63498, Value L5_63502) { 
return ({ const Value t146387 = K2_63498; ({ const Value t146388[] = {({ const Value t146389 = K2_63498; ({ const Value t146390[] = {({ const Value t146391 = L5_63502; ({ const Value t146392[] = {q2_63520}; invoke(t146391, NM(193), SITE(88182), t146392, uint32_t(1)); }); }), q2_63520, Value((0.9 * num(get(L5_63502, NM(65), SITE(88183)))))}; invoke(t146389, NM(480), SITE(88184), t146390, uint32_t(3)); }); })}; invoke(t146387, NM(479), SITE(88185), t146388, uint32_t(1)); }); });
}
// cows 42611
Value w9831(const Call& c) { (void)c;     Value K2_63984 = c[0]; Value q2_63985 = c[1]; 
(void)({ const Value t147476 = K2_63984; ({ const Value t147477[] = {q2_63985, TX(11680), made(SHAPE(1537), {Value(true), listed({listed({TX(11681), null}), listed({TX(11682), null}), listed({TX(11683), null}), listed({TX(11684), TX(11685)}), listed({TX(11686), TX(11685)}), listed({TX(11687), null})})})}; invoke(t147476, NM(1579), SITE(88939), t147477, uint32_t(3)); }); });
return undefined;
}
// function 45330
Value w10021(const Call& c) { (void)c;   const Value k_65459 = c.fn->held_()[0];  Value R6_65463 = c[0]; 
return Value((truthy(element(R6_65463, k_65459)) ? 1.0 : 0.0));
}
// lookOf2 45447
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value w_65490 = c[0]; Value X_65491 = c[1]; Value i_65492 = c[2]; 
Value c2_65493 = ({ const Value t151971 = w_65490; ({ const Value t151972[] = {X_65491}; invoke(t151971, NM(455), SITE(91874), t151972, uint32_t(1)); }); }); Value own9_65494 = ({ Value t151973 = G.LOOK_1350; element(t151973, get(c2_65493, NM(199), SITE(91875))); });
if (truthy(own9_65494)) {
return own9_65494;
}
Value q2_65495 = get(({ const Value t151977 = ({ const Value t151974 = w_65490; ({ const Value t151975[] = {(less(X_65491, Value((num(({ Value t151976 = get(c2_65493, NM(461), SITE(91878)); add(t151976, get(c2_65493, NM(101), SITE(91879))); })) / 2.0)), 0) ? Value((num(get(c2_65493, NM(461), SITE(91876))) - 1.0)) : add(get(c2_65493, NM(101), SITE(91877)), Value(1.0)))}; invoke(t151974, NM(455), SITE(91880), t151975, uint32_t(1)); }); }); truthy(t151977) ? t151977 : Value(object()); }), NM(199), SITE(91881));
return (less(({ const Value t151979[] = {get(w_65490, NM(516), SITE(91882)), Value(1730.0), i_65492}; call(G.hash_268, undefined, t151979, uint32_t(3)); }), Value(0.3), 0) ? TX(585) : ({ const Value t151978 = element(G.LOOK_1350, q2_65495); truthy(t151978) ? t151978 : TX(585); }));
}
// wolves 47028
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66068 = c[0]; Value q2_66069 = c[1]; Value T6_66070 = c[2]; 
Value up6_66071 = ({ const Value t153471 = get(K2_66068, NM(207), SITE(92863)); ({ const Value t153472[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153471, NM(220), SITE(92864), t153472, uint32_t(4)); }); });
if (less(up6_66071, Value(0.02), 0)) {
return undefined;
}
Value g_66072 = ({ const Value t153473[] = {K2_66068, Value(90.0), Value(1.7), Value((num(({ const Value t153474 = T6_66070; ({ const Value t153475[] = {Value(1.0)}; invoke(t153474, NM(61), SITE(92865), t153475, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153473, uint32_t(4)); });
(void)({ const Value t153476 = g_66072; const Value t153478 = get(t153476, NM(7), SITE(92866)); const Value t153479 = add(t153478, Value(((1.0 - num(up6_66071)) * 260.0))); set(t153476, NM(7), t153479, SITE(92867)); t153479; });
{ double e_66073 = 0.0;
for (; (e_66073 < 3.0); (e_66073 = (e_66073 + 1.0))) {
(void)({ const Value t153481 = K2_66068; ({ const Value t153482[] = {TX(970), Value(({ Value t153485 = ({ Value t153483 = get(q2_66069, NM(103), SITE(92868)); add(t153483, get(g_66072, NM(7), SITE(92869))); }); (num(t153485) - (({ Value t153484 = get(g_66072, NM(370), SITE(92870)); (num(t153484) * e_66073); }) * 3.4)); })), get(q2_66069, NM(522), SITE(92871)), made(SHAPE(1594), {get(g_66072, NM(370), SITE(92872)), Value(({ double t153486 = (num(get(g_66072, NM(762), SITE(92873))) * 3.0); (t153486 + e_66073); })), ({ Value t153487 = listed({TX(11785), TX(11786), TX(11787)}); element(t153487, e_66073); }), Value(1.35), Value(0.0)})}; invoke(t153481, NM(1161), SITE(92874), t153482, uint32_t(4)); }); });
} }
return undefined;
}
// clock2 48274
Value w10179(const Call& c) { (void)c;     Value start3_66180 = c[0]; Value rate_66181 = c[1]; Value seconds_66182 = c[2]; 
return add(start3_66180, Value(((num(seconds_66182) * num(rate_66181)) / 3600.0)));
}
// noiseAt 48513
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value w_66227 = c[0]; Value X_66228 = c[1]; 
return Value(((less(({ const Value t153725[] = {get(w_66227, NM(516), SITE(93001)), Value(4811.0), Value((num(X_66228) / 260.0))}; call(G.noise_269, undefined, t153725, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t153729 = get(w_66227, NM(654), SITE(93002)); !truthy(t153729) ? t153729 : Value((std::fabs(num(({ const Value t153728 = get(({ const Value t153726 = w_66227; ({ const Value t153727[] = {X_66228, Value(12.0)}; invoke(t153726, NM(81), SITE(93003), t153727, uint32_t(2)); }); }), NM(722), SITE(93004)); truthy(t153728) ? t153728 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// function 49627
Value w10307(const Call& c) { (void)c;   const double a2_66757 = num(c.fn->held_()[0]); const double b_66758 = num(c.fn->held_()[1]);  Value r4_66759 = c[0]; 
return Value((less(Value(a2_66757), add(element(r4_66759, 0.0), Value(5.0)), 1) && (b_66758 < (num(element(r4_66759, 1.0)) - 5.0))));
}
// beside2 52285
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value d_67666 = c[0]; 
return Value((1.0 - num(({ const Value t156661[] = {({ const Value t156662[] = {d_67666}; call(G.abs_1735, undefined, t156662, uint32_t(1)); }), Value((num(get(G.STOP_1423, NM(123), SITE(95294))) - 14.0)), add(get(G.STOP_1423, NM(123), SITE(95295)), Value(32.0))}; call(G.ease_267, undefined, t156661, uint32_t(3)); }))));
}
// where 53154
Value w10621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68031 = c[0]; Value b_68032 = c[1]; Value n3_68033 = c[2]; Value t_68034 = c[3]; Value rear2_68035 = c[4]; 
Value T6_68036 = get(self, NM(807), SITE(96270)); double cab3_68037 = (-(num(({ const Value t157579 = get(T6_68036, NM(4), SITE(96271)); ({ const Value t157580[] = {get(o_68031, NM(103), SITE(96272)), get(o_68031, NM(81), SITE(96273)), get(o_68031, NM(370), SITE(96274))}; invoke(t157579, NM(522), SITE(96275), t157580, uint32_t(3)); }); })) - 30.0)); double to2_68038 = (({ Value t157583 = get(o_68031, NM(428), SITE(96281)); equal(t157583, ({ 0.0; undefined; })); }) ? cab3_68037 : (-(num(({ const Value t157581 = get(T6_68036, NM(4), SITE(96276)); ({ const Value t157582[] = {get(o_68031, NM(103), SITE(96277)), get(o_68031, NM(428), SITE(96278)), get(o_68031, NM(370), SITE(96279))}; invoke(t157581, NM(522), SITE(96280), t157582, uint32_t(3)); }); })) - 30.0))); double rate_68039 = ({ double t157589 = G.LANE3_1794; (t157589 * ((({ Value t157587 = get(o_68031, NM(2222), SITE(96286)); !equal(t157587, ({ 0.0; undefined; })); }) || ({ Value t157588 = get(o_68031, NM(3010), SITE(96287)); !equal(t157588, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t157584 = get(get(T6_68036, NM(1520), SITE(96282)), NM(863), SITE(96283)); ({ const Value t157585[] = {o_68031}; invoke(t157584, NM(1723), SITE(96284), t157585, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t157586 = get(o_68031, NM(803), SITE(96285)); truthy(t157586) ? t157586 : Value(0.0); })))))); }); double way4_68040 = (truthy(n3_68033) ? (num(get(b_68032, NM(140), SITE(96288))) * 1.5) : (num(get(b_68032, NM(140), SITE(96289))) * 0.8)); double off3_68041 = ({ double t157592 = (num(get(b_68032, NM(8), SITE(96290))) - cab3_68037); (t157592 - (truthy(rear2_68035) ? ({ double t157591 = ({ double t157590 = std::tan(num(get(b_68032, NM(60), SITE(96291)))); (t157590 * num(get(b_68032, NM(140), SITE(96292)))); }); (t157591 * num(get(o_68031, NM(370), SITE(96293)))); }) : 0.0)); });
return ({ Value t157594 = add(Value(cab3_68037), ({ const Value t157593[] = {Value((to2_68038 - cab3_68037)), Value(((-rate_68039) * num(t_68034))), Value((rate_68039 * num(t_68034)))}; call(G.clamp4_264, undefined, t157593, uint32_t(3)); })); add(t157594, Value((off3_68041 * std::exp((((-num(get(o_68031, NM(296), SITE(96294)))) * num(t_68034)) / Jmax(1.0, way4_68040)))))); });
}
// function 53177
Value w10623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_68051 = c.fn->held_()[0]; const double u_68053 = num(c.fn->held_()[1]); const Value t_68042 = c.fn->held_()[2]; const Value o_68052 = c.fn->held_()[3]; Box* lo_68049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_68045 = num(c.fn->held_()[5]); Box* hi_68050 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_68054 = c[0]; Value n3_68055 = c[1]; 
double d_68056 = ({ Value t157625 = get(b_68054, NM(103), SITE(96328)); (num(t157625) - num(get(me_68051, NM(103), SITE(96329)))); }); Value L5_68057 = add(({ Value t157626 = get(b_68054, NM(140), SITE(96330)); add(t157626, get(me_68051, NM(140), SITE(96331))); }), Value(0.5));
if ((less(Value(d_68056), add(L5_68057, Value((Jmax(0.0, u_68053) * num(t_68042)))), 1) || (d_68056 < ({ double t157627 = (-num(L5_68057)); (t157627 + (Jmin(0.0, u_68053) * num(t_68042))); })))) {
return undefined;
}
Value y_68058 = ({ const Value t157628 = self; ({ const Value t157629[] = {o_68052, b_68054, n3_68055, ((u_68053 > 0.5) ? ({ const Value t157630[] = {Value(((d_68056 - num(L5_68057)) / u_68053)), Value(0.0), t_68042}; call(G.clamp4_264, undefined, t157630, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t157628, NM(2237), SITE(96332), t157629, uint32_t(5)); }); });
if (less(y_68058, Value((num(get(me_68051, NM(8), SITE(96333))) - 0.9)), 0)) {
(void)(lo_68049->v = Value(({ Value t157631 = lo_68049->v; Jmax(num(t157631), num(add(add(add(y_68058, get(b_68054, NM(4), SITE(96334))), Value(w_68045)), Value(0.06)))); })));
} else {
if (less(y_68058, add(get(me_68051, NM(8), SITE(96335)), Value(0.9)), 1)) {
(void)(hi_68050->v = Value(({ Value t157632 = hi_68050->v; Jmin(num(t157632), (((num(y_68058) - num(get(b_68054, NM(4), SITE(96336)))) - w_68045) - 0.06)); })));
}
}
return undefined;
}
// rate 53305
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68118 = c[0]; 
return Value(({ double t157800 = ({ double t157798 = (1.25 * num(get(self, NM(183), SITE(96512)))); (t157798 * (truthy(get(o_68118, NM(850), SITE(96513))) ? 0.78 : 1.0)); }); Jmin(t157800, num(({ const Value t157799[] = {o_68118}; call(G.slide_1809, undefined, t157799, uint32_t(1)); }))); }));
}
// edge 53450
Value w10651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68232 = c[0]; Value side8_68233 = c[1]; 
Value T6_68234 = get(self, NM(807), SITE(96668)); Value h4_68235 = ({ const Value t157992[] = {o_68232}; call(G.halfOf_1802, undefined, t157992, uint32_t(1)); });
double free4_68236 = 9.0;
{ double k_68238 = 0.0;
for (; (k_68238 < 5.0); (k_68238 = (k_68238 + 1.0))) {
(void)(free4_68236 = ({ double t157999 = free4_68236; Jmin(t157999, num((truthy(get(T6_68234, NM(518), SITE(96674))) ? ({ const Value t157994 = get(T6_68234, NM(518), SITE(96669)); ({ const Value t157995[] = {({ Value t157998 = get(o_68232, NM(103), SITE(96670)); add(t157998, Value((({ double t157997 = ({ double t157996 = k_68238; (t157996 * num(get(o_68232, NM(296), SITE(96671)))); }); (t157997 * num(get(o_68232, NM(370), SITE(96672)))); }) * 0.7))); }), side8_68233}; invoke(t157994, NM(1415), SITE(96673), t157995, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_68237 = ({ const Value t158000 = get(T6_68234, NM(4), SITE(96675)); ({ const Value t158001[] = {get(o_68232, NM(103), SITE(96676))}; invoke(t158000, NM(661), SITE(96677), t158001, uint32_t(1)); }); });
return (less(side8_68233, Value(0.0), 1) ? add(Value(({ Value t158003 = ({ const Value t158002[] = {q2_68237}; call(G.nearOf_298, undefined, t158002, uint32_t(1)); }); (num(t158003) - free4_68236); })), h4_68235) : Value((num(({ Value t158005 = ({ const Value t158004[] = {q2_68237}; call(G.farOf_299, undefined, t158004, uint32_t(1)); }); add(t158005, Value(free4_68236)); })) - num(h4_68235))));
}
// ask 54858
Value w10755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68928 = c[0]; 
Value T6_68929 = get(self, NM(807), SITE(98799)); Value E2_68930 = add(({ Value t160103 = ({ Value t160102 = get(T6_68929, NM(103), SITE(98800)); add(t160102, Value((num(get(T6_68929, NM(85), SITE(98801))) / 2.0))); }); add(t160103, get(o_68928, NM(85), SITE(98802))); }), Value(8.0));
if (truthy(({ const Value t160108 = get(o_68928, NM(2428), SITE(98803)); !truthy(t160108) ? t160108 : Value(({ Value t160107 = get(T6_68929, NM(507), SITE(98804)); less(t160107, add(({ Value t160105; t160105 = ({ const Value t160106 = get(get(o_68928, NM(2428), SITE(98805)), NM(3068), SITE(98806)); if (t160106.none()) goto L160104; get(t160106, NM(1091), SITE(98807)); }); L160104: t160105; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68931 = null;
for (Walk t160109(get(T6_68929, NM(117), SITE(98808))); t160109.next();) { Value q2_68932 = t160109.now();
if ((((((((less(get(q2_68932, NM(370), SITE(98809)), Value(0.0), 0) && !truthy(get(q2_68932, NM(757), SITE(98810)))) && !truthy(get(q2_68932, NM(838), SITE(98811)))) && ({ Value t160110 = get(q2_68932, NM(3010), SITE(98812)); equal(t160110, ({ 0.0; undefined; })); })) && ({ Value t160111 = get(o_68928, NM(3079), SITE(98813)); less(t160111, Value((less(get(q2_68932, NM(296), SITE(98814)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t160114 = (({ Value t160112 = get(q2_68932, NM(103), SITE(98815)); (num(t160112) - (num(get(q2_68932, NM(85), SITE(98816))) / 2.0)); }) - num(E2_68930)); (t160114 > ((({ Value t160113 = get(q2_68932, NM(296), SITE(98817)); (num(t160113) * num(get(q2_68932, NM(296), SITE(98818)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68932, NM(103), SITE(98819))) - num(E2_68930)) < 160.0)) && (!truthy(x_68931) || ({ Value t160115 = get(q2_68932, NM(103), SITE(98820)); less(t160115, get(x_68931, NM(103), SITE(98821)), 0); })))) {
(void)(x_68931 = q2_68932);
}
}
if (truthy(({ const bool t160116 = !truthy(x_68931); t160116 ? Value(t160116) : lengthOf(get(T6_68929, NM(3086), SITE(98822)), SITE(98823)); }))) {
return undefined;
}
(void)({ const Value t160117 = x_68931; set(o_68928, NM(2428), t160117, SITE(98824)); t160117; });
(void)({ Value t160120 = x_68931; ({ const Value t160119 = made(SHAPE(1673), {E2_68930, ({ Value t160118 = add(get(T6_68929, NM(507), SITE(98825)), Value(16.0)); add(t160118, Value((num(get(x_68931, NM(296), SITE(98826))) * 0.5))); }), o_68928}); set(t160120, NM(3068), t160119, SITE(98827)); t160119; }); });
(void)({ const double t160121 = 0.8; set(x_68931, NM(66), Value(t160121), SITE(98828)); t160121; });
return undefined;
}
// look 55262
Value w10799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69094 = c[0]; Value at19_69095 = c[1]; Value r4_69096 = c[2]; 
(void)({ const double t160617 = ({ const double t160616 = G.FAR2_1860; set(r4_69096, NM(158), Value(t160616), SITE(99322)); t160616; }); set(r4_69096, NM(149), Value(t160617), SITE(99323)); t160617; });
(void)({ const double t160619 = ({ const double t160618 = 0.0; set(r4_69096, NM(3096), Value(t160618), SITE(99324)); t160618; }); set(r4_69096, NM(3090), Value(t160619), SITE(99325)); t160619; });
(void)({ const double t160620 = G.FAR2_1860; set(r4_69096, NM(1077), Value(t160620), SITE(99326)); t160620; });
(void)({ const Value t160621 = null; set(r4_69096, NM(425), t160621, SITE(99327)); t160621; });
for (Walk t160622(get(self, NM(117), SITE(99328))); t160622.next();) { Value q2_69097 = t160622.now();
{
if (truthy(({ const Value t160635 = ({ const Value t160626 = ({ const bool t160624 = (equal(q2_69097, o_69094) || ({ Value t160623 = get(q2_69097, NM(370), SITE(99329)); !equal(t160623, get(o_69094, NM(370), SITE(99330))); })); t160624 ? Value(t160624) : get(q2_69097, NM(757), SITE(99331)); }); truthy(t160626) ? t160626 : ({ const Value t160625 = get(o_69094, NM(15), SITE(99332)); !truthy(t160625) ? t160625 : Value(equal(get(q2_69097, NM(152), SITE(99333)), TX(2166))); }); }); truthy(t160635) ? t160635 : Value(((({ double t160633 = std::fabs((num(((less(get(q2_69097, NM(370), SITE(99335)), Value(0.0), 1) && less(get(q2_69097, NM(81), SITE(99336)), Value(0.0), 0)) ? Value(0.0) : get(q2_69097, NM(81), SITE(99334)))) - num(at19_69095))); (t160633 > (truthy(get(o_69094, NM(1015), SITE(99338))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t160632 = (num(add(({ Value t160629 = ({ const Value t160627[] = {o_69094}; call(G.halfOf_1802, undefined, t160627, uint32_t(1)); }); add(t160629, ({ const Value t160628[] = {q2_69097}; call(G.halfOf_1802, undefined, t160628, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t160632), ({ const Value t160630 = self; ({ const Value t160631[] = {q2_69097}; invoke(t160630, NM(2449), SITE(99337), t160631, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_69097, NM(370), SITE(99340)), Value(0.0), 1) && less(get(q2_69097, NM(428), SITE(99341)), Value(0.0), 0)) ? Value(0.0) : get(q2_69097, NM(428), SITE(99339)))) - num(at19_69095))) > 0.3)) && !(((less(at19_69095, Value((-0.6)), 0) && ({ Value t160634 = get(o_69094, NM(3010), SITE(99342)); !equal(t160634, ({ 0.0; undefined; })); })) && less(get(q2_69097, NM(370), SITE(99343)), Value(0.0), 1)) && (std::fabs((num(get(q2_69097, NM(81), SITE(99344))) - num(at19_69095))) < 0.55)))); }))) {
continue;
}
double d_69098 = ({ double t160637 = ({ Value t160636 = get(q2_69097, NM(103), SITE(99345)); (num(t160636) - num(get(o_69094, NM(103), SITE(99346)))); }); (t160637 * num(get(o_69094, NM(370), SITE(99347)))); }); double g_69099 = (std::fabs(d_69098) - (num(({ Value t160638 = get(q2_69097, NM(85), SITE(99348)); add(t160638, get(o_69094, NM(85), SITE(99349))); })) / 2.0));
if (((d_69098 > 0.0) || ((d_69098 == 0.0) && ({ Value t160639 = get(q2_69097, NM(80), SITE(99350)); less(t160639, get(o_69094, NM(80), SITE(99351)), 1); })))) {
{
if (less(Value(g_69099), get(r4_69096, NM(149), SITE(99352)), 0)) {
{
(void)({ const double t160640 = g_69099; set(r4_69096, NM(149), Value(t160640), SITE(99353)); t160640; });
(void)({ const Value t160641 = get(q2_69097, NM(296), SITE(99354)); set(r4_69096, NM(3090), t160641, SITE(99355)); t160641; });
(void)({ const Value t160642 = q2_69097; set(r4_69096, NM(425), t160642, SITE(99356)); t160642; });
}
}
}
} else {
if (less(Value(g_69099), get(r4_69096, NM(158), SITE(99357)), 0)) {
{
(void)({ const double t160643 = g_69099; set(r4_69096, NM(158), Value(t160643), SITE(99358)); t160643; });
(void)({ const Value t160644 = get(q2_69097, NM(296), SITE(99359)); set(r4_69096, NM(3096), t160644, SITE(99360)); t160644; });
}
}
}
}
}
if ((less(get(o_69094, NM(370), SITE(99361)), Value(0.0), 1) && (!equal(get(self, NM(3046), SITE(99362)), null) || less(get(get(self, NM(3036), SITE(99363)), NM(12), SITE(99364)), Value((-50.0)), 1)))) {
{
double d_69100 = ({ Value t160645 = get(self, NM(103), SITE(99365)); (num(t160645) - num(get(o_69094, NM(103), SITE(99366)))); }); double g_69101 = (std::fabs(d_69100) - (num(({ Value t160646 = get(self, NM(85), SITE(99367)); add(t160646, get(o_69094, NM(85), SITE(99368))); })) / 2.0));
if (truthy(({ const bool t160648 = (d_69100 > 0.0); !t160648 ? Value(t160648) : ({ const Value t160647 = get(get(self, NM(3036), SITE(99369)), NM(1163), SITE(99370)); truthy(t160647) ? t160647 : get(o_69094, NM(3009), SITE(99371)); }); }))) {
{
if ((((((g_69101 > (-1.0)) || (std::fabs((num(at19_69095) - num(get(o_69094, NM(81), SITE(99372))))) > 0.5)) && less(get(get(self, NM(3036), SITE(99373)), NM(12), SITE(99374)), Value((-50.0)), 1)) && (!truthy(({ const Value t160649 = get(self, NM(3036), SITE(99375)); ({ const Value t160650[] = {o_69094, at19_69095, Value(g_69101)}; invoke(t160649, NM(478), SITE(99376), t160650, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(99377)), Value(0.3), 1) && less(get(self, NM(809), SITE(99378)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t160651 = self; ({ const Value t160652[] = {get(self, NM(809), SITE(99379))}; invoke(t160651, NM(159), SITE(99380), t160652, uint32_t(1)); }); })) - num(at19_69095))) < 0.3)))) && less(Value(g_69101), get(r4_69096, NM(149), SITE(99381)), 0))) {
{
(void)({ const double t160653 = g_69101; set(r4_69096, NM(149), Value(t160653), SITE(99382)); t160653; });
(void)({ const double t160654 = Jmax(0.0, num(get(self, NM(296), SITE(99383)))); set(r4_69096, NM(3090), Value(t160654), SITE(99384)); t160654; });
(void)({ const Value t160655 = self; set(r4_69096, NM(425), t160655, SITE(99385)); t160655; });
}
}
return r4_69096;
}
}
if (equal(get(self, NM(3046), SITE(99386)), null)) {
return r4_69096;
}
if (truthy(({ const Value t160658 = get(self, NM(1721), SITE(99387)); !truthy(t160658) ? t160658 : Value(((g_69101 < 3.0) || (((d_69100 > 0.0) && ({ Value t160656 = get(o_69094, NM(296), SITE(99388)); less(t160656, get(self, NM(296), SITE(99389)), 1); })) && ((g_69101 / ({ Value t160657 = get(o_69094, NM(296), SITE(99390)); (num(t160657) - num(get(self, NM(296), SITE(99391)))); })) < 3.0)))); }))) {
return r4_69096;
}
double me_69102 = Jmax(0.0, num(({ const Value t160659 = self; ({ const Value t160660[] = {get(self, NM(143), SITE(99392))}; invoke(t160659, NM(159), SITE(99393), t160660, uint32_t(1)); }); })));
bool here3_69103 = (({ double t160664 = std::fabs((me_69102 - num(at19_69095))); less(Value(t160664), ((less(get(self, NM(296), SITE(99396)), Value((-0.3)), 0) && ({ Value t160663 = get(o_69094, NM(3010), SITE(99397)); !equal(t160663, ({ 0.0; undefined; })); })) ? ({ const Value t160661 = self; ({ const Value t160662[] = {o_69094}; invoke(t160661, NM(1447), SITE(99394), t160662, uint32_t(1)); }); }) : Value((truthy(get(o_69094, NM(1015), SITE(99395))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t160665 = self; ({ const Value t160666[] = {get(self, NM(809), SITE(99398))}; invoke(t160665, NM(159), SITE(99399), t160666, uint32_t(1)); }); })) - num(at19_69095))) < 0.3));
if ((((!here3_69103 && less(at19_69095, Value(0.5), 1)) && less(get(self, NM(1322), SITE(99400)), Value(9.0), 0)) && (d_69100 > 0.0))) {
{
double t_69104 = (({ Value t160670 = get(o_69094, NM(296), SITE(99405)); less(t160670, add(get(self, NM(296), SITE(99406)), Value(0.3)), 1); }) ? ({ double t160669 = ((d_69100 + (num(({ Value t160667 = get(self, NM(85), SITE(99401)); add(t160667, get(o_69094, NM(85), SITE(99402))); })) / 2.0)) + 6.0); (t160669 / ({ Value t160668 = get(o_69094, NM(296), SITE(99403)); (num(t160668) - num(get(self, NM(296), SITE(99404)))); })); }) : 99.0);
(void)(here3_69103 = (t_69104 > (num(get(self, NM(1322), SITE(99407))) - 0.8)));
}
}
if (here3_69103) {
{
if ((d_69100 > 0.0)) {
{
if (less(Value(g_69101), get(r4_69096, NM(149), SITE(99408)), 0)) {
{
(void)({ const double t160671 = g_69101; set(r4_69096, NM(149), Value(t160671), SITE(99409)); t160671; });
(void)({ const double t160672 = Jmax(0.0, num(get(self, NM(296), SITE(99410)))); set(r4_69096, NM(3090), Value(t160672), SITE(99411)); t160672; });
(void)({ const Value t160673 = self; set(r4_69096, NM(425), t160673, SITE(99412)); t160673; });
}
}
}
} else {
{
(void)({ const double t160674 = g_69101; set(r4_69096, NM(1077), Value(t160674), SITE(99413)); t160674; });
if (less(Value(g_69101), get(r4_69096, NM(158), SITE(99414)), 0)) {
{
(void)({ const double t160675 = g_69101; set(r4_69096, NM(158), Value(t160675), SITE(99415)); t160675; });
(void)({ const double t160676 = Jmax(0.0, num(get(self, NM(296), SITE(99416)))); set(r4_69096, NM(3096), Value(t160676), SITE(99417)); t160676; });
}
}
}
}
}
}
}
}
return r4_69096;
}
// tires 55612
Value w10829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69253 = c[0]; Value s2_69254 = c[1]; Value v_69255 = c[2]; Value here3_69256 = c[3]; 
bool T6_69257 = !!truthy(get(here3_69256, NM(695), SITE(99957))); Value W9_69258 = get(self, NM(1642), SITE(99958)); bool gate3_69259 = !equal(Value(T6_69257), get(self, NM(1197), SITE(99959)));
(void)({ const bool t161114 = T6_69257; set(self, NM(1197), Value(t161114), SITE(99960)); t161114; });
if ((((equal(get(self, NM(1931), SITE(99961)), Value(1.0)) && !truthy(W9_69258)) && less(get(self, NM(143), SITE(99962)), Value((-0.3)), 1)) && !less(get(self, NM(3108), SITE(99963)), Value((-0.4)), 0))) {
{
if (less(({ const Value t161116 = add(({ const Value t161115 = get(self, NM(441), SITE(99964)); truthy(t161115) ? t161115 : Value(0.0); }), dt_69253); set(self, NM(441), t161116, SITE(99965)); t161116; }), Value(1.5), 1)) {
(void)({ const double t161117 = 0.0; set(self, NM(1931), Value(t161117), SITE(99966)); t161117; });
}
}
} else {
(void)({ const double t161118 = 0.0; set(self, NM(441), Value(t161118), SITE(99967)); t161118; });
}
if (!truthy(W9_69258)) {
return undefined;
}
Value a2_69260 = ({ const Value t161119 = self; invoke(t161119, NM(3106), SITE(99968), nullptr, uint32_t(0)); }); double d_69261 = ({ Value t161122 = ({ const Value t161120 = self; ({ const Value t161121[] = {get(W9_69258, NM(60), SITE(99969))}; invoke(t161120, NM(3109), SITE(99970), t161121, uint32_t(1)); }); }); (num(t161122) - num(get(self, NM(143), SITE(99971)))); });
if (((std::fabs(d_69261) < 0.3) && ((num(get(self, NM(1592), SITE(99972))) * d_69261) > (-0.02)))) {
{
(void)({ const Value t161123 = null; set(self, NM(1642), t161123, SITE(99973)); t161123; });
return undefined;
}
}
if ((!equal(a2_69260, get(W9_69258, NM(60), SITE(99974))) || gate3_69259)) {
return ({ const Value t161124 = self; invoke(t161124, NM(3104), SITE(99975), nullptr, uint32_t(0)); });
}
(void)({ const Value t161126 = add(({ const Value t161125 = get(W9_69258, NM(292), SITE(99976)); truthy(t161125) ? t161125 : Value(0.0); }), dt_69253); set(W9_69258, NM(292), t161126, SITE(99977)); t161126; });
if (((((num(get(self, NM(1592), SITE(99978))) * Jsign(d_69261)) > 0.12) && ((({ Value t161127 = get(self, NM(143), SITE(99979)); (num(t161127) - num(get(W9_69258, NM(123), SITE(99980)))); }) * Jsign(d_69261)) > (-0.05))) && less(get(W9_69258, NM(292), SITE(99981)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t161128 = W9_69258; const Value t161130 = get(t161128, NM(174), SITE(99982)); const Value t161131 = add(t161130, dt_69253); set(t161128, NM(174), t161131, SITE(99983)); t161131; });
if ((less(get(W9_69258, NM(174), SITE(99984)), Value(1.5), 1) && (less(get(W9_69258, NM(174), SITE(99985)), Value(2.0), 1) || !truthy(({ const Value t161132 = get(self, NM(117), SITE(99986)); ({ const Value t161133[] = {Value(function(w10830, "", 1, {s2_69254, v_69255, self}, 2))}; invoke(t161132, NM(73), SITE(99987), t161133, uint32_t(1)); }); }))))) {
(void)({ const Value t161134 = self; invoke(t161134, NM(3104), SITE(99988), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 56974
Value w10893(const Call& c) { (void)c;   const double x_69652 = num(c.fn->held_()[0]);  Value t_69671 = c[0]; 
return Value((less(Value(x_69652), get(t_69671, NM(103), SITE(101733)), 1) && less(Value(x_69652), get(t_69671, NM(101), SITE(101734)), 0)));
}
// function 57348
Value w10967(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_70104 = c[0]; Value u_70105 = c[1]; 
return (less(u_70105, Value(0.6), 0) ? Value(0.0) : ({ const Value t163336 = ({ const Value t163334 = self; ({ const Value t163335[] = {X_70104, Value((-1.0)), Value(0.0)}; invoke(t163334, NM(753), SITE(102013), t163335, uint32_t(3)); }); }); !t163336.none() ? t163336 : Value(0.0); }));
}
// up 57559
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value t_70264 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t163614[] = {Value((num(t_70264) * 20.0))}; call(G.sin4_1932, undefined, t163614, uint32_t(1)); })))))});
}
// juggle 57611
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value t_70301 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t163667[] = {Value((num(t_70301) * 9.0))}; call(G.sin4_1932, undefined, t163667, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t163668[] = {Value((num(t_70301) * 9.0))}; call(G.sin4_1932, undefined, t163668, uint32_t(1)); })))))}), Value((-0.3))});
}
// function 61755
Value w11193(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70645 = c.fn->held_()[0]; const Value x12_70647 = c.fn->held_()[1];  Value p_70654 = c[0]; Value q2_70655 = c[1]; 
return Value(({ double t164270 = ({ Value t164268 = ({ Value t164266 = ({ const Value t164264[] = {Value((num(x02_70645) - num(p_70654)))}; call(G.abs6_2073, undefined, t164264, uint32_t(1)); }); add(t164266, ({ const Value t164265[] = {Value((num(x12_70647) - num(p_70654)))}; call(G.abs6_2073, undefined, t164265, uint32_t(1)); })); }); (num(t164268) - num(({ const Value t164267[] = {Value((num(x02_70645) - num(q2_70655)))}; call(G.abs6_2073, undefined, t164267, uint32_t(1)); }))); }); (t164270 - num(({ const Value t164269[] = {Value((num(x12_70647) - num(q2_70655)))}; call(G.abs6_2073, undefined, t164269, uint32_t(1)); }))); }));
}
// function 63963
static Sleeper g11353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71357 = c.fn->held_()[0]; const Value i_71375 = c.fn->held_()[1]; const Value c2_71374 = c.fn->held_()[2]; const Value s2_71359 = c.fn->held_()[3]; const Value scared_71365 = c.fn->held_()[4]; const Value v_71363 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t166762 = S44_71357; ({ const Value t166763[] = {Value((num(i_71375) * 0.25))}; invoke(t166762, NM(859), SITE(104259), t166763, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166764 = c2_71374; ({ const Value t166765[] = {(less(s2_71359, Value(0.0), 1) ? add(element(get(S44_71357, NM(545), SITE(104260)), 1.0), Value(2.0)) : Value((num(element(get(S44_71357, NM(545), SITE(104261)), 0.0)) - 2.0))), get(c2_71374, NM(522), SITE(104262)), made(SHAPE(271), {(truthy(scared_71365) ? Value((num(v_71363) * 3.2)) : v_71363)})}; invoke(t166764, NM(1136), SITE(104263), t166765, uint32_t(3)); }); })});
(void)({ const bool t166766 = true; set(c2_71374, NM(1144), Value(t166766), SITE(104264)); t166766; });
co_return undefined;
}
Value w11353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 66679
Value w11399(const Call& c) { (void)c;     Value S44_71491 = c[0]; Value g_71492 = c[1]; 
return listed({Value(({ double t167357 = ({ Value t167356 = get(g_71492, NM(103), SITE(104690)); (num(t167356) - num(get(get(S44_71491, NM(1145), SITE(104691)), NM(103), SITE(104692)))); }); (t167357 - (num(get(g_71492, NM(85), SITE(104693))) / 2.0)); })), Value(({ double t167359 = ({ Value t167358 = get(g_71492, NM(103), SITE(104694)); (num(t167358) - num(get(get(S44_71491, NM(1145), SITE(104695)), NM(103), SITE(104696)))); }); (t167359 + (num(get(g_71492, NM(85), SITE(104697))) / 2.0)); })), Value((30.0 - num(get(g_71492, NM(442), SITE(104698)))))});
}
// function 68783
Value w11466(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0]; const Value n3_71694 = c.fn->held_()[1]; const bool walks2_71693 = truthy(c.fn->held_()[2]);  Value b_71702 = c[0]; Value i_71703 = c[1]; 
return ({ const Value t168826 = Value(function(w11467, "", 0, {S44_71690, i_71703, n3_71694, Value(walks2_71693), b_71702}, 0)); call(t168826, undefined, nullptr, uint32_t(0)); });
}
// function 68862
static Sleeper g11479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71725 = c[0]; 
Value a2_71726 = ({ const Value t168975 = S44_71725; ({ const Value t168976[] = {TX(1135)}; invoke(t168975, NM(1138), SITE(105847), t168976, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168977 = a2_71726; ({ const Value t168978[] = {get(S44_71725, NM(7), SITE(105848)), get(S44_71725, NM(522), SITE(105849))}; invoke(t168977, NM(1136), SITE(105850), t168978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168979 = a2_71726; ({ const Value t168980[] = {TX(1158), ({ const Value t168981 = S44_71725; ({ const Value t168982[] = {Value(5.0), Value(10.0)}; invoke(t168981, NM(126), SITE(105851), t168982, uint32_t(2)); }); })}; invoke(t168979, NM(1140), SITE(105852), t168980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168983 = a2_71726; ({ const Value t168984[] = {TX(1125), Value(8.0), made(SHAPE(182), {TX(1078)})}; invoke(t168983, NM(1140), SITE(105853), t168984, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168985 = a2_71726; ({ const Value t168986[] = {TX(1408), Value(2.0)}; invoke(t168985, NM(1140), SITE(105854), t168986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168987 = a2_71726; invoke(t168987, NM(143), SITE(105855), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70277
Value w11574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_72025 = c.fn->held_()[0];   
return ({ const Value t170164 = get(get(self, NM(1093), SITE(106780)), NM(3163), SITE(106781)); ({ const Value t170165[] = {q2_72025}; invoke(t170164, NM(115), SITE(106782), t170165, uint32_t(1)); }); });
}
// step 70391
Value w11586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72079 = c[0]; 
Value dt_72080 = ({ const Value t170360[] = {Value(({ Value t170362 = get(st6_72079, NM(507), SITE(106958)); (num(t170362) - num(({ const Value t170361 = get(self, NM(507), SITE(106959)); !t170361.none() ? t170361 : get(st6_72079, NM(507), SITE(106960)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp8_2218, undefined, t170360, uint32_t(3)); });
(void)({ const Value t170363 = get(st6_72079, NM(507), SITE(106961)); set(self, NM(507), t170363, SITE(106962)); t170363; });
(void)({ const Value t170364 = get(st6_72079, NM(1145), SITE(106963)); set(self, NM(1145), t170364, SITE(106964)); t170364; });
(void)({ const Value t170366 = ({ const Value t170365 = get(st6_72079, NM(219), SITE(106965)); truthy(t170365) ? t170365 : get(self, NM(219), SITE(106966)); }); set(self, NM(219), t170366, SITE(106967)); t170366; });
if (truthy(({ const Value t170368 = get(st6_72079, NM(1145), SITE(106968)); !truthy(t170368) ? t170368 : Value(({ Value t170367 = get(get(st6_72079, NM(1145), SITE(106969)), NM(103), SITE(106970)); !equal(t170367, get(self, NM(81), SITE(106971))); })); }))) {
{
(void)({ const Value t170369 = get(get(st6_72079, NM(1145), SITE(106972)), NM(103), SITE(106973)); set(self, NM(81), t170369, SITE(106974)); t170369; });
(void)({ const Value t170371 = ({ const Value t170370[] = {get(self, NM(4), SITE(106975)), get(get(st6_72079, NM(1145), SITE(106976)), NM(103), SITE(106977))}; call(G.wearAt_1211, undefined, t170370, uint32_t(2)); }); set(self, NM(785), t170371, SITE(106978)); t170371; });
(void)({ const Value t170373 = (truthy(get(get(self, NM(4), SITE(106982)), NM(455), SITE(106983))) ? ({ const Value t170372[] = {get(self, NM(4), SITE(106979)), get(get(st6_72079, NM(1145), SITE(106980)), NM(103), SITE(106981))}; call(G.peopleAt_1189, undefined, t170372, uint32_t(2)); }) : TX(2)); set(self, NM(200), t170373, SITE(106984)); t170373; });
}
}
Value far8_72081 = ({ const Value t170374 = get(st6_72079, NM(545), SITE(106985)); !truthy(t170374) ? t170374 : Value((less(element(get(st6_72079, NM(545), SITE(106986)), 0.0), Value(45.0), 1) || less(element(get(st6_72079, NM(545), SITE(106987)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_72079, NM(545), SITE(106988)))) {
(void)({ const Value t170377 = (truthy(({ const bool t170376 = ({ Value t170375 = get(st6_72079, NM(287), SITE(106991)); equal(t170375, ({ 0.0; undefined; })); }); t170376 ? Value(t170376) : far8_72081; })) ? null : made(SHAPE(1794), {get(st6_72079, NM(287), SITE(106989)), get(st6_72079, NM(517), SITE(106990))})); set(self, NM(287), t170377, SITE(106992)); t170377; });
}
(void)({ const Value t170378 = (truthy(far8_72081) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_72079, NM(545), SITE(106993))); set(self, NM(545), t170378, SITE(106994)); t170378; });
(void)({ const Value t170381 = (truthy(({ const Value t170380 = get(st6_72079, NM(1077), SITE(106996)); !truthy(t170380) ? t170380 : Value(less(({ const Value t170379[] = {get(get(st6_72079, NM(1077), SITE(106997)), NM(7), SITE(106998))}; call(G.abs8_2214, undefined, t170379, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_72079, NM(1077), SITE(106995)) : null); set(self, NM(1077), t170381, SITE(106999)); t170381; });
(void)({ const Value t170384 = (truthy(({ const Value t170383 = get(st6_72079, NM(1077), SITE(107001)); !truthy(t170383) ? t170383 : Value(less(({ const Value t170382[] = {get(get(st6_72079, NM(1077), SITE(107002)), NM(7), SITE(107003))}; call(G.abs8_2214, undefined, t170382, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_72079, NM(1077), SITE(107000)) : null); set(self, NM(2682), t170384, SITE(107004)); t170384; });
(void)({ const Value t170388 = (truthy(({ const Value t170387 = get(self, NM(2682), SITE(107006)); !truthy(t170387) ? t170387 : Value(less(({ const Value t170385[] = {({ const Value t170386 = get(st6_72079, NM(296), SITE(107007)); truthy(t170386) ? t170386 : Value(0.0); })}; call(G.abs8_2214, undefined, t170385, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_72079, NM(296), SITE(107005)) : Value(0.0)); set(self, NM(374), t170388, SITE(107008)); t170388; });
if (!truthy(get(st6_72079, NM(1145), SITE(107009)))) {
{
if (truthy(({ const Value t170389 = lengthOf(get(self, NM(3166), SITE(107010)), SITE(107011)); truthy(t170389) ? t170389 : lengthOf(get(self, NM(12), SITE(107012)), SITE(107013)); }))) {
(void)({ const Value t170390 = self; invoke(t170390, NM(478), SITE(107014), nullptr, uint32_t(0)); });
}
(void)({ const Value t170391 = null; set(self, NM(1313), t170391, SITE(107015)); t170391; });
return undefined;
}
}
if (({ Value t170392 = get(self, NM(1313), SITE(107016)); !equal(t170392, get(get(st6_72079, NM(1145), SITE(107017)), NM(103), SITE(107018))); })) {
{
(void)({ const Value t170393 = self; invoke(t170393, NM(478), SITE(107019), nullptr, uint32_t(0)); });
(void)({ const Value t170394 = get(get(st6_72079, NM(1145), SITE(107020)), NM(103), SITE(107021)); set(self, NM(1313), t170394, SITE(107022)); t170394; });
(void)({ const double t170395 = 0.0; set(self, NM(1298), Value(t170395), SITE(107023)); t170395; });
(void)({ const Value t170396 = self; invoke(t170396, NM(1148), SITE(107024), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_72080)) {
return undefined;
}
(void)({ const Value t170397 = self; const Value t170399 = get(t170397, NM(174), SITE(107025)); const Value t170400 = add(t170399, dt_72080); set(t170397, NM(174), t170400, SITE(107026)); t170400; });
if (truthy(get(st6_72079, NM(504), SITE(107027)))) {
(void)({ const Value t170401 = self; const Value t170403 = get(t170401, NM(1298), SITE(107028)); const Value t170404 = add(t170403, dt_72080); set(t170401, NM(1298), t170404, SITE(107029)); t170404; });
} else {
if (less(({ const Value t170405[] = {get(st6_72079, NM(296), SITE(107030))}; call(G.abs8_2214, undefined, t170405, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t170407 = ({ const Value t170406[] = {Value(0.0), Value((num(get(self, NM(1298), SITE(107031))) - num(dt_72080)))}; call(G.max9_2213, undefined, t170406, uint32_t(2)); }); set(self, NM(1298), t170407, SITE(107032)); t170407; });
}
}
for (Walk t170408(get(get(self, NM(1524), SITE(107033)), NM(117), SITE(107034))); t170408.next();) { Value g_72082 = t170408.now();
if (truthy(({ const Value t170409 = get(g_72082, NM(1398), SITE(107035)); !truthy(t170409) ? t170409 : Value(less(get(g_72082, NM(174), SITE(107036)), Value(0.8), 3)); }))) {
{
(void)({ const bool t170410 = false; set(g_72082, NM(1398), Value(t170410), SITE(107037)); t170410; });
(void)({ const Value t170414 = ({ const Value t170411[] = {({ const Value t170412 = get(self, NM(359), SITE(107038)); truthy(t170412) ? t170412 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t170413 = self; invoke(t170413, NM(1391), SITE(107039), nullptr, uint32_t(0)); })))))}; call(G.max9_2213, undefined, t170411, uint32_t(2)); }); set(self, NM(359), t170414, SITE(107040)); t170414; });
Value S44_72083 = ({ const Value t170415[] = {self, made(SHAPE(1795), {TX(11962), Value(0.0), Value(true)}), made(SHAPE(288), {Value(({ Value t170416 = get(g_72082, NM(103), SITE(107041)); (num(t170416) - num(get(get(st6_72079, NM(1145), SITE(107042)), NM(103), SITE(107043)))); })), Value((30.0 - num(get(g_72082, NM(442), SITE(107044)))))})}; construct(G.Scene_2228, t170415, uint32_t(3)); });
(void)({ const Value t170417 = get(S44_72083, NM(1516), SITE(107045)); ({ const Value t170418[] = {g_72082}; invoke(t170417, NM(2), SITE(107046), t170418, uint32_t(1)); }); });
(void)({ const Value t170419 = S44_72083; set(g_72082, NM(2217), t170419, SITE(107047)); t170419; });
(void)({ const Value t170420 = self; ({ const Value t170421[] = {S44_72083, ({ const Value t170422[] = {S44_72083, ({ const Value t170423 = S44_72083; ({ const Value t170424[] = {g_72082}; invoke(t170423, NM(3162), SITE(107048), t170424, uint32_t(1)); }); })}; call(G.visit_7563, undefined, t170422, uint32_t(2)); })}; invoke(t170420, NM(563), SITE(107049), t170421, uint32_t(2)); }); });
}
}
}
{ Value i_72084 = lengthOf(get(self, NM(3166), SITE(107050)), SITE(107051));
for (; truthy(({ const double t170426 = num(i_72084); i_72084 = Value((t170426 - 1.0)); t170426; })); ) {
{
Value S44_72085 = ({ Value t170427 = get(self, NM(3166), SITE(107052)); element(t170427, i_72084); });
Value on14_72086 = undefined;
{ try {
(void)(on14_72086 = ({ const Value t170429 = S44_72085; ({ const Value t170430[] = {dt_72080}; invoke(t170429, NM(655), SITE(107053), t170430, uint32_t(1)); }); }));
}
 catch (Thrown& t170428) { (void)t170428; Value e_72087 = t170428.v;
(void)(on14_72086 = Value(false));
if (truthy(get(self, NM(3167), SITE(107054)))) {
throw Thrown{({ const Value t170431 = global(NM(50), SITE(107055)); ({ const Value t170432[] = {e_72087, made(SHAPE(1796), {get(get(S44_72085, NM(1112), SITE(107056)), NM(80), SITE(107057))})}; invoke(t170431, NM(55), SITE(107058), t170432, uint32_t(2)); }); })};
}
(void)({ const Value t170433 = global(NM(2510), SITE(107059)); ({ const Value t170434[] = {TX(11963), get(get(S44_72085, NM(1112), SITE(107060)), NM(80), SITE(107061)), e_72087}; invoke(t170433, NM(32), SITE(107062), t170434, uint32_t(3)); }); });
} }
if (!truthy(on14_72086)) {
(void)({ const Value t170435 = self; ({ const Value t170436[] = {S44_72085}; invoke(t170435, NM(101), SITE(107063), t170436, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(647), SITE(107064)))) {
{
(void)({ const Value t170437 = get(self, NM(647), SITE(107065)); ({ const Value t170438[] = {dt_72080}; invoke(t170437, NM(655), SITE(107066), t170438, uint32_t(1)); }); });
{ try {
(void)({ const Value t170440 = get(self, NM(3168), SITE(107067)); ({ const Value t170441[] = {dt_72080}; invoke(t170440, NM(655), SITE(107068), t170441, uint32_t(1)); }); });
}
 catch (Thrown& t170439) { (void)t170439; Value e_72088 = t170439.v;
if (truthy(get(self, NM(3167), SITE(107069)))) {
throw Thrown{({ const Value t170442 = global(NM(50), SITE(107070)); ({ const Value t170443[] = {e_72088, made(SHAPE(1796), {TX(1593)})}; invoke(t170442, NM(55), SITE(107071), t170443, uint32_t(2)); }); })};
}
(void)({ const Value t170444 = global(NM(2510), SITE(107072)); ({ const Value t170445[] = {TX(1593), e_72088}; invoke(t170444, NM(32), SITE(107073), t170445, uint32_t(2)); }); });
(void)({ const Value t170447 = ({ const Value t170446 = null; set(self, NM(647), t170446, SITE(107074)); t170446; }); set(self, NM(3168), t170447, SITE(107075)); t170447; });
} }
}
}
if (truthy(get(self, NM(374), SITE(107076)))) {
{
for (Walk t170448(get(self, NM(3166), SITE(107077))); t170448.next();) { Value S44_72089 = t170448.now();
for (Walk t170449(get(S44_72089, NM(117), SITE(107078))); t170449.next();) { Value a2_72090 = t170449.now();
if (truthy(({ const bool t170452 = ((((!truthy(get(a2_72090, NM(1152), SITE(107079))) && !truthy(get(a2_72090, NM(638), SITE(107080)))) && !truthy(get(a2_72090, NM(1167), SITE(107081)))) && !less(get(a2_72090, NM(145), SITE(107082)), Value(0.3), 1)) && !equal(get(a2_72090, NM(83), SITE(107083)), TX(1087))); !t170452 ? Value(t170452) : ({ const Value t170450 = self; ({ const Value t170451[] = {get(a2_72090, NM(7), SITE(107084)), get(a2_72090, NM(522), SITE(107085))}; invoke(t170450, NM(3165), SITE(107086), t170451, uint32_t(2)); }); }); }))) {
{
double u_72091 = ({ Value t170455 = get(a2_72090, NM(522), SITE(107087)); (num(t170455) - num(({ const Value t170453 = self; ({ const Value t170454[] = {get(a2_72090, NM(7), SITE(107088))}; invoke(t170453, NM(753), SITE(107089), t170454, uint32_t(1)); }); }))); }); Value e_72092 = ({ const Value t170456[] = {Value(0.0), Value((({ Value t170459 = ({ const Value t170457[] = {Value(({ Value t170458 = get(a2_72090, NM(7), SITE(107090)); (num(t170458) - num(get(get(self, NM(2682), SITE(107091)), NM(7), SITE(107092)))); }))}; call(G.abs8_2214, undefined, t170457, uint32_t(1)); }); (num(t170459) - (num(get(get(self, NM(2682), SITE(107093)), NM(85), SITE(107094))) / 2.0)); }) - 0.6))}; call(G.max9_2213, undefined, t170456, uint32_t(2)); }); Value v_72093 = ({ const Value t170460[] = {Value(({ double t170464 = (1.45 - num(({ const Value t170461[] = {Value(u_72091)}; call(G.abs8_2214, undefined, t170461, uint32_t(1)); }))); (t170464 / num(({ const Value t170462[] = {Value(0.25), Value(((num(e_72092) / num(({ const Value t170463[] = {get(self, NM(374), SITE(107095))}; call(G.abs8_2214, undefined, t170463, uint32_t(1)); }))) - 0.3))}; call(G.max9_2213, undefined, t170462, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp8_2218, undefined, t170460, uint32_t(3)); }); double q2_72094 = (num(v_72093) * num(dt_72080));
(void)({ const Value t170465 = a2_72090; const Value t170467 = get(t170465, NM(522), SITE(107096)); const Value t170468 = add(t170467, Value((((u_72091 < 0.0) ? (-1.0) : 1.0) * q2_72094))); set(t170465, NM(522), t170468, SITE(107097)); t170468; });
(void)({ const Value t170471 = ({ const Value t170469[] = {({ const Value t170470 = get(a2_72090, NM(2981), SITE(107098)); truthy(t170470) ? t170470 : Value(0.0); }), Value((num(dt_72080) * 1.5))}; call(G.max9_2213, undefined, t170469, uint32_t(2)); }); set(a2_72090, NM(2981), t170471, SITE(107099)); t170471; });
if (({ Value t170472 = get(a2_72090, NM(784), SITE(107100)); !equal(t170472, ({ 0.0; undefined; })); })) {
(void)({ const Value t170473 = a2_72090; ({ const Value t170474[] = {Value(q2_72094), v_72093}; invoke(t170473, NM(1878), SITE(107101), t170474, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t170477 = ({ const Value t170475 = get(self, NM(12), SITE(107102)); ({ const Value t170476[] = {Value(function(w11587, "", 1, {self}, 2))}; invoke(t170475, NM(70), SITE(107103), t170476, uint32_t(1)); }); }); set(self, NM(12), t170477, SITE(107104)); t170477; });
(void)({ const bool t170478 = false; set(get(self, NM(1524), SITE(107105)), NM(710), Value(t170478), SITE(107106)); t170478; });
if (truthy(({ const Value t170479 = get(st6_72079, NM(504), SITE(107107)); !truthy(t170479) ? t170479 : Value(less(get(self, NM(1298), SITE(107108)), Value(1.5), 1)); }))) {
(void)({ const Value t170480 = self; ({ const Value t170481[] = {dt_72080}; invoke(t170480, NM(1448), SITE(107109), t170481, uint32_t(1)); }); });
}
for (Walk t170482(get(self, NM(3166), SITE(107110))); t170482.next();) { Value S44_72096 = t170482.now();
for (Walk t170483(get(S44_72096, NM(117), SITE(107111))); t170483.next();) { Value a2_72097 = t170483.now();
if (!truthy(get(a2_72097, NM(3169), SITE(107112)))) {
{
(void)({ const double t170484 = 1.0; set(a2_72097, NM(3169), Value(t170484), SITE(107113)); t170484; });
if (truthy(({ const Value t170486 = ({ const Value t170485 = get(a2_72097, NM(1152), SITE(107114)); truthy(t170485) ? t170485 : get(a2_72097, NM(638), SITE(107115)); }); truthy(t170486) ? t170486 : get(a2_72097, NM(1167), SITE(107116)); }))) {
continue;
}
double sg_72098 = (({ Value t170488 = get(a2_72097, NM(7), SITE(107117)); less(t170488, Value((num(({ Value t170487 = element(get(self, NM(545), SITE(107118)), 0.0); add(t170487, element(get(self, NM(545), SITE(107119)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_72099 = 0.0;
for (; truthy(({ const bool t170492 = (n3_72099 < 20.0); !t170492 ? Value(t170492) : ({ const Value t170490 = get(get(self, NM(1524), SITE(107120)), NM(117), SITE(107121)); ({ const Value t170491[] = {Value(function(w11588, "", 1, {a2_72097, self}, 2))}; invoke(t170490, NM(73), SITE(107122), t170491, uint32_t(1)); }); }); })); (n3_72099 = (n3_72099 + 1.0))) {
(void)({ const Value t170493 = a2_72097; const Value t170495 = get(t170493, NM(7), SITE(107123)); const Value t170496 = add(t170495, Value((sg_72098 * 0.5))); set(t170493, NM(7), t170496, SITE(107124)); t170496; });
} }
}
}
}
}
return undefined;
}
// quiet 70527
Value w11603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t170578 = ({ const Value t170577 = self; invoke(t170577, NM(2496), SITE(107224), nullptr, uint32_t(0)); }); less(t170578, get(self, NM(440), SITE(107225)), 0); }) && less(({ const Value t170579 = self; invoke(t170579, NM(1402), SITE(107226), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// solids 70731
Value w11647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72282 = get(self, NM(1145), SITE(107602));
if (!truthy(P15_72282)) {
return Value(array());
}
if (({ Value t170962 = ({ Value t170960; t170960 = ({ const Value t170961 = get(self, NM(1194), SITE(107603)); if (t170961.none()) goto L170959; get(t170961, NM(892), SITE(107604)); }); L170959: t170960; }); !equal(t170962, get(P15_72282, NM(103), SITE(107605))); })) {
(void)({ const Value t170963 = made(SHAPE(1810), {get(P15_72282, NM(103), SITE(107606)), f1910(P15_72282, get(get(self, NM(4), SITE(107607)), NM(104), SITE(107608)))}); set(self, NM(1194), t170963, SITE(107609)); t170963; });
}
return get(get(self, NM(1194), SITE(107610)), NM(117), SITE(107611));
}
// poly 70898
Value w11681(const Call& c) { (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value line10_72374 = c.fn->held_()[3]; const Value x_72371 = c.fn->held_()[4]; const Value m3_72373 = c.fn->held_()[5]; const Value d_72376 = c.fn->held_()[6]; const Value y_72372 = c.fn->held_()[7];  Value p_72387 = c[0]; Value col_72388 = c[1]; Value t171211 = c[2]; if (t171211.undef()) t171211 = Value(true); Value ink2_72389 = t171211; 
(void)({ const Value t171212 = c2_72375; invoke(t171212, NM(119), SITE(107795), nullptr, uint32_t(0)); });
(void)({ const Value t171213 = p_72387; ({ const Value t171214[] = {Value(function(w11682, "", 2, {c2_72375, X_72377, Y_72378, x_72371, m3_72373, d_72376, y_72372}, 2))}; invoke(t171213, NM(21), SITE(107796), t171214, uint32_t(1)); }); });
(void)({ const Value t171215 = c2_72375; invoke(t171215, NM(277), SITE(107797), nullptr, uint32_t(0)); });
if (truthy(col_72388)) {
{
(void)({ const Value t171216 = col_72388; set(c2_72375, NM(27), t171216, SITE(107798)); t171216; });
(void)({ const Value t171217 = c2_72375; invoke(t171217, NM(204), SITE(107799), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72389)) {
{
(void)({ const Value t171218 = line10_72374; set(c2_72375, NM(289), t171218, SITE(107800)); t171218; });
(void)({ const double t171219 = 0.8; set(c2_72375, NM(290), Value(t171219), SITE(107801)); t171219; });
(void)({ const Value t171220 = c2_72375; invoke(t171220, NM(291), SITE(107802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// balls 71100
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72680 = c[0]; Value a2_72681 = c[1]; Value x_72682 = c[2]; Value y_72683 = c[3]; Value m3_72684 = c[4]; Value t_72685 = c[5]; 
Value P15_72686 = ({ const Value t171550[] = {K2_72680, a2_72681, x_72682, y_72683, m3_72684}; call(G.pen2_2236, undefined, t171550, uint32_t(5)); });
{ double i_72687 = 0.0;
for (; (i_72687 < 9.0); (i_72687 = (i_72687 + 1.0))) {
(void)({ const Value t171552 = P15_72686; ({ const Value t171553[] = {Value(({ double t171556 = (Jmod((i_72687 * 0.37), 1.0) - 0.5); (t171556 + (({ Value t171555 = ({ const Value t171554[] = {Value((num(get(a2_72681, NM(174), SITE(107941))) / 2.0))}; call(G.clamp8_2218, undefined, t171554, uint32_t(1)); }); (num(t171555) * (i_72687 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t171558 = ({ const Value t171557[] = {Value(0.0), Value((0.5 - num(get(a2_72681, NM(174), SITE(107942)))))}; call(G.max9_2213, undefined, t171557, uint32_t(2)); }); (num(t171558) * i_72687); }) * 0.1))), Value(0.05), ({ const Value t171559[] = {({ Value t171560 = listed({TX(867), TX(891), TX(899)}); element(t171560, Jmod(i_72687, 3.0)); })}; call(t_72685, undefined, t171559, uint32_t(1)); }), Value(false)}; invoke(t171552, NM(349), SITE(107943), t171553, uint32_t(5)); }); });
} }
return undefined;
}
// skateboard 71177
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72763 = c[0]; Value a2_72764 = c[1]; Value x_72765 = c[2]; Value y_72766 = c[3]; Value m3_72767 = c[4]; Value t_72768 = c[5]; 
Value P15_72769 = ({ const Value t171693[] = {K2_72763, a2_72764, x_72765, y_72766, m3_72767}; call(G.pen2_2236, undefined, t171693, uint32_t(5)); });
(void)({ const Value t171694 = P15_72769; ({ const Value t171695[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t171696[] = {TX(891)}; call(t_72768, undefined, t171696, uint32_t(1)); }), Value(0.035)}; invoke(t171694, NM(49), SITE(108013), t171695, uint32_t(3)); }); });
(void)({ const Value t171697 = P15_72769; ({ const Value t171698[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t171699[] = {TX(654)}; call(t_72768, undefined, t171699, uint32_t(1)); }), Value(false)}; invoke(t171697, NM(349), SITE(108014), t171698, uint32_t(5)); }); });
(void)({ const Value t171700 = P15_72769; ({ const Value t171701[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t171702[] = {TX(654)}; call(t_72768, undefined, t171702, uint32_t(1)); }), Value(false)}; invoke(t171700, NM(349), SITE(108015), t171701, uint32_t(5)); }); });
return undefined;
}
// siren 71260
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72833 = c[0]; Value a2_72834 = c[1]; Value x_72835 = c[2]; Value y_72836 = c[3]; Value m3_72837 = c[4]; 
Value P15_72838 = ({ const Value t171829[] = {K2_72833, a2_72834, x_72835, y_72836, m3_72837}; call(G.pen2_2236, undefined, t171829, uint32_t(5)); }); bool b_72839 = (Jmod((num(get(K2_72833, NM(507), SITE(108096))) * 3.0), 1.0) < 0.5);
for (Walk t171830(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72839 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171830.next();) { const Value t171831 = listOf(t171830.now()); Value d_72840 = element(t171831, 0.0); Value q2_72841 = element(t171831, 1.0);
{
(void)({ const Value t171832 = P15_72838; ({ const Value t171833[] = {d_72840, ({ const Value t171834 = get(a2_72834, NM(140), SITE(108097)); truthy(t171834) ? t171834 : Value(1.55); }), Value(0.5), ({ const Value t171835 = K2_72833; ({ const Value t171836[] = {q2_72841, Value(((less(d_72840, Value(0.0), 1) == b_72839) ? 0.3 : 0.08))}; invoke(t171835, NM(479), SITE(108098), t171836, uint32_t(2)); }); }), Value(false)}; invoke(t171832, NM(349), SITE(108099), t171833, uint32_t(5)); }); });
(void)({ const Value t171837 = P15_72838; ({ const Value t171838[] = {d_72840, ({ const Value t171839 = get(a2_72834, NM(140), SITE(108100)); truthy(t171839) ? t171839 : Value(1.55); }), Value(0.09), ({ const Value t171840 = K2_72833; ({ const Value t171841[] = {q2_72841, Value(((less(d_72840, Value(0.0), 1) == b_72839) ? 1.0 : 0.4))}; invoke(t171840, NM(479), SITE(108101), t171841, uint32_t(2)); }); }), Value(false)}; invoke(t171837, NM(349), SITE(108102), t171838, uint32_t(5)); }); });
}
}
return undefined;
}
// tent 71321
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72911 = c[0]; Value a2_72912 = c[1]; Value x_72913 = c[2]; Value y_72914 = c[3]; Value m3_72915 = c[4]; Value t_72916 = c[5]; Value line10_72917 = c[6]; 
return ({ const Value t171939 = ({ const Value t171938[] = {K2_72911, a2_72912, x_72913, y_72914, m3_72915, line10_72917}; call(G.pen2_2236, undefined, t171938, uint32_t(6)); }); ({ const Value t171940[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171941[] = {({ const Value t171942 = get(a2_72912, NM(792), SITE(108156)); truthy(t171942) ? t171942 : TX(12008); })}; call(t_72916, undefined, t171941, uint32_t(1)); })}; invoke(t171939, NM(509), SITE(108157), t171940, uint32_t(2)); }); });
}
// SIZE 72921
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2426;
}
// within3 73206
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73316 = c[0]; Value x_73317 = c[1]; Value wa_73318 = c[2]; 
double m3_73319 = ({ double t173028 = (num(W9_73316) * 0.5); Jmin(t173028, (({ double t173027 = (num(wa_73318) * 1.12); (t173027 + (num(W9_73316) * 0.035)); }) + 0.05)); });
return ({ const Value t173029[] = {x_73317, Value(m3_73319), Value((num(W9_73316) - m3_73319))}; call(G.clamp4_264, undefined, t173029, uint32_t(3)); });
}
// mine 75236
Value w12001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74134 = c[0]; 
if ((({ Value t174628 = get(own9_74134, NM(544), SITE(109969)); !equal(t174628, ({ 0.0; undefined; })); }) && ({ Value t174629 = get(own9_74134, NM(544), SITE(109970)); !equal(t174629, get(get(self, NM(459), SITE(109971)), NM(544), SITE(109972))); }))) {
(void)({ const double t174630 = 90.0; set(self, NM(1300), Value(t174630), SITE(109973)); t174630; });
}
for (Keys t174631(G.OWN4_2365); t174631.next();) { Value k_74135 = t174631.now();
if (({ Value t174632 = element(own9_74134, k_74135); !equal(t174632, ({ 0.0; undefined; })); })) {
(void)({ Value t174634 = get(self, NM(459), SITE(109974)); ({ const Value t174633 = element(own9_74134, k_74135); put(t174634, k_74135, t174633); t174633; }); });
}
}
return undefined;
}
// tiles 76228
Value w12080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74531 = c[0]; Value e_74532 = c[1]; Value c2_74533 = c[2]; Value P15_74534 = c[3]; Value t_74535 = c[4]; 
(void)({ const Value t176047 = ({ const Value t176046[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74534, undefined, t176046, uint32_t(1)); }); set(c2_74533, NM(27), t176047, SITE(111172)); t176047; });
{ double i_74536 = 0.0;
for (; (i_74536 < 5.0); (i_74536 = (i_74536 + 1.0))) {
{
(void)({ const Value t176049 = c2_74533; invoke(t176049, NM(35), SITE(111173), nullptr, uint32_t(0)); });
(void)({ const Value t176050 = c2_74533; ({ const Value t176051[] = {Value(({ double t176053 = ((-i_74536) * 0.9); (t176053 + (0.5 * std::sin(({ double t176052 = (num(t_74535) * 2.0); (t176052 + (i_74536 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t176054 = (num(t_74535) * 1.7); (t176054 + (i_74536 * 1.3)); }))))}; invoke(t176050, NM(187), SITE(111174), t176051, uint32_t(2)); }); });
(void)({ const Value t176055 = c2_74533; ({ const Value t176056[] = {Value(({ double t176057 = (num(t_74535) * (4.0 + i_74536)); (t176057 + i_74536); }))}; invoke(t176055, NM(279), SITE(111175), t176056, uint32_t(1)); }); });
(void)({ const Value t176058 = c2_74533; invoke(t176058, NM(119), SITE(111176), nullptr, uint32_t(0)); });
(void)({ const Value t176059 = c2_74533; ({ const Value t176060[] = {Value((-0.2)), Value((-0.06))}; invoke(t176059, NM(326), SITE(111177), t176060, uint32_t(2)); }); });
(void)({ const Value t176061 = c2_74533; ({ const Value t176062[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t176061, NM(327), SITE(111178), t176062, uint32_t(4)); }); });
(void)({ const Value t176063 = c2_74533; ({ const Value t176064[] = {Value(0.2), Value(0.02)}; invoke(t176063, NM(276), SITE(111179), t176064, uint32_t(2)); }); });
(void)({ const Value t176065 = c2_74533; ({ const Value t176066[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t176065, NM(327), SITE(111180), t176066, uint32_t(4)); }); });
(void)({ const Value t176067 = c2_74533; invoke(t176067, NM(277), SITE(111181), nullptr, uint32_t(0)); });
(void)({ const Value t176068 = c2_74533; invoke(t176068, NM(204), SITE(111182), nullptr, uint32_t(0)); });
(void)({ const Value t176069 = c2_74533; invoke(t176069, NM(40), SITE(111183), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76425
Value w12097(const Call& c) { (void)c;   const Value P15_74579 = c.fn->held_()[0]; const Value c2_74574 = c.fn->held_()[1]; const double side8_74592 = num(c.fn->held_()[2]); const Value fallen_74591 = c.fn->held_()[3]; const Value st6_74582 = c.fn->held_()[4]; const bool white2_74589 = truthy(c.fn->held_()[5]); const Value snow2_74590 = c.fn->held_()[6];   
(void)({ const Value t176366 = ({ const Value t176365[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74579, undefined, t176365, uint32_t(1)); }); set(c2_74574, NM(27), t176366, SITE(111394)); t176366; });
(void)({ const Value t176367 = c2_74574; invoke(t176367, NM(35), SITE(111395), nullptr, uint32_t(0)); });
(void)({ const Value t176368 = c2_74574; ({ const Value t176369[] = {Value(({ double t176370 = (side8_74592 * num(fallen_74591)); (t176370 * (less(st6_74582, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t176368, NM(279), SITE(111396), t176369, uint32_t(1)); }); });
(void)({ const Value t176371 = c2_74574; invoke(t176371, NM(119), SITE(111397), nullptr, uint32_t(0)); });
(void)({ const Value t176372 = c2_74574; ({ const Value t176373[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t176372, NM(120), SITE(111398), t176373, uint32_t(4)); }); });
(void)({ const Value t176374 = c2_74574; ({ const Value t176375[] = {Value(0.0), Value(0.66)}; invoke(t176374, NM(326), SITE(111399), t176375, uint32_t(2)); }); });
(void)({ const Value t176376 = c2_74574; ({ const Value t176377[] = {Value(0.0), Value(0.0)}; invoke(t176376, NM(276), SITE(111400), t176377, uint32_t(2)); }); });
(void)({ const Value t176378 = c2_74574; ({ const Value t176379[] = {Value((-0.3)), Value(0.0)}; invoke(t176378, NM(326), SITE(111401), t176379, uint32_t(2)); }); });
(void)({ const Value t176380 = c2_74574; ({ const Value t176381[] = {Value(0.3), Value(0.0)}; invoke(t176380, NM(276), SITE(111402), t176381, uint32_t(2)); }); });
(void)({ const Value t176382 = c2_74574; invoke(t176382, NM(204), SITE(111403), nullptr, uint32_t(0)); });
(void)({ const Value t176383 = c2_74574; invoke(t176383, NM(291), SITE(111404), nullptr, uint32_t(0)); });
(void)({ const Value t176384 = c2_74574; invoke(t176384, NM(40), SITE(111405), nullptr, uint32_t(0)); });
if (white2_74589) {
{
(void)({ const Value t176385 = snow2_74590; set(c2_74574, NM(27), t176385, SITE(111406)); t176385; });
(void)({ const Value t176386 = c2_74574; invoke(t176386, NM(119), SITE(111407), nullptr, uint32_t(0)); });
(void)({ const Value t176387 = c2_74574; ({ const Value t176388[] = {Value((-0.55)), Value(0.73)}; invoke(t176387, NM(326), SITE(111408), t176388, uint32_t(2)); }); });
(void)({ const Value t176389 = c2_74574; ({ const Value t176390[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t176389, NM(327), SITE(111409), t176390, uint32_t(4)); }); });
(void)({ const Value t176391 = c2_74574; invoke(t176391, NM(204), SITE(111410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// torquecase 78648
Value w12294(const Call& c) { (void)c;     Value p_76089 = c[0]; Value t179604 = c[1]; if (t179604.undef()) t179604 = Value(object()); Value s2_76090 = t179604; 
(void)({ const Value t179605 = p_76089; ({ const Value t179606[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4219), Value(1.0), Value(0.012)}; invoke(t179605, NM(61), SITE(113877), t179606, uint32_t(7)); }); });
if (truthy(get(s2_76090, NM(137), SITE(113878)))) {
{
(void)({ const Value t179607 = p_76089; ({ const Value t179608[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(829)}; invoke(t179607, NM(61), SITE(113879), t179608, uint32_t(5)); }); });
(void)({ const Value t179609 = p_76089; ({ const Value t179610[] = {Value(0.0), Value(0.055), Value(function(w12295, "", 1, {}, 2)), Value(1.2)}; invoke(t179609, NM(638), SITE(113880), t179610, uint32_t(4)); }); });
}
}
if (!equal(get(s2_76090, NM(638), SITE(113881)), Value(0.0))) {
(void)({ const Value t179611 = p_76089; ({ const Value t179612[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4069), Value(0.022)}; invoke(t179611, NM(117), SITE(113882), t179612, uint32_t(3)); }); });
}
return undefined;
}
// poly 82195
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77373 = c[0]; Value l_77374 = c[1]; Value X_77375 = c[2]; Value Y_77376 = c[3]; Value m3_77377 = c[4]; Value t182131 = c[5]; if (t182131.undef()) t182131 = Value(1.0); Value wide4_77378 = t182131; 
if (truthy(({ const bool t182134 = (equal(get(c2_77373, NM(537), SITE(115427)), Value(true)) && less(m3_77377, Value(2.0), 1)); !t182134 ? Value(t182134) : ({ const Value t182133 = ({ const Value t182132 = G.BEND_2694; truthy(t182132) ? t182132 : Value(!truthy(get(l_77374, NM(211), SITE(115428)))); }); truthy(t182133) ? t182133 : Value(less(m3_77377, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_77374, NM(51), SITE(115429)))) {
for (Walk t182135(get(l_77374, NM(51), SITE(115430))); t182135.next();) { Value q2_77379 = t182135.now();
(void)({ const Value t182136 = c2_77373; ({ const Value t182137[] = {q2_77379, X_77375, Y_77376, m3_77377, wide4_77378, G.BEND_2694}; invoke(t182136, NM(1463), SITE(115431), t182137, uint32_t(6)); }); });
}
} else {
(void)({ const Value t182138 = c2_77373; ({ const Value t182139[] = {l_77374, X_77375, Y_77376, m3_77377, wide4_77378, G.BEND_2694}; invoke(t182138, NM(1463), SITE(115432), t182139, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2694)) {
{
Value l1_77380 = ({ const Value t182140 = get(l_77374, NM(51), SITE(115433)); truthy(t182140) ? t182140 : listed({l_77374}); });
for (Walk t182141(l1_77380); t182141.next();) { Value l2_77381 = t182141.now();
{
(void)({ const Value t182142 = c2_77373; ({ const Value t182143[] = {add(X_77375, Value((({ double t182146 = (num(element(element(l2_77381, 0.0), 0.0)) * num(wide4_77378)); (t182146 + ({ double t182145 = ({ Value t182144 = G.BEND_2694; (num(t182144) * num(element(element(l2_77381, 0.0), 1.0))); }); (t182145 * num(element(element(l2_77381, 0.0), 1.0))); })); }) * num(m3_77377)))), Value((num(Y_77376) - (num(element(element(l2_77381, 0.0), 1.0)) * num(m3_77377))))}; invoke(t182142, NM(326), SITE(115434), t182143, uint32_t(2)); }); });
{ double i_77382 = 1.0;
for (; ({ double t182148 = i_77382; less(Value(t182148), lengthOf(l2_77381, SITE(115435)), 0); }); (i_77382 = (i_77382 + 1.0))) {
{
Value y_77383 = element(element(l2_77381, i_77382), 1.0);
(void)({ const Value t182149 = c2_77373; ({ const Value t182150[] = {add(X_77375, Value((({ double t182151 = (num(element(element(l2_77381, i_77382), 0.0)) * num(wide4_77378)); (t182151 + ((num(G.BEND_2694) * num(y_77383)) * num(y_77383))); }) * num(m3_77377)))), Value((num(Y_77376) - (num(y_77383) * num(m3_77377))))}; invoke(t182149, NM(276), SITE(115436), t182150, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_77374, NM(51), SITE(115437)))) {
{
for (Walk t182152(get(l_77374, NM(51), SITE(115438))); t182152.next();) { Value q2_77384 = t182152.now();
(void)({ const Value t182153[] = {c2_77373, q2_77384, X_77375, Y_77376, m3_77377, wide4_77378}; call(G.poly_2696, undefined, t182153, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t182154 = get(l_77374, NM(211), SITE(115439)); !truthy(t182154) ? t182154 : Value(less(m3_77377, Value(26.0), 1)); }))) {
{
(void)({ const Value t182155 = c2_77373; ({ const Value t182156[] = {add(X_77375, Value(((num(element(element(l_77374, 0.0), 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(element(l_77374, 0.0), 1.0)) * num(m3_77377))))}; invoke(t182155, NM(326), SITE(115440), t182156, uint32_t(2)); }); });
{ double i_77385 = 1.0;
for (; ({ double t182158 = i_77385; (t182158 < (num(lengthOf(l_77374, SITE(115441))) - 1.0)); }); (i_77385 = (i_77385 + 1.0))) {
{
Value a2_77386 = element(l_77374, i_77385); Value b_77387 = element(l_77374, (i_77385 + 1.0));
(void)({ const Value t182159 = c2_77373; ({ const Value t182160[] = {add(X_77375, Value(((num(element(a2_77386, 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(a2_77386, 1.0)) * num(m3_77377)))), add(X_77375, Value((((num(({ Value t182161 = element(a2_77386, 0.0); add(t182161, element(b_77387, 0.0)); })) / 2.0) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - ((num(({ Value t182162 = element(a2_77386, 1.0); add(t182162, element(b_77387, 1.0)); })) / 2.0) * num(m3_77377))))}; invoke(t182159, NM(327), SITE(115442), t182160, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t182163 = c2_77373; ({ const Value t182164[] = {add(X_77375, Value(((num(element(element(l_77374, 0.0), 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(element(l_77374, 0.0), 1.0)) * num(m3_77377))))}; invoke(t182163, NM(326), SITE(115443), t182164, uint32_t(2)); }); });
{ double i_77388 = 1.0;
for (; ({ double t182166 = i_77388; less(Value(t182166), lengthOf(l_77374, SITE(115444)), 0); }); (i_77388 = (i_77388 + 1.0))) {
(void)({ const Value t182167 = c2_77373; ({ const Value t182168[] = {add(X_77375, Value(((num(element(element(l_77374, i_77388), 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(element(l_77374, i_77388), 1.0)) * num(m3_77377))))}; invoke(t182167, NM(276), SITE(115445), t182168, uint32_t(2)); }); });
} }
return undefined;
}
// palm2 87194
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77452 = c[0]; Value a2_77453 = c[1]; Value b_77454 = c[2]; Value h4_77455 = c[3]; Value t182296 = c[4]; if (t182296.undef()) t182296 = Value(0.0); Value n3_77456 = t182296; 
double lean6_77457 = ((num(({ const Value t182297[] = {n3_77456, Value(71.0)}; call(G.hash_268, undefined, t182297, uint32_t(2)); })) - 0.5) * 0.5); Value X_77458 = add(a2_77453, Value(lean6_77457)); Value Y_77459 = add(b_77454, h4_77455); bool near14_77460 = less(get(P15_77452, NM(302), SITE(115527)), Value(3.0), 1); Value bark2_77461 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t182298 = P15_77452; ({ const Value t182299[] = {listed({listed({Value((num(a2_77453) - 0.27)), b_77454}), listed({Value((num(add(a2_77453, Value((lean6_77457 * 0.5)))) - 0.19)), add(b_77454, Value((num(h4_77455) * 0.5)))}), listed({Value((num(X_77458) - 0.17)), Y_77459}), listed({add(X_77458, Value(0.17)), Y_77459}), listed({add(add(a2_77453, Value((lean6_77457 * 0.5))), Value(0.19)), add(b_77454, Value((num(h4_77455) * 0.5)))}), listed({add(a2_77453, Value(0.27)), b_77454})}), bark2_77461, Value(near14_77460)}; invoke(t182298, NM(487), SITE(115528), t182299, uint32_t(3)); }); });
if (less(get(P15_77452, NM(302), SITE(115529)), Value(9.0), 1)) {
(void)({ const Value t182300 = P15_77452; ({ const Value t182301[] = {({ const Value t182302 = global(NM(122), SITE(115530)); ({ const Value t182303[] = {made(SHAPE(6), {Value(double(i32((num(h4_77455) * 2.2)) | i32(0.0)))}), Value(function(w12573, "", 2, {h4_77455, a2_77453, Value(lean6_77457), b_77454}, 2))}; invoke(t182302, NM(123), SITE(115531), t182303, uint32_t(2)); }); }), ({ const Value t182304 = get(P15_77452, NM(1204), SITE(115532)); ({ const Value t182305[] = {G.BLACK3_1032, Value(0.28)}; invoke(t182304, NM(479), SITE(115533), t182305, uint32_t(2)); }); }), Value(0.8)}; invoke(t182300, NM(210), SITE(115534), t182301, uint32_t(3)); }); });
}

{ double e_77479 = 0.0;
for (; (e_77479 < 8.0); (e_77479 = (e_77479 + 1.0))) {
(void)({ double t182310 = ((-0.2) + ((1.4 * ({ double t182308 = e_77479; (t182308 + (0.5 * num(({ const Value t182307[] = {n3_77456, Value(e_77479), Value(3.0)}; call(G.hash_268, undefined, t182307, uint32_t(3)); })))); })) / 7.5)); double t182311 = (1.7 + (0.35 * num(({ const Value t182309[] = {n3_77456, Value(e_77479)}; call(G.hash_268, undefined, t182309, uint32_t(2)); })))); f12574(t182310, t182311, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77458, Y_77459, P15_77452); });
} }
(void)({ const Value t182312 = P15_77452; ({ const Value t182313[] = {listed({listed({Value((num(X_77458) - 0.18)), Value((num(Y_77459) - 1.05))}), listed({Value((num(X_77458) - 0.42)), Value((num(Y_77459) - 0.3))}), listed({Value((num(X_77458) - 0.3)), add(Y_77459, Value(0.12))}), listed({add(X_77458, Value(0.3)), add(Y_77459, Value(0.12))}), listed({add(X_77458, Value(0.42)), Value((num(Y_77459) - 0.3))}), listed({add(X_77458, Value(0.18)), Value((num(Y_77459) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near14_77460)}; invoke(t182312, NM(487), SITE(115535), t182313, uint32_t(3)); }); });
{ double e_77480 = 0.0;
for (; (e_77480 < 9.0); (e_77480 = (e_77480 + 1.0))) {
(void)({ double t182318 = ((-0.12) + ((1.24 * ({ double t182316 = e_77480; (t182316 + (0.5 * num(({ const Value t182315[] = {n3_77456, Value(e_77480), Value(4.0)}; call(G.hash_268, undefined, t182315, uint32_t(3)); })))); })) / 8.5)); double t182319 = (1.9 + (0.4 * num(({ const Value t182317[] = {n3_77456, Value(e_77480), Value(1.0)}; call(G.hash_268, undefined, t182317, uint32_t(3)); })))); f12574(t182318, t182319, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77458, Y_77459, P15_77452); });
} }
return undefined;
}
// chest 88789
Value w12745(const Call& c) { (void)c;     Value e_78465 = c[0]; 
return Value((less(get(e_78465, NM(560), SITE(117086)), Value(270.0), 1) && less(get(e_78465, NM(560), SITE(117087)), Value(358.0), 0)));
}
// function 89322
Value w12798(const Call& c) { (void)c;     Value a2_78678 = c[0]; 
return listed({listed({a2_78678, Value(0.0)}), listed({a2_78678, Value(1.05)})});
}
// hexed 89961
Value w12853(const Call& c) { (void)c;     Value h4_78898 = c[0]; 
return ({ const Value t185775 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185776[] = {Value(function(w12854, "", 1, {h4_78898}, 2))}; invoke(t185775, NM(16), SITE(117659), t185776, uint32_t(1)); }); });
}
// stick 90067
Value w12876(const Call& c) { (void)c;     Value x02_78986 = c[0]; Value y02_78987 = c[1]; Value x12_78988 = c[2]; Value y12_78989 = c[3]; Value w0_78990 = c[4]; Value t185938 = c[5]; if (t185938.undef()) t185938 = w0_78990; Value w1_78991 = t185938; 
double d_78992 = ({ const double t185940 = ({ double t185939 = (num(x12_78988) - num(x02_78986)); Jhypot(t185939, (num(y12_78989) - num(y02_78987))); }); truthy(t185940) ? t185940 : 1.0; }); double a2_78993 = ((-(num(y12_78989) - num(y02_78987))) / d_78992); double b_78994 = ((num(x12_78988) - num(x02_78986)) / d_78992);
return listed({listed({add(x02_78986, Value((a2_78993 * num(w0_78990)))), add(y02_78987, Value((b_78994 * num(w0_78990))))}), listed({add(x12_78988, Value((a2_78993 * num(w1_78991)))), add(y12_78989, Value((b_78994 * num(w1_78991))))}), listed({Value((num(x12_78988) - (a2_78993 * num(w1_78991)))), Value((num(y12_78989) - (b_78994 * num(w1_78991))))}), listed({Value((num(x02_78986) - (a2_78993 * num(w0_78990)))), Value((num(y02_78987) - (b_78994 * num(w0_78990))))})});
}
// function 91038
Value w12937(const Call& c) { (void)c;   const Value K2_79363 = c.fn->held_()[0]; const Value i_79364 = c.fn->held_()[1];  Value X_79385 = c[0]; 
return ({ const Value t187085 = get(K2_79363, NM(104), SITE(118375)); ({ const Value t187086[] = {X_79385, Value((num(get(i_79364, NM(522), SITE(118376))) - 9.0))}; invoke(t187085, NM(81), SITE(118377), t187086, uint32_t(2)); }); });
}
// shop 91753
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79818 = c[0]; Value i_79819 = c[1]; Value B14_79820 = c[2]; Value T6_79821 = c[3]; 
if (equal(({ const Value t188365[] = {TX(48), i_79819}; call(G.kindOf2_1242, undefined, t188365, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188366[] = {K2_79818, i_79819, B14_79820, T6_79821}; call(G.sweptShop_2904, undefined, t188366, uint32_t(4)); });
return undefined;
}
}
Value P15_79822 = ({ const Value t188367[] = {K2_79818, ({ const Value t188368 = B14_79820; ({ const Value t188369[] = {Value(0.0)}; invoke(t188368, NM(481), SITE(119275), t188369, uint32_t(1)); }); }), ({ const Value t188370 = B14_79820; ({ const Value t188371[] = {Value(0.0)}; invoke(t188370, NM(485), SITE(119276), t188371, uint32_t(1)); }); }), get(B14_79820, NM(302), SITE(119277)), get(T6_79821, NM(190), SITE(119278))}; call(G.pen4_2849, undefined, t188367, uint32_t(5)); }); Value acc_79825 = ({ const Value t188372 = K2_79818; ({ const Value t188373[] = {({ const Value t188374 = T6_79821; ({ const Value t188375[] = {get(T6_79821, NM(1089), SITE(119279))}; invoke(t188374, NM(892), SITE(119280), t188375, uint32_t(1)); }); })}; invoke(t188372, NM(479), SITE(119281), t188373, uint32_t(1)); }); }); const Value t188376 = K2_79818; needObject(t188376); Value c2_79826 = get(t188376, NM(186), SITE(119282)); Value L5_79827 = get(t188376, NM(207), SITE(119283));
(void)({ const double t188377 = 1.0; set(c2_79826, NM(290), Value(t188377), SITE(119284)); t188377; });
(void)({ const Value t188378 = P15_79822; ({ const Value t188379[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f13019(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79818, T6_79821)}; invoke(t188378, NM(488), SITE(119285), t188379, uint32_t(5)); }); });
(void)({ const Value t188380 = P15_79822; ({ const Value t188381[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f13019(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79818, T6_79821)}; invoke(t188380, NM(488), SITE(119286), t188381, uint32_t(5)); }); });
(void)({ const Value t188382 = P15_79822; ({ const Value t188383[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f13019(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79818, T6_79821)}; invoke(t188382, NM(488), SITE(119287), t188383, uint32_t(5)); }); });
(void)({ const Value t188384[] = {K2_79818, P15_79822, ({ const Value t188385 = get(i_79819, NM(91), SITE(119288)); truthy(t188385) ? t188385 : TX(5468); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t188386 = get(i_79819, NM(91), SITE(119289)); truthy(t188386) ? t188386 : TX(5468); }), SITE(119290)))))), get(G.NEON2_2846, NM(1116), SITE(119291)), ({ const Value t188387[] = {K2_79818, get(i_79819, NM(516), SITE(119292))}; call(G.flick2_2853, undefined, t188387, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188384, uint32_t(8)); });
(void)({ const Value t188388 = T6_79821; ({ const Value t188389[] = {B14_79820}; invoke(t188388, NM(647), SITE(119293), t188389, uint32_t(1)); }); });
(void)({ const Value t188390 = P15_79822; ({ const Value t188391[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f13019(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79818, T6_79821)}; invoke(t188390, NM(487), SITE(119294), t188391, uint32_t(2)); }); });
(void)({ const Value t188392 = P15_79822; ({ const Value t188393[] = {({ const Value t188394 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t188395[] = {Value(function(w13020, "", 1, {}, 2))}; invoke(t188394, NM(16), SITE(119295), t188395, uint32_t(1)); }); }), f13019(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79818, T6_79821), Value(Jmax(1.5, (0.14 * num(get(B14_79820, NM(302), SITE(119296))))))}; invoke(t188392, NM(210), SITE(119297), t188393, uint32_t(3)); }); });
(void)({ const Value t188396 = P15_79822; ({ const Value t188397[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f13019(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79818, T6_79821)}; invoke(t188396, NM(488), SITE(119298), t188397, uint32_t(5)); }); });
(void)({ const Value t188398 = P15_79822; ({ const Value t188399[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f13019(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79818, T6_79821)}; invoke(t188398, NM(488), SITE(119299), t188399, uint32_t(5)); }); });
(void)({ const Value t188400 = P15_79822; ({ const Value t188401[] = {TX(11894), Value(7.15), Value(0.8), Value(0.56), ({ const Value t188402 = K2_79818; ({ const Value t188403[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188402, NM(479), SITE(119300), t188403, uint32_t(2)); }); })}; invoke(t188400, NM(39), SITE(119301), t188401, uint32_t(5)); }); });
(void)({ const Value t188404 = P15_79822; ({ const Value t188405[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13019(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79818, T6_79821)}; invoke(t188404, NM(488), SITE(119302), t188405, uint32_t(5)); }); });
(void)({ const Value t188406 = P15_79822; ({ const Value t188407[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188408 = K2_79818; ({ const Value t188409[] = {G.WHITE11_2842, Value(0.9)}; invoke(t188408, NM(479), SITE(119303), t188409, uint32_t(2)); }); })}; invoke(t188406, NM(39), SITE(119304), t188407, uint32_t(5)); }); });
Value Q6_79828 = ({ Obj* t188410 = object(2); copyInto(t188410, P15_79822); t188410->put(NM(485), Value(function(w13021, "Y", 1, {P15_79822}, 2))); Value{t188410}; });
if (less(f13018(3.0, i_79819), Value(0.75), 0)) {
(void)({ const Value t188411[] = {K2_79818, ({ Obj* t188412 = object(3); copyInto(t188412, Q6_79828); t188412->put(NM(210), get(P15_79822, NM(210), SITE(119305))); t188412->put(NM(487), get(P15_79822, NM(487), SITE(119306))); Value{t188412}; }), Value((-6.2)), Value(double(i32(num(get(i_79819, NM(516), SITE(119307)))) & i32(63.0)))}; call(G.sleeper_2892, undefined, t188411, uint32_t(4)); });
}
(void)({ const Value t188413[] = {K2_79818, P15_79822, Value(1.9), get(i_79819, NM(516), SITE(119308))}; call(G.lyingDog_2893, undefined, t188413, uint32_t(4)); });
(void)({ const Value t188414 = P15_79822; ({ const Value t188415[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f13019(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79818, T6_79821), Value(Jmax(2.4, (0.3 * num(get(B14_79820, NM(302), SITE(119309))))))}; invoke(t188414, NM(210), SITE(119310), t188415, uint32_t(3)); }); });
if (less(get(L5_79827, NM(65), SITE(119311)), Value(0.01), 1)) {
{
(void)({ const Value t188418 = ({ const Value t188416 = K2_79818; ({ const Value t188417[] = {G.WARM12_2843, Value((0.12 * num(get(L5_79827, NM(65), SITE(119312)))))}; invoke(t188416, NM(479), SITE(119313), t188417, uint32_t(2)); }); }); set(c2_79826, NM(27), t188418, SITE(119314)); t188418; });
(void)({ const Value t188419 = c2_79826; ({ const Value t188420[] = {({ const Value t188421 = P15_79822; ({ const Value t188422[] = {Value((-8.0))}; invoke(t188421, NM(481), SITE(119315), t188422, uint32_t(1)); }); }), ({ const Value t188423 = P15_79822; ({ const Value t188424[] = {Value(2.7)}; invoke(t188423, NM(485), SITE(119316), t188424, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79820, NM(302), SITE(119317))))), Value((2.7 * num(get(B14_79820, NM(302), SITE(119318)))))}; invoke(t188419, NM(46), SITE(119319), t188420, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91869
Value w13042(const Call& c) { (void)c;   const Value K2_79941 = c.fn->held_()[0]; const Value k_79942 = c.fn->held_()[1];  Value X_79943 = c[0]; 
return ({ const Value t188586 = get(K2_79941, NM(515), SITE(119378)); ({ const Value t188587[] = {X_79943, Value(function(w13043, "", 1, {k_79942}, 2))}; invoke(t188586, NM(267), SITE(119379), t188587, uint32_t(2)); }); });
}
// needle 94229
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80647 = c[0]; Value i_80648 = c[1]; Value T6_80649 = c[2]; 
double g_80650 = Jmin(1.0, ((158.0 / num(get(T6_80649, NM(302), SITE(120160)))) / 260.0)); Value P15_80651 = ({ const Value t189963[] = {K2_80647, T6_80649, made(SHAPE(965), {Value(g_80650)})}; call(G.kit3_3002, undefined, t189963, uint32_t(3)); }); Value q2_80652 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189964 = P15_80651; ({ const Value t189965[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80652}; invoke(t189964, NM(487), SITE(120161), t189965, uint32_t(2)); }); });
(void)({ const Value t189966 = P15_80651; ({ const Value t189967[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189966, NM(215), SITE(120162), t189967, uint32_t(2)); }); });
(void)({ const Value t189968 = P15_80651; ({ const Value t189969[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189968, NM(210), SITE(120163), t189969, uint32_t(3)); }); });
(void)({ const Value t189970 = P15_80651; ({ const Value t189971[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189970, NM(487), SITE(120164), t189971, uint32_t(2)); }); });
(void)({ const Value t189972 = P15_80651; ({ const Value t189973[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80648, NM(516), SITE(120165)), made(SHAPE(511), {Value(1.0), Value(0.95)})}; invoke(t189972, NM(495), SITE(120166), t189973, uint32_t(10)); }); });
(void)({ const Value t189974 = P15_80651; ({ const Value t189975[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80652}; invoke(t189974, NM(487), SITE(120167), t189975, uint32_t(2)); }); });
if (less(get(get(K2_80647, NM(207), SITE(120168)), NM(65), SITE(120169)), Value(0.02), 1)) {
{
Value C7_80653 = ({ const Value t189976[] = {K2_80647, Value(3.0), Value(18.0)}; call(G.hue2_2936, undefined, t189976, uint32_t(3)); });
(void)({ const Value t189977 = P15_80651; ({ const Value t189978[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189979 = K2_80647; ({ const Value t189980[] = {C7_80653, Value((0.9 * num(get(get(K2_80647, NM(207), SITE(120170)), NM(65), SITE(120171)))))}; invoke(t189979, NM(479), SITE(120172), t189980, uint32_t(2)); }); }), Value(2.0)}; invoke(t189977, NM(210), SITE(120173), t189978, uint32_t(3)); }); });
(void)({ const Value t189981 = P15_80651; ({ const Value t189982[] = {Value(0.0), Value(218.0), Value(46.0), C7_80653, Value(0.24)}; invoke(t189981, NM(498), SITE(120174), t189982, uint32_t(5)); }); });
}
}
(void)({ const Value t189983 = P15_80651; ({ const Value t189984[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189983, NM(133), SITE(120175), t189984, uint32_t(5)); }); });
return undefined;
}
// function 94373
Value w13219(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80722 = c.fn->held_()[0]; const Value T6_80724 = c.fn->held_()[1]; const Value i_80723 = c.fn->held_()[2];   
Value P15_80725 = ({ const Value t190200[] = {K2_80722, T6_80724}; call(G.kit3_3002, undefined, t190200, uint32_t(2)); }); Value Q6_80726 = ({ const Value t190201[] = {K2_80722, get(T6_80724, NM(481), SITE(120312)), get(T6_80724, NM(8), SITE(120313)), get(T6_80724, NM(302), SITE(120314)), get(T6_80724, NM(49), SITE(120315))}; call(G.pen4_2849, undefined, t190201, uint32_t(5)); }); Value C7_80727 = ({ Value t190203 = G.NEON2_2846; element(t190203, ({ Value t190202 = listed({TX(2257), TX(2182), TX(2255)}); element(t190202, Jmod(num(get(i_80723, NM(516), SITE(120316))), 3.0)); })); }); Value q2_80728 = ({ Value t190204 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t190204, Jmod(num(get(i_80723, NM(516), SITE(120317))), 3.0)); });
(void)({ const Value t190205 = P15_80725; ({ const Value t190206[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80728}; invoke(t190205, NM(488), SITE(120318), t190206, uint32_t(5)); }); });
(void)({ const Value t190207 = P15_80725; ({ const Value t190208[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190207, NM(488), SITE(120319), t190208, uint32_t(5)); }); });
(void)({ const Value t190209 = P15_80725; ({ const Value t190210[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80728}; invoke(t190209, NM(488), SITE(120320), t190210, uint32_t(5)); }); });
(void)({ const Value t190211 = P15_80725; ({ const Value t190212[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t190211, NM(492), SITE(120321), t190212, uint32_t(5)); }); });
(void)({ const Value t190213 = P15_80725; ({ const Value t190214[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80723, NM(516), SITE(120322))}; invoke(t190213, NM(495), SITE(120323), t190214, uint32_t(9)); }); });
(void)({ const Value t190215 = P15_80725; ({ const Value t190216[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190215, NM(488), SITE(120324), t190216, uint32_t(5)); }); });
(void)({ const Value t190217 = P15_80725; ({ const Value t190218[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t190217, NM(488), SITE(120325), t190218, uint32_t(5)); }); });
(void)({ const Value t190219[] = {K2_80722, Q6_80726, ({ Value t190220 = listed({TX(12861), TX(12862), TX(12863)}); element(t190220, Jmod(num(get(i_80723, NM(516), SITE(120326))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80727, Value(1.0)}; call(G.neonText_2852, undefined, t190219, uint32_t(8)); });
(void)({ const Value t190221 = P15_80725; ({ const Value t190222[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t190223 = K2_80722; ({ const Value t190224[] = {({ const Value t190225 = K2_80722; ({ const Value t190226[] = {({ const Value t190227 = get(K2_80722, NM(207), SITE(120327)); ({ const Value t190228[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t190227, NM(193), SITE(120328), t190228, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t190229 = get(K2_80722, NM(207), SITE(120329)); ({ const Value t190230[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190229, NM(220), SITE(120330), t190230, uint32_t(4)); }); }))))}; invoke(t190225, NM(480), SITE(120331), t190226, uint32_t(3)); }); })}; invoke(t190223, NM(479), SITE(120332), t190224, uint32_t(1)); }); })}; invoke(t190221, NM(488), SITE(120333), t190222, uint32_t(5)); }); });
{ double e_80729 = 0.0;
for (; (e_80729 < 12.0); (e_80729 = (e_80729 + 1.0))) {
(void)({ const Value t190232 = P15_80725; ({ const Value t190233[] = {Value(((-9.4) + (e_80729 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t190234 = (num(get(K2_80722, NM(507), SITE(120334))) * 2.0); (t190234 - e_80729); })))))}; invoke(t190232, NM(133), SITE(120335), t190233, uint32_t(5)); }); });
} }
for (Walk t190235(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t190235.next();) { Value a2_80730 = t190235.now();
(void)({ const Value t190236[] = {P15_80725, a2_80730, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80730)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190236, uint32_t(5)); });
}
(void)({ const Value t190237 = P15_80725; ({ const Value t190238[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80725, NM(190), SITE(120336))}; invoke(t190237, NM(488), SITE(120337), t190238, uint32_t(5)); }); });
(void)({ const Value t190239 = P15_80725; ({ const Value t190240[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80725, NM(190), SITE(120338))}; invoke(t190239, NM(488), SITE(120339), t190240, uint32_t(5)); }); });
(void)({ const Value t190241 = P15_80725; ({ const Value t190242[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t190241, NM(488), SITE(120340), t190242, uint32_t(5)); }); });
(void)({ const Value t190243[] = {K2_80722, Q6_80726, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2846, NM(1116), SITE(120341))}; call(G.neonText_2852, undefined, t190243, uint32_t(7)); });
(void)({ const Value t190244[] = {K2_80722, Q6_80726, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80727, ({ const Value t190245[] = {K2_80722, get(i_80723, NM(516), SITE(120342))}; call(G.flick2_2853, undefined, t190245, uint32_t(2)); })}; call(G.neonText_2852, undefined, t190244, uint32_t(8)); });
return undefined;
}
// function 94629
Value w13242(const Call& c) { (void)c;   const Value a2_80856 = c.fn->held_()[0];  Value e_80857 = c[0]; 
return listed({listed({Value((num(a2_80856) - (0.6 * std::cos((num(e_80857) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80857) * 1.047)))))}), listed({add(a2_80856, Value((0.6 * std::cos((num(e_80857) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80857) * 1.047)))))})});
}
// flyfisher 95968
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81718 = c[0]; Value q2_81719 = c[1]; Value T6_81720 = c[2]; 
Value P15_81721 = f419(K2_81718, T6_81720, undefined); double u_81722 = std::sin((num(get(K2_81718, NM(507), SITE(121989))) * 1.6)); Value l_81723 = Value(array());
(void)({ const Value t192867[] = {K2_81718, P15_81721, Value((-7.0)), Value(7.0), get(q2_81719, NM(532), SITE(121990))}; call(G.creek_3031, undefined, t192867, uint32_t(5)); });
(void)({ const Value t192868[] = {K2_81718, q2_81719, Value(0.0), made(SHAPE(1973), {TX(1080), Value(1.0), Value(2.0), TX(758), TX(12923)})}; call(G.one7_3028, undefined, t192868, uint32_t(4)); });
(void)({ const Value t192869 = P15_81721; ({ const Value t192870[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81722))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192869, NM(210), SITE(121991), t192870, uint32_t(3)); }); });
{ double e_81724 = 0.0;
for (; (e_81724 <= 10.0); (e_81724 = (e_81724 + 1.0))) {
(void)({ const Value t192872 = l_81723; ({ const Value t192873[] = {listed({Value(((1.0 + (0.5 * u_81722)) + ((e_81724 * 0.55) * ((u_81722 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192874 = (3.4 + ((0.7 * std::sin((e_81724 * 0.5))) * u_81722)); (t192874 - (e_81724 * 0.02)); }))})}; invoke(t192872, NM(2), SITE(121992), t192873, uint32_t(1)); }); });
} }
(void)({ const Value t192875 = P15_81721; ({ const Value t192876[] = {listed({l_81723}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192875, NM(210), SITE(121993), t192876, uint32_t(3)); }); });
return undefined;
}
// function 96048
Value w13401(const Call& c) { (void)c;   const Value P15_81770 = c.fn->held_()[0]; const double h4_81771 = num(c.fn->held_()[1]); const Value T6_81767 = c.fn->held_()[2]; const double up6_81772 = num(c.fn->held_()[3]);   
(void)({ const Value t192972 = P15_81770; ({ const Value t192973[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81771))}), listed({Value((-0.2)), Value((0.15 + h4_81771))}), listed({Value((-0.19)), Value((0.27 + h4_81771))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81767, NM(302), SITE(122039))))))}; invoke(t192972, NM(210), SITE(122040), t192973, uint32_t(3)); }); });
(void)({ const Value t192974 = P15_81770; ({ const Value t192975[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81771))}), listed({Value((-0.15)), Value((0.09 + h4_81771))}), listed({Value((-0.06)), Value((0.15 + h4_81771))}), listed({Value(0.05), Value(((0.15 + h4_81771) + up6_81772))}), listed({Value(0.1), Value((0.1 + h4_81771))}), listed({Value(0.09), Value((0.01 + h4_81771))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192974, NM(487), SITE(122041), t192975, uint32_t(2)); }); });
(void)({ const Value t192976 = P15_81770; ({ const Value t192977[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81771) + up6_81772))}), listed({Value(0.05), Value(((0.2 + h4_81771) + up6_81772))}), listed({Value(0.11), Value(((0.2 + h4_81771) + up6_81772))}), listed({Value(0.18), Value(((0.13 + h4_81771) + up6_81772))}), listed({Value(0.1), Value(((0.09 + h4_81771) + up6_81772))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192976, NM(487), SITE(122042), t192977, uint32_t(2)); }); });
(void)({ const Value t192978 = P15_81770; ({ const Value t192979[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81771))}), listed({Value(0.04), Value(((0.13 + h4_81771) + up6_81772))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192978, NM(210), SITE(122043), t192979, uint32_t(3)); }); });
return undefined;
}
// guardpost 96093
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81790 = c[0]; Value q2_81791 = c[1]; Value T6_81792 = c[2]; 
Value P15_81793 = f419(K2_81790, T6_81792, undefined);
(void)({ const Value t193029 = P15_81793; ({ const Value t193030[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t193029, NM(488), SITE(122069), t193030, uint32_t(5)); }); });
(void)({ const Value t193031 = P15_81793; ({ const Value t193032[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t193031, NM(488), SITE(122070), t193032, uint32_t(5)); }); });
(void)({ const Value t193033 = P15_81793; ({ const Value t193034[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81791, NM(532), SITE(122071)), made(SHAPE(514), {Value(1.0)})}; invoke(t193033, NM(495), SITE(122072), t193034, uint32_t(10)); }); });
(void)({ const Value t193035 = P15_81793; ({ const Value t193036[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81793, NM(190), SITE(122073)), Value(2.0)}; invoke(t193035, NM(210), SITE(122074), t193036, uint32_t(3)); }); });
{ double e_81795 = 0.0;
for (; (e_81795 < 7.0); (e_81795 = (e_81795 + 1.0))) {
(void)({ const Value t193038 = P15_81793; ({ const Value t193039[] = {Value((2.0 + (e_81795 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81795) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t193038, NM(488), SITE(122075), t193039, uint32_t(6)); }); });
} }
Value l_81794 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81796 = (-9.0);
for (; (a2_81796 <= (-2.0)); (void)(a2_81796 = (a2_81796 + 1.75))) {
(void)({ const Value t193041 = l_81794; ({ const Value t193042[] = {listed({listed({Value(a2_81796), Value(0.0)}), listed({Value(a2_81796), Value(2.2)}), listed({Value((a2_81796 - 0.3)), Value(2.5)})})}; invoke(t193041, NM(2), SITE(122076), t193042, uint32_t(1)); }); });
} }
(void)({ const Value t193043 = P15_81793; ({ const Value t193044[] = {l_81794, get(P15_81793, NM(190), SITE(122077)), Value(0.9)}; invoke(t193043, NM(210), SITE(122078), t193044, uint32_t(3)); }); });
(void)({ const Value t193045 = P15_81793; ({ const Value t193046[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t193045, NM(133), SITE(122079), t193046, uint32_t(4)); }); });
(void)({ const Value t193047[] = {K2_81790, q2_81791, Value(1.7), made(SHAPE(1975), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3028, undefined, t193047, uint32_t(4)); });
return undefined;
}
// bison 96268
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81905 = c[0]; Value q2_81906 = c[1]; Value T6_81907 = c[2]; 
(void)({ const Value t193303[] = {K2_81905, q2_81906, TX(935), Value((5.0 + double(i32((num(({ const Value t193304 = T6_81907; ({ const Value t193305[] = {Value(1.0)}; invoke(t193304, NM(61), SITE(122244), t193305, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2009), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3038, undefined, t193303, uint32_t(6)); });
return undefined;
}
// function 97278
Value w13516(const Call& c) { (void)c;     Value R6_82491 = c[0]; 
return Value((truthy(({ const Value t194903 = get(R6_82491, NM(837), SITE(123239)); truthy(t194903) ? t194903 : get(R6_82491, NM(3321), SITE(123240)); })) ? 1.0 : 0.0));
}
// protea 98028
Value w13598(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195262[] = {Value(5.0), G.protea_3100}; call(G.set6_3077, undefined, t195262, uint32_t(2)); });
}
// r4 98414
Value f13644(double e_83009, Value T6_83001, Box* j_83004) { 
return ({ const Value t195536 = T6_83001; ({ const Value t195537[] = {Value(((80.0 + (num(j_83004->v) * 5.0)) + e_83009))}; invoke(t195536, NM(61), SITE(123472), t195537, uint32_t(1)); }); });
}
// function 98626
Value w13684(const Call& c) { (void)c;   const Value K2_83197 = c.fn->held_()[0]; const Value q2_83198 = c.fn->held_()[1];   
(void)({ const Value t196009 = K2_83197; ({ const Value t196010[] = {add(get(q2_83198, NM(103), SITE(123770)), Value(7.0)), get(q2_83198, NM(522), SITE(123771)), ({ Obj* t196011 = object(4); copyInto(t196011, ({ const Value t196012 = K2_83197; ({ const Value t196013[] = {get(q2_83198, NM(532), SITE(123772))}; invoke(t196012, NM(578), SITE(123773), t196013, uint32_t(1)); }); })); t196011->put(NM(152), Value(0.74)); t196011->put(NM(84), TX(1393)); t196011->put(NM(370), Value((-1.0))); Value{t196011}; })}; invoke(t196009, NM(579), SITE(123774), t196010, uint32_t(3)); }); });
return undefined;
}
// function 98632
Value w13687(const Call& c) { (void)c;   const Value K2_83200 = c.fn->held_()[0]; const Value q2_83201 = c.fn->held_()[1];   
(void)({ const Value t196025 = K2_83200; ({ const Value t196026[] = {add(get(q2_83201, NM(103), SITE(123778)), Value(13.0)), Value((num(get(q2_83201, NM(522), SITE(123779))) - 1.0)), ({ Obj* t196027 = object(5); copyInto(t196027, ({ const Value t196028 = K2_83200; ({ const Value t196029[] = {get(q2_83201, NM(532), SITE(123780))}; invoke(t196028, NM(578), SITE(123781), t196029, uint32_t(1)); }); })); t196027->put(NM(84), TX(1393)); t196027->put(NM(297), Value(2.0)); t196027->put(NM(597), TX(2174)); t196027->put(NM(370), Value((-1.0))); Value{t196027}; })}; invoke(t196025, NM(579), SITE(123782), t196026, uint32_t(3)); }); });
return undefined;
}
// function 99579
Value w13790(const Call& c) { (void)c;   const double x_83811 = num(c.fn->held_()[0]); const double w_83813 = num(c.fn->held_()[1]); const double h4_83812 = num(c.fn->held_()[2]);  Value u_83814 = c[0]; 
return listed({listed({Value((x_83811 - (w_83813 * 0.84))), Value((h4_83812 * num(u_83814)))}), listed({Value((x_83811 + (w_83813 * 0.74))), Value((h4_83812 * (num(u_83814) - 0.02)))})});
}
// q2 99593
Value f13792(double n3_83827, Value i_83816, Box* e_83819) { Globals& G = *now_; 
return ({ const Value t198051[] = {get(i_83816, NM(516), SITE(125159)), Value((870.0 + n3_83827)), e_83819->v}; call(G.hash_268, undefined, t198051, uint32_t(3)); });
}
// green2 99699
Value w13803(const Call& c) { (void)c;     Value K2_83907 = c[0]; 
return ({ const Value t198290 = ({ Value t198284; t198284 = ({ const Value t198285 = get(get(K2_83907, NM(515), SITE(125299)), NM(104), SITE(125300)); const Value t198286 = get(t198285, NM(3330), SITE(125301)); if (t198286.none()) goto L198283; ({ const Value t198287[] = {Value(Jmod(num(({ Value t198289 = ({ const Value t198288 = get(get(K2_83907, NM(515), SITE(125302)), NM(576), SITE(125303)); !t198288.none() ? t198288 : Value(0.0); }); add(t198289, Value((num(get(get(K2_83907, NM(268), SITE(125304)), NM(174), SITE(125305))) / 24.0))); })), 365.0))}; call(t198286, t198285, t198287, uint32_t(1)); }); }); L198283: t198284; }); !t198290.none() ? t198290 : Value(0.5); });
}
// board5 100299
Value w13846(const Call& c) { (void)c;     Value S44_84065 = c[0]; Value x_84066 = c[1]; Value w_84067 = c[2]; Value t198740 = c[3]; if (t198740.undef()) t198740 = Value(0.68); Value h4_84068 = t198740; Value col_84069 = c[4]; 
const Value t198741 = S44_84065; needObject(t198741); Value P15_84070 = get(t198741, NM(892), SITE(125590));
(void)({ const Value t198742 = P15_84070; ({ const Value t198743[] = {Value((num(x_84066) - (num(w_84067) / 2.0))), Value((num(h4_84068) - 0.09)), w_84067, Value(0.11), (truthy(col_84069) ? ({ const Value t198744 = S44_84065; ({ const Value t198745[] = {col_84069}; invoke(t198744, NM(484), SITE(125591), t198745, uint32_t(1)); }); }) : get(S44_84065, NM(53), SITE(125592)))}; invoke(t198742, NM(488), SITE(125593), t198743, uint32_t(5)); }); });
(void)({ const Value t198746 = P15_84070; ({ const Value t198747[] = {listed({listed({listed({Value(((num(x_84066) - (num(w_84067) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_84066) - (num(w_84067) / 2.0)) + 0.12)), Value((num(h4_84068) - 0.08))})}), listed({listed({Value((num(add(x_84066, Value((num(w_84067) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_84066, Value((num(w_84067) / 2.0)))) - 0.12)), Value((num(h4_84068) - 0.08))})})}), get(S44_84065, NM(53), SITE(125594)), get(S44_84065, NM(407), SITE(125595))}; invoke(t198746, NM(210), SITE(125596), t198747, uint32_t(3)); }); });
return undefined;
}
// function 100502
Value w13873(const Call& c) { (void)c;   const double x_84146 = num(c.fn->held_()[0]);  Value __84147 = c[0]; Value k_84148 = c[1]; 
return listed({listed({Value(((x_84146 - 0.46) + (num(k_84148) * 0.23))), Value(0.0)}), listed({Value(((x_84146 - 0.3) + (num(k_84148) * 0.15))), Value(0.66)})});
}
// function 100889
Value w13920(const Call& c) { (void)c;   const Value K2_84294 = c.fn->held_()[0];  Value q2_84295 = c[0]; 
return ({ const Value t199485 = K2_84294; ({ const Value t199486[] = {({ const Value t199487 = K2_84294; ({ const Value t199488[] = {({ const Value t199489 = get(K2_84294, NM(207), SITE(126028)); ({ const Value t199490[] = {q2_84295}; invoke(t199489, NM(193), SITE(126029), t199490, uint32_t(1)); }); }), get(get(K2_84294, NM(207), SITE(126030)), NM(104), SITE(126031)), Value(0.14)}; invoke(t199487, NM(480), SITE(126032), t199488, uint32_t(3)); }); })}; invoke(t199485, NM(479), SITE(126033), t199486, uint32_t(1)); }); });
}
// Y 100893
double f13925(Value b_84310, Value y_84302, Value m3_84303) { 
return (num(y_84302) - (num(b_84310) * num(m3_84303)));
}
Value w13925(const Call& c) { (void)c; const Value y_84302 = c.fn->held_()[0]; const Value m3_84303 = c.fn->held_()[1]; return Value(f13925(c[0], y_84302, m3_84303)); }
// put7 101124
Value f13957(double n3_84524, double w_84525, double y_84526, double rx_84527, double ry_84528, double k_84529, Value low9_84510, Value m3_84514, Value s2_84508, Value wide4_84511, double form2_84509, double lean6_84512) { Globals& G = *now_; 
{ double i_84530 = 0.0;
for (; (i_84530 < n3_84524); (i_84530 = (i_84530 + 1.0))) {
{
double u_84531 = ((n3_84524 > 1.0) ? ((((i_84530 + 0.5) / n3_84524) * 2.0) - 1.0) : 0.0); Value v_84532 = ({ const Value t199845[] = {low9_84510, Value(1.0), Value(y_84526)}; call(G.mix3_265, undefined, t199845, uint32_t(3)); });
(void)({ const Value t199846 = m3_84514; ({ const Value t199847[] = {({ const Value t199848[] = {Value((({ double t199849 = (num(s2_84508) * 11.0); (t199849 + i_84530); }) + k_84529)), Value(({ double t199852 = ({ double t199850 = f13956(v_84532, form2_84509, lean6_84512); (t199850 + ((u_84531 * w_84525) * num(wide4_84511))); }); (t199852 + (0.05 * (num(({ const Value t199851[] = {s2_84508, Value(i_84530), Value(k_84529)}; call(G.hash_268, undefined, t199851, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84532, Value((0.09 * (num(({ const Value t199853[] = {s2_84508, Value(i_84530), Value((k_84529 + 1.0))}; call(G.hash_268, undefined, t199853, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84531) * u_84531))), Value((rx_84527 * (0.8 + (0.4 * num(({ const Value t199854[] = {s2_84508, Value(i_84530), Value((k_84529 + 2.0))}; call(G.hash_268, undefined, t199854, uint32_t(3)); })))))), Value((ry_84528 * (0.85 + (0.3 * num(({ const Value t199855[] = {s2_84508, Value(i_84530), Value((k_84529 + 3.0))}; call(G.hash_268, undefined, t199855, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3211, undefined, t199848, uint32_t(7)); })}; invoke(t199846, NM(2), SITE(126190), t199847, uint32_t(1)); }); });
}
} }
return undefined;
}
// wetbush 101264
Value w13987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200020[] = {Value(4.0), G.thicket_3225}; call(G.set7_3205, undefined, t200020, uint32_t(2)); });
}
// sheen 101290
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84631 = c[0]; 
const Value t200036 = K2_84631; needObject(t200036); Value c2_84632 = get(t200036, NM(186), SITE(126228)); Value L5_84633 = get(t200036, NM(207), SITE(126229)); Value css12_84634 = get(t200036, NM(479), SITE(126230)); Value mixc18_84635 = get(t200036, NM(480), SITE(126231));
if (truthy(get(K2_84631, NM(3332), SITE(126232)))) {
return get(K2_84631, NM(3332), SITE(126233));
}
double w_84636 = ({ Value t200037 = get(K2_84631, NM(526), SITE(126234)); (num(t200037) - num(get(get(K2_84631, NM(488), SITE(126235)), NM(7), SITE(126236)))); }); Value o_84637 = (less(get(get(get(K2_84631, NM(544), SITE(126245)), NM(501), SITE(126246)), NM(547), SITE(126247)), Value((-0.03)), 1) ? get(get(K2_84631, NM(544), SITE(126237)), NM(501), SITE(126238)) : ((less(get(get(get(K2_84631, NM(544), SITE(126241)), NM(548), SITE(126242)), NM(547), SITE(126243)), Value(0.0), 1) && less(get(L5_84633, NM(549), SITE(126244)), Value(0.4), 1)) ? get(get(K2_84631, NM(544), SITE(126239)), NM(548), SITE(126240)) : null)); Value base11_84638 = ({ const Value t200038[] = {({ const Value t200039[] = {get(L5_84633, NM(506), SITE(126248)), get(L5_84633, NM(13), SITE(126249)), Value(0.3)}; call(mixc18_84635, undefined, t200039, uint32_t(3)); }), ({ const Value t200040 = L5_84633; ({ const Value t200041[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t200040, NM(193), SITE(126250), t200041, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84635, undefined, t200038, uint32_t(3)); });
double d_84639 = (truthy(o_84637) ? ({ Value t200044 = get(o_84637, NM(550), SITE(126251)); (num(t200044) - (num(({ const Value t200042 = get(K2_84631, NM(515), SITE(126252)); ({ const Value t200043[] = {get(K2_84631, NM(103), SITE(126253))}; invoke(t200042, NM(669), SITE(126254), t200043, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84639 = ({ double t200047 = d_84639; (t200047 - ({ double t200046 = G.TAU41_3187; (t200046 * Jround(({ double t200045 = d_84639; (t200045 / G.TAU41_3187); }))); })); }));
if ((std::fabs(d_84639) > 1.2)) {
return ({ const Value t200049 = ({ const Value t200048[] = {base11_84638}; call(css12_84634, undefined, t200048, uint32_t(1)); }); set(K2_84631, NM(3332), t200049, SITE(126255)); t200049; });
}
Value x_84640 = ({ Value t200052 = add(get(get(K2_84631, NM(488), SITE(126256)), NM(7), SITE(126257)), Value((w_84636 / 2.0))); add(t200052, Value(({ Value t200051 = get(K2_84631, NM(116), SITE(126258)); (num(t200051) * std::tan(num(({ const Value t200050[] = {Value(d_84639), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t200050, uint32_t(3)); })))); }))); }); Value g_84641 = ({ const Value t200053 = c2_84632; ({ const Value t200054[] = {Value((num(x_84640) - 170.0)), Value(0.0), add(x_84640, Value(170.0)), Value(0.0)}; invoke(t200053, NM(301), SITE(126259), t200054, uint32_t(4)); }); }); double a2_84642 = ({ double t200055 = (1.0 - (0.9 * num(get(get(K2_84631, NM(504), SITE(126260)), NM(551), SITE(126261))))); (t200055 * (equal(o_84637, get(get(K2_84631, NM(544), SITE(126264)), NM(501), SITE(126265))) ? (0.3 + (0.6 * num(get(L5_84633, NM(1439), SITE(126262))))) : (0.4 * num(get(o_84637, NM(66), SITE(126263)))))); }); Value hot3_84643 = (equal(o_84637, get(get(K2_84631, NM(544), SITE(126268)), NM(501), SITE(126269))) ? ({ const Value t200056[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84633, NM(470), SITE(126266)), get(L5_84633, NM(1439), SITE(126267))}; call(mixc18_84635, undefined, t200056, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t200057 = g_84641; ({ const Value t200058[] = {Value(0.0), ({ const Value t200059[] = {base11_84638}; call(css12_84634, undefined, t200059, uint32_t(1)); })}; invoke(t200057, NM(45), SITE(126270), t200058, uint32_t(2)); }); });
(void)({ const Value t200060 = g_84641; ({ const Value t200061[] = {Value(0.36), ({ const Value t200062[] = {({ const Value t200063[] = {base11_84638, hot3_84643, Value((a2_84642 * 0.3))}; call(mixc18_84635, undefined, t200063, uint32_t(3)); })}; call(css12_84634, undefined, t200062, uint32_t(1)); })}; invoke(t200060, NM(45), SITE(126271), t200061, uint32_t(2)); }); });
(void)({ const Value t200064 = g_84641; ({ const Value t200065[] = {Value(0.5), ({ const Value t200066[] = {({ const Value t200067[] = {base11_84638, hot3_84643, Value(a2_84642)}; call(mixc18_84635, undefined, t200067, uint32_t(3)); })}; call(css12_84634, undefined, t200066, uint32_t(1)); })}; invoke(t200064, NM(45), SITE(126272), t200065, uint32_t(2)); }); });
(void)({ const Value t200068 = g_84641; ({ const Value t200069[] = {Value(0.64), ({ const Value t200070[] = {({ const Value t200071[] = {base11_84638, hot3_84643, Value((a2_84642 * 0.3))}; call(mixc18_84635, undefined, t200071, uint32_t(3)); })}; call(css12_84634, undefined, t200070, uint32_t(1)); })}; invoke(t200068, NM(45), SITE(126273), t200069, uint32_t(2)); }); });
(void)({ const Value t200072 = g_84641; ({ const Value t200073[] = {Value(1.0), ({ const Value t200074[] = {base11_84638}; call(css12_84634, undefined, t200074, uint32_t(1)); })}; invoke(t200072, NM(45), SITE(126274), t200073, uint32_t(2)); }); });
return ({ const Value t200075 = g_84641; set(K2_84631, NM(3332), t200075, SITE(126275)); t200075; });
}
// washing 101989
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84697 = c[0]; Value P15_84698 = c[1]; Value a2_84699 = c[2]; Value b_84700 = c[3]; Value h4_84701 = c[4]; Value seed2_84702 = c[5]; Value fill_84703 = c[6]; 
double n3_84704 = Jmax(3.0, double(i32(((num(b_84700) - num(a2_84699)) / 0.8)) | i32(0.0)));
(void)({ const Value t200164 = P15_84698; ({ const Value t200165[] = {listed({listed({listed({a2_84699, Value(0.0)}), listed({a2_84699, h4_84701})}), listed({listed({b_84700, Value(0.0)}), listed({b_84700, h4_84701})}), listed({listed({a2_84699, h4_84701}), listed({Value((num(add(a2_84699, b_84700)) / 2.0)), Value((num(h4_84701) - 0.2))}), listed({b_84700, h4_84701})})})}; invoke(t200164, NM(210), SITE(126343), t200165, uint32_t(1)); }); });
if (less(get(get(K2_84697, NM(504), SITE(126344)), NM(542), SITE(126345)), Value(0.3), 1)) {
return undefined;
}
{ double e_84705 = 0.0;
for (; (e_84705 < n3_84704); (e_84705 = (e_84705 + 1.0))) {
{
Value x_84706 = ({ Value t200168 = add(a2_84699, Value(0.4)); add(t200168, Value((({ double t200167 = ((num(b_84700) - num(a2_84699)) - 0.8); (t200167 * e_84705); }) / n3_84704))); }); double s2_84707 = (0.06 * std::sin(({ double t200169 = (num(get(K2_84697, NM(507), SITE(126346))) * 1.7); (t200169 + e_84705); })));
(void)({ const Value t200170 = P15_84698; ({ const Value t200171[] = {listed({listed({x_84706, Value((num(h4_84701) - 0.12))}), listed({add(x_84706, Value(0.5)), Value((num(h4_84701) - 0.12))}), listed({add(add(x_84706, Value(0.5)), Value(s2_84707)), Value(({ double t200173 = (num(h4_84701) - 0.8); (t200173 - (0.3 * num(({ const Value t200172[] = {seed2_84702, Value(e_84705)}; call(G.hash_268, undefined, t200172, uint32_t(2)); })))); }))}), listed({add(x_84706, Value(s2_84707)), Value(({ double t200175 = (num(h4_84701) - 0.8); (t200175 - (0.3 * num(({ const Value t200174[] = {seed2_84702, Value(e_84705)}; call(G.hash_268, undefined, t200174, uint32_t(2)); })))); }))})}), ({ const Value t200176[] = {({ Value t200178 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t200178, double(i32((num(({ const Value t200177[] = {seed2_84702, Value(e_84705), Value(3.0)}; call(G.hash_268, undefined, t200177, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84703, undefined, t200176, uint32_t(1)); })}; invoke(t200170, NM(487), SITE(126347), t200171, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 102106
Value w14019(const Call& c) { (void)c;   Box* w_84816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84819 = num(c.fn->held_()[2]);  Value a2_84820 = c[0]; 
return listed({listed({Value((num(a2_84820) * num(w_84816->v))), y_84815->v}), listed({Value((num(a2_84820) * num(w_84816->v))), add(y_84815->v, Value(h4_84819))})});
}
// function 102183
Value w14023(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84860 = num(c.fn->held_()[0]); const double w_84861 = num(c.fn->held_()[1]); const double y_84863 = num(c.fn->held_()[2]); const double up6_84862 = num(c.fn->held_()[3]);  Value u_84867 = c[0]; 
return listed({listed({({ const Value t200584[] = {Value((a2_84860 - 1.4)), Value(((a2_84860 + w_84861) + 1.4)), u_84867}; call(G.mix3_265, undefined, t200584, uint32_t(3)); }), Value(((y_84863 + up6_84862) + 1.4))}), listed({({ const Value t200585[] = {Value((a2_84860 + 1.1)), Value(((a2_84860 + w_84861) - 1.1)), u_84867}; call(G.mix3_265, undefined, t200585, uint32_t(3)); }), Value(((y_84863 + up6_84862) + 4.8))})});
}
// function 102633
Value w14052(const Call& c) { (void)c;   const double a2_85177 = num(c.fn->held_()[0]); const double w_85180 = num(c.fn->held_()[1]); const double h4_85179 = num(c.fn->held_()[2]); const Value n3_85186 = c.fn->held_()[3];  Value __85187 = c[0]; Value e_85188 = c[1]; 
return listed({listed({Value((a2_85177 + (w_85180 * 0.08))), Value(((h4_85179 * num(add(e_85188, Value(1.0)))) / num(n3_85186)))}), listed({Value((a2_85177 + (w_85180 * 0.92))), Value(((h4_85179 * num(add(e_85188, Value(1.0)))) / num(n3_85186)))})});
}
// cones 103685
Value w14130(const Call& c) { (void)c;     Value sd_85760 = c[0]; Value X_85761 = c[1]; 
double i_85762 = std::floor((num(X_85761) / 19000.0));
return ({ const Value t203302 = listed({Value((i_85762 - 1.0)), Value(i_85762), Value((i_85762 + 1.0))}); ({ const Value t203303[] = {Value(function(w14131, "", 1, {sd_85760}, 2))}; invoke(t203302, NM(16), SITE(128459), t203303, uint32_t(1)); }); });
}
// g 104979
Value f14200(Value e_86344, Value i_86335, Value P15_86339, Value T6_86336) { Globals& G = *now_; 
Value a2_86345 = e_86344; double h4_86346 = (5.4 + (2.0 * num(({ const Value t205085[] = {get(i_86335, NM(516), SITE(129477)), Value(double(i32((num(e_86344) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t205085, uint32_t(2)); }))));
{ double q2_86347 = 0.0;
for (; (q2_86347 < 7.0); (q2_86347 = (q2_86347 + 1.0))) {
{
double u_86348 = (((q2_86347 / 6.0) * 2.0) - 0.93);
(void)({ const Value t205087 = P15_86339; ({ const Value t205088[] = {({ const Value t205090 = ({ const Value t205089[] = {a2_86345, Value(0.0), Value(((M_PI / 2.0) - (u_86348 * 0.75))), Value(h4_86346), Value((0.4 + (1.2 * std::fabs(u_86348)))), Value(0.62), Value(4.0)}; call(G.frond_3212, undefined, t205089, uint32_t(7)); }); ({ const Value t205091[] = {Value(function(w14201, "", 1, {}, 2))}; invoke(t205090, NM(16), SITE(129478), t205091, uint32_t(1)); }); }), ({ const Value t205092 = T6_86336; ({ const Value t205093[] = {(truthy(double(i32(q2_86347) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t205092, NM(484), SITE(129479), t205093, uint32_t(1)); }); }), Value(false)}; invoke(t205087, NM(487), SITE(129480), t205088, uint32_t(3)); }); });
}
} }
return undefined;
}
// teapickers 105122
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86440 = c[0]; Value q2_86441 = c[1]; Value T6_86442 = c[2]; 
double n3_86443 = (5.0 + double(i32((num(({ const Value t205314 = T6_86442; ({ const Value t205315[] = {Value(1.0)}; invoke(t205314, NM(61), SITE(129626), t205315, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86444 = get(T6_86442, NM(204), SITE(129627)); const Value t205316 = K2_86440; needObject(t205316); Value c2_86445 = get(t205316, NM(186), SITE(129628));
{ double j_86446 = 0.0;
for (; (j_86446 < n3_86443); (j_86446 = (j_86446 + 1.0))) {
{
Value X_86447 = ({ Value t205321 = ({ Value t205318 = get(q2_86441, NM(103), SITE(129629)); add(t205318, Value(((j_86446 - (n3_86443 / 2.0)) * 2.3))); }); add(t205321, Value((0.7 * num(({ const Value t205319 = T6_86442; ({ const Value t205320[] = {Value((3.0 + j_86446))}; invoke(t205319, NM(61), SITE(129630), t205320, uint32_t(1)); }); }))))); }); Value z_86448 = ({ Value t205322 = get(q2_86441, NM(522), SITE(129631)); add(t205322, Value((Jmod(j_86446, 3.0) * 0.9))); });
(void)({ const Value t205323 = K2_86440; ({ const Value t205324[] = {X_86447, z_86448, ({ Obj* t205325 = object(4); copyInto(t205325, ({ const Value t205326 = K2_86440; ({ const Value t205327[] = {Value(({ double t205328 = (num(get(q2_86441, NM(532), SITE(129632))) * 3.0); (t205328 + j_86446); }))}; invoke(t205326, NM(578), SITE(129633), t205327, uint32_t(1)); }); })); t205325->put(NM(361), ((std::sin(({ double t205329 = (num(get(K2_86440, NM(507), SITE(129634))) * 0.3); (t205329 + (j_86446 * 2.0)); })) > 0.8) ? TX(509) : TX(1080))); t205325->put(NM(370), Value((truthy(Jmod(j_86446, 4.0)) ? 1.0 : (-1.0)))); t205325->put(NM(152), Value(0.96)); Value{t205325}; })}; invoke(t205323, NM(579), SITE(129635), t205324, uint32_t(3)); }); });
const Value t205331 = listOf(({ const Value t205330[] = {K2_86440, X_86447, z_86448}; call(G.foot4_3249, undefined, t205330, uint32_t(3)); })); Value x_86449 = element(t205331, 0.0); Value y_86450 = element(t205331, 1.0); Value m3_86451 = element(t205331, 2.0); Value P15_86452 = ({ const Value t205332[] = {K2_86440, x_86449, y_86450, m3_86451, get(T6_86442, NM(190), SITE(129636)), Value((truthy(Jmod(j_86446, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t205332, uint32_t(6)); });
if (less(m3_86451, Value(3.0), 1)) {
{
(void)({ const Value t205333 = P15_86452; ({ const Value t205334[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t205335[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86444, undefined, t205335, uint32_t(1)); })}; invoke(t205333, NM(487), SITE(129637), t205334, uint32_t(2)); }); });
(void)({ const Value t205336 = P15_86452; ({ const Value t205337[] = {({ const Value t205338[] = {({ Value t205339 = get(q2_86441, NM(532), SITE(129638)); add(t205339, Value(j_86446)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t205338, uint32_t(7)); }), ({ const Value t205340[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86444, undefined, t205340, uint32_t(1)); })}; invoke(t205336, NM(487), SITE(129639), t205337, uint32_t(2)); }); });
(void)({ const Value t205341[] = {K2_86440, add(x_86449, Value(({ double t205342 = (0.1 * num(m3_86451)); (t205342 * num(get(P15_86452, NM(370), SITE(129640)))); }))), y_86450, m3_86451, Value(1.7), Value(0.27), z_86448}; call(G.cone4_3247, undefined, t205341, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t205343 = c2_86445; invoke(t205343, NM(119), SITE(129641), nullptr, uint32_t(0)); });
for (Walk t205344(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t205344.next();) { const Value t205345 = listOf(t205344.now()); Value dz__86453 = element(t205345, 0.0); Value y02_86454 = element(t205345, 1.0);
{
Value z_86455 = add(get(q2_86441, NM(522), SITE(129642)), dz__86453);
{ double e_86456 = 0.0;
for (; (e_86456 < 30.0); (e_86456 = (e_86456 + 1.0))) {
{
const Value t205352 = listOf(({ const Value t205347[] = {K2_86440, ({ Value t205351 = ({ Value t205348 = get(q2_86441, NM(103), SITE(129643)); add(t205348, Value(((e_86456 - 15.0) * 0.8))); }); add(t205351, Value((0.2 * num(({ const Value t205349 = T6_86442; ({ const Value t205350[] = {Value(e_86456)}; invoke(t205349, NM(61), SITE(129644), t205350, uint32_t(1)); }); }))))); }), z_86455}; call(G.foot4_3249, undefined, t205347, uint32_t(3)); })); Value px3_86457 = element(t205352, 0.0); Value y_86458 = element(t205352, 1.0); Value m3_86459 = element(t205352, 2.0); double h4_86460 = (num(add(y02_86454, Value((0.12 * num(({ const Value t205353 = T6_86442; ({ const Value t205354[] = {Value((e_86456 + 40.0))}; invoke(t205353, NM(61), SITE(129645), t205354, uint32_t(1)); }); })))))) * num(m3_86459));
(void)({ const Value t205355 = c2_86445; ({ const Value t205356[] = {add(px3_86457, Value((0.52 * num(m3_86459)))), Value((num(y_86458) - (h4_86460 * 0.6)))}; invoke(t205355, NM(326), SITE(129646), t205356, uint32_t(2)); }); });
(void)({ const Value t205357 = c2_86445; ({ const Value t205358[] = {px3_86457, Value((num(y_86458) - (h4_86460 * 0.6))), Value((0.52 * num(m3_86459))), Value((h4_86460 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t205357, NM(324), SITE(129647), t205358, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t205360 = ({ const Value t205359[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86444, undefined, t205359, uint32_t(1)); }); set(c2_86445, NM(27), t205360, SITE(129648)); t205360; });
(void)({ const Value t205361 = c2_86445; invoke(t205361, NM(204), SITE(129649), nullptr, uint32_t(0)); });
return undefined;
}
// noviceride 105305
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86572 = c[0]; Value q2_86573 = c[1]; Value T6_86574 = c[2]; 
double dir_86575 = (less(({ const Value t205728 = T6_86574; ({ const Value t205729[] = {Value(1.0)}; invoke(t205728, NM(61), SITE(129905), t205729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86576 = (Jmod((Jmod(({ double t205732 = (num(get(K2_86572, NM(507), SITE(129906))) * 0.7); (t205732 + (num(({ const Value t205730 = T6_86574; ({ const Value t205731[] = {Value(2.0)}; invoke(t205730, NM(61), SITE(129907), t205731, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86577 = get(T6_86574, NM(204), SITE(129908)); Value a2_86578 = get(get(K2_86572, NM(186), SITE(129909)), NM(30), SITE(129910));
(void)({ Value t205735 = get(K2_86572, NM(186), SITE(129911)); ({ const double t205734 = (num(a2_86578) * num(({ const Value t205733[] = {Value(std::fabs(u_86576)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t205733, uint32_t(3)); }))); set(t205735, NM(30), Value(t205734), SITE(129912)); t205734; }); });
{ double j_86579 = 0.0;
for (; (j_86579 < 3.0); (j_86579 = (j_86579 + 1.0))) {
{
Value X_86580 = ({ Value t205737 = get(q2_86573, NM(103), SITE(129913)); add(t205737, Value((dir_86575 * (u_86576 - (j_86579 * 4.0))))); }); const Value t205739 = listOf(({ const Value t205738[] = {K2_86572, X_86580, get(q2_86573, NM(522), SITE(129914))}; call(G.foot4_3249, undefined, t205738, uint32_t(3)); })); Value x_86581 = element(t205739, 0.0); Value y_86582 = element(t205739, 1.0); Value m3_86583 = element(t205739, 2.0); Value P15_86584 = ({ const Value t205740[] = {K2_86572, x_86581, y_86582, m3_86583, get(T6_86574, NM(190), SITE(129915)), Value(dir_86575)}; call(G.pen5_3198, undefined, t205740, uint32_t(6)); });
(void)({ const Value t205741 = K2_86572; ({ const Value t205742[] = {TX(1435), X_86580, get(q2_86573, NM(522), SITE(129916)), made(SHAPE(2098), {Value(dir_86575), Value(((u_86576 * 1.5) + j_86579)), ({ Value t205743 = listed({TX(1491), TX(12535), TX(13188)}); element(t205743, j_86579); }), ({ Value t205744 = get(K2_86572, NM(507), SITE(129917)); add(t205744, Value(j_86579)); }), Value(0.84)})}; invoke(t205741, NM(1161), SITE(129918), t205742, uint32_t(4)); }); });
(void)({ const Value t205745 = P15_86584; ({ const Value t205746[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t205747[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86577, undefined, t205747, uint32_t(1)); })}; invoke(t205745, NM(722), SITE(129919), t205746, uint32_t(2)); }); });
(void)({ const Value t205748 = P15_86584; ({ const Value t205749[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t205750[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86577, undefined, t205750, uint32_t(1)); })}; invoke(t205748, NM(487), SITE(129920), t205749, uint32_t(2)); }); });
(void)({ const Value t205751 = P15_86584; ({ const Value t205752[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t205753[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86577, undefined, t205753, uint32_t(1)); })}; invoke(t205751, NM(349), SITE(129921), t205752, uint32_t(4)); }); });
(void)({ const Value t205754 = P15_86584; ({ const Value t205755[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t205756[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86577, undefined, t205756, uint32_t(1)); })}; invoke(t205754, NM(487), SITE(129922), t205755, uint32_t(2)); }); });
(void)({ const Value t205757 = K2_86572; ({ const Value t205758[] = {Value((num(X_86580) - (dir_86575 * 0.9))), Value((num(get(q2_86573, NM(522), SITE(129923))) - 0.3)), ({ Obj* t205759 = object(3); copyInto(t205759, ({ const Value t205760 = K2_86572; ({ const Value t205761[] = {({ Value t205762 = get(q2_86573, NM(532), SITE(129924)); add(t205762, Value(j_86579)); })}; invoke(t205760, NM(578), SITE(129925), t205761, uint32_t(1)); }); })); t205759->put(NM(784), Value(((u_86576 * 4.2) + j_86579))); t205759->put(NM(370), Value(dir_86575)); Value{t205759}; })}; invoke(t205757, NM(579), SITE(129926), t205758, uint32_t(3)); }); });
(void)({ const Value t205763 = P15_86584; ({ const Value t205764[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86574, NM(190), SITE(129927)), Value(1.2)}; invoke(t205763, NM(210), SITE(129928), t205764, uint32_t(3)); }); });
(void)({ const Value t205765 = P15_86584; ({ const Value t205766[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t205767[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86577, undefined, t205767, uint32_t(1)); })}; invoke(t205765, NM(722), SITE(129929), t205766, uint32_t(2)); }); });
}
} }
{ double j_86585 = 0.0;
for (; (j_86585 < 3.0); (j_86585 = (j_86585 + 1.0))) {
{
(void)({ const Value t205769 = K2_86572; ({ const Value t205770[] = {({ Value t205771 = get(q2_86573, NM(103), SITE(129930)); add(t205771, Value((dir_86575 * ((u_86576 + 3.4) + (j_86585 * 1.2))))); }), get(q2_86573, NM(522), SITE(129931)), ({ Obj* t205772 = object(3); copyInto(t205772, ({ const Value t205773 = K2_86572; ({ const Value t205774[] = {({ Value t205775 = add(get(q2_86573, NM(532), SITE(129932)), Value(5.0)); add(t205775, Value(j_86585)); })}; invoke(t205773, NM(578), SITE(129933), t205774, uint32_t(1)); }); })); t205772->put(NM(784), Value(((u_86576 * 4.2) + j_86585))); t205772->put(NM(370), Value(dir_86575)); Value{t205772}; })}; invoke(t205769, NM(579), SITE(129934), t205770, uint32_t(3)); }); });
const Value t205778 = listOf(({ const Value t205776[] = {K2_86572, ({ Value t205777 = get(q2_86573, NM(103), SITE(129935)); add(t205777, Value((dir_86575 * ((u_86576 + 3.4) + (j_86585 * 1.2))))); }), get(q2_86573, NM(522), SITE(129936))}; call(G.foot4_3249, undefined, t205776, uint32_t(3)); })); Value x_86586 = element(t205778, 0.0); Value y_86587 = element(t205778, 1.0); Value m3_86588 = element(t205778, 2.0); Value P15_86589 = ({ const Value t205779[] = {K2_86572, x_86586, y_86587, m3_86588, get(T6_86574, NM(190), SITE(129937)), Value(dir_86575)}; call(G.pen5_3198, undefined, t205779, uint32_t(6)); });
if ((j_86585 < 2.0)) {
(void)({ const Value t205780 = P15_86589; ({ const Value t205781[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t205782[] = {(truthy(j_86585) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86577, undefined, t205782, uint32_t(1)); })}; invoke(t205780, NM(349), SITE(129938), t205781, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t205783 = a2_86578; set(get(K2_86572, NM(186), SITE(129939)), NM(30), t205783, SITE(129940)); t205783; });
return undefined;
}
// marabout 106225
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86991 = c[0]; Value i_86992 = c[1]; Value T6_86993 = c[2]; 
Value P15_86994 = ({ const Value t206759[] = {K2_86991, T6_86993, Value(1.0), Value(1.0)}; call(G.P02_3314, undefined, t206759, uint32_t(4)); }); Value w_86995 = ({ const Value t206760 = T6_86993; ({ const Value t206761[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t206760, NM(484), SITE(130462), t206761, uint32_t(1)); }); });
(void)({ const Value t206762 = P15_86994; ({ const Value t206763[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86995}; invoke(t206762, NM(488), SITE(130463), t206763, uint32_t(5)); }); });
for (Walk t206764(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t206764.next();) { Value a2_86996 = t206764.now();
(void)({ const Value t206765 = P15_86994; ({ const Value t206766[] = {listed({listed({a2_86996, Value(3.6)}), listed({add(a2_86996, Value(0.1)), Value(4.1)}), listed({add(a2_86996, Value(0.35)), Value(4.4)}), listed({add(a2_86996, Value(0.6)), Value(4.1)}), listed({add(a2_86996, Value(0.7)), Value(3.6)})}), w_86995}; invoke(t206765, NM(487), SITE(130464), t206766, uint32_t(2)); }); });
}
(void)({ const Value t206767 = P15_86994; ({ const Value t206768[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86995}; invoke(t206767, NM(722), SITE(130465), t206768, uint32_t(2)); }); });
(void)({ const Value t206769 = P15_86994; ({ const Value t206770[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t206771 = T6_86993; ({ const Value t206772[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t206771, NM(484), SITE(130466), t206772, uint32_t(1)); }); })}; invoke(t206769, NM(349), SITE(130467), t206770, uint32_t(4)); }); });
(void)({ const Value t206773 = P15_86994; ({ const Value t206774[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t206775 = T6_86993; ({ const Value t206776[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t206775, NM(484), SITE(130468), t206776, uint32_t(1)); }); })}; invoke(t206773, NM(722), SITE(130469), t206774, uint32_t(2)); }); });
(void)({ const Value t206777 = P15_86994; ({ const Value t206778[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86995}; invoke(t206777, NM(488), SITE(130470), t206778, uint32_t(5)); }); });
(void)({ const Value t206779 = P15_86994; ({ const Value t206780[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86995}; invoke(t206779, NM(488), SITE(130471), t206780, uint32_t(5)); }); });
(void)({ Value t206781 = add(get(i_86992, NM(103), SITE(130472)), Value(7.0)); Value t206782 = add(get(i_86992, NM(522), SITE(130473)), Value(1.0)); double t206783 = double(i32(num(get(i_86992, NM(516), SITE(130474)))) & i32(7.0)); f3001(K2_86991, TX(13076), t206781, t206782, Value(5.0), Value(t206783), get(T6_86993, NM(484), SITE(130475)), undefined, undefined); });
if (less(get(get(K2_86991, NM(207), SITE(130476)), NM(65), SITE(130477)), Value(0.01), 1)) {
(void)({ const Value t206784[] = {K2_86991, P15_86994, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3313, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t206784, uint32_t(6)); });
}
return undefined;
}
// function 107063
Value w14389(const Call& c) { (void)c;     Value q2_87585 = c[0]; 
return Value(!equal(element(q2_87585, 0.0), TX(13210)));
}
// dry 107556
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value d_87601 = c[0]; 
return Value(((0.22 * num(({ const Value t208342[] = {d_87601}; call(G.capeGreen_3368, undefined, t208342, uint32_t(1)); }))) - 0.06));
}
// grill 108283
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87680 = c[0]; 
const Value t208532 = S44_87680; needObject(t208532); Value P15_87681 = get(t208532, NM(892), SITE(131516)); Value mat5_87682 = get(t208532, NM(484), SITE(131517)); Value K2_87683 = get(t208532, NM(1204), SITE(131518));
(void)({ const Value t208533[] = {S44_87680, Value(0.2), ({ const Value t208534 = S44_87680; ({ const Value t208535[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t208534, NM(1137), SITE(131519), t208535, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3159})}; call(G.sunshade_7732, undefined, t208533, uint32_t(4)); });
(void)({ const Value t208536[] = {S44_87680, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3385, undefined, t208536, uint32_t(4)); });
(void)({ const Value t208537 = P15_87681; ({ const Value t208538[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t208539[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87682, undefined, t208539, uint32_t(1)); })}; invoke(t208537, NM(488), SITE(131520), t208538, uint32_t(5)); }); });
(void)({ const Value t208540 = S44_87680; ({ const Value t208541[] = {Value(function(w14443, "", 0, {P15_87681, K2_87683, S44_87680, mat5_87682}, 2))}; invoke(t208540, NM(233), SITE(131521), t208541, uint32_t(1)); }); });
(void)f3071(S44_87680, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87680, NM(66), SITE(131522)), Value(0.03), 1)) {
(void)({ const Value t208542[] = {K2_87683, ({ const Value t208543 = P15_87681; ({ const Value t208544[] = {Value(0.0)}; invoke(t208543, NM(481), SITE(131523), t208544, uint32_t(1)); }); }), ({ const Value t208545 = P15_87681; ({ const Value t208546[] = {Value(1.3)}; invoke(t208545, NM(485), SITE(131524), t208546, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87680, NM(302), SITE(131525))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t208547 = (0.3 * num(get(S44_87680, NM(66), SITE(131526)))); (t208547 * num(get(S44_87680, NM(143), SITE(131527)))); }))}; call(G.glow3_3199, undefined, t208542, uint32_t(6)); });
}
(void)({ const Value t208548[] = {S44_87680, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3383, undefined, t208548, uint32_t(2)); });
(void)({ const Value t208549 = S44_87680; ({ const Value t208550[] = {Value(0.2), Value(2.0)}; invoke(t208549, NM(1672), SITE(131528), t208550, uint32_t(2)); }); });
return undefined;
}
// each2 108414
Value w14467(const Call& c) { (void)c;     Value K2_87746 = c[0]; Value z_87747 = c[1]; Value G23_87748 = c[2]; Value f3_87749 = c[3]; 
double m3_87750 = ({ Value t208771 = get(K2_87746, NM(116), SITE(131670)); (num(t208771) / num(add(z_87747, get(K2_87746, NM(517), SITE(131671))))); }); Value x02_87751 = ({ const Value t208772 = K2_87746; ({ const Value t208773[] = {get(K2_87746, NM(103), SITE(131672)), z_87747}; invoke(t208772, NM(523), SITE(131673), t208773, uint32_t(2)); }); }); double a2_87752 = (std::floor((({ Value t208774 = get(K2_87746, NM(103), SITE(131674)); (num(t208774) - (((num(x02_87751) - num(get(get(K2_87746, NM(488), SITE(131675)), NM(7), SITE(131676)))) + 60.0) / m3_87750)); }) / num(G23_87748))) - 1.0); double b_87753 = std::ceil((num(({ Value t208775 = get(K2_87746, NM(103), SITE(131677)); add(t208775, Value((((num(get(K2_87746, NM(526), SITE(131678))) - num(x02_87751)) + 60.0) / m3_87750))); })) / num(G23_87748)));
(void)({ const double t208776 = 0.9; set(get(K2_87746, NM(186), SITE(131679)), NM(290), Value(t208776), SITE(131680)); t208776; });
{ double i_87754 = a2_87752;
for (; (i_87754 <= b_87753); (i_87754 = (i_87754 + 1.0))) {
(void)({ const Value t208778[] = {Value(i_87754), Value((i_87754 * num(G23_87748))), Value(m3_87750)}; call(f3_87749, undefined, t208778, uint32_t(3)); });
} }
return undefined;
}
// function 110911
Value w14661(const Call& c) { (void)c;   const Value K2_88752 = c.fn->held_()[0]; const Value i_88753 = c.fn->held_()[1];  Value X_88768 = c[0]; 
return ({ const Value t211605 = get(K2_88752, NM(104), SITE(133263)); ({ const Value t211606[] = {X_88768, Value((num(get(i_88753, NM(522), SITE(133264))) - 3.0))}; invoke(t211605, NM(81), SITE(133265), t211606, uint32_t(2)); }); });
}
// pickers 111444
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89181 = c[0]; Value q2_89182 = c[1]; Value T6_89183 = c[2]; 
Value P15_89184 = ({ const Value t212728[] = {K2_89181, T6_89183}; call(G.small6_3446, undefined, t212728, uint32_t(2)); }); Value f3_89185 = get(T6_89183, NM(204), SITE(134033));
(void)({ const Value t212729 = P15_89184; ({ const Value t212730[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t212731[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_89185, undefined, t212731, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_89184, NM(302), SITE(134034))))))}; invoke(t212729, NM(210), SITE(134035), t212730, uint32_t(3)); }); });
(void)({ const Value t212732 = P15_89184; ({ const Value t212733[] = {({ const Value t212734[] = {get(q2_89182, NM(532), SITE(134036)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t212734, uint32_t(7)); }), ({ const Value t212735[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_89185, undefined, t212735, uint32_t(1)); })}; invoke(t212732, NM(487), SITE(134037), t212733, uint32_t(2)); }); });
{ double e_89186 = 0.0;
for (; (e_89186 < 11.0); (e_89186 = (e_89186 + 1.0))) {
(void)({ const Value t212737 = P15_89184; ({ const Value t212738[] = {Value((1.4 + ({ double t212739 = (1.5 * std::cos((e_89186 * 2.4))); (t212739 * std::sqrt(((e_89186 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t212740 = (1.35 * std::sin((e_89186 * 2.4))); (t212740 * std::sqrt(((e_89186 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t212741[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_89185, undefined, t212741, uint32_t(1)); }), Value(false)}; invoke(t212737, NM(349), SITE(134038), t212738, uint32_t(5)); }); });
} }
(void)({ const Value t212742 = P15_89184; ({ const Value t212743[] = {({ Arr* t212744 = array(3); t212744->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t212744->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t212744, ({ const Value t212745 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t212746[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t212745, NM(16), SITE(134039), t212746, uint32_t(1)); }); })); Value{t212744}; }), ({ const Value t212747[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89185, undefined, t212747, uint32_t(1)); }), Value(1.3)}; invoke(t212742, NM(210), SITE(134040), t212743, uint32_t(3)); }); });
(void)({ const Value t212748 = K2_89181; ({ const Value t212749[] = {Value((num(get(q2_89182, NM(103), SITE(134041))) - 2.0)), get(q2_89182, NM(522), SITE(134042)), ({ Obj* t212750 = object(7); copyInto(t212750, ({ const Value t212751 = K2_89181; ({ const Value t212752[] = {get(q2_89182, NM(532), SITE(134043))}; invoke(t212751, NM(578), SITE(134044), t212752, uint32_t(1)); }); })); t212750->put(NM(297), Value(2.0)); t212750->put(NM(597), TX(13093)); t212750->put(NM(361), TX(1080)); t212750->put(NM(507), get(K2_89181, NM(507), SITE(134045))); t212750->put(NM(84), TX(510)); t212750->put(NM(790), TX(13093)); Value{t212750}; })}; invoke(t212748, NM(579), SITE(134046), t212749, uint32_t(3)); }); });
(void)({ const Value t212753 = K2_89181; ({ const Value t212754[] = {add(get(q2_89182, NM(103), SITE(134047)), Value(3.4)), get(q2_89182, NM(522), SITE(134048)), ({ Obj* t212755 = object(3); copyInto(t212755, ({ const Value t212756 = K2_89181; ({ const Value t212757[] = {add(get(q2_89182, NM(532), SITE(134049)), Value(2.0))}; invoke(t212756, NM(578), SITE(134050), t212757, uint32_t(1)); }); })); t212755->put(NM(297), Value(2.0)); t212755->put(NM(597), TX(13093)); Value{t212755}; })}; invoke(t212753, NM(579), SITE(134051), t212754, uint32_t(3)); }); });
{ double j_89188 = 0.0;
for (; (j_89188 < 3.0); (j_89188 = (j_89188 + 1.0))) {
{
(void)({ const Value t212759 = P15_89184; ({ const Value t212760[] = {Value((4.4 + (j_89188 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t212761[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_89185, undefined, t212761, uint32_t(1)); })}; invoke(t212759, NM(488), SITE(134052), t212760, uint32_t(5)); }); });
{ double e_89189 = 0.0;
for (; (e_89189 < 5.0); (e_89189 = (e_89189 + 1.0))) {
(void)({ const Value t212763 = P15_89184; ({ const Value t212764[] = {Value(({ double t212765 = (4.55 + (j_89188 * 1.3)); (t212765 + (e_89189 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t212766[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_89185, undefined, t212766, uint32_t(1)); }), Value(false)}; invoke(t212763, NM(349), SITE(134053), t212764, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// w 113247
Value f14834(double y_89942, double H7_89940) { Globals& G = *now_; 
return ({ const Value t214985[] = {Value(4.4), Value(1.7), Value((y_89942 / H7_89940))}; call(G.mix3_265, undefined, t214985, uint32_t(3)); });
}
// canefire 113400
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90061 = c[0]; Value i_90062 = c[1]; Value T6_90063 = c[2]; 
Value P15_90064 = ({ const Value t215356[] = {K2_90061, T6_90063}; call(G.P04_3508, undefined, t215356, uint32_t(2)); }); const Value t215357 = T6_90063; needObject(t215357); Value m3_90065 = get(t215357, NM(302), SITE(135494)); Value r4_90066 = get(t215357, NM(61), SITE(135495)); double on14_90067 = ({ Value t215359 = ({ const Value t215358[] = {K2_90061}; call(G.season2_3512, undefined, t215358, uint32_t(1)); }); (num(t215359) * (less(get(get(K2_90061, NM(504), SITE(135496)), NM(542), SITE(135497)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t215360 = P15_90064; ({ const Value t215361[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t215362 = T6_90063; ({ const Value t215363[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t215362, NM(484), SITE(135498), t215363, uint32_t(1)); }); }), Value(false)}; invoke(t215360, NM(487), SITE(135499), t215361, uint32_t(3)); }); });
if ((on14_90067 < 0.1)) {
return undefined;
}
double n3_90068 = 26.0;
{ double e_90070 = 0.0;
for (; (e_90070 < n3_90068); (e_90070 = (e_90070 + 1.0))) {
{
double x_90071 = ({ double t215366 = ((-100.0) + (e_90070 * 8.0)); (t215366 + ((num(({ const Value t215365[] = {Value((e_90070 + 80.0))}; call(r4_90066, undefined, t215365, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_90072 = (0.5 + (1.5 * num(({ const Value t215367[] = {Value((e_90070 + 120.0))}; call(r4_90066, undefined, t215367, uint32_t(1)); })))); double lean6_90073 = (0.6 * std::sin(({ double t215368 = (num(get(K2_90061, NM(507), SITE(135500))) * 2.1); (t215368 + (e_90070 * 2.3)); }))); double h4_90074 = ((({ double t215373 = (3.0 + (4.0 * num(({ const Value t215369[] = {Value(e_90070)}; call(r4_90066, undefined, t215369, uint32_t(1)); })))); (t215373 + (2.4 * std::sin(({ double t215372 = ({ Value t215371 = get(K2_90061, NM(507), SITE(135501)); (num(t215371) * (2.4 + (1.6 * num(({ const Value t215370[] = {Value((e_90070 + 60.0))}; call(r4_90066, undefined, t215370, uint32_t(1)); }))))); }); (t215372 + (e_90070 * 1.7)); })))); }) * g_90072) * on14_90067);
(void)({ const Value t215374 = P15_90064; ({ const Value t215375[] = {listed({listed({Value((x_90071 - (3.4 * g_90072))), Value(1.0)}), listed({Value((x_90071 - (1.8 * g_90072))), Value(((h4_90074 * 0.45) + 1.0))}), listed({Value(((x_90071 + lean6_90073) - 0.8)), Value(((h4_90074 * 0.7) + 1.0))}), listed({Value((x_90071 + lean6_90073)), Value((h4_90074 + 1.0))}), listed({Value((x_90071 + (0.9 * g_90072))), Value(((h4_90074 * 0.55) + 1.0))}), listed({Value((x_90071 + (1.9 * g_90072))), Value(((h4_90074 * 0.72) + 1.0))}), listed({Value((x_90071 + (3.4 * g_90072))), Value(1.0)})}), ({ const Value t215376 = K2_90061; ({ const Value t215377[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t215378[] = {Value((e_90070 + 40.0))}; call(r4_90066, undefined, t215378, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t215376, NM(479), SITE(135502), t215377, uint32_t(2)); }); }), Value(false)}; invoke(t215374, NM(487), SITE(135503), t215375, uint32_t(3)); }); });
}
} }
(void)({ const Value t215379[] = {K2_90061, ({ const Value t215380 = P15_90064; ({ const Value t215381[] = {Value(0.0)}; invoke(t215380, NM(481), SITE(135504), t215381, uint32_t(1)); }); }), ({ const Value t215382 = P15_90064; ({ const Value t215383[] = {Value(4.0)}; invoke(t215382, NM(485), SITE(135505), t215383, uint32_t(1)); }); }), Value((90.0 * num(m3_90065))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_90061, NM(207), SITE(135506)), NM(65), SITE(135507))))) * on14_90067))}; call(G.glow3_3199, undefined, t215379, uint32_t(6)); });
Value far8_90069 = ({ const Value t215386 = ({ const Value t215384[] = {Value(((-num(({ const Value t215385 = get(get(K2_90061, NM(504), SITE(135508)), NM(505), SITE(135509)); truthy(t215385) ? t215385 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t215384, uint32_t(3)); }); truthy(t215386) ? t215386 : Value(90.0); });
{ double e_90075 = 0.0;
for (; (e_90075 < 60.0); (e_90075 = (e_90075 + 1.0))) {
{
const Value t215390 = listOf(({ Value t215388 = get(K2_90061, NM(507), SITE(135510)); double t215389 = e_90075; f380(t215388, Value(0.012), Value(t215389), get(i_90062, NM(516), SITE(135511))); })); Value u_90076 = element(t215390, 0.0); Value f3_90077 = element(t215390, 1.0); double x_90078 = ({ double t215393 = ({ double t215392 = (num(({ const Value t215391[] = {Value(1.0)}; call(f3_90077, undefined, t215391, uint32_t(1)); })) - 0.5); (t215392 * (150.0 - (60.0 * num(u_90076)))); }); (t215393 + ((num(u_90076) * num(u_90076)) * num(far8_90069))); }); double y_90079 = (3.0 + (Jpow(num(u_90076), 0.85) * 230.0));
(void)({ Value t215405 = get(K2_90061, NM(186), SITE(135512)); Value t215406 = ({ const Value t215394 = P15_90064; ({ const Value t215395[] = {Value(x_90078)}; invoke(t215394, NM(481), SITE(135513), t215395, uint32_t(1)); }); }); Value t215407 = ({ const Value t215396 = P15_90064; ({ const Value t215397[] = {Value(y_90079)}; invoke(t215396, NM(485), SITE(135514), t215397, uint32_t(1)); }); }); double t215408 = (({ double t215399 = (14.0 + (6.0 * num(({ const Value t215398[] = {Value(2.0)}; call(f3_90077, undefined, t215398, uint32_t(1)); })))); (t215399 + (44.0 * num(u_90076))); }) * num(m3_90065)); Value t215409 = ({ const Value t215400 = K2_90061; ({ const Value t215401[] = {({ const Value t215402 = get(K2_90061, NM(207), SITE(135515)); ({ const Value t215403[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t215402, NM(193), SITE(135516), t215403, uint32_t(1)); }); }), get(get(K2_90061, NM(207), SITE(135517)), NM(506), SITE(135518)), Value((0.25 + (0.55 * num(u_90076))))}; invoke(t215400, NM(480), SITE(135519), t215401, uint32_t(3)); }); }); double t215410 = ({ double t215404 = ((0.34 * on14_90067) * Jpow((1.0 - num(u_90076)), 1.2)); (t215404 * Jmin(1.0, (num(u_90076) * 14.0))); }); f417(t215405, t215406, t215407, t215408, t215409, Value(t215410), Value(e_90075)); });
}
} }
return undefined;
}
// crawler 113537
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90147 = c[0]; Value i_90148 = c[1]; Value T6_90149 = c[2]; 
const Value t215693 = T6_90149; needObject(t215693); Value mat5_90150 = get(t215693, NM(484), SITE(135641)); Value r4_90151 = get(t215693, NM(61), SITE(135642)); Value m3_90152 = get(t215693, NM(302), SITE(135643)); Value u_90153 = element(({ const Value t215694[] = {({ Value t215696 = get(K2_90147, NM(507), SITE(135644)); add(t215696, Value((num(({ const Value t215695[] = {Value(1.0)}; call(r4_90151, undefined, t215695, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3477, undefined, t215694, uint32_t(3)); }), 0.0); Value P15_90154 = ({ const Value t215697[] = {K2_90147, ({ Value t215698 = get(T6_90149, NM(481), SITE(135645)); add(t215698, Value((num(u_90153) * num(m3_90152)))); }), add(get(T6_90149, NM(8), SITE(135646)), Value(1.0)), m3_90152, get(T6_90149, NM(49), SITE(135647))}; call(G.pen5_3198, undefined, t215697, uint32_t(5)); }); Value st6_90155 = ({ const Value t215699[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_90150, undefined, t215699, uint32_t(1)); }); Value or_90156 = ({ const Value t215700[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_90150, undefined, t215700, uint32_t(1)); }); Value w_90157 = ({ const Value t215701[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90150, undefined, t215701, uint32_t(1)); });
for (Walk t215702(listed({Value((-17.0)), Value(9.0)})); t215702.next();) { Value x_90158 = t215702.now();
{
(void)({ const Value t215703 = P15_90154; ({ const Value t215704[] = {x_90158, Value(0.4), Value(9.0), Value(3.0), ({ const Value t215705[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_90150, undefined, t215705, uint32_t(1)); })}; invoke(t215703, NM(488), SITE(135648), t215704, uint32_t(5)); }); });
(void)({ const Value t215706 = P15_90154; ({ const Value t215707[] = {listed({listed({listed({add(x_90158, Value(0.6)), Value(1.9)}), listed({add(x_90158, Value(8.4)), Value(1.9)})})}), ({ const Value t215708[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90150, undefined, t215708, uint32_t(1)); }), Value(1.4)}; invoke(t215706, NM(210), SITE(135649), t215707, uint32_t(3)); }); });
}
}
(void)({ const Value t215709 = P15_90154; ({ const Value t215710[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_90155}; invoke(t215709, NM(488), SITE(135650), t215710, uint32_t(5)); }); });
(void)({ const Value t215711 = P15_90154; ({ const Value t215712[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_90155}; invoke(t215711, NM(488), SITE(135651), t215712, uint32_t(5)); }); });
if (less(m3_90152, Value(0.7), 1)) {
(void)({ const Value t215713 = P15_90154; ({ const Value t215714[] = {({ const Value t215715[] = {P15_90154, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3548, undefined, t215715, uint32_t(6)); }), ({ const Value t215716[] = {K2_90147, Value(0.2)}; call(G.dark3_3510, undefined, t215716, uint32_t(2)); }), Value(0.8)}; invoke(t215713, NM(210), SITE(135652), t215714, uint32_t(3)); }); });
}
(void)({ const Value t215717 = P15_90154; ({ const Value t215718[] = {({ Arr* t215719 = array(4); t215719->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t215719->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t215719, ({ const Value t215720 = global(NM(122), SITE(135653)); ({ const Value t215721[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14866, "", 2, {}, 2))}; invoke(t215720, NM(123), SITE(135654), t215721, uint32_t(2)); }); })); spread(t215719, ({ const Value t215722 = global(NM(122), SITE(135655)); ({ const Value t215723[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14867, "", 2, {}, 2))}; invoke(t215722, NM(123), SITE(135656), t215723, uint32_t(2)); }); })); Value{t215719}; }), st6_90155, Value(Jmax(1.1, (0.9 * num(m3_90152))))}; invoke(t215717, NM(210), SITE(135657), t215718, uint32_t(3)); }); });
(void)({ const Value t215724 = P15_90154; ({ const Value t215725[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_90155, Value(Jmax(1.1, (1.2 * num(m3_90152))))}; invoke(t215724, NM(210), SITE(135658), t215725, uint32_t(3)); }); });
(void)({ const Value t215726 = P15_90154; ({ const Value t215727[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_90156}; invoke(t215726, NM(487), SITE(135659), t215727, uint32_t(2)); }); });
(void)({ const Value t215728 = P15_90154; ({ const Value t215729[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_90157}; invoke(t215728, NM(487), SITE(135660), t215729, uint32_t(2)); }); });
(void)({ const Value t215730 = P15_90154; ({ const Value t215731[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_90157}; invoke(t215730, NM(487), SITE(135661), t215731, uint32_t(2)); }); });
for (Walk t215732(listed({Value((-2.6)), Value(11.9)})); t215732.next();) { Value x_90163 = t215732.now();
{
(void)({ const Value t215733 = P15_90154; ({ const Value t215734[] = {x_90163, Value(15.0), Value(3.9), Value(50.0), w_90157}; invoke(t215733, NM(488), SITE(135662), t215734, uint32_t(5)); }); });
(void)({ const Value t215735 = P15_90154; ({ const Value t215736[] = {listed({listed({x_90163, Value(65.0)}), listed({add(x_90163, Value(1.95)), Value(71.0)}), listed({add(x_90163, Value(3.9)), Value(65.0)})}), w_90157}; invoke(t215735, NM(487), SITE(135663), t215736, uint32_t(2)); }); });
(void)({ const Value t215737 = P15_90154; ({ const Value t215738[] = {x_90163, Value(40.0), Value(3.9), Value(1.4), ({ const Value t215739[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_90150, undefined, t215739, uint32_t(1)); }), Value(false)}; invoke(t215737, NM(488), SITE(135664), t215738, uint32_t(6)); }); });
}
}
(void)({ const Value t215740 = P15_90154; ({ const Value t215741[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t215742[] = {K2_90147, Value(0.1)}; call(G.dark3_3510, undefined, t215742, uint32_t(2)); }), Value(false)}; invoke(t215740, NM(487), SITE(135665), t215741, uint32_t(3)); }); });
(void)({ const Value t215743 = P15_90154; ({ const Value t215744[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t215745[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_90150, undefined, t215745, uint32_t(1)); }), Value(false)}; invoke(t215743, NM(487), SITE(135666), t215744, uint32_t(3)); }); });
if (less(get(get(K2_90147, NM(207), SITE(135667)), NM(65), SITE(135668)), Value(0.01), 1)) {
{
(void)({ const Value t215746[] = {K2_90147, ({ const Value t215747 = P15_90154; ({ const Value t215748[] = {Value(5.0)}; invoke(t215747, NM(481), SITE(135669), t215748, uint32_t(1)); }); }), ({ const Value t215749 = P15_90154; ({ const Value t215750[] = {Value(50.0)}; invoke(t215749, NM(485), SITE(135670), t215750, uint32_t(1)); }); }), Value((56.0 * num(m3_90152))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_90147, NM(207), SITE(135671)), NM(65), SITE(135672)))))}; call(G.glow3_3199, undefined, t215746, uint32_t(6)); });
(void)({ const Value t215751[] = {K2_90147, P15_90154, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215751, uint32_t(4)); });
}
}
return undefined;
}
// afloat3 113741
Value w14890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90292 = c[0]; Value T6_90293 = c[1]; Value X_90294 = c[2]; Value z_90295 = c[3]; Value t216173 = c[4]; if (t216173.undef()) t216173 = Value(1.0); Value dir_90296 = t216173; 
(void)({ const double t216174 = 0.9; set(get(K2_90292, NM(186), SITE(135927)), NM(290), Value(t216174), SITE(135928)); t216174; });
return ({ const Value t216175[] = {K2_90292, ({ const Value t216176 = K2_90292; ({ const Value t216177[] = {X_90294, z_90295}; invoke(t216176, NM(523), SITE(135929), t216177, uint32_t(2)); }); }), ({ const Value t216178 = K2_90292; ({ const Value t216179[] = {({ const Value t216180[] = {K2_90292, X_90294}; call(G.levOf_3537, undefined, t216180, uint32_t(2)); }), z_90295}; invoke(t216178, NM(524), SITE(135930), t216179, uint32_t(2)); }); }), Value(({ Value t216181 = get(K2_90292, NM(116), SITE(135931)); (num(t216181) / num(add(z_90295, get(K2_90292, NM(517), SITE(135932))))); })), get(T6_90293, NM(190), SITE(135933)), dir_90296}; call(G.pen5_3198, undefined, t216175, uint32_t(6)); });
}
// function 115000
Value w15006(const Call& c) { (void)c;     Value e_90746 = c[0]; 
return Value(less(get(e_90746, NM(65), SITE(136554)), Value(0.9), 0));
}
// function 115236
Value w15019(const Call& c) { (void)c;     Value k_90759 = c[0]; 
return listed({k_90759, listed({(equal(k_90759, TX(1951)) ? listed({TX(13516), TX(3547), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90759, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90759, TX(4491)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90759, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90759, TX(1951)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// glowAt 120677
Value w15405(const Call& c) { (void)c;     Value K2_92494 = c[0]; Value X_92495 = c[1]; Value Y_92496 = c[2]; Value r4_92497 = c[3]; Value q2_92498 = c[4]; Value a2_92499 = c[5]; 
const Value t221273 = K2_92494; needObject(t221273); Value c2_92500 = get(t221273, NM(186), SITE(138866)); Value g_92501 = ({ const Value t221274 = c2_92500; ({ const Value t221275[] = {X_92495, Y_92496, Value(0.0), X_92495, Y_92496, r4_92497}; invoke(t221274, NM(44), SITE(138867), t221275, uint32_t(6)); }); });
(void)({ const Value t221276 = g_92501; ({ const Value t221277[] = {Value(0.0), ({ const Value t221278 = K2_92494; ({ const Value t221279[] = {q2_92498, a2_92499}; invoke(t221278, NM(479), SITE(138868), t221279, uint32_t(2)); }); })}; invoke(t221276, NM(45), SITE(138869), t221277, uint32_t(2)); }); });
(void)({ const Value t221280 = g_92501; ({ const Value t221281[] = {Value(1.0), ({ const Value t221282 = K2_92494; ({ const Value t221283[] = {q2_92498, Value(0.0)}; invoke(t221282, NM(479), SITE(138870), t221283, uint32_t(2)); }); })}; invoke(t221280, NM(45), SITE(138871), t221281, uint32_t(2)); }); });
(void)({ const Value t221284 = g_92501; set(c2_92500, NM(27), t221284, SITE(138872)); t221284; });
(void)({ const Value t221285 = c2_92500; ({ const Value t221286[] = {Value((num(X_92495) - num(r4_92497))), Value((num(Y_92496) - num(r4_92497))), Value((2.0 * num(r4_92497))), Value((2.0 * num(r4_92497)))}; invoke(t221285, NM(46), SITE(138873), t221286, uint32_t(4)); }); });
return undefined;
}
// function 121803
Value w15486(const Call& c) { (void)c;   const Value g_92956 = c.fn->held_()[0];  Value q2_92957 = c[0]; 
return ({ const Value t222425[] = {q2_92957}; call(g_92956, undefined, t222425, uint32_t(1)); });
}
// kannon 125430
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94067 = c[0]; Value i_94068 = c[1]; Value T6_94069 = c[2]; 
(void)({ const double t224433 = 0.9; set(get(K2_94067, NM(186), SITE(140553)), NM(290), Value(t224433), SITE(140554)); t224433; });
Value P15_94070 = ({ const Value t224434[] = {K2_94067, get(T6_94069, NM(481), SITE(140555)), add(get(T6_94069, NM(8), SITE(140556)), Value(1.0)), Value((num(get(T6_94069, NM(302), SITE(140557))) * 0.46)), get(T6_94069, NM(49), SITE(140558))}; call(G.pen6_3919, undefined, t224434, uint32_t(5)); }); Value q2_94071 = ({ const Value t224435 = T6_94069; ({ const Value t224436[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t224435, NM(484), SITE(140559), t224436, uint32_t(1)); }); }); Value dk_94072 = ({ const Value t224437 = T6_94069; ({ const Value t224438[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t224437, NM(484), SITE(140560), t224438, uint32_t(1)); }); }); double k_94073 = 0.62;

(void)({ const Value t224439 = P15_94070; ({ const Value t224440[] = {Value(f15694((-14.0), k_94073)), Value(0.0), Value(f15694(28.0, k_94073)), Value(6.0), ({ const Value t224441 = T6_94069; ({ const Value t224442[] = {G.CONC2_4052}; invoke(t224441, NM(484), SITE(140561), t224442, uint32_t(1)); }); })}; invoke(t224439, NM(488), SITE(140562), t224440, uint32_t(5)); }); });
(void)({ const Value t224443 = P15_94070; ({ const Value t224444[] = {listed({listed({Value(f15694((-11.0), k_94073)), Value(6.0)}), listed({Value(f15694((-13.0), k_94073)), Value(34.0), Value(f15694((-10.0), k_94073)), Value(52.0)}), listed({Value(f15694((-12.0), k_94073)), Value(66.0), Value(f15694((-7.0), k_94073)), Value(72.0)}), listed({Value(f15694((-5.0), k_94073)), Value(74.0), Value(f15694((-4.0), k_94073)), Value(76.0)}), listed({Value(f15694((-6.4), k_94073)), Value(82.0), Value(f15694((-4.0), k_94073)), Value(90.0)}), listed({Value(f15694(0.0, k_94073)), Value(97.0), Value(f15694(4.0, k_94073)), Value(90.0)}), listed({Value(f15694(6.4, k_94073)), Value(82.0), Value(f15694(4.0, k_94073)), Value(76.0)}), listed({Value(f15694(5.0, k_94073)), Value(74.0), Value(f15694(7.0, k_94073)), Value(72.0)}), listed({Value(f15694(12.0, k_94073)), Value(66.0), Value(f15694(10.0, k_94073)), Value(52.0)}), listed({Value(f15694(13.0, k_94073)), Value(34.0), Value(f15694(11.0, k_94073)), Value(6.0)})}), q2_94071}; invoke(t224443, NM(722), SITE(140563), t224444, uint32_t(2)); }); });
(void)({ const Value t224445 = P15_94070; ({ const Value t224446[] = {listed({listed({listed({Value(f15694((-7.0), k_94073)), Value(60.0)}), listed({Value(f15694((-3.0), k_94073)), Value(40.0)}), listed({Value(f15694((-4.0), k_94073)), Value(8.0)})}), listed({listed({Value(f15694(7.0, k_94073)), Value(60.0)}), listed({Value(f15694(3.0, k_94073)), Value(40.0)}), listed({Value(f15694(5.0, k_94073)), Value(8.0)})}), listed({listed({Value(f15694((-6.0), k_94073)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15694(6.0, k_94073)), Value(66.0)})}), listed({listed({Value(f15694((-3.0), k_94073)), Value(82.0)}), listed({Value(f15694(3.0, k_94073)), Value(82.0)})})}), dk_94072, Value(1.0)}; invoke(t224445, NM(210), SITE(140564), t224446, uint32_t(3)); }); });
(void)({ const Value t224447 = P15_94070; ({ const Value t224448[] = {listed({listed({Value(f15694((-3.6), k_94073)), Value(85.0)}), listed({Value(f15694((-3.4), k_94073)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15694(3.4, k_94073)), Value(79.4), Value(f15694(3.6, k_94073)), Value(85.0)}), listed({Value(f15694(2.6, k_94073)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15694((-2.6), k_94073)), Value(89.6), Value(f15694((-3.6), k_94073)), Value(85.0)})}), ({ const Value t224449 = T6_94069; ({ const Value t224450[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t224449, NM(484), SITE(140565), t224450, uint32_t(1)); }); }), Value(false)}; invoke(t224447, NM(722), SITE(140566), t224448, uint32_t(3)); }); });
if (less(get(P15_94070, NM(302), SITE(140567)), Value(0.5), 1)) {
{
for (Walk t224451(listed({Value((-1.0)), Value(1.0)})); t224451.next();) { Value d_94076 = t224451.now();
(void)({ const Value t224452 = P15_94070; ({ const Value t224453[] = {listed({listed({Value((num(d_94076) * f15694(0.8, k_94073))), Value(85.2)}), listed({Value((num(d_94076) * f15694(1.7, k_94073))), Value(84.7), Value((num(d_94076) * f15694(2.6, k_94073))), Value(85.2)})}), null, dk_94072}; invoke(t224452, NM(722), SITE(140568), t224453, uint32_t(3)); }); });
}
(void)({ const Value t224454 = P15_94070; ({ const Value t224455[] = {listed({listed({Value(f15694((-0.9), k_94073)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15694(0.9, k_94073)), Value(81.4)})}), null, dk_94072}; invoke(t224454, NM(722), SITE(140569), t224455, uint32_t(3)); }); });
(void)({ const Value t224456 = P15_94070; ({ const Value t224457[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15694(0.3, k_94073)), Value(83.0)}), listed({Value(f15694((-0.3), k_94073)), Value(82.8)})})}), dk_94072, Value(0.8)}; invoke(t224456, NM(210), SITE(140570), t224457, uint32_t(3)); }); });
}
}
(void)({ const Value t224458 = P15_94070; ({ const Value t224459[] = {listed({listed({Value(f15694((-3.2), k_94073)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15694(3.2, k_94073)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15694((-3.2), k_94073)), Value(89.6)})}), dk_94072, Value(false)}; invoke(t224458, NM(722), SITE(140571), t224459, uint32_t(3)); }); });
(void)({ const Value t224460 = P15_94070; ({ const Value t224461[] = {listed({listed({Value(f15694((-3.0), k_94073)), Value(60.0)}), listed({Value(f15694((-1.4), k_94073)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15694(1.4, k_94073)), Value(63.6), Value(f15694(3.0, k_94073)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15694((-3.0), k_94073)), Value(60.0)})}), q2_94071}; invoke(t224460, NM(722), SITE(140572), t224461, uint32_t(2)); }); });
if (less(({ const Value t224462[] = {K2_94067}; call(G.eve3_3928, undefined, t224462, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224463[] = {K2_94067, P15_94070, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t224463, uint32_t(8)); });
}
return undefined;
}
// rockpair 125746
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94304 = c[0]; Value i_94305 = c[1]; Value T6_94306 = c[2]; 
Value P15_94307 = ({ const Value t225143[] = {K2_94304, get(T6_94306, NM(481), SITE(140901)), ({ const Value t225144 = K2_94304; ({ const Value t225145[] = {Value(0.0), get(i_94305, NM(522), SITE(140902))}; invoke(t225144, NM(524), SITE(140903), t225145, uint32_t(2)); }); }), get(T6_94306, NM(302), SITE(140904)), get(T6_94306, NM(49), SITE(140905))}; call(G.pen6_3919, undefined, t225143, uint32_t(5)); }); Value q2_94308 = ({ const Value t225146 = T6_94306; ({ const Value t225147[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t225146, NM(484), SITE(140906), t225147, uint32_t(1)); }); }); Value g_94309 = ({ const Value t225148 = T6_94306; ({ const Value t225149[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t225148, NM(484), SITE(140907), t225149, uint32_t(1)); }); });
(void)({ const Value t225150 = P15_94307; ({ const Value t225151[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_94308}; invoke(t225150, NM(487), SITE(140908), t225151, uint32_t(2)); }); });
(void)({ const Value t225152 = P15_94307; ({ const Value t225153[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_94309, Value(false)}; invoke(t225152, NM(487), SITE(140909), t225153, uint32_t(3)); }); });
(void)({ const Value t225154 = P15_94307; ({ const Value t225155[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_94308}; invoke(t225154, NM(487), SITE(140910), t225155, uint32_t(2)); }); });
(void)({ const Value t225156 = P15_94307; ({ const Value t225157[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t225158 = T6_94306; ({ const Value t225159[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t225158, NM(484), SITE(140911), t225159, uint32_t(1)); }); }), Value(1.0)}; invoke(t225156, NM(210), SITE(140912), t225157, uint32_t(3)); }); });
(void)({ const Value t225160[] = {K2_94304, P15_94307, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3940, undefined, t225160, uint32_t(7)); });
(void)({ const Value t225161[] = {K2_94304, P15_94307, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t225161, uint32_t(6)); });
(void)({ const Value t225162 = get(K2_94304, NM(186), SITE(140913)); invoke(t225162, NM(35), SITE(140914), nullptr, uint32_t(0)); });
(void)({ const Value t225163 = get(K2_94304, NM(186), SITE(140915)); ({ const Value t225164[] = {Value(0.0), Value(((-9.0) * num(get(P15_94307, NM(302), SITE(140916)))))}; invoke(t225163, NM(187), SITE(140917), t225164, uint32_t(2)); }); });
(void)({ const Value t225165 = get(K2_94304, NM(186), SITE(140918)); invoke(t225165, NM(40), SITE(140919), nullptr, uint32_t(0)); });
(void)({ const Value t225166[] = {K2_94304, P15_94307, Value((-10.0)), Value(11.0)}; call(G.surf_4060, undefined, t225166, uint32_t(4)); });
return undefined;
}
// vending 126499
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94743 = c[0]; Value q2_94744 = c[1]; Value T6_94745 = c[2]; 
Value P15_94746 = ({ const Value t226309[] = {K2_94743, T6_94745}; call(G.at11_4075, undefined, t226309, uint32_t(2)); }); double n3_94747 = (1.0 + double(i32((num(({ const Value t226310 = T6_94745; ({ const Value t226311[] = {Value(1.0)}; invoke(t226310, NM(61), SITE(141507), t226311, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94748 = ({ const Value t226312[] = {K2_94743}; call(G.near6_3195, undefined, t226312, uint32_t(1)); }); const Value t226313 = K2_94743; needObject(t226313); Value L5_94749 = get(t226313, NM(207), SITE(141508));
(void)({ const Value t226314 = T6_94745; ({ const Value t226315[] = {get(T6_94745, NM(7), SITE(141509)), get(T6_94745, NM(8), SITE(141510)), Value((n3_94747 * 0.7))}; invoke(t226314, NM(239), SITE(141511), t226315, uint32_t(3)); }); });
(void)({ const Value t226316 = P15_94746; ({ const Value t226317[] = {Value((((-n3_94747) * 0.55) - 0.1)), Value(0.0), Value(((n3_94747 * 1.1) + 0.2)), Value(0.08), ({ const Value t226318[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94748, undefined, t226318, uint32_t(1)); })}; invoke(t226316, NM(488), SITE(141512), t226317, uint32_t(5)); }); });
{ double e_94750 = 0.0;
for (; (e_94750 < n3_94747); (e_94750 = (e_94750 + 1.0))) {
(void)({ double t226321 = (((-n3_94747) * 0.55) + (e_94750 * 1.1)); f3846(K2_94743, P15_94746, Value(t226321), ({ Value t226320 = get(q2_94744, NM(532), SITE(141513)); add(t226320, Value(e_94750)); }), MISSING); });
} }
(void)({ const Value t226322 = P15_94746; ({ const Value t226323[] = {Value(((n3_94747 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t226324[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94748, undefined, t226324, uint32_t(1)); })}; invoke(t226322, NM(488), SITE(141514), t226323, uint32_t(5)); }); });
(void)({ const Value t226325 = P15_94746; ({ const Value t226326[] = {Value(((n3_94747 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t226327[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94748, undefined, t226327, uint32_t(1)); }), Value(false)}; invoke(t226325, NM(349), SITE(141515), t226326, uint32_t(5)); }); });
(void)({ const Value t226328 = P15_94746; ({ const Value t226329[] = {Value(((n3_94747 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t226330[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94748, undefined, t226330, uint32_t(1)); }), Value(false)}; invoke(t226328, NM(349), SITE(141516), t226329, uint32_t(5)); }); });
if (less(({ const Value t226331[] = {K2_94743}; call(G.eve3_3928, undefined, t226331, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226332 = get(K2_94743, NM(186), SITE(141517)); invoke(t226332, NM(35), SITE(141518), nullptr, uint32_t(0)); });
(void)({ const Value t226333 = get(K2_94743, NM(186), SITE(141519)); ({ const Value t226334[] = {({ const Value t226335 = P15_94746; ({ const Value t226336[] = {Value(0.0)}; invoke(t226335, NM(481), SITE(141520), t226336, uint32_t(1)); }); }), ({ const Value t226337 = P15_94746; ({ const Value t226338[] = {Value((-0.05))}; invoke(t226337, NM(485), SITE(141521), t226338, uint32_t(1)); }); })}; invoke(t226333, NM(187), SITE(141522), t226334, uint32_t(2)); }); });
(void)({ const Value t226339 = get(K2_94743, NM(186), SITE(141523)); ({ const Value t226340[] = {Value(1.0), Value(0.16)}; invoke(t226339, NM(188), SITE(141524), t226340, uint32_t(2)); }); });
(void)({ const Value t226341[] = {K2_94743, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94746, NM(302), SITE(141525))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t226342[] = {K2_94743}; call(G.eve3_3928, undefined, t226342, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226341, uint32_t(6)); });
(void)({ const Value t226343 = get(K2_94743, NM(186), SITE(141526)); invoke(t226343, NM(40), SITE(141527), nullptr, uint32_t(0)); });
{ double e_94751 = 0.0;
for (; (e_94751 < 4.0); (e_94751 = (e_94751 + 1.0))) {
{
double a2_94752 = ({ double t226346 = ({ Value t226345 = get(K2_94743, NM(507), SITE(141528)); (num(t226345) * (1.7 + (e_94751 * 0.3))); }); (t226346 + (e_94751 * 2.0)); });
(void)({ const Value t226347 = P15_94746; ({ const Value t226348[] = {Value((std::sin(a2_94752) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94752 * 1.7) + e_94751))))), Value(0.03), ({ const Value t226349 = K2_94743; ({ const Value t226350[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t226351[] = {K2_94743}; call(G.eve3_3928, undefined, t226351, uint32_t(1)); }))))}; invoke(t226349, NM(479), SITE(141529), t226350, uint32_t(2)); }); }), Value(false)}; invoke(t226347, NM(349), SITE(141530), t226348, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t226352 = T6_94745; ({ const Value t226353[] = {Value(3.0)}; invoke(t226352, NM(61), SITE(141531), t226353, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t226354[] = {K2_94743}; call(G.hourOf_3917, undefined, t226354, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t226355 = K2_94743; ({ const Value t226356[] = {Value((num(get(q2_94744, NM(103), SITE(141532))) - 0.3)), Value((num(get(q2_94744, NM(522), SITE(141533))) - 0.3)), ({ Obj* t226357 = object(3); copyInto(t226357, ({ const Value t226358 = K2_94743; ({ const Value t226359[] = {get(q2_94744, NM(532), SITE(141534))}; invoke(t226358, NM(578), SITE(141535), t226359, uint32_t(1)); }); })); t226357->put(NM(361), TX(490)); t226357->put(NM(370), Value(1.0)); Value{t226357}; })}; invoke(t226355, NM(579), SITE(141536), t226356, uint32_t(3)); }); });
}
return undefined;
}
// couple 127128
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95198 = c[0]; Value q2_95199 = c[1]; Value T6_95200 = c[2]; 
Value P15_95201 = ({ const Value t227784[] = {K2_95198, T6_95200}; call(G.at11_4075, undefined, t227784, uint32_t(2)); });
(void)({ const Value t227785 = P15_95201; ({ const Value t227786[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t227788 = ({ const Value t227787[] = {K2_95198}; call(G.near6_3195, undefined, t227787, uint32_t(1)); }); ({ const Value t227789[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t227788, undefined, t227789, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_95201, NM(302), SITE(142395))))))}; invoke(t227785, NM(210), SITE(142396), t227786, uint32_t(3)); }); });
(void)({ const Value t227790 = K2_95198; ({ const Value t227791[] = {Value((num(get(q2_95199, NM(103), SITE(142397))) - 0.3)), get(q2_95199, NM(522), SITE(142398)), ({ Obj* t227792 = object(3); copyInto(t227792, ({ const Value t227793 = K2_95198; ({ const Value t227794[] = {get(q2_95199, NM(532), SITE(142399))}; invoke(t227793, NM(578), SITE(142400), t227794, uint32_t(1)); }); })); t227792->put(NM(361), TX(1324)); t227792->put(NM(370), Value(1.0)); Value{t227792}; })}; invoke(t227790, NM(579), SITE(142401), t227791, uint32_t(3)); }); });
(void)({ const Value t227795 = K2_95198; ({ const Value t227796[] = {add(get(q2_95199, NM(103), SITE(142402)), Value(0.35)), get(q2_95199, NM(522), SITE(142403)), ({ Obj* t227797 = object(3); copyInto(t227797, ({ const Value t227798 = K2_95198; ({ const Value t227799[] = {add(get(q2_95199, NM(532), SITE(142404)), Value(47.0))}; invoke(t227798, NM(578), SITE(142405), t227799, uint32_t(1)); }); })); t227797->put(NM(361), TX(1324)); t227797->put(NM(370), Value((-1.0))); Value{t227797}; })}; invoke(t227795, NM(579), SITE(142406), t227796, uint32_t(3)); }); });
return undefined;
}
// function 127889
Value w15935(const Call& c) { (void)c;   const Value a2_95590 = c.fn->held_()[0]; const Value b_95591 = c.fn->held_()[1]; const Value f3_95592 = c.fn->held_()[2];  Value e_95593 = c[0]; 
Value d_95594 = ({ const Value t228758 = ({ const Value t228757 = get(e_95593, NM(502), SITE(142920)); !t228757.none() ? t228757 : get(e_95593, NM(560), SITE(142921)); }); !t228758.none() ? t228758 : Value(0.0); });
return ({ const bool t228760 = (less(a2_95590, b_95591, 2) ? (less(d_95594, a2_95590, 3) && less(d_95594, b_95591, 2)) : (less(d_95594, a2_95590, 3) || less(d_95594, b_95591, 2))); !t228760 ? Value(t228760) : ({ const Value t228759[] = {e_95593}; call(f3_95592, undefined, t228759, uint32_t(1)); }); });
}
// constructor 128970
Value w16014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95935 = c[0]; Value world_95936 = c[1]; Value seed2_95937 = c[2]; Value opt_95938 = c[3]; 
(void)({ const Value t229382 = gl_95935; set(self, NM(537), t229382, SITE(143263)); t229382; });
(void)({ const Value t229383 = world_95936; set(self, NM(780), t229383, SITE(143264)); t229383; });
(void)({ const Value t229387 = ({ Value t229386 = ({ const Value t229384 = seed2_95937; !t229384.none() ? t229384 : get(world_95936, NM(516), SITE(143265)); }); f622(t229386, ({ Obj* t229385 = object(5); t229385->put(NM(104), get(world_95936, NM(104), SITE(143266))); t229385->put(NM(502), get(world_95936, NM(576), SITE(143267))); t229385->put(NM(652), get(world_95936, NM(652), SITE(143268))); t229385->put(NM(654), get(world_95936, NM(654), SITE(143269))); copyInto(t229385, opt_95938); Value{t229385}; })); }); set(self, NM(4), t229387, SITE(143270)); t229387; });
(void)({ Value t229389 = get(self, NM(4), SITE(143272)); ({ const Value t229388 = get(world_95936, NM(668), SITE(143271)); set(t229389, NM(668), t229388, SITE(143273)); t229388; }); });
(void)({ const Value t229391 = ({ const Value t229390[] = {Value(512.0), Value(384.0)}; call(G.sheet_4180, undefined, t229390, uint32_t(2)); }); set(self, NM(256), t229391, SITE(143274)); t229391; });
(void)({ const Value t229392 = construct(global(NM(653), SITE(143275)), nullptr, uint32_t(0)); set(self, NM(34), t229392, SITE(143276)); t229392; });
(void)({ const Value t229393 = Value(array()); set(self, NM(3394), t229393, SITE(143277)); t229393; });
(void)({ const double t229394 = 20.0; set(self, NM(507), Value(t229394), SITE(143278)); t229394; });
(void)({ const Value t229396 = made(SHAPE(2234), {construct(global(NM(653), SITE(143279)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t229395[] = {Value(G.TREE_4178), Value(G.TREE_4178)}; call(G.sheet_4180, undefined, t229395, uint32_t(2)); })}); set(self, NM(475), t229396, SITE(143280)); t229396; });
(void)({ const double t229397 = 0.0; set(self, NM(1078), Value(t229397), SITE(143281)); t229397; });
(void)({ Value t229399 = get(self, NM(4), SITE(143282)); ({ const Value t229398 = Value(function(w16015, "", 1, {self}, 2)); set(t229399, NM(732), t229398, SITE(143283)); t229398; }); });
(void)({ const Value t229402 = ({ const Value t229400 = gl_95935; ({ const Value t229401[] = {Value(2048.0), Value(2048.0)}; invoke(t229400, NM(1442), SITE(143284), t229401, uint32_t(2)); }); }); set(self, NM(2866), t229402, SITE(143285)); t229402; });
(void)({ const bool t229403 = false; set(self, NM(110), Value(t229403), SITE(143286)); t229403; });
(void)({ const bool t229404 = false; set(self, NM(1141), Value(t229404), SITE(143287)); t229404; });
return self;
}
// function 129271
Value w16055(const Call& c) { (void)c;   const Value id_96123 = c.fn->held_()[0]; const Value v_96124 = c.fn->held_()[1];   
return made(SHAPE(411), {id_96123, v_96124});
}
// function 129385
Value w16063(const Call& c) { (void)c; Value self = c.self;    Value n3_96152 = c[0]; Value s2_96153 = c[1]; 
Value Z7_96154 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_96155 = ({ Value t229768 = add(n3_96152, TX(67)); add(t229768, Value(Jround((num(s2_96153) / 100.0)))); });
if (({ Value t229769 = get(self, NM(3402), SITE(143618)); !equal(t229769, Value(Jround((num(s2_96153) / 100.0)))); })) {
{
(void)({ const double t229770 = Jround((num(s2_96153) / 100.0)); set(self, NM(3402), Value(t229770), SITE(143619)); t229770; });
(void)({ const Value t229771 = Value(object()); set(self, NM(3403), t229771, SITE(143620)); t229771; });
(void)({ const Value t229772 = self; ({ const Value t229773[] = {get(self, NM(256), SITE(143621)), Value(600.0), Value(300.0), made(SHAPE(2244), {s2_96153, Value(3.0), Value(1.0)}), Value(function(w16064, "", 1, {Z7_96154, self}, 2))}; invoke(t229772, NM(2041), SITE(143622), t229773, uint32_t(5)); }); });
}
}
(void)({ id_96155; undefined; });
return element(get(self, NM(3403), SITE(143623)), n3_96152);
}
// function 129399
Value w16065(const Call& c) { (void)c; Value self = c.self;    Value a2_96158 = c[0]; Value b_96159 = c[1]; 
Value out10_96160 = Value(array());
(void)({ const Value t229781 = self; ({ const Value t229782[] = {Value((num(add(a2_96158, b_96159)) / 2.0)), Value(function(w16066, "", 1, {a2_96158, b_96159, out10_96160}, 2)), Value(1100.0), Value(4.0)}; invoke(t229781, NM(1937), SITE(143628), t229782, uint32_t(4)); }); });
return out10_96160;
}
// near8 129708
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value w_96192 = c[0]; Value X_96193 = c[1]; 
if (truthy(get(w_96192, NM(457), SITE(143665)))) {
return G.NONE5_4202;
}
Value m3_96194 = ({ const Value t229810 = G.M4_4203; ({ const Value t229811[] = {w_96192}; invoke(t229810, NM(75), SITE(143666), t229811, uint32_t(1)); }); });
if (!truthy(m3_96194)) {
(void)({ const Value t229812 = G.M4_4203; ({ const Value t229813[] = {w_96192, (m3_96194 = construct(global(NM(653), SITE(143667)), nullptr, uint32_t(0)))}; invoke(t229812, NM(76), SITE(143668), t229813, uint32_t(2)); }); });
}
double k_96195 = std::floor((num(X_96193) / G.CELL12_4200));
Value l_96196 = ({ const Value t229814 = m3_96194; ({ const Value t229815[] = {Value(k_96195)}; invoke(t229814, NM(75), SITE(143669), t229815, uint32_t(1)); }); });
if (!truthy(l_96196)) {
{
if (less(get(m3_96194, NM(111), SITE(143670)), Value(400.0), 1)) {
(void)({ const Value t229816 = m3_96194; invoke(t229816, NM(478), SITE(143671), nullptr, uint32_t(0)); });
}
(void)({ const Value t229817 = m3_96194; ({ const Value t229818[] = {Value(k_96195), (l_96196 = ({ const Value t229819 = w_96192; ({ const Value t229820[] = {Value(({ double t229821 = (k_96195 * G.CELL12_4200); (t229821 - G.REACH4_4201); })), Value(({ double t229822 = ((k_96195 + 1.0) * G.CELL12_4200); (t229822 + G.REACH4_4201); })), TX(592)}; invoke(t229819, NM(100), SITE(143672), t229820, uint32_t(3)); }); }))}; invoke(t229817, NM(76), SITE(143673), t229818, uint32_t(2)); }); });
}
}
return l_96196;
}
// dim6 129910
Value w16085(const Call& c) { (void)c;     Value c2_96206 = c[0]; Value k_96207 = c[1]; 
return listed({Value((num(element(c2_96206, 0.0)) * num(k_96207))), Value((num(element(c2_96206, 1.0)) * num(k_96207))), Value((num(element(c2_96206, 2.0)) * num(k_96207)))});
}
// function 131185
Value w16141(const Call& c) { (void)c;     const Value t230254 = listOf(c[0]); Value x_96526 = element(t230254, 0.0); Value o_96527 = element(t230254, 1.0); 
return listed({Value((-num(x_96526))), o_96527});
}
// function 131206
Value w16147(const Call& c) { (void)c;   const double y2_96542 = num(c.fn->held_()[0]);   
return Value(y2_96542);
}
// function 133802
Value w16361(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value lime_97845 = c.fn->held_()[1]; const Value bam_97846 = c.fn->held_()[2];  Value X_97934 = c[0]; Value i_97935 = c[1]; Value h4_97936 = c[2]; 
Value E2_97937 = add(X_97934, Value(4.2));
(void)({ double t232560 = (1.05 + (0.3 * num(call(h4_97936, undefined, nullptr, uint32_t(0))))); f16348(X_97934, 0.25, t232560, (0.24 * (num(({ const Value t232559[] = {Value(1.0)}; call(h4_97936, undefined, t232559, uint32_t(1)); })) - 0.5)), K2_97841, bam_97846); });
(void)({ double t232562 = (0.16 + (0.22 * num(({ const Value t232561[] = {Value(2.0)}; call(h4_97936, undefined, t232561, uint32_t(1)); })))); f16349(X_97934, E2_97937, 0.25, 0.92, 0.92, t232562, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97841); });
{ double e_97938 = 1.0;
for (; (e_97938 < 6.0); (e_97938 = (e_97938 + 1.0))) {
if (less(({ const Value t232564[] = {Value(3.0), Value(e_97938)}; call(h4_97936, undefined, t232564, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97939 = (e_97938 / 6.0); double y_97940 = (0.93 - (((4.0 * u_97939) * (1.0 - u_97939)) * 0.25));
(void)({ const Value t232565 = K2_97841; ({ const Value t232566[] = {listed({listed({add(X_97934, Value((4.2 * u_97939))), Value(y_97940), Value(0.24)}), listed({add(add(X_97934, Value((4.2 * u_97939))), Value(0.1)), Value(y_97940), Value(0.24)}), listed({add(add(X_97934, Value((4.2 * u_97939))), Value(0.08)), Value((y_97940 - 0.26)), Value(0.24)}), listed({add(add(X_97934, Value((4.2 * u_97939))), Value(0.03)), Value((y_97940 - 0.3)), Value(0.24)})}), ({ Value t232567 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97845, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t232567, Jmod(num(add(i_97935, Value(e_97938))), 4.0)); })}; invoke(t232565, NM(169), SITE(145100), t232566, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 136405
Value w16563(const Call& c) { (void)c;     Value f3_98905 = c[0]; 
return add(get(f3_98905, NM(770), SITE(146597)), Value(1.4));
}
// function 136835
Value w16665(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99507 = c[0]; 
return Value((num(({ const Value t235849[] = {f3_99507}; call(o_99493, undefined, t235849, uint32_t(1)); })) - e_99497));
}
// function 136949
Value w16714(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0]; const Value e_99718 = c.fn->held_()[1];  Value f3_99720 = c[0]; 
return add(({ const Value t236079[] = {f3_99720}; call(o_99709, undefined, t236079, uint32_t(1)); }), e_99718);
}
// without3 137853
Value w16796(const Call& c) { Globals& G = *now_; (void)c;     Value l_100133 = c[0]; Value q2_100134 = c[1]; 
Value left_100135 = Value(array()); Value gone2_100136 = Value(array());
for (Walk t236725(l_100133); t236725.next();) { Value p_100137 = t236725.now();
{
{ double i_100138 = 0.0;
for (; truthy(({ const bool t236728 = ({ double t236727 = i_100138; less(Value(t236727), lengthOf(q2_100134, SITE(147811)), 0); }); !t236728 ? Value(t236728) : p_100137; })); (i_100138 = (i_100138 + 1.0))) {
{
Value a2_100139 = element(q2_100134, i_100138); Value b_100140 = element(q2_100134, ({ double t236729 = (i_100138 + 1.0); Jmod(t236729, num(lengthOf(q2_100134, SITE(147812)))); })); Value o_100141 = ({ const Value t236730[] = {p_100137, a2_100139, b_100140, Value((-1.0))}; call(G.half2_4527, undefined, t236730, uint32_t(4)); });
if (truthy(o_100141)) {
(void)({ const Value t236731 = left_100135; ({ const Value t236732[] = {o_100141}; invoke(t236731, NM(2), SITE(147813), t236732, uint32_t(1)); }); });
}
(void)(p_100137 = ({ const Value t236733[] = {p_100137, a2_100139, b_100140, Value(1.0)}; call(G.half2_4527, undefined, t236733, uint32_t(4)); }));
}
} }
if (truthy(p_100137)) {
(void)({ const Value t236734 = gone2_100136; ({ const Value t236735[] = {p_100137}; invoke(t236734, NM(2), SITE(147814), t236735, uint32_t(1)); }); });
}
}
}
return listed({left_100135, gone2_100136});
}
// outer 141039
Value w16923(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100515 = c[0]; 
return (equal(D11_100515, G.DALED_4709) ? ({ const Value t237594 = D11_100515; ({ const Value t237595[] = {Value(160.0)}; invoke(t237594, NM(229), SITE(148429), t237595, uint32_t(1)); }); }) : ({ const Value t237596 = D11_100515; ({ const Value t237597[] = {Value(95.0)}; invoke(t237596, NM(229), SITE(148430), t237597, uint32_t(1)); }); }));
}
// function 141271
Value w16956(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100607 = c.fn->held_()[0]; const Value z_100608 = c.fn->held_()[1];   
return ({ Value t237920 = get(self, NM(4), SITE(148706)); Value t237921 = get(self, NM(104), SITE(148707)); f817(t237920, t237921, X_100607, z_100608, get(self, NM(548), SITE(148708))); });
}
// function 141828
Value w17035(const Call& c) { (void)c;     Value a2_101157 = c[0]; Value b_101158 = c[1]; 
return Value(({ Value t239290 = get(a2_101157, NM(103), SITE(149813)); (num(t239290) - num(get(b_101158, NM(103), SITE(149814)))); }));
}
// function 142085
Value w17072(const Call& c) { (void)c;     Value v_101364 = c[0]; 
return Value((num(v_101364) * 0.8));
}
// tall 142666
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101958 = c[0]; Value z_101959 = c[1]; Value h4_101960 = c[2]; Value r4_101961 = c[3]; Value r22_101962 = c[4]; 
Value w_101963 = get(self, NM(4), SITE(150911)); const Value t240527 = listOf(({ const Value t240525 = w_101963; ({ const Value t240526[] = {X_101958}; invoke(t240525, NM(658), SITE(150912), t240526, uint32_t(1)); }); })); Value a2_101964 = element(t240527, 0.0); Value b_101965 = element(t240527, 1.0); Value t_101966 = element(t240527, 2.0); Value R6_101967 = ({ Value t240528 = get(get(self, NM(104), SITE(150913)), NM(619), SITE(150914)); element(t240528, (less(r22_101962, t_101966, 0) ? b_101965 : a2_101964)); });
Value u_101968 = ({ const Value t240529[] = {Value(({ double t240531 = (0.5 + (0.62 * num(({ const Value t240530[] = {get(w_101963, NM(516), SITE(150915)), Value(1760.0), Value((num(X_101958) / 52.0)), Value((num(z_101959) / 40.0))}; call(G.noise2_270, undefined, t240530, uint32_t(4)); })))); (t240531 + (0.55 * (num(r4_101961) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t240529, uint32_t(3)); });
{ double e_101969 = 0.0;
for (; (e_101969 < 5.0); (e_101969 = (e_101969 + 1.0))) {
{
Value q2_101970 = ({ const Value t240533 = R6_101967; ({ const Value t240534[] = {u_101968, Value(0.0), h4_101960}; invoke(t240533, NM(1114), SITE(150916), t240534, uint32_t(3)); }); });
if (truthy(({ const Value t240537 = q2_101970; !truthy(t240537) ? t240537 : Value(!truthy(({ const Value t240535 = G.LOWS_4268; ({ const Value t240536[] = {element(q2_101970, 0.0)}; invoke(t240535, NM(84), SITE(150917), t240536, uint32_t(1)); }); }))); }))) {
return q2_101970;
}
(void)(u_101968 = Value(({ Value t240539 = ({ const Value t240538[] = {get(w_101963, NM(516), SITE(150918)), Value((1761.0 + e_101969)), Value(Jround((num(X_101958) * 8.0))), Value(double(i32(num(z_101959)) | i32(0.0)))}; call(G.hash_268, undefined, t240538, uint32_t(4)); }); (num(t240539) * ((e_101969 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// map 143863
Value f17313(Value e_102819, Value yaw_102798) { Globals& G = *now_; 
return listed({({ const Value t242708[] = {Value((num(yaw_102798) - num(get(e_102819, NM(60), SITE(153348)))))}; call(G.wrap_4736, undefined, t242708, uint32_t(1)); }), Value(0.0), Value(({ Value t242709 = get(e_102819, NM(514), SITE(153349)); (num(t242709) / num(get(e_102819, NM(1013), SITE(153350)))); })), Value(({ Value t242710 = get(e_102819, NM(514), SITE(153351)); (num(t242710) / num(get(e_102819, NM(552), SITE(153352)))); }))});
}
// at13 145479
Value w17408(const Call& c) { (void)c;     Value x_103165 = c[0]; Value tail4_103166 = c[1]; 
return Value(((num(x_103165) - num(tail4_103166)) * 100.0));
}
// run9 146552
Value w17544(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103670 = c.fn->held_()[0]; const Value s2_103657 = c.fn->held_()[1]; const Value T6_103661 = c.fn->held_()[2]; const Value side8_103669 = c.fn->held_()[3]; const Value w_103654 = c.fn->held_()[4]; const Value E2_103662 = c.fn->held_()[5]; const Value hall5_103666 = c.fn->held_()[6];  Value S44_103674 = c[0]; Value z_103675 = c[1]; Value H7_103676 = c[2]; Value X_103677 = c[3]; Value d_103678 = c[4]; Value j_103679 = c[5]; Value off3_103680 = c[6]; Value a0_103681 = c[7]; Value b0_103682 = c[8]; 
{ double e_103683 = 0.0;
for (; ({ double t244592 = e_103683; less(Value(t244592), get(S44_103674, NM(126), SITE(154982)), 0); }); (e_103683 = (e_103683 + 1.0))) {
{
double C7_103684 = (num(X_103677) - ({ double t244593 = (num(d_103678) * e_103683); (t244593 * num(get(S44_103674, NM(380), SITE(154983)))); })); double x02_103685 = (C7_103684 - (num(get(S44_103674, NM(85), SITE(154984))) / 2.0)); double x12_103686 = (C7_103684 + (num(get(S44_103674, NM(85), SITE(154985))) / 2.0));
if ((less(Value(x02_103685), a0_103681, 0) || less(Value(x12_103686), b0_103682, 1))) {
continue;
}
Value f3_103687 = ({ const Value t244594 = Q6_103670; ({ const Value t244595[] = {Value((less(d_103678, Value(0.0), 1) ? x12_103686 : x02_103685))}; invoke(t244594, NM(103), SITE(154986), t244595, uint32_t(1)); }); }); Value r4_103688 = ({ const Value t244596 = Q6_103670; ({ const Value t244597[] = {Value((less(d_103678, Value(0.0), 1) ? x02_103685 : x12_103686))}; invoke(t244596, NM(103), SITE(154987), t244597, uint32_t(1)); }); });
if (((Jmax(num(f3_103687), num(r4_103688)) < (num(s2_103657) - 30.0)) || less(Value(Jmin(num(f3_103687), num(r4_103688))), add(s2_103657, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t244598 = self; ({ const Value t244599[] = {S44_103674, f17545(f3_103687, T6_103661, side8_103669, z_103675, w_103654, off3_103680, E2_103662, H7_103676), f17545(r4_103688, T6_103661, side8_103669, z_103675, w_103654, off3_103680, E2_103662, H7_103676), Value(e_103683), j_103679, Value((truthy(hall5_103666) ? 8.0 : 0.0))}; invoke(t244598, NM(2935), SITE(154988), t244599, uint32_t(6)); }); });
}
} }
return undefined;
}
// edge8 148666
Value f17697(Value side8_104735, Value R6_104726) { 
return (less(side8_104735, Value(0.0), 1) ? element(get(R6_104726, NM(762), SITE(157232)), 0.0) : element(get(R6_104726, NM(762), SITE(157233)), 1.0));
}
// function 149511
Value w17765(const Call& c) { (void)c;   const Value ex_104976 = c.fn->held_()[0]; const Value ez_104978 = c.fn->held_()[1]; const Value gl_104947 = c.fn->held_()[2];  Value q2_105085 = c[0]; Value a2_105086 = c[1]; Value n3_105087 = c[2]; 
Value step5_105088 = ((({ double t248529 = (num(get(q2_105085, NM(7), SITE(158374))) - num(ex_104976)); Jhypot(t248529, (num(get(q2_105085, NM(522), SITE(158375))) - num(ez_104978))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_105087) / 72.0)) * 6.0))) : n3_105087);
{ Value e_105089 = n3_105087;
for (; less(e_105089, Value(0.0), 1); (void)(e_105089 = Value((num(e_105089) - num(step5_105088))))) {
{
double c3_105090 = Jmin(num(step5_105088), num(e_105089));
(void)({ const Value t248531 = gl_104947; ({ const Value t248532[] = {get(q2_105085, NM(475), SITE(158376)), Value((num(add(a2_105086, e_105089)) - c3_105090)), Value(c3_105090)}; invoke(t248531, NM(451), SITE(158377), t248532, uint32_t(3)); }); });
}
} }
return undefined;
}
// size 150245
Value w17843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105618 = c[0]; 
Value s2_105619 = get(self, NM(103), SITE(159333));
(void)(px3_105618 = Value(Jround(num(px3_105618))));
if (({ Value t249677 = get(s2_105619, NM(4), SITE(159334)); !equal(t249677, px3_105618); })) {
{
(void)({ const Value t249679 = ({ const Value t249678 = px3_105618; set(s2_105619, NM(140), t249678, SITE(159335)); t249678; }); set(s2_105619, NM(4), t249679, SITE(159336)); t249679; });
(void)({ const double t249680 = 1.0; set(s2_105619, NM(473), Value(t249680), SITE(159337)); t249680; });
(void)({ const bool t249681 = true; set(s2_105619, NM(2580), Value(t249681), SITE(159338)); t249681; });
}
}
return undefined;
}
// bow 151806
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value o_106389 = c[0]; Value u_106390 = c[1]; Value d_106391 = c[2]; 
double s2_106392 = ({ Value t251384 = ({ const Value t251382[] = {Value((num(u_106390) * 2.2))}; call(G.ease10_5039, undefined, t251382, uint32_t(1)); }); (num(t251384) * (1.0 - num(({ const Value t251383[] = {Value((((num(u_106390) - num(d_106391)) + 0.6) * 2.0))}; call(G.ease10_5039, undefined, t251383, uint32_t(1)); })))); });
(void)({ const Value t251385[] = {o_106389, Value((G.STAND2_5056 - (0.02 * s2_106392))), Value((58.0 * s2_106392)), Value((14.0 * s2_106392)), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251385, uint32_t(6)); });
(void)({ const Value t251387 = ({ const Value t251386[] = {element(o_106389, 9.0), Value((-0.2)), Value(s2_106392)}; call(G.mix12_5038, undefined, t251386, uint32_t(3)); }); put(o_106389, Value(9.0), t251387); t251387; });
(void)({ const Value t251389 = ({ const Value t251388[] = {element(o_106389, 11.0), Value(0.28), Value(s2_106392)}; call(G.mix12_5038, undefined, t251388, uint32_t(3)); }); put(o_106389, Value(11.0), t251389); t251389; });
(void)({ const Value t251391 = ({ const Value t251390[] = {element(o_106389, 12.0), Value((-0.28)), Value(s2_106392)}; call(G.mix12_5038, undefined, t251390, uint32_t(3)); }); put(o_106389, Value(12.0), t251391); t251391; });
return undefined;
}
// wreck 153603
Value w18079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107081 = c[0]; Value ox_107082 = c[1]; Value y_107083 = c[2]; Value k_107084 = c[3]; Value c2_107085 = c[4]; Value o_107086 = c[5]; 
if (less(get(c2_107085, NM(174), SITE(162824)), Value(2.6), 0)) {
{
(void)({ const Value t253835 = self; ({ const Value t253836[] = {x_107081, ox_107082, y_107083, k_107084, c2_107085, o_107086}; invoke(t253835, NM(1991), SITE(162825), t253836, uint32_t(6)); }); });
return undefined;
}
}
Value g_107087 = get(self, NM(3464), SITE(162826)); Value q2_107088 = ({ const Value t253838 = get(({ const Value t253837 = x_107081; invoke(t253837, NM(471), SITE(162827), nullptr, uint32_t(0)); }), NM(60), SITE(162828)); truthy(t253838) ? t253838 : Value(1.0); }); double W9_107089 = std::ceil(((({ Value t253839 = get(g_107087, NM(166), SITE(162829)); (num(t253839) - num(get(g_107087, NM(394), SITE(162830)))); }) + 1.0) * num(k_107084))); double H7_107090 = std::ceil((num(add(get(g_107087, NM(227), SITE(162831)), Value(1.0))) * num(k_107084)));
Value p_107091 = get(self, NM(1962), SITE(162832));
if (!truthy(p_107091)) {
{
(void)(p_107091 = ({ const Value t253842 = ({ const Value t253840 = global(NM(5), SITE(162833)); ({ const Value t253841[] = {TX(19)}; invoke(t253840, NM(41), SITE(162834), t253841, uint32_t(1)); }); }); set(self, NM(1962), t253842, SITE(162835)); t253842; }));
(void)({ const double t253843 = 0.0; set(p_107091, NM(152), Value(t253843), SITE(162836)); t253843; });
}
}
if ((((std::fabs(((num(get(p_107091, NM(152), SITE(162837))) / num(k_107084)) - 1.0)) > 0.004) || !equal(get(p_107091, NM(779), SITE(162838)), q2_107088)) || !equal(get(p_107091, NM(267), SITE(162839)), c2_107085))) {
{
(void)({ Value t253845 = p_107091; ({ const double t253844 = (W9_107089 * num(q2_107088)); set(t253845, NM(29), Value(t253844), SITE(162840)); t253844; }); });
(void)({ Value t253847 = p_107091; ({ const double t253846 = (H7_107090 * num(q2_107088)); set(t253847, NM(42), Value(t253846), SITE(162841)); t253846; }); });
(void)({ const Value t253848 = k_107084; set(p_107091, NM(152), t253848, SITE(162842)); t253848; });
(void)({ const Value t253849 = q2_107088; set(p_107091, NM(779), t253849, SITE(162843)); t253849; });
(void)({ const Value t253850 = c2_107085; set(p_107091, NM(267), t253850, SITE(162844)); t253850; });
Value z_107092 = ({ const Value t253851 = p_107091; ({ const Value t253852[] = {TX(20)}; invoke(t253851, NM(43), SITE(162845), t253852, uint32_t(1)); }); });
(void)({ const Value t253853 = z_107092; ({ const Value t253854[] = {q2_107088, q2_107088}; invoke(t253853, NM(188), SITE(162846), t253854, uint32_t(2)); }); });
(void)({ const Value t253855 = self; ({ const Value t253856[] = {z_107092, Value(((0.5 - num(get(g_107087, NM(394), SITE(162847)))) * num(k_107084))), Value((H7_107090 - 4.0)), k_107084, c2_107085, o_107086}; invoke(t253855, NM(1991), SITE(162848), t253856, uint32_t(6)); }); });
}
}
(void)({ const Value t253857 = x_107081; ({ const Value t253858[] = {p_107091, Value((Jround(((num(ox_107082) - ((0.5 - num(get(g_107087, NM(394), SITE(162849)))) * num(k_107084))) * num(q2_107088))) / num(q2_107088))), Value((Jround((((num(y_107083) - H7_107090) + 4.0) * num(q2_107088))) / num(q2_107088))), Value((num(get(p_107091, NM(29), SITE(162850))) / num(q2_107088))), Value((num(get(p_107091, NM(42), SITE(162851))) / num(q2_107088)))}; invoke(t253857, NM(47), SITE(162852), t253858, uint32_t(5)); }); });
return undefined;
}
// function 154725
Value w18153(const Call& c) { (void)c;   const double r4_107760 = num(c.fn->held_()[0]);  Value k_107762 = c[0]; 
return Value((num(k_107762) * r4_107760));
}
// clamp23 154970
Value w18167(const Call& c) { (void)c;     Value x_107864 = c[0]; Value t255744 = c[1]; if (t255744.undef()) t255744 = Value(0.0); Value a2_107865 = t255744; Value t255745 = c[2]; if (t255745.undef()) t255745 = Value(1.0); Value b_107866 = t255745; 
return (less(x_107864, a2_107865, 0) ? a2_107865 : (less(x_107864, b_107866, 1) ? b_107866 : x_107864));
}
// free 155142
Value w18196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107949 = c[0]; Value t_107950 = c[1]; Value r4_107951 = c[2]; Value b_107952 = c[3]; Value words2_107953 = c[4]; 
return (truthy(get(self, NM(2642), SITE(164734))) ? ({ const Value t255946 = ({ Arr* t255943 = array(2); spread(t255943, ({ const Value t255944 = get(get(self, NM(1582), SITE(164729)), NM(1037), SITE(164730)); truthy(t255944) ? t255944 : Value(array()); })); spread(t255943, (truthy(words2_107953) ? Value(array()) : ({ const Value t255945 = get(get(self, NM(1582), SITE(164731)), NM(3735), SITE(164732)); truthy(t255945) ? t255945 : Value(array()); }))); Value{t255943}; }); ({ const Value t255947[] = {Value(function(w18197, "", 2, {t_107950, b_107952, r4_107951}, 2)), l_107949}; invoke(t255946, NM(132), SITE(164733), t255947, uint32_t(2)); }); }) : l_107949);
}
// speaks 155287
Value w18208(const Call& c) { (void)c;      
Value c2_108040 = ({ const Value t256315 = global(NM(5), SITE(165110)); ({ const Value t256316[] = {TX(14090)}; invoke(t256315, NM(2586), SITE(165111), t256316, uint32_t(1)); }); });
return Value((!truthy(get(c2_108040, NM(1167), SITE(165112))) && !!truthy(get(c2_108040, NM(109), SITE(165113)))));
}
// said 155801
Value w18244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108281 = c[0]; Value rival_108282 = c[1]; 
if (!truthy(rival_108282)) {
return Value(0.0);
}
(void)({ const Value t257328 = ({ const Value t257327[] = {Value(14.0)}; call(G.F_31, undefined, t257327, uint32_t(1)); }); set(x_108281, NM(26), t257328, SITE(166158)); t257328; });
return get(({ const Value t257329 = x_108281; ({ const Value t257330[] = {glue({TX(14105), get(rival_108282, NM(91), SITE(166159))})}; invoke(t257329, NM(28), SITE(166160), t257330, uint32_t(1)); }); }), NM(29), SITE(166161));
}
// all4 156143
Value w18281(const Call& c) { Globals& G = *now_; (void)c;      
Value d_108411 = ({ const Value t257646[] = {G.G18_5160, null}; call(G.read5_5162, undefined, t257646, uint32_t(2)); });
return (truthy(({ const Value t257650 = d_108411; !truthy(t257650) ? t257650 : ({ Value t257648; t257648 = ({ const Value t257649 = get(d_108411, NM(100), SITE(166472)); if (t257649.none()) goto L257647; lengthOf(t257649, SITE(166473)); }); L257647: t257648; }); })) ? d_108411 : made(SHAPE(2523), {Value(0.0), Value(1.0), listed({made(SHAPE(2524), {Value(0.0), TX(14128), Value(0.0)})})}));
}
// list 156156
Value w18290(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257673 = get(G.D8_5169, NM(100), SITE(166482)); ({ const Value t257674[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t257673, NM(16), SITE(166483), t257674, uint32_t(1)); }); });
}
// function 156196
Value w18302(const Call& c) { Globals& G = *now_; (void)c;     Value k_108438 = c[0]; 
return listed({({ const Value t257738 = k_108438; ({ const Value t257739[] = {lengthOf(({ const Value t257740[] = {get(G.D8_5169, NM(219), SITE(166545))}; call(G.pre_5165, undefined, t257740, uint32_t(1)); }), SITE(166546))}; invoke(t257738, NM(74), SITE(166547), t257739, uint32_t(1)); }); }), ({ const Value t257741 = global(NM(3887), SITE(166548)); ({ const Value t257742[] = {k_108438}; invoke(t257741, NM(3888), SITE(166549), t257742, uint32_t(1)); }); })});
}
// move3 156369
Value f18319(double px3_108487, double ms_108488, Value at19_108473) { if (missing(ms_108488)) ms_108488 = 0.0; 
Value t_108489 = call(at19_108473, undefined, nullptr, uint32_t(0));
if (!truthy(t_108489)) {
return undefined;
}
for (Walk t257875(get(t_108489, NM(3899), SITE(166695))); t257875.next();) { Value c2_108490 = t257875.now();
{
(void)({ Value t257877 = get(c2_108490, NM(22), SITE(166696)); ({ const Value t257876 = (truthy(ms_108488) ? glue({TX(14152), Value(ms_108488), TX(14153)}) : TX(305)); set(t257877, NM(3900), t257876, SITE(166697)); t257876; }); });
(void)({ Value t257879 = get(c2_108490, NM(22), SITE(166698)); ({ const Value t257878 = (truthy(px3_108487) ? glue({TX(14154), Value(px3_108487), TX(14155)}) : TX(305)); set(t257879, NM(1536), t257878, SITE(166699)); t257878; }); });
}
}
return undefined;
}
// take 158669
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109303 = c[0]; Value l_109304 = c[1]; 
if (({ Value t260177 = element(l_109304, 0.0); equal(t260177, get(G.SAY4_5229, NM(3963), SITE(168873))); })) {
{
Value c2_109310 = ({ Value t260178 = G.COURSES_5325; element(t260178, element(l_109304, 2.0)); });
(void)({ const Value t260185 = (truthy(({ const Value t260184 = ({ const Value t260183 = ({ const Value t260182 = c2_109310; !truthy(t260182) ? t260182 : Value(less(element(l_109304, 1.0), Value(0.0), 1)); }); !truthy(t260183) ? t260183 : Value(less(element(l_109304, 6.0), Value(0.0), 3)); }); !truthy(t260184) ? t260184 : Value(less(element(l_109304, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2551), {element(l_109304, 1.0), get(c2_109310, NM(80), SITE(168874)), ({ const Value t260179[] = {Value(double(i32(num(element(l_109304, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t260179, uint32_t(3)); }), ({ const Value t260180[] = {Value((num(element(l_109304, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t260180, uint32_t(3)); }), ({ const Value t260181[] = {Value(double(i32(num(element(l_109304, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t260181, uint32_t(3)); }), element(l_109304, 6.0), listed({element(l_109304, 7.0), element(l_109304, 8.0)}), Value(array())}) : null); set(self, NM(142), t260185, SITE(168875)); t260185; });
}
} else {
if (truthy(({ const Value t260189 = ({ const Value t260187 = get(self, NM(142), SITE(168876)); !truthy(t260187) ? t260187 : Value(({ Value t260186 = element(l_109304, 1.0); equal(t260186, get(get(self, NM(142), SITE(168877)), NM(80), SITE(168878))); })); }); !truthy(t260189) ? t260189 : Value(({ Value t260188 = element(l_109304, 2.0); equal(t260188, lengthOf(get(get(self, NM(142), SITE(168879)), NM(2601), SITE(168880)), SITE(168881))); })); }))) {
{
Value t_109311 = ({ const Value t260191 = ({ const Value t260190[] = {l_109304, Value(7.0), Value(120.0)}; call(G.word4_5245, undefined, t260190, uint32_t(3)); }); ({ const Value t260192[] = {TX(254)}; invoke(t260191, NM(20), SITE(168882), t260192, uint32_t(1)); }); }); Value i_109312 = ({ const Value t260193[] = {element(l_109304, 3.0)}; call(G.KIND13_5328, undefined, t260193, uint32_t(1)); });
(void)({ const Value t260194 = get(get(self, NM(142), SITE(168883)), NM(2601), SITE(168884)); ({ const Value t260195[] = {made(SHAPE(2552), {({ double t260196 = G.RIVAL0_5230; add(Value(t260196), element(l_109304, 2.0)); }), i_109312, ({ const Value t260197[] = {({ const Value t260198 = element(l_109304, 4.0); truthy(t260198) ? t260198 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t260197, uint32_t(3)); }), ({ const Value t260199[] = {Value(({ const double t260200 = (num(element(l_109304, 5.0)) / 10000.0); truthy(t260200) ? t260200 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t260199, uint32_t(3)); }), ({ const Value t260202 = ({ Value t260201 = G.DRIVERS_5299; element(t260201, element(l_109304, 6.0)); }); truthy(t260202) ? t260202 : element(G.DRIVERS_5299, 0.0); }), ({ const Value t260203[] = {i_109312, element(t_109311, 0.0)}; call(G.coatOf_5205, undefined, t260203, uint32_t(2)); }), ({ const Value t260204 = element(t_109311, 1.0); truthy(t260204) ? t260204 : TX(2); })})}; invoke(t260194, NM(2), SITE(168885), t260195, uint32_t(1)); }); });
}
}
}
Value p_109305 = get(self, NM(142), SITE(168886));
if ((!truthy(p_109305) || ({ Value t260205 = lengthOf(get(p_109305, NM(2601), SITE(168887)), SITE(168888)); less(t260205, get(p_109305, NM(2181), SITE(168889)), 0); }))) {
return undefined;
}
(void)({ const Value t260206 = null; set(self, NM(142), t260206, SITE(168890)); t260206; });
Value all6_109306 = add(get(p_109305, NM(2181), SITE(168891)), Value(2.0)); const Value t260207 = listOf(get(p_109305, NM(2990), SITE(168892))); Value a2_109307 = element(t260207, 0.0); Value b_109308 = element(t260207, 1.0);
if (!((((less(a2_109307, Value(0.0), 3) && less(b_109308, Value(0.0), 3)) && less(a2_109307, all6_109306, 0)) && less(b_109308, all6_109306, 0)) && !equal(a2_109307, b_109308))) {
return undefined;
}
(void)({ const Value t260208 = get(p_109305, NM(80), SITE(168893)); set(self, NM(80), t260208, SITE(168894)); t260208; });
Value link2_109309 = ({ const Value t260209[] = {made(SHAPE(2548), {({ const Value t260210[] = {n3_109303}; construct(G.Pipe_5327, t260210, uint32_t(1)); }), Value(false), get(p_109305, NM(80), SITE(168895)), Value(1.0)})}; construct(G.Link_5248, t260209, uint32_t(1)); });
(void)({ const Value t260211 = n3_109303; ({ const Value t260212[] = {Value(true)}; invoke(t260211, NM(670), SITE(168896), t260212, uint32_t(1)); }); });
(void)({ const Value t260213 = self; ({ const Value t260214[] = {Value(false)}; invoke(t260213, NM(1149), SITE(168897), t260214, uint32_t(1)); }); });
(void)({ const Value t260215 = self; ({ const Value t260216[] = {link2_109309}; invoke(t260215, NM(1293), SITE(168898), t260216, uint32_t(1)); }); });
if (truthy(({ const Value t260224 = ({ const bool t260219 = looseEqual(get(n3_109303, NM(2028), SITE(168899)), null); t260219 ? Value(t260219) : ({ const Value t260217[] = {({ const Value t260218[] = {get(n3_109303, NM(2028), SITE(168900))}; call(G.bodyOf_127, undefined, t260218, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260217, uint32_t(1)); }); }); truthy(t260224) ? t260224 : Value(!truthy(({ const Value t260220 = get(self, NM(60), SITE(168901)); ({ const Value t260221[] = {made(SHAPE(2549), {get(p_109305, NM(1831), SITE(168902)), get(p_109305, NM(2181), SITE(168903)), get(p_109305, NM(677), SITE(168904)), made(SHAPE(2553), {link2_109309, b_109308, listed({({ const Value t260222 = self; ({ const Value t260223[] = {n3_109303, a2_109307}; invoke(t260222, NM(2211), SITE(168905), t260223, uint32_t(2)); }); })}), get(p_109305, NM(2601), SITE(168906)), get(p_109305, NM(516), SITE(168907)), get(p_109305, NM(2020), SITE(168908))})})}; invoke(t260220, NM(3962), SITE(168909), t260221, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t260225 = n3_109303; ({ const Value t260226[] = {listed({get(G.SAY4_5229, NM(3930), SITE(168910)), get(p_109305, NM(80), SITE(168911))})}; invoke(t260225, NM(2356), SITE(168912), t260226, uint32_t(1)); }); });
(void)({ const Value t260227 = null; set(self, NM(2609), t260227, SITE(168913)); t260227; });
(void)({ const Value t260228 = n3_109303; ({ const Value t260229[] = {Value(false)}; invoke(t260228, NM(670), SITE(168914), t260229, uint32_t(1)); }); });
}
}
return undefined;
}
// function 160100
Value w18665(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109770 = c.fn->held_()[0];  Value c2_109774 = c[0]; 
return ({ const Value t262142 = ({ const Value t262139 = get(c2_109774, NM(80), SITE(170964)); ({ const Value t262140[] = {kind3_109770}; invoke(t262139, NM(201), SITE(170965), t262140, uint32_t(1)); }); }); !truthy(t262142) ? t262142 : Value(({ Value t262141 = get(c2_109774, NM(80), SITE(170966)); !equal(t262141, get(self, NM(4079), SITE(170967))); })); });
}
// function 160231
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109834 = c[0]; 
return Value(({ double t262438 = ({ Value t262435 = ({ Value t262431 = ({ const Value t262430[] = {e_109834, TX(2215), TX(14448), TX(581)}; call(G.at16_5367, undefined, t262430, uint32_t(4)); }); add(t262431, Value((0.7 * num(get(e_109834, NM(1751), SITE(171187)))))); }); (num(t262435) * num(({ Value t262434 = ({ const Value t262432 = e_109834; ({ const Value t262433[] = {Value((-7.0)), Value(0.0)}; invoke(t262432, NM(624), SITE(171188), t262433, uint32_t(2)); }); }); add(t262434, Value((0.3 * num(get(e_109834, NM(549), SITE(171189)))))); }))); }); (t262438 * num(({ const Value t262436 = e_109834; ({ const Value t262437[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t262436, NM(652), SITE(171190), t262437, uint32_t(3)); }); }))); }));
}
// function 160262
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109864 = c[0]; 
return Value((({ Value t262688 = ({ const Value t262685[] = {e_109864, TX(2109), TX(2108), TX(1259)}; call(G.at16_5367, undefined, t262685, uint32_t(4)); }); (num(t262688) * num(({ const Value t262686 = e_109864; ({ const Value t262687[] = {Value(0.0), Value(5.0)}; invoke(t262686, NM(624), SITE(171316), t262687, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160320
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value e_109917 = c[0]; 
return Value((({ Value t263027 = ({ Value t263024 = ({ const Value t263021[] = {e_109917, TX(13265)}; call(G.at16_5367, undefined, t263021, uint32_t(2)); }); add(t263024, Value((0.7 * num(({ const Value t263022 = e_109917; ({ const Value t263023[] = {TX(34)}; invoke(t263022, NM(81), SITE(171478), t263023, uint32_t(1)); }); }))))); }); (num(t263027) * num(({ const Value t263025 = e_109917; ({ const Value t263026[] = {Value(0.0), Value(6.0)}; invoke(t263025, NM(624), SITE(171479), t263026, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160351
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109945 = c[0]; 
return Value((({ Value t263232 = (equal(get(e_109945, NM(104), SITE(171575)), TX(47)) ? ({ const Value t263224 = e_109945; ({ const Value t263225[] = {TX(618), TX(486)}; invoke(t263224, NM(81), SITE(171572), t263225, uint32_t(2)); }); }) : (equal(get(e_109945, NM(104), SITE(171574)), TX(2601)) ? ({ const Value t263229 = ({ const Value t263226 = e_109945; ({ const Value t263227[] = {TX(618)}; invoke(t263226, NM(81), SITE(171573), t263227, uint32_t(1)); }); }); truthy(t263229) ? t263229 : ({ const Value t263228[] = {e_109945, TX(14471)}; call(G.at16_5367, undefined, t263228, uint32_t(2)); }); }) : ({ const Value t263230[] = {e_109945, TX(13105), TX(14477), TX(2232)}; call(G.at16_5367, undefined, t263230, uint32_t(4)); }))); (num(t263232) * num(({ const Value t263231[] = {e_109945, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263231, uint32_t(3)); }))); }) * 0.8));
}
// function 160396
Value w18847(const Call& c) { Globals& G = *now_; (void)c;     Value e_109988 = c[0]; 
return Value(({ double t263605 = ({ Value t263603 = ({ Value t263601 = ({ Value t263599 = ({ const Value t263596[] = {e_109988, TX(2110)}; call(G.at16_5367, undefined, t263596, uint32_t(2)); }); add(t263599, ({ const Value t263597 = e_109988; ({ const Value t263598[] = {TX(12757), Value(5000.0)}; invoke(t263597, NM(2429), SITE(171733), t263598, uint32_t(2)); }); })); }); add(t263601, Value((equal(get(e_109988, NM(104), SITE(171734)), TX(49)) ? (0.4 * num(({ const Value t263600[] = {e_109988, TX(11661), TX(13074)}; call(G.at16_5367, undefined, t263600, uint32_t(3)); }))) : 0.0))); }); (num(t263603) * num(({ const Value t263602[] = {e_109988}; call(G.week_5369, undefined, t263602, uint32_t(1)); }))); }); (t263605 * num(({ const Value t263604[] = {e_109988, Value(11.0), Value(15.5)}; call(G.hours_5368, undefined, t263604, uint32_t(3)); }))); }));
}
// function 160407
Value w18856(const Call& c) { Globals& G = *now_; (void)c;     Value e_109997 = c[0]; 
return Value(({ Value t263618 = ({ const Value t263614[] = {e_109997}; call(G.big2_5376, undefined, t263614, uint32_t(1)); }); (num(t263618) * ({ double t263617 = ({ double t263616 = ({ double t263615 = (0.35 * num(get(e_109997, NM(549), SITE(171748)))); (t263615 + (0.9 * num(get(e_109997, NM(502), SITE(171749))))); }); (t263616 + (0.8 * num(get(e_109997, NM(426), SITE(171750))))); }); (t263617 + (0.5 * num(get(e_109997, NM(4086), SITE(171751))))); })); }));
}
// function 160553
Value w18944(const Call& c) { (void)c;     Value e_110093 = c[0]; 
return Value(({ double t264110 = ({ Value t264107 = ({ Value t264104 = ({ const Value t264100 = e_110093; ({ const Value t264101[] = {TX(1969)}; invoke(t264100, NM(81), SITE(171987), t264101, uint32_t(1)); }); }); add(t264104, Value((0.3 * num(({ const Value t264102 = e_110093; ({ const Value t264103[] = {TX(26)}; invoke(t264102, NM(81), SITE(171988), t264103, uint32_t(1)); }); }))))); }); (num(t264107) * num(({ const Value t264105 = e_110093; ({ const Value t264106[] = {Value(0.0), Value(5.0)}; invoke(t264105, NM(624), SITE(171989), t264106, uint32_t(2)); }); }))); }); (t264110 * num(add(Value(0.25), ({ const Value t264108 = e_110093; ({ const Value t264109[] = {Value(60.0), Value(220.0)}; invoke(t264108, NM(652), SITE(171990), t264109, uint32_t(2)); }); })))); }));
}
// function 160583
Value w18972(const Call& c) { (void)c;     Value e_110121 = c[0]; 
return Value((({ Value t264283 = ({ const Value t264279 = e_110121; ({ const Value t264280[] = {TX(600), TX(179), TX(13078)}; invoke(t264279, NM(81), SITE(172087), t264280, uint32_t(3)); }); }); (num(t264283) * num(({ const Value t264281 = e_110121; ({ const Value t264282[] = {Value((-2.0)), Value(3.0)}; invoke(t264281, NM(624), SITE(172088), t264282, uint32_t(2)); }); }))); }) * 0.8));
}
// worth 160847
Value w19067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110263 = c[0]; 
Value V5_110264 = element(G.VOX_5393, v_110263); Value e_110265 = get(self, NM(472), SITE(172671)); Value m3_110266 = element(V5_110264, 7.0);
if ((!truthy(({ const Value t265130 = element(V5_110264, 0.0); ({ const Value t265131[] = {get(e_110265, NM(104), SITE(172672))}; invoke(t265130, NM(443), SITE(172673), t265131, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t265132 = self; ({ const Value t265133[] = {v_110263}; invoke(t265132, NM(3126), SITE(172674), t265133, uint32_t(1)); }); }), SITE(172675))))) {
return Value(0.0);
}
Value w_110267 = ({ const Value t265134 = V5_110264; const Value t265135 = element(t265134, Value(6.0)); ({ const Value t265136[] = {e_110265}; call(t265135, t265134, t265136, uint32_t(1)); }); });
if (!less(w_110267, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_110268 = ({ const Value t265137[] = {Value((num(get(e_110265, NM(542), SITE(172676))) * 2.2))}; call(G.lim4_5386, undefined, t265137, uint32_t(1)); });
(void)(w_110267 = Value(({ Value t265139 = w_110267; (num(t265139) * (1.0 - (num(wet7_110268) * (1.0 - num(({ const Value t265138 = get(m3_110266, NM(542), SITE(172677)); !t265138.none() ? t265138 : Value(1.0); })))))); })));
if (less(get(e_110265, NM(486), SITE(172678)), Value(0.2), 1)) {
(void)(w_110267 = Value((num(w_110267) * 0.35)));
}
if (truthy(({ const Value t265140 = get(e_110265, NM(4097), SITE(172679)); !truthy(t265140) ? t265140 : Value(equal(get(m3_110266, NM(3923), SITE(172680)), Value(1.0))); }))) {
(void)(w_110267 = Value((num(w_110267) * 0.35)));
}
(void)(w_110267 = Value(({ Value t265143 = w_110267; (num(t265143) * (1.0 - ({ Value t265142 = ({ const Value t265141[] = {Value(((num(get(e_110265, NM(505), SITE(172681))) - 7.0) / 6.0))}; call(G.lim4_5386, undefined, t265141, uint32_t(1)); }); (num(t265142) * (truthy(get(m3_110266, NM(3923), SITE(172682))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_110267)));
}
// function 160913
Value w19079(const Call& c) { (void)c;   const Value r4_110306 = c.fn->held_()[0];  Value k_110312 = c[0]; 
return Value(({ Value t265296 = ({ const Value t265294 = k_110312; ({ const Value t265295[] = {regex(TX(14498), ""), TX(2)}; invoke(t265294, NM(1662), SITE(172822), t265295, uint32_t(2)); }); }); equal(t265296, get(r4_110306, NM(425), SITE(172823))); }));
}
// takes 161468
Value w19145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110583 = c[0]; 
Value L5_110584 = ({ const Value t266258 = get(self, NM(4127), SITE(173747)); ({ const Value t266259[] = {name_110583}; invoke(t266258, NM(75), SITE(173748), t266259, uint32_t(1)); }); });
if (!truthy(L5_110584)) {
(void)({ const Value t266260 = get(self, NM(4127), SITE(173749)); ({ const Value t266261[] = {name_110583, (L5_110584 = ({ const Value t266264 = ({ const Value t266262 = global(NM(50), SITE(173750)); ({ const Value t266263[] = {get(self, NM(4001), SITE(173751))}; invoke(t266262, NM(112), SITE(173752), t266263, uint32_t(1)); }); }); ({ const Value t266265[] = {Value(function(w19146, "", 1, {name_110583, self}, 2))}; invoke(t266264, NM(70), SITE(173753), t266265, uint32_t(1)); }); }))}; invoke(t266260, NM(76), SITE(173754), t266261, uint32_t(2)); }); });
}
return L5_110584;
}
// function 161895
Value w19196(const Call& c) { (void)c;   const Value c2_110751 = c.fn->held_()[0];  Value b_110752 = c[0]; 
return ({ const Value t266919 = b_110752; !truthy(t266919) ? t266919 : ({ const Value t266918[] = {Value(function(w19197, "", 2, {c2_110751, b_110752}, 2))}; construct(global(NM(3257), SITE(174381)), t266918, uint32_t(1)); }); });
}
// function 162202
Value w19219(const Call& c) { (void)c;   const Value b_110874 = c.fn->held_()[0];  Value q2_110885 = c[0]; 
return Value(({ Value t267399 = element(q2_110885, 0.0); equal(t267399, get(b_110874, NM(152), SITE(174886))); }));
}
// filter 162319
Value f19232(Value type_110962, double f3_110963, Value c2_110931) { 
Value q2_110964 = ({ const Value t267589 = c2_110931; invoke(t267589, NM(4067), SITE(175023), nullptr, uint32_t(0)); });
(void)({ const Value t267590 = type_110962; set(q2_110964, NM(199), t267590, SITE(175024)); t267590; });
(void)({ const double t267591 = f3_110963; set(get(q2_110964, NM(4068), SITE(175025)), NM(114), Value(t267591), SITE(175026)); t267591; });
(void)({ const double t267592 = (-6.0); set(get(q2_110964, NM(1262), SITE(175027)), NM(114), Value(t267592), SITE(175028)); t267592; });
return q2_110964;
}
// meet 162696
Value w19270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268041 = self; Value t268040 = get(t268041, NM(2226), SITE(175478)); if (!truthy(t268040)) { t268040 = ({ const Value t268048 = ({ const Value t268046 = ({ const Value t268044 = ({ const Value t268042[] = {({ const Value t268043[] = {TX(14557), TX(13947)}; construct(global(NM(3575), SITE(175481)), t268043, uint32_t(2)); })}; call(global(NM(1329), SITE(175480)), undefined, t268042, uint32_t(1)); }); ({ const Value t268045[] = {Value(function(w19271, "", 1, {}, 2))}; invoke(t268044, NM(1340), SITE(175482), t268045, uint32_t(1)); }); }); ({ const Value t268047[] = {Value(function(w19272, "", 0, {}, 2))}; invoke(t268046, NM(2830), SITE(175483), t268047, uint32_t(1)); }); }); ({ const Value t268049[] = {Value(function(w19273, "", 1, {self}, 2))}; invoke(t268048, NM(1340), SITE(175484), t268049, uint32_t(1)); }); }); set(t268041, NM(2226), t268040, SITE(175479)); } t268040; });
}
// function 162882
Value w19317(const Call& c) { (void)c;   Box* g_111228 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_111246 = c[0]; 
return Value(({ Value t268466 = get(c3_111246, NM(91), SITE(175775)); equal(t268466, g_111228->v); }));
}
// busy 162910
Value w19330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t268479 = ({ const Value t268478 = global(NM(218), SITE(175791)); invoke(t268478, NM(219), SITE(175792), nullptr, uint32_t(0)); }); less(t268479, get(self, NM(1151), SITE(175793)), 0); }));
}
// idle 163013
Value w19364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_111344 = restArgs(c, 0); 
if (truthy(({ const Value t268750 = ({ const bool t268743 = (!truthy(get(self, NM(2113), SITE(175993))) || !truthy(get(get(self, NM(76), SITE(175994)), NM(2515), SITE(175995)))); t268743 ? Value(t268743) : ({ const Value t268742 = self; invoke(t268742, NM(1141), SITE(175996), nullptr, uint32_t(0)); }); }); truthy(t268750) ? t268750 : Value(({ double t268749 = ({ Value t268745 = ({ const Value t268744 = global(NM(218), SITE(175997)); invoke(t268744, NM(219), SITE(175998), nullptr, uint32_t(0)); }); (num(t268745) - num(get(self, NM(2349), SITE(175999)))); }); (t268749 < ({ double t268748 = (num(({ Value t268746 = G.IDLE4_5431; element(t268746, get(get(self, NM(76), SITE(176000)), NM(2515), SITE(176001))); })) * 1000.0); (t268748 * (0.7 + (num(({ const Value t268747 = self; invoke(t268747, NM(1391), SITE(176002), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t268755 = ({ const Value t268751 = groups_111344; ({ const Value t268752[] = {TX(637)}; invoke(t268751, NM(443), SITE(176003), t268752, uint32_t(1)); }); }); !truthy(t268755) ? t268755 : ({ const Value t268753 = self; ({ const Value t268754[] = {TX(637), Value(0.3)}; invoke(t268753, NM(4178), SITE(176004), t268754, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t268760 = ({ Value t268757; t268757 = get(({ const Value t268758 = get(self, NM(892), SITE(176005)); if (t268758.none()) goto L268756; get(t268758, NM(806), SITE(176006)); }), NM(2320), SITE(176007)); L268756: t268757; }); !truthy(t268760) ? t268760 : Value(less(({ const Value t268759 = self; invoke(t268759, NM(1391), SITE(176008), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_111346 = ({ const Value t268761 = self; ({ const Value t268762[] = {TX(14568)}; invoke(t268761, NM(3579), SITE(176009), t268762, uint32_t(1)); }); });
if (truthy(c2_111346)) {
{
(void)({ const Value t268763 = self; ({ const Value t268764[] = {listed({c2_111346}), Value(false), get(get(self, NM(892), SITE(176010)), NM(80), SITE(176011))}; invoke(t268763, NM(1112), SITE(176012), t268764, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_111345 = ({ const Value t268765 = groups_111344; ({ const Value t268766[] = {Value(function(w19365, "", 1, {self}, 2))}; invoke(t268765, NM(70), SITE(176013), t268766, uint32_t(1)); }); });
if (truthy(lengthOf(g_111345, SITE(176014)))) {
{
Value n3_111348 = ({ const Value t268767 = g_111345; ({ const Value t268768[] = {Value(function(w19366, "", 1, {self}, 2))}; invoke(t268767, NM(16), SITE(176015), t268768, uint32_t(1)); }); });
double r4_111349 = ({ Value t268772 = ({ const Value t268769 = self; invoke(t268769, NM(1391), SITE(176016), nullptr, uint32_t(0)); }); (num(t268772) * num(({ const Value t268770 = n3_111348; ({ const Value t268771[] = {Value(function(w19369, "", 2, {}, 2)), Value(0.0)}; invoke(t268770, NM(132), SITE(176017), t268771, uint32_t(2)); }); }))); }); double j_111350 = 0.0;
while ((({ double t268773 = j_111350; (t268773 < (num(lengthOf(g_111345, SITE(176018))) - 1.0)); }) && ((r4_111349 = ({ double t268774 = r4_111349; (t268774 - num(element(n3_111348, j_111350))); })) > 0.0))) {
(j_111350 = (j_111350 + 1.0));
}
Value k_111351 = element(g_111345, j_111350); Value who3_111352 = ({ const Value t268775 = self; ({ const Value t268776[] = {k_111351}; invoke(t268775, NM(4177), SITE(176019), t268776, uint32_t(1)); }); }); Value c2_111353 = ({ const Value t268777 = self; ({ const Value t268778[] = {who3_111352, k_111351}; invoke(t268777, NM(1137), SITE(176020), t268778, uint32_t(2)); }); });
if (truthy(c2_111353)) {
(void)({ const Value t268779 = self; ({ const Value t268780[] = {listed({c2_111353}), Value(false), who3_111352}; invoke(t268779, NM(1112), SITE(176021), t268780, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t268782 = ({ const Value t268781 = global(NM(218), SITE(176022)); invoke(t268781, NM(219), SITE(176023), nullptr, uint32_t(0)); }); set(self, NM(2349), t268782, SITE(176024)); t268782; });
}
return undefined;
}
// function 163050
Value w19375(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111375 = c.fn->held_()[0];  Value x_111379 = c[0]; 
return (equal(Value(kindOf(x_111379)), TX(1963)) ? x_111379 : ({ Value t268823; t268823 = ({ const Value t268825 = ({ const Value t268824 = element(get(self, NM(219), SITE(176051)), who3_111375); if (t268824.none()) goto L268822; element(t268824, x_111379); }); if (t268825.none()) goto L268822; element(t268825, 0.0); }); L268822: t268823; }));
}
// setCar 163146
Value w19382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_111388 = c[0]; Value car3_111389 = c[1]; 
if (!equal(i_111388, get(self, NM(532), SITE(176077)))) {
{
(void)({ const Value t268853 = Value(array()); set(self, NM(2052), t268853, SITE(176078)); t268853; });
(void)({ const Value t268854 = Value(array()); set(self, NM(1294), t268854, SITE(176079)); t268854; });
(void)({ const double t268855 = 0.0; set(self, NM(470), Value(t268855), SITE(176080)); t268855; });
(void)({ const Value t268856 = get(self, NM(1005), SITE(176081)); invoke(t268856, NM(478), SITE(176082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268857 = i_111388; set(self, NM(532), t268857, SITE(176083)); t268857; });
(void)({ const Value t268858 = car3_111389; set(self, NM(1146), t268858, SITE(176084)); t268858; });
(void)({ const Value t268866 = ({ const Value t268865 = ({ Value t268860; t268860 = ({ const Value t268861 = car3_111389; if (t268861.none()) goto L268859; get(t268861, NM(2102), SITE(176085)); }); L268859: t268860; }); truthy(t268865) ? t268865 : ({ Value t268863; t268863 = ({ const Value t268864 = car3_111389; if (t268864.none()) goto L268862; get(t268864, NM(2066), SITE(176086)); }); L268862: t268863; }); }); set(self, NM(2252), t268866, SITE(176087)); t268866; });
(void)({ const Value t268867 = get(self, NM(2217), SITE(176088)); ({ const Value t268868[] = {i_111388, ({ Obj* t268869 = object(2); copyInto(t268869, car3_111389); t268869->put(NM(1565), null); Value{t268869}; })}; invoke(t268867, NM(2538), SITE(176089), t268868, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(176090)))) {
(void)({ const bool t268870 = true; set(get(self, NM(103), SITE(176091)), NM(2580), Value(t268870), SITE(176092)); t268870; });
}
Value d_111390 = get(self, NM(2252), SITE(176093));
if (truthy(d_111390)) {
{
(void)({ const Value t268873 = ({ const Value t268871 = get(d_111390, NM(1), SITE(176094)); ({ const Value t268872[] = {Value(function(w19383, "", 2, {d_111390}, 2))}; invoke(t268871, NM(16), SITE(176095), t268872, uint32_t(1)); }); }); set(self, NM(2003), t268873, SITE(176096)); t268873; });
(void)({ const Value t268878 = listed({Value((num(({ const Value t268874 = global(NM(14), SITE(176097)); ({ Arr* t268875 = array(1); spread(t268875, get(self, NM(2003), SITE(176098))); const Value t268875r = invoke(t268874, NM(130), SITE(176099), t268875->a, uint32_t(t268875->n)); keep(t268875); t268875r; }); })) * 1.12)), Value((num(({ const Value t268876 = global(NM(14), SITE(176100)); ({ Arr* t268877 = array(1); spread(t268877, get(d_111390, NM(1), SITE(176101))); const Value t268877r = invoke(t268876, NM(130), SITE(176102), t268877->a, uint32_t(t268877->n)); keep(t268877); t268877r; }); })) * 1.12))}); set(self, NM(13), t268878, SITE(176103)); t268878; });
}
}
return undefined;
}
// tar 164557
Value w19495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_112020 = c[0]; Value as_112021 = c[1]; Value need3_112022 = c[2]; Value snow2_112023 = c[3]; Value soil_112024 = c[4]; 
Value h4_112025 = get(self, NM(504), SITE(177844)); Value own9_112026 = ({ Value t270887; t270887 = ({ const Value t270888 = get(K2_112020, NM(1903), SITE(177845)); if (t270888.none()) goto L270886; get(t270888, NM(1565), SITE(177846)); }); L270886: t270887; }); double gy_112027 = ({ double t270890 = ({ double t270889 = (num(element(as_112021, 0.0)) * 0.3); (t270889 + (num(element(as_112021, 1.0)) * 0.59)); }); (t270890 + (num(element(as_112021, 2.0)) * 0.11)); }); bool race2_112028 = !equal(get(self, NM(1274), SITE(177847)), Value(false));
if (race2_112028) {
{
(void)(as_112021 = ({ const Value t270891 = self; ({ const Value t270892[] = {({ const Value t270893 = own9_112026; truthy(t270893) ? t270893 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270891, NM(3187), SITE(177848), t270892, uint32_t(1)); }); }));
(void)({ const Value t270898 = ({ const Value t270894[] = {get(K2_112020, NM(36), SITE(177849)), ({ const Value t270895 = self; ({ const Value t270896[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t270895, NM(3187), SITE(177850), t270896, uint32_t(1)); }); }), ({ const Value t270897[] = {get(get(K2_112020, NM(207), SITE(177851)), NM(65), SITE(177852)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270897, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t270894, uint32_t(3)); }); set(K2_112020, NM(36), t270898, SITE(177853)); t270898; });
}
}
if (((race2_112028 && less(get(h4_112025, NM(1393), SITE(177854)), Value(0.0), 1)) && less(get(get(K2_112020, NM(207), SITE(177855)), NM(65), SITE(177856)), Value(0.15), 1))) {
{
Value w_112029 = ({ const Value t270899 = self; ({ const Value t270900[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t270899, NM(3187), SITE(177857), t270900, uint32_t(1)); }); });
(void)(snow2_112023 = ({ const Value t270901 = snow2_112023; ({ const Value t270902[] = {Value(function(w19496, "", 2, {w_112029}, 2))}; invoke(t270901, NM(16), SITE(177858), t270902, uint32_t(1)); }); }));
}
}
(void)({ const Value t270907 = ({ const Value t270903[] = {(race2_112028 ? as_112021 : ({ const Value t270904[] = {({ const Value t270905[] = {as_112021, listed({Value(gy_112027), Value(gy_112027), Value((gy_112027 * 1.03))}), Value(0.6)}; call(G.mixc3_2579, undefined, t270905, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_112022)))}; call(G.mixc3_2579, undefined, t270904, uint32_t(3)); })), snow2_112023, Value((0.8 * num(({ const Value t270906[] = {get(h4_112025, NM(1393), SITE(177859)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t270906, uint32_t(3)); }))))}; call(G.mixc3_2579, undefined, t270903, uint32_t(3)); }); set(self, NM(1428), t270907, SITE(177860)); t270907; });
(void)({ const Value t270910 = ({ const Value t270908[] = {({ const Value t270909[] = {get(self, NM(1428), SITE(177861)), G.WHITE34_5457, Value((0.1 + (0.06 * num(get(get(K2_112020, NM(207), SITE(177862)), NM(502), SITE(177863))))))}; call(G.mixc3_2579, undefined, t270909, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t270908, uint32_t(2)); }); set(self, NM(1170), t270910, SITE(177864)); t270910; });
(void)({ const Value t270913 = ({ const Value t270911[] = {({ const Value t270912[] = {soil_112024, G.WHITE34_5457, Value(0.08)}; call(G.mixc3_2579, undefined, t270912, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t270911, uint32_t(2)); }); set(self, NM(4192), t270913, SITE(177865)); t270913; });
return undefined;
}
// function 164953
Value w19548(const Call& c) { (void)c;     Value v_112397 = c[0]; 
return Value((num(v_112397) * 40.0));
}
// near11 165172
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112547 = c[0]; 
return (less(m3_112547, Value((truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t271906 = ({ const Value t271905[] = {m3_112547}; call(G.far6_5476, undefined, t271905, uint32_t(1)); }); ({ const Value t271907[] = {Value(1.0)}; invoke(t271906, NM(437), SITE(178663), t271907, uint32_t(1)); }); }), TX(67), call(G.LEN_5477, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112547) * 1.0936) / 10.0)) * 10.0)), TX(14646)}) : glue({Value((Jround((num(m3_112547) / 10.0)) * 10.0)), TX(1967)})));
}
// constructor 167399
Value w19737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274521 = self; invoke(t274521, NM(1398), SITE(181252), nullptr, uint32_t(0)); });
return self;
}
// move3 169562
Value w19958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_114315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_114310 = c.fn->held_()[1];  Value e_114336 = c[0]; 
if ((!truthy(f3_114315->v) || ({ Value t277856 = get(e_114336, NM(2575), SITE(184971)); !equal(t277856, get(f3_114315->v, NM(80), SITE(184972))); }))) {
return undefined;
}
double dx_114337 = ({ Value t277857 = get(e_114336, NM(2570), SITE(184973)); (num(t277857) - num(get(f3_114315->v, NM(7), SITE(184974)))); }); double dy_114338 = ({ Value t277858 = get(e_114336, NM(2571), SITE(184975)); (num(t277858) - num(get(f3_114315->v, NM(8), SITE(184976)))); });
if (!truthy(get(f3_114315->v, NM(220), SITE(184977)))) {
{
if (((std::fabs(dx_114337) < 9.0) || (std::fabs(dx_114337) < (1.2 * std::fabs(dy_114338))))) {
return undefined;
}
(void)({ const bool t277859 = true; set(f3_114315->v, NM(220), Value(t277859), SITE(184978)); t277859; });
(void)({ const bool t277860 = true; set(self, NM(4038), Value(t277860), SITE(184979)); t277860; });
(void)({ Value t277862 = f3_114315->v; ({ const Value t277861 = get(e_114336, NM(2570), SITE(184980)); set(t277862, NM(7), t277861, SITE(184981)); t277861; }); });
}
}
Value n3_114339 = ({ const Value t277863 = global(NM(218), SITE(184982)); invoke(t277863, NM(219), SITE(184983), nullptr, uint32_t(0)); }); Value W9_114340 = ({ const Value t277864 = get(el2_114310, NM(3865), SITE(184984)); truthy(t277864) ? t277864 : Value(1.0); });
(void)({ Value t277869 = f3_114315->v; ({ const Value t277868 = ({ const Value t277865[] = {get(f3_114315->v, NM(296), SITE(184985)), Value(({ double t277867 = ({ Value t277866 = get(e_114336, NM(2570), SITE(184986)); (num(t277866) - num(get(f3_114315->v, NM(1313), SITE(184987)))); }); (t277867 / Jmax(4.0, (num(n3_114339) - num(get(f3_114315->v, NM(174), SITE(184988)))))); })), Value(0.5)}; call(G.mix15_5614, undefined, t277865, uint32_t(3)); }); set(t277869, NM(296), t277868, SITE(184989)); t277868; }); });
(void)({ Value t277871 = f3_114315->v; ({ const Value t277870 = get(e_114336, NM(2570), SITE(184990)); set(t277871, NM(1313), t277870, SITE(184991)); t277870; }); });
(void)({ const Value t277872 = n3_114339; set(f3_114315->v, NM(174), t277872, SITE(184992)); t277872; });
double a2_114341 = ({ Value t277874 = get(f3_114315->v, NM(81), SITE(184993)); (num(t277874) - (({ Value t277873 = get(e_114336, NM(2570), SITE(184994)); (num(t277873) - num(get(f3_114315->v, NM(7), SITE(184995)))); }) / num(W9_114340))); });
if ((a2_114341 < 0.0)) {
(void)(a2_114341 = (a2_114341 * 0.25));
}
if (({ double t277875 = a2_114341; (t277875 > (num(get(self, NM(126), SITE(184996))) - 1.0)); })) {
(void)(a2_114341 = ({ double t277877 = (num(get(self, NM(126), SITE(184997))) - 1.0); (t277877 + ((({ double t277876 = a2_114341; (t277876 - num(get(self, NM(126), SITE(184998)))); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t277879 = ({ const Value t277878[] = {Value(a2_114341), Value((num(get(f3_114315->v, NM(81), SITE(184999))) - 1.0)), add(get(f3_114315->v, NM(81), SITE(185000)), Value(1.0))}; call(G.clamp39_5612, undefined, t277878, uint32_t(3)); }); set(self, NM(1576), t277879, SITE(185001)); t277879; });
return undefined;
}
// function 169627
Value w19970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_114358 = c[0]; Value i_114359 = c[1]; 
return ({ const Value t277913 = get(u_114358, NM(18), SITE(185052)); ({ const Value t277914[] = {TX(2613), Value(equal(i_114359, get(self, NM(2140), SITE(185053))))}; invoke(t277913, NM(19), SITE(185054), t277914, uint32_t(2)); }); });
}
// gauge 169954
Value w19995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114505 = c[0]; Value cx_114506 = c[1]; Value cy_114507 = c[2]; Value R6_114508 = c[3]; Value turn8_114509 = c[4]; Value flat12_114510 = c[5]; 
bool live3_114512 = equal(get(self, NM(1230), SITE(185445)), TX(5130)); bool out10_114513 = (std::fabs(num(turn8_114509)) > G.MARK2_5617); double side8_114514 = Jsign(num(turn8_114509)); double T6_114515 = 45.0;
(void)({ const Value t278302 = x_114505; invoke(t278302, NM(35), SITE(185446), nullptr, uint32_t(0)); });
(void)({ const Value t278303 = x_114505; ({ const Value t278304[] = {cx_114506, cy_114507}; invoke(t278303, NM(187), SITE(185447), t278304, uint32_t(2)); }); });
(void)({ const Value t278305 = TX(225); set(x_114505, NM(325), t278305, SITE(185448)); t278305; });
(void)({ const Value t278306 = TX(14875); set(x_114505, NM(27), t278306, SITE(185449)); t278306; });
(void)({ const Value t278307 = x_114505; invoke(t278307, NM(119), SITE(185450), nullptr, uint32_t(0)); });
(void)({ const Value t278308 = x_114505; ({ const Value t278309[] = {Value(0.0), Value(0.0), Value((num(R6_114508) * 1.02)), Value(0.0), Value(G.TAU69_5611)}; invoke(t278308, NM(275), SITE(185451), t278309, uint32_t(5)); }); });
(void)({ const Value t278310 = x_114505; invoke(t278310, NM(204), SITE(185452), nullptr, uint32_t(0)); });
(void)({ const double t278311 = (num(R6_114508) * 0.085); set(x_114505, NM(290), Value(t278311), SITE(185453)); t278311; });
(void)({ const Value t278312 = TX(14876); set(x_114505, NM(289), t278312, SITE(185454)); t278312; });
(void)({ const Value t278313 = x_114505; invoke(t278313, NM(119), SITE(185455), nullptr, uint32_t(0)); });
(void)({ const Value t278314 = x_114505; ({ const Value t278315[] = {Value(0.0), Value(0.0), R6_114508, Value(f19996((-T6_114515))), Value(f19996(T6_114515))}; invoke(t278314, NM(275), SITE(185456), t278315, uint32_t(5)); }); });
(void)({ const Value t278316 = x_114505; invoke(t278316, NM(291), SITE(185457), nullptr, uint32_t(0)); });
for (Walk t278317(listed({Value((-1.0)), Value(1.0)})); t278317.next();) { Value s2_114527 = t278317.now();
{
(void)({ const Value t278318 = ((out10_114513 && equal(Value(side8_114514), s2_114527)) ? TX(1941) : TX(14877)); set(x_114505, NM(289), t278318, SITE(185458)); t278318; });
(void)({ const Value t278319 = x_114505; invoke(t278319, NM(119), SITE(185459), nullptr, uint32_t(0)); });
(void)({ const Value t278320 = x_114505; ({ const Value t278321[] = {Value(0.0), Value(0.0), R6_114508, Value(f19996((less(s2_114527, Value(0.0), 0) ? (-T6_114515) : (G.MARK2_5617 + 3.0)))), Value(f19996((less(s2_114527, Value(0.0), 0) ? ((-G.MARK2_5617) - 3.0) : T6_114515)))}; invoke(t278320, NM(275), SITE(185460), t278321, uint32_t(5)); }); });
(void)({ const Value t278322 = x_114505; invoke(t278322, NM(291), SITE(185461), nullptr, uint32_t(0)); });
double e_114528 = f19996((num(s2_114527) * (T6_114515 + 13.0))); double px3_114529 = (std::cos(e_114528) * num(R6_114508)); double py2_114530 = (std::sin(e_114528) * num(R6_114508)); double u_114531 = (num(R6_114508) * 0.11);
(void)({ const Value t278323 = x_114505; invoke(t278323, NM(35), SITE(185462), nullptr, uint32_t(0)); });
(void)({ const Value t278324 = x_114505; ({ const Value t278325[] = {Value(px3_114529), Value(py2_114530)}; invoke(t278324, NM(187), SITE(185463), t278325, uint32_t(2)); }); });
(void)({ const Value t278326 = x_114505; ({ const Value t278327[] = {Value((e_114528 + (less(s2_114527, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t278326, NM(279), SITE(185464), t278327, uint32_t(1)); }); });
(void)({ const Value t278328 = ((out10_114513 && equal(Value(side8_114514), s2_114527)) ? TX(438) : TX(2925)); set(x_114505, NM(289), t278328, SITE(185465)); t278328; });
(void)({ const double t278329 = (num(R6_114508) * 0.05); set(x_114505, NM(290), Value(t278329), SITE(185466)); t278329; });
(void)({ const Value t278330 = TX(225); set(x_114505, NM(303), t278330, SITE(185467)); t278330; });
(void)({ const Value t278331 = x_114505; invoke(t278331, NM(119), SITE(185468), nullptr, uint32_t(0)); });
(void)({ const Value t278332 = x_114505; ({ const Value t278333[] = {Value(((-u_114531) * 0.5)), Value((-u_114531))}; invoke(t278332, NM(326), SITE(185469), t278333, uint32_t(2)); }); });
(void)({ const Value t278334 = x_114505; ({ const Value t278335[] = {Value((u_114531 * 0.5)), Value(0.0)}; invoke(t278334, NM(276), SITE(185470), t278335, uint32_t(2)); }); });
(void)({ const Value t278336 = x_114505; ({ const Value t278337[] = {Value(((-u_114531) * 0.5)), Value(u_114531)}; invoke(t278336, NM(276), SITE(185471), t278337, uint32_t(2)); }); });
(void)({ const Value t278338 = x_114505; invoke(t278338, NM(291), SITE(185472), nullptr, uint32_t(0)); });
(void)({ const Value t278339 = x_114505; invoke(t278339, NM(40), SITE(185473), nullptr, uint32_t(0)); });
}
}
Value a2_114516 = ({ const Value t278340[] = {turn8_114509, Value((-T6_114515)), Value(T6_114515)}; call(G.clamp39_5612, undefined, t278340, uint32_t(3)); });
(void)({ const Value t278341 = x_114505; invoke(t278341, NM(35), SITE(185474), nullptr, uint32_t(0)); });
(void)({ const Value t278342 = x_114505; ({ const Value t278343[] = {Value(((num(a2_114516) * M_PI) / 180.0))}; invoke(t278342, NM(279), SITE(185475), t278343, uint32_t(1)); }); });
(void)({ const Value t278344 = (out10_114513 ? TX(309) : (live3_114512 ? TX(6169) : TX(438))); set(x_114505, NM(27), t278344, SITE(185476)); t278344; });
(void)({ const Value t278345 = x_114505; invoke(t278345, NM(119), SITE(185477), nullptr, uint32_t(0)); });
(void)({ const Value t278346 = x_114505; ({ const Value t278347[] = {Value(0.0), Value(((-num(R6_114508)) * 0.95))}; invoke(t278346, NM(326), SITE(185478), t278347, uint32_t(2)); }); });
(void)({ const Value t278348 = x_114505; ({ const Value t278349[] = {Value(((-num(R6_114508)) * 0.075)), Value(((-num(R6_114508)) * 0.8))}; invoke(t278348, NM(276), SITE(185479), t278349, uint32_t(2)); }); });
(void)({ const Value t278350 = x_114505; ({ const Value t278351[] = {Value((num(R6_114508) * 0.075)), Value(((-num(R6_114508)) * 0.8))}; invoke(t278350, NM(276), SITE(185480), t278351, uint32_t(2)); }); });
(void)({ const Value t278352 = x_114505; invoke(t278352, NM(204), SITE(185481), nullptr, uint32_t(0)); });
double pw_114517 = (num(R6_114508) * 0.62); double ph_114518 = (num(R6_114508) * 1.26); const Value t278353 = listOf((truthy(flat12_114510) ? listed({Value(ph_114518), Value(pw_114517)}) : listed({Value(pw_114517), Value(ph_114518)}))); Value a0_114519 = element(t278353, 0.0); Value b0_114520 = element(t278353, 1.0); double r4_114521 = (num(R6_114508) * 0.11);
(void)({ const Value t278354 = TX(14878); set(x_114505, NM(27), t278354, SITE(185482)); t278354; });
(void)({ const Value t278355 = TX(438); set(x_114505, NM(289), t278355, SITE(185483)); t278355; });
(void)({ const double t278356 = (num(R6_114508) * 0.035); set(x_114505, NM(290), Value(t278356), SITE(185484)); t278356; });
(void)({ const Value t278357 = x_114505; invoke(t278357, NM(119), SITE(185485), nullptr, uint32_t(0)); });
(void)({ const Value t278358 = x_114505; ({ const Value t278359[] = {Value(((-num(a0_114519)) / 2.0)), Value(((-num(b0_114520)) / 2.0)), a0_114519, b0_114520, Value(r4_114521)}; invoke(t278358, NM(1634), SITE(185486), t278359, uint32_t(5)); }); });
(void)({ const Value t278360 = x_114505; invoke(t278360, NM(204), SITE(185487), nullptr, uint32_t(0)); });
(void)({ const Value t278361 = x_114505; invoke(t278361, NM(291), SITE(185488), nullptr, uint32_t(0)); });
(void)({ const Value t278362 = TX(438); set(x_114505, NM(27), t278362, SITE(185489)); t278362; });
(void)({ const Value t278363 = x_114505; invoke(t278363, NM(119), SITE(185490), nullptr, uint32_t(0)); });
if (truthy(flat12_114510)) { (void)({ const Value t278364 = x_114505; ({ const Value t278365[] = {Value(({ double t278366 = ((-num(a0_114519)) / 2.0); (t278366 + (num(R6_114508) * 0.07)); })), Value(((-num(R6_114508)) * 0.1)), Value((num(R6_114508) * 0.055)), Value((num(R6_114508) * 0.2)), Value((num(R6_114508) * 0.027))}; invoke(t278364, NM(1634), SITE(185491), t278365, uint32_t(5)); }); });
 } else { (void)({ const Value t278367 = x_114505; ({ const Value t278368[] = {Value(((-num(R6_114508)) * 0.1)), Value(({ double t278369 = ((-num(b0_114520)) / 2.0); (t278369 + (num(R6_114508) * 0.07)); })), Value((num(R6_114508) * 0.2)), Value((num(R6_114508) * 0.055)), Value((num(R6_114508) * 0.027))}; invoke(t278367, NM(1634), SITE(185492), t278368, uint32_t(5)); }); });
 }
(void)({ const Value t278370 = x_114505; invoke(t278370, NM(204), SITE(185493), nullptr, uint32_t(0)); });
(void)({ const Value t278371 = TX(411); set(x_114505, NM(27), t278371, SITE(185494)); t278371; });
(void)({ const Value t278372 = x_114505; invoke(t278372, NM(119), SITE(185495), nullptr, uint32_t(0)); });
double rw_114522 = (truthy(flat12_114510) ? (num(R6_114508) * 0.46) : (num(R6_114508) * 0.26)); double t0_114523 = ((-num(b0_114520)) * 0.1); double t1_114524 = (num(b0_114520) * 0.42);
(void)({ const Value t278373 = x_114505; ({ const Value t278374[] = {Value(((-num(R6_114508)) * 0.03)), Value(t0_114523)}; invoke(t278373, NM(326), SITE(185496), t278374, uint32_t(2)); }); });
(void)({ const Value t278375 = x_114505; ({ const Value t278376[] = {Value((num(R6_114508) * 0.03)), Value(t0_114523)}; invoke(t278375, NM(276), SITE(185497), t278376, uint32_t(2)); }); });
(void)({ const Value t278377 = x_114505; ({ const Value t278378[] = {Value(rw_114522), Value(t1_114524)}; invoke(t278377, NM(276), SITE(185498), t278378, uint32_t(2)); }); });
(void)({ const Value t278379 = x_114505; ({ const Value t278380[] = {Value((-rw_114522)), Value(t1_114524)}; invoke(t278379, NM(276), SITE(185499), t278380, uint32_t(2)); }); });
(void)({ const Value t278381 = x_114505; invoke(t278381, NM(204), SITE(185500), nullptr, uint32_t(0)); });
(void)({ const Value t278382 = TX(14879); set(x_114505, NM(27), t278382, SITE(185501)); t278382; });
double q2_114525 = ((num(({ const Value t278383[] = {Value((num(get(self, NM(7), SITE(185502))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp39_5612, undefined, t278383, uint32_t(3)); })) * rw_114522) * 0.5);
(void)({ const Value t278384 = x_114505; invoke(t278384, NM(119), SITE(185503), nullptr, uint32_t(0)); });
(void)({ const Value t278385 = x_114505; ({ const Value t278386[] = {Value((q2_114525 - (num(R6_114508) * 0.085))), Value((t1_114524 - (num(R6_114508) * 0.2))), Value((num(R6_114508) * 0.17)), Value((num(R6_114508) * 0.12)), Value((num(R6_114508) * 0.03))}; invoke(t278385, NM(1634), SITE(185504), t278386, uint32_t(5)); }); });
(void)({ const Value t278387 = x_114505; invoke(t278387, NM(204), SITE(185505), nullptr, uint32_t(0)); });
(void)({ const Value t278388 = x_114505; invoke(t278388, NM(40), SITE(185506), nullptr, uint32_t(0)); });
(void)({ const Value t278389 = x_114505; invoke(t278389, NM(40), SITE(185507), nullptr, uint32_t(0)); });
return undefined;
}
// clamp40 170088
Value w20008(const Call& c) { (void)c;     Value x_114568 = c[0]; 
return (less(x_114568, Value(0.0), 0) ? Value(0.0) : (less(x_114568, Value(1.0), 1) ? Value(1.0) : x_114568));
}
// lean 170134
Value w20017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114580 = ({ const Value t278496 = get(self, NM(220), SITE(185570)); !truthy(t278496) ? t278496 : ({ const Value t278495 = self; invoke(t278495, NM(208), SITE(185571), nullptr, uint32_t(0)); }); });
if (!truthy(p_114580)) {
return Value(0.0);
}
double a2_114581 = ({ Value t278501 = ({ const Value t278497 = self; ({ const Value t278498[] = {p_114580, get(get(self, NM(16), SITE(185572)), NM(526), SITE(185573))}; invoke(t278497, NM(1757), SITE(185574), t278498, uint32_t(2)); }); }); (num(t278501) - num(({ const Value t278499 = self; ({ const Value t278500[] = {p_114580, get(get(self, NM(16), SITE(185575)), NM(12), SITE(185576))}; invoke(t278499, NM(1757), SITE(185577), t278500, uint32_t(2)); }); }))); }); double b_114582 = std::fabs(a2_114581);
return Value(((b_114582 < 0.1) ? 0.0 : (Jsign(a2_114581) * Jpow(num(({ const Value t278502[] = {Value(((b_114582 - 0.1) / 0.85))}; call(G.clamp40_5642, undefined, t278502, uint32_t(1)); })), 1.5))));
}
// log 172301
Value w20173(const Call& c) { (void)c;     Value x_115144 = c[0]; Value k_115145 = c[1]; 
return (equal(k_115145, TX(630)) ? TX(15053) : TX(15054));
}
// then 172350
Value w20187(const Call& c) { (void)c;     Value x_115153 = c[0]; Value k_115154 = c[1]; 
return (equal(k_115154, TX(15099)) ? listed({listed({TX(2), TX(15104)}), listed({TX(3493), TX(15105), TX(14318)}), listed({TX(2), TX(15106)})}) : listed({listed({TX(3493), TX(15107), TX(15098)}), listed({TX(2), TX(15108)})}));
}
// log 172769
Value w20318(const Call& c) { (void)c;      
return TX(15615);
}
// function 173085
Value w20408(const Call& c) { (void)c;     Value x_115364 = c[0]; 
return Value((equal(get(get(get(x_115364, NM(103), SITE(187898)), NM(2212), SITE(187899)), NM(101), SITE(187900)), TX(3238)) || equal(get(get(get(x_115364, NM(103), SITE(187901)), NM(2212), SITE(187902)), NM(101), SITE(187903)), TX(2595))));
}
// pick4 173594
Value w20449(const Call& c) { (void)c;     Value s2_115414 = c[0]; Value a2_115415 = c[1]; 
return element(a2_115415, std::floor(({ double t280554 = f5762(s2_115414); (t280554 * num(lengthOf(a2_115415, SITE(187957)))); })));
}
// function 173746
Value w20474(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115470 = c.fn->held_()[0];  Value f3_115471 = c[0]; 
return Value((((!equal(f3_115471, TX(3544)) && !truthy(({ const Value t280626 = ({ const Value t280625 = get(element(G.FAULTS_5789, f3_115471), NM(1165), SITE(187984)); truthy(t280625) ? t280625 : Value(array()); }); ({ const Value t280627[] = {({ const Value t280628[] = {i_115470, f3_115471}; call(G.whose_5790, undefined, t280628, uint32_t(2)); })}; invoke(t280626, NM(443), SITE(187985), t280627, uint32_t(1)); }); }))) && !truthy(({ const Value t280632 = get(element(G.FAULTS_5789, f3_115471), NM(382), SITE(187986)); !truthy(t280632) ? t280632 : Value(!truthy(({ const Value t280629 = get(element(G.FAULTS_5789, f3_115471), NM(382), SITE(187987)); ({ const Value t280630[] = {({ const Value t280631[] = {i_115470, f3_115471}; call(G.whose_5790, undefined, t280631, uint32_t(2)); })}; invoke(t280629, NM(443), SITE(187988), t280630, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5789, f3_115471), NM(1946), SITE(187989)), TX(3029)) && !truthy(get(element(G.CARS6_5767, i_115470), NM(2151), SITE(187990))))));
}
// ok 174525
Value w20633(const Call& c) { (void)c;     Value s2_115739 = c[0]; 
return lengthOf(get(s2_115739, NM(1516), SITE(188348)), SITE(188349));
}
// title 174540
Value w20680(const Call& c) { (void)c;      
return TX(16015);
}
// nosponsor 175097
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115977 = c[0]; 
(void)({ const Value t281943[] = {s2_115977}; call(G.free2_5944, undefined, t281943, uint32_t(1)); });
(void)({ const Value t281944 = Value(array()); set(s2_115977, NM(2159), t281944, SITE(188932)); t281944; });
return undefined;
}
// fieldOf 175765
Value w20841(const Call& c) { (void)c;     Value e_116155 = c[0]; Value id_116156 = c[1]; 
return ({ Value t282556; t282556 = ({ const Value t282557 = get(e_116155, NM(2353), SITE(189452)); if (t282557.none()) goto L282555; element(t282557, id_116156); }); L282555: t282556; });
}
// function 176712
Value w20920(const Call& c) { (void)c;     Value x_116340 = c[0]; 
return Value(!truthy(get(x_116340, NM(442), SITE(190251))));
}
// function 176993
Value w21071(const Call& c) { Globals& G = *now_; (void)c;   const Value land3_116606 = c.fn->held_()[0];  Value l_116608 = c[0]; 
return Value(equal(({ const Value t284309[] = {get(l_116608, NM(80), SITE(191311))}; call(G.landOf3_5903, undefined, t284309, uint32_t(1)); }), land3_116606));
}
// dying 177806
Value w21127(const Call& c) { (void)c;     Value t_116754 = c[0]; 
double q2_116755 = Jmod(num(t_116754), 11.0);
return Value(((q2_116755 < 1.6) ? (((std::sin((q2_116755 * 41.0)) * std::sin((q2_116755 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116755 < 7.5) ? 1.0 : ((q2_116755 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116755 * 60.0))))) : 1.0))));
}
// function 177896
Value w21161(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116817 = num(c.fn->held_()[0]); const Value c2_116815 = c.fn->held_()[1];  Value p2_116821 = c[0]; 
(void)({ const Value t284930 = p2_116821; ({ const Value t284931[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116817))})}), TX(4024), Value(0.014)}; invoke(t284930, NM(117), SITE(192122), t284931, uint32_t(3)); }); });
(void)({ const Value t284932 = p2_116821; ({ const Value t284933[] = {Value(0.0), Value(((-L5_116817) - 0.12)), G.lamp3_2489}; invoke(t284932, NM(638), SITE(192123), t284933, uint32_t(3)); }); });
if (!equal(get(get(c2_116815, NM(103), SITE(192124)), NM(1672), SITE(192125)), Value(false))) {
(void)({ const Value t284934 = p2_116821; ({ const Value t284935[] = {Value(0.0), Value(((-L5_116817) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t284934, NM(470), SITE(192126), t284935, uint32_t(5)); }); });
}
return undefined;
}
// sparks2 178194
Value w21194(const Call& c) { (void)c;     Value x_116948 = c[0]; Value X_116949 = c[1]; Value Y_116950 = c[2]; Value k_116951 = c[3]; Value t_116952 = c[4]; Value n3_116953 = c[5]; Value t285317 = c[6]; if (t285317.undef()) t285317 = Value(0.9); Value reach9_116954 = t285317; 
(void)({ const Value t285318 = TX(225); set(x_116948, NM(325), t285318, SITE(192463)); t285318; });
{ double i_116955 = 0.0;
for (; less(Value(i_116955), n3_116953, 0); (i_116955 = (i_116955 + 1.0))) {
{
const Value t285320 = listOf(f380(t_116952, Value(2.3), Value(i_116955), Value(5.0))); Value u_116956 = element(t285320, 0.0); Value r4_116957 = element(t285320, 1.0); double vx_116958 = (((num(({ const Value t285321[] = {Value(1.0)}; call(r4_116957, undefined, t285321, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116954)); double vy_116959 = (num(({ const Value t285322[] = {Value(2.0)}; call(r4_116957, undefined, t285322, uint32_t(1)); })) * 1.6); double a2_116960 = (vx_116958 * num(u_116956)); double b_116961 = ({ double t285323 = (vy_116959 * num(u_116956)); (t285323 - ((2.6 * num(u_116956)) * num(u_116956))); }); double d_116962 = 0.03;
(void)({ const Value t285324 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116956)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116956)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116956))), TX(22)}); set(x_116948, NM(289), t285324, SITE(192464)); t285324; });
(void)({ const double t285325 = Jmax(1.0, (0.014 * num(k_116951))); set(x_116948, NM(290), Value(t285325), SITE(192465)); t285325; });
(void)({ const Value t285326 = x_116948; invoke(t285326, NM(119), SITE(192466), nullptr, uint32_t(0)); });
(void)({ const Value t285327 = x_116948; ({ const Value t285328[] = {add(X_116949, Value((a2_116960 * num(k_116951)))), Value((num(Y_116950) - (b_116961 * num(k_116951))))}; invoke(t285327, NM(326), SITE(192467), t285328, uint32_t(2)); }); });
(void)({ const Value t285329 = x_116948; ({ const Value t285330[] = {add(X_116949, Value(((a2_116960 + (vx_116958 * d_116962)) * num(k_116951)))), Value((num(Y_116950) - ((b_116961 + ((vy_116959 - (5.2 * num(u_116956))) * d_116962)) * num(k_116951))))}; invoke(t285329, NM(276), SITE(192468), t285330, uint32_t(2)); }); });
(void)({ const Value t285331 = x_116948; invoke(t285331, NM(291), SITE(192469), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 178361
Value w21213(const Call& c) { (void)c;   const Value c2_116993 = c.fn->held_()[0];  Value p_116994 = c[0]; 
return ({ const Value t285419 = p_116994; ({ const Value t285420[] = {Value(0.17), Value(0.0), Value(function(w21214, "", 1, {c2_116993}, 2))}; invoke(t285419, NM(638), SITE(192584), t285420, uint32_t(3)); }); });
}
// stove 178534
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6125;
}
// function 179522
Value w21388(const Call& c) { (void)c;     Value q2_117407 = c[0]; 
return listed({q2_117407, TX(4816), Value((-4.0)), Value(0.5), add(q2_117407, Value(0.6))});
}
// function 179590
Value w21396(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117423 = c[0]; 
return ({ const Value t286391[] = {p2_117423, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t286391, uint32_t(2)); });
}
// DIM 179756
Value w21469(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6175;
}
// function 180397
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117666 = c[0]; 
return ({ const Value t287124[] = {p2_117666}; call(G.turbo_2452, undefined, t287124, uint32_t(1)); });
}
// function 180864
Value w21567(const Call& c) { (void)c;   const Value q2_117740 = c.fn->held_()[0]; const Value c2_117739 = c.fn->held_()[1]; const Value d_117724 = c.fn->held_()[2];  Value p3_117741 = c[0]; 
return ({ const Value t287401 = p3_117741; ({ const Value t287402[] = {q2_117740, f21563(c2_117739, d_117724), Value(0.0)}; invoke(t287401, NM(473), SITE(194012), t287402, uint32_t(3)); }); });
}
// function 180930
Value w21586(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117783 = c.fn->held_()[0];  Value p_117784 = c[0]; 
return ({ const Value t287479[] = {p_117784, get(c2_117783, NM(174), SITE(194078)), made(SHAPE(1165), {get(get(c2_117783, NM(103), SITE(194079)), NM(4415), SITE(194080))})}; call(G.cold2_6209, undefined, t287479, uint32_t(3)); });
}
// function 181250
Value w21660(const Call& c) { (void)c;      
return Value(1.0);
}
// play 181807
Value w21760(const Call& c) { (void)c;   const Value d_118232 = c.fn->held_()[0];  Value c2_118233 = c[0]; 
return f6461(c2_118233, d_118232);
}
// function 183368
Value w21859(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118490 = c[0]; 
const Value t289183 = c2_118490; needObject(t289183); Value P15_118491 = get(t289183, NM(892), SITE(195202)); Value x02_118492 = add(get(P15_118491, NM(61), SITE(195203)), Value(0.72)); Value x12_118493 = add(get(P15_118491, NM(61), SITE(195204)), Value(1.12)); Value w_118494 = ({ const Value t289184[] = {TX(3159), get(P15_118491, NM(690), SITE(195205))}; construct(G.Way2_6083, t289184, uint32_t(2)); });
(void)({ const Value t289195 = ({ const Value t289193 = ({ const Value t289191 = ({ const Value t289189 = ({ const Value t289187 = ({ const Value t289185 = w_118494; ({ const Value t289186[] = {TX(509), Value(3.0)}; invoke(t289185, NM(1140), SITE(195206), t289186, uint32_t(2)); }); }); ({ const Value t289188[] = {add(get(P15_118491, NM(61), SITE(195207)), Value(0.1))}; invoke(t289187, NM(1136), SITE(195208), t289188, uint32_t(1)); }); }); ({ const Value t289190[] = {Value(1.0)}; invoke(t289189, NM(169), SITE(195209), t289190, uint32_t(1)); }); }); ({ const Value t289192[] = {TX(1213), Value(2.6)}; invoke(t289191, NM(1140), SITE(195210), t289192, uint32_t(2)); }); }); ({ const Value t289194[] = {get(P15_118491, NM(690), SITE(195211))}; invoke(t289193, NM(1136), SITE(195212), t289194, uint32_t(1)); }); }); invoke(t289195, NM(101), SITE(195213), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {add(get(w_118494, NM(174), SITE(195214)), Value(0.5)), listed({listed({Value(4.2), TX(3159), TX(970)})}), listed({listed({Value(5.2), TX(1603), Value(0.0), Value(0.85)})}), Value(function(w21860, "at", 1, {w_118494, x02_118492, x12_118493}, 0))});
}
// function 183422
Value w21876(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118539 = c[0]; 
const Value t289299 = c2_118539; needObject(t289299); Value P15_118540 = get(t289299, NM(892), SITE(195307)); Value G23_118541 = get(t289299, NM(678), SITE(195308)); double d_118542 = (truthy(get(G23_118541, NM(148), SITE(195309))) ? (-1.0) : 1.0); double x_118543 = (truthy(get(G23_118541, NM(148), SITE(195314))) ? ({ double t289300 = (num(get(G23_118541, NM(2149), SITE(195310))) - 0.55); Jmax(t289300, num(get(P15_118540, NM(690), SITE(195311)))); }) : ({ double t289301 = (num(get(G23_118541, NM(166), SITE(195312))) - 0.15); Jmin(t289301, num(add(get(G23_118541, NM(2149), SITE(195313)), Value(0.62)))); })); Value w_118544 = ({ const Value t289302[] = {TX(3159), get(P15_118540, NM(690), SITE(195315))}; construct(G.Way2_6083, t289302, uint32_t(2)); });
(void)({ const Value t289305 = ({ const Value t289303 = w_118544; ({ const Value t289304[] = {Value(x_118543)}; invoke(t289303, NM(1136), SITE(195316), t289304, uint32_t(1)); }); }); ({ const Value t289306[] = {Value((-d_118542))}; invoke(t289305, NM(169), SITE(195317), t289306, uint32_t(1)); }); });
Value t0_118545 = get(w_118544, NM(174), SITE(195318));
(void)({ const Value t289315 = ({ const Value t289313 = ({ const Value t289311 = ({ const Value t289309 = ({ const Value t289307 = w_118544; ({ const Value t289308[] = {TX(1567), Value(2.6), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.62)})})}; invoke(t289307, NM(1140), SITE(195319), t289308, uint32_t(3)); }); }); ({ const Value t289310[] = {TX(1386), Value(1.8), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.1)})})}; invoke(t289309, NM(1140), SITE(195320), t289310, uint32_t(3)); }); }); ({ const Value t289312[] = {TX(1446), Value(1.8)}; invoke(t289311, NM(1140), SITE(195321), t289312, uint32_t(2)); }); }); ({ const Value t289314[] = {get(P15_118540, NM(690), SITE(195322))}; invoke(t289313, NM(1136), SITE(195323), t289314, uint32_t(1)); }); }); invoke(t289315, NM(101), SITE(195324), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118544, NM(174), SITE(195325)), listed({listed({add(t0_118545, Value(2.9)), TX(3159), TX(17265)})}), listed({listed({add(t0_118545, Value(2.7)), TX(4247), Value(0.0), Value(0.6)})}), Value(function(w21877, "at", 1, {w_118544, t0_118545}, 2))});
}
// function 183821
Value w21977(const Call& c) { (void)c;   const Value file2_118781 = c.fn->held_()[0];  Value r4_118785 = c[0]; 
if (!truthy(get(r4_118785, NM(1336), SITE(195831)))) {
throw Thrown{({ Value t289930 = add(file2_118781, TX(67)); add(t289930, get(r4_118785, NM(2865), SITE(195832))); })};
}
return ({ const Value t289931 = r4_118785; invoke(t289931, NM(4053), SITE(195833), nullptr, uint32_t(0)); });
}
// label 185164
Value w22186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_119398 = !!truthy(get(get(self, NM(606), SITE(197975)), NM(563), SITE(197976)));
(void)({ const Value t292138 = get(get(self, NM(488), SITE(197977)), NM(18), SITE(197978)); ({ const Value t292139[] = {TX(17354), Value(!!run9_119398)}; invoke(t292138, NM(19), SITE(197979), t292139, uint32_t(2)); }); });
(void)({ const Value t292140 = get(self, NM(4457), SITE(197980)); ({ const Value t292141[] = {TX(64), (run9_119398 ? TX(17355) : glue({({ const Value t292143 = ({ Value t292142 = G.ROOM17_6371; element(t292142, get(get(self, NM(606), SITE(197981)), NM(647), SITE(197982))); }); truthy(t292143) ? t292143 : TX(17356); }), TX(17357)}))}; invoke(t292140, NM(106), SITE(197983), t292141, uint32_t(2)); }); });
return undefined;
}
// props 185356
Value w22214(const Call& c) { (void)c;     Value q2_119473 = c[0]; Value c2_119474 = c[1]; Value t_119475 = c[2]; Value kick_119476 = c[3]; 
return made(SHAPE(3047), {({ Arr* t292304 = array(2); t292304->push(Value(function(w22215, "", 1, {q2_119473, c2_119474, t_119475}, 2))); spread(t292304, (truthy(get(q2_119473, NM(280), SITE(198130))) ? listed({Value(function(w22216, "", 1, {c2_119474, t_119475, kick_119476}, 2))}) : Value(array()))); Value{t292304}; }), (truthy(get(q2_119473, NM(1999), SITE(198132))) ? listed({Value(function(w22219, "", 1, {c2_119474}, 2))}) : (truthy(get(q2_119473, NM(2502), SITE(198131))) ? listed({Value(function(w22220, "", 1, {c2_119474, t_119475, kick_119476}, 2))}) : Value(array()))), (truthy(get(q2_119473, NM(4461), SITE(198142))) ? listed({made(SHAPE(1169), {TX(4735), (truthy(get(get(get(c2_119474, NM(892), SITE(198139)), NM(81), SITE(198140)), NM(2469), SITE(198141))) ? add(get(get(get(get(c2_119474, NM(892), SITE(198133)), NM(81), SITE(198134)), NM(2469), SITE(198135)), NM(7), SITE(198136)), Value(0.42)) : get(get(c2_119474, NM(892), SITE(198137)), NM(61), SITE(198138))), Value(1.0), ((Jmod(num(t_119475), 6.0) < 4.4) ? TX(1400) : TX(929)), Value(Jmod(num(t_119475), 6.0)), Value(1.0)})}) : Value(array()))});
}
// engine 186961
Value w22439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_120220 = get(self, NM(2149), SITE(199482));
if ((!truthy(e_120220) || !equal(get(self, NM(220), SITE(199483)), TX(3346)))) {
return undefined;
}
Value t_120221 = get(self, NM(174), SITE(199484)); Value go4_120222 = ({ const Value t294286 = get(get(self, NM(3876), SITE(199485)), NM(1148), SITE(199486)); invoke(t294286, NM(293), SITE(199487), nullptr, uint32_t(0)); }); Value want_120223 = ({ const bool t294295 = !truthy(go4_120222); !t294295 ? Value(t294295) : ({ const Value t294294 = ({ const Value t294287 = G.TRY2_6465; ({ const Value t294288[] = {Value(function(w22440, "", 1, {t_120221}, 2))}; invoke(t294287, NM(73), SITE(199488), t294288, uint32_t(1)); }); }); truthy(t294294) ? t294294 : Value((less(t_120221, Value(G.START5_6466), 3) && ({ ({ const Value t294290 = e_120220; Value t294289 = get(t294290, NM(2055), SITE(199489)); if (t294289.none()) { t294289 = ({ const Value t294291 = global(NM(218), SITE(199491)); invoke(t294291, NM(219), SITE(199492), nullptr, uint32_t(0)); }); set(t294290, NM(2055), t294289, SITE(199490)); } t294289; }); ((({ Value t294293 = ({ const Value t294292 = global(NM(218), SITE(199493)); invoke(t294292, NM(219), SITE(199494), nullptr, uint32_t(0)); }); (num(t294293) - num(get(e_120220, NM(2055), SITE(199495)))); }) < 6000.0)); }))); }); });
if (!equal(want_120223, get(e_120220, NM(220), SITE(199496)))) {
{
(void)({ const Value t294296 = want_120223; set(e_120220, NM(220), t294296, SITE(199497)); t294296; });
(void)({ const Value t294297 = get(get(self, NM(3876), SITE(199498)), NM(1148), SITE(199499)); ({ const Value t294298[] = {want_120223}; invoke(t294297, NM(610), SITE(199500), t294298, uint32_t(1)); }); });
}
}
return undefined;
}
// goal 187026
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294371 = self; needObject(t294371); Value w_120255 = get(t294371, NM(4), SITE(199601)); Value L5_120256 = get(t294371, NM(207), SITE(199602)); Value low9_120257 = get(t294371, NM(433), SITE(199603)); Value on14_120258 = get(t294371, NM(220), SITE(199604)); Value t_120259 = get(self, NM(174), SITE(199605)); Value P15_120261 = get(L5_120256, NM(2962), SITE(199606)); Value rest5_120262 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_120258)) {
return rest5_120262;
}
if (truthy(low9_120257)) {
return ({ Obj* t294372 = object(2); copyInto(t294372, rest5_120262); t294372->put(NM(125), Value(1.0)); Value{t294372}; });
}
if ((equal(on14_120258, TX(3345)) && less(t_120259, Value((G.RING2_6507 - 1.1)), 1))) {
{
if (less(t_120259, Value((num(get(G.END_6504, NM(2190), SITE(199607))) - 1.1)), 1)) {
return rest5_120262;
}
Value c2_120268 = get(L5_120256, NM(438), SITE(199608)); double s2_120269 = ({ double t294373 = (num(w_120255) * 0.6); (t294373 / num(get(c2_120268, NM(4), SITE(199609)))); });
Value g_120270 = ({ Value t294376 = ({ Value t294374 = get(c2_120268, NM(7), SITE(199610)); add(t294374, Value((num(get(c2_120268, NM(4), SITE(199611))) / 2.0))); }); Value t294377 = ({ Value t294375 = get(c2_120268, NM(8), SITE(199612)); add(t294375, Value((num(get(c2_120268, NM(4), SITE(199613))) * 0.71))); }); double t294378 = (num(w_120255) / 2.0); f22447(Value(s2_120269), t294376, t294377, t294378, (num(get(L5_120256, NM(807), SITE(199614))) * 0.53)); });
return ({ Obj* t294379 = object(3); copyInto(t294379, g_120270); t294379->put(NM(7), Value(({ Value t294380 = get(g_120270, NM(7), SITE(199615)); Jmax(num(t294380), (num(w_120255) - (num(w_120255) * s2_120269))); }))); t294379->put(NM(125), Value(1.0)); Value{t294379}; });
}
}
return ({ Obj* t294381 = object(2); copyInto(t294381, ({ Value t294384 = get(L5_120256, NM(2), SITE(199616)); Value t294385 = ({ Value t294382 = get(P15_120261, NM(7), SITE(199617)); add(t294382, Value((num(get(P15_120261, NM(4), SITE(199618))) / 2.0))); }); Value t294386 = ({ Value t294383 = get(P15_120261, NM(8), SITE(199619)); add(t294383, get(P15_120261, NM(140), SITE(199620))); }); double t294387 = (num(w_120255) / 2.0); f22447(t294384, t294385, t294386, t294387, (num(get(L5_120256, NM(807), SITE(199621))) - 16.0)); })); t294381->put(NM(125), Value(1.0)); Value{t294381}; });
}
// sheet10 187569
Value w22513(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_120642 = num(c.fn->held_()[0]); const double h4_120643 = num(c.fn->held_()[1]);  Value r4_120671 = c[0]; Value col_120672 = c[1]; Value z_120673 = c[2]; Value more8_120674 = c[3]; 
return ({ const Value t295308 = self; ({ const Value t295309[] = {Value(2.0), z_120673, Value(function(w22514, "", 1, {Value(w_120642), Value(h4_120643), col_120672, more8_120674, r4_120671}, 2))}; invoke(t295308, NM(1309), SITE(200372), t295309, uint32_t(3)); }); });
}
// function 187989
Value w22569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120819 = c.fn->held_()[0]; const double gap3_120820 = num(c.fn->held_()[1]); const Value p_120817 = c.fn->held_()[2]; const Value size2_120821 = c.fn->held_()[3];  const Value t295771 = listOf(c[0]); Value at19_120822 = element(t295771, 0.0); Value what_120823 = element(t295771, 1.0); Value v_120824 = element(t295771, 2.0); Value i_120825 = c[1]; 
double u_120826 = (num(get(self, NM(174), SITE(200750))) - num(at19_120822));
if ((u_120826 <= 0.0)) {
return undefined;
}
double a2_120827 = ({ double t295773 = ({ double t295772 = (G.WIDE16_6526 / 2.0); (t295772 + ((num(i_120825) - ((num(n3_120819) - 1.0) / 2.0)) * gap3_120820)); }); (t295773 - (less(n3_120819, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120828 = ({ Value t295777 = ({ const Value t295774 = self; ({ const Value t295775[] = {Value(a2_120827)}; invoke(t295774, NM(49), SITE(200751), t295775, uint32_t(1)); }); }); add(t295777, Value((0.14 * (1.0 - num(({ const Value t295776[] = {Value(u_120826), Value(0.0), Value(0.24)}; call(G.st5_6524, undefined, t295776, uint32_t(3)); })))))); }); double sway2_120829 = (truthy(get(self, NM(757), SITE(200752))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120826))) * std::cos((u_120826 * 8.5))) * (truthy(Jmod(num(i_120825), 2.0)) ? 1.0 : (-1.0)))); const Value t295778 = listOf(G.SLIP_6533); Value w_120830 = element(t295778, 0.0); Value h4_120831 = element(t295778, 1.0); double lean6_120832 = ((num(({ const Value t295779[] = {Value(8.0), i_120825}; call(G.hash_268, undefined, t295779, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t295780 = p_120817; ({ const Value t295781[] = {Value((a2_120827 + 0.004)), Value((num(y_120828) - 0.004)), Value(function(w22570, "", 1, {w_120830, h4_120831}, 2)), Value((sway2_120829 + lean6_120832))}; invoke(t295780, NM(638), SITE(200753), t295781, uint32_t(4)); }); });
(void)({ const Value t295782 = p_120817; ({ const Value t295783[] = {Value(a2_120827), y_120828, Value(function(w22571, "", 1, {w_120830, h4_120831, i_120825, what_120823, size2_120821, v_120824, self}, 2)), Value((sway2_120829 + lean6_120832))}; invoke(t295782, NM(638), SITE(200754), t295783, uint32_t(4)); }); });
return undefined;
}
// function 188257
Value w22608(const Call& c) { (void)c;     Value m3_120971 = c[0]; Value n3_120972 = c[1]; 
return Value((num(m3_120971) - num(n3_120972)));
}
// function 188844
Value w22683(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121345 = c[0]; 
(void)({ const Value t297026 = p2_121345; ({ const Value t297027[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17933), G.INK21_6567, Value(0.004)}; invoke(t297026, NM(61), SITE(201407), t297027, uint32_t(7)); }); });
(void)({ const Value t297028 = p2_121345; ({ const Value t297029[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17934)}; invoke(t297028, NM(124), SITE(201408), t297029, uint32_t(2)); }); });
return undefined;
}
// live 188886
Value w22689(const Call& c) { Globals& G = *now_; (void)c;     Value p_121362 = c[0]; Value t_121363 = c[1]; 
double f3_121364 = ({ double t297052 = (0.05 * num(({ const Value t297051[] = {Value((num(t_121363) * 2.3))}; call(G.sin10_6572, undefined, t297051, uint32_t(1)); }))); (t297052 * (less(t_121363, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t297053 = p_121362; ({ const Value t297054[] = {Value(2.13), Value(0.96), Value(function(w22690, "", 1, {Value(f3_121364)}, 2)), Value((-0.02))}; invoke(t297053, NM(638), SITE(201424), t297054, uint32_t(4)); }); });
(void)({ const Value t297055[] = {p_121362, t_121363, TX(3155), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t297056 = object(3); t297056->put(NM(370), Value((-1.0))); t297056->put(NM(361), (less(t_121363, Value(4.0), 0) ? TX(509) : TX(929))); copyInto(t297056, (less(t_121363, Value(4.0), 1) ? made(SHAPE(1041), {made(SHAPE(2945), {listed({({ const Value t297057[] = {Value(0.1), Value(0.5), ({ const Value t297058[] = {t_121363, Value(4.0), Value(4.5)}; call(G.st5_6524, undefined, t297058, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297057, uint32_t(3)); }), ({ const Value t297059[] = {Value((-0.4)), Value((-0.22)), ({ const Value t297060[] = {t_121363, Value(4.0), Value(4.5)}; call(G.st5_6524, undefined, t297060, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297059, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t297056}; })}; call(G.walk4_6578, undefined, t297055, uint32_t(5)); });
return undefined;
}
// film 189416
Value w22784(const Call& c) { (void)c;     Value q2_121588 = c[0]; 
return made(SHAPE(3120), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4714), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1589), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1589), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4705), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22785, "back", 3, {}, 2)), Value(function(w22787, "live", 2, {}, 2))});
}
// school 189474
Value w22793(const Call& c) { (void)c;     Value q2_121613 = c[0]; 
return made(SHAPE(3120), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(18015), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14506), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1392), Value((-13.0)), Value(0.6)})}), Value(function(w22794, "back", 3, {}, 2)), Value(function(w22796, "live", 2, {}, 2))});
}
// count 189810
Value w22851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t298221 = get(self, NM(488), SITE(201880)); ({ const bool t298220 = !truthy(get(self, NM(1141), SITE(201879))); set(t298221, NM(2613), Value(t298220), SITE(201881)); t298220; }); });
return undefined;
}
// chainlink 190215
Value w22881(const Call& c) { (void)c;     Value p_121908 = c[0]; Value a2_121909 = c[1]; Value b_121910 = c[2]; Value y_121911 = c[3]; Value t298456 = c[4]; if (t298456.undef()) t298456 = Value(1.7); Value h4_121912 = t298456; 
{ Value x_121913 = a2_121909;
for (; ({ Value t298458 = x_121913; less(t298458, add(b_121910, Value(0.01)), 2); }); (void)(x_121913 = add(x_121913, Value(1.6)))) {
(void)({ const Value t298459 = p_121908; ({ const Value t298460[] = {listed({listed({x_121913, y_121911}), listed({x_121913, add(y_121911, h4_121912)})}), TX(4471), Value(0.05)}; invoke(t298459, NM(496), SITE(202059), t298460, uint32_t(3)); }); });
} }
(void)({ const Value t298461 = p_121908; ({ const Value t298462[] = {a2_121909, y_121911, Value((num(b_121910) - num(a2_121909))), h4_121912, Value(function(w22882, "", 1, {a2_121909, h4_121912, b_121910, y_121911}, 2))}; invoke(t298461, NM(121), SITE(202060), t298462, uint32_t(5)); }); });
(void)({ const Value t298463 = p_121908; ({ const Value t298464[] = {listed({listed({a2_121909, add(y_121911, h4_121912)}), listed({b_121910, add(y_121911, h4_121912)})}), TX(4354), Value(0.035)}; invoke(t298463, NM(496), SITE(202061), t298464, uint32_t(3)); }); });
return undefined;
}
// window_2 190299
Value w22900(const Call& c) { (void)c;     Value p_121994 = c[0]; Value a2_121995 = c[1]; Value b_121996 = c[2]; Value w_121997 = c[3]; Value h4_121998 = c[4]; Value top3_121999 = c[5]; Value bottom2_122000 = c[6]; 
(void)({ const Value t298598 = p_121994; ({ const Value t298599[] = {Value((num(a2_121995) - 0.07)), Value((num(b_121996) - 0.07)), add(w_121997, Value(0.14)), add(h4_121998, Value(0.14)), TX(1944)}; invoke(t298598, NM(61), SITE(202122), t298599, uint32_t(5)); }); });
(void)({ const Value t298600 = p_121994; ({ const Value t298601[] = {a2_121995, b_121996, w_121997, h4_121998, ({ const Value t298602 = p_121994; ({ const Value t298603[] = {Value(0.0), b_121996, Value(0.0), add(b_121996, h4_121998), listed({Value(0.0), bottom2_122000}), listed({Value(1.0), top3_121999})}; invoke(t298602, NM(127), SITE(202123), t298603, uint32_t(6)); }); })}; invoke(t298600, NM(61), SITE(202124), t298601, uint32_t(5)); }); });
(void)({ const Value t298604 = p_121994; ({ const Value t298605[] = {Value((num(add(a2_121995, Value((num(w_121997) / 2.0)))) - 0.025)), b_121996, Value(0.05), h4_121998, TX(1944), Value(0.0)}; invoke(t298604, NM(61), SITE(202125), t298605, uint32_t(6)); }); });
(void)({ const Value t298606 = p_121994; ({ const Value t298607[] = {a2_121995, add(b_121996, Value((num(h4_121998) * 0.55))), w_121997, Value(0.045), TX(1944), Value(0.0)}; invoke(t298606, NM(61), SITE(202126), t298607, uint32_t(6)); }); });
(void)({ const Value t298608 = p_121994; ({ const Value t298609[] = {Value((num(a2_121995) - 0.12)), Value((num(b_121996) - 0.12)), add(w_121997, Value(0.24)), Value(0.06), TX(18151)}; invoke(t298608, NM(61), SITE(202127), t298609, uint32_t(5)); }); });
return undefined;
}
// hushed 191555
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122558 = c[0]; 
return ({ const Value t300302[] = {Value(1.7), Value(0.0), Value(function(w23116, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18291), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4247), Value((-22.0)), Value(0.4)})}), Value(function(w23117, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300302, uint32_t(4)); });
}
// live 191568
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value p_122571 = c[0]; Value t_122572 = c[1]; Value q3_122573 = c[2]; 
double y_122574 = (num(get(q3_122573, NM(552), SITE(202912))) / 2.0); Value no_122575 = (equal(get(q3_122573, NM(1137), SITE(202913)), TX(3557)) ? ({ const Value t300320[] = {({ const Value t300321[] = {q3_122573, t_122572}; call(G.now4_6672, undefined, t300321, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6524, undefined, t300320, uint32_t(3)); }) : Value(0.0)); Value yes_122576 = (equal(get(q3_122573, NM(1137), SITE(202914)), TX(15455)) ? ({ const Value t300322[] = {({ const Value t300323[] = {q3_122573, t_122572}; call(G.now4_6672, undefined, t300323, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300322, uint32_t(3)); }) : Value(0.0)); double d_122577 = (0.012 * num(({ const Value t300324[] = {Value((num(t_122572) * 0.9))}; call(G.sin12_6625, undefined, t300324, uint32_t(1)); }))); double x_122578 = (0.3 - (0.05 * num(no_122575))); double e_122579 = (0.56 + (0.06 * num(yes_122576)));
(void)({ const Value t300325 = p_122571; ({ const Value t300326[] = {listed({listed({Value((x_122578 + 0.07)), Value((y_122574 - 0.055))}), listed({Value(e_122579), Value(((y_122574 - 0.05) + d_122577))}), listed({Value(e_122579), Value(((y_122574 - 0.025) + d_122577))}), listed({Value((x_122578 + 0.07)), Value((y_122574 - 0.03))})}), TX(18246), G.INK22_6622, Value(0.002)}; invoke(t300325, NM(124), SITE(202915), t300326, uint32_t(4)); }); });
{ double i_122580 = 1.0;
for (; (i_122580 < 12.0); (i_122580 = (i_122580 + 1.0))) {
(void)({ const Value t300328 = p_122571; ({ const Value t300329[] = {listed({listed({({ const Value t300330[] = {Value((x_122578 + 0.08)), Value(e_122579), Value((i_122580 / 12.0))}; call(G.mix38_6624, undefined, t300330, uint32_t(3)); }), Value((y_122574 - 0.03))}), listed({({ const Value t300331[] = {Value((x_122578 + 0.08)), Value(e_122579), Value((i_122580 / 12.0))}; call(G.mix38_6624, undefined, t300331, uint32_t(3)); }), Value(((y_122574 - 0.036) - (truthy(Jmod(i_122580, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t300328, NM(117), SITE(202916), t300329, uint32_t(3)); }); });
} }
(void)({ const Value t300332 = p_122571; ({ const Value t300333[] = {Value((e_122579 - 0.004)), Value(((y_122574 - 0.062) + d_122577)), Value(0.008), Value(0.042), TX(1867), G.INK22_6622, Value(0.001), Value(0.0014)}; invoke(t300332, NM(61), SITE(202917), t300333, uint32_t(8)); }); });
(void)({ double t300334 = (0.13 - (0.05 * num(no_122575))); f6786(p_122571, TX(4985), Value(t300334), Value((y_122574 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6675, NM(2230), SITE(202918))); });
(void)({ const Value t300335 = p_122571; ({ const Value t300336[] = {Value(x_122578), Value(y_122574), Value(0.092), TX(18454), G.INK22_6622, Value(0.003)}; invoke(t300335, NM(171), SITE(202919), t300336, uint32_t(6)); }); });
(void)({ const Value t300337 = p_122571; ({ const Value t300338[] = {Value(x_122578), Value(y_122574), Value(0.07), TX(18455), TX(18456), Value(0.002)}; invoke(t300337, NM(171), SITE(202920), t300338, uint32_t(6)); }); });
(void)({ const Value t300339 = p_122571; ({ const Value t300340[] = {Value(x_122578), Value(y_122574), Value(0.02), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t300339, NM(171), SITE(202921), t300340, uint32_t(6)); }); });
(void)({ const Value t300341 = p_122571; ({ const Value t300342[] = {listed({listed({Value(x_122578), Value(y_122574)}), listed({Value((x_122578 + (0.05 * num(({ const Value t300343[] = {Value((num(t_122572) * 0.2))}; call(G.cos11_6626, undefined, t300343, uint32_t(1)); }))))), Value((y_122574 + 0.05))})}), TX(1867), Value(0.009)}; invoke(t300341, NM(496), SITE(202922), t300342, uint32_t(3)); }); });
(void)({ const Value t300344 = p_122571; ({ const Value t300345[] = {TX(18457), Value(x_122578), Value((y_122574 - 0.05)), Value(0.03), TX(18166)}; invoke(t300344, NM(174), SITE(202923), t300345, uint32_t(5)); }); });
(void)({ Value t300348 = (truthy(yes_122576) ? TX(5017) : TX(265)); double t300349 = ({ double t300346 = (0.77 + (0.1 * num(no_122575))); (t300346 - (0.03 * num(yes_122576))); }); double t300350 = (((y_122574 - 0.05) + d_122577) - (0.04 * num(no_122575))); double t300351 = ((-0.05) + (0.1 * num(no_122575))); f6786(p_122571, t300348, Value(t300349), Value(t300350), Value(t300351), 1.05, ({ Obj* t300347 = object(2); copyInto(t300347, get(G.CUFF_6675, NM(2311), SITE(202924))); t300347->put(NM(370), Value((-1.0))); Value{t300347}; })); });
return undefined;
}
// live 191652
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p_122622 = c[0]; Value t_122623 = c[1]; Value q3_122624 = c[2]; 
double y_122625 = (num(get(q3_122624, NM(552), SITE(202980))) * 0.52); Value u_122626 = ({ const Value t300476[] = {q3_122624, t_122623, Value(0.5), Value(0.9)}; call(G.since2_6671, undefined, t300476, uint32_t(4)); }); double x_122627 = (0.3 - (0.11 * (1.0 - num(u_122626))));
(void)({ const Value t300477 = p_122622; ({ const Value t300478[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_122624, NM(552), SITE(202981)), Value(function(w23136, "", 1, {Value(x_122627), Value(y_122625)}, 2))}; invoke(t300477, NM(121), SITE(202982), t300478, uint32_t(5)); }); });
{ double i_122629 = 0.0;
for (; (i_122629 < 9.0); (i_122629 = (i_122629 + 1.0))) {
{
double v_122630 = Jmod(num(({ double t300481 = (num(t_122623) * 0.55); add(Value(t300481), ({ const Value t300480[] = {Value(i_122629), Value(3.0)}; call(G.hash_268, undefined, t300480, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300482 = p_122622; ({ const Value t300483[] = {Value((0.45 + (0.05 * num(({ const Value t300484[] = {Value(i_122629), Value(1.0)}; call(G.hash_268, undefined, t300484, uint32_t(2)); }))))), Value(((y_122625 - 0.02) - ((y_122625 * v_122630) * v_122630))), Value(0.007), Value(0.006), glue({TX(18485), Value((1.0 - v_122630)), TX(22)}), Value(0.0)}; invoke(t300482, NM(61), SITE(202983), t300483, uint32_t(6)); }); });
}
} }
return undefined;
}
// hughnear 191686
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122646 = c[0]; 
return ({ const Value t300545[] = {Value(1.8), Value(0.0), Value(function(w23142, "", 4, {}, 2)), made(SHAPE(3197), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4710), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23143, "live", 3, {}, 2)), Value(function(w23147, "over", 1, {}, 2))})}; call(G.FLAT3_6665, undefined, t300545, uint32_t(4)); });
}
// function 191706
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122662 = c[0]; 
(void)({ const Value t300583 = p2_122662; ({ const Value t300584[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17755), G.INK22_6622, Value(0.004)}; invoke(t300583, NM(472), SITE(203028), t300584, uint32_t(7)); }); });
(void)({ const Value t300585 = p2_122662; ({ const Value t300586[] = {TX(18504), TX(17755), G.INK22_6622, Value(0.004)}; invoke(t300585, NM(473), SITE(203029), t300586, uint32_t(4)); }); });
(void)({ const Value t300587 = p2_122662; ({ const Value t300588[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4033), Value(0.0)}; invoke(t300587, NM(61), SITE(203030), t300588, uint32_t(6)); }); });
return undefined;
}
// function 192440
Value w23296(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_123122 = c.fn->held_()[0]; const Value t_123124 = c.fn->held_()[1];  Value p2_123129 = c[0]; 
return ({ const Value t301715 = E2_123122; ({ const Value t301716[] = {p2_123129, t_123124, self}; invoke(t301715, NM(159), SITE(203673), t301716, uint32_t(3)); }); });
}
// function 192727
Value w23331(const Call& c) { (void)c;     Value p_123205 = c[0]; 
return element(p_123205, 1.0);
}
// click 193792
Value w23543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123824 = c[0]; 
Value b_123825 = ({ const Value t303680 = get(e_123824, NM(3895), SITE(205175)); ({ const Value t303681[] = {TX(14147)}; invoke(t303680, NM(2615), SITE(205176), t303681, uint32_t(1)); }); });
if (truthy(({ const Value t303685 = ({ const bool t303682 = !truthy(b_123825); t303682 ? Value(t303682) : get(b_123825, NM(2613), SITE(205177)); }); truthy(t303685) ? t303685 : Value(!truthy(({ const Value t303683 = get(self, NM(547), SITE(205178)); ({ const Value t303684[] = {b_123825}; invoke(t303683, NM(2097), SITE(205179), t303684, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123826 = get(b_123825, NM(105), SITE(205180));
if (!looseEqual(get(d_123826, NM(1028), SITE(205181)), null)) {
{
if (!truthy(get(e_123824, NM(371), SITE(205182)))) {
{
(void)({ Value t303687; t303687 = ({ const Value t303688 = get(G.Runs_6035, NM(219), SITE(205183)); if (t303688.none()) goto L303686; ({ const Value t303689[] = {Value(num(get(d_123826, NM(1028), SITE(205184))))}; invoke(t303688, NM(2966), SITE(205185), t303689, uint32_t(1)); }); }); L303686: t303687; });
(void)({ const Value t303690[] = {Value(function(w23544, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(205186)), undefined, t303690, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123826, NM(4496), SITE(205187)), null)) {
{
if (!truthy(get(e_123824, NM(371), SITE(205188)))) {
{
(void)({ Value t303692; t303692 = ({ const Value t303693 = get(self, NM(3876), SITE(205189)); const Value t303694 = get(t303693, NM(4496), SITE(205190)); if (t303694.none()) goto L303691; ({ const Value t303695[] = {Value(true)}; call(t303694, t303693, t303695, uint32_t(1)); }); }); L303691: t303692; });
(void)({ const Value t303696[] = {Value(function(w23545, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(205191)), undefined, t303696, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123825, get(get(self, NM(101), SITE(205192)), NM(488), SITE(205193)))) {
return ({ ({ const Value t303697 = get(self, NM(101), SITE(205194)); invoke(t303697, NM(1764), SITE(205195), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123825, get(get(self, NM(219), SITE(205196)), NM(488), SITE(205197)))) {
return ({ ({ const Value t303698 = get(self, NM(219), SITE(205198)); invoke(t303698, NM(1764), SITE(205199), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123825, get(get(self, NM(778), SITE(205200)), NM(488), SITE(205201)))) {
return ({ ({ const Value t303699 = get(self, NM(778), SITE(205202)); invoke(t303699, NM(1764), SITE(205203), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123825, get(get(self, NM(1899), SITE(205204)), NM(488), SITE(205205)))) {
{
if (truthy(({ const Value t303701 = ({ const Value t303700 = get(self, NM(1899), SITE(205206)); invoke(t303700, NM(1764), SITE(205207), nullptr, uint32_t(0)); }); truthy(t303701) ? t303701 : Value(!truthy(get(d_123826, NM(1136), SITE(205208)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123826, NM(647), SITE(205209)), null)) {
{
(void)({ const Value t303702 = get(self, NM(606), SITE(205210)); ({ const Value t303703[] = {get(d_123826, NM(647), SITE(205211))}; invoke(t303702, NM(1147), SITE(205212), t303703, uint32_t(1)); }); });
return ({ const Value t303704 = self; ({ const Value t303705[] = {Value(true)}; invoke(t303704, NM(451), SITE(205213), t303705, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(744), SITE(205214)), null)) {
{
(void)({ const Value t303706 = self; invoke(t303706, NM(2349), SITE(205215), nullptr, uint32_t(0)); });
Value f3_123827 = (equal(get(d_123826, NM(744), SITE(205220)), TX(225)) ? ({ const Value t303707[] = {get(self, NM(103), SITE(205216)), element(get(self, NM(81), SITE(205217)), 1.0)}; call(G.walkRound_6434, undefined, t303707, uint32_t(2)); }) : ({ Value t303708 = get(self, NM(4500), SITE(205218)); element(t303708, num(get(d_123826, NM(744), SITE(205219)))); }));
if (truthy(({ const bool t303709 = equal(get(d_123826, NM(744), SITE(205221)), TX(225)); !t303709 ? Value(t303709) : f3_123827; }))) {
{
Value l_123828 = ({ const Value t303710 = get(get(self, NM(103), SITE(205222)), NM(1318), SITE(205223)); ({ const Value t303711[] = {Value(function(w23546, "", 1, {self}, 2))}; invoke(t303710, NM(208), SITE(205224), t303711, uint32_t(1)); }); });
if (truthy(l_123828)) {
{
(void)({ const Value t303716 = ({ const Value t303714 = ({ const Value t303712 = global(NM(50), SITE(205225)); ({ const Value t303713[] = {get(get(f3_123827, NM(473), SITE(205226)), NM(302), SITE(205227))}; invoke(t303712, NM(112), SITE(205228), t303713, uint32_t(1)); }); }); ({ const Value t303715[] = {Value(function(w23547, "", 1, {f3_123827}, 2))}; invoke(t303714, NM(70), SITE(205229), t303715, uint32_t(1)); }); }); set(l_123828, NM(3909), t303716, SITE(205230)); t303716; });
(void)({ const Value t303717 = self; invoke(t303717, NM(35), SITE(205231), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123827)) {
(void)({ const Value t303718 = get(self, NM(744), SITE(205232)); ({ const Value t303719[] = {f3_123827, Value(function(w23548, "", 0, {self}, 2))}; invoke(t303718, NM(137), SITE(205233), t303719, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123826, NM(1136), SITE(205234)), null)) {
{
(void)({ const Value t303720 = e_123824; invoke(t303720, NM(3917), SITE(205235), nullptr, uint32_t(0)); });
return ({ const Value t303721 = self; ({ Arr* t303722 = array(1); spread(t303722, ({ const Value t303723 = global(NM(2616), SITE(205236)); ({ const Value t303724[] = {get(d_123826, NM(1136), SITE(205237))}; invoke(t303723, NM(3889), SITE(205238), t303724, uint32_t(1)); }); })); const Value t303722r = invoke(t303721, NM(4494), SITE(205239), t303722->a, uint32_t(t303722->n)); keep(t303722); t303722r; }); });
}
}
if (!looseEqual(get(d_123826, NM(1991), SITE(205240)), null)) {
{
bool on14_123831 = ({ Value t303727 = get(self, NM(1991), SITE(205243)); Value t303728 = get(d_123826, NM(1991), SITE(205244)); ({ const bool t303726 = !truthy(({ Value t303725 = get(self, NM(1991), SITE(205241)); element(t303725, get(d_123826, NM(1991), SITE(205242))); })); put(t303727, t303728, Value(t303726)); t303726; }); });
(void)({ const Value t303729 = self; ({ const Value t303730[] = {Value(true)}; invoke(t303729, NM(451), SITE(205245), t303730, uint32_t(1)); }); });
if (on14_123831) {
(void)({ const Value t303731 = self; ({ const Value t303732[] = {get(d_123826, NM(1991), SITE(205246))}; invoke(t303731, NM(4501), SITE(205247), t303732, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123826, NM(2306), SITE(205248)), null)) {
{
(void)({ const double t303734 = (Jround((num(({ Value t303733 = get(self, NM(2306), SITE(205249)); add(t303733, Value(num(get(d_123826, NM(2306), SITE(205250))))); })) * 100.0)) / 100.0); set(self, NM(2306), Value(t303734), SITE(205251)); t303734; });
return ({ const Value t303735 = self; ({ const Value t303736[] = {Value(true)}; invoke(t303735, NM(451), SITE(205252), t303736, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(76), SITE(205253)), null)) {
{
(void)({ const double t303737 = num(get(d_123826, NM(76), SITE(205254))); set(self, NM(2306), Value(t303737), SITE(205255)); t303737; });
return ({ const Value t303738 = self; ({ const Value t303739[] = {Value(true)}; invoke(t303738, NM(451), SITE(205256), t303739, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(2356), SITE(205257)), null)) {
{
(void)({ const Value t303740 = self; invoke(t303740, NM(2349), SITE(205258), nullptr, uint32_t(0)); });
return ({ const Value t303741 = get(self, NM(2251), SITE(205259)); ({ const Value t303742[] = {get(d_123826, NM(2356), SITE(205260))}; invoke(t303741, NM(137), SITE(205261), t303742, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(4502), SITE(205262)), null)) {
return ({ const Value t303743 = self; ({ const Value t303744[] = {listed({TX(18916), get(d_123826, NM(4502), SITE(205263))})}; invoke(t303743, NM(1140), SITE(205264), t303744, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123826, NM(1398), SITE(205265)), null)) {
{
if (!equal(get(self, NM(527), SITE(205266)), TX(5259))) {
{
(void)({ const Value t303745 = TX(5259); set(self, NM(527), t303745, SITE(205267)); t303745; });
return ({ const Value t303746 = self; ({ const Value t303747[] = {Value(true)}; invoke(t303746, NM(451), SITE(205268), t303747, uint32_t(1)); }); });
}
}
(void)({ Value t303749; t303749 = ({ const Value t303750 = get(self, NM(3876), SITE(205269)); const Value t303751 = get(t303750, NM(4503), SITE(205270)); if (t303751.none()) goto L303748; call(t303751, t303750, nullptr, uint32_t(0)); }); L303748: t303749; });
return ({ const Value t303752 = self; invoke(t303752, NM(137), SITE(205271), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123826, NM(2198), SITE(205272)), null)) {
{
(void)({ const double t303753 = num(get(d_123826, NM(2198), SITE(205273))); set(self, NM(220), Value(t303753), SITE(205274)); t303753; });
Value l_123832 = ({ const Value t303754 = get(get(self, NM(103), SITE(205275)), NM(1318), SITE(205276)); ({ const Value t303755[] = {Value(function(w23549, "", 1, {self}, 2))}; invoke(t303754, NM(208), SITE(205277), t303755, uint32_t(1)); }); });
if (truthy(l_123832)) {
{
(void)({ const Value t303757 = ({ const Value t303756[] = {get(self, NM(103), SITE(205278)), TX(16655), get(l_123832, NM(80), SITE(205279))}; call(G.act2_8331, undefined, t303756, uint32_t(3)); }); set(self, NM(103), t303757, SITE(205280)); t303757; });
(void)({ const Value t303758 = self; invoke(t303758, NM(35), SITE(205281), nullptr, uint32_t(0)); });
}
}
Value own9_123833 = (truthy(l_123832) ? null : ({ const Value t303759 = get(get(self, NM(103), SITE(205282)), NM(1516), SITE(205283)); ({ const Value t303760[] = {Value(function(w23550, "", 1, {self}, 2))}; invoke(t303759, NM(208), SITE(205284), t303760, uint32_t(1)); }); }));
(void)({ Value t303762; t303762 = ({ const Value t303763 = get(self, NM(3876), SITE(205285)); const Value t303764 = get(t303763, NM(2198), SITE(205286)); if (t303764.none()) goto L303761; ({ const Value t303765[] = {({ Value t303767 = get(self, NM(103), SITE(205287)); f5907(t303767, ({ const Value t303766 = own9_123833; truthy(t303766) ? t303766 : get(l_123832, NM(1146), SITE(205288)); })); }), (truthy(({ Value t303769; t303769 = ({ const Value t303770 = own9_123833; if (t303770.none()) goto L303768; get(t303770, NM(2161), SITE(205289)); }); L303768: t303769; })) ? Value(function(w23551, "", 0, {own9_123833, self}, 2)) : null)}; call(t303764, t303763, t303765, uint32_t(2)); }); }); L303761: t303762; });
return ({ const Value t303771 = self; ({ const Value t303772[] = {Value(true)}; invoke(t303771, NM(451), SITE(205290), t303772, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(224), SITE(205291)), null)) {
{
(void)({ Value t303774; t303774 = ({ const Value t303775 = get(self, NM(3876), SITE(205292)); const Value t303776 = get(t303775, NM(224), SITE(205293)); if (t303776.none()) goto L303773; ({ const Value t303777[] = {Value(num(get(d_123826, NM(224), SITE(205294))))}; call(t303776, t303775, t303777, uint32_t(1)); }); }); L303773: t303774; });
return ({ const Value t303778 = self; ({ const Value t303779[] = {Value(true)}; invoke(t303778, NM(451), SITE(205295), t303779, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(762), SITE(205296)), null)) {
return ({ const Value t303780 = self; invoke(t303780, NM(762), SITE(205297), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123826, NM(654), SITE(205298)), null)) {
return ({ const Value t303781 = self; invoke(t303781, NM(654), SITE(205299), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123826, NM(1621), SITE(205300)), null)) {
{
Value a2_123836 = listed({TX(2357)});
if (truthy(get(self, NM(2306), SITE(205301)))) {
(void)({ const Value t303782 = a2_123836; ({ const Value t303783[] = {get(self, NM(2306), SITE(205302))}; invoke(t303782, NM(2), SITE(205303), t303783, uint32_t(1)); }); });
}
return ({ const Value t303784 = self; ({ const Value t303785[] = {a2_123836}; invoke(t303784, NM(1140), SITE(205304), t303785, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(126), SITE(205305)), null)) {
{
Value c2_123837 = ({ Value t303786 = get(self, NM(100), SITE(205306)); element(t303786, num(get(d_123826, NM(126), SITE(205307)))); });
if (!truthy(c2_123837)) {
return undefined;
}
if (truthy(get(c2_123837, NM(428), SITE(205308)))) {
return ({ const Value t303787 = self; ({ Arr* t303788 = array(1); spread(t303788, get(c2_123837, NM(428), SITE(205309))); const Value t303788r = invoke(t303787, NM(4494), SITE(205310), t303788->a, uint32_t(t303788->n)); keep(t303788); t303788r; }); });
}
if (!looseEqual(get(c2_123837, NM(670), SITE(205311)), null)) {
return ({ const Value t303789 = self; ({ const Value t303790[] = {c2_123837}; invoke(t303789, NM(143), SITE(205312), t303790, uint32_t(1)); }); });
}
Value key7_123838 = ({ const Value t303791 = global(NM(2616), SITE(205313)); ({ const Value t303792[] = {get(c2_123837, NM(1140), SITE(205314))}; invoke(t303791, NM(2617), SITE(205315), t303792, uint32_t(1)); }); });
if (truthy(({ const Value t303794 = ({ Value t303793 = G.SURE2_6773; element(t303793, element(get(c2_123837, NM(1140), SITE(205316)), 0.0)); }); !truthy(t303794) ? t303794 : Value(!equal(get(self, NM(527), SITE(205317)), key7_123838)); }))) {
{
(void)({ const Value t303795 = key7_123838; set(self, NM(527), t303795, SITE(205318)); t303795; });
return ({ const Value t303796 = self; ({ const Value t303797[] = {Value(true)}; invoke(t303796, NM(451), SITE(205319), t303797, uint32_t(1)); }); });
}
}
return ({ const Value t303798 = self; ({ const Value t303799[] = {get(c2_123837, NM(1140), SITE(205320))}; invoke(t303798, NM(1140), SITE(205321), t303799, uint32_t(1)); }); });
}
}
return undefined;
}
// done 193945
Value w23563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123855 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(205423)), NM(2255), SITE(205424)))) {
(void)eraseName(get(get(self, NM(103), SITE(205425)), NM(2255), SITE(205426)), NM(176));
}
Value was_123856 = get(self, NM(103), SITE(205427));
(void)({ const Value t303884 = f5917(get(self, NM(103), SITE(205428)), r4_123855); set(self, NM(103), t303884, SITE(205429)); t303884; });
(void)({ const Value t303885 = self; ({ const Value t303886[] = {was_123856}; invoke(t303885, NM(2356), SITE(205430), t303886, uint32_t(1)); }); });
if (truthy(({ const Value t303892 = ({ const Value t303887 = listed({TX(3306), TX(2896)}); ({ const Value t303888[] = {({ Value t303890; t303890 = ({ const Value t303891 = get(get(self, NM(103), SITE(205431)), NM(2255), SITE(205432)); if (t303891.none()) goto L303889; get(t303891, NM(1913), SITE(205433)); }); L303889: t303890; })}; invoke(t303887, NM(443), SITE(205434), t303888, uint32_t(1)); }); }); !truthy(t303892) ? t303892 : Value(!truthy(get(get(get(self, NM(103), SITE(205435)), NM(2255), SITE(205436)), NM(2375), SITE(205437)))); }))) {
(void)({ const Value t303894 = ({ const Value t303893[] = {get(self, NM(103), SITE(205438)), TX(3336)}; call(G.act2_8331, undefined, t303893, uint32_t(2)); }); set(self, NM(103), t303894, SITE(205439)); t303894; });
}
(void)({ const Value t303895 = self; ({ const Value t303896[] = {TX(3356), was_123856, get(self, NM(103), SITE(205440))}; invoke(t303895, NM(446), SITE(205441), t303896, uint32_t(3)); }); });
(void)({ const Value t303897 = self; invoke(t303897, NM(35), SITE(205442), nullptr, uint32_t(0)); });
return ({ Value t303899; t303899 = ({ const Value t303902 = ({ const Value t303901 = ({ const Value t303900 = get(get(self, NM(103), SITE(205443)), NM(2255), SITE(205444)); truthy(t303900) ? t303900 : get(get(self, NM(103), SITE(205445)), NM(2222), SITE(205446)); }); if (t303901.none()) goto L303898; get(t303901, NM(2210), SITE(205447)); }); if (t303902.none()) goto L303898; get(t303902, NM(39), SITE(205448)); }); L303898: t303899; });
}
// function 194042
Value w23576(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123877 = c.fn->held_()[0];  Value w_123892 = c[0]; 
return ({ const Value t304076 = ({ const Value t304074 = element(element(get(({ Value t304073 = G.KITS_130; element(t304073, get(e_123877, NM(391), SITE(205688))); }), NM(2131), SITE(205689)), w_123892), 0.0); ({ const Value t304075[] = {TX(3083)}; invoke(t304074, NM(20), SITE(205690), t304075, uint32_t(1)); }); }); ({ const Value t304077[] = {Value(function(w23577, "", 1, {e_123877}, 2))}; invoke(t304076, NM(529), SITE(205691), t304077, uint32_t(1)); }); });
}
// function 194167
Value w23645(const Call& c) { (void)c;     Value g_124040 = c[0]; 
return get(g_124040, NM(2183), SITE(206204));
}
// lockWords 194875
Value w23785(const Call& c) { Globals& G = *now_; (void)c;     Value t_124300 = c[0]; 
Value now5_124301 = ({ const Value t305415 = global(NM(218), SITE(207018)); invoke(t305415, NM(219), SITE(207019), nullptr, uint32_t(0)); });
if (less(get(t_124300, NM(1845), SITE(207020)), Value(80.0), 1)) {
(void)({ const bool t305416 = false; set(G.locked_6851, NM(212), Value(t305416), SITE(207021)); t305416; });
}
if (!(((((less(get(t_124300, NM(1193), SITE(207022)), Value(0.4), 1) && !truthy(get(t_124300, NM(1803), SITE(207023)))) && less(get(G.S43_6810, NM(392), SITE(207024)), Value(0.3), 1)) && (std::fabs(num(get(t_124300, NM(1992), SITE(207025)))) > 25.0)) && less(get(t_124300, NM(1845), SITE(207026)), Value(99.5), 0)) && !less(get(t_124300, NM(2260), SITE(207027)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t305417 = now5_124301; set(G.locked_6851, NM(220), t305417, SITE(207028)); t305417; });
if ((less(get(t_124300, NM(1845), SITE(207029)), Value(50.0), 0) && !truthy(get(G.locked_6851, NM(212), SITE(207030))))) {
{
(void)({ const bool t305418 = true; set(G.locked_6851, NM(212), Value(t305418), SITE(207031)); t305418; });
(void)({ const Value t305419 = now5_124301; set(G.locked_6851, NM(2253), t305419, SITE(207032)); t305419; });
(void)({ const Value t305420[] = {TX(19188), TX(3031), Value(3000.0)}; call(G.say4_8514, undefined, t305420, uint32_t(3)); });
}
} else {
if (((num(now5_124301) - num(get(G.locked_6851, NM(2253), SITE(207033)))) > 15000.0)) {
{
(void)({ const Value t305421 = now5_124301; set(G.locked_6851, NM(2253), t305421, SITE(207034)); t305421; });
(void)({ const Value t305422[] = {TX(19189), TX(5299), Value(1600.0)}; call(G.say4_8514, undefined, t305422, uint32_t(3)); });
}
}
}
return undefined;
}
// function 196391
Value w23973(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124522 = c[0]; const Value t306651 = listOf(c[1]); Value t_124523 = element(t306651, 1.0); 
return add(add(a2_124522, ({ const Value t306652[] = {Value(toStr(t_124523))}; call(G.widthOf_4803, undefined, t306652, uint32_t(1)); })), Value(23.0));
}
// function 196501
Value w24036(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124623 = c.fn->held_()[0];  const Value t307040 = listOf(c[0]); Value a2_124626 = element(t307040, 0.0); 
return ({ const Value t307042 = ({ const Value t307041[] = {element(get(G.pad2_7200, NM(16), SITE(208525)), a2_124626)}; call(G.codes_5630, undefined, t307041, uint32_t(1)); }); ({ const Value t307043[] = {add(c2_124623, TX(979))}; invoke(t307042, NM(443), SITE(208526), t307043, uint32_t(1)); }); });
}
// level 197287
Value w24167(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(677), SITE(209182));
}
// function 197829
Value w24302(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7116, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_7036)) {
{
(void)({ const Value t308407[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308407, uint32_t(1)); });
(void)({ const Value t308408 = G.store4_5170; ({ const Value t308409[] = {TX(5255), add(({ const Value t308410 = G.store4_5170; ({ const Value t308411[] = {TX(5255), Value(0.0)}; invoke(t308410, NM(75), SITE(209622), t308411, uint32_t(2)); }); }), Value(1.0))}; invoke(t308408, NM(76), SITE(209623), t308409, uint32_t(2)); }); });
}
}
return undefined;
}
// go3 199006
Value w24374(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7248 = false);
if ((!truthy(G.m2_7246) || ({ Value t308822 = G.open10_7247; less(t308822, Value(G.MOST26_7251), 1); }))) {
return undefined;
}
Value more8_125003 = Value(false);
{ try {
(void)(more8_125003 = ({ const Value t308824 = G.m2_7246; ({ const Value t308825[] = {Value(12.0), Value(4.0)}; invoke(t308824, NM(655), SITE(210038), t308825, uint32_t(2)); }); }));
}
 catch (Thrown& t308823) { (void)t308823; Value e_125004 = t308823.v;
(void)({ const Value t308826[] = {listed({listed({TX(13939), ({ Value t308830 = add(get(e_125004, NM(2831), SITE(210040)), TX(67)); add(t308830, ({ const Value t308828 = ({ const Value t308827 = get(e_125004, NM(1620), SITE(210041)); truthy(t308827) ? t308827 : TX(2); }); ({ const Value t308829[] = {Value(0.0), Value(500.0)}; invoke(t308828, NM(74), SITE(210042), t308829, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(210039)), undefined, t308826, uint32_t(1)); });
} }
(void)call(G.send_7253, undefined, nullptr, uint32_t(0));
if (truthy(more8_125003)) {
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f62, "paint.js:109 picture"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)f420, "germanykit.js:7 X"}, {(const void*)w420, "germanykit.js:7 X"},
{(const void*)w428, "germanykit.js:13 beam"},
{(const void*)w515, "germanydom.js:26 function"},
{(const void*)w590, "germanyland.js:119 function"},
{(const void*)w654, "road.js:134 function"},
{(const void*)f693, "road.js:19 has10"},
{(const void*)f735, "road.js:173 chapter2"},
{(const void*)w848, "townfolk.js:76 function"},
{(const void*)f941, "massif.js:26 belt2"},
{(const void*)w1047, "figure.js:212 wrench"},
{(const void*)w1065, "figure.js:214 gun"},
{(const void*)f1102, "fauna.js:181 toe"}, {(const void*)w1102, "fauna.js:181 toe"},
{(const void*)f1105, "fauna.js:183 head6"},
{(const void*)w1109, "fauna.js:188 function"},
{(const void*)w1119, "fauna.js:196 function"},
{(const void*)w1124, "fauna.js:218 function"},
{(const void*)f1150, "wildkin.js:38 go4"},
{(const void*)f1186, "moonsuit.js:8 wear4"},
{(const void*)w1289, "restplace.js:24 function"},
{(const void*)w1374, "stationlocal.js:65 function"},
{(const void*)w1476, "stationlocal.js:128 function"},
{(const void*)g1655, "stationwild.js:58 function"}, {(const void*)w1655, "stationwild.js:58 function"},
{(const void*)w1853, "stationmoon.js:17 function"},
{(const void*)g1858, "stationmoon.js:20 function"}, {(const void*)w1858, "stationmoon.js:20 function"},
{(const void*)g1874, "stationmoon.js:26 function"}, {(const void*)w1874, "stationmoon.js:26 function"},
{(const void*)g1978, "cloudpaint.js:49 billow"}, {(const void*)w1978, "cloudpaint.js:49 billow"},
{(const void*)w2017, "clouds.js:271 function"},
{(const void*)f2076, "crops.js:20 h4"}, {(const void*)w2076, "crops.js:20 h4"},
{(const void*)w2086, "roadcut.js:18 function"},
{(const void*)f2122, "groundwork.js:21 stones"},
{(const void*)f2157, "roadpaint.js:48 e0"}, {(const void*)w2157, "roadpaint.js:48 e0"},
{(const void*)w2207, "roadpaint.js:80 function"},
{(const void*)w2327, "roadview.js:406 function"},
{(const void*)w2376, "roadview.js:491 function"},
{(const void*)f2447, "roadview.js:620 sunk"},
{(const void*)f2458, "roadview.js:634 fill"}, {(const void*)w2458, "roadview.js:634 fill"},
{(const void*)f2503, "roadview.js:745 z"},
{(const void*)w2543, "roadview.js:811 function"},
{(const void*)f2562, "roadview.js:849 self2"}, {(const void*)w2562, "roadview.js:849 self2"},
{(const void*)w2579, "roadview.js:891 function"},
{(const void*)f2637, "roadview.js:297 lampsOf"},
{(const void*)f2709, "roadview.js:866 x"},
{(const void*)f2753, "alpsland.js:49 hut3"}, {(const void*)w2753, "alpsland.js:49 hut3"},
{(const void*)f2785, "nevadaview.js:81 tint4"},
{(const void*)f2797, "nevadaview.js:107 footAt2"},
{(const void*)f2819, "nevadaview.js:136 flush2"},
{(const void*)w2849, "nevadaland.js:45 function"},
{(const void*)f2876, "nevadaland.js:89 roof6"},
{(const void*)f2929, "nevadacanyon.js:36 piece2"},
{(const void*)w2998, "africahouses.js:31 back"},
{(const void*)f3011, "africalittles.js:104 weaver"},
{(const void*)f3089, "africamarket.js:88 backs"},
{(const void*)f3101, "asiaview.js:103 path4"},
{(const void*)w3236, "africaplaces.js:42 function"},
{(const void*)f3248, "africaplaces.js:74 mudhouse"},
{(const void*)f3276, "africaplaces.js:197 robed"},
{(const void*)f3279, "asiabazaar.js:44 q2"},
{(const void*)f3391, "moonlock.js:15 locksFor"},
{(const void*)f3412, "moonlock.js:72 P15"},
{(const void*)f3438, "mooncity.js:29 towers"},
{(const void*)f3575, "mooncity.js:188 farWall"},
{(const void*)f3576, "mooncity.js:188 r4"},
{(const void*)w3582, "mooncity.js:193 function"},
{(const void*)f3588, "mooncity.js:199 P15"},
{(const void*)f3838, "japantokyo.js:92 shopfront2"},
{(const void*)f3889, "japantokyo.js:174 top3"},
{(const void*)f3895, "japantokyo.js:176 up6"},
{(const void*)f3952, "japantowns.js:32 r4"},
{(const void*)f3967, "japansights.js:38 arcadegate"}, {(const void*)w3967, "japansights.js:38 arcadegate"},
{(const void*)f3990, "japansights.js:75 commuter"},
{(const void*)f4037, "japancars.js:23 f3"},
{(const void*)w4038, "japancars.js:29 function"},
{(const void*)f4081, "coarse.js:88 farms"},
{(const void*)f4090, "coarse.js:95 base11"},
{(const void*)w4093, "bridges.js:10 function"},
{(const void*)w4364, "roofs.js:156 wall3"},
{(const void*)f4384, "portal.js:49 slab4"},
{(const void*)f4504, "mend.js:17 lines7"},
{(const void*)f4520, "mend.js:26 on_"},
{(const void*)w4652, "form3.js:158 function"},
{(const void*)w4683, "form3.js:136 function"},
{(const void*)w4841, "meet.js:42 function"},
{(const void*)f4860, "meet.js:27 hall5"},
{(const void*)f4903, "gate.js:26 col"},
{(const void*)f4932, "lines.js:17 pt"},
{(const void*)f4969, "cliffs.js:13 v"},
{(const void*)w5004, "scene.js:31 function"},
{(const void*)w5008, "skin.js:10 function"},
{(const void*)f5031, "skin.js:22 smooth3"},
{(const void*)w5065, "solid.js:12 function"},
{(const void*)w5089, "solid.js:37 function"},
{(const void*)w5173, "solid.js:82 function"},
{(const void*)w5248, "solid.js:147 function"},
{(const void*)w5256, "solid.js:154 function"},
{(const void*)w5289, "rows.js:10 function"},
{(const void*)w5292, "rows.js:12 function"},
{(const void*)w5437, "together.js:19 listen"},
{(const void*)w5566, "builder.js:66 function"},
{(const void*)f5597, "builder.js:134 wonder"}, {(const void*)w5597, "builder.js:134 wonder"},
{(const void*)f5608, "builder.js:15 other2"},
{(const void*)w5843, "career.js:428 function"},
{(const void*)f5879, "career.js:699 mayEnter"},
{(const void*)f5915, "career.js:763 p"},
{(const void*)w5955, "career.js:892 build"},
{(const void*)w5991, "career.js:933 function"},
{(const void*)f6166, "shopollie.js:64 at19"},
{(const void*)w6181, "shopollie.js:70 function"},
{(const void*)w6205, "shopollie.js:129 function"},
{(const void*)w6299, "shophome.js:57 function"},
{(const void*)f6420, "shopshed.js:198 sink"},
{(const void*)f6489, "shopshed.js:268 push"},
{(const void*)w6511, "shopshed.js:285 at"},
{(const void*)f6665, "shopvoice.js:21 at19"},
{(const void*)f6852, "main.js:222 pedal"},
{(const void*)f6903, "main.js:655 padSet"},
{(const void*)f6907, "main.js:664 text"},
{(const void*)w6919, "main.js:799 function"},
{(const void*)w7046, "draw.js:210 ownOf"},
{(const void*)w7224, "dials2.js:159 function"},
{(const void*)w7326, "dials2.js:411 function"},
{(const void*)f7382, "dials.js:68 z"},
{(const void*)w7492, "dials.js:276 top"},
{(const void*)w7493, "dials.js:276 pos"},
{(const void*)w7510, "dials.js:312 front"},
{(const void*)w7541, "dials.js:381 X"},
{(const void*)w7670, "clocks.js:7 rgb"},
{(const void*)w7691, "clocks.js:37 num"},
{(const void*)w8073, "threewheel.js:65 function"},
{(const void*)w8105, "traffic.js:75 nose"},
{(const void*)w8205, "traffic.js:269 function"},
{(const void*)w8280, "traffic.js:410 back"},
{(const void*)w8345, "traffic.js:510 face"},
{(const void*)w8423, "traffic.js:647 nose"},
{(const void*)w8528, "v12.js:42 front"},
{(const void*)w8651, "carart.js:1445 VISOR2"},
{(const void*)w8688, "carart.js:1498 function"},
{(const void*)w8758, "young.js:338 rear"},
{(const void*)w8871, "street.js:110 rear"},
{(const void*)w8891, "street.js:305 dash"},
{(const void*)w9044, "cars3.js:300 front"},
{(const void*)w9114, "groupc.js:13 rgb5"},
{(const void*)w9203, "hoods.js:100 draw"},
{(const void*)w9373, "blades.js:55 paneOf"},
{(const void*)w9452, "water.js:57 function"},
{(const void*)w9454, "water.js:60 list"},
{(const void*)w9476, "germanyview.js:6 function"},
{(const void*)w9491, "germanyview.js:73 hallig"},
{(const void*)f9599, "germanydom.js:67 rib"},
{(const void*)f9744, "germanystation.js:97 on14"},
{(const void*)w9831, "alpsview.js:130 cows"},
{(const void*)w10021, "germanyland.js:71 function"},
{(const void*)w10024, "germanyland.js:102 lookOf2"},
{(const void*)w10142, "germanylittles.js:113 wolves"},
{(const void*)w10179, "road.js:246 clock2"},
{(const void*)w10195, "roadlamps.js:16 noiseAt"},
{(const void*)w10307, "townside.js:30 function"},
{(const void*)w10537, "roadyard.js:20 beside2"},
{(const void*)w10621, "roadsolid.js:51 where"},
{(const void*)w10623, "roadsolid.js:57 function"},
{(const void*)w10633, "roadroom.js:17 rate"},
{(const void*)w10651, "roadroom.js:54 edge"},
{(const void*)w10755, "roadpast.js:56 ask"},
{(const void*)w10799, "traffic.js:55 look"},
{(const void*)w10829, "traffic.js:133 tires"},
{(const void*)w10893, "roadage.js:59 function"},
{(const void*)w10967, "roadage.js:162 function"},
{(const void*)w11051, "figure.js:74 up"},
{(const void*)w11088, "figure.js:111 juggle"},
{(const void*)w11193, "stationroom.js:22 function"},
{(const void*)g11353, "stationlocal.js:11 function"}, {(const void*)w11353, "stationlocal.js:11 function"},
{(const void*)w11399, "stationrest.js:37 ends"},
{(const void*)w11466, "stationplays.js:112 function"},
{(const void*)g11479, "stationplays.js:117 function"}, {(const void*)w11479, "stationplays.js:117 function"},
{(const void*)w11574, "stationlife.js:110 function"},
{(const void*)w11586, "stationlife.js:129 step"},
{(const void*)w11603, "stationlife.js:152 quiet"},
{(const void*)w11647, "stationlife.js:204 solids"},
{(const void*)w11681, "stationlife.js:247 poly"},
{(const void*)w11720, "stationlife.js:263 balls"},
{(const void*)w11730, "stationlife.js:264 skateboard"},
{(const void*)w11738, "stationlife.js:267 siren"},
{(const void*)w11748, "stationlife.js:267 tent"},
{(const void*)w11825, "shopthings.js:1 SIZE"},
{(const void*)w11895, "cloudpaint.js:73 within3"},
{(const void*)w12001, "weather.js:74 mine"},
{(const void*)w12080, "wild.js:70 tiles"},
{(const void*)w12097, "wild.js:91 function"},
{(const void*)w12294, "shopthings.js:134 torquecase"},
{(const void*)w12559, "roadview.js:178 poly"},
{(const void*)w12572, "alpssights.js:12 palm2"},
{(const void*)w12745, "alpsregions.js:5 chest"},
{(const void*)w12798, "alpslittles.js:49 function"},
{(const void*)w12853, "tow.js:17 hexed"},
{(const void*)w12876, "nevadaview.js:28 stick"},
{(const void*)w12937, "nevadaview.js:224 function"},
{(const void*)w13017, "nevadaview.js:350 shop"},
{(const void*)w13042, "nevadaland.js:23 function"},
{(const void*)w13209, "nevadasights.js:64 needle"},
{(const void*)w13219, "nevadasights.js:79 function"},
{(const void*)w13242, "nevadasights.js:104 function"},
{(const void*)w13391, "nevadalittles.js:120 flyfisher"},
{(const void*)w13401, "nevadalittles.js:129 function"},
{(const void*)w13407, "nevadalittles.js:135 guardpost"},
{(const void*)w13426, "nevadalittles.js:159 bison"},
{(const void*)w13516, "nevadacity.js:146 function"},
{(const void*)w13598, "africaplants.js:35 protea"},
{(const void*)f13644, "africalittles.js:39 r4"},
{(const void*)w13684, "africalittles.js:68 function"},
{(const void*)w13687, "africalittles.js:68 function"},
{(const void*)w13790, "africaview.js:69 function"},
{(const void*)f13792, "africaview.js:71 q2"},
{(const void*)w13803, "africaview.js:83 green2"},
{(const void*)w13846, "stalls.js:38 board5"},
{(const void*)w13873, "africamarket.js:23 function"},
{(const void*)w13920, "asiaview.js:9 function"},
{(const void*)f13925, "asiaview.js:11 Y"}, {(const void*)w13925, "asiaview.js:11 Y"},
{(const void*)f13957, "asiaview.js:49 put7"},
{(const void*)w13987, "asiaview.js:65 wetbush"},
{(const void*)w13995, "asiaview.js:95 sheen"},
{(const void*)w14007, "asiaview.js:229 washing"},
{(const void*)w14019, "asiaview.js:255 function"},
{(const void*)w14023, "asiaview.js:271 function"},
{(const void*)w14052, "asiaview.js:331 function"},
{(const void*)w14130, "asiaplaces.js:21 cones"},
{(const void*)f14200, "asiaplaces.js:212 g"},
{(const void*)w14211, "asiaplaces.js:229 teapickers"},
{(const void*)w14228, "asiaplaces.js:248 noviceride"},
{(const void*)w14291, "africaplaces.js:154 marabout"},
{(const void*)w14389, "africa.js:56 function"},
{(const void*)w14405, "africa.js:111 dry"},
{(const void*)w14442, "asiabazaar.js:21 grill"},
{(const void*)w14467, "asiabazaar.js:41 each2"},
{(const void*)w14661, "floridaview.js:213 function"},
{(const void*)w14720, "floridaview.js:282 pickers"},
{(const void*)f14834, "floridaplaces.js:206 w"},
{(const void*)w14855, "floridaplaces.js:220 canefire"},
{(const void*)w14865, "floridaplaces.js:231 crawler"},
{(const void*)w14890, "floridaplaces.js:251 afloat3"},
{(const void*)w15006, "florida.js:84 function"},
{(const void*)w15019, "florida.js:121 function"},
{(const void*)w15405, "moonrest.js:7 glowAt"},
{(const void*)w15486, "dreamview.js:192 function"},
{(const void*)w15693, "japanplaces.js:35 kannon"},
{(const void*)w15722, "japanplaces.js:60 rockpair"},
{(const void*)w15793, "japanlittles.js:51 vending"},
{(const void*)w15858, "japanlittles.js:113 couple"},
{(const void*)w15935, "japan.js:5 function"},
{(const void*)w16014, "stamps.js:11 constructor"},
{(const void*)w16055, "stamps.js:59 function"},
{(const void*)w16063, "stamps.js:77 function"},
{(const void*)w16065, "stamps.js:78 function"},
{(const void*)w16079, "bridges.js:7 near8"},
{(const void*)w16085, "earth.js:8 dim6"},
{(const void*)w16141, "roofs.js:43 function"},
{(const void*)w16147, "roofs.js:47 function"},
{(const void*)w16361, "sites.js:145 function"},
{(const void*)w16563, "moon.js:74 function"},
{(const void*)w16665, "moon.js:155 function"},
{(const void*)w16714, "moon.js:167 function"},
{(const void*)w16796, "form3.js:92 without3"},
{(const void*)w16923, "scene.js:11 outer"},
{(const void*)w16956, "scene.js:59 function"},
{(const void*)w17035, "scene.js:194 function"},
{(const void*)w17072, "scene.js:221 function"},
{(const void*)w17189, "scene.js:340 tall"},
{(const void*)f17313, "sky.js:69 map"},
{(const void*)w17408, "out.js:36 at13"},
{(const void*)w17544, "moonview.js:11 run9"},
{(const void*)f17697, "rear.js:40 edge8"},
{(const void*)w17765, "view.js:80 function"},
{(const void*)w17843, "cab.js:24 size"},
{(const void*)w17966, "scene.js:135 bow"},
{(const void*)w18079, "scene.js:568 wreck"},
{(const void*)w18153, "crash.js:104 function"},
{(const void*)w18167, "ride.js:6 clamp23"},
{(const void*)w18196, "ride.js:59 free"},
{(const void*)w18208, "strip.js:4 speaks"},
{(const void*)w18244, "strip.js:91 said"},
{(const void*)w18281, "profile.js:3 all4"},
{(const void*)w18290, "profile.js:12 list"},
{(const void*)w18302, "profile.js:19 function"},
{(const void*)f18319, "garage.js:34 move3"},
{(const void*)w18514, "eveningroad.js:24 take"},
{(const void*)w18665, "crowd.js:289 function"},
{(const void*)w18693, "surroundlife.js:25 function"},
{(const void*)w18723, "surroundlife.js:56 function"},
{(const void*)w18776, "surroundlife.js:112 function"},
{(const void*)w18804, "surroundlife.js:142 function"},
{(const void*)w18847, "surroundlife.js:187 function"},
{(const void*)w18856, "surroundlife.js:197 function"},
{(const void*)w18944, "surround.js:78 function"},
{(const void*)w18972, "surround.js:107 function"},
{(const void*)w19067, "surround.js:213 worth"},
{(const void*)w19079, "surround.js:224 function"},
{(const void*)w19145, "station.js:67 takes"},
{(const void*)w19196, "station.js:155 function"},
{(const void*)w19219, "station.js:207 function"},
{(const void*)f19232, "station.js:226 filter"},
{(const void*)w19270, "announcer.js:27 meet"},
{(const void*)w19317, "announcer.js:78 function"},
{(const void*)w19330, "announcer.js:86 busy"},
{(const void*)w19364, "announcer.js:117 idle"},
{(const void*)w19375, "announcer.js:128 function"},
{(const void*)w19382, "stage.js:24 setCar"},
{(const void*)w19495, "venue.js:92 tar"},
{(const void*)w19548, "venue.js:157 function"},
{(const void*)w19580, "board.js:11 near11"},
{(const void*)w19737, "offroad.js:10 constructor"},
{(const void*)w19958, "hello.js:34 move3"},
{(const void*)w19970, "hello.js:42 function"},
{(const void*)w19995, "hello.js:92 gauge"},
{(const void*)w20008, "pad.js:28 clamp40"},
{(const void*)w20017, "pad.js:38 lean"},
{(const void*)w20173, "story.js:81 log"},
{(const void*)w20187, "story.js:107 then"},
{(const void*)w20318, "story.js:335 log"},
{(const void*)w20408, "story.js:498 function"},
{(const void*)w20449, "career.js:21 pick4"},
{(const void*)w20474, "career.js:115 function"},
{(const void*)w20633, "career.js:491 ok"},
{(const void*)w20680, "career.js:503 title"},
{(const void*)w20762, "career.js:595 nosponsor"},
{(const void*)w20841, "career.js:741 fieldOf"},
{(const void*)w20920, "career.js:1008 function"},
{(const void*)w21071, "careerrun.js:51 function"},
{(const void*)w21127, "shoprudy.js:58 dying"},
{(const void*)w21161, "shoprudy.js:72 function"},
{(const void*)w21194, "shopcar.js:55 sparks2"},
{(const void*)w21213, "shopmarta.js:40 function"},
{(const void*)w21273, "shopollie.js:1 stove"},
{(const void*)w21388, "shopollie.js:150 function"},
{(const void*)w21396, "shopollie.js:177 function"},
{(const void*)w21469, "shopdrive.js:1 DIM"},
{(const void*)w21541, "shophome.js:27 function"},
{(const void*)w21567, "shophome.js:80 function"},
{(const void*)w21586, "shophome.js:93 function"},
{(const void*)w21660, "shophome.js:146 function"},
{(const void*)w21760, "shopshed.js:115 play"},
{(const void*)w21859, "shoplife.js:25 function"},
{(const void*)w21876, "shoplife.js:30 function"},
{(const void*)w21977, "shopvoice.js:46 function"},
{(const void*)w22186, "shopview.js:50 label"},
{(const void*)w22214, "shopdeal.js:53 props"},
{(const void*)w22439, "firstevening.js:76 engine"},
{(const void*)w22446, "firstevening.js:88 goal"},
{(const void*)w22513, "firstevening.js:186 sheet10"},
{(const void*)w22569, "tin.js:97 function"},
{(const void*)w22608, "lastweek.js:54 function"},
{(const void*)w22683, "weekcard.js:88 function"},
{(const void*)w22689, "weekcard.js:95 live"},
{(const void*)w22784, "weekcard.js:155 film"},
{(const void*)w22793, "weekcard.js:163 school"},
{(const void*)w22851, "weekcard.js:201 count"},
{(const void*)w22881, "storyart.js:30 chainlink"},
{(const void*)w22900, "storyart.js:43 window_2"},
{(const void*)w23115, "storyart.js:178 hushed"},
{(const void*)w23120, "storyart.js:180 live"},
{(const void*)w23135, "storyart.js:186 live"},
{(const void*)w23141, "storyart.js:189 hughnear"},
{(const void*)w23146, "storyart.js:189 function"},
{(const void*)w23296, "storyart.js:268 function"},
{(const void*)w23331, "roadpages.js:19 function"},
{(const void*)w23543, "careerview.js:105 click"},
{(const void*)w23563, "careerview.js:130 done"},
{(const void*)w23576, "careerview.js:147 function"},
{(const void*)w23645, "careerview.js:212 function"},
{(const void*)w23785, "main.js:131 lockWords"},
{(const void*)w23973, "main.js:391 function"},
{(const void*)w24036, "main.js:435 function"},
{(const void*)w24167, "main.js:553 level"},
{(const void*)w24302, "main.js:636 function"},
{(const void*)w24374, "makerwork.js:4 go3"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
